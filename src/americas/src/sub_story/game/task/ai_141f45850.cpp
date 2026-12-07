#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f45850.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5160.h"
#include "americas/src/sub_story/game/text/text_140341730.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039db50.h"
#include "americas/src/sub_story/game/streaming/streaming_1406092a0.h"
#include "americas/src/sub_story/game/audio/audio_140676790.h"
#include "americas/src/sub_story/game/network/network_140746c20.h"
#include "americas/src/sub_story/game/system/system_1407643b0.h"
#include "americas/src/sub_story/game/system/system_140764470.h"
#include "americas/src/sub_story/game/camera/camera_1407ecda0.h"
#include "americas/src/sub_story/game/physics/physics_14086ef90.h"
#include "americas/src/sub_story/game/physics/physics_14086f010.h"
#include "americas/src/sub_story/game/stats/stats_1408cebb0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140955bf0.h"
#include "americas/src/sub_story/game/physics/physics_1409f8020.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b140.h"
#include "americas/src/sub_story/game/audio/audio_140a29580.h"
#include "americas/src/sub_story/game/peds/peds_140c371d0.h"
#include "americas/src/sub_story/game/system/system_140c9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd060.h"
#include "americas/src/sub_story/game/scene/scene_140ecc1a0.h"
#include "americas/src/sub_story/game/system/system_140f40a00.h"
#include "americas/src/sub_story/game/task/ai_140fe3130.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/task/ai_1412ec510.h"
#include "americas/src/sub_story/game/task/ai_1412ec630.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e0db0.h"
#include "americas/src/sub_story/game/task/ai_1416a38a0.h"
#include "americas/src/sub_story/game/script/script_141794930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ce2c0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_141d07dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/task/ai_141d3f780.h"
#include "americas/src/sub_story/game/system/system_141d689a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d942e0.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecb340.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed3b20.h"
#include "americas/src/sub_story/game/task/ai_141ef2910.h"
#include "americas/src/sub_story/game/task/ai_141ef8b50.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/task/ai_141f28180.h"
#include "americas/src/sub_story/game/task/ai_142029870.h"
#include "americas/src/sub_story/game/task/ai_142065220.h"
#include "americas/src/sub_story/game/scene/scene_14206a200.h"
#include "americas/src/sub_story/game/task/ai_142096f80.h"
#include "americas/src/sub_story/game/network/network_1420a6270.h"
#include "americas/src/sub_story/game/network/network_1420a6330.h"
#include "americas/src/sub_story/game/network/network_1420a63f0.h"
#include "americas/src/sub_story/game/network/network_1420a6480.h"
#include "americas/src/sub_story/game/network/network_1420a6540.h"
#include "americas/src/sub_story/game/network/network_1420a6560.h"
#include "americas/src/sub_story/game/network/network_1420a65a0.h"
#include "americas/src/sub_story/game/network/network_1420a6660.h"
#include "americas/src/sub_story/game/task/ai_14257f7f0.h"
#include "americas/src/sub_story/game/weapons/weapons_142972000.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/stats/stats_142db7850.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1437fff70.h"
#include "americas/src/sub_story/game/system/system_143922a50.h"
#include "americas/src/sub_story/game/peds/peds_14399dca0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/scene/scene_1439c2550.h"
#include "americas/src/sub_story/game/renderer/renderer_143bf40e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143c88080.h"
#include "americas/src/sub_story/game/peds/peds_143cb2d50.h"
#include "americas/src/sub_story/game/renderer/renderer_143d13b00.h"
#include "americas/src/sub_story/game/task/ai_143d1a570.h"
#include "americas/src/sub_story/game/network/network_143d22ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_143d337c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d411d0.h"
#include "americas/src/sub_story/game/task/ai_143d756d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143f599a0.h"
#include "americas/src/sub_story/game/peds/peds_143f6ac20.h"
#include "americas/src/sub_story/game/physics/physics_143fb2300.h"
#include "americas/src/sub_story/game/physics/physics_143fb4c20.h"
#include "americas/src/sub_story/game/physics/physics_143fb4c30.h"
#include "americas/src/sub_story/game/physics/physics_143fb4c40.h"
#include "americas/src/sub_story/game/physics/physics_143fb4c50.h"
#include "americas/src/sub_story/game/physics/physics_143fb4c60.h"
#include "americas/src/sub_story/game/physics/physics_143fb4c70.h"
#include "americas/src/sub_story/game/physics/physics_143fb4c80.h"
#include "americas/src/sub_story/game/frontend/frontend_143fb4c90.h"
#include "americas/src/sub_story/game/frontend/frontend_143fb4ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_143fb4cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_143fb4cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_143fb4cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_143fb4ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_143fb4cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_143fb4d10.h"
#include "americas/src/sub_story/game/frontend/frontend_143fb4d20.h"
#include "americas/src/sub_story/game/frontend/frontend_143fb4d30.h"
#include "americas/src/sub_story/game/frontend/frontend_143fb4dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_143fb4df0.h"
#include "americas/src/sub_story/game/frontend/frontend_143fb4e00.h"
#include "americas/src/sub_story/game/frontend/frontend_143fb4e10.h"
#include "americas/src/sub_story/game/frontend/frontend_143fb4e20.h"
#include "americas/src/sub_story/game/frontend/frontend_143fb4e30.h"
#include "americas/src/sub_story/game/frontend/frontend_143fb4e40.h"
#include "americas/src/sub_story/game/frontend/frontend_143fb4e50.h"
#include "americas/src/sub_story/game/physics/physics_143fb4e60.h"
#include "americas/src/sub_story/game/physics/physics_143fb4e70.h"
#include "americas/src/sub_story/game/physics/physics_143fb4e80.h"
#include "americas/src/sub_story/game/physics/physics_143fb4ea0.h"
#include "americas/src/sub_story/game/physics/physics_143fb4eb0.h"
#include "americas/src/sub_story/game/physics/physics_143fb4ec0.h"
#include "americas/src/sub_story/game/physics/physics_143fb4ed0.h"
#include "americas/src/sub_story/game/physics/physics_143fb4ee0.h"
#include "americas/src/sub_story/game/physics/physics_143fb5060.h"
#include "americas/src/sub_story/game/physics/physics_143fb5070.h"
#include "americas/src/sub_story/game/physics/physics_143fb5080.h"
#include "americas/src/sub_story/game/peds/peds_143fb5090.h"
#include "americas/src/sub_story/game/peds/peds_143fb50a0.h"
#include "americas/src/sub_story/game/peds/peds_143fb50c0.h"
#include "americas/src/sub_story/game/peds/peds_143fb50d0.h"
#include "americas/src/sub_story/game/peds/peds_143fb50f0.h"
#include "americas/src/sub_story/game/peds/peds_143fb5100.h"
#include "americas/src/sub_story/game/peds/peds_143fb5110.h"
#include "americas/src/sub_story/game/peds/peds_143fb5120.h"
#include "americas/src/sub_story/game/peds/peds_143fb5130.h"
#include "americas/src/sub_story/game/peds/peds_143fb5140.h"
#include "americas/src/sub_story/game/peds/peds_143fb5150.h"
#include "americas/src/sub_story/game/peds/peds_143fb5160.h"
#include "americas/src/sub_story/game/peds/peds_143fb5170.h"
#include "americas/src/sub_story/game/peds/peds_143fb5180.h"
#include "americas/src/sub_story/game/peds/peds_143fb5190.h"
#include "americas/src/sub_story/game/peds/peds_143fb51a0.h"
#include "americas/src/sub_story/game/peds/peds_143fb51b0.h"
#include "americas/src/sub_story/game/peds/peds_143fb51c0.h"
#include "americas/src/sub_story/game/peds/peds_143fb51d0.h"
#include "americas/src/sub_story/game/peds/peds_143fb51e0.h"
#include "americas/src/sub_story/game/peds/peds_143fb51f0.h"
#include "americas/src/sub_story/game/peds/peds_143fb5200.h"
#include "americas/src/sub_story/game/peds/peds_143fb5210.h"
#include "americas/src/sub_story/game/peds/peds_143fb5220.h"
#include "americas/src/sub_story/game/peds/peds_143fb52a0.h"
#include "americas/src/sub_story/game/peds/peds_143fb52b0.h"
#include "americas/src/sub_story/game/peds/peds_143fb52c0.h"
#include "americas/src/sub_story/game/network/network_143fb52d0.h"
#include "americas/src/sub_story/game/peds/peds_143fb52f0.h"
#include "americas/src/sub_story/game/peds/peds_143fb5300.h"
#include "americas/src/sub_story/game/peds/peds_143fb5310.h"
#include "americas/src/sub_story/game/peds/peds_143fb5320.h"
#include "americas/src/sub_story/game/task/ai_143fb5330.h"
#include "americas/src/sub_story/game/peds/peds_143fb5340.h"
#include "americas/src/sub_story/game/peds/peds_143fb5350.h"
#include "americas/src/sub_story/game/system/system_143fb5360.h"
#include "americas/src/sub_story/game/system/system_143fb5370.h"
#include "americas/src/sub_story/game/system/system_143fb5380.h"
#include "americas/src/sub_story/game/system/system_143fb5390.h"
#include "americas/src/sub_story/game/system/system_143fb53a0.h"
#include "americas/src/sub_story/game/system/system_143fb53b0.h"
#include "americas/src/sub_story/game/system/system_143fb53c0.h"
#include "americas/src/sub_story/game/system/system_143fb53e0.h"
#include "americas/src/sub_story/game/system/system_143fb53f0.h"
#include "americas/src/sub_story/game/system/system_143fb5400.h"
#include "americas/src/sub_story/game/system/system_143fb5410.h"
#include "americas/src/sub_story/game/system/system_143fb5420.h"
#include "americas/src/sub_story/game/system/system_143fb5430.h"
#include "americas/src/sub_story/game/system/system_143fb5440.h"
#include "americas/src/sub_story/game/system/system_143fb5450.h"
#include "americas/src/sub_story/game/system/system_143fb5460.h"
#include "americas/src/sub_story/game/system/system_143fb5470.h"
#include "americas/src/sub_story/game/system/system_143fb5480.h"
#include "americas/src/sub_story/game/system/system_143fb5490.h"
#include "americas/src/sub_story/game/system/system_143fb54a0.h"
#include "americas/src/sub_story/game/system/system_143fb54b0.h"
#include "americas/src/sub_story/game/system/system_143fb54c0.h"
#include "americas/src/sub_story/game/system/system_143fb54d0.h"
#include "americas/src/sub_story/game/system/system_143fb54e0.h"
#include "americas/src/sub_story/game/system/system_143fb5510.h"
#include "americas/src/sub_story/game/system/system_143fb5540.h"
#include "americas/src/sub_story/game/system/system_143fb5570.h"
#include "americas/src/sub_story/game/system/system_143fb5590.h"
#include "americas/src/sub_story/game/system/system_143fb55c0.h"
#include "americas/src/sub_story/game/system/system_143fb55e0.h"
#include "americas/src/sub_story/game/system/system_143fb55f0.h"
#include "americas/src/sub_story/game/system/system_143fb5600.h"
#include "americas/src/sub_story/game/system/system_143fb5650.h"
#include "americas/src/sub_story/game/system/system_143fb56a0.h"
#include "americas/src/sub_story/game/system/system_143fb56d0.h"
#include "americas/src/sub_story/game/system/system_143fb5700.h"
#include "americas/src/sub_story/game/system/system_143fb5710.h"
#include "americas/src/sub_story/game/system/system_143fb5720.h"
#include "americas/src/sub_story/game/system/system_143fb5730.h"
#include "americas/src/sub_story/game/system/system_143fb5740.h"
#include "americas/src/sub_story/game/system/system_143fb5750.h"
#include "americas/src/sub_story/game/system/system_143fb5760.h"
#include "americas/src/sub_story/game/system/system_143fb5770.h"
#include "americas/src/sub_story/game/system/system_143fb5780.h"
#include "americas/src/sub_story/game/system/system_143fb5800.h"
#include "americas/src/sub_story/game/system/system_143fb5810.h"
#include "americas/src/sub_story/game/system/system_143fb5820.h"
#include "americas/src/sub_story/game/peds/peds_143fb5830.h"
#include "americas/src/sub_story/game/peds/peds_143fb5840.h"
#include "americas/src/sub_story/game/peds/peds_143fb5850.h"
#include "americas/src/sub_story/game/peds/peds_143fb58d0.h"
#include "americas/src/sub_story/game/peds/peds_143fb58e0.h"
#include "americas/src/sub_story/game/peds/peds_143fb58f0.h"
#include "americas/src/sub_story/game/peds/peds_143fb5900.h"
#include "americas/src/sub_story/game/peds/peds_143fb5910.h"
#include "americas/src/sub_story/game/peds/peds_143fb5920.h"
#include "americas/src/sub_story/game/peds/peds_143fb5930.h"
#include "americas/src/sub_story/game/peds/peds_143fb5940.h"
#include "americas/src/sub_story/game/peds/peds_143fb5950.h"
#include "americas/src/sub_story/game/peds/peds_143fb5960.h"
#include "americas/src/sub_story/game/peds/peds_143fb5970.h"
#include "americas/src/sub_story/game/peds/peds_143fb5980.h"
#include "americas/src/sub_story/game/peds/peds_143fb5990.h"
#include "americas/src/sub_story/game/peds/peds_143fb59a0.h"
#include "americas/src/sub_story/game/peds/peds_143fb59b0.h"
#include "americas/src/sub_story/game/peds/peds_143fb59c0.h"
#include "americas/src/sub_story/game/peds/peds_143fb59d0.h"
#include "americas/src/sub_story/game/peds/peds_143fb59e0.h"
#include "americas/src/sub_story/game/animation/animation_143fb59f0.h"
#include "americas/src/sub_story/game/animation/animation_143fb5a00.h"
#include "americas/src/sub_story/game/animation/animation_143fb5a10.h"
#include "americas/src/sub_story/game/animation/animation_143fb5a20.h"
#include "americas/src/sub_story/game/animation/animation_143fb5a30.h"
#include "americas/src/sub_story/game/animation/animation_143fb5a40.h"
#include "americas/src/sub_story/game/animation/animation_143fb5a50.h"
#include "americas/src/sub_story/game/animation/animation_143fb5a60.h"
#include "americas/src/sub_story/game/animation/animation_143fb5a70.h"
#include "americas/src/sub_story/game/animation/animation_143fb5af0.h"
#include "americas/src/sub_story/game/animation/animation_143fb5b00.h"
#include "americas/src/sub_story/game/animation/animation_143fb5b10.h"
#include "americas/src/sub_story/game/animation/animation_143fb5b20.h"
#include "americas/src/sub_story/game/animation/animation_143fb5b30.h"
#include "americas/src/sub_story/game/animation/animation_143fb5b40.h"
#include "americas/src/sub_story/game/animation/animation_143fb5b50.h"
#include "americas/src/sub_story/game/animation/animation_143fb5b60.h"
#include "americas/src/sub_story/game/animation/animation_143fb5b70.h"
#include "americas/src/sub_story/game/animation/animation_143fb5b80.h"
#include "americas/src/sub_story/game/animation/animation_143fb5b90.h"
#include "americas/src/sub_story/game/animation/animation_143fb5ba0.h"
#include "americas/src/sub_story/game/animation/animation_143fb5bb0.h"
#include "americas/src/sub_story/game/animation/animation_143fb5bc0.h"
#include "americas/src/sub_story/game/animation/animation_143fb5bd0.h"
#include "americas/src/sub_story/game/animation/animation_143fb5be0.h"
#include "americas/src/sub_story/game/animation/animation_143fb5bf0.h"
#include "americas/src/sub_story/game/animation/animation_143fb5c00.h"
#include "americas/src/sub_story/game/animation/animation_143fb5c10.h"
#include "americas/src/sub_story/game/animation/animation_143fb5c20.h"
#include "americas/src/sub_story/game/animation/animation_143fb5c30.h"
#include "americas/src/sub_story/game/animation/animation_143fb5c40.h"
#include "americas/src/sub_story/game/audio/audio_143fb5c50.h"
#include "americas/src/sub_story/game/audio/audio_143fb5c60.h"
#include "americas/src/sub_story/game/audio/audio_143fb5c70.h"
#include "americas/src/sub_story/game/audio/audio_143fb5c80.h"
#include "americas/src/sub_story/game/audio/audio_143fb5c90.h"
#include "americas/src/sub_story/game/audio/audio_143fb5ca0.h"
#include "americas/src/sub_story/game/audio/audio_143fb5cb0.h"
#include "americas/src/sub_story/game/audio/audio_143fb5cc0.h"
#include "americas/src/sub_story/game/audio/audio_143fb5cd0.h"
#include "americas/src/sub_story/game/audio/audio_143fb5ce0.h"
#include "americas/src/sub_story/game/audio/audio_143fb5cf0.h"
#include "americas/src/sub_story/game/audio/audio_143fb5d00.h"
#include "americas/src/sub_story/game/audio/audio_143fb5d10.h"
#include "americas/src/sub_story/game/audio/audio_143fb5d90.h"
#include "americas/src/sub_story/game/audio/audio_143fb5da0.h"
#include "americas/src/sub_story/game/audio/audio_143fb5db0.h"
#include "americas/src/sub_story/game/audio/audio_143fb5df0.h"
#include "americas/src/sub_story/game/audio/audio_143fb5e00.h"
#include "americas/src/sub_story/game/audio/audio_143fb5e10.h"
#include "americas/src/sub_story/game/audio/audio_143fb5e20.h"
#include "americas/src/sub_story/game/audio/audio_143fb5e30.h"
#include "americas/src/sub_story/game/audio/audio_143fb5e40.h"
#include "americas/src/sub_story/game/audio/audio_143fb5e50.h"
#include "americas/src/sub_story/game/audio/audio_143fb5ed0.h"
#include "americas/src/sub_story/game/audio/audio_143fb5ee0.h"
#include "americas/src/sub_story/game/audio/audio_143fb5ef0.h"
#include "americas/src/sub_story/game/audio/audio_143fb5f00.h"
#include "americas/src/sub_story/game/audio/audio_143fb5f10.h"
#include "americas/src/sub_story/game/audio/audio_143fb5f20.h"
#include "americas/src/sub_story/game/audio/audio_143fb5fa0.h"
#include "americas/src/sub_story/game/audio/audio_143fb5fb0.h"
#include "americas/src/sub_story/game/audio/audio_143fb5fc0.h"
#include "americas/src/sub_story/game/audio/audio_143fb5fd0.h"
#include "americas/src/sub_story/game/audio/audio_143fb5fe0.h"
#include "americas/src/sub_story/game/audio/audio_143fb5ff0.h"
#include "americas/src/sub_story/game/audio/audio_143fb6000.h"
#include "americas/src/sub_story/game/audio/audio_143fb6010.h"
#include "americas/src/sub_story/game/audio/audio_143fb6020.h"
#include "americas/src/sub_story/game/audio/audio_143fb6030.h"
#include "americas/src/sub_story/game/audio/audio_143fb6040.h"
#include "americas/src/sub_story/game/audio/audio_143fb6050.h"
#include "americas/src/sub_story/game/audio/audio_143fb6060.h"
#include "americas/src/sub_story/game/audio/audio_143fb6070.h"
#include "americas/src/sub_story/game/audio/audio_143fb6080.h"
#include "americas/src/sub_story/game/audio/audio_143fb6090.h"
#include "americas/src/sub_story/game/audio/audio_143fb60a0.h"
#include "americas/src/sub_story/game/audio/audio_143fb60b0.h"
#include "americas/src/sub_story/game/audio/audio_143fb60c0.h"
#include "americas/src/sub_story/game/audio/audio_143fb60d0.h"
#include "americas/src/sub_story/game/audio/audio_143fb60e0.h"
#include "americas/src/sub_story/game/audio/audio_143fb60f0.h"
#include "americas/src/sub_story/game/audio/audio_143fb6170.h"
#include "americas/src/sub_story/game/audio/audio_143fb6180.h"
#include "americas/src/sub_story/game/audio/audio_143fb6190.h"
#include "americas/src/sub_story/game/audio/audio_143fb61a0.h"
#include "americas/src/sub_story/game/audio/audio_143fb61b0.h"
#include "americas/src/sub_story/game/task/ai_143fb61c0.h"
#include "americas/src/sub_story/game/task/ai_143fb61d0.h"
#include "americas/src/sub_story/game/stats/stats_143fb61e0.h"
#include "americas/src/sub_story/game/stats/stats_143fb61f0.h"
#include "americas/src/sub_story/game/stats/stats_143fb6200.h"
#include "americas/src/sub_story/game/stats/stats_143fb6210.h"
#include "americas/src/sub_story/game/camera/camera_143fb6220.h"
#include "americas/src/sub_story/game/stats/stats_143fb6230.h"
#include "americas/src/sub_story/game/stats/stats_143fb6240.h"
#include "americas/src/sub_story/game/stats/stats_143fb6250.h"
#include "americas/src/sub_story/game/stats/stats_143fb6280.h"
#include "americas/src/sub_story/game/stats/stats_143fb6290.h"
#include "americas/src/sub_story/game/stats/stats_143fb62a0.h"
#include "americas/src/sub_story/game/stats/stats_143fb62b0.h"
#include "americas/src/sub_story/game/stats/stats_143fb62c0.h"
#include "americas/src/sub_story/game/stats/stats_143fb62d0.h"
#include "americas/src/sub_story/game/stats/stats_143fb62e0.h"
#include "americas/src/sub_story/game/stats/stats_143fb62f0.h"
#include "americas/src/sub_story/game/stats/stats_143fb6300.h"
#include "americas/src/sub_story/game/stats/stats_143fb6310.h"
#include "americas/src/sub_story/game/stats/stats_143fb6320.h"
#include "americas/src/sub_story/game/stats/stats_143fb6330.h"
#include "americas/src/sub_story/game/stats/stats_143fb6340.h"
#include "americas/src/sub_story/game/stats/stats_143fb6350.h"
#include "americas/src/sub_story/game/stats/stats_143fb6360.h"
#include "americas/src/sub_story/game/stats/stats_143fb6370.h"
#include "americas/src/sub_story/game/stats/stats_143fb6380.h"
#include "americas/src/sub_story/game/stats/stats_143fb6390.h"
#include "americas/src/sub_story/game/stats/stats_143fb63a0.h"
#include "americas/src/sub_story/game/stats/stats_143fb63d0.h"
#include "americas/src/sub_story/game/stats/stats_143fb63e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1440b5d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/renderer/renderer_145003930.h"
#include "americas/src/sub_story/game/animation/animation_14574fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db840.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d710.h"
#include "americas/src/sub_story/game/network/network_145869a80.h"
#include "americas/src/sub_story/game/frontend/frontend_145887430.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a7a0.h"
#include "americas/src/sub_story/game/peds/peds_1458bf1e0.h"
#include "americas/src/sub_story/game/task/ai_1459245a0.h"
#include "americas/src/sub_story/game/task/ai_145924630.h"
#include "americas/src/sub_story/game/task/ai_145925e40.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_145a13ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a13fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a14060.h"
#include "americas/src/sub_story/game/streaming/streaming_145a14120.h"
#include "americas/src/sub_story/game/network/network_145a53c30.h"
#include "americas/src/sub_story/game/network/network_145a53cc0.h"
#include "americas/src/sub_story/game/network/network_145a55ee0.h"
#include "americas/src/sub_story/game/network/network_145a55f70.h"
#include "americas/src/sub_story/game/network/network_145ab5490.h"
#include "americas/src/sub_story/game/network/network_145ab5590.h"
#include "americas/src/sub_story/game/frontend/frontend_145aec020.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1fb30.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1fe10.h"
#include "americas/src/sub_story/game/weapons/weapons_145b21610.h"
#include "americas/src/sub_story/game/scene/scene_145b2be50.h"
#include "americas/src/sub_story/game/scene/scene_145b2bfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3ae10.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3af20.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b030.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3f640.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3fcc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3fdd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3fee0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3fff0.h"
#include "americas/src/sub_story/game/animation/animation_145b40100.h"
#include "americas/src/sub_story/game/scene/scene_145b4a590.h"
#include "americas/src/sub_story/game/scene/scene_145b4a630.h"
#include "americas/src/sub_story/game/scene/scene_145b4ab30.h"
#include "americas/src/sub_story/game/scene/scene_145b4ac50.h"
#include "americas/src/sub_story/game/scene/scene_145b4ae90.h"
#include "americas/src/sub_story/game/scene/scene_145b4c420.h"
#include "americas/src/sub_story/game/animation/animation_145b59db0.h"
#include "americas/src/sub_story/game/animation/animation_145b59ee0.h"
#include "americas/src/sub_story/game/animation/animation_145b5a010.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5e580.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5e7e0.h"
#include "americas/src/sub_story/game/task/ai_145b5f030.h"
#include "americas/src/sub_story/game/peds/peds_145b5f160.h"
#include "americas/src/sub_story/game/task/ai_145b619b0.h"
#include "americas/src/sub_story/game/peds/peds_145b74330.h"
#include "americas/src/sub_story/game/peds/peds_145b74490.h"
#include "americas/src/sub_story/game/peds/peds_145b745f0.h"
#include "americas/src/sub_story/game/peds/peds_145b74750.h"
#include "americas/src/sub_story/game/peds/peds_145b748b0.h"
#include "americas/src/sub_story/game/network/network_145b76590.h"
#include "americas/src/sub_story/game/network/network_145b766f0.h"
#include "americas/src/sub_story/game/network/network_145b77900.h"
#include "americas/src/sub_story/game/scene/scene_145b78a20.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb5100.h"
#include "americas/src/sub_story/game/streaming/streaming_145bba2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc04d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc20d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc21e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc22f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc2400.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc2510.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4000.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4220.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4330.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc43d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc49b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4d00.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e780.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e970.h"
#include "americas/src/sub_story/game/audio/audio_145cb1100.h"
#include "americas/src/sub_story/game/frontend/frontend_145ccac00.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf4ab0.h"
#include "americas/src/sub_story/game/system/system_145d10b00.h"
#include "americas/src/sub_story/game/task/ai_145d98fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d99040.h"
#include "americas/src/sub_story/game/scene/scene_145d993a0.h"
#include "americas/src/sub_story/game/task/ai_145d99550.h"
#include "americas/src/sub_story/game/task/ai_145d995f0.h"
#include "americas/src/sub_story/game/task/ai_145d99650.h"
#include "americas/src/sub_story/game/task/ai_145d996f0.h"
#include "americas/src/sub_story/game/peds/peds_145d9a950.h"
#include "americas/src/sub_story/game/frontend/frontend_145d9ab10.h"
#include "americas/src/sub_story/game/task/ai_145dac7e0.h"
#include "americas/src/sub_story/game/scene/scene_145dac8f0.h"
#include "americas/src/sub_story/game/task/ai_145db0a50.h"
#include "americas/src/sub_story/game/stats/stats_145db0c50.h"
#include "americas/src/sub_story/game/task/ai_145db12d0.h"
#include "americas/src/sub_story/game/stats/stats_145db1360.h"
#include "americas/src/sub_story/game/task/ai_145dc2c70.h"
#include "americas/src/sub_story/game/task/ai_145dc2d80.h"
#include "americas/src/sub_story/game/text/text_145ddd610.h"
#include "americas/src/sub_story/game/scene/scene_145ddda10.h"
#include "americas/src/sub_story/game/scene/scene_145dddb00.h"
#include "americas/src/sub_story/game/frontend/frontend_145dde0a0.h"
#include "americas/src/sub_story/game/scene/scene_145dde140.h"
#include "americas/src/sub_story/game/text/text_145dde390.h"
#include "americas/src/sub_story/game/text/text_145dde430.h"
#include "americas/src/sub_story/game/text/text_145dde460.h"
#include "americas/src/sub_story/game/frontend/frontend_145dde490.h"
#include "americas/src/sub_story/game/text/text_145dde530.h"
#include "americas/src/sub_story/game/text/text_145dde5a0.h"
#include "americas/src/sub_story/game/text/text_145dde610.h"
#include "americas/src/sub_story/game/text/text_145dde690.h"
#include "americas/src/sub_story/game/text/text_145dde6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145dde6f0.h"
#include "americas/src/sub_story/game/scene/scene_145dde790.h"
#include "americas/src/sub_story/game/scene/scene_145dde870.h"
#include "americas/src/sub_story/game/text/text_145dde950.h"
#include "americas/src/sub_story/game/scene/scene_145dde980.h"
#include "americas/src/sub_story/game/text/text_145ddea90.h"
#include "americas/src/sub_story/game/scene/scene_145ddeac0.h"
#include "americas/src/sub_story/game/text/text_145ddebd0.h"
#include "americas/src/sub_story/game/scene/scene_145ddec00.h"
#include "americas/src/sub_story/game/scene/scene_145dded10.h"
#include "americas/src/sub_story/game/text/text_145ddee00.h"
#include "americas/src/sub_story/game/text/text_145ddee30.h"
#include "americas/src/sub_story/game/text/text_145ddee60.h"
#include "americas/src/sub_story/game/text/text_145ddeee0.h"
#include "americas/src/sub_story/game/scene/scene_145ddef10.h"
#include "americas/src/sub_story/game/network/network_145ddf020.h"
#include "americas/src/sub_story/game/text/text_145ddf0c0.h"
#include "americas/src/sub_story/game/text/text_145ddf0f0.h"
#include "americas/src/sub_story/game/text/text_145ddf190.h"
#include "americas/src/sub_story/game/text/text_145ddf1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ddf230.h"
#include "americas/src/sub_story/game/scene/scene_145ddf2d0.h"
#include "americas/src/sub_story/game/text/text_145ddf3d0.h"
#include "americas/src/sub_story/game/text/text_145ddf4c0.h"
#include "americas/src/sub_story/game/text/text_145ddf4f0.h"
#include "americas/src/sub_story/game/scene/scene_145ddf5d0.h"
#include "americas/src/sub_story/game/text/text_145ddf6b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ddf7a0.h"
#include "americas/src/sub_story/game/text/text_145ddf840.h"
#include "americas/src/sub_story/game/text/text_145ddf8b0.h"
#include "americas/src/sub_story/game/text/text_145ddf920.h"
#include "americas/src/sub_story/game/text/text_145ddf9a0.h"
#include "americas/src/sub_story/game/text/text_145ddfa10.h"
#include "americas/src/sub_story/game/text/text_145ddfa40.h"
#include "americas/src/sub_story/game/task/ai_145eb5b20.h"

void class_146567010::sub_141f45850()
{
    struct class_146567010 *self = this;
    struct s_141d07dd0_16 *v1;
    uint32_t v2, v4, v6, v8, v10, v12, v13, v95, v120, v206, v374, v376, v430, v437, v504, v599, v621,
        v645, v649, v675, v725, v743, v753, v762, v771, v780, v973, v974, v1167, v1169, v1398, v1399,
        v1418, v1419, v1437, v1438, v1454, v1455, v1473, v1493, v1503, v1525, v1526, v1536, v1537, v1551,
        v1552, v1654, v1712, v1756, v1788, v1789, v1877, v1915, v1963, v2002, v2030, v2123, v2124, v2156,
        v2164, v2314, v2455, v2465, v2629, v2806, v2837, v2847, v2920, v2930, v2940, v2950, v2960, v3050,
        v3085, v3154, v3807, v3808, v3857, v3867, v3895, v3905, v3915, v3947, v4050, v4059, v4062, v4198;
    struct s_141d07dd0_16 *v3;
    struct s_141d07dd0_16 *v5;
    struct s_141d07dd0_16 *v7;
    struct s_141d07dd0_16 *v9;
    struct s_141d07dd0_16 *v11;
    void *v14, *v19, *v21, *v22, *v34, *v36, *v38, *v43, *v45, *v47, *v51, *v53, *v55, *v62, *v64, *v65,
        *v67, *v71, *v73, *v77, *v78, *v85, *v87, *v90, *v99, *v101, *v103, *v108, *v110, *v111, *v113,
        *v114, *v116, *v118, *v125, *v127, *v132, *v134, *v137, *v139, *v144, *v146, *v150, *v154, *v156,
        *v162, *v169, *v171, *v172, *v177, *v179, *v184, *v186, *v192, *v194, *v200, *v202, *v210, *v212,
        *v215, *v219, *v221, *v227, *v229, *v231, *v232, *v233, *v237, *v239, *v241, *v242, *v248, *v250,
        *v255, *v257, *v261, *v265, *v270, *v277, *v279, *v284, *v286, *v292, *v294, *v301, *v303, *v305,
        *v309, *v311, *v314, *v318, *v320, *v321, *v326, *v327, *v333, *v335, *v340, *v342, *v347, *v349,
        *v353, *v357, *v361, *v363, *v369, *v371, *v380, *v382, *v388, *v390, *v393, *v396, *v398, *v400,
        *v403, *v407, *v409, *v412, *v414, *v415, *v419, *v421, *v425, *v427, *v432, *v435, *v441, *v443,
        *v449, *v451, *v452, *v456, *v458, *v463, *v465, *v470, *v472, *v478, *v480, *v485, *v487, *v492,
        *v494, *v499, *v501, *v517, *v522, *v527, *v529, *v530, *v531, *v535, *v537, *v538, *v540, *v544,
        *v546, *v547, *v550, *v555, *v560, *v562, *v563, *v567, *v569, *v574, *v576, *v583, *v585, *v593,
        *v595, *v604, *v606, *v614, *v616, *v631, *v633, *v635, *v639, *v641, *v643, *v646, *v647, *v653,
        *v655, *v662, *v664, *v670, *v672, *v673, *v680, *v682, *v687, *v689, *v694, *v696, *v705, *v707,
        *v710, *v718, *v720, *v723, *v730, *v732, *v733, *v739, *v741, *v742, *v745, *v749, *v751, *v752,
        *v754, *v758, *v760, *v761, *v764, *v768, *v770, *v773, *v777, *v779, *v782, *v786, *v788, *v794,
        *v796, *v802, *v804, *v809, *v811, *v817, *v819, *v824, *v826, *v830, *v834, *v836, *v841, *v843,
        *v845, *v846, *v851, *v853, *v859, *v861, *v867, *v869, *v872, *v873, *v878, *v880, *v883, *v884,
        *v889, *v891, *v898, *v900, *v907, *v909, *v916, *v918, *v925, *v927, *v930, *v931, *v936, *v938,
        *v944, *v946, *v952, *v954, *v960, *v965, *v967, *v970, *v972, *v978, *v980, *v981, *v989, *v994,
        *v996, *v998, *v1002, *v1004, *v1005, *v1007, *v1011, *v1013, *v1014, *v1016, *v1020, *v1022,
        *v1023, *v1025, *v1029, *v1031, *v1032, *v1034, *v1038, *v1040, *v1041, *v1043, *v1047, *v1049,
        *v1050, *v1052, *v1056, *v1058, *v1059, *v1061, *v1065, *v1067, *v1068, *v1070, *v1074, *v1076,
        *v1083, *v1089, *v1090, *v1092, *v1093, *v1098, *v1100, *v1107, *v1111, *v1113, *v1116, *v1121,
        *v1126, *v1128, *v1130, *v1134, *v1136, *v1137, *v1138, *v1143, *v1145, *v1147, *v1152, *v1156,
        *v1158, *v1159, *v1160, *v1166, *v1173, *v1175, *v1176, *v1177, *v1184, *v1188, *v1190, *v1194,
        *v1195, *v1200, *v1201, *v1206, *v1208, *v1209, *v1214, *v1219, *v1223, *v1225, *v1228, *v1233,
        *v1237, *v1239, *v1240, *v1241, *v1244, *v1249, *v1254, *v1256, *v1262, *v1266, *v1268, *v1271,
        *v1276, *v1280, *v1282, *v1287, *v1291, *v1293, *v1295, *v1296, *v1301, *v1310, *v1312, *v1313,
        *v1314, *v1319, *v1329, *v1334, *v1336, *v1337, *v1338, *v1340, *v1349, *v1354, *v1356, *v1357,
        *v1358, *v1359, *v1360, *v1362, *v1371, *v1376, *v1378, *v1379, *v1385, *v1387, *v1389, *v1391,
        *v1396, *v1403, *v1405, *v1406, *v1413, *v1416, *v1423, *v1425, *v1426, *v1433, *v1436, *v1442,
        *v1444, *v1445, *v1452, *v1459, *v1461, *v1469, *v1472, *v1477, *v1479, *v1486, *v1488, *v1489,
        *v1490, *v1491, *v1498, *v1500, *v1502, *v1505, *v1509, *v1511, *v1512, *v1517, *v1519, *v1520,
        *v1521, *v1522, *v1530, *v1532, *v1533, *v1534, *v1541, *v1543, *v1544, *v1545, *v1556, *v1558,
        *v1559, *v1560, *v1567, *v1571, *v1573, *v1584, *v1586, *v1587, *v1589, *v1593, *v1595, *v1606,
        *v1607, *v1612, *v1614, *v1615, *v1617, *v1621, *v1623, *v1624, *v1636, *v1637, *v1647, *v1650,
        *v1653, *v1658, *v1660, *v1662, *v1667, *v1669, *v1670, *v1674, *v1680, *v1684, *v1685, *v1687,
        *v1689, *v1690, *v1695, *v1696, *v1701, *v1702, *v1708, *v1710, *v1717, *v1719, *v1720, *v1724,
        *v1726, *v1727, *v1732, *v1734, *v1742, *v1744, *v1753, *v1755, *v1761, *v1763, *v1764, *v1768,
        *v1770, *v1779, *v1784, *v1786, *v1793, *v1795, *v1796, *v1805, *v1810, *v1812, *v1813, *v1815,
        *v1819, *v1821, *v1822, *v1824, *v1828, *v1830, *v1831, *v1833, *v1837, *v1839, *v1840, *v1841,
        *v1845, *v1847, *v1849, *v1850, *v1855, *v1860, *v1865, *v1867, *v1874, *v1876, *v1881, *v1883,
        *v1889, *v1891, *v1896, *v1898, *v1899, *v1907, *v1912, *v1914, *v1919, *v1921, *v1923, *v1928,
        *v1930, *v1931, *v1936, *v1938, *v1939, *v1941, *v1945, *v1947, *v1948, *v1955, *v1960, *v1962,
        *v1967, *v1969, *v1971, *v1976, *v1978, *v1983, *v1985, *v1986, *v1994, *v1999, *v2001, *v2006,
        *v2008, *v2010, *v2015, *v2017, *v2022, *v2024, *v2026, *v2029, *v2034, *v2036, *v2042, *v2044,
        *v2048, *v2050, *v2054, *v2058, *v2060, *v2066, *v2069, *v2073, *v2075, *v2076, *v2079, *v2089,
        *v2091, *v2092, *v2098, *v2100, *v2105, *v2107, *v2111, *v2116, *v2118, *v2120, *v2121, *v2128,
        *v2130, *v2131, *v2135, *v2137, *v2141, *v2147, *v2149, *v2150, *v2154, *v2160, *v2161, *v2163,
        *v2166, *v2169, *v2174, *v2176, *v2180, *v2182, *v2185, *v2191, *v2193, *v2197, *v2201, *v2203,
        *v2207, *v2210, *v2215, *v2217, *v2219, *v2222, *v2226, *v2228, *v2233, *v2235, *v2236, *v2237,
        *v2243, *v2248, *v2250, *v2255, *v2256, *v2257, *v2258, *v2263, *v2268, *v2270, *v2271, *v2278,
        *v2283, *v2285, *v2286, *v2290, *v2292, *v2299, *v2301, *v2306, *v2308, *v2311, *v2318, *v2320,
        *v2327, *v2329, *v2334, *v2336, *v2341, *v2343, *v2348, *v2350, *v2358, *v2365, *v2371, *v2377,
        *v2381, *v2383, *v2384, *v2388, *v2390, *v2398, *v2400, *v2404, *v2406, *v2407, *v2419, *v2421,
        *v2425, *v2427, *v2428, *v2429, *v2440, *v2442, *v2446, *v2448, *v2449, *v2461, *v2463, *v2470,
        *v2472, *v2478, *v2480, *v2484, *v2486, *v2493, *v2495, *v2500, *v2502, *v2508, *v2510, *v2515,
        *v2517, *v2522, *v2524, *v2530, *v2532, *v2537, *v2539, *v2545, *v2549, *v2551, *v2554, *v2560,
        *v2562, *v2563, *v2568, *v2570, *v2575, *v2577, *v2583, *v2585, *v2590, *v2592, *v2597, *v2599,
        *v2604, *v2606, *v2611, *v2613, *v2618, *v2620, *v2625, *v2627, *v2634, *v2636, *v2643, *v2645,
        *v2650, *v2652, *v2658, *v2660, *v2662, *v2663, *v2668, *v2672, *v2677, *v2679, *v2686, *v2690,
        *v2694, *v2696, *v2703, *v2707, *v2713, *v2715, *v2720, *v2722, *v2726, *v2731, *v2735, *v2740,
        *v2742, *v2745, *v2750, *v2754, *v2758, *v2763, *v2765, *v2766, *v2774, *v2779, *v2782, *v2786,
        *v2788, *v2790, *v2795, *v2797, *v2799, *v2800, *v2805, *v2810, *v2812, *v2818, *v2820, *v2821,
        *v2828, *v2833, *v2834, *v2836, *v2842, *v2844, *v2846, *v2849, *v2853, *v2855, *v2856, *v2862,
        *v2864, *v2869, *v2871, *v2872, *v2878, *v2880, *v2883, *v2887, *v2889, *v2894, *v2896, *v2901,
        *v2903, *v2911, *v2916, *v2917, *v2919, *v2925, *v2927, *v2929, *v2932, *v2936, *v2938, *v2939,
        *v2942, *v2946, *v2948, *v2949, *v2952, *v2956, *v2958, *v2959, *v2962, *v2966, *v2968, *v2969,
        *v2975, *v2977, *v2979, *v2983, *v2985, *v2991, *v2993, *v3000, *v3005, *v3006, *v3008, *v3009,
        *v3013, *v3015, *v3020, *v3022, *v3028, *v3030, *v3035, *v3037, *v3039, *v3043, *v3045, *v3049,
        *v3054, *v3056, *v3063, *v3065, *v3067, *v3071, *v3073, *v3078, *v3080, *v3084, *v3089, *v3091,
        *v3098, *v3100, *v3105, *v3110, *v3115, *v3117, *v3122, *v3126, *v3128, *v3134, *v3136, *v3141,
        *v3143, *v3150, *v3151, *v3153, *v3158, *v3160, *v3167, *v3169, *v3177, *v3180, *v3184, *v3186,
        *v3192, *v3194, *v3199, *v3201, *v3207, *v3209, *v3214, *v3216, *v3217, *v3222, *v3224, *v3225,
        *v3230, *v3232, *v3239, *v3241, *v3242, *v3247, *v3249, *v3251, *v3252, *v3254, *v3260, *v3262,
        *v3266, *v3271, *v3273, *v3274, *v3278, *v3285, *v3290, *v3292, *v3293, *v3294, *v3299, *v3301,
        *v3302, *v3306, *v3308, *v3309, *v3310, *v3312, *v3317, *v3322, *v3324, *v3326, *v3330, *v3332,
        *v3334, *v3335, *v3342, *v3347, *v3349, *v3351, *v3355, *v3357, *v3364, *v3366, *v3371, *v3373,
        *v3375, *v3379, *v3381, *v3383, *v3387, *v3389, *v3391, *v3395, *v3397, *v3405, *v3407, *v3412,
        *v3414, *v3415, *v3423, *v3425, *v3430, *v3432, *v3433, *v3435, *v3437, *v3438, *v3443, *v3448,
        *v3450, *v3452, *v3456, *v3458, *v3460, *v3464, *v3466, *v3470, *v3475, *v3477, *v3478, *v3483,
        *v3485, *v3490, *v3492, *v3494, *v3495, *v3500, *v3504, *v3506, *v3508, *v3509, *v3514, *v3519,
        *v3521, *v3527, *v3532, *v3537, *v3539, *v3541, *v3542, *v3547, *v3552, *v3556, *v3558, *v3560,
        *v3561, *v3566, *v3571, *v3573, *v3574, *v3578, *v3580, *v3587, *v3589, *v3594, *v3596, *v3597,
        *v3602, *v3604, *v3611, *v3613, *v3618, *v3620, *v3625, *v3627, *v3638, *v3640, *v3645, *v3647,
        *v3652, *v3654, *v3656, *v3660, *v3662, *v3667, *v3674, *v3676, *v3677, *v3678, *v3683, *v3690,
        *v3692, *v3693, *v3698, *v3700, *v3705, *v3710, *v3712, *v3713, *v3717, *v3719, *v3721, *v3725,
        *v3727, *v3732, *v3738, *v3740, *v3741, *v3749, *v3751, *v3756, *v3758, *v3763, *v3765, *v3776,
        *v3777, *v3782, *v3787, *v3791, *v3793, *v3799, *v3804, *v3806, *v3812, *v3814, *v3815, *v3821,
        *v3823, *v3824, *v3825, *v3829, *v3831, *v3837, *v3839, *v3843, *v3845, *v3847, *v3855, *v3862,
        *v3864, *v3866, *v3869, *v3873, *v3875, *v3876, *v3882, *v3884, *v3885, *v3891, *v3893, *v3894,
        *v3897, *v3901, *v3903, *v3904, *v3907, *v3911, *v3913, *v3914, *v3917, *v3921, *v3923, *v3924,
        *v3929, *v3931, *v3932, *v3936, *v3938, *v3944, *v3946, *v3949, *v3953, *v3955, *v3961, *v3963,
        *v3968, *v3970, *v3975, *v3977, *v3983, *v3985, *v3990, *v3992, *v3997, *v3999, *v4004, *v4006,
        *v4011, *v4013, *v4019, *v4021, *v4026, *v4028, *v4030, *v4031, *v4037, *v4038, *v4043, *v4049,
        *v4051, *v4056, *v4058, *v4061, *v4065, *v4068, *v4070, *v4071, *v4072, *v4073, *v4079, *v4085,
        *v4087, *v4088, *v4090, *v4096, *v4101, *v4103, *v4108, *v4110, *v4112, *v4113, *v4118, *v4119,
        *v4120, *v4122, *v4127, *v4128, *v4133, *v4134, *v4139, *v4143, *v4145, *v4147, *v4148, *v4153,
        *v4158, *v4163, *v4164, *v4165, *v4166, *v4171, *v4173, *v4178, *v4180, *v4185, *v4186, *v4191,
        *v4192, *v4197, *v4204, *v4206, *v4207, *v4211, *v4213, *v4216, *v4221, *v4223, *v4224, *v4225,
        *v4230, *v4232, *v4233, *v4234, *v4238, *v4240, *v4243, *v4247, *v4249, *v4254, *v4256, *v4261,
        *v4263, *v4268, *v4270, *v4274, *v4276, *v4281, *v4283, *v4288, *v4290, *v4295, *v4297, *v4302,
        *v4304, *v4314, *v4316, *v4321, *v4323, *v4332, *v4334, *v4338, *v4342, *v4344, *v4348, *v4350,
        *v4356, *v4358, *v4365, *v4367, *v4369, *v4375, *v4377, *v4378, *v4379, *v4383, *v4385, *v4386,
        *v4387, *v4392, *v4394, *v4399, *v4401, *v4406, *v4408, *v4412, *v4416, *v4418, *v4423, *v4425,
        *v4429, *v4433, *v4435, *v4440, *v4442, *v4450, *v4463, *v4465, *v4470, *v4472, *v4477, *v4479,
        *v4481, *v4482, *v4491, *v4493, *v4498, *v4500, *v4505, *v4507, *v4509, *v4511, *v4512;
    uint64_t v15, v20, v23, v24, v26, v30, v35, v37, v39, v44, v46, v52, v54, v56, v57, v58, v63, v66,
        v72, v74, v86, v100, v102, v104, v109, v117, v119, v121, v126, v128, v133, v135, v140, v145, v147,
        v149, v155, v157, v164, v170, v173, v178, v180, v185, v187, v188, v193, v195, v201, v203, v211,
        v213, v214, v220, v223, v228, v230, v238, v244, v249, v251, v256, v258, v272, v278, v285, v287,
        v288, v293, v295, v297, v302, v304, v310, v312, v319, v322, v324, v329, v334, v336, v341, v343,
        v348, v350, v355, v362, v364, v365, v370, v372, v381, v383, v385, v394, v401, v408, v411, v420,
        v426, v428, v442, v444, v445, v450, v457, v459, v464, v466, v471, v473, v474, v479, v481, v486,
        v488, v493, v495, v500, v502, v505, v506, v508, v512, v514, v518, v520, v523, v528, v536, v539,
        v545, v548, v551, v553, v556, v561, v568, v570, v575, v577, v578, v584, v586, v587, v588, v594,
        v596, v598, v605, v607, v608, v609, v610, v615, v617, v618, v619, v624, v627, v632, v634, v640,
        v642, v654, v656, v657, v658, v663, v665, v666, v671, v676, v681, v683, v688, v690, v695, v697,
        v698, v700, v706, v708, v711, v713, v719, v721, v724, v726, v731, v734, v735, v740, v744, v750,
        v759, v763, v769, v772, v778, v781, v787, v789, v790, v795, v797, v798, v803, v805, v810, v812,
        v813, v818, v820, v825, v827, v835, v837, v842, v844, v852, v854, v860, v862, v868, v870, v879,
        v881, v890, v892, v899, v901, v908, v910, v917, v919, v926, v928, v937, v939, v945, v947, v953,
        v955, v958, v966, v968, v979, v983, v990, v995, v997, v1003, v1006, v1012, v1015, v1021, v1024,
        v1030, v1033, v1039, v1042, v1048, v1051, v1057, v1060, v1066, v1069, v1075, v1084, v1091, v1099,
        v1101, v1102, v1112, v1114, v1122, v1127, v1129, v1135, v1139, v1144, v1157, v1161, v1168, v1174,
        v1178, v1179, v1189, v1192, v1207, v1210, v1212, v1224, v1227, v1238, v1250, v1255, v1257, v1267,
        v1281, v1283, v1284, v1285, v1286, v1292, v1294, v1302, v1303, v1305, v1311, v1321, v1323, v1330,
        v1335, v1341, v1343, v1350, v1355, v1363, v1365, v1372, v1377, v1381, v1386, v1388, v1390, v1397,
        v1404, v1408, v1414, v1424, v1428, v1434, v1443, v1447, v1453, v1460, v1462, v1464, v1470, v1478,
        v1480, v1481, v1487, v1492, v1494, v1499, v1501, v1504, v1510, v1513, v1518, v1524, v1531, v1535,
        v1542, v1546, v1547, v1549, v1557, v1561, v1562, v1564, v1572, v1574, v1575, v1577, v1580, v1585,
        v1588, v1594, v1596, v1597, v1599, v1603, v1608, v1613, v1616, v1622, v1625, v1627, v1629, v1631,
        v1633, v1634, v1639, v1641, v1651, v1659, v1661, v1663, v1668, v1672, v1686, v1688, v1691, v1693,
        v1711, v1713, v1718, v1725, v1728, v1733, v1736, v1737, v1747, v1748, v1757, v1762, v1769, v1771,
        v1773, v1774, v1794, v1798, v1799, v1800, v1806, v1811, v1814, v1820, v1823, v1829, v1832, v1838,
        v1846, v1848, v1866, v1882, v1884, v1885, v1890, v1892, v1897, v1900, v1920, v1922, v1924, v1929,
        v1932, v1937, v1940, v1946, v1950, v1968, v1970, v1972, v1977, v1979, v1984, v1987, v1989, v2007,
        v2009, v2011, v2016, v2018, v2023, v2025, v2027, v2035, v2037, v2038, v2043, v2049, v2051, v2059,
        v2061, v2064, v2067, v2074, v2080, v2082, v2083, v2085, v2090, v2093, v2094, v2099, v2101, v2106,
        v2108, v2112, v2117, v2119, v2122, v2129, v2136, v2138, v2143, v2148, v2152, v2155, v2162, v2167,
        v2170, v2175, v2181, v2186, v2187, v2192, v2194, v2202, v2204, v2208, v2211, v2216, v2218, v2227,
        v2229, v2234, v2238, v2249, v2251, v2253, v2264, v2269, v2273, v2291, v2293, v2302, v2307, v2309,
        v2312, v2313, v2319, v2321, v2322, v2323, v2328, v2330, v2335, v2337, v2342, v2344, v2349, v2351,
        v2360, v2366, v2372, v2382, v2389, v2392, v2393, v2405, v2408, v2409, v2411, v2414, v2426, v2430,
        v2431, v2433, v2447, v2450, v2451, v2453, v2456, v2462, v2464, v2466, v2471, v2473, v2474, v2479,
        v2485, v2487, v2488, v2494, v2496, v2501, v2503, v2504, v2509, v2511, v2516, v2518, v2523, v2525,
        v2526, v2531, v2533, v2538, v2540, v2541, v2542, v2547, v2552, v2555, v2556, v2561, v2564, v2569,
        v2571, v2576, v2578, v2579, v2584, v2586, v2591, v2598, v2600, v2605, v2607, v2612, v2614, v2619,
        v2621, v2626, v2628, v2635, v2637, v2638, v2639, v2644, v2646, v2651, v2653, v2654, v2659, v2661,
        v2678, v2680, v2695, v2697, v2708, v2709, v2714, v2716, v2721, v2723, v2736, v2741, v2755, v2756,
        v2759, v2764, v2767, v2769, v2780, v2787, v2789, v2791, v2796, v2798, v2811, v2813, v2814, v2819,
        v2823, v2838, v2843, v2845, v2848, v2854, v2857, v2858, v2863, v2865, v2870, v2873, v2879, v2881,
        v2882, v2888, v2890, v2895, v2897, v2902, v2904, v2906, v2921, v2926, v2928, v2931, v2937, v2941,
        v2947, v2951, v2957, v2961, v2967, v2970, v2971, v2976, v2978, v2984, v2986, v2987, v2992, v2995,
        v3014, v3016, v3021, v3023, v3024, v3029, v3031, v3036, v3038, v3044, v3046, v3055, v3057, v3058,
        v3059, v3064, v3066, v3072, v3074, v3079, v3081, v3090, v3092, v3093, v3094, v3099, v3101, v3103,
        v3111, v3116, v3118, v3120, v3127, v3129, v3130, v3135, v3137, v3142, v3144, v3159, v3161, v3162,
        v3163, v3168, v3170, v3172, v3178, v3185, v3187, v3188, v3193, v3200, v3210, v3215, v3218, v3223,
        v3226, v3231, v3233, v3234, v3235, v3240, v3243, v3248, v3250, v3255, v3261, v3267, v3272, v3275,
        v3280, v3286, v3291, v3295, v3300, v3307, v3311, v3318, v3323, v3325, v3331, v3333, v3336, v3338,
        v3343, v3348, v3350, v3356, v3358, v3367, v3372, v3374, v3380, v3382, v3388, v3390, v3396, v3398,
        v3400, v3408, v3413, v3416, v3426, v3431, v3434, v3444, v3449, v3451, v3457, v3459, v3465, v3468,
        v3471, v3476, v3479, v3484, v3486, v3491, v3493, v3505, v3507, v3538, v3540, v3557, v3559, v3579,
        v3581, v3590, v3595, v3598, v3603, v3605, v3607, v3612, v3614, v3619, v3621, v3626, v3628, v3631,
        v3641, v3646, v3648, v3653, v3655, v3661, v3663, v3665, v3669, v3675, v3681, v3685, v3691, v3699,
        v3701, v3703, v3706, v3711, v3718, v3720, v3726, v3728, v3730, v3733, v3739, v3743, v3744, v3745,
        v3750, v3752, v3757, v3759, v3764, v3766, v3767, v3769, v3772, v3774, v3792, v3813, v3816, v3817,
        v3822, v3830, v3844, v3846, v3848, v3850, v3853, v3858, v3863, v3865, v3868, v3874, v3877, v3878,
        v3883, v3886, v3887, v3892, v3896, v3902, v3906, v3912, v3916, v3922, v3925, v3930, v3937, v3939,
        v3940, v3945, v3948, v3954, v3956, v3957, v3962, v3964, v3969, v3971, v3976, v3978, v3979, v3984,
        v3986, v3991, v3993, v3998, v4000, v4005, v4007, v4012, v4014, v4015, v4020, v4022, v4027, v4029,
        v4032, v4052, v4057, v4060, v4063, v4069, v4074, v4080, v4086, v4089, v4109, v4111, v4121, v4144,
        v4146, v4172, v4179, v4199, v4200, v4205, v4212, v4214, v4215, v4217, v4222, v4226, v4231, v4239,
        v4241, v4242, v4248, v4250, v4255, v4257, v4262, v4264, v4269, v4275, v4277, v4282, v4284, v4289,
        v4291, v4296, v4298, v4303, v4305, v4306, v4308, v4310, v4315, v4317, v4322, v4324, v4325, v4327,
        v4333, v4335, v4349, v4351, v4352, v4357, v4359, v4360, v4361, v4366, v4368, v4370, v4371, v4376,
        v4384, v4388, v4393, v4395, v4400, v4402, v4407, v4409, v4417, v4419, v4424, v4426, v4434, v4436,
        v4441, v4443, v4446, v4453, v4456, v4458, v4459, v4464, v4466, v4471, v4473, v4478, v4480, v4483,
        v4485, v4487, v4492, v4494, v4499, v4501, v4506, v4508;
    struct s_141f45850_32 *v16;
    struct s_141f45850_34 *v17;
    uint16_t v18, v33, v42, v50, v61, v70, v84, v98, v107, v124, v131, v143, v153, v168, v176, v183, v191,
        v199, v209, v218, v226, v236, v247, v254, v276, v283, v291, v300, v308, v317, v332, v339, v346,
        v360, v368, v379, v406, v418, v424, v440, v448, v455, v462, v469, v477, v484, v491, v498, v526,
        v534, v543, v559, v566, v573, v582, v592, v603, v613, v630, v638, v652, v661, v669, v679, v686,
        v693, v704, v717, v729, v738, v748, v757, v767, v776, v785, v793, v801, v808, v816, v823, v833,
        v840, v850, v858, v866, v877, v888, v897, v906, v915, v924, v935, v943, v951, v964, v977, v993,
        v1001, v1010, v1019, v1028, v1037, v1046, v1055, v1064, v1073, v1088, v1097, v1110, v1125, v1133,
        v1142, v1155, v1172, v1187, v1205, v1222, v1236, v1253, v1265, v1279, v1290, v1309, v1333, v1353,
        v1375, v1384, v1402, v1422, v1441, v1458, v1476, v1485, v1497, v1508, v1516, v1529, v1540, v1555,
        v1570, v1583, v1592, v1611, v1620, v1657, v1666, v1683, v1716, v1723, v1731, v1760, v1767, v1792,
        v1809, v1818, v1827, v1836, v1844, v1864, v1880, v1888, v1895, v1918, v1927, v1935, v1944, v1966,
        v1975, v1982, v2005, v2014, v2021, v2033, v2041, v2047, v2057, v2072, v2088, v2097, v2104, v2115,
        v2127, v2134, v2146, v2159, v2173, v2179, v2190, v2200, v2214, v2225, v2232, v2247, v2267, v2289,
        v2305, v2317, v2326, v2333, v2340, v2347, v2380, v2387, v2403, v2424, v2445, v2460, v2469, v2477,
        v2483, v2492, v2499, v2507, v2514, v2521, v2529, v2536, v2559, v2567, v2574, v2582, v2589, v2596,
        v2603, v2610, v2617, v2624, v2633, v2642, v2649, v2657, v2676, v2693, v2712, v2719, v2739, v2762,
        v2785, v2794, v2809, v2817, v2841, v2852, v2861, v2868, v2877, v2886, v2893, v2900, v2924, v2935,
        v2945, v2955, v2965, v2974, v2982, v2990, v3012, v3019, v3027, v3034, v3042, v3053, v3062, v3070,
        v3077, v3088, v3097, v3114, v3125, v3133, v3140, v3157, v3166, v3183, v3191, v3198, v3213, v3221,
        v3229, v3238, v3246, v3259, v3270, v3289, v3298, v3305, v3321, v3329, v3346, v3354, v3370, v3378,
        v3386, v3394, v3411, v3429, v3447, v3455, v3463, v3474, v3482, v3489, v3503, v3536, v3555, v3577,
        v3593, v3601, v3610, v3617, v3624, v3644, v3651, v3659, v3673, v3689, v3697, v3709, v3716, v3724,
        v3737, v3748, v3755, v3762, v3790, v3811, v3820, v3828, v3842, v3861, v3872, v3881, v3890, v3900,
        v3910, v3920, v3928, v3935, v3943, v3952, v3960, v3967, v3974, v3982, v3989, v3996, v4003, v4010,
        v4018, v4025, v4055, v4067, v4084, v4107, v4142, v4203, v4210, v4220, v4229, v4237, v4246, v4253,
        v4260, v4267, v4273, v4280, v4287, v4294, v4301, v4313, v4320, v4331, v4347, v4355, v4364, v4374,
        v4382, v4391, v4398, v4405, v4415, v4422, v4432, v4439, v4462, v4469, v4476, v4490, v4497, v4504;
    struct s_141f45850_36 *v25, *v27;
    struct class_146567010 *v28;
    struct s_14588a820_0 *v29;
    struct s_141f45850_37 *v31;
    struct s_141f45850_39 *v32;
    struct s_141f45850_41 *v40;
    struct s_141f45850_43 *v41;
    struct s_141f45850_44 *v48;
    struct s_141f45850_46 *v49;
    struct s_141f45850_49 *v59;
    struct s_141f45850_51 *v60;
    struct s_141f45850_52 *v68;
    struct s_141f45850_54 *v69;
    struct class_146567010 *v75;
    struct s_141f45850_55 *v76;
    struct s_141f45850_57 *v79;
    struct s_1419ce2c0_0 *v80;
    bool v81, v375, v1203, v1482, v1745, v1861, v3195;
    struct s_141f45850_58 *v82;
    struct s_141f45850_60 *v83;
    struct class_146567010 *v88;
    struct s_141f45850_61 *v89;
    struct s_1412b2e90_0 *v91;
    struct s_141f45850_63 *v92;
    struct s_141f45850_64 *v93;
    struct s_1419ce2c0_0 *v94;
    struct s_141f45850_65 *v96;
    struct s_141f45850_67 *v97;
    struct s_141f45850_68 *v105;
    struct s_141f45850_70 *v106;
    struct class_146567010 *v112;
    struct s_141f45850_71 *v115;
    struct s_141f45850_74 *v122;
    struct s_141f45850_76 *v123;
    struct s_141f45850_77 *v129;
    struct s_141f45850_79 *v130;
    struct class_146567010 *v136;
    struct s_141f45850_80 *v138;
    struct s_141f45850_83 *v141;
    struct s_141f45850_85 *v142;
    struct class_146567010 *v148;
    struct s_141f45850_88 *v151;
    struct s_141f45850_90 *v152;
    struct class_146567010 *v158;
    struct s_141f45850_91 *v159;
    struct s_141f45850_92 *v160;
    int32_t v161, v269, v434, v988, v1082, v1106, v1120, v1151, v1165, v1183, v1199, v1218, v1232, v1248,
        v1261, v1275, v1300, v1318, v1328, v1348, v1370, v1395, v1412, v1432, v1451, v1468, v1679, v1700,
        v1707, v1741, v1752, v1778, v1783, v1804, v1854, v1859, v1873, v1906, v1911, v1954, v1959, v1993,
        v1998, v2242, v2262, v2277, v2282, v2298, v2357, v2364, v2370, v2376, v2397, v2418, v2439, v2667,
        v2671, v2685, v2689, v2702, v2706, v2730, v2734, v2749, v2753, v2773, v2778, v2804, v2827, v2832,
        v2910, v2915, v2999, v3004, v3109, v3149, v3176, v3206, v3284, v3316, v3363, v3404, v3422, v3442,
        v3499, v3513, v3518, v3526, v3531, v3546, v3551, v3565, v3570, v3586, v3637, v3781, v3786, v3798,
        v3803, v3836, v4036, v4042, v4048, v4078, v4095, v4100, v4117, v4126, v4132, v4138, v4152, v4157,
        v4162, v4170, v4177, v4184, v4190, v4196, v4340;
    struct s_141f45850_93 *v163;
    struct s_141f45850_94 *v165;
    struct s_141f45850_95 *v166;
    struct s_141f45850_96 *v167;
    struct s_141f45850_98 *v174;
    struct s_141f45850_100 *v175;
    struct s_141f45850_101 *v181;
    struct s_141f45850_103 *v182;
    struct s_141f45850_104 *v189;
    struct s_141f45850_106 *v190;
    struct s_141c86590_16 *v196;
    struct s_141f45850_107 *v197;
    struct s_141f45850_109 *v198;
    struct s_141c86590_16 *v204;
    struct class_146567010 *v205;
    struct s_141f45850_110 *v207;
    struct s_141f45850_112 *v208;
    struct s_141f45850_113 *v216;
    struct s_141f45850_115 *v217;
    struct class_146567010 *v222;
    struct s_141f45850_116 *v224;
    struct s_141f45850_118 *v225;
    struct s_141f45850_119 *v234;
    struct s_141f45850_121 *v235;
    struct s_1419ce2c0_0 *v240;
    struct s_141f45850_122 *v243;
    struct s_141f45850_123 *v245;
    struct s_141f45850_125 *v246;
    struct s_141f45850_126 *v252;
    struct s_141f45850_128 *v253;
    struct class_146567010 *v259;
    struct s_141f45850_129 *v260;
    struct s_1412b2e90_0 *v262;
    struct s_1419ce2c0_0 *v263;
    struct s_141f45850_130 *v264;
    struct s_141f45850_131 *v266;
    struct s_141f45850_132 *v267;
    struct s_141f45850_133 *v268;
    struct s_141f45850_134 *v271;
    struct s_141f45850_135 *v273;
    struct s_141f45850_136 *v274;
    struct s_141f45850_137 *v275;
    struct s_141f45850_138 *v280;
    struct s_141f45850_139 *v281;
    struct s_141f45850_141 *v282;
    struct s_141f45850_142 *v289;
    struct s_141f45850_144 *v290;
    struct s_141c86590_16 *v296;
    struct s_141f45850_145 *v298;
    struct s_141f45850_147 *v299;
    struct s_141f45850_148 *v306;
    struct s_141f45850_150 *v307;
    struct s_141c86590_16 *v313;
    struct s_141f45850_151 *v315;
    struct s_141f45850_153 *v316;
    struct s_141f45850_155 *v323, *v325;
    struct s_141f45850_156 *v328;
    struct s_141f45850_157 *v330;
    struct s_141f45850_159 *v331;
    struct s_141f45850_160 *v337;
    struct s_141f45850_162 *v338;
    struct s_141f45850_163 *v344;
    struct s_141f45850_165 *v345;
    struct class_146567010 *v351;
    struct s_141f45850_166 *v352;
    struct s_1412b2e90_0 *v354;
    struct s_141f45850_167 *v356;
    struct s_141f45850_168 *v358;
    struct s_141f45850_170 *v359;
    struct s_141f45850_171 *v366;
    struct s_141f45850_173 *v367;
    struct s_141c86590_16 *v373;
    struct s_141f45850_174 *v377;
    struct s_141f45850_176 *v378;
    struct s_141f45850_178 *v384, *v386;
    struct class_146567010 *v387;
    struct s_141f45850_179 *v389;
    struct s_141f45850_180 *v391;
    struct s_141f45850_181 *v392;
    struct s_141f45850_183 *v395;
    struct s_141f45850_184 *v397;
    struct s_141f45850_185 *v399;
    struct s_141f45850_186 *v402;
    struct s_141f45850_187 *v404;
    struct s_141f45850_189 *v405;
    struct class_146567010 *v410;
    struct s_141f45850_192 *v413;
    struct s_141f45850_193 *v416;
    struct s_141f45850_195 *v417;
    struct s_141f45850_196 *v422;
    struct s_141f45850_198 *v423;
    struct class_146567010 *v429;
    struct s_141f45850_199 *v431;
    struct s_141f45850_200 *v433;
    struct s_141f45850_201 *v436;
    struct s_141f45850_202 *v438;
    struct s_141f45850_204 *v439;
    struct s_141f45850_205 *v446;
    struct s_141f45850_207 *v447;
    struct s_141f45850_208 *v453;
    struct s_141f45850_210 *v454;
    struct s_141f45850_211 *v460;
    struct s_141f45850_213 *v461;
    struct s_141f45850_214 *v467;
    struct s_141f45850_216 *v468;
    struct s_141f45850_217 *v475;
    struct s_141f45850_219 *v476;
    struct s_141f45850_220 *v482;
    struct s_141f45850_222 *v483;
    struct s_141f45850_223 *v489;
    struct s_141f45850_225 *v490;
    struct s_141f45850_226 *v496;
    struct s_141f45850_228 *v497;
    struct class_146567010 *v503;
    struct s_141f45850_231 *v507, *v509;
    struct class_146567010 *v510;
    struct s_141c86590_16 *v511;
    struct s_141f45850_233 *v513, *v515;
    struct s_141c86590_16 *v516;
    struct s_141f45850_235 *v519, *v521;
    struct s_141f45850_236 *v524;
    struct s_141f45850_238 *v525;
    struct s_141f45850_239 *v532;
    struct s_141f45850_241 *v533;
    struct s_141f45850_242 *v541;
    struct s_141f45850_244 *v542;
    struct s_141c86590_16 *v549;
    struct s_141f45850_246 *v552, *v554;
    struct s_141f45850_247 *v557;
    struct s_141f45850_249 *v558;
    struct s_141f45850_250 *v564;
    struct s_141f45850_252 *v565;
    struct s_141f45850_253 *v571;
    struct s_141f45850_255 *v572;
    struct s_141f45850_256 *v579;
    struct s_141f45850_257 *v580;
    struct s_141f45850_258 *v581;
    struct s_141f45850_261 *v589;
    struct s_141f45850_262 *v590;
    struct s_141f45850_263 *v591;
    struct class_146567010 *v597;
    struct s_141f45850_266 *v600;
    struct s_141f45850_267 *v601;
    struct s_141f45850_268 *v602;
    struct s_141f45850_271 *v611;
    struct s_141f45850_273 *v612;
    struct s_141c86590_16 *v620;
    struct s_141f45850_275 *v622;
    struct s_141f45850_276 *v623, *v625;
    struct class_146567010 *v626;
    struct s_141f45850_277 *v628;
    struct s_141f45850_279 *v629;
    struct s_141f45850_280 *v636;
    struct s_141f45850_282 *v637;
    struct s_141f45850_283 *v644;
    struct s_141f45850_284 *v648;
    struct s_141f45850_285 *v650;
    struct s_141f45850_287 *v651;
    struct s_141f45850_288 *v659;
    struct s_141f45850_290 *v660;
    struct s_141f45850_291 *v667;
    struct s_141f45850_293 *v668;
    struct s_141c86590_16 *v674;
    struct s_141f45850_294 *v677;
    struct s_141f45850_296 *v678;
    struct s_141f45850_297 *v684;
    struct s_141f45850_299 *v685;
    struct s_141f45850_300 *v691;
    struct s_141f45850_302 *v692;
    struct s_141f45850_304 *v699, *v701;
    struct s_141f45850_305 *v702;
    struct s_141f45850_307 *v703;
    struct s_141c86590_16 *v709;
    struct s_141f45850_309 *v712, *v714;
    struct s_141f45850_310 *v715;
    struct s_141f45850_312 *v716;
    struct s_141c86590_16 *v722;
    struct s_141f45850_313 *v727;
    struct s_141f45850_315 *v728;
    struct s_141f45850_316 *v736;
    struct s_141f45850_318 *v737;
    struct s_141f45850_319 *v746;
    struct s_141f45850_321 *v747;
    struct s_141f45850_322 *v755;
    struct s_141f45850_324 *v756;
    struct s_141f45850_325 *v765;
    struct s_141f45850_327 *v766;
    struct s_141f45850_328 *v774;
    struct s_141f45850_330 *v775;
    struct s_141f45850_331 *v783;
    struct s_141f45850_333 *v784;
    struct s_141f45850_334 *v791;
    struct s_141f45850_336 *v792;
    struct s_141f45850_337 *v799;
    struct s_141f45850_339 *v800;
    struct s_141f45850_340 *v806;
    struct s_141f45850_342 *v807;
    struct s_141f45850_343 *v814;
    struct s_141f45850_345 *v815;
    struct s_141f45850_346 *v821;
    struct s_141f45850_348 *v822;
    struct class_146567010 *v828;
    struct s_141f45850_349 *v829;
    struct s_141f45850_352 *v831;
    struct s_141f45850_354 *v832;
    struct s_141f45850_355 *v838;
    struct s_141f45850_357 *v839;
    struct s_141f45850_359 *v847;
    struct s_141f45850_360 *v848;
    struct s_141f45850_361 *v849;
    struct s_141f45850_362 *v855;
    struct s_141f45850_363 *v856;
    struct s_141f45850_365 *v857;
    struct s_141f45850_366 *v863;
    struct s_141f45850_367 *v864;
    struct s_141f45850_368 *v865;
    struct s_141f45850_369 *v871;
    struct s_141f45850_371 *v874;
    struct s_141f45850_372 *v875;
    struct s_141f45850_373 *v876;
    struct s_141f45850_374 *v882;
    struct s_141f45850_376 *v885;
    struct s_141f45850_377 *v886;
    struct s_141f45850_378 *v887;
    struct s_141f45850_379 *v893;
    struct s_141f45850_380 *v894;
    struct s_141f45850_381 *v895;
    struct s_141f45850_382 *v896;
    struct s_141f45850_383 *v902;
    struct s_141f45850_384 *v903;
    struct s_141f45850_385 *v904;
    struct s_141f45850_386 *v905;
    struct s_141f45850_387 *v911;
    struct s_141f45850_388 *v912;
    struct s_141f45850_389 *v913;
    struct s_141f45850_390 *v914;
    struct s_141f45850_391 *v920;
    struct s_141f45850_392 *v921;
    struct s_141f45850_393 *v922;
    struct s_141f45850_394 *v923;
    struct s_141f45850_395 *v929;
    struct s_141f45850_397 *v932;
    struct s_141f45850_398 *v933;
    struct s_141f45850_399 *v934;
    struct s_141f45850_400 *v940;
    struct s_141f45850_401 *v941;
    struct s_141f45850_403 *v942;
    struct s_141f45850_404 *v948;
    struct s_141f45850_405 *v949;
    struct s_141f45850_406 *v950;
    struct s_141f45850_407 *v956;
    struct class_146567010 *v957;
    struct s_141f45850_408 *v959;
    struct s_141f45850_409 *v961;
    struct s_141f45850_410 *v962;
    struct s_141f45850_412 *v963;
    struct class_146567010 *v969;
    struct s_141f45850_413 *v971;
    struct s_141f45850_415 *v975;
    struct s_141f45850_417 *v976;
    struct class_146567010 *v982;
    struct s_141f45850_419 *v984;
    struct s_141f45850_420 *v985;
    struct s_1412b2e90_0 *v986;
    struct s_141f45850_421 *v987;
    struct s_141f45850_422 *v991;
    struct s_141f45850_424 *v992;
    struct s_141f45850_425 *v999;
    struct s_141f45850_427 *v1000;
    struct s_141f45850_428 *v1008;
    struct s_141f45850_430 *v1009;
    struct s_141f45850_431 *v1017;
    struct s_141f45850_433 *v1018;
    struct s_141f45850_434 *v1026;
    struct s_141f45850_436 *v1027;
    struct s_141f45850_437 *v1035;
    struct s_141f45850_439 *v1036;
    struct s_141f45850_440 *v1044;
    struct s_141f45850_442 *v1045;
    struct s_141f45850_443 *v1053;
    struct s_141f45850_445 *v1054;
    struct s_141f45850_446 *v1062;
    struct s_141f45850_448 *v1063;
    struct s_141f45850_449 *v1071;
    struct s_141f45850_451 *v1072;
    struct class_146567010 *v1077;
    struct s_141f45850_452 *v1078;
    struct s_141f45850_453 *v1079;
    struct s_1412b2e90_0 *v1080;
    struct s_141f45850_454 *v1081;
    struct s_141f45850_455 *v1085;
    struct s_141f45850_456 *v1086;
    struct s_141f45850_457 *v1087;
    struct s_141f45850_458 *v1094;
    struct s_141f45850_459 *v1095;
    struct s_141f45850_461 *v1096;
    struct s_141f45850_463 *v1103;
    struct s_141d942e0_0 *v1104;
    struct s_141f45850_464 *v1105;
    struct s_141f45850_465 *v1108;
    struct s_141f45850_467 *v1109;
    struct class_146567010 *v1115;
    struct s_141f45850_468 *v1117;
    struct s_1412b2e90_0 *v1118;
    struct s_141f45850_469 *v1119;
    struct s_141f45850_470 *v1123;
    struct s_141f45850_472 *v1124;
    struct s_141f45850_473 *v1131;
    struct s_141f45850_475 *v1132;
    struct s_141f45850_477 *v1140;
    struct s_141f45850_479 *v1141;
    struct s_141f45850_480 *v1146;
    struct s_141f45850_481 *v1148;
    struct s_1412b2e90_0 *v1149;
    struct s_141f45850_482 *v1150;
    struct s_141f45850_483 *v1153;
    struct s_141f45850_485 *v1154;
    struct s_141f45850_487 *v1162;
    struct s_1412b2e90_0 *v1163;
    struct s_141f45850_488 *v1164;
    struct s_141f45850_489 *v1170;
    struct s_141f45850_491 *v1171;
    struct s_141f45850_493 *v1180;
    struct s_142029870_0 *v1181;
    struct s_141f45850_494 *v1182;
    struct s_141f45850_495 *v1185;
    struct s_141f45850_497 *v1186;
    struct class_146567010 *v1191;
    struct s_141f45850_499 *v1193;
    struct s_141f45850_500 *v1196;
    struct s_1412b2e90_0 *v1197;
    struct s_141f45850_501 *v1198;
    struct s_141f45850_502 *v1202;
    struct s_141f45850_504 *v1204;
    struct s_141f45850_506 *v1211, *v1213;
    struct s_141f45850_507 *v1215;
    struct s_142029870_0 *v1216;
    struct s_141f45850_508 *v1217;
    struct s_141f45850_509 *v1220;
    struct s_141f45850_511 *v1221;
    struct class_146567010 *v1226;
    struct s_141f45850_513 *v1229;
    struct s_1412b2e90_0 *v1230;
    struct s_141f45850_514 *v1231;
    struct s_141f45850_515 *v1234;
    struct s_141f45850_517 *v1235;
    struct s_145c8e6b0_0 *v1242;
    struct s_145c8e780_0 *v1243;
    struct s_141f45850_518 *v1245;
    struct s_1412b2e90_0 *v1246;
    struct s_141f45850_519 *v1247;
    struct s_141f45850_520 *v1251;
    struct s_141f45850_522 *v1252;
    struct s_141f45850_523 *v1258;
    struct s_1412b2e90_0 *v1259;
    struct s_141f45850_524 *v1260;
    struct s_141f45850_525 *v1263;
    struct s_141f45850_527 *v1264;
    struct class_146567010 *v1269;
    struct s_141f45850_528 *v1270;
    struct s_141f45850_529 *v1272;
    struct s_1412b2e90_0 *v1273;
    struct s_141f45850_530 *v1274;
    struct s_141f45850_531 *v1277;
    struct s_141f45850_533 *v1278;
    struct s_141f45850_534 *v1288;
    struct s_141f45850_536 *v1289;
    struct s_141f45850_537 *v1297;
    struct s_1412b2e90_0 *v1298;
    struct s_141f45850_538 *v1299;
    struct s_141f45850_540 *v1304, *v1306;
    struct s_141f45850_541 *v1307;
    struct s_141f45850_543 *v1308;
    struct s_141f45850_544 *v1315;
    struct s_1412b2e90_0 *v1316;
    struct s_141f45850_545 *v1317;
    struct s_141f45850_546 *v1320;
    struct s_141f45850_548 *v1322, *v1324;
    struct s_141f45850_549 *v1325;
    struct s_1412b2e90_0 *v1326;
    struct s_141f45850_550 *v1327;
    struct s_141f45850_551 *v1331;
    struct s_141f45850_553 *v1332;
    struct s_141f45850_554 *v1339;
    struct s_141f45850_556 *v1342, *v1344;
    struct s_141f45850_557 *v1345;
    struct s_1412b2e90_0 *v1346;
    struct s_141f45850_558 *v1347;
    struct s_141f45850_559 *v1351;
    struct s_141f45850_561 *v1352;
    struct s_141f45850_562 *v1361;
    struct s_141f45850_564 *v1364, *v1366;
    struct s_141f45850_565 *v1367;
    struct s_1412b2e90_0 *v1368;
    struct s_141f45850_566 *v1369;
    struct s_141f45850_567 *v1373;
    struct s_141f45850_569 *v1374;
    struct s_141f45850_570 *v1380;
    struct s_141f45850_571 *v1382;
    struct s_141f45850_573 *v1383;
    struct s_141f45850_574 *v1392;
    struct s_1412b2e90_0 *v1393;
    struct s_141f45850_575 *v1394;
    struct s_141f45850_577 *v1400;
    struct s_141f45850_579 *v1401;
    struct class_146567010 *v1407;
    struct s_141f45850_580 *v1409;
    struct s_1412b2e90_0 *v1410;
    struct s_141f45850_581 *v1411;
    struct s_141f45850_583 *v1415;
    struct s_141f45850_584 *v1417;
    struct s_141f45850_585 *v1420;
    struct s_141f45850_587 *v1421;
    struct class_146567010 *v1427;
    struct s_141f45850_588 *v1429;
    struct s_1412b2e90_0 *v1430;
    struct s_141f45850_589 *v1431;
    struct s_141f45850_591 *v1435;
    struct s_141f45850_592 *v1439;
    struct s_141f45850_594 *v1440;
    struct class_146567010 *v1446;
    struct s_141f45850_595 *v1448;
    struct s_1412b2e90_0 *v1449;
    struct s_141f45850_596 *v1450;
    struct s_141f45850_598 *v1456;
    struct s_141f45850_600 *v1457;
    struct class_146567010 *v1463;
    struct s_141f45850_601 *v1465;
    struct s_1412b2e90_0 *v1466;
    struct s_141f45850_602 *v1467;
    struct s_141f45850_604 *v1471;
    struct s_141f45850_605 *v1474;
    struct s_141f45850_607 *v1475;
    struct s_141f45850_608 *v1483;
    struct s_141f45850_610 *v1484;
    struct s_141f45850_612 *v1495;
    struct s_141f45850_614 *v1496;
    struct s_141f45850_615 *v1506;
    struct s_141f45850_617 *v1507;
    struct s_141f45850_618 *v1514;
    struct s_141f45850_620 *v1515;
    struct s_141f45850_621 *v1523;
    struct s_141f45850_623 *v1527;
    struct s_141f45850_625 *v1528;
    struct s_141f45850_627 *v1538;
    struct s_141f45850_629 *v1539;
    struct s_141f45850_632 *v1548, *v1550;
    struct s_141f45850_633 *v1553;
    struct s_141f45850_635 *v1554;
    struct s_141f45850_638 *v1563, *v1565;
    struct s_141c86590_16 *v1566;
    struct s_141f45850_639 *v1568;
    struct s_141f45850_641 *v1569;
    struct s_141f45850_643 *v1576, *v1578;
    struct s_141c86590_16 *v1579;
    struct s_141f45850_644 *v1581;
    struct s_141f45850_646 *v1582;
    struct s_141f45850_647 *v1590;
    struct s_141f45850_649 *v1591;
    struct s_141f45850_651 *v1598, *v1600;
    struct s_141f45850_652 *v1601;
    struct s_141f45850_653 *v1602, *v1604;
    struct s_141c86590_16 *v1605;
    struct s_141f45850_654 *v1609;
    struct s_141f45850_656 *v1610;
    struct s_141f45850_657 *v1618;
    struct s_141f45850_659 *v1619;
    struct s_141f45850_661 *v1626, *v1628;
    struct s_141f45850_663 *v1630, *v1632;
    struct s_1419ce2c0_0 *v1635;
    struct s_141f45850_664 *v1638;
    struct s_141f45850_666 *v1640, *v1642;
    struct class_146567010 *v1643;
    struct s_1419ce2c0_0 *v1644;
    struct s_141f45850_667 *v1645;
    struct s_141f45850_668 *v1646;
    struct s_141f45850_669 *v1648;
    struct s_141f45850_670 *v1649;
    struct s_141f45850_672 *v1652;
    struct s_141f45850_675 *v1655;
    struct s_141f45850_677 *v1656;
    struct s_141f45850_678 *v1664;
    struct s_141f45850_680 *v1665;
    struct class_146567010 *v1671;
    struct s_141f45850_681 *v1673;
    struct s_141f45850_682 *v1675;
    struct s_141f45850_683 *v1676;
    struct s_1412b2e90_0 *v1677;
    struct s_141f45850_684 *v1678;
    struct s_141f45850_685 *v1681;
    struct s_141f45850_687 *v1682;
    struct s_141f45850_689 *v1692, *v1694;
    struct s_141f45850_690 *v1697;
    struct s_1412b2e90_0 *v1698;
    struct s_141f45850_691 *v1699;
    struct s_1412b2e90_0 *v1703;
    struct s_141f45850_692 *v1704;
    struct s_1412b2e90_0 *v1705;
    struct s_141f45850_693 *v1706;
    struct s_141f45850_694 *v1709;
    struct s_141f45850_696 *v1714;
    struct s_141f45850_698 *v1715;
    struct s_141f45850_699 *v1721;
    struct s_141f45850_701 *v1722;
    struct s_141f45850_702 *v1729;
    struct s_141f45850_704 *v1730;
    struct class_146567010 *v1735;
    struct s_141f45850_706 *v1738;
    struct s_1412b2e90_0 *v1739;
    struct s_141f45850_707 *v1740;
    struct s_141f45850_708 *v1743;
    struct class_146567010 *v1746;
    struct s_141f45850_711 *v1749;
    struct s_1412b2e90_0 *v1750;
    struct s_141f45850_712 *v1751;
    struct s_141f45850_713 *v1754;
    struct s_141f45850_715 *v1758;
    struct s_141f45850_717 *v1759;
    struct s_141f45850_718 *v1765;
    struct s_141f45850_720 *v1766;
    struct class_146567010 *v1772;
    struct s_141f45850_722 *v1775;
    struct s_1412b2e90_0 *v1776;
    struct s_141f45850_723 *v1777;
    struct s_141f45850_724 *v1780;
    struct s_1412b2e90_0 *v1781;
    struct s_141f45850_725 *v1782;
    struct s_141f45850_726 *v1785;
    struct s_141f45850_727 *v1787;
    struct s_141f45850_728 *v1790;
    struct s_141f45850_730 *v1791;
    struct class_146567010 *v1797;
    struct s_141f45850_732 *v1801;
    struct s_1412b2e90_0 *v1802;
    struct s_141f45850_733 *v1803;
    struct s_141f45850_734 *v1807;
    struct s_141f45850_736 *v1808;
    struct s_141f45850_737 *v1816;
    struct s_141f45850_739 *v1817;
    struct s_141f45850_740 *v1825;
    struct s_141f45850_742 *v1826;
    struct s_141f45850_743 *v1834;
    struct s_141f45850_745 *v1835;
    struct s_141f45850_746 *v1842;
    struct s_141f45850_748 *v1843;
    struct s_141f45850_750 *v1851;
    struct s_1412b2e90_0 *v1852;
    struct s_141f45850_751 *v1853;
    struct s_141f45850_752 *v1856;
    struct s_1412b2e90_0 *v1857;
    struct s_141f45850_753 *v1858;
    struct s_141f45850_754 *v1862;
    struct s_141f45850_756 *v1863;
    struct class_146567010 *v1868;
    struct s_141f45850_757 *v1869;
    struct s_141f45850_758 *v1870;
    struct s_1412b2e90_0 *v1871;
    struct s_141f45850_759 *v1872;
    struct s_141f45850_760 *v1875;
    struct s_141f45850_761 *v1878;
    struct s_141f45850_763 *v1879;
    struct s_141f45850_764 *v1886;
    struct s_141f45850_766 *v1887;
    struct s_141f45850_767 *v1893;
    struct s_141f45850_769 *v1894;
    struct class_146567010 *v1901;
    struct s_141f45850_770 *v1902;
    struct s_141f45850_771 *v1903;
    struct s_1412b2e90_0 *v1904;
    struct s_141f45850_772 *v1905;
    struct s_141f45850_773 *v1908;
    struct s_1412b2e90_0 *v1909;
    struct s_141f45850_774 *v1910;
    struct s_141f45850_775 *v1913;
    struct s_141f45850_776 *v1916;
    struct s_141f45850_778 *v1917;
    struct s_141f45850_779 *v1925;
    struct s_141f45850_781 *v1926;
    struct s_141f45850_782 *v1933;
    struct s_141f45850_784 *v1934;
    struct s_141f45850_785 *v1942;
    struct s_141f45850_787 *v1943;
    struct class_146567010 *v1949;
    struct s_141f45850_789 *v1951;
    struct s_1412b2e90_0 *v1952;
    struct s_141f45850_790 *v1953;
    struct s_141f45850_791 *v1956;
    struct s_1412b2e90_0 *v1957;
    struct s_141f45850_792 *v1958;
    struct s_141f45850_793 *v1961;
    struct s_141f45850_794 *v1964;
    struct s_141f45850_796 *v1965;
    struct s_141f45850_797 *v1973;
    struct s_141f45850_799 *v1974;
    struct s_141f45850_800 *v1980;
    struct s_141f45850_802 *v1981;
    struct class_146567010 *v1988;
    struct s_141f45850_804 *v1990;
    struct s_1412b2e90_0 *v1991;
    struct s_141f45850_805 *v1992;
    struct s_141f45850_806 *v1995;
    struct s_1412b2e90_0 *v1996;
    struct s_141f45850_807 *v1997;
    struct s_141f45850_808 *v2000;
    struct s_141f45850_809 *v2003;
    struct s_141f45850_811 *v2004;
    struct s_141f45850_812 *v2012;
    struct s_141f45850_814 *v2013;
    struct s_141f45850_815 *v2019;
    struct s_141f45850_817 *v2020;
    struct s_141f45850_819 *v2028;
    struct s_141f45850_820 *v2031;
    struct s_141f45850_822 *v2032;
    struct s_141f45850_823 *v2039;
    struct s_141f45850_825 *v2040;
    struct s_141f45850_826 *v2045;
    struct s_141f45850_828 *v2046;
    struct class_146567010 *v2052;
    struct s_141f45850_829 *v2053;
    struct s_141f45850_830 *v2055;
    struct s_141f45850_832 *v2056;
    struct s_141c86590_16 *v2062;
    struct class_146567010 *v2063;
    struct s_141f45850_834 *v2065;
    struct s_141f45850_836 *v2068;
    struct s_141f45850_837 *v2070;
    struct s_141f45850_839 *v2071;
    struct class_146567010 *v2077;
    struct s_141f45850_840 *v2078;
    struct s_1419ce2c0_0 *v2081;
    struct s_14588a820_0 *v2084;
    struct s_141f45850_841 *v2086;
    struct s_141f45850_843 *v2087;
    struct s_141f45850_845 *v2095;
    struct s_141f45850_847 *v2096;
    struct s_141f45850_848 *v2102;
    struct s_141f45850_850 *v2103;
    struct class_146567010 *v2109;
    struct s_141f45850_851 *v2110;
    struct s_141f45850_854 *v2113;
    struct s_141f45850_856 *v2114;
    struct s_141f45850_857 *v2125;
    struct s_141f45850_859 *v2126;
    struct s_141f45850_860 *v2132;
    struct s_141f45850_862 *v2133;
    struct class_146567010 *v2139;
    struct s_141f45850_863 *v2140;
    struct s_141f45850_864 *v2142;
    struct s_141f45850_865 *v2144;
    struct s_141f45850_867 *v2145;
    struct class_146567010 *v2151;
    struct s_141f45850_868 *v2153;
    struct s_141f45850_870 *v2157;
    struct s_141f45850_872 *v2158;
    struct class_146567010 *v2165;
    struct s_141f45850_873 *v2168;
    struct s_141f45850_875 *v2171;
    struct s_141f45850_877 *v2172;
    struct s_141f45850_878 *v2177;
    struct s_141f45850_880 *v2178;
    struct class_146567010 *v2183;
    struct s_141f45850_881 *v2184;
    struct s_141f45850_883 *v2188;
    struct s_141f45850_885 *v2189;
    struct class_146567010 *v2195;
    struct s_141f45850_886 *v2196;
    struct s_141f45850_887 *v2198;
    struct s_141f45850_889 *v2199;
    struct class_146567010 *v2205;
    struct s_141f45850_890 *v2206;
    struct s_141f45850_892 *v2209;
    struct s_141f45850_894 *v2212;
    struct s_141f45850_896 *v2213;
    struct class_146567010 *v2220;
    struct s_141f45850_897 *v2221;
    struct s_141f45850_898 *v2223;
    struct s_141f45850_900 *v2224;
    struct s_141f45850_901 *v2230;
    struct s_141f45850_903 *v2231;
    struct s_141f45850_904 *v2239;
    struct s_141f45850_905 *v2240;
    struct s_141f45850_906 *v2241;
    struct s_141f45850_908 *v2244;
    struct s_141f45850_909 *v2245;
    struct s_141f45850_911 *v2246;
    struct s_141f45850_912 *v2252, *v2254;
    struct s_141f45850_913 *v2259;
    struct s_1412b2e90_0 *v2260;
    struct s_141f45850_914 *v2261;
    struct s_141f45850_916 *v2265;
    struct s_141f45850_918 *v2266;
    struct class_146567010 *v2272;
    struct s_141f45850_920 *v2274;
    struct s_1412b2e90_0 *v2275;
    struct s_141f45850_921 *v2276;
    struct s_141f45850_922 *v2279;
    struct s_1412b2e90_0 *v2280;
    struct s_141f45850_923 *v2281;
    struct s_141f45850_924 *v2284;
    struct s_141f45850_925 *v2287;
    struct s_141f45850_927 *v2288;
    struct class_146567010 *v2294;
    struct s_141f45850_928 *v2295;
    struct s_1412b2e90_0 *v2296;
    struct s_141f45850_929 *v2297;
    struct s_141f45850_930 *v2300;
    struct s_141f45850_931 *v2303;
    struct s_141f45850_933 *v2304;
    struct s_1419ce2c0_0 *v2310;
    struct s_141f45850_935 *v2315;
    struct s_141f45850_937 *v2316;
    struct s_141f45850_938 *v2324;
    struct s_141f45850_940 *v2325;
    struct s_141f45850_941 *v2331;
    struct s_141f45850_943 *v2332;
    struct s_141f45850_944 *v2338;
    struct s_141f45850_946 *v2339;
    struct s_141f45850_947 *v2345;
    struct s_141f45850_949 *v2346;
    struct class_146567010 *v2352;
    struct s_141f45850_950 *v2353;
    struct s_141f45850_951 *v2354;
    struct s_1412b2e90_0 *v2355;
    struct s_141f45850_952 *v2356;
    struct s_141f45850_953 *v2359;
    struct s_141f45850_954 *v2361;
    struct s_1412b2e90_0 *v2362;
    struct s_141f45850_955 *v2363;
    struct s_141f45850_956 *v2367;
    struct s_1412b2e90_0 *v2368;
    struct s_141f45850_957 *v2369;
    struct s_141f45850_958 *v2373;
    struct s_1412b2e90_0 *v2374;
    struct s_141f45850_959 *v2375;
    struct s_141f45850_960 *v2378;
    struct s_141f45850_962 *v2379;
    struct s_141f45850_963 *v2385;
    struct s_141f45850_965 *v2386;
    struct class_146567010 *v2391;
    struct s_141f45850_967 *v2394;
    struct s_1412b2e90_0 *v2395;
    struct s_141f45850_968 *v2396;
    struct s_141f45850_969 *v2399;
    struct s_141f45850_970 *v2401;
    struct s_141f45850_972 *v2402;
    struct s_141f45850_975 *v2410, *v2412;
    struct class_146567010 *v2413;
    struct s_141f45850_976 *v2415;
    struct s_1412b2e90_0 *v2416;
    struct s_141f45850_977 *v2417;
    struct s_141f45850_978 *v2420;
    struct s_141f45850_979 *v2422;
    struct s_141f45850_981 *v2423;
    struct s_141f45850_984 *v2432, *v2434;
    struct class_146567010 *v2435;
    struct s_141f45850_985 *v2436;
    struct s_1412b2e90_0 *v2437;
    struct s_141f45850_986 *v2438;
    struct s_141f45850_987 *v2441;
    struct s_141f45850_988 *v2443;
    struct s_141f45850_990 *v2444;
    struct s_141f45850_993 *v2452, *v2454;
    struct s_141f45850_994 *v2457;
    struct s_141f45850_995 *v2458;
    struct s_141f45850_996 *v2459;
    struct s_141f45850_998 *v2467;
    struct s_141f45850_1000 *v2468;
    struct s_141f45850_1001 *v2475;
    struct s_141f45850_1003 *v2476;
    struct s_141f45850_1004 *v2481;
    struct s_141f45850_1006 *v2482;
    struct s_141f45850_1007 *v2489;
    struct s_141f45850_1008 *v2490;
    struct s_141f45850_1009 *v2491;
    struct s_141f45850_1011 *v2497;
    struct s_141f45850_1013 *v2498;
    struct s_141f45850_1014 *v2505;
    struct s_141f45850_1016 *v2506;
    struct s_141f45850_1017 *v2512;
    struct s_141f45850_1019 *v2513;
    struct s_141f45850_1020 *v2519;
    struct s_141f45850_1022 *v2520;
    struct s_141f45850_1023 *v2527;
    struct s_141f45850_1025 *v2528;
    struct s_141f45850_1026 *v2534;
    struct s_141f45850_1028 *v2535;
    struct class_146567010 *v2543;
    struct s_141f45850_1029 *v2544;
    struct s_141f45850_1031 *v2546;
    struct s_141f45850_1033 *v2548;
    struct s_141f45850_1036 *v2550;
    struct s_141f45850_1038 *v2553;
    struct s_141f45850_1040 *v2557;
    struct s_141f45850_1042 *v2558;
    struct s_141f45850_1043 *v2565;
    struct s_141f45850_1045 *v2566;
    struct s_141f45850_1046 *v2572;
    struct s_141f45850_1048 *v2573;
    struct s_141f45850_1049 *v2580;
    struct s_141f45850_1051 *v2581;
    struct s_141f45850_1052 *v2587;
    struct s_141f45850_1054 *v2588;
    struct s_141f45850_1055 *v2593;
    struct s_141f45850_1056 *v2594;
    struct s_141f45850_1057 *v2595;
    struct s_141f45850_1059 *v2601;
    struct s_141f45850_1061 *v2602;
    struct s_141f45850_1062 *v2608;
    struct s_141f45850_1064 *v2609;
    struct s_141f45850_1065 *v2615;
    struct s_141f45850_1067 *v2616;
    struct s_141f45850_1068 *v2622;
    struct s_141f45850_1070 *v2623;
    struct s_141f45850_1071 *v2630;
    struct s_141f45850_1072 *v2631;
    struct s_141f45850_1073 *v2632;
    struct s_141f45850_1075 *v2640;
    struct s_141f45850_1077 *v2641;
    struct s_141f45850_1078 *v2647;
    struct s_141f45850_1080 *v2648;
    struct s_141f45850_1082 *v2655;
    struct s_141f45850_1084 *v2656;
    struct s_141f45850_1085 *v2664;
    struct s_1412b2e90_0 *v2665;
    struct s_141f45850_1086 *v2666;
    struct s_141f45850_1087 *v2669;
    struct s_141f45850_1088 *v2670;
    struct s_141f45850_1089 *v2673;
    struct s_141f45850_1090 *v2674;
    struct s_141f45850_1091 *v2675;
    struct class_146567010 *v2681;
    struct s_141f45850_1093 *v2682;
    struct s_1412b2e90_0 *v2683;
    struct s_141f45850_1094 *v2684;
    struct s_141f45850_1095 *v2687;
    struct s_141f45850_1096 *v2688;
    struct s_141f45850_1098 *v2691;
    struct s_141f45850_1100 *v2692;
    struct class_146567010 *v2698;
    struct s_141f45850_1101 *v2699;
    struct s_1412b2e90_0 *v2700;
    struct s_141f45850_1102 *v2701;
    struct s_141f45850_1103 *v2704;
    struct s_141f45850_1104 *v2705;
    struct s_141f45850_1107 *v2710;
    struct s_141f45850_1109 *v2711;
    struct s_141f45850_1110 *v2717;
    struct s_141f45850_1112 *v2718;
    struct class_146567010 *v2724;
    struct s_141f45850_1113 *v2725;
    struct s_141f45850_1114 *v2727;
    struct s_1412b2e90_0 *v2728;
    struct s_141f45850_1115 *v2729;
    struct s_141f45850_1116 *v2732;
    struct s_141f45850_1117 *v2733;
    struct s_141f45850_1119 *v2737;
    struct s_141f45850_1121 *v2738;
    struct class_146567010 *v2743;
    struct s_141f45850_1122 *v2744;
    struct s_141f45850_1123 *v2746;
    struct s_1412b2e90_0 *v2747;
    struct s_141f45850_1124 *v2748;
    struct s_141f45850_1125 *v2751;
    struct s_141f45850_1126 *v2752;
    struct s_141f45850_1128 *v2757;
    struct s_141f45850_1129 *v2760;
    struct s_141f45850_1131 *v2761;
    struct class_146567010 *v2768;
    struct s_141f45850_1133 *v2770;
    struct s_1412b2e90_0 *v2771;
    struct s_141f45850_1134 *v2772;
    struct s_141f45850_1135 *v2775;
    struct s_1412b2e90_0 *v2776;
    struct s_141f45850_1136 *v2777;
    struct s_141f45850_1137 *v2781;
    struct s_141f45850_1138 *v2783;
    struct s_141f45850_1140 *v2784;
    struct s_141f45850_1141 *v2792;
    struct s_141f45850_1143 *v2793;
    struct s_141f45850_1144 *v2801;
    struct s_1412b2e90_0 *v2802;
    struct s_141f45850_1145 *v2803;
    struct s_141f45850_1146 *v2807;
    struct s_141f45850_1148 *v2808;
    struct s_141f45850_1149 *v2815;
    struct s_141f45850_1151 *v2816;
    struct class_146567010 *v2822;
    struct s_141f45850_1153 *v2824;
    struct s_1412b2e90_0 *v2825;
    struct s_141f45850_1154 *v2826;
    struct s_141f45850_1155 *v2829;
    struct s_1412b2e90_0 *v2830;
    struct s_141f45850_1156 *v2831;
    struct s_141f45850_1157 *v2835;
    struct s_141f45850_1158 *v2839;
    struct s_141f45850_1160 *v2840;
    struct s_141f45850_1161 *v2850;
    struct s_141f45850_1163 *v2851;
    struct s_141f45850_1164 *v2859;
    struct s_141f45850_1166 *v2860;
    struct s_141f45850_1167 *v2866;
    struct s_141f45850_1169 *v2867;
    struct s_141c86590_16 *v2874;
    struct s_141f45850_1171 *v2875;
    struct s_141f45850_1173 *v2876;
    struct s_141f45850_1174 *v2884;
    struct s_141f45850_1176 *v2885;
    struct s_141f45850_1177 *v2891;
    struct s_141f45850_1179 *v2892;
    struct s_141f45850_1180 *v2898;
    struct s_141f45850_1182 *v2899;
    struct class_146567010 *v2905;
    struct s_141f45850_1184 *v2907;
    struct s_1412b2e90_0 *v2908;
    struct s_141f45850_1185 *v2909;
    struct s_141f45850_1186 *v2912;
    struct s_1412b2e90_0 *v2913;
    struct s_141f45850_1187 *v2914;
    struct s_141f45850_1188 *v2918;
    struct s_141f45850_1190 *v2922;
    struct s_141f45850_1192 *v2923;
    struct s_141f45850_1193 *v2933;
    struct s_141f45850_1195 *v2934;
    struct s_141f45850_1196 *v2943;
    struct s_141f45850_1198 *v2944;
    struct s_141f45850_1199 *v2953;
    struct s_141f45850_1201 *v2954;
    struct s_141f45850_1202 *v2963;
    struct s_141f45850_1204 *v2964;
    struct s_141f45850_1205 *v2972;
    struct s_141f45850_1207 *v2973;
    struct s_141f45850_1208 *v2980;
    struct s_141f45850_1210 *v2981;
    struct s_141f45850_1211 *v2988;
    struct s_141f45850_1213 *v2989;
    struct class_146567010 *v2994;
    struct s_141f45850_1215 *v2996;
    struct s_141d942e0_0 *v2997;
    struct s_141f45850_1216 *v2998;
    struct s_141f45850_1217 *v3001;
    struct s_141d942e0_0 *v3002;
    struct s_141f45850_1218 *v3003;
    struct s_141f45850_1219 *v3007;
    struct s_141f45850_1221 *v3010;
    struct s_141f45850_1223 *v3011;
    struct s_141f45850_1224 *v3017;
    struct s_141f45850_1226 *v3018;
    struct s_141f45850_1227 *v3025;
    struct s_141f45850_1229 *v3026;
    struct s_141f45850_1230 *v3032;
    struct s_141f45850_1232 *v3033;
    struct s_141f45850_1233 *v3040;
    struct s_141f45850_1235 *v3041;
    struct class_146567010 *v3047;
    struct s_141f45850_1236 *v3048;
    struct s_141f45850_1238 *v3051;
    struct s_141f45850_1240 *v3052;
    struct s_141f45850_1241 *v3060;
    struct s_141f45850_1243 *v3061;
    struct s_141f45850_1244 *v3068;
    struct s_141f45850_1246 *v3069;
    struct s_141f45850_1247 *v3075;
    struct s_141f45850_1249 *v3076;
    struct class_146567010 *v3082;
    struct s_141f45850_1250 *v3083;
    struct s_141f45850_1251 *v3086;
    struct s_141f45850_1253 *v3087;
    struct s_141f45850_1254 *v3095;
    struct s_141f45850_1256 *v3096;
    struct class_146567010 *v3102;
    struct s_141f45850_1258 *v3104;
    struct s_141f45850_1259 *v3106;
    struct s_1412b2e90_0 *v3107;
    struct s_141f45850_1260 *v3108;
    struct s_141f45850_1261 *v3112;
    struct s_141f45850_1263 *v3113;
    struct class_146567010 *v3119;
    struct s_141f45850_1265 *v3121;
    struct s_141f45850_1266 *v3123;
    struct s_141f45850_1268 *v3124;
    struct s_141f45850_1269 *v3131;
    struct s_141f45850_1271 *v3132;
    struct s_141f45850_1272 *v3138;
    struct s_141f45850_1274 *v3139;
    struct class_146567010 *v3145;
    struct s_141f45850_1275 *v3146;
    struct s_1412b2e90_0 *v3147;
    struct s_141f45850_1276 *v3148;
    struct s_141f45850_1277 *v3152;
    struct s_141f45850_1279 *v3155;
    struct s_141f45850_1281 *v3156;
    struct s_141f45850_1282 *v3164;
    struct s_141f45850_1284 *v3165;
    struct class_146567010 *v3171;
    struct s_141f45850_1286 *v3173;
    struct s_1412b2e90_0 *v3174;
    struct s_141f45850_1287 *v3175;
    struct s_141f45850_1288 *v3179;
    struct s_141f45850_1289 *v3181;
    struct s_141f45850_1291 *v3182;
    struct s_141f45850_1292 *v3189;
    struct s_141f45850_1294 *v3190;
    struct s_141f45850_1295 *v3196;
    struct s_141f45850_1297 *v3197;
    struct class_146567010 *v3202;
    struct s_141f45850_1298 *v3203;
    struct s_1412b2e90_0 *v3204;
    struct s_141f45850_1299 *v3205;
    struct s_141f45850_1300 *v3208;
    struct s_141f45850_1301 *v3211;
    struct s_141f45850_1303 *v3212;
    struct s_141f45850_1304 *v3219;
    struct s_141f45850_1306 *v3220;
    struct s_141f45850_1307 *v3227;
    struct s_141f45850_1309 *v3228;
    struct s_141f45850_1310 *v3236;
    struct s_141f45850_1312 *v3237;
    struct s_141f45850_1313 *v3244;
    struct s_141f45850_1315 *v3245;
    struct s_141f45850_1316 *v3253;
    struct s_141f45850_1318 *v3256;
    struct s_141f45850_1319 *v3257;
    struct s_141f45850_1320 *v3258;
    struct s_141f45850_1321 *v3263;
    struct class_146567010 *v3264;
    struct s_141f45850_1322 *v3265;
    struct s_141f45850_1323 *v3268;
    struct s_141f45850_1325 *v3269;
    struct class_146567010 *v3276;
    struct s_141f45850_1326 *v3277;
    struct s_141f45850_1327 *v3279;
    struct s_141f45850_1329 *v3281;
    struct s_1412b2e90_0 *v3282;
    struct s_141f45850_1330 *v3283;
    struct s_141f45850_1331 *v3287;
    struct s_141f45850_1333 *v3288;
    struct s_141f45850_1334 *v3296;
    struct s_141f45850_1336 *v3297;
    struct s_141f45850_1337 *v3303;
    struct s_141f45850_1339 *v3304;
    struct s_141f45850_1341 *v3313;
    struct s_1412b2e90_0 *v3314;
    struct s_141f45850_1342 *v3315;
    struct s_141f45850_1343 *v3319;
    struct s_141f45850_1345 *v3320;
    struct s_141f45850_1346 *v3327;
    struct s_141f45850_1348 *v3328;
    struct s_141f45850_1350 *v3337, *v3339;
    struct class_146567010 *v3340;
    struct s_141f45850_1351 *v3341;
    struct s_141f45850_1353 *v3344;
    struct s_141f45850_1355 *v3345;
    struct s_141f45850_1356 *v3352;
    struct s_141f45850_1358 *v3353;
    struct class_146567010 *v3359;
    struct s_141f45850_1359 *v3360;
    struct s_1412b2e90_0 *v3361;
    struct s_141f45850_1360 *v3362;
    struct s_141f45850_1361 *v3365;
    struct s_141f45850_1362 *v3368;
    struct s_141f45850_1364 *v3369;
    struct s_141f45850_1365 *v3376;
    struct s_141f45850_1367 *v3377;
    struct s_141f45850_1368 *v3384;
    struct s_141f45850_1370 *v3385;
    struct s_141f45850_1371 *v3392;
    struct s_141f45850_1373 *v3393;
    struct class_146567010 *v3399;
    struct s_141f45850_1375 *v3401;
    struct s_1412b2e90_0 *v3402;
    struct s_141f45850_1376 *v3403;
    struct s_141f45850_1377 *v3406;
    struct s_141f45850_1378 *v3409;
    struct s_141f45850_1380 *v3410;
    struct class_146567010 *v3417;
    struct s_141f45850_1381 *v3418;
    struct s_141f45850_1382 *v3419;
    struct s_1412b2e90_0 *v3420;
    struct s_141f45850_1383 *v3421;
    struct s_141f45850_1384 *v3424;
    struct s_141f45850_1386 *v3427;
    struct s_141f45850_1388 *v3428;
    struct s_1412b2e90_0 *v3436;
    struct s_141f45850_1389 *v3439;
    struct s_1412b2e90_0 *v3440;
    struct s_141f45850_1390 *v3441;
    struct s_141f45850_1391 *v3445;
    struct s_141f45850_1393 *v3446;
    struct s_141f45850_1394 *v3453;
    struct s_141f45850_1396 *v3454;
    struct s_141f45850_1397 *v3461;
    struct s_141f45850_1399 *v3462;
    struct class_146567010 *v3467;
    struct s_141f45850_1401 *v3469;
    struct s_141f45850_1402 *v3472;
    struct s_141f45850_1404 *v3473;
    struct s_141f45850_1405 *v3480;
    struct s_141f45850_1407 *v3481;
    struct s_141f45850_1408 *v3487;
    struct s_141f45850_1410 *v3488;
    struct s_141f45850_1412 *v3496;
    struct s_1412b2e90_0 *v3497;
    struct s_141f45850_1413 *v3498;
    struct s_141f45850_1414 *v3501;
    struct s_141f45850_1416 *v3502;
    struct s_141f45850_1417 *v3510;
    struct s_1412b2e90_0 *v3511;
    struct s_141f45850_1418 *v3512;
    struct s_141f45850_1419 *v3515;
    struct s_1412b2e90_0 *v3516;
    struct s_141f45850_1420 *v3517;
    struct s_141f45850_1421 *v3520;
    struct s_1412b2e90_0 *v3522;
    struct s_141f45850_1422 *v3523;
    struct s_1412b2e90_0 *v3524;
    struct s_141f45850_1423 *v3525;
    struct s_141f45850_1424 *v3528;
    struct s_1412b2e90_0 *v3529;
    struct s_141f45850_1425 *v3530;
    struct s_141f45850_1426 *v3533;
    struct s_141f45850_1427 *v3534;
    struct s_141f45850_1428 *v3535;
    struct s_141f45850_1430 *v3543;
    struct s_1412b2e90_0 *v3544;
    struct s_141f45850_1431 *v3545;
    struct s_141f45850_1432 *v3548;
    struct s_1412b2e90_0 *v3549;
    struct s_141f45850_1433 *v3550;
    struct s_141f45850_1434 *v3553;
    struct s_141f45850_1436 *v3554;
    struct s_141f45850_1437 *v3562;
    struct s_1412b2e90_0 *v3563;
    struct s_141f45850_1438 *v3564;
    struct s_141f45850_1439 *v3567;
    struct s_1412b2e90_0 *v3568;
    struct s_141f45850_1440 *v3569;
    struct s_141f45850_1441 *v3572;
    struct s_141f45850_1442 *v3575;
    struct s_141f45850_1444 *v3576;
    struct class_146567010 *v3582;
    struct s_141f45850_1445 *v3583;
    struct s_1412b2e90_0 *v3584;
    struct s_141f45850_1446 *v3585;
    struct s_141f45850_1447 *v3588;
    struct s_141f45850_1448 *v3591;
    struct s_141f45850_1450 *v3592;
    struct s_141f45850_1451 *v3599;
    struct s_141f45850_1453 *v3600;
    struct class_146567010 *v3606;
    struct s_141f45850_1454 *v3608;
    struct s_141f45850_1456 *v3609;
    struct s_141f45850_1457 *v3615;
    struct s_141f45850_1459 *v3616;
    struct s_141f45850_1460 *v3622;
    struct s_141f45850_1462 *v3623;
    struct s_141f45850_1463 *v3629;
    struct s_141f45850_1464 *v3630, *v3632;
    struct class_146567010 *v3633;
    struct s_141f45850_1465 *v3634;
    struct s_1412b2e90_0 *v3635;
    struct s_141f45850_1466 *v3636;
    struct s_141f45850_1467 *v3639;
    struct s_141f45850_1468 *v3642;
    struct s_141f45850_1470 *v3643;
    struct s_141f45850_1471 *v3649;
    struct s_141f45850_1473 *v3650;
    struct s_141f45850_1474 *v3657;
    struct s_141f45850_1476 *v3658;
    struct class_146567010 *v3664;
    struct s_141f45850_1478 *v3666;
    struct s_141f45850_1479 *v3668;
    struct s_141f45850_1480 *v3670;
    struct s_141f45850_1481 *v3671;
    struct s_141f45850_1482 *v3672;
    struct s_141f45850_1483 *v3679;
    struct class_146567010 *v3680;
    struct s_141f45850_1485 *v3682;
    struct s_141f45850_1486 *v3684;
    struct s_141f45850_1487 *v3686;
    struct s_141f45850_1488 *v3687;
    struct s_141f45850_1489 *v3688;
    struct s_141f45850_1490 *v3694;
    struct s_141f45850_1491 *v3695;
    struct s_141f45850_1493 *v3696;
    struct class_146567010 *v3702;
    struct s_141f45850_1495 *v3704;
    struct s_141f45850_1496 *v3707;
    struct s_141f45850_1498 *v3708;
    struct s_141f45850_1499 *v3714;
    struct s_141f45850_1501 *v3715;
    struct s_141f45850_1502 *v3722;
    struct s_141f45850_1504 *v3723;
    struct class_146567010 *v3729;
    struct s_141f45850_1506 *v3731;
    struct s_141f45850_1507 *v3734;
    struct s_141f45850_1508 *v3735;
    struct s_141f45850_1509 *v3736;
    struct s_141f45850_1510 *v3742;
    struct s_141f45850_1513 *v3746;
    struct s_141f45850_1515 *v3747;
    struct s_141f45850_1516 *v3753;
    struct s_141f45850_1518 *v3754;
    struct s_141f45850_1519 *v3760;
    struct s_141f45850_1521 *v3761;
    struct s_141f45850_1523 *v3768, *v3770;
    struct s_141f45850_1524 *v3771;
    struct s_141f45850_1526 *v3773, *v3775;
    struct s_141f45850_1527 *v3778;
    struct s_1412b2e90_0 *v3779;
    struct s_141f45850_1528 *v3780;
    struct s_141f45850_1529 *v3783;
    struct s_1412b2e90_0 *v3784;
    struct s_141f45850_1530 *v3785;
    struct s_141f45850_1531 *v3788;
    struct s_141f45850_1533 *v3789;
    struct class_146567010 *v3794;
    struct s_141f45850_1534 *v3795;
    struct s_1412b2e90_0 *v3796;
    struct s_141f45850_1535 *v3797;
    struct s_141f45850_1536 *v3800;
    struct s_1412b2e90_0 *v3801;
    struct s_141f45850_1537 *v3802;
    struct s_141f45850_1538 *v3805;
    struct s_141f45850_1539 *v3809;
    struct s_141f45850_1541 *v3810;
    struct s_141f45850_1542 *v3818;
    struct s_141f45850_1544 *v3819;
    struct s_141f45850_1545 *v3826;
    struct s_141f45850_1547 *v3827;
    struct class_146567010 *v3832;
    struct s_141f45850_1548 *v3833;
    struct s_1412b2e90_0 *v3834;
    struct s_141f45850_1549 *v3835;
    struct s_141f45850_1550 *v3838;
    struct s_141f45850_1551 *v3840;
    struct s_141f45850_1553 *v3841;
    struct s_141f45850_1555 *v3849, *v3851;
    struct class_146567010 *v3852;
    struct s_141f45850_1556 *v3854;
    struct s_141f45850_1557 *v3856;
    struct s_141f45850_1558 *v3859;
    struct s_141f45850_1560 *v3860;
    struct s_141f45850_1561 *v3870;
    struct s_141f45850_1563 *v3871;
    struct s_141f45850_1564 *v3879;
    struct s_141f45850_1566 *v3880;
    struct s_141f45850_1567 *v3888;
    struct s_141f45850_1569 *v3889;
    struct s_141f45850_1570 *v3898;
    struct s_141f45850_1572 *v3899;
    struct s_141f45850_1573 *v3908;
    struct s_141f45850_1575 *v3909;
    struct s_141f45850_1576 *v3918;
    struct s_141f45850_1578 *v3919;
    struct s_141f45850_1579 *v3926;
    struct s_141f45850_1581 *v3927;
    struct s_141f45850_1582 *v3933;
    struct s_141f45850_1584 *v3934;
    struct s_141f45850_1585 *v3941;
    struct s_141f45850_1587 *v3942;
    struct s_141f45850_1588 *v3950;
    struct s_141f45850_1590 *v3951;
    struct s_141f45850_1591 *v3958;
    struct s_141f45850_1593 *v3959;
    struct s_141f45850_1594 *v3965;
    struct s_141f45850_1596 *v3966;
    struct s_141f45850_1597 *v3972;
    struct s_141f45850_1599 *v3973;
    struct s_141f45850_1600 *v3980;
    struct s_141f45850_1602 *v3981;
    struct s_141f45850_1603 *v3987;
    struct s_141f45850_1605 *v3988;
    struct s_141f45850_1606 *v3994;
    struct s_141f45850_1608 *v3995;
    struct s_141f45850_1609 *v4001;
    struct s_141f45850_1611 *v4002;
    struct s_141f45850_1612 *v4008;
    struct s_141f45850_1614 *v4009;
    struct s_141f45850_1615 *v4016;
    struct s_141f45850_1617 *v4017;
    struct s_141f45850_1618 *v4023;
    struct s_141f45850_1620 *v4024;
    struct s_141f45850_1621 *v4033;
    struct s_141d689a0_0 *v4034;
    struct s_141f45850_1622 *v4035;
    struct s_141f45850_1623 *v4039;
    struct s_141d689a0_0 *v4040;
    struct s_141f45850_1624 *v4041;
    struct s_141f45850_1625 *v4044;
    struct s_141f45850_1626 *v4045;
    struct s_141d689a0_0 *v4046;
    struct s_141f45850_1627 *v4047;
    struct s_141f45850_1628 *v4053;
    struct s_141f45850_1630 *v4054;
    struct s_141f45850_1631 *v4064;
    struct s_141f45850_1632 *v4066;
    struct s_141f45850_1634 *v4075;
    struct s_141d689a0_0 *v4076;
    struct s_141f45850_1635 *v4077;
    struct s_141f45850_1636 *v4081, *v4082;
    struct s_141f45850_1638 *v4083;
    struct class_146567010 *v4091;
    struct s_141f45850_1639 *v4092;
    struct s_141d689a0_0 *v4093;
    struct s_141f45850_1640 *v4094;
    struct s_141f45850_1641 *v4097;
    struct s_141d689a0_0 *v4098;
    struct s_141f45850_1642 *v4099;
    struct s_141f45850_1643 *v4102;
    struct s_141f45850_1644 *v4104;
    struct s_141f45850_1645 *v4105;
    struct s_141f45850_1646 *v4106;
    struct s_141f45850_1648 *v4114;
    struct s_141d689a0_0 *v4115;
    struct s_141f45850_1649 *v4116;
    struct s_141f45850_1651 *v4123;
    struct s_141d689a0_0 *v4124;
    struct s_141f45850_1652 *v4125;
    struct s_141f45850_1653 *v4129;
    struct s_141d689a0_0 *v4130;
    struct s_141f45850_1654 *v4131;
    struct s_141f45850_1655 *v4135;
    struct s_141d689a0_0 *v4136;
    struct s_141f45850_1656 *v4137;
    struct s_141f45850_1657 *v4140;
    struct s_141f45850_1659 *v4141;
    struct s_141f45850_1660 *v4149;
    struct s_141d689a0_0 *v4150;
    struct s_141f45850_1661 *v4151;
    struct s_141f45850_1662 *v4154;
    struct s_141d689a0_0 *v4155;
    struct s_141f45850_1663 *v4156;
    struct s_141f45850_1664 *v4159;
    struct s_141d689a0_0 *v4160;
    struct s_141f45850_1665 *v4161;
    struct s_141f45850_1666 *v4167;
    struct s_141d689a0_0 *v4168;
    struct s_141f45850_1667 *v4169;
    struct s_141f45850_1669 *v4174;
    struct s_141d689a0_0 *v4175;
    struct s_141f45850_1670 *v4176;
    struct s_141f45850_1672 *v4181;
    struct s_141d689a0_0 *v4182;
    struct s_141f45850_1673 *v4183;
    struct s_141f45850_1674 *v4187;
    struct s_141d689a0_0 *v4188;
    struct s_141f45850_1675 *v4189;
    struct s_141f45850_1676 *v4193;
    struct s_141d689a0_0 *v4194;
    struct s_141f45850_1677 *v4195;
    struct s_141f45850_1678 *v4201;
    struct s_141f45850_1680 *v4202;
    struct s_141f45850_1681 *v4208;
    struct s_141f45850_1683 *v4209;
    struct s_141f45850_1684 *v4218;
    struct s_141f45850_1686 *v4219;
    struct s_141f45850_1687 *v4227;
    struct s_141f45850_1689 *v4228;
    struct s_141f45850_1690 *v4235;
    struct s_141f45850_1692 *v4236;
    struct s_141f45850_1693 *v4244;
    struct s_141f45850_1695 *v4245;
    struct s_141f45850_1696 *v4251;
    struct s_141f45850_1698 *v4252;
    struct s_141f45850_1699 *v4258;
    struct s_141f45850_1701 *v4259;
    struct s_141f45850_1702 *v4265;
    struct s_141f45850_1704 *v4266;
    struct s_141f45850_1705 *v4271;
    struct s_141f45850_1707 *v4272;
    struct s_141f45850_1708 *v4278;
    struct s_141f45850_1710 *v4279;
    struct s_141f45850_1711 *v4285;
    struct s_141f45850_1713 *v4286;
    struct s_141f45850_1714 *v4292;
    struct s_141f45850_1716 *v4293;
    struct s_141f45850_1717 *v4299;
    struct s_141f45850_1719 *v4300;
    struct s_141f45850_1721 *v4307, *v4309;
    struct s_141f45850_1722 *v4311;
    struct s_141f45850_1724 *v4312;
    struct s_141f45850_1725 *v4318;
    struct s_141f45850_1727 *v4319;
    struct s_141f45850_1729 *v4326, *v4328;
    struct s_141f45850_1730 *v4329;
    struct s_141f45850_1732 *v4330;
    struct class_146567010 *v4336;
    struct s_141f45850_1733 *v4337;
    struct s_141f45850_1734 *v4339;
    struct s_141f45850_1735 *v4341;
    struct s_141f45850_1737 *v4343;
    struct s_141f45850_1738 *v4345;
    struct s_141f45850_1740 *v4346;
    struct s_141f45850_1741 *v4353;
    struct s_141f45850_1743 *v4354;
    struct s_141f45850_1745 *v4362;
    struct s_141f45850_1747 *v4363;
    struct s_141f45850_1749 *v4372;
    struct s_141f45850_1751 *v4373;
    struct s_141f45850_1752 *v4380;
    struct s_141f45850_1754 *v4381;
    struct s_141f45850_1756 *v4389;
    struct s_141f45850_1758 *v4390;
    struct s_141f45850_1759 *v4396;
    struct s_141f45850_1761 *v4397;
    struct s_141f45850_1762 *v4403;
    struct s_141f45850_1764 *v4404;
    struct class_146567010 *v4410;
    struct s_141f45850_1765 *v4411;
    struct s_141f45850_1766 *v4413;
    struct s_141f45850_1768 *v4414;
    struct s_141f45850_1769 *v4420;
    struct s_141f45850_1771 *v4421;
    struct class_146567010 *v4427;
    struct s_141f45850_1772 *v4428;
    struct s_141f45850_1773 *v4430;
    struct s_141f45850_1775 *v4431;
    struct s_141f45850_1776 *v4437;
    struct s_141f45850_1778 *v4438;
    struct s_141f45850_1779 *v4444;
    struct s_141f45850_1780 *v4445, *v4447;
    struct class_146567010 *v4448;
    struct s_141f45850_1781 *v4449;
    struct s_1419ce2c0_0 *v4451;
    struct s_141f45850_1782 *v4452;
    struct s_141f45850_1784 *v4454;
    struct s_141f45850_1785 *v4455;
    struct s_141f45850_1787 *v4457;
    struct s_141f45850_1789 *v4460;
    struct s_141f45850_1791 *v4461;
    struct s_141f45850_1792 *v4467;
    struct s_141f45850_1794 *v4468;
    struct s_141f45850_1795 *v4474;
    struct s_141f45850_1797 *v4475;
    struct s_141f45850_1799 *v4484, *v4486;
    struct s_141f45850_1800 *v4488;
    struct s_141f45850_1802 *v4489;
    struct s_141f45850_1803 *v4495;
    struct s_141f45850_1805 *v4496;
    struct s_141f45850_1806 *v4502;
    struct s_141f45850_1808 *v4503;
    struct class_146567010 *v4510;
    uint64_t local_848;
    uint64_t local_840;
    uint8_t local_831[129];
    uint8_t local_7b0[208];
    uint64_t local_6e0;
    uint64_t local_6d8;
    uint8_t local_6d0[24];
    uint64_t local_6b8;
    uint64_t local_6b0;
    uint64_t local_6a8;
    uint8_t local_6a0[32];
    uint8_t local_680[32];
    uint8_t local_660[32];
    uint8_t local_640[32];
    uint8_t local_620[32];
    uint8_t local_600[32];
    uint8_t local_5e0[32];
    uint8_t local_5c0[32];
    uint8_t local_5a0[32];
    uint8_t local_580[32];
    uint8_t local_560[32];
    uint8_t local_540[32];
    uint8_t local_520[32];
    uint8_t local_500[32];
    uint8_t local_4e0[32];
    uint8_t local_4c0[32];
    uint8_t local_4a0[32];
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

    self->f0x6f4_32 = self->f0x3c_32;
    v1 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(self)), 0x637ffc2f);
    v2 = self->f0x3c_32;
    *(ptr_u *)&local_7b0[24] = v1;
    self->f0x6f8_32 = v2;
    v3 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(self)), 0x50cae6be);
    v4 = self->f0x3c_32;
    *(ptr_u *)&local_7b0[96] = v3;
    self->f0x6fc_32 = v4;
    v5 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(self)), 0x2b57de34);
    v6 = self->f0x3c_32;
    *(ptr_u *)&local_7b0[112] = v5;
    self->f0x704_32 = v6;
    v7 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(self)), 0x16bced43);
    v8 = self->f0x3c_32;
    *(ptr_u *)&local_831[73] = v7;
    self->f0x708_32 = v8;
    v9 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(self)), 0x34b5414f);
    v10 = self->f0x3c_32;
    *(ptr_u *)&local_831[25] = v9;
    self->f0x70c_32 = v10;
    v11 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(self)), 0xb5108baa);
    v12 = self->f0x3c_32;
    *(ptr_u *)&local_831[121] = v11;
    self->f0x710_32 = v12;
    *(uint64_u *)&local_831[65] = ((uint64_u)(sub_141d07dd0(((struct s_140141730_0 *)(self)), 0x8a78a410)));
    *(ptr_u *)local_60 = local_7b0;
    *(ptr_u *)&local_60[8] = (void *)sub_140a1b140;
    *(ptr_u *)&local_60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0x527b1ad1, 0);
    v13 = self->f0x3c_32;
    v14 = (void *)self->f0x40_64;
    *(ptr_u *)&local_831[1] = self;
    v15 = v13 - 1;
    v16 = ((struct s_141f45850_32 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3))));
    v17 = (struct s_141f45850_34 *)sub_144f2e340(((void *)(*(uint64_u *)(v16->f0x80_64 + 32))), v16->f0x88_32);
    v18 = v17->f0xf08_16;
    v19 = (void *)v17->f0xf00_64;
    local_848 = (uint64_t)&self->f0x3c_32;
    if (v18 != v17->f0xf0a_16) {
        v20 = v18;
        v21 = v19;
        v22 = ((char *)((void *)self)) + 60;
    } else {
        v21 = (void *)sub_144d9c140(8, ((uint64_t)v18 << 3) + 32);
        if (v18 != 0) {
            memcpy(v21, v19, (uint32_t)v18 << 3);
        }
        if (v19 != NULL) {
            sub_144d9c130(((uint64_t)(v19)));
        }
        v17->f0xf0a_16 = v18 + 4;
        v22 = (void *)local_848;
        v17->f0xf00_64 = (uint64_t)v21;
        v20 = v17->f0xf08_16;
        v15 = *(uint32_u *)v22 - 1;
    }
    v23 = *(uint64_u *)&local_7b0[96];
    v17->f0xf08_16 = v20 + 1;
    *(uint64_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v20 << 3)) = v23;
    v16->f0xf6_8 = 1;
    v24 = *(uint64_u *)(self->f0x40_64 + (v15 << 3)) + 232;
    v25 = ((struct s_1401457e0_40 *)(*(ptr_u *)v24));
    if (v25 != NULL) {
        v26 = v25->f0x60_64;
        if (v26 != 0) {
            ((fn_t)v26)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 104);
    }
    local_840 = (uint64_t)&self->f0x40_64;
    v27 = (struct s_141f45850_36 *)sub_144f97130(104);
    if (v27 != NULL) {
        v27->f0x50_64 = (uint64_t)sub_1402e5160;
        v27->f0x58_64 = (uint64_t)sub_140004380;
        v27->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v24 = v27;
    v28 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v29 = (struct s_14588a820_0 *)sub_14588a7a0(((struct s_140141730_0 *)(v28)));
    *(ptr_u *)&local_831[33] = v29;
    sub_145eb5b20(v29);
    *(ptr_u *)local_80 = local_7b0;
    *(ptr_u *)&local_80[8] = (void *)sub_140ecc1a0;
    *(ptr_u *)&local_80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    *(uint64_u *)&local_831[57] = ((uint64_u)(sub_141c86590(local_80, 0xe99b414a, 0)));
    sub_141794930(0);
    *(ptr_u *)local_a0 = local_7b0;
    *(ptr_u *)&local_a0[8] = (void *)sub_14086ef90;
    *(ptr_u *)&local_a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_831[17] = ((uint64_u)(sub_141c86590(local_a0, 0x39bcdc9b, 0)));
    sub_141794930(0);
    v30 = v28->f0x3c_32 - 1;
    v31 = ((struct s_141f45850_37 *)(*(ptr_u *)(v28->f0x40_64 + (v30 << 3))));
    v32 = (struct s_141f45850_39 *)sub_144f2e340(((void *)(*(uint64_u *)(v31->f0x80_64 + 32))), v31->f0x88_32);
    v33 = v32->f0xf08_16;
    v34 = (void *)v32->f0xf00_64;
    if (v33 != v32->f0xf0a_16) {
        v35 = v33;
        v36 = v34;
    } else {
        v36 = (void *)sub_144d9c140(8, ((uint64_t)v33 << 3) + 32);
        if (v33 != 0) {
            memcpy(v36, v34, (uint32_t)v33 << 3);
        }
        if (v34 != NULL) {
            sub_144d9c130(((uint64_t)(v34)));
        }
        v32->f0xf0a_16 = v33 + 4;
        v32->f0xf00_64 = (uint64_t)v36;
        v35 = v32->f0xf08_16;
        v30 = *(uint32_u *)v22 - 1;
    }
    v37 = *(uint64_u *)&local_7b0[96];
    v38 = (void *)local_840;
    v32->f0xf08_16 = v35 + 1;
    *(uint64_u *)(((char *)(v36)) + ((uint64_t)(uint16_t)v35 << 3)) = v37;
    v31->f0xf6_8 = 1;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v38 + (v30 << 3)) + 244) = 1;
    sub_141c864b0();
    sub_1412ec180(121, 1, 1);
    *(ptr_u *)local_c0 = local_7b0;
    *(ptr_u *)&local_c0[8] = (void *)sub_1407643b0;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_831[9] = ((uint64_u)(sub_141c86590(local_c0, 0x1c94e63c, 0)));
    sub_141794930(0);
    v39 = *(uint32_u *)v22 - 1;
    v40 = ((struct s_141f45850_41 *)(*(ptr_u *)(*(uint64_u *)v38 + (v39 << 3))));
    v41 = (struct s_141f45850_43 *)sub_144f2e340(((void *)(*(uint64_u *)(v40->f0x80_64 + 32))), v40->f0x88_32);
    v42 = v41->f0xf08_16;
    v43 = (void *)v41->f0xf00_64;
    if (v42 != v41->f0xf0a_16) {
        v44 = v42;
        v45 = v43;
    } else {
        v45 = (void *)sub_144d9c140(8, ((uint64_t)v42 << 3) + 32);
        if (v42 != 0) {
            memcpy(v45, v43, (uint32_t)v42 << 3);
        }
        if (v43 != NULL) {
            sub_144d9c130(((uint64_t)(v43)));
        }
        v41->f0xf0a_16 = v42 + 4;
        v41->f0xf00_64 = (uint64_t)v45;
        v44 = v41->f0xf08_16;
        v39 = *(uint32_u *)v22 - 1;
    }
    v46 = *(uint64_u *)&local_831[57];
    v41->f0xf08_16 = v44 + 1;
    *(uint64_u *)(((char *)(v45)) + ((uint64_t)(uint16_t)v44 << 3)) = v46;
    v47 = (void *)local_840;
    v40->f0xf6_8 = 1;
    v48 = ((struct s_141f45850_44 *)(*(ptr_u *)(*(uint64_u *)v47 + (v39 << 3))));
    v49 = (struct s_141f45850_46 *)sub_144f2e340(((void *)(*(uint64_u *)(v48->f0x80_64 + 32))), v48->f0x88_32);
    v50 = v49->f0xf08_16;
    v51 = (void *)v49->f0xf00_64;
    if (v50 != v49->f0xf0a_16) {
        v52 = v50;
        v53 = v51;
    } else {
        v53 = (void *)sub_144d9c140(8, ((uint64_t)v50 << 3) + 32);
        if (v50 != 0) {
            memcpy(v53, v51, (uint32_t)v50 << 3);
        }
        if (v51 != NULL) {
            sub_144d9c130(((uint64_t)(v51)));
        }
        v49->f0xf0a_16 = v50 + 4;
        v49->f0xf00_64 = (uint64_t)v53;
        v52 = v49->f0xf08_16;
        v39 = *(uint32_u *)v22 - 1;
    }
    v54 = *(uint64_u *)&local_831[17];
    v55 = (void *)local_840;
    v49->f0xf08_16 = v52 + 1;
    *(uint64_u *)(((char *)(v53)) + ((uint64_t)(uint16_t)v52 << 3)) = v54;
    v48->f0xf6_8 = 1;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v55 + (v39 << 3)) + 244) = 1;
    *(ptr_u *)local_e0 = local_7b0;
    *(ptr_u *)&local_e0[8] = (void *)sub_140cdd060;
    *(ptr_u *)&local_e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_831[49] = ((uint64_u)(sub_141c86590(local_e0, 0x6eb55b67, 0)));
    sub_141794930(0);
    sub_141c864b0();
    v56 = *(uint64_u *)(*(uint64_u *)v55 + ((uint64_t)(*(uint32_u *)v22 - 1) << 3)) + 216;
    *(uint32_u *)v56 = *(uint32_u *)v56 | 0x4000;
    sub_143fb4c20(((struct s_14179e3c0_0 *)(sub_141d3f780(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 1, 0);
    v57 = *(uint64_u *)(*(uint64_u *)v55 + ((uint64_t)(*(uint32_u *)v22 - 1) << 3));
    sub_141794930(0);
    v58 = *(uint32_u *)v22 - 1;
    v59 = ((struct s_141f45850_49 *)(*(ptr_u *)(*(uint64_u *)v55 + (v58 << 3))));
    v60 = (struct s_141f45850_51 *)sub_144f2e340(((void *)(*(uint64_u *)(v59->f0x80_64 + 32))), v59->f0x88_32);
    v61 = v60->f0xf08_16;
    v62 = (void *)v60->f0xf00_64;
    if (v61 != v60->f0xf0a_16) {
        v63 = v61;
        v64 = v62;
    } else {
        v64 = (void *)sub_144d9c140(8, ((uint64_t)v61 << 3) + 32);
        if (v61 != 0) {
            memcpy(v64, v62, (uint32_t)v61 << 3);
        }
        if (v62 != NULL) {
            sub_144d9c130(((uint64_t)(v62)));
        }
        v65 = (void *)local_848;
        v60->f0xf0a_16 = v61 + 4;
        v60->f0xf00_64 = (uint64_t)v64;
        v63 = v60->f0xf08_16;
        v58 = *(uint32_u *)v65 - 1;
    }
    v66 = *(uint64_u *)&local_831[49];
    v60->f0xf08_16 = v63 + 1;
    *(uint64_u *)(((char *)(v64)) + ((uint64_t)(uint16_t)v63 << 3)) = v66;
    v67 = (void *)local_840;
    v59->f0xf6_8 = 1;
    v68 = ((struct s_141f45850_52 *)(*(ptr_u *)(*(uint64_u *)v67 + (v58 << 3))));
    v69 = (struct s_141f45850_54 *)sub_144f2e340(((void *)(*(uint64_u *)(v68->f0x80_64 + 32))), v68->f0x88_32);
    v70 = v69->f0xf08_16;
    v71 = (void *)v69->f0xf00_64;
    if (v70 != v69->f0xf0a_16) {
        v72 = v70;
        v73 = v71;
    } else {
        v73 = (void *)sub_144d9c140(8, ((uint64_t)v70 << 3) + 32);
        if (v70 != 0) {
            memcpy(v73, v71, (uint32_t)v70 << 3);
        }
        if (v71 != NULL) {
            sub_144d9c130(((uint64_t)(v71)));
        }
        v69->f0xf0a_16 = v70 + 4;
        v69->f0xf00_64 = (uint64_t)v73;
        v72 = v69->f0xf08_16;
    }
    v74 = *(uint64_u *)&local_831[9];
    v69->f0xf08_16 = v72 + 1;
    *(uint64_u *)(((char *)(v73)) + ((uint64_t)(uint16_t)v72 << 3)) = v74;
    v68->f0xf6_8 = 1;
    v75 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v76 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v75->f0x2b0_64 + ((uint64_t)(v75->f0x2ac_32 - 1) << 3))));
    v77 = ((char *)((void *)v76)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v77)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v76->f0x160_64)), ((struct class_1461fd800 *)(v77)));
    v76->f0x197_8 = 1;
    v76->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(v75->f0x2b0_64 + ((uint64_t)(v75->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_143f69dc0(v75, 184);
    sub_143fb4c30(((struct s_14179e3c0_0 *)(sub_141d3f780(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    sub_141794930(0);
    v78 = *(ptr_u *)(v75->f0x40_64 + ((uint64_t)(v75->f0x3c_32 - 1) << 3));
    *(uint8_t *)(((char *)(v78)) + 116) = 6;
    *(uint8_t *)(((char *)(v78)) + 200) = 6;
    *(uint8_t *)(((char *)(v78)) + 244) = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v75->f0x2b0_64 + ((uint64_t)(v75->f0x2ac_32 - 1) << 3)))), 1);
    v79 = ((struct s_141f128f0_33 *)(*(ptr_u *)(v75->f0x2b0_64 + ((uint64_t)(v75->f0x2ac_32 - 1) << 3))));
    v80 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_831[33]));
    v79->f0x110_32 = 16;
    sub_145c8e970(v80, ((struct s_1419ce2c0_1 *)(v79)), 0);
    v81 = v57 == 0;
    if (!v81) {
        v82 = ((struct s_141f45850_58 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(*(uint32_u *)local_848 - 1) << 3))));
        v83 = (struct s_141f45850_60 *)sub_144f2e340(((void *)(*(uint64_u *)(v82->f0x80_64 + 32))), v82->f0x88_32);
        v84 = v83->f0xf08_16;
        v85 = (void *)v83->f0xf00_64;
        if (v84 != v83->f0xf0a_16) {
            v86 = v84;
            v87 = v85;
        } else {
            v87 = (void *)sub_144d9c140(8, ((uint64_t)v84 << 3) + 32);
            if (v84 != 0) {
                memcpy(v87, v85, (uint32_t)v84 << 3);
            }
            if (v85 != NULL) {
                sub_144d9c130(((uint64_t)(v85)));
            }
            v83->f0xf0a_16 = v84 + 4;
            v83->f0xf00_64 = (uint64_t)v87;
            v86 = v83->f0xf08_16;
        }
        v83->f0xf08_16 = v86 + 1;
        *(uint64_u *)(((char *)(v87)) + ((uint64_t)(uint16_t)v86 << 3)) = v57;
        v82->f0xf6_8 = 1;
    }
    v88 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v89 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v88->f0x2b0_64 + ((uint64_t)(v88->f0x2ac_32 - 1) << 3))));
    v90 = ((char *)((void *)v89)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v90)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v89->f0x160_64)), ((struct class_1461fd800 *)(v90)));
    v89->f0x197_8 = 1;
    v89->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(v88->f0x2b0_64 + ((uint64_t)(v88->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_143f69dc0(v88, 162);
    sub_1412ec180(0, 0, 1);
    sub_1412ec180(226, 0, 1);
    sub_1412ec180(121, 0, 1);
    v91 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    *(uint64_u *)&local_831[41] = *(uint64_u *)(v88->f0x40_64 + ((uint64_t)(v88->f0x3c_32 - 1) << 3));
    sub_143fb4c40(((struct s_14179e3c0_0 *)(sub_145d9a950(v91))));
    sub_141c864b0();
    sub_1412ec470(244);
    sub_1412ec180(244, 0, 0);
    sub_141794930(0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v88->f0x2b0_64 + ((uint64_t)(v88->f0x2ac_32 - 1) << 3)))), 1);
    v92 = ((struct s_140147100_32 *)(*(ptr_u *)(v88->f0x2b0_64 + ((uint64_t)(v88->f0x2ac_32 - 1) << 3))));
    v92->f0x110_32 = 16;
    sub_14257f7f0(((struct s_14257f7f0_0 *)(v92)));
    v93 = ((struct s_141f45850_64 *)(*(ptr_u *)(v88->f0x2b0_64 + ((uint64_t)(v88->f0x2ac_32 - 1) << 3))));
    v94 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_831[33]));
    v93->f0x118_8 = 4;
    sub_145ddd610(v94, ((struct s_1419ce2c0_1 *)(v93)));
    v95 = v88->f0x3c_32;
    v96 = ((struct s_141f45850_65 *)(*(ptr_u *)(v88->f0x40_64 + ((uint64_t)(v95 - 1) << 3))));
    v97 = (struct s_141f45850_67 *)sub_144f2e340(((void *)(*(uint64_u *)(v96->f0x80_64 + 32))), v96->f0x88_32);
    v98 = v97->f0xf08_16;
    v99 = (void *)v97->f0xf00_64;
    if (v98 != v97->f0xf0a_16) {
        v100 = v98;
        v101 = v99;
        v102 = v95;
    } else {
        v101 = (void *)sub_144d9c140(8, ((uint64_t)v98 << 3) + 32);
        if (v98 != 0) {
            memcpy(v101, v99, (uint32_t)v98 << 3);
        }
        if (v99 != NULL) {
            sub_144d9c130(((uint64_t)(v99)));
        }
        v103 = (void *)local_848;
        v97->f0xf0a_16 = v98 + 4;
        v97->f0xf00_64 = (uint64_t)v101;
        v100 = v97->f0xf08_16;
        v102 = *(uint32_u *)v103;
    }
    v104 = *(uint64_u *)&local_831[73];
    v97->f0xf08_16 = v100 + 1;
    *(uint64_u *)(((char *)(v101)) + ((uint64_t)(uint16_t)v100 << 3)) = v104;
    v96->f0xf6_8 = 1;
    if (!v81) {
        v105 = ((struct s_141f45850_68 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v102 - 1) << 3))));
        v106 = (struct s_141f45850_70 *)sub_144f2e340(((void *)(*(uint64_u *)(v105->f0x80_64 + 32))), v105->f0x88_32);
        v107 = v106->f0xf08_16;
        v108 = (void *)v106->f0xf00_64;
        if (v107 != v106->f0xf0a_16) {
            v109 = v107;
            v110 = v108;
        } else {
            v110 = (void *)sub_144d9c140(8, ((uint64_t)v107 << 3) + 32);
            if (v107 != 0) {
                memcpy(v110, v108, (uint32_t)v107 << 3);
            }
            if (v108 != NULL) {
                sub_144d9c130(((uint64_t)(v108)));
            }
            v111 = (void *)local_848;
            v106->f0xf0a_16 = v107 + 4;
            v106->f0xf00_64 = (uint64_t)v110;
            v109 = v106->f0xf08_16;
            v102 = *(uint32_u *)v111;
        }
        v106->f0xf08_16 = v109 + 1;
        *(uint64_u *)(((char *)(v110)) + ((uint64_t)(uint16_t)v109 << 3)) = v57;
        v105->f0xf6_8 = 1;
    }
    v112 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v113 = (void *)local_840;
    v114 = (void *)v112->f0x2b0_64;
    *(uint64_u *)&local_831[105] = *(uint64_u *)(v112->f0x40_64 + ((uint64_t)((uint32_t)v102 - 1) << 3));
    v115 = ((struct s_141f45850_71 *)(*(ptr_u *)(((char *)(v114)) + ((uint64_t)(v112->f0x2ac_32 - 1) << 3))));
    v116 = ((char *)((void *)v115)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v116)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v115->f0x160_64)), ((struct class_1461fd800 *)(v116)));
    v115->f0x197_8 = 1;
    v115->f0x195_8 = 0;
    sub_143f69dc0(v112, 111);
    sub_1412ec180(22, 0, 1);
    sub_1412ec180(121, 1, 1);
    sub_1412ec180(229, 0, 1);
    sub_1412ec180(247, 0, 1);
    sub_1412ec180(254, 0, 1);
    sub_1412ec180(290, 0, 1);
    v117 = *(uint64_u *)(v112->f0x40_64 + ((uint64_t)(v112->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v117 = *(uint32_u *)v117 | 0x400;
    sub_145cb1100(((struct s_140147100_32 *)(v112)));
    sub_143fb4c50(((struct s_14179e3c0_0 *)(sub_145d9a950(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(244);
    sub_1412ec180(244, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v112->f0x2b0_64 + ((uint64_t)(v112->f0x2ac_32 - 1) << 3)))), 1);
    v118 = (void *)local_848;
    v119 = *(uint64_u *)&local_831[41];
    *(uint32_u *)(*(uint64_u *)(v112->f0x2b0_64 + ((uint64_t)(v112->f0x2ac_32 - 1) << 3)) + 272) = 16;
    v120 = v112->f0x3c_32;
    if (v119 == 0) {
        v121 = v120;
    } else {
        v122 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)v113 + ((uint64_t)(v120 - 1) << 3))));
        v123 = (struct s_141f45850_76 *)sub_144f2e340(((void *)(*(uint64_u *)(v122->f0x80_64 + 32))), v122->f0x88_32);
        v124 = v123->f0xf08_16;
        v125 = (void *)v123->f0xf00_64;
        if (v124 != v123->f0xf0a_16) {
            v126 = v124;
            v127 = v125;
            v121 = v120;
        } else {
            v127 = (void *)sub_144d9c140(8, ((uint64_t)v124 << 3) + 32);
            if (v124 != 0) {
                memcpy(v127, v125, (uint32_t)v124 << 3);
            }
            if (v125 != NULL) {
                sub_144d9c130(((uint64_t)(v125)));
            }
            v123->f0xf0a_16 = v124 + 4;
            v123->f0xf00_64 = (uint64_t)v127;
            v126 = v123->f0xf08_16;
            v121 = *(uint32_u *)v118;
        }
        v128 = *(uint64_u *)&local_831[41];
        v123->f0xf08_16 = v126 + 1;
        *(uint64_u *)(((char *)(v127)) + ((uint64_t)(uint16_t)v126 << 3)) = v128;
        v122->f0xf6_8 = 1;
        v113 = (void *)local_840;
    }
    if (*(uint64_u *)&local_831[105] != 0) {
        v129 = ((struct s_141f45850_77 *)(*(ptr_u *)(*(uint64_u *)v113 + ((uint64_t)(uint32_t)(v121 - 1) << 3))));
        v130 = (struct s_141f45850_79 *)sub_144f2e340(((void *)(*(uint64_u *)(v129->f0x80_64 + 32))), v129->f0x88_32);
        v131 = v130->f0xf08_16;
        v132 = (void *)v130->f0xf00_64;
        if (v131 != v130->f0xf0a_16) {
            v133 = v131;
            v134 = v132;
        } else {
            v134 = (void *)sub_144d9c140(8, ((uint64_t)v131 << 3) + 32);
            if (v131 != 0) {
                memcpy(v134, v132, (uint32_t)v131 << 3);
            }
            if (v132 != NULL) {
                sub_144d9c130(((uint64_t)(v132)));
            }
            v130->f0xf0a_16 = v131 + 4;
            v130->f0xf00_64 = (uint64_t)v134;
            v133 = v130->f0xf08_16;
            v121 = *(uint32_u *)v118;
        }
        v135 = *(uint64_u *)&local_831[105];
        v130->f0xf08_16 = v133 + 1;
        *(uint64_u *)(((char *)(v134)) + ((uint64_t)(uint16_t)v133 << 3)) = v135;
        v129->f0xf6_8 = 1;
    }
    v136 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v137 = (void *)v136->f0x2b0_64;
    *(uint64_u *)&local_7b0[160] = *(uint64_u *)(v136->f0x40_64 + ((uint64_t)((uint32_t)v121 - 1) << 3));
    v138 = ((struct s_141f128f0_278 *)(*(ptr_u *)(((char *)(v137)) + ((uint64_t)(v136->f0x2ac_32 - 1) << 3))));
    v139 = ((char *)((void *)v138)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v139)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v138->f0x160_64)), ((struct class_1461fd800 *)(v139)));
    v138->f0x197_8 = 1;
    v138->f0x195_8 = 0;
    sub_143f69dc0(v136, 112);
    *(uint8_t *)(*(uint64_u *)(v136->f0x2b0_64 + ((uint64_t)(v136->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_1412ec180(121, 1, 1);
    sub_1412ec180(229, 0, 1);
    sub_1412ec180(247, 0, 1);
    sub_1412ec180(254, 0, 1);
    sub_1412ec180(290, 0, 1);
    v140 = *(uint64_u *)(v136->f0x40_64 + ((uint64_t)(v136->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v140 = *(uint32_u *)v140 | 0x400;
    sub_143fb4c60(((struct s_141f128f0_407 *)(sub_145b5e7e0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(459);
    sub_1412ec180(459, 0, 0);
    sub_143fb4c70(((struct s_14179e3c0_0 *)(sub_145b4c420(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v141 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(v136->f0x40_64 + ((uint64_t)(v136->f0x3c_32 - 1) << 3))));
    v142 = (struct s_141f45850_85 *)sub_144f2e340(((void *)(*(uint64_u *)(v141->f0x80_64 + 32))), v141->f0x88_32);
    v143 = v142->f0xf08_16;
    v144 = (void *)v142->f0xf00_64;
    if (v143 != v142->f0xf0a_16) {
        v145 = v143;
        v146 = v144;
    } else {
        v146 = (void *)sub_144d9c140(8, ((uint64_t)v143 << 3) + 32);
        if (v143 != 0) {
            memcpy(v146, v144, (uint32_t)v143 << 3);
        }
        if (v144 != NULL) {
            sub_144d9c130(((uint64_t)(v144)));
        }
        v142->f0xf0a_16 = v143 + 4;
        v142->f0xf00_64 = (uint64_t)v146;
        v145 = v142->f0xf08_16;
    }
    v147 = *(uint64_u *)&local_7b0[96];
    v142->f0xf08_16 = v145 + 1;
    *(uint64_u *)(((char *)(v146)) + ((uint64_t)(uint16_t)v145 << 3)) = v147;
    v141->f0xf6_8 = 1;
    v148 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    sub_143f69dc0(v148, 141);
    *(uint8_t *)(*(uint64_u *)(v148->f0x2b0_64 + ((uint64_t)(v148->f0x2ac_32 - 1) << 3)) + 406) = 1;
    v149 = *(uint64_u *)(v148->f0x40_64 + ((uint64_t)(v148->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v149 = *(uint32_u *)v149 | 0x400;
    sub_1412ec180(82, 0, 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v148->f0x2b0_64 + ((uint64_t)(v148->f0x2ac_32 - 1) << 3)))), 1000);
    sub_1412ec180(82, 0, 1);
    v150 = (void *)(*(uint64_u *)&g_14a9b3db0 + 1176);
    *(uint64_u *)&local_7b0[80] = *(uint64_u *)(v148->f0x40_64 + ((uint64_t)(v148->f0x3c_32 - 1) << 3));
    sub_143fb4c80(((struct s_141f128f0_407 *)(v150)));
    sub_141c864b0();
    sub_1412ec470(257);
    sub_1412ec180(257, 0, 0);
    v151 = ((struct s_141f45850_88 *)(*(ptr_u *)(v148->f0x40_64 + ((uint64_t)(v148->f0x3c_32 - 1) << 3))));
    v152 = (struct s_141f45850_90 *)sub_144f2e340(((void *)(*(uint64_u *)(v151->f0x80_64 + 32))), v151->f0x88_32);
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
    }
    v157 = *(uint64_u *)&local_831[17];
    *(ptr_u *)&local_7b0[40] = v151;
    v152->f0xf08_16 = v155 + 1;
    *(uint64_u *)(((char *)(v156)) + ((uint64_t)(uint16_t)v155 << 3)) = v157;
    v151->f0xf6_8 = 1;
    sub_1412ec180(246, 0, 1);
    sub_1412ec180(257, 0, 1);
    sub_143fb4c90(((struct s_141f128f0_407 *)(sub_145db0a50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    v158 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v158->f0x74c_16 = v158->f0x3c_32 - 1;
    v159 = ((struct s_140147100_32 *)(*(ptr_u *)&g_14a9b3db0));
    v160 = ((struct s_141f45850_92 *)(*(ptr_u *)(v158->f0x2b0_64 + ((uint64_t)(v158->f0x2ac_32 - 1) << 3))));
    v161 = v160->f0x98_32;
    v160->f0x98_32 = v161 + 1;
    v162 = ((char *)((void *)v160)) + ((int64_t)v161 << 4);
    *(ptr_u *)(((char *)(v162)) + 80) = ((char *)((void *)v159)) + 2560;
    *(ptr_u *)(((char *)(v162)) + 72) = (void *)sub_1420a6270;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v159->f0xa08_64)), ((struct class_1461fd800 *)(v160)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v159)) + 2616)), ((struct class_1461fd800 *)(v160)));
    v163 = ((struct s_141f28180_341 *)(*(ptr_u *)(v158->f0x2b0_64 + ((uint64_t)(v158->f0x2ac_32 - 1) << 3))));
    v163->f0x110_32 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v163)), 1);
    sub_145c8e970(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v158->f0x2b0_64 + ((uint64_t)(v158->f0x2ac_32 - 1) << 3)))), 0);
    v164 = v158->f0x3c_32 - 1;
    v165 = ((struct s_141f45850_94 *)(*(ptr_u *)(v158->f0x40_64 + (v164 << 3))));
    v166 = (struct s_141f45850_95 *)v165->f0x80_64;
    *(ptr_u *)&local_7b0[72] = v165;
    v167 = (struct s_141f45850_96 *)sub_144f2e340(((void *)(v166->f0x20_64)), v165->f0x88_32);
    v168 = v167->f0xf08_16;
    v169 = (void *)v167->f0xf00_64;
    if (v168 != v167->f0xf0a_16) {
        v170 = v168;
        v171 = v169;
        v172 = (void *)local_840;
    } else {
        v171 = (void *)sub_144d9c140(8, ((uint64_t)v168 << 3) + 32);
        v172 = (void *)local_840;
        if (v168 != 0) {
            memcpy(v171, v169, (uint32_t)v168 << 3);
        }
        if (v169 != NULL) {
            sub_144d9c130(((uint64_t)(v169)));
        }
        v167->f0xf0a_16 = v168 + 4;
        v167->f0xf00_64 = (uint64_t)v171;
        v170 = v167->f0xf08_16;
        v164 = *(uint32_u *)v118 - 1;
    }
    v173 = *(uint64_u *)&local_831[49];
    v167->f0xf08_16 = v170 + 1;
    *(uint64_u *)(((char *)(v171)) + ((uint64_t)(uint16_t)v170 << 3)) = v173;
    *(uint8_t *)(*(uint64_u *)&local_7b0[72] + 246) = 1;
    v174 = ((struct s_141f45850_98 *)(*(ptr_u *)(*(uint64_u *)v172 + (v164 << 3))));
    v175 = (struct s_141f45850_100 *)sub_144f2e340(((void *)(*(uint64_u *)(v174->f0x80_64 + 32))), v174->f0x88_32);
    v176 = v175->f0xf08_16;
    v177 = (void *)v175->f0xf00_64;
    if (v176 != v175->f0xf0a_16) {
        v178 = v176;
        v179 = v177;
    } else {
        v179 = (void *)sub_144d9c140(8, ((uint64_t)v176 << 3) + 32);
        if (v176 != 0) {
            memcpy(v179, v177, (uint32_t)v176 << 3);
        }
        if (v177 != NULL) {
            sub_144d9c130(((uint64_t)(v177)));
        }
        v175->f0xf0a_16 = v176 + 4;
        v175->f0xf00_64 = (uint64_t)v179;
        v178 = v175->f0xf08_16;
        v164 = *(uint32_u *)v118 - 1;
    }
    v180 = *(uint64_u *)&local_831[25];
    v175->f0xf08_16 = v178 + 1;
    *(uint64_u *)(((char *)(v179)) + ((uint64_t)(uint16_t)v178 << 3)) = v180;
    v174->f0xf6_8 = 1;
    v181 = ((struct s_141f45850_101 *)(*(ptr_u *)(*(uint64_u *)v172 + (v164 << 3))));
    v182 = (struct s_141f45850_103 *)sub_144f2e340(((void *)(*(uint64_u *)(v181->f0x80_64 + 32))), v181->f0x88_32);
    v183 = v182->f0xf08_16;
    v184 = (void *)v182->f0xf00_64;
    if (v183 != v182->f0xf0a_16) {
        v185 = v183;
        v186 = v184;
    } else {
        v186 = (void *)sub_144d9c140(8, ((uint64_t)v183 << 3) + 32);
        if (v183 != 0) {
            memcpy(v186, v184, (uint32_t)v183 << 3);
        }
        if (v184 != NULL) {
            sub_144d9c130(((uint64_t)(v184)));
        }
        v182->f0xf0a_16 = v183 + 4;
        v182->f0xf00_64 = (uint64_t)v186;
        v185 = v182->f0xf08_16;
    }
    v187 = *(uint64_u *)&local_831[41];
    v188 = *(uint64_u *)&local_831[9];
    v182->f0xf08_16 = v185 + 1;
    *(uint64_u *)(((char *)(v186)) + ((uint64_t)(uint16_t)v185 << 3)) = v188;
    v181->f0xf6_8 = 1;
    if (v187 != 0) {
        v189 = ((struct s_141f45850_104 *)(*(ptr_u *)(*(uint64_u *)v172 + ((uint64_t)(*(uint32_u *)v118 - 1) << 3))));
        v190 = (struct s_141f45850_106 *)sub_144f2e340(((void *)(*(uint64_u *)(v189->f0x80_64 + 32))), v189->f0x88_32);
        v191 = v190->f0xf08_16;
        v192 = (void *)v190->f0xf00_64;
        if (v191 != v190->f0xf0a_16) {
            v193 = v191;
            v194 = v192;
        } else {
            v194 = (void *)sub_144d9c140(8, ((uint64_t)v191 << 3) + 32);
            if (v191 != 0) {
                memcpy(v194, v192, (uint32_t)v191 << 3);
            }
            if (v192 != NULL) {
                sub_144d9c130(((uint64_t)(v192)));
            }
            v190->f0xf0a_16 = v191 + 4;
            v190->f0xf00_64 = (uint64_t)v194;
            v193 = v190->f0xf08_16;
        }
        v195 = *(uint64_u *)&local_831[41];
        v190->f0xf08_16 = v193 + 1;
        *(uint64_u *)(((char *)(v194)) + ((uint64_t)(uint16_t)v193 << 3)) = v195;
        v189->f0xf6_8 = 1;
    }
    sub_141c864b0();
    sub_1412ec180(254, 0, 1);
    sub_1412ec180(257, 1, 1);
    *(ptr_u *)local_100 = local_7b0;
    *(ptr_u *)&local_100[8] = (void *)sub_14086f010;
    *(ptr_u *)&local_100[16] = (void *)sub_145955790;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v196 = (struct s_141c86590_16 *)sub_141c86590(local_100, 0x8aad7e24, 0);
    v197 = ((struct s_141f45850_107 *)(*(ptr_u *)(*(uint64_u *)v172 + ((uint64_t)(*(uint32_u *)v118 - 1) << 3))));
    v198 = (struct s_141f45850_109 *)sub_144f2e340(((void *)(*(uint64_u *)(v197->f0x80_64 + 32))), v197->f0x88_32);
    v199 = v198->f0xf08_16;
    v200 = (void *)v198->f0xf00_64;
    if (v199 != v198->f0xf0a_16) {
        v201 = v199;
        v202 = v200;
    } else {
        v202 = (void *)sub_144d9c140(8, ((uint64_t)v199 << 3) + 32);
        if (v199 != 0) {
            memcpy(v202, v200, (uint32_t)v199 << 3);
        }
        if (v200 != NULL) {
            sub_144d9c130(((uint64_t)(v200)));
        }
        v198->f0xf0a_16 = v199 + 4;
        v198->f0xf00_64 = (uint64_t)v202;
        v201 = v198->f0xf08_16;
    }
    v203 = *(uint64_u *)&local_7b0[112];
    v198->f0xf08_16 = v201 + 1;
    *(uint64_u *)(((char *)(v202)) + ((uint64_t)(uint16_t)v201 << 3)) = v203;
    v197->f0xf6_8 = 1;
    sub_141c864b0();
    sub_1412ec180(121, 1, 1);
    *(ptr_u *)local_120 = local_7b0;
    *(ptr_u *)&local_120[8] = (void *)sub_140764470;
    *(ptr_u *)&local_120[16] = (void *)sub_145955790;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    v204 = (struct s_141c86590_16 *)sub_141c86590(local_120, 0xcff8aab2, 0);
    v205 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    *(ptr_u *)&local_831[73] = v204;
    v206 = v205->f0x3c_32 - 1;
    v205->f0x750_16 = v206;
    v207 = ((struct s_141f45850_110 *)(*(ptr_u *)(v205->f0x40_64 + ((uint64_t)v206 << 3))));
    v208 = (struct s_141f45850_112 *)sub_144f2e340(((void *)(*(uint64_u *)(v207->f0x80_64 + 32))), v207->f0x88_32);
    v209 = v208->f0xf08_16;
    v210 = (void *)v208->f0xf00_64;
    if (v209 != v208->f0xf0a_16) {
        v211 = v209;
        v212 = v210;
        v213 = v206;
    } else {
        v212 = (void *)sub_144d9c140(8, ((uint64_t)v209 << 3) + 32);
        if (v209 != 0) {
            memcpy(v212, v210, (uint32_t)v209 << 3);
        }
        if (v210 != NULL) {
            sub_144d9c130(((uint64_t)(v210)));
        }
        v208->f0xf0a_16 = v209 + 4;
        v208->f0xf00_64 = (uint64_t)v212;
        v211 = v208->f0xf08_16;
        v213 = *(uint32_u *)v118 - 1;
    }
    v214 = *(uint64_u *)&local_831[57];
    v208->f0xf08_16 = v211 + 1;
    *(uint64_u *)(((char *)(v212)) + ((uint64_t)(uint16_t)v211 << 3)) = v214;
    v215 = (void *)local_840;
    v207->f0xf6_8 = 1;
    v216 = ((struct s_141f45850_113 *)(*(ptr_u *)(*(uint64_u *)v215 + (v213 << 3))));
    v217 = (struct s_141f45850_115 *)sub_144f2e340(((void *)(*(uint64_u *)(v216->f0x80_64 + 32))), v216->f0x88_32);
    v218 = v217->f0xf08_16;
    v219 = (void *)v217->f0xf00_64;
    if (v218 != v217->f0xf0a_16) {
        v220 = v218;
        v221 = v219;
    } else {
        v221 = (void *)sub_144d9c140(8, ((uint64_t)v218 << 3) + 32);
        if (v218 != 0) {
            memcpy(v221, v219, (uint32_t)v218 << 3);
        }
        if (v219 != NULL) {
            sub_144d9c130(((uint64_t)(v219)));
        }
        v217->f0xf0a_16 = v218 + 4;
        v217->f0xf00_64 = (uint64_t)v221;
        v220 = v217->f0xf08_16;
    }
    v222 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    *(ptr_u *)&local_831[25] = ((char *)((void *)v222)) + 684;
    *(ptr_u *)&local_831[17] = ((char *)((void *)v222)) + 688;
    v217->f0xf08_16 = v220 + 1;
    *(ptr_u *)(((char *)(v221)) + ((uint64_t)(uint16_t)v220 << 3)) = v196;
    v216->f0xf6_8 = 1;
    sub_143fb4ca0(((struct s_141f128f0_407 *)(sub_145bc20d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(343);
    sub_1412ec180(343, 0, 0);
    sub_143f69dc0(v222, 314);
    v223 = *(uint64_u *)(v222->f0x40_64 + ((uint64_t)(v222->f0x3c_32 - 1) << 3));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v222->f0x2b0_64 + ((uint64_t)(v222->f0x2ac_32 - 1) << 3)))), 1);
    sub_145dde430(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v222->f0x2b0_64 + ((uint64_t)(v222->f0x2ac_32 - 1) << 3)))));
    v224 = ((struct s_141f45850_116 *)(*(ptr_u *)(v222->f0x40_64 + ((uint64_t)(v222->f0x3c_32 - 1) << 3))));
    v225 = (struct s_141f45850_118 *)sub_144f2e340(((void *)(*(uint64_u *)(v224->f0x80_64 + 32))), v224->f0x88_32);
    v226 = v225->f0xf08_16;
    v227 = (void *)v225->f0xf00_64;
    if (v226 != v225->f0xf0a_16) {
        v228 = v226;
        v229 = v227;
    } else {
        v229 = (void *)sub_144d9c140(8, ((uint64_t)v226 << 3) + 32);
        if (v226 != 0) {
            memcpy(v229, v227, (uint32_t)v226 << 3);
        }
        if (v227 != NULL) {
            sub_144d9c130(((uint64_t)(v227)));
        }
        v225->f0xf0a_16 = v226 + 4;
        v225->f0xf00_64 = (uint64_t)v229;
        v228 = v225->f0xf08_16;
        v118 = (void *)local_848;
    }
    v230 = *(uint64_u *)&local_831[73];
    v231 = (void *)local_840;
    v225->f0xf08_16 = v228 + 1;
    *(uint64_u *)(((char *)(v229)) + ((uint64_t)(uint16_t)v228 << 3)) = v230;
    v224->f0xf6_8 = 1;
    sub_143fb4cb0(((struct s_141f128f0_407 *)(sub_145bc20d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(343);
    sub_1412ec180(343, 0, 0);
    v232 = *(ptr_u *)&local_831[25];
    v233 = *(ptr_u *)&local_831[17];
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(*(uint64_u *)v233 + ((uint64_t)(*(uint32_u *)v232 - 1) << 3)))), 1);
    sub_145dde430(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(*(uint64_u *)v233 + ((uint64_t)(*(uint32_u *)v232 - 1) << 3)))));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v233 + ((uint64_t)(*(uint32_u *)v232 - 1) << 3)))), 1000);
    if (v223 != 0) {
        v234 = ((struct s_141f45850_119 *)(*(ptr_u *)(*(uint64_u *)v231 + ((uint64_t)(*(uint32_u *)v118 - 1) << 3))));
        v235 = (struct s_141f45850_121 *)sub_144f2e340(((void *)(*(uint64_u *)(v234->f0x80_64 + 32))), v234->f0x88_32);
        v236 = v235->f0xf08_16;
        v237 = (void *)v235->f0xf00_64;
        if (v236 != v235->f0xf0a_16) {
            v238 = v236;
            v239 = v237;
        } else {
            v239 = (void *)sub_144d9c140(8, ((uint64_t)v236 << 3) + 32);
            if (v236 != 0) {
                memcpy(v239, v237, (uint32_t)v236 << 3);
            }
            if (v237 != NULL) {
                sub_144d9c130(((uint64_t)(v237)));
            }
            v235->f0xf0a_16 = v236 + 4;
            v235->f0xf00_64 = (uint64_t)v239;
            v238 = v235->f0xf08_16;
            v118 = (void *)local_848;
            v231 = (void *)local_840;
        }
        v235->f0xf08_16 = v238 + 1;
        *(uint64_u *)(((char *)(v239)) + ((uint64_t)(uint16_t)v238 << 3)) = v223;
        v234->f0xf6_8 = 1;
    }
    v240 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_831[33]));
    *(uint64_u *)local_6d0 = 0;
    local_6d8 = 0;
    local_6a8 = 0;
    sub_1437f4b70(((uint64_t)(&local_6d8)), ((uint64_t)(local_6d0)), ((uint64_t)(&local_6a8)), v240);
    sub_143fb4cc0(((struct s_14179e3c0_0 *)(sub_145aeddf0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(305);
    sub_1412ec180(305, 0, 0);
    v241 = *(ptr_u *)&local_831[25];
    v242 = *(ptr_u *)&local_831[17];
    v243 = ((struct s_141f128f0_868 *)(*(ptr_u *)(*(uint64_u *)v242 + ((uint64_t)(*(uint32_u *)v241 - 1) << 3))));
    v243->f0x110_32 = 16;
    sub_1412ec4f0(((struct s_140141810_41 *)(v243)), 1);
    sub_145db12d0(v240, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(*(uint64_u *)v242 + ((uint64_t)(*(uint32_u *)v241 - 1) << 3)))), 0);
    v244 = *(uint32_u *)v118 - 1;
    v245 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(*(uint64_u *)v231 + (v244 << 3))));
    v246 = (struct s_141f45850_125 *)sub_144f2e340(((void *)(*(uint64_u *)(v245->f0x80_64 + 32))), v245->f0x88_32);
    v247 = v246->f0xf08_16;
    v248 = (void *)v246->f0xf00_64;
    if (v247 != v246->f0xf0a_16) {
        v249 = v247;
        v250 = v248;
    } else {
        v250 = (void *)sub_144d9c140(8, ((uint64_t)v247 << 3) + 32);
        if (v247 != 0) {
            memcpy(v250, v248, (uint32_t)v247 << 3);
        }
        if (v248 != NULL) {
            sub_144d9c130(((uint64_t)(v248)));
        }
        v246->f0xf0a_16 = v247 + 4;
        v246->f0xf00_64 = (uint64_t)v250;
        v249 = v246->f0xf08_16;
        v244 = *(uint32_u *)v118 - 1;
    }
    v251 = *(uint64_u *)&local_831[121];
    v246->f0xf08_16 = v249 + 1;
    *(uint64_u *)(((char *)(v250)) + ((uint64_t)(uint16_t)v249 << 3)) = v251;
    v245->f0xf6_8 = 1;
    v252 = ((struct s_141f45850_126 *)(*(ptr_u *)(*(uint64_u *)v231 + (v244 << 3))));
    v253 = (struct s_141f45850_128 *)sub_144f2e340(((void *)(*(uint64_u *)(v252->f0x80_64 + 32))), v252->f0x88_32);
    v254 = v253->f0xf08_16;
    v255 = (void *)v253->f0xf00_64;
    if (v254 != v253->f0xf0a_16) {
        v256 = v254;
        v257 = v255;
    } else {
        v257 = (void *)sub_144d9c140(8, ((uint64_t)v254 << 3) + 32);
        if (v254 != 0) {
            memcpy(v257, v255, (uint32_t)v254 << 3);
        }
        if (v255 != NULL) {
            sub_144d9c130(((uint64_t)(v255)));
        }
        v253->f0xf0a_16 = v254 + 4;
        v253->f0xf00_64 = (uint64_t)v257;
        v256 = v253->f0xf08_16;
    }
    v258 = *(uint64_u *)&local_831[73];
    v259 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v253->f0xf08_16 = v256 + 1;
    *(uint64_u *)(((char *)(v257)) + ((uint64_t)(uint16_t)v256 << 3)) = v258;
    v252->f0xf6_8 = 1;
    v260 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v259->f0x2b0_64 + ((uint64_t)(v259->f0x2ac_32 - 1) << 3))));
    v261 = ((char *)((void *)v260)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v261)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v260->f0x160_64)), ((struct class_1461fd800 *)(v261)));
    v260->f0x197_8 = 1;
    v260->f0x195_8 = 0;
    sub_143f69dc0(v259, 296);
    sub_1412ec180(0, 0, 1);
    sub_1412ec180(305, 0, 1);
    sub_1412ec180(121, 0, 1);
    v262 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    *(uint64_u *)&local_831[89] = *(uint64_u *)(v259->f0x40_64 + ((uint64_t)(v259->f0x3c_32 - 1) << 3));
    sub_143fb4cd0(((struct s_141f128f0_407 *)(sub_145bc21e0(v262))));
    sub_141c864b0();
    sub_1412ec470(328);
    sub_1412ec180(328, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v259->f0x2b0_64 + ((uint64_t)(v259->f0x2ac_32 - 1) << 3)))), 1);
    v263 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_831[33]));
    sub_145dde460(v263, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v259->f0x2b0_64 + ((uint64_t)(v259->f0x2ac_32 - 1) << 3)))));
    v264 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v259->f0x2b0_64 + ((uint64_t)(v259->f0x2ac_32 - 1) << 3))));
    v265 = ((char *)((void *)v264)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v265)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v264->f0x160_64)), ((struct class_1461fd800 *)(v265)));
    v264->f0x197_8 = 1;
    v264->f0x195_8 = 0;
    sub_143f69dc0(v259, 300);
    sub_1412ec180(305, 0, 1);
    v266 = ((struct s_141f28180_341 *)(*(ptr_u *)(v259->f0x40_64 + ((uint64_t)(v259->f0x3c_32 - 1) << 3))));
    v266->f0xd8_32 = v266->f0xd8_32 | 0x400;
    sub_143fb4ce0(((struct s_14179e3c0_0 *)(sub_145aeddf0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(305);
    sub_1412ec180(305, 0, 0);
    v259->f0x74e_16 = v259->f0x3c_32 - 1;
    v267 = ((struct s_141f45850_132 *)(*(ptr_u *)&g_14a9b3db0));
    v268 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(v259->f0x2b0_64 + ((uint64_t)(v259->f0x2ac_32 - 1) << 3))));
    v269 = v268->f0x98_32;
    v268->f0x98_32 = v269 + 1;
    v270 = ((char *)((void *)v268)) + ((int64_t)v269 << 4);
    *(ptr_u *)(((char *)(v270)) + 80) = ((char *)((void *)v267)) + 2648;
    *(ptr_u *)(((char *)(v270)) + 72) = (void *)sub_1420a6330;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v267->f0xa60_64)), ((struct class_1461fd800 *)(v268)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v267)) + 2704)), ((struct class_1461fd800 *)(v268)));
    v271 = ((struct s_141f128f0_908 *)(*(ptr_u *)(v259->f0x2b0_64 + ((uint64_t)(v259->f0x2ac_32 - 1) << 3))));
    v271->f0x110_32 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v271)), 1);
    sub_145db12d0(v263, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v259->f0x2b0_64 + ((uint64_t)(v259->f0x2ac_32 - 1) << 3)))), 0);
    v272 = v259->f0x3c_32 - 1;
    v273 = ((struct s_141f45850_135 *)(*(ptr_u *)(v259->f0x40_64 + (v272 << 3))));
    v274 = (struct s_141f45850_136 *)v273->f0x80_64;
    *(ptr_u *)&local_7b0[144] = v273;
    v275 = (struct s_141f45850_137 *)sub_144f2e340(((void *)(v274->f0x20_64)), v273->f0x88_32);
    v276 = v275->f0xf08_16;
    v277 = (void *)v275->f0xf00_64;
    if (v276 != v275->f0xf0a_16) {
        v278 = v276;
        v279 = v277;
    } else {
        v279 = (void *)sub_144d9c140(8, ((uint64_t)v276 << 3) + 32);
        if (v276 != 0) {
            memcpy(v279, v277, (uint32_t)v276 << 3);
        }
        if (v277 != NULL) {
            sub_144d9c130(((uint64_t)(v277)));
        }
        v275->f0xf0a_16 = v276 + 4;
        v275->f0xf00_64 = (uint64_t)v279;
        v278 = v275->f0xf08_16;
        v272 = *(uint32_u *)v118 - 1;
    }
    v280 = ((struct s_140147100_32 *)(*(ptr_u *)&local_7b0[144]));
    v275->f0xf08_16 = v278 + 1;
    *(ptr_u *)(((char *)(v279)) + ((uint64_t)(uint16_t)v278 << 3)) = v266;
    v280->f0xf6_8 = 1;
    v281 = ((struct s_141f45850_139 *)(*(ptr_u *)(*(uint64_u *)v231 + (v272 << 3))));
    v282 = (struct s_141f45850_141 *)sub_144f2e340(((void *)(*(uint64_u *)(v281->f0x80_64 + 32))), v281->f0x88_32);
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
        v282->f0xf0a_16 = v283 + 4;
        v282->f0xf00_64 = (uint64_t)v286;
        v285 = v282->f0xf08_16;
    }
    v287 = *(uint64_u *)&local_831[89];
    v288 = *(uint64_u *)&local_831[49];
    v282->f0xf08_16 = v285 + 1;
    *(uint64_u *)(((char *)(v286)) + ((uint64_t)(uint16_t)v285 << 3)) = v288;
    v281->f0xf6_8 = 1;
    if (v287 != 0) {
        v289 = ((struct s_141f45850_142 *)(*(ptr_u *)(*(uint64_u *)v231 + ((uint64_t)(*(uint32_u *)v118 - 1) << 3))));
        v290 = (struct s_141f45850_144 *)sub_144f2e340(((void *)(*(uint64_u *)(v289->f0x80_64 + 32))), v289->f0x88_32);
        v291 = v290->f0xf08_16;
        v292 = (void *)v290->f0xf00_64;
        if (v291 != v290->f0xf0a_16) {
            v293 = v291;
            v294 = v292;
        } else {
            v294 = (void *)sub_144d9c140(8, ((uint64_t)v291 << 3) + 32);
            if (v291 != 0) {
                memcpy(v294, v292, (uint32_t)v291 << 3);
            }
            if (v292 != NULL) {
                sub_144d9c130(((uint64_t)(v292)));
            }
            v290->f0xf0a_16 = v291 + 4;
            v290->f0xf00_64 = (uint64_t)v294;
            v293 = v290->f0xf08_16;
        }
        v295 = *(uint64_u *)&local_831[89];
        v290->f0xf08_16 = v293 + 1;
        *(uint64_u *)(((char *)(v294)) + ((uint64_t)(uint16_t)v293 << 3)) = v295;
        v289->f0xf6_8 = 1;
    }
    sub_141c864b0();
    *(ptr_u *)local_140 = local_7b0;
    *(ptr_u *)&local_140[8] = (void *)sub_140c9fd70;
    *(ptr_u *)&local_140[16] = (void *)sub_145955790;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    v296 = (struct s_141c86590_16 *)sub_141c86590(local_140, 0xfbf98543, 0);
    v297 = *(uint32_u *)v118 - 1;
    v298 = ((struct s_141f45850_145 *)(*(ptr_u *)(*(uint64_u *)v231 + (v297 << 3))));
    v299 = (struct s_141f45850_147 *)sub_144f2e340(((void *)(*(uint64_u *)(v298->f0x80_64 + 32))), v298->f0x88_32);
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
        v297 = *(uint32_u *)v118 - 1;
    }
    v304 = *(uint64_u *)&local_831[57];
    v299->f0xf08_16 = v302 + 1;
    *(uint64_u *)(((char *)(v303)) + ((uint64_t)(uint16_t)v302 << 3)) = v304;
    v305 = (void *)local_840;
    v298->f0xf6_8 = 1;
    v306 = ((struct s_141f45850_148 *)(*(ptr_u *)(*(uint64_u *)v305 + (v297 << 3))));
    v307 = (struct s_141f45850_150 *)sub_144f2e340(((void *)(*(uint64_u *)(v306->f0x80_64 + 32))), v306->f0x88_32);
    v308 = v307->f0xf08_16;
    v309 = (void *)v307->f0xf00_64;
    if (v308 != v307->f0xf0a_16) {
        v310 = v308;
        v311 = v309;
    } else {
        v311 = (void *)sub_144d9c140(8, ((uint64_t)v308 << 3) + 32);
        if (v308 != 0) {
            memcpy(v311, v309, (uint32_t)v308 << 3);
        }
        if (v309 != NULL) {
            sub_144d9c130(((uint64_t)(v309)));
        }
        v307->f0xf0a_16 = v308 + 4;
        v307->f0xf00_64 = (uint64_t)v311;
        v310 = v307->f0xf08_16;
    }
    v312 = *(uint64_u *)&local_7b0[24];
    v307->f0xf08_16 = v310 + 1;
    *(uint64_u *)(((char *)(v311)) + ((uint64_t)(uint16_t)v310 << 3)) = v312;
    v306->f0xf6_8 = 1;
    *(ptr_u *)local_160 = local_7b0;
    *(ptr_u *)&local_160[8] = (void *)sub_1420a63f0;
    *(ptr_u *)&local_160[16] = (void *)sub_145955790;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    v313 = (struct s_141c86590_16 *)sub_141c86590(local_160, 0x6b590328, 0);
    v314 = (void *)local_840;
    *(ptr_u *)&local_831[121] = v313;
    v315 = ((struct s_141f45850_151 *)(*(ptr_u *)(*(uint64_u *)v314 + ((uint64_t)(*(uint32_u *)v118 - 1) << 3))));
    v316 = (struct s_141f45850_153 *)sub_144f2e340(((void *)(*(uint64_u *)(v315->f0x80_64 + 32))), v315->f0x88_32);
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
    }
    v316->f0xf08_16 = v319 + 1;
    *(ptr_u *)(((char *)(v320)) + ((uint64_t)(uint16_t)v319 << 3)) = v296;
    v315->f0xf6_8 = 1;
    sub_141c864b0();
    v321 = (void *)local_840;
    v322 = *(uint64_u *)(*(uint64_u *)v321 + ((uint64_t)(*(uint32_u *)v118 - 1) << 3)) + 232;
    v323 = ((struct s_141f45850_155 *)(*(ptr_u *)v322));
    if (v323 != NULL) {
        v324 = v323->f0x60_64;
        if (v324 != 0) {
            ((fn_t)v324)(((uint64_t)v323 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v323, 104);
    }
    v325 = (struct s_141f45850_155 *)sub_144f97130(104);
    if (v325 != NULL) {
        v325->f0x50_64 = (uint64_t)sub_143fb4cf0;
        v325->f0x58_64 = (uint64_t)sub_140004380;
        v325->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v322 = v325;
    sub_143fb4d10(((struct s_14179e3c0_0 *)(sub_145aede70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(190);
    sub_1412ec180(190, 0, 0);
    v326 = *(ptr_u *)&local_831[25];
    v327 = *(ptr_u *)&local_831[17];
    v328 = ((struct s_141f128f0_868 *)(*(ptr_u *)(*(uint64_u *)v327 + ((uint64_t)(*(uint32_u *)v326 - 1) << 3))));
    v328->f0x110_32 = 16;
    sub_1412ec4f0(((struct s_140141810_41 *)(v328)), 1);
    sub_145db1360(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(*(uint64_u *)v327 + ((uint64_t)(*(uint32_u *)v326 - 1) << 3)))), 0);
    v329 = *(uint32_u *)v118 - 1;
    v330 = ((struct s_141f45850_157 *)(*(ptr_u *)(*(uint64_u *)v321 + (v329 << 3))));
    v331 = (struct s_141f45850_159 *)sub_144f2e340(((void *)(*(uint64_u *)(v330->f0x80_64 + 32))), v330->f0x88_32);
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
        v329 = *(uint32_u *)v118 - 1;
    }
    v336 = *(uint64_u *)&local_831[65];
    v331->f0xf08_16 = v334 + 1;
    *(uint64_u *)(((char *)(v335)) + ((uint64_t)(uint16_t)v334 << 3)) = v336;
    v330->f0xf6_8 = 1;
    v337 = ((struct s_141f45850_160 *)(*(ptr_u *)(*(uint64_u *)v321 + (v329 << 3))));
    v338 = (struct s_141f45850_162 *)sub_144f2e340(((void *)(*(uint64_u *)(v337->f0x80_64 + 32))), v337->f0x88_32);
    v339 = v338->f0xf08_16;
    v340 = (void *)v338->f0xf00_64;
    if (v339 != v338->f0xf0a_16) {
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
        v329 = *(uint32_u *)v118 - 1;
    }
    v343 = *(uint64_u *)&local_7b0[24];
    v338->f0xf08_16 = v341 + 1;
    *(uint64_u *)(((char *)(v342)) + ((uint64_t)(uint16_t)v341 << 3)) = v343;
    v337->f0xf6_8 = 1;
    v344 = ((struct s_141f45850_163 *)(*(ptr_u *)(*(uint64_u *)v321 + (v329 << 3))));
    v345 = (struct s_141f45850_165 *)sub_144f2e340(((void *)(*(uint64_u *)(v344->f0x80_64 + 32))), v344->f0x88_32);
    v346 = v345->f0xf08_16;
    v347 = (void *)v345->f0xf00_64;
    if (v346 != v345->f0xf0a_16) {
        v348 = v346;
        v349 = v347;
    } else {
        v349 = (void *)sub_144d9c140(8, ((uint64_t)v346 << 3) + 32);
        if (v346 != 0) {
            memcpy(v349, v347, (uint32_t)v346 << 3);
        }
        if (v347 != NULL) {
            sub_144d9c130(((uint64_t)(v347)));
        }
        v345->f0xf0a_16 = v346 + 4;
        v345->f0xf00_64 = (uint64_t)v349;
        v348 = v345->f0xf08_16;
    }
    v350 = *(uint64_u *)&local_831[121];
    v351 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v345->f0xf08_16 = v348 + 1;
    *(uint64_u *)(((char *)(v349)) + ((uint64_t)(uint16_t)v348 << 3)) = v350;
    v344->f0xf6_8 = 1;
    v352 = ((struct s_141f128f0_33 *)(*(ptr_u *)(v351->f0x2b0_64 + ((uint64_t)(v351->f0x2ac_32 - 1) << 3))));
    v353 = ((char *)((void *)v352)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v353)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v352->f0x160_64)), ((struct class_1461fd800 *)(v353)));
    v352->f0x197_8 = 1;
    v352->f0x195_8 = 0;
    sub_143f69dc0(v351, 53);
    sub_1412ec180(0, 0, 1);
    sub_1412ec180(190, 0, 1);
    sub_1412ec180(121, 0, 1);
    v354 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    *(uint64_u *)&local_831[65] = *(uint64_u *)(v351->f0x40_64 + ((uint64_t)(v351->f0x3c_32 - 1) << 3));
    sub_143fb4d20(((struct s_141f128f0_407 *)(sub_145dde490(v354))));
    sub_141c864b0();
    sub_1412ec470(190);
    sub_1412ec180(190, 0, 0);
    v355 = *(uint64_u *)(v351->f0x40_64 + ((uint64_t)(v351->f0x3c_32 - 1) << 3));
    sub_1412ec510(((struct s_1412ec510_0 *)(*(uint64_u *)(v351->f0x2b0_64 + ((uint64_t)(v351->f0x2ac_32 - 1) << 3)))));
    sub_145db1360(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v351->f0x2b0_64 + ((uint64_t)(v351->f0x2ac_32 - 1) << 3)))), 2);
    v356 = ((struct s_141f45850_167 *)(*(ptr_u *)(v351->f0x2b0_64 + ((uint64_t)(v351->f0x2ac_32 - 1) << 3))));
    v357 = ((char *)((void *)v356)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v357)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v356->f0x160_64)), ((struct class_1461fd800 *)(v357)));
    v356->f0x197_8 = 1;
    v356->f0x195_8 = 0;
    sub_143f69dc0(v351, 52);
    v358 = ((struct s_141f45850_168 *)(*(ptr_u *)(v351->f0x40_64 + ((uint64_t)(v351->f0x3c_32 - 1) << 3))));
    v359 = (struct s_141f45850_170 *)sub_144f2e340(((void *)(*(uint64_u *)(v358->f0x80_64 + 32))), v358->f0x88_32);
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
        v118 = (void *)local_848;
        v321 = (void *)local_840;
    }
    v364 = *(uint64_u *)&local_831[65];
    v365 = *(uint64_u *)&local_831[49];
    v359->f0xf08_16 = v362 + 1;
    *(uint64_u *)(((char *)(v363)) + ((uint64_t)(uint16_t)v362 << 3)) = v365;
    v358->f0xf6_8 = 1;
    if (v364 != 0) {
        v366 = ((struct s_141f45850_171 *)(*(ptr_u *)(*(uint64_u *)v321 + ((uint64_t)(*(uint32_u *)v118 - 1) << 3))));
        v367 = (struct s_141f45850_173 *)sub_144f2e340(((void *)(*(uint64_u *)(v366->f0x80_64 + 32))), v366->f0x88_32);
        v368 = v367->f0xf08_16;
        v369 = (void *)v367->f0xf00_64;
        if (v368 != v367->f0xf0a_16) {
            v370 = v368;
            v371 = v369;
        } else {
            v371 = (void *)sub_144d9c140(8, ((uint64_t)v368 << 3) + 32);
            if (v368 != 0) {
                memcpy(v371, v369, (uint32_t)v368 << 3);
            }
            if (v369 != NULL) {
                sub_144d9c130(((uint64_t)(v369)));
            }
            v367->f0xf0a_16 = v368 + 4;
            v367->f0xf00_64 = (uint64_t)v371;
            v370 = v367->f0xf08_16;
            v118 = (void *)local_848;
            v321 = (void *)local_840;
        }
        v372 = *(uint64_u *)&local_831[65];
        v367->f0xf08_16 = v370 + 1;
        *(uint64_u *)(((char *)(v371)) + ((uint64_t)(uint16_t)v370 << 3)) = v372;
        v366->f0xf6_8 = 1;
    }
    *(ptr_u *)local_180 = local_7b0;
    *(ptr_u *)&local_180[8] = (void *)sub_143fb4d30;
    *(ptr_u *)&local_180[16] = (void *)sub_145955790;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    v373 = (struct s_141c86590_16 *)sub_141c86590(local_180, 0xe5c95d7, 0);
    v374 = *(uint32_u *)v118;
    *(ptr_u *)&local_831[81] = v373;
    v375 = v355 == 0;
    if (v375) {
        v376 = v374;
    } else {
        v377 = ((struct s_141f45850_174 *)(*(ptr_u *)(*(uint64_u *)v321 + ((uint64_t)(v374 - 1) << 3))));
        v378 = (struct s_141f45850_176 *)sub_144f2e340(((void *)(*(uint64_u *)(v377->f0x80_64 + 32))), v377->f0x88_32);
        v379 = v378->f0xf08_16;
        v380 = (void *)v378->f0xf00_64;
        if (v379 != v378->f0xf0a_16) {
            v381 = v379;
            v382 = v380;
            v376 = v374;
        } else {
            v382 = (void *)sub_144d9c140(8, ((uint64_t)v379 << 3) + 32);
            if (v379 != 0) {
                memcpy(v382, v380, (uint32_t)v379 << 3);
            }
            if (v380 != NULL) {
                sub_144d9c130(((uint64_t)(v380)));
            }
            v378->f0xf0a_16 = v379 + 4;
            v378->f0xf00_64 = (uint64_t)v382;
            v381 = v378->f0xf08_16;
            v376 = *(uint32_u *)v118;
        }
        v378->f0xf08_16 = v381 + 1;
        *(uint64_u *)(((char *)(v382)) + ((uint64_t)(uint16_t)v381 << 3)) = v355;
        v321 = (void *)local_840;
        v377->f0xf6_8 = 1;
    }
    v383 = *(uint64_u *)(*(uint64_u *)v321 + ((uint64_t)(v376 - 1) << 3)) + 232;
    v384 = ((struct s_141f128f0_267 *)(*(ptr_u *)v383));
    if (v384 != NULL) {
        v385 = v384->f0x60_64;
        if (v385 != 0) {
            ((fn_t)v385)(((uint64_t)v384 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v384, 104);
    }
    v386 = (struct s_141f45850_178 *)sub_144f97130(104);
    if (v386 != NULL) {
        v386->f0x50_64 = (uint64_t)sub_143fb4dd0;
        v386->f0x58_64 = (uint64_t)sub_140004380;
        v386->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v383 = v386;
    sub_143fb4df0(((struct s_1437d8190_0 *)(sub_145b76590(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(178);
    sub_1412ec180(178, 0, 0);
    v387 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v388 = (void *)v387->f0x2b0_64;
    *(uint64_u *)&local_7b0[192] = *(uint64_u *)(v387->f0x40_64 + ((uint64_t)(v387->f0x3c_32 - 1) << 3));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(((char *)(v388)) + ((uint64_t)(v387->f0x2ac_32 - 1) << 3)))), 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v387->f0x2b0_64 + ((uint64_t)(v387->f0x2ac_32 - 1) << 3)))), 500);
    v389 = ((struct s_141f45850_179 *)(*(ptr_u *)(v387->f0x2b0_64 + ((uint64_t)(v387->f0x2ac_32 - 1) << 3))));
    v390 = ((char *)((void *)v389)) + 192;
    ((void (*)(FD_ANYARGS))sub_141d3f6b0)(v390, 244);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v389->f0x160_64)), ((struct class_1461fd800 *)(v390)));
    v389->f0x197_8 = 1;
    v389->f0x195_8 = 0;
    sub_143f69dc0(v387, 43);
    sub_143fb4e00(((struct s_1437d8190_0 *)(sub_145b76590(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(178);
    sub_1412ec180(178, 0, 0);
    v391 = ((struct s_141ecb340_77 *)(*(ptr_u *)(v387->f0x40_64 + ((uint64_t)(v387->f0x3c_32 - 1) << 3))));
    v391->f0xd8_32 = v391->f0xd8_32 | 0x400;
    *(ptr_u *)&local_7b0[200] = v391;
    v392 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v387->f0x2b0_64 + ((uint64_t)(v387->f0x2ac_32 - 1) << 3))));
    v393 = ((char *)((void *)v392)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v393)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v392->f0x160_64)), ((struct class_1461fd800 *)(v393)));
    v392->f0x197_8 = 1;
    v392->f0x195_8 = 0;
    sub_143f69dc0(v387, 44);
    sub_143fb4e10(((struct s_1437d8190_0 *)(sub_145b74330(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(151);
    sub_1412ec180(151, 0, 0);
    v394 = *(uint64_u *)(v387->f0x40_64 + ((uint64_t)(v387->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v394 = *(uint32_u *)v394 | 0x400;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v387->f0x2b0_64 + ((uint64_t)(v387->f0x2ac_32 - 1) << 3)))), 500);
    v395 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v387->f0x2b0_64 + ((uint64_t)(v387->f0x2ac_32 - 1) << 3))));
    v396 = ((char *)((void *)v395)) + 192;
    ((void (*)(FD_ANYARGS))sub_141d3f6b0)(v396, 244);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v395->f0x160_64)), ((struct class_1461fd800 *)(v396)));
    v395->f0x197_8 = 1;
    v395->f0x195_8 = 0;
    sub_143f69dc0(v387, 46);
    sub_143fb4e20(((struct s_14179e3c0_0 *)(sub_145dde530(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(210);
    sub_1412ec180(210, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v387->f0x2b0_64 + ((uint64_t)(v387->f0x2ac_32 - 1) << 3)))), 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v387->f0x2b0_64 + ((uint64_t)(v387->f0x2ac_32 - 1) << 3)))), 250);
    v397 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v387->f0x2b0_64 + ((uint64_t)(v387->f0x2ac_32 - 1) << 3))));
    v398 = ((char *)((void *)v397)) + 192;
    ((void (*)(FD_ANYARGS))sub_141d3f6b0)(v398, 250);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v397->f0x160_64)), ((struct class_1461fd800 *)(v398)));
    v397->f0x197_8 = 1;
    v397->f0x195_8 = 1;
    sub_143fb4e30(((struct s_14179e3c0_0 *)(sub_145dde5a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(205);
    sub_1412ec180(205, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v387->f0x2b0_64 + ((uint64_t)(v387->f0x2ac_32 - 1) << 3)))), 1);
    v399 = ((struct s_141f45850_185 *)(*(ptr_u *)(v387->f0x2b0_64 + ((uint64_t)(v387->f0x2ac_32 - 1) << 3))));
    v400 = ((char *)((void *)v399)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v400)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v399->f0x160_64)), ((struct class_1461fd800 *)(v400)));
    v399->f0x197_8 = 1;
    v399->f0x195_8 = 1;
    sub_143fb4e40(((struct s_14179e3c0_0 *)(sub_145dde610(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(211);
    sub_1412ec180(211, 0, 0);
    v401 = *(uint64_u *)(v387->f0x40_64 + ((uint64_t)(v387->f0x3c_32 - 1) << 3));
    sub_1412ec510(((struct s_1412ec510_0 *)(*(uint64_u *)(v387->f0x2b0_64 + ((uint64_t)(v387->f0x2ac_32 - 1) << 3)))));
    sub_145dde690(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v387->f0x2b0_64 + ((uint64_t)(v387->f0x2ac_32 - 1) << 3)))));
    v402 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v387->f0x2b0_64 + ((uint64_t)(v387->f0x2ac_32 - 1) << 3))));
    v403 = ((char *)((void *)v402)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v403)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v402->f0x160_64)), ((struct class_1461fd800 *)(v403)));
    v402->f0x197_8 = 1;
    v402->f0x195_8 = 1;
    sub_143f69dc0(v387, 65);
    sub_143fb4e50(((struct s_14179e3c0_0 *)(sub_145dde610(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(211);
    sub_1412ec180(211, 0, 0);
    v404 = ((struct s_141f45850_187 *)(*(ptr_u *)(v387->f0x40_64 + ((uint64_t)(v387->f0x3c_32 - 1) << 3))));
    if (v401 != 0) {
        v405 = (struct s_141f45850_189 *)sub_144f2e340(((void *)(*(uint64_u *)(v404->f0x80_64 + 32))), v404->f0x88_32);
        v406 = v405->f0xf08_16;
        v407 = (void *)v405->f0xf00_64;
        if (v406 != v405->f0xf0a_16) {
            v408 = v406;
            v409 = v407;
        } else {
            v409 = (void *)sub_144d9c140(8, ((uint64_t)v406 << 3) + 32);
            if (v406 != 0) {
                memcpy(v409, v407, (uint32_t)v406 << 3);
            }
            if (v407 != NULL) {
                sub_144d9c130(((uint64_t)(v407)));
            }
            v405->f0xf0a_16 = v406 + 4;
            v405->f0xf00_64 = (uint64_t)v409;
            v408 = v405->f0xf08_16;
            v118 = (void *)local_848;
        }
        v405->f0xf08_16 = v408 + 1;
        *(uint64_u *)(((char *)(v409)) + ((uint64_t)(uint16_t)v408 << 3)) = v401;
        v404->f0xf6_8 = 1;
    }
    v410 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    sub_1412ec510(((struct s_1412ec510_0 *)(*(uint64_u *)(v410->f0x2b0_64 + ((uint64_t)(v410->f0x2ac_32 - 1) << 3)))));
    sub_145dde690(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v410->f0x2b0_64 + ((uint64_t)(v410->f0x2ac_32 - 1) << 3)))));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v410->f0x2b0_64 + ((uint64_t)(v410->f0x2ac_32 - 1) << 3)))), 4000);
    *(uint32_u *)(*(uint64_u *)(v410->f0x2b0_64 + ((uint64_t)(v410->f0x2ac_32 - 1) << 3)) + 272) = 5;
    v411 = *(uint64_u *)(v410->f0x40_64 + ((uint64_t)(v410->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v411 = *(uint32_u *)v411 | 0x400;
    sub_143fb4e60(((struct s_14179e3c0_0 *)(((void * (*)(FD_ANYARGS))sub_145dde610)(*(uint64_u *)&g_14a9b3db0, 160))));
    sub_141c864b0();
    sub_1412ec470(211);
    sub_1412ec180(211, 0, 0);
    v412 = (void *)v410->f0x2b0_64;
    *(uint64_u *)&local_7b0[168] = *(uint64_u *)(v410->f0x40_64 + ((uint64_t)(v410->f0x3c_32 - 1) << 3));
    v413 = ((struct s_141f128f0_363 *)(*(ptr_u *)(((char *)(v412)) + ((uint64_t)(v410->f0x2ac_32 - 1) << 3))));
    v414 = ((char *)((void *)v413)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v414)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v413->f0x160_64)), ((struct class_1461fd800 *)(v414)));
    v413->f0x197_8 = 1;
    v413->f0x195_8 = 0;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v410->f0x2b0_64 + ((uint64_t)(v410->f0x2ac_32 - 1) << 3)))), 100);
    sub_143f69dc0(v410, 64);
    v415 = (void *)local_840;
    if (v404 != NULL) {
        v416 = ((struct s_141f45850_193 *)(*(ptr_u *)(*(uint64_u *)v415 + ((uint64_t)(*(uint32_u *)v118 - 1) << 3))));
        v417 = (struct s_141f45850_195 *)sub_144f2e340(((void *)(*(uint64_u *)(v416->f0x80_64 + 32))), v416->f0x88_32);
        v418 = v417->f0xf08_16;
        v419 = (void *)v417->f0xf00_64;
        if (v418 != v417->f0xf0a_16) {
            v420 = v418;
            v421 = v419;
        } else {
            v421 = (void *)sub_144d9c140(8, ((uint64_t)v418 << 3) + 32);
            if (v418 != 0) {
                memcpy(v421, v419, (uint32_t)v418 << 3);
            }
            if (v419 != NULL) {
                sub_144d9c130(((uint64_t)(v419)));
            }
            v417->f0xf0a_16 = v418 + 4;
            v417->f0xf00_64 = (uint64_t)v421;
            v420 = v417->f0xf08_16;
            v118 = (void *)local_848;
        }
        v415 = (void *)local_840;
        v417->f0xf08_16 = v420 + 1;
        *(ptr_u *)(((char *)(v421)) + ((uint64_t)(uint16_t)v420 << 3)) = v404;
        v416->f0xf6_8 = 1;
    }
    if (!v375) {
        v422 = ((struct s_141f45850_196 *)(*(ptr_u *)(*(uint64_u *)v415 + ((uint64_t)(*(uint32_u *)v118 - 1) << 3))));
        v423 = (struct s_141f45850_198 *)sub_144f2e340(((void *)(*(uint64_u *)(v422->f0x80_64 + 32))), v422->f0x88_32);
        v424 = v423->f0xf08_16;
        v425 = (void *)v423->f0xf00_64;
        if (v424 != v423->f0xf0a_16) {
            v426 = v424;
            v427 = v425;
        } else {
            v427 = (void *)sub_144d9c140(8, ((uint64_t)v424 << 3) + 32);
            if (v424 != 0) {
                memcpy(v427, v425, (uint32_t)v424 << 3);
            }
            if (v425 != NULL) {
                sub_144d9c130(((uint64_t)(v425)));
            }
            v423->f0xf0a_16 = v424 + 4;
            v423->f0xf00_64 = (uint64_t)v427;
            v426 = v423->f0xf08_16;
        }
        v423->f0xf08_16 = v426 + 1;
        *(uint64_u *)(((char *)(v427)) + ((uint64_t)(uint16_t)v426 << 3)) = v355;
        v422->f0xf6_8 = 1;
    }
    sub_1412ec180(88, 0, 1);
    v428 = *(uint64_u *)&local_7b0[24];
    local_6b0 = 0;
    sub_145d10b00(v428, &local_6b0);
    *(ptr_u *)local_1a0 = local_7b0;
    *(ptr_u *)&local_1a0[8] = (void *)sub_140a29580;
    *(ptr_u *)&local_1a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    sub_141c86590(local_1a0, 0x5cf5ec09, 0);
    sub_143fb4e70(((struct s_141f128f0_407 *)(sub_145dde490(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(190);
    sub_1412ec180(190, 0, 0);
    v429 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v430 = v429->f0x3c_32 - 1;
    v429->f0x74a_16 = v430;
    v431 = ((struct s_141f45850_199 *)(*(ptr_u *)&g_14a9b3db0));
    v432 = (void *)v429->f0x2b0_64;
    *(uint64_u *)&local_7b0[104] = *(uint64_u *)(v429->f0x40_64 + ((uint64_t)v430 << 3));
    v433 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(((char *)(v432)) + ((uint64_t)(v429->f0x2ac_32 - 1) << 3))));
    v434 = v433->f0x98_32;
    v433->f0x98_32 = v434 + 1;
    v435 = ((char *)((void *)v433)) + ((int64_t)v434 << 4);
    *(ptr_u *)(((char *)(v435)) + 80) = ((char *)((void *)v431)) + 2472;
    *(ptr_u *)(((char *)(v435)) + 72) = (void *)sub_1420a6480;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v431->f0x9b0_64)), ((struct class_1461fd800 *)(v433)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v431)) + 2528)), ((struct class_1461fd800 *)(v433)));
    v436 = ((struct s_141f128f0_908 *)(*(ptr_u *)(v429->f0x2b0_64 + ((uint64_t)(v429->f0x2ac_32 - 1) << 3))));
    v436->f0x110_32 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v436)), 1);
    sub_145db1360(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v429->f0x2b0_64 + ((uint64_t)(v429->f0x2ac_32 - 1) << 3)))), 0);
    v437 = v429->f0x3c_32;
    v438 = ((struct s_140147100_32 *)(*(ptr_u *)(v429->f0x40_64 + ((uint64_t)(v437 - 1) << 3))));
    v439 = (struct s_141f45850_204 *)sub_144f2e340(((void *)(*(uint64_u *)(v438->f0x80_64 + 32))), v438->f0x88_32);
    v440 = v439->f0xf08_16;
    v441 = (void *)v439->f0xf00_64;
    if (v440 != v439->f0xf0a_16) {
        v442 = v440;
        v443 = v441;
        v444 = v437;
    } else {
        v443 = (void *)sub_144d9c140(8, ((uint64_t)v440 << 3) + 32);
        if (v440 != 0) {
            memcpy(v443, v441, (uint32_t)v440 << 3);
        }
        if (v441 != NULL) {
            sub_144d9c130(((uint64_t)(v441)));
        }
        v439->f0xf0a_16 = v440 + 4;
        v439->f0xf00_64 = (uint64_t)v443;
        v442 = v439->f0xf08_16;
        v444 = *(uint32_u *)v118;
    }
    v445 = *(uint64_u *)&local_831[81];
    v439->f0xf08_16 = v442 + 1;
    *(uint64_u *)(((char *)(v443)) + ((uint64_t)(uint16_t)v442 << 3)) = v445;
    v438->f0xf6_8 = 1;
    if (!v375) {
        v446 = ((struct s_141f45850_205 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v444 - 1) << 3))));
        v447 = (struct s_141f45850_207 *)sub_144f2e340(((void *)(*(uint64_u *)(v446->f0x80_64 + 32))), v446->f0x88_32);
        v448 = v447->f0xf08_16;
        v449 = (void *)v447->f0xf00_64;
        if (v448 != v447->f0xf0a_16) {
            v450 = v448;
            v451 = v449;
        } else {
            v451 = (void *)sub_144d9c140(8, ((uint64_t)v448 << 3) + 32);
            if (v448 != 0) {
                memcpy(v451, v449, (uint32_t)v448 << 3);
            }
            if (v449 != NULL) {
                sub_144d9c130(((uint64_t)(v449)));
            }
            v447->f0xf0a_16 = v448 + 4;
            v447->f0xf00_64 = (uint64_t)v451;
            v450 = v447->f0xf08_16;
            v444 = *(uint32_u *)v118;
        }
        v447->f0xf08_16 = v450 + 1;
        *(uint64_u *)(((char *)(v451)) + ((uint64_t)(uint16_t)v450 << 3)) = v355;
        v446->f0xf6_8 = 1;
    }
    v452 = (void *)local_840;
    if (*(uint64_u *)&local_7b0[168] != 0) {
        v453 = ((struct s_141f45850_208 *)(*(ptr_u *)(*(uint64_u *)v452 + ((uint64_t)(uint32_t)(v444 - 1) << 3))));
        v454 = (struct s_141f45850_210 *)sub_144f2e340(((void *)(*(uint64_u *)(v453->f0x80_64 + 32))), v453->f0x88_32);
        v455 = v454->f0xf08_16;
        v456 = (void *)v454->f0xf00_64;
        if (v455 != v454->f0xf0a_16) {
            v457 = v455;
            v458 = v456;
        } else {
            v458 = (void *)sub_144d9c140(8, ((uint64_t)v455 << 3) + 32);
            if (v455 != 0) {
                memcpy(v458, v456, (uint32_t)v455 << 3);
            }
            if (v456 != NULL) {
                sub_144d9c130(((uint64_t)(v456)));
            }
            v454->f0xf0a_16 = v455 + 4;
            v454->f0xf00_64 = (uint64_t)v458;
            v457 = v454->f0xf08_16;
            v444 = *(uint32_u *)v118;
        }
        v459 = *(uint64_u *)&local_7b0[168];
        v454->f0xf08_16 = v457 + 1;
        *(uint64_u *)(((char *)(v458)) + ((uint64_t)(uint16_t)v457 << 3)) = v459;
        v453->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_831[65] != 0) {
        v460 = ((struct s_141f45850_211 *)(*(ptr_u *)(*(uint64_u *)v452 + ((uint64_t)(uint32_t)(v444 - 1) << 3))));
        v461 = (struct s_141f45850_213 *)sub_144f2e340(((void *)(*(uint64_u *)(v460->f0x80_64 + 32))), v460->f0x88_32);
        v462 = v461->f0xf08_16;
        v463 = (void *)v461->f0xf00_64;
        if (v462 != v461->f0xf0a_16) {
            v464 = v462;
            v465 = v463;
        } else {
            v465 = (void *)sub_144d9c140(8, ((uint64_t)v462 << 3) + 32);
            if (v462 != 0) {
                memcpy(v465, v463, (uint32_t)v462 << 3);
            }
            if (v463 != NULL) {
                sub_144d9c130(((uint64_t)(v463)));
            }
            v461->f0xf0a_16 = v462 + 4;
            v461->f0xf00_64 = (uint64_t)v465;
            v464 = v461->f0xf08_16;
            v444 = *(uint32_u *)v118;
        }
        v466 = *(uint64_u *)&local_831[65];
        v461->f0xf08_16 = v464 + 1;
        *(uint64_u *)(((char *)(v465)) + ((uint64_t)(uint16_t)v464 << 3)) = v466;
        v460->f0xf6_8 = 1;
    }
    v467 = ((struct s_141f45850_214 *)(*(ptr_u *)(*(uint64_u *)v452 + ((uint64_t)((uint32_t)v444 - 1) << 3))));
    v468 = (struct s_141f45850_216 *)sub_144f2e340(((void *)(*(uint64_u *)(v467->f0x80_64 + 32))), v467->f0x88_32);
    v469 = v468->f0xf08_16;
    v470 = (void *)v468->f0xf00_64;
    if (v469 != v468->f0xf0a_16) {
        v471 = v469;
        v472 = v470;
    } else {
        v472 = (void *)sub_144d9c140(8, ((uint64_t)v469 << 3) + 32);
        if (v469 != 0) {
            memcpy(v472, v470, (uint32_t)v469 << 3);
        }
        if (v470 != NULL) {
            sub_144d9c130(((uint64_t)(v470)));
        }
        v468->f0xf0a_16 = v469 + 4;
        v468->f0xf00_64 = (uint64_t)v472;
        v471 = v468->f0xf08_16;
    }
    v473 = *(uint64_u *)&local_831[49];
    v468->f0xf08_16 = v471 + 1;
    *(uint64_u *)(((char *)(v472)) + ((uint64_t)(uint16_t)v471 << 3)) = v473;
    v467->f0xf6_8 = 1;
    v474 = local_6b0;
    if (v474 != 0) {
        v475 = ((struct s_141f45850_217 *)(*(ptr_u *)(*(uint64_u *)v452 + ((uint64_t)(*(uint32_u *)v118 - 1) << 3))));
        v476 = (struct s_141f45850_219 *)sub_144f2e340(((void *)(*(uint64_u *)(v475->f0x80_64 + 32))), v475->f0x88_32);
        v477 = v476->f0xf08_16;
        v478 = (void *)v476->f0xf00_64;
        if (v477 != v476->f0xf0a_16) {
            v479 = v477;
            v480 = v478;
        } else {
            v480 = (void *)sub_144d9c140(8, ((uint64_t)v477 << 3) + 32);
            if (v477 != 0) {
                memcpy(v480, v478, (uint32_t)v477 << 3);
            }
            if (v478 != NULL) {
                sub_144d9c130(((uint64_t)(v478)));
            }
            v476->f0xf0a_16 = v477 + 4;
            v476->f0xf00_64 = (uint64_t)v480;
            v479 = v476->f0xf08_16;
            v118 = (void *)local_848;
            v452 = (void *)local_840;
        }
        v476->f0xf08_16 = v479 + 1;
        *(uint64_u *)(((char *)(v480)) + ((uint64_t)(uint16_t)v479 << 3)) = v474;
        v475->f0xf6_8 = 1;
    }
    *(ptr_u *)local_1c0 = local_7b0;
    *(ptr_u *)&local_1c0[8] = (void *)sub_1420a6540;
    *(ptr_u *)&local_1c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    sub_141c86590(local_1c0, 0xed302c7c, 0);
    v481 = *(uint32_u *)v118 - 1;
    v482 = ((struct s_141f45850_220 *)(*(ptr_u *)(*(uint64_u *)v452 + (v481 << 3))));
    v483 = (struct s_141f45850_222 *)sub_144f2e340(((void *)(*(uint64_u *)(v482->f0x80_64 + 32))), v482->f0x88_32);
    v484 = v483->f0xf08_16;
    v485 = (void *)v483->f0xf00_64;
    if (v484 != v483->f0xf0a_16) {
        v486 = v484;
        v487 = v485;
    } else {
        v487 = (void *)sub_144d9c140(8, ((uint64_t)v484 << 3) + 32);
        if (v484 != 0) {
            memcpy(v487, v485, (uint32_t)v484 << 3);
        }
        if (v485 != NULL) {
            sub_144d9c130(((uint64_t)(v485)));
        }
        v483->f0xf0a_16 = v484 + 4;
        v483->f0xf00_64 = (uint64_t)v487;
        v486 = v483->f0xf08_16;
        v481 = *(uint32_u *)v118 - 1;
    }
    v488 = *(uint64_u *)&local_831[121];
    v483->f0xf08_16 = v486 + 1;
    *(uint64_u *)(((char *)(v487)) + ((uint64_t)(uint16_t)v486 << 3)) = v488;
    v482->f0xf6_8 = 1;
    v489 = ((struct s_141f45850_223 *)(*(ptr_u *)(*(uint64_u *)v452 + (v481 << 3))));
    v490 = (struct s_141f45850_225 *)sub_144f2e340(((void *)(*(uint64_u *)(v489->f0x80_64 + 32))), v489->f0x88_32);
    v491 = v490->f0xf08_16;
    v492 = (void *)v490->f0xf00_64;
    if (v491 != v490->f0xf0a_16) {
        v493 = v491;
        v494 = v492;
    } else {
        v494 = (void *)sub_144d9c140(8, ((uint64_t)v491 << 3) + 32);
        if (v491 != 0) {
            memcpy(v494, v492, (uint32_t)v491 << 3);
        }
        if (v492 != NULL) {
            sub_144d9c130(((uint64_t)(v492)));
        }
        v490->f0xf0a_16 = v491 + 4;
        v490->f0xf00_64 = (uint64_t)v494;
        v493 = v490->f0xf08_16;
        v481 = *(uint32_u *)v118 - 1;
    }
    v495 = *(uint64_u *)&local_831[9];
    v490->f0xf08_16 = v493 + 1;
    *(uint64_u *)(((char *)(v494)) + ((uint64_t)(uint16_t)v493 << 3)) = v495;
    v489->f0xf6_8 = 1;
    v496 = ((struct s_141f45850_226 *)(*(ptr_u *)(*(uint64_u *)v452 + (v481 << 3))));
    v497 = (struct s_141f45850_228 *)sub_144f2e340(((void *)(*(uint64_u *)(v496->f0x80_64 + 32))), v496->f0x88_32);
    v498 = v497->f0xf08_16;
    v499 = (void *)v497->f0xf00_64;
    if (v498 != v497->f0xf0a_16) {
        v500 = v498;
        v501 = v499;
    } else {
        v501 = (void *)sub_144d9c140(8, ((uint64_t)v498 << 3) + 32);
        if (v498 != 0) {
            memcpy(v501, v499, (uint32_t)v498 << 3);
        }
        if (v499 != NULL) {
            sub_144d9c130(((uint64_t)(v499)));
        }
        v497->f0xf0a_16 = v498 + 4;
        v497->f0xf00_64 = (uint64_t)v501;
        v500 = v497->f0xf08_16;
    }
    v502 = *(uint64_u *)&local_831[73];
    v497->f0xf08_16 = v500 + 1;
    *(uint64_u *)(((char *)(v501)) + ((uint64_t)(uint16_t)v500 << 3)) = v502;
    v496->f0xf6_8 = 1;
    sub_141c864b0();
    v503 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v504 = v503->f0x3c_32;
    v505 = *(uint64_u *)(v503->f0x40_64 + ((uint64_t)(v504 - 1) << 3)) + 216;
    *(uint32_u *)v505 = *(uint32_u *)v505 | 0x4000;
    v503->f0x734_32 = v504;
    *(ptr_u *)local_1e0 = local_7b0;
    *(ptr_u *)&local_1e0[8] = (void *)sub_140955bf0;
    *(ptr_u *)&local_1e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    sub_141c86590(local_1e0, 0xe69b4cde, 0);
    v506 = *(uint64_u *)(v503->f0x40_64 + ((uint64_t)(v503->f0x3c_32 - 1) << 3)) + 232;
    v507 = ((struct s_141f45850_231 *)(*(ptr_u *)v506));
    if (v507 != NULL) {
        v508 = v507->f0x60_64;
        if (v508 != 0) {
            ((fn_t)v508)(((uint64_t)v507 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v507, 104);
    }
    v509 = (struct s_141f45850_231 *)sub_144f97130(104);
    if (v509 != NULL) {
        v509->f0x50_64 = (uint64_t)sub_140746c20;
        v509->f0x58_64 = (uint64_t)sub_140004380;
        v509->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v506 = v509;
    v510 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v510->f0x738_32 = v510->f0x3c_32;
    *(ptr_u *)local_200 = local_7b0;
    *(ptr_u *)&local_200[8] = (void *)sub_140394aa0;
    *(ptr_u *)&local_200[16] = (void *)sub_145955790;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    v511 = (struct s_141c86590_16 *)sub_141c86590(local_200, 0x4f5af44e, 0);
    sub_1412ec180(17, 0, 0);
    v512 = *(uint64_u *)(v510->f0x40_64 + ((uint64_t)(v510->f0x3c_32 - 1) << 3)) + 232;
    v513 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v512));
    if (v513 != NULL) {
        v514 = v513->f0x60_64;
        if (v514 != 0) {
            ((fn_t)v514)(((uint64_t)v513 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v513, 104);
    }
    v515 = (struct s_141f45850_233 *)sub_144f97130(104);
    if (v515 != NULL) {
        v515->f0x50_64 = (uint64_t)sub_140c371d0;
        v515->f0x58_64 = (uint64_t)sub_140004380;
        v515->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v512 = v515;
    *(ptr_u *)local_220 = local_7b0;
    *(ptr_u *)&local_220[8] = (void *)sub_143fb4e80;
    *(ptr_u *)&local_220[16] = (void *)sub_145955790;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    v516 = (struct s_141c86590_16 *)sub_141c86590(local_220, 0x3096bfbf, 0);
    v517 = (void *)local_840;
    *(ptr_u *)&local_831[65] = v516;
    v518 = *(uint64_u *)(*(uint64_u *)v517 + ((uint64_t)(*(uint32_u *)v118 - 1) << 3)) + 232;
    v519 = ((struct s_141ecb340_72 *)(*(ptr_u *)v518));
    if (v519 != NULL) {
        v520 = v519->f0x60_64;
        if (v520 != 0) {
            ((fn_t)v520)(((uint64_t)v519 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v519, 104);
    }
    v521 = (struct s_141f45850_235 *)sub_144f97130(104);
    if (v521 != NULL) {
        v521->f0x50_64 = (uint64_t)sub_14039db50;
        v521->f0x58_64 = (uint64_t)sub_140004380;
        v521->f0x60_64 = (uint64_t)sub_140004380;
    }
    v522 = (void *)local_840;
    *(ptr_u *)v518 = v521;
    v523 = *(uint32_u *)v118 - 1;
    v524 = ((struct s_141f45850_236 *)(*(ptr_u *)(*(uint64_u *)v522 + (v523 << 3))));
    v525 = (struct s_141f45850_238 *)sub_144f2e340(((void *)(*(uint64_u *)(v524->f0x80_64 + 32))), v524->f0x88_32);
    v526 = v525->f0xf08_16;
    v527 = (void *)v525->f0xf00_64;
    if (v526 != v525->f0xf0a_16) {
        v528 = v526;
        v529 = v527;
    } else {
        v529 = (void *)sub_144d9c140(8, ((uint64_t)v526 << 3) + 32);
        if (v526 != 0) {
            memcpy(v529, v527, (uint32_t)v526 << 3);
        }
        if (v527 != NULL) {
            sub_144d9c130(((uint64_t)(v527)));
        }
        v530 = (void *)local_848;
        v525->f0xf0a_16 = v526 + 4;
        v525->f0xf00_64 = (uint64_t)v529;
        v528 = v525->f0xf08_16;
        v523 = *(uint32_u *)v530 - 1;
    }
    v531 = (void *)local_840;
    v525->f0xf08_16 = v528 + 1;
    *(ptr_u *)(((char *)(v529)) + ((uint64_t)(uint16_t)v528 << 3)) = v511;
    v524->f0xf6_8 = 1;
    v532 = ((struct s_141f45850_239 *)(*(ptr_u *)(*(uint64_u *)v531 + (v523 << 3))));
    v533 = (struct s_141f45850_241 *)sub_144f2e340(((void *)(*(uint64_u *)(v532->f0x80_64 + 32))), v532->f0x88_32);
    v534 = v533->f0xf08_16;
    v535 = (void *)v533->f0xf00_64;
    if (v534 != v533->f0xf0a_16) {
        v536 = v534;
        v537 = v535;
    } else {
        v537 = (void *)sub_144d9c140(8, ((uint64_t)v534 << 3) + 32);
        if (v534 != 0) {
            memcpy(v537, v535, (uint32_t)v534 << 3);
        }
        if (v535 != NULL) {
            sub_144d9c130(((uint64_t)(v535)));
        }
        v538 = (void *)local_848;
        v533->f0xf0a_16 = v534 + 4;
        v533->f0xf00_64 = (uint64_t)v537;
        v536 = v533->f0xf08_16;
        v523 = *(uint32_u *)v538 - 1;
    }
    v539 = *(uint64_u *)&local_831[57];
    v533->f0xf08_16 = v536 + 1;
    *(uint64_u *)(((char *)(v537)) + ((uint64_t)(uint16_t)v536 << 3)) = v539;
    v540 = (void *)local_840;
    v532->f0xf6_8 = 1;
    v541 = ((struct s_141f45850_242 *)(*(ptr_u *)(*(uint64_u *)v540 + (v523 << 3))));
    v542 = (struct s_141f45850_244 *)sub_144f2e340(((void *)(*(uint64_u *)(v541->f0x80_64 + 32))), v541->f0x88_32);
    v543 = v542->f0xf08_16;
    v544 = (void *)v542->f0xf00_64;
    if (v543 != v542->f0xf0a_16) {
        v545 = v543;
        v546 = v544;
        v547 = (void *)local_848;
    } else {
        v546 = (void *)sub_144d9c140(8, ((uint64_t)v543 << 3) + 32);
        v547 = (void *)local_848;
        if (v543 != 0) {
            memcpy(v546, v544, (uint32_t)v543 << 3);
        }
        if (v544 != NULL) {
            sub_144d9c130(((uint64_t)(v544)));
        }
        v542->f0xf0a_16 = v543 + 4;
        v542->f0xf00_64 = (uint64_t)v546;
        v545 = v542->f0xf08_16;
    }
    v548 = *(uint64_u *)&local_7b0[96];
    v542->f0xf08_16 = v545 + 1;
    *(uint64_u *)(((char *)(v546)) + ((uint64_t)(uint16_t)v545 << 3)) = v548;
    v541->f0xf6_8 = 1;
    *(ptr_u *)local_240 = local_7b0;
    *(ptr_u *)&local_240[8] = (void *)sub_140f40a00;
    *(ptr_u *)&local_240[16] = (void *)sub_145955790;
    *(ptr_u *)&local_240[24] = (void *)sub_140004380;
    v549 = (struct s_141c86590_16 *)sub_141c86590(local_240, 0xd9cd4802, 0);
    v550 = (void *)local_840;
    *(ptr_u *)&local_7b0[32] = v549;
    v551 = *(uint64_u *)(*(uint64_u *)v550 + ((uint64_t)(*(uint32_u *)v547 - 1) << 3)) + 232;
    v552 = ((struct s_1401457e0_40 *)(*(ptr_u *)v551));
    if (v552 != NULL) {
        v553 = v552->f0x60_64;
        if (v553 != 0) {
            ((fn_t)v553)(((uint64_t)v552 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v552, 104);
    }
    v554 = (struct s_141f45850_246 *)sub_144f97130(104);
    if (v554 != NULL) {
        v554->f0x50_64 = (uint64_t)sub_1420a6560;
        v554->f0x58_64 = (uint64_t)sub_140004380;
        v554->f0x60_64 = (uint64_t)sub_140004380;
    }
    v555 = (void *)local_840;
    *(ptr_u *)v551 = v554;
    v556 = *(uint32_u *)v547 - 1;
    v557 = ((struct s_141f45850_247 *)(*(ptr_u *)(*(uint64_u *)v555 + (v556 << 3))));
    v558 = (struct s_141f45850_249 *)sub_144f2e340(((void *)(*(uint64_u *)(v557->f0x80_64 + 32))), v557->f0x88_32);
    v559 = v558->f0xf08_16;
    v560 = (void *)v558->f0xf00_64;
    if (v559 != v558->f0xf0a_16) {
        v561 = v559;
        v562 = v560;
    } else {
        v562 = (void *)sub_144d9c140(8, ((uint64_t)v559 << 3) + 32);
        if (v559 != 0) {
            memcpy(v562, v560, (uint32_t)v559 << 3);
        }
        if (v560 != NULL) {
            sub_144d9c130(((uint64_t)(v560)));
        }
        v558->f0xf0a_16 = v559 + 4;
        v558->f0xf00_64 = (uint64_t)v562;
        v561 = v558->f0xf08_16;
        v556 = *(uint32_u *)v547 - 1;
    }
    v558->f0xf08_16 = v561 + 1;
    *(ptr_u *)(((char *)(v562)) + ((uint64_t)(uint16_t)v561 << 3)) = v511;
    v563 = (void *)local_840;
    v557->f0xf6_8 = 1;
    v564 = ((struct s_141f45850_250 *)(*(ptr_u *)(*(uint64_u *)v563 + (v556 << 3))));
    v565 = (struct s_141f45850_252 *)sub_144f2e340(((void *)(*(uint64_u *)(v564->f0x80_64 + 32))), v564->f0x88_32);
    v566 = v565->f0xf08_16;
    v567 = (void *)v565->f0xf00_64;
    if (v566 != v565->f0xf0a_16) {
        v568 = v566;
        v569 = v567;
    } else {
        v569 = (void *)sub_144d9c140(8, ((uint64_t)v566 << 3) + 32);
        if (v566 != 0) {
            memcpy(v569, v567, (uint32_t)v566 << 3);
        }
        if (v567 != NULL) {
            sub_144d9c130(((uint64_t)(v567)));
        }
        v565->f0xf0a_16 = v566 + 4;
        v565->f0xf00_64 = (uint64_t)v569;
        v568 = v565->f0xf08_16;
        v556 = *(uint32_u *)v547 - 1;
    }
    v570 = *(uint64_u *)&local_831[57];
    v565->f0xf08_16 = v568 + 1;
    *(uint64_u *)(((char *)(v569)) + ((uint64_t)(uint16_t)v568 << 3)) = v570;
    v564->f0xf6_8 = 1;
    v571 = ((struct s_141f45850_253 *)(*(ptr_u *)(*(uint64_u *)v563 + (v556 << 3))));
    v572 = (struct s_141f45850_255 *)sub_144f2e340(((void *)(*(uint64_u *)(v571->f0x80_64 + 32))), v571->f0x88_32);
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
    }
    v577 = *(uint64_u *)&local_7b0[112];
    v572->f0xf08_16 = v575 + 1;
    *(uint64_u *)(((char *)(v576)) + ((uint64_t)(uint16_t)v575 << 3)) = v577;
    v571->f0xf6_8 = 1;
    sub_143fb4ea0(((struct s_141f128f0_407 *)(sub_145b4ac50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(213);
    sub_1412ec180(213, 1, 0);
    v578 = *(uint32_u *)v547 - 1;
    v579 = ((struct s_141f45850_256 *)(*(ptr_u *)(*(uint64_u *)v563 + (v578 << 3))));
    v580 = (struct s_141f45850_257 *)v579->f0x80_64;
    *(ptr_u *)&local_7b0[184] = v579;
    v581 = (struct s_141f45850_258 *)sub_144f2e340(((void *)(v580->f0x20_64)), v579->f0x88_32);
    v582 = v581->f0xf08_16;
    v583 = (void *)v581->f0xf00_64;
    if (v582 != v581->f0xf0a_16) {
        v584 = v582;
        v585 = v583;
    } else {
        v585 = (void *)sub_144d9c140(8, ((uint64_t)v582 << 3) + 32);
        if (v582 != 0) {
            memcpy(v585, v583, (uint32_t)v582 << 3);
        }
        if (v583 != NULL) {
            sub_144d9c130(((uint64_t)(v583)));
        }
        v581->f0xf0a_16 = v582 + 4;
        v581->f0xf00_64 = (uint64_t)v585;
        v584 = v581->f0xf08_16;
        v578 = *(uint32_u *)v547 - 1;
    }
    v586 = *(uint64_u *)&local_831[121];
    v581->f0xf08_16 = v584 + 1;
    *(uint64_u *)(((char *)(v585)) + ((uint64_t)(uint16_t)v584 << 3)) = v586;
    *(uint8_t *)(*(uint64_u *)&local_7b0[184] + 246) = 1;
    v587 = *(uint64_u *)(*(uint64_u *)v563 + (v578 << 3)) + 216;
    *(uint32_u *)v587 = *(uint32_u *)v587 & 0xffffffbf;
    sub_143fb4eb0(((struct s_141f128f0_407 *)(sub_145b4ab30(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(290);
    sub_1412ec180(290, 1, 0);
    v588 = *(uint32_u *)v547 - 1;
    v589 = ((struct s_141f45850_261 *)(*(ptr_u *)(*(uint64_u *)v563 + (v588 << 3))));
    v590 = (struct s_141f45850_262 *)v589->f0x80_64;
    *(ptr_u *)&local_7b0[152] = v589;
    v591 = (struct s_141f45850_263 *)sub_144f2e340(((void *)(v590->f0x20_64)), v589->f0x88_32);
    v592 = v591->f0xf08_16;
    v593 = (void *)v591->f0xf00_64;
    if (v592 != v591->f0xf0a_16) {
        v594 = v592;
        v595 = v593;
    } else {
        v595 = (void *)sub_144d9c140(8, ((uint64_t)v592 << 3) + 32);
        if (v592 != 0) {
            memcpy(v595, v593, (uint32_t)v592 << 3);
        }
        if (v593 != NULL) {
            sub_144d9c130(((uint64_t)(v593)));
        }
        v591->f0xf0a_16 = v592 + 4;
        v591->f0xf00_64 = (uint64_t)v595;
        v594 = v591->f0xf08_16;
        v588 = *(uint32_u *)v547 - 1;
    }
    v596 = *(uint64_u *)&local_831[9];
    v591->f0xf08_16 = v594 + 1;
    *(uint64_u *)(((char *)(v595)) + ((uint64_t)(uint16_t)v594 << 3)) = v596;
    v597 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    *(uint8_t *)(*(uint64_u *)&local_7b0[152] + 246) = 1;
    v598 = *(uint64_u *)(v597->f0x40_64 + (v588 << 3)) + 216;
    *(uint32_u *)v598 = *(uint32_u *)v598 & 0xffffffbf;
    sub_143fb4ec0(((struct s_141f128f0_407 *)(sub_145b4ae90(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(341);
    sub_1412ec180(341, 1, 0);
    v599 = v597->f0x3c_32 - 1;
    v597->f0x748_16 = v599;
    v600 = ((struct s_141f45850_266 *)(*(ptr_u *)(v597->f0x40_64 + ((uint64_t)v599 << 3))));
    v601 = (struct s_141f45850_267 *)v600->f0x80_64;
    *(ptr_u *)&local_7b0[176] = v600;
    v602 = (struct s_141f45850_268 *)sub_144f2e340(((void *)(v601->f0x20_64)), v600->f0x88_32);
    v603 = v602->f0xf08_16;
    v604 = (void *)v602->f0xf00_64;
    if (v603 != v602->f0xf0a_16) {
        v605 = v603;
        v606 = v604;
        v607 = v599;
    } else {
        v606 = (void *)sub_144d9c140(8, ((uint64_t)v603 << 3) + 32);
        if (v603 != 0) {
            memcpy(v606, v604, (uint32_t)v603 << 3);
        }
        if (v604 != NULL) {
            sub_144d9c130(((uint64_t)(v604)));
        }
        v602->f0xf0a_16 = v603 + 4;
        v602->f0xf00_64 = (uint64_t)v606;
        v605 = v602->f0xf08_16;
        v607 = *(uint32_u *)v547 - 1;
    }
    v608 = *(uint64_u *)&local_831[73];
    v602->f0xf08_16 = v605 + 1;
    *(uint64_u *)(((char *)(v606)) + ((uint64_t)(uint16_t)v605 << 3)) = v608;
    *(uint8_t *)(*(uint64_u *)&local_7b0[176] + 246) = 1;
    v609 = *(uint64_u *)(*(uint64_u *)v563 + (v607 << 3)) + 216;
    *(uint32_u *)v609 = *(uint32_u *)v609 & 0xffffffbf;
    sub_143fb4ed0(((struct s_141f128f0_407 *)(sub_145bc04d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(223);
    sub_1412ec180(223, 0, 0);
    v610 = *(uint32_u *)v547 - 1;
    v611 = ((struct s_141f45850_271 *)(*(ptr_u *)(*(uint64_u *)v563 + (v610 << 3))));
    v612 = (struct s_141f45850_273 *)sub_144f2e340(((void *)(*(uint64_u *)(v611->f0x80_64 + 32))), v611->f0x88_32);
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
        v610 = *(uint32_u *)v547 - 1;
    }
    v617 = *(uint64_u *)&local_7b0[152];
    v612->f0xf08_16 = v615 + 1;
    *(uint64_u *)(((char *)(v616)) + ((uint64_t)(uint16_t)v615 << 3)) = v617;
    v611->f0xf6_8 = 1;
    v618 = *(uint64_u *)&local_7b0[176];
    v619 = *(uint64_u *)(*(uint64_u *)v563 + (v610 << 3)) + 216;
    *(uint32_u *)v619 = *(uint32_u *)v619 | 0x2000;
    sub_143d13b00(v618);
    *(ptr_u *)local_260 = local_7b0;
    *(ptr_u *)&local_260[8] = (void *)sub_140004870;
    *(ptr_u *)&local_260[16] = (void *)sub_140004380;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    v620 = (struct s_141c86590_16 *)sub_141c86590(local_260, 0x91fcd318, 0);
    v621 = *(uint32_u *)v547;
    *(ptr_u *)local_280 = local_7b0;
    *(ptr_u *)&local_280[8] = (void *)sub_143fb4ee0;
    *(ptr_u *)&local_280[16] = (void *)sub_145955790;
    *(ptr_u *)&local_280[24] = (void *)sub_140004380;
    sub_141c86590(local_280, 0x2359ac7d, 0);
    v622 = ((struct s_141f45850_275 *)(*(ptr_u *)(*(uint64_u *)v563 + ((uint64_t)(*(uint32_u *)v547 - 1) << 3))));
    v622->f0xd8_32 = v622->f0xd8_32 | 0x110;
    v622->f0xe0_8 = 2;
    v623 = (struct s_141f45850_276 *)v622->f0xe8_64;
    if (v623 != NULL) {
        v624 = v623->f0x60_64;
        if (v624 != 0) {
            ((fn_t)v624)(((uint64_t)v623 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v623, 104);
    }
    v625 = (struct s_141f45850_276 *)sub_144f97130(104);
    if (v625 != NULL) {
        v625->f0x50_64 = (uint64_t)sub_143fb5060;
        v625->f0x58_64 = (uint64_t)sub_145955790;
        v625->f0x60_64 = (uint64_t)sub_140004380;
    }
    v622->f0xe8_64 = (uint64_t)v625;
    v626 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    *(ptr_u *)local_2a0 = local_7b0;
    *(ptr_u *)&local_2a0[8] = (void *)sub_143fb2550;
    *(ptr_u *)&local_2a0[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_7b0 = v626;
    *(uint32_u *)&local_7b0[8] = v621;
    *(ptr_u *)&local_2a0[24] = (void *)sub_140004380;
    sub_141c86590(local_2a0, 0x98d0aef7, 0);
    v627 = v626->f0x3c_32 - 1;
    v628 = ((struct s_141f45850_277 *)(*(ptr_u *)(v626->f0x40_64 + (v627 << 3))));
    v629 = (struct s_141f45850_279 *)sub_144f2e340(((void *)(*(uint64_u *)(v628->f0x80_64 + 32))), v628->f0x88_32);
    v630 = v629->f0xf08_16;
    v631 = (void *)v629->f0xf00_64;
    if (v630 != v629->f0xf0a_16) {
        v632 = v630;
        v633 = v631;
    } else {
        v633 = (void *)sub_144d9c140(8, ((uint64_t)v630 << 3) + 32);
        if (v630 != 0) {
            memcpy(v633, v631, (uint32_t)v630 << 3);
        }
        if (v631 != NULL) {
            sub_144d9c130(((uint64_t)(v631)));
        }
        v629->f0xf0a_16 = v630 + 4;
        v629->f0xf00_64 = (uint64_t)v633;
        v632 = v629->f0xf08_16;
        v627 = *(uint32_u *)v547 - 1;
    }
    v634 = *(uint64_u *)&local_831[49];
    v629->f0xf08_16 = v632 + 1;
    *(uint64_u *)(((char *)(v633)) + ((uint64_t)(uint16_t)v632 << 3)) = v634;
    v635 = (void *)local_840;
    v628->f0xf6_8 = 1;
    v636 = ((struct s_141f45850_280 *)(*(ptr_u *)(*(uint64_u *)v635 + (v627 << 3))));
    v637 = (struct s_141f45850_282 *)sub_144f2e340(((void *)(*(uint64_u *)(v636->f0x80_64 + 32))), v636->f0x88_32);
    v638 = v637->f0xf08_16;
    v639 = (void *)v637->f0xf00_64;
    if (v638 != v637->f0xf0a_16) {
        v640 = v638;
        v641 = v639;
    } else {
        v641 = (void *)sub_144d9c140(8, ((uint64_t)v638 << 3) + 32);
        if (v638 != 0) {
            memcpy(v641, v639, (uint32_t)v638 << 3);
        }
        if (v639 != NULL) {
            sub_144d9c130(((uint64_t)(v639)));
        }
        v637->f0xf0a_16 = v638 + 4;
        v637->f0xf00_64 = (uint64_t)v641;
        v640 = v637->f0xf08_16;
        v627 = *(uint32_u *)v547 - 1;
    }
    v642 = *(uint64_u *)&local_831[9];
    v637->f0xf08_16 = v640 + 1;
    *(uint64_u *)(((char *)(v641)) + ((uint64_t)(uint16_t)v640 << 3)) = v642;
    v643 = (void *)local_840;
    v636->f0xf6_8 = 1;
    v644 = ((struct s_141f45850_283 *)(*(ptr_u *)(*(uint64_u *)v643 + (v627 << 3))));
    v644->f0x74_8 = 0;
    v644->f0xc8_8 = 0;
    v645 = v644->f0xd8_32;
    v644->f0xd8_32 = (v645 & 0xffff3eff) | 0x4100;
    ((void (*)(FD_ANYARGS))sub_141c864b0)((uint8_t)v645);
    sub_143fb5070(((struct s_141f128f0_407 *)(sub_145bc4d00(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(247);
    sub_1412ec180(247, 0, 0);
    v646 = *(ptr_u *)&local_831[25];
    v647 = *(ptr_u *)&local_831[17];
    v648 = ((struct s_141f128f0_868 *)(*(ptr_u *)(*(uint64_u *)v647 + ((uint64_t)(*(uint32_u *)v646 - 1) << 3))));
    v648->f0x110_32 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v648)), 1);
    sub_145dde6c0(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(*(uint64_u *)v647 + ((uint64_t)(*(uint32_u *)v646 - 1) << 3)))));
    v649 = *(uint32_u *)v547;
    v650 = ((struct s_141f45850_285 *)(*(ptr_u *)(*(uint64_u *)v643 + ((uint64_t)(v649 - 1) << 3))));
    v651 = (struct s_141f45850_287 *)sub_144f2e340(((void *)(*(uint64_u *)(v650->f0x80_64 + 32))), v650->f0x88_32);
    v652 = v651->f0xf08_16;
    v653 = (void *)v651->f0xf00_64;
    if (v652 != v651->f0xf0a_16) {
        v654 = v652;
        v655 = v653;
        v656 = v649;
    } else {
        v655 = (void *)sub_144d9c140(8, ((uint64_t)v652 << 3) + 32);
        if (v652 != 0) {
            memcpy(v655, v653, (uint32_t)v652 << 3);
        }
        if (v653 != NULL) {
            sub_144d9c130(((uint64_t)(v653)));
        }
        v651->f0xf0a_16 = v652 + 4;
        v651->f0xf00_64 = (uint64_t)v655;
        v654 = v651->f0xf08_16;
        v656 = *(uint32_u *)v547;
    }
    v657 = *(uint64_u *)&local_831[41];
    v658 = *(uint64_u *)&local_831[9];
    v651->f0xf08_16 = v654 + 1;
    *(uint64_u *)(((char *)(v655)) + ((uint64_t)(uint16_t)v654 << 3)) = v658;
    v650->f0xf6_8 = 1;
    if (v657 != 0) {
        v659 = ((struct s_141f45850_288 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v656 - 1) << 3))));
        v660 = (struct s_141f45850_290 *)sub_144f2e340(((void *)(*(uint64_u *)(v659->f0x80_64 + 32))), v659->f0x88_32);
        v661 = v660->f0xf08_16;
        v662 = (void *)v660->f0xf00_64;
        if (v661 != v660->f0xf0a_16) {
            v663 = v661;
            v664 = v662;
        } else {
            v664 = (void *)sub_144d9c140(8, ((uint64_t)v661 << 3) + 32);
            if (v661 != 0) {
                memcpy(v664, v662, (uint32_t)v661 << 3);
            }
            if (v662 != NULL) {
                sub_144d9c130(((uint64_t)(v662)));
            }
            v660->f0xf0a_16 = v661 + 4;
            v660->f0xf00_64 = (uint64_t)v664;
            v663 = v660->f0xf08_16;
            v656 = *(uint32_u *)v547;
        }
        v665 = *(uint64_u *)&local_831[41];
        v660->f0xf08_16 = v663 + 1;
        *(uint64_u *)(((char *)(v664)) + ((uint64_t)(uint16_t)v663 << 3)) = v665;
        v659->f0xf6_8 = 1;
    }
    v666 = (uint32_t)v656 - 1;
    v667 = ((struct s_141f45850_291 *)(*(ptr_u *)(*(uint64_u *)local_840 + (v666 << 3))));
    v668 = (struct s_141f45850_293 *)sub_144f2e340(((void *)(*(uint64_u *)(v667->f0x80_64 + 32))), v667->f0x88_32);
    v669 = v668->f0xf08_16;
    v670 = (void *)v668->f0xf00_64;
    if (v669 != v668->f0xf0a_16) {
        v671 = v669;
        v672 = v670;
    } else {
        v672 = (void *)sub_144d9c140(8, ((uint64_t)v669 << 3) + 32);
        if (v669 != 0) {
            memcpy(v672, v670, (uint32_t)v669 << 3);
        }
        if (v670 != NULL) {
            sub_144d9c130(((uint64_t)(v670)));
        }
        v668->f0xf0a_16 = v669 + 4;
        v668->f0xf00_64 = (uint64_t)v672;
        v671 = v668->f0xf08_16;
        v666 = *(uint32_u *)v547 - 1;
    }
    v668->f0xf08_16 = v671 + 1;
    v673 = (void *)local_840;
    *(ptr_u *)(((char *)(v672)) + ((uint64_t)(uint16_t)v671 << 3)) = v620;
    v667->f0xf6_8 = 1;
    *(uint64_u *)&local_831[81] = *(uint64_u *)(*(uint64_u *)v673 + (v666 << 3));
    sub_1412ec180(226, 1, 1);
    sub_1412ec180(229, 0, 1);
    sub_1412ec180(247, 0, 1);
    sub_1412ec180(257, 1, 1);
    *(ptr_u *)local_2c0 = local_7b0;
    *(ptr_u *)&local_2c0[8] = (void *)sub_143fb5080;
    *(ptr_u *)&local_2c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2c0[24] = (void *)sub_140004380;
    v674 = (struct s_141c86590_16 *)sub_141c86590(local_2c0, 0xcaa489a6, 0);
    v675 = *(uint32_u *)v547;
    *(ptr_u *)&local_831[49] = v674;
    v676 = v675 - 1;
    v677 = ((struct s_141f45850_294 *)(*(ptr_u *)(*(uint64_u *)v673 + (v676 << 3))));
    v678 = (struct s_141f45850_296 *)sub_144f2e340(((void *)(*(uint64_u *)(v677->f0x80_64 + 32))), v677->f0x88_32);
    v679 = v678->f0xf08_16;
    v680 = (void *)v678->f0xf00_64;
    if (v679 != v678->f0xf0a_16) {
        v681 = v679;
        v682 = v680;
    } else {
        v682 = (void *)sub_144d9c140(8, ((uint64_t)v679 << 3) + 32);
        if (v679 != 0) {
            memcpy(v682, v680, (uint32_t)v679 << 3);
        }
        if (v680 != NULL) {
            sub_144d9c130(((uint64_t)(v680)));
        }
        v678->f0xf0a_16 = v679 + 4;
        v678->f0xf00_64 = (uint64_t)v682;
        v681 = v678->f0xf08_16;
        v676 = *(uint32_u *)v547 - 1;
    }
    v683 = *(uint64_u *)&local_831[121];
    v678->f0xf08_16 = v681 + 1;
    *(uint64_u *)(((char *)(v682)) + ((uint64_t)(uint16_t)v681 << 3)) = v683;
    v677->f0xf6_8 = 1;
    v684 = ((struct s_141f45850_297 *)(*(ptr_u *)(*(uint64_u *)v673 + (v676 << 3))));
    v685 = (struct s_141f45850_299 *)sub_144f2e340(((void *)(*(uint64_u *)(v684->f0x80_64 + 32))), v684->f0x88_32);
    v686 = v685->f0xf08_16;
    v687 = (void *)v685->f0xf00_64;
    if (v686 != v685->f0xf0a_16) {
        v688 = v686;
        v689 = v687;
    } else {
        v689 = (void *)sub_144d9c140(8, ((uint64_t)v686 << 3) + 32);
        if (v686 != 0) {
            memcpy(v689, v687, (uint32_t)v686 << 3);
        }
        if (v687 != NULL) {
            sub_144d9c130(((uint64_t)(v687)));
        }
        v685->f0xf0a_16 = v686 + 4;
        v685->f0xf00_64 = (uint64_t)v689;
        v688 = v685->f0xf08_16;
        v676 = *(uint32_u *)v547 - 1;
    }
    v690 = *(uint64_u *)&local_831[9];
    v685->f0xf08_16 = v688 + 1;
    *(uint64_u *)(((char *)(v689)) + ((uint64_t)(uint16_t)v688 << 3)) = v690;
    v684->f0xf6_8 = 1;
    v691 = ((struct s_141f45850_300 *)(*(ptr_u *)(*(uint64_u *)v673 + (v676 << 3))));
    v692 = (struct s_141f45850_302 *)sub_144f2e340(((void *)(*(uint64_u *)(v691->f0x80_64 + 32))), v691->f0x88_32);
    v693 = v692->f0xf08_16;
    v694 = (void *)v692->f0xf00_64;
    if (v693 != v692->f0xf0a_16) {
        v695 = v693;
        v696 = v694;
    } else {
        v696 = (void *)sub_144d9c140(8, ((uint64_t)v693 << 3) + 32);
        if (v693 != 0) {
            memcpy(v696, v694, (uint32_t)v693 << 3);
        }
        if (v694 != NULL) {
            sub_144d9c130(((uint64_t)(v694)));
        }
        v692->f0xf0a_16 = v693 + 4;
        v692->f0xf00_64 = (uint64_t)v696;
        v695 = v692->f0xf08_16;
    }
    v697 = *(uint64_u *)&local_831[73];
    v692->f0xf08_16 = v695 + 1;
    *(uint64_u *)(((char *)(v696)) + ((uint64_t)(uint16_t)v695 << 3)) = v697;
    v691->f0xf6_8 = 1;
    sub_141c864b0();
    *(ptr_u *)local_2e0 = local_7b0;
    *(ptr_u *)&local_2e0[8] = (void *)sub_1407ecda0;
    *(ptr_u *)&local_2e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_831[57] = ((uint64_u)(sub_141c86590(local_2e0, 0xf66047ba, 0)));
    v698 = *(uint64_u *)(*(uint64_u *)v673 + ((uint64_t)(*(uint32_u *)v547 - 1) << 3)) + 232;
    v699 = ((struct s_141ecb340_72 *)(*(ptr_u *)v698));
    if (v699 != NULL) {
        v700 = v699->f0x60_64;
        if (v700 != 0) {
            ((fn_t)v700)(((uint64_t)v699 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v699, 104);
    }
    v701 = (struct s_141f45850_304 *)sub_144f97130(104);
    if (v701 != NULL) {
        v701->f0x50_64 = (uint64_t)sub_143fb5090;
        v701->f0x58_64 = (uint64_t)sub_145955790;
        v701->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v698 = v701;
    v702 = ((struct s_141f45850_305 *)(*(ptr_u *)(*(uint64_u *)v673 + ((uint64_t)(*(uint32_u *)v547 - 1) << 3))));
    v703 = (struct s_141f45850_307 *)sub_144f2e340(((void *)(*(uint64_u *)(v702->f0x80_64 + 32))), v702->f0x88_32);
    v704 = v703->f0xf08_16;
    v705 = (void *)v703->f0xf00_64;
    if (v704 != v703->f0xf0a_16) {
        v706 = v704;
        v707 = v705;
    } else {
        v707 = (void *)sub_144d9c140(8, ((uint64_t)v704 << 3) + 32);
        if (v704 != 0) {
            memcpy(v707, v705, (uint32_t)v704 << 3);
        }
        if (v705 != NULL) {
            sub_144d9c130(((uint64_t)(v705)));
        }
        v703->f0xf0a_16 = v704 + 4;
        v703->f0xf00_64 = (uint64_t)v707;
        v706 = v703->f0xf08_16;
    }
    v708 = *(uint64_u *)&local_831[65];
    v703->f0xf08_16 = v706 + 1;
    *(uint64_u *)(((char *)(v707)) + ((uint64_t)(uint16_t)v706 << 3)) = v708;
    v702->f0xf6_8 = 1;
    *(ptr_u *)local_300 = local_7b0;
    *(ptr_u *)&local_300[8] = (void *)sub_143fb50a0;
    *(ptr_u *)&local_300[16] = (void *)sub_140004380;
    *(ptr_u *)&local_300[24] = (void *)sub_140004380;
    v709 = (struct s_141c86590_16 *)sub_141c86590(local_300, 0xe375aee1, 0);
    v710 = (void *)local_840;
    v711 = *(uint64_u *)(*(uint64_u *)v710 + ((uint64_t)(*(uint32_u *)v547 - 1) << 3)) + 232;
    v712 = ((struct s_141f45850_309 *)(*(ptr_u *)v711));
    if (v712 != NULL) {
        v713 = v712->f0x60_64;
        if (v713 != 0) {
            ((fn_t)v713)(((uint64_t)v712 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v712, 104);
    }
    v714 = (struct s_141f45850_309 *)sub_144f97130(104);
    if (v714 != NULL) {
        v714->f0x50_64 = (uint64_t)sub_143fb50c0;
        v714->f0x58_64 = (uint64_t)sub_145955790;
        v714->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v711 = v714;
    v715 = ((struct s_141f45850_310 *)(*(ptr_u *)(*(uint64_u *)v710 + ((uint64_t)(*(uint32_u *)v547 - 1) << 3))));
    v716 = (struct s_141f45850_312 *)sub_144f2e340(((void *)(*(uint64_u *)(v715->f0x80_64 + 32))), v715->f0x88_32);
    v717 = v716->f0xf08_16;
    v718 = (void *)v716->f0xf00_64;
    if (v717 != v716->f0xf0a_16) {
        v719 = v717;
        v720 = v718;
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
    }
    v721 = *(uint64_u *)&local_7b0[32];
    v716->f0xf08_16 = v719 + 1;
    *(uint64_u *)(((char *)(v720)) + ((uint64_t)(uint16_t)v719 << 3)) = v721;
    v715->f0xf6_8 = 1;
    *(ptr_u *)local_320 = local_7b0;
    *(ptr_u *)&local_320[8] = (void *)sub_143fb50d0;
    *(ptr_u *)&local_320[16] = (void *)sub_140004380;
    *(ptr_u *)&local_320[24] = (void *)sub_140004380;
    v722 = (struct s_141c86590_16 *)sub_141c86590(local_320, 0xea94bb23, 0);
    v723 = (void *)local_848;
    v724 = *(uint64_u *)&local_831[81];
    *(ptr_u *)&local_831[65] = v722;
    v725 = *(uint32_u *)v723;
    if (v724 == 0) {
        v726 = v725;
    } else {
        v727 = ((struct s_141f45850_313 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(v725 - 1) << 3))));
        v728 = (struct s_141f45850_315 *)sub_144f2e340(((void *)(*(uint64_u *)(v727->f0x80_64 + 32))), v727->f0x88_32);
        v729 = v728->f0xf08_16;
        v730 = (void *)v728->f0xf00_64;
        if (v729 != v728->f0xf0a_16) {
            v731 = v729;
            v732 = v730;
            v726 = v725;
        } else {
            v732 = (void *)sub_144d9c140(8, ((uint64_t)v729 << 3) + 32);
            if (v729 != 0) {
                memcpy(v732, v730, (uint32_t)v729 << 3);
            }
            if (v730 != NULL) {
                sub_144d9c130(((uint64_t)(v730)));
            }
            v733 = (void *)local_848;
            v728->f0xf0a_16 = v729 + 4;
            v728->f0xf00_64 = (uint64_t)v732;
            v731 = v728->f0xf08_16;
            v726 = *(uint32_u *)v733;
        }
        v734 = *(uint64_u *)&local_831[81];
        v728->f0xf08_16 = v731 + 1;
        *(uint64_u *)(((char *)(v732)) + ((uint64_t)(uint16_t)v731 << 3)) = v734;
        v727->f0xf6_8 = 1;
    }
    v735 = (uint32_t)(v726 - 1);
    v736 = ((struct s_141f45850_316 *)(*(ptr_u *)(*(uint64_u *)local_840 + (v735 << 3))));
    v737 = (struct s_141f45850_318 *)sub_144f2e340(((void *)(*(uint64_u *)(v736->f0x80_64 + 32))), v736->f0x88_32);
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
        v742 = (void *)local_848;
        v737->f0xf0a_16 = v738 + 4;
        v737->f0xf00_64 = (uint64_t)v741;
        v743 = *(uint32_u *)v742;
        v740 = v737->f0xf08_16;
        v735 = v743 - 1;
        v726 = v743;
    }
    v744 = *(uint64_u *)&local_831[57];
    v737->f0xf08_16 = v740 + 1;
    *(uint64_u *)(((char *)(v741)) + ((uint64_t)(uint16_t)v740 << 3)) = v744;
    v745 = (void *)local_840;
    v736->f0xf6_8 = 1;
    v746 = ((struct s_141f45850_319 *)(*(ptr_u *)(*(uint64_u *)v745 + (v735 << 3))));
    v747 = (struct s_141f45850_321 *)sub_144f2e340(((void *)(*(uint64_u *)(v746->f0x80_64 + 32))), v746->f0x88_32);
    v748 = v747->f0xf08_16;
    v749 = (void *)v747->f0xf00_64;
    if (v748 != v747->f0xf0a_16) {
        v750 = v748;
        v751 = v749;
    } else {
        v751 = (void *)sub_144d9c140(8, ((uint64_t)v748 << 3) + 32);
        if (v748 != 0) {
            memcpy(v751, v749, (uint32_t)v748 << 3);
        }
        if (v749 != NULL) {
            sub_144d9c130(((uint64_t)(v749)));
        }
        v752 = (void *)local_848;
        v747->f0xf0a_16 = v748 + 4;
        v747->f0xf00_64 = (uint64_t)v751;
        v753 = *(uint32_u *)v752;
        v750 = v747->f0xf08_16;
        v735 = v753 - 1;
        v726 = v753;
    }
    v754 = (void *)local_840;
    v747->f0xf08_16 = v750 + 1;
    *(ptr_u *)(((char *)(v751)) + ((uint64_t)(uint16_t)v750 << 3)) = v709;
    v746->f0xf6_8 = 1;
    v755 = ((struct s_141f45850_322 *)(*(ptr_u *)(*(uint64_u *)v754 + (v735 << 3))));
    v756 = (struct s_141f45850_324 *)sub_144f2e340(((void *)(*(uint64_u *)(v755->f0x80_64 + 32))), v755->f0x88_32);
    v757 = v756->f0xf08_16;
    v758 = (void *)v756->f0xf00_64;
    if (v757 != v756->f0xf0a_16) {
        v759 = v757;
        v760 = v758;
        v761 = (void *)local_848;
    } else {
        v760 = (void *)sub_144d9c140(8, ((uint64_t)v757 << 3) + 32);
        v761 = (void *)local_848;
        if (v757 != 0) {
            memcpy(v760, v758, (uint32_t)v757 << 3);
        }
        if (v758 != NULL) {
            sub_144d9c130(((uint64_t)(v758)));
        }
        v756->f0xf0a_16 = v757 + 4;
        v756->f0xf00_64 = (uint64_t)v760;
        v762 = *(uint32_u *)v761;
        v759 = v756->f0xf08_16;
        v735 = v762 - 1;
        v726 = v762;
    }
    v763 = *(uint64_u *)&local_831[49];
    v756->f0xf08_16 = v759 + 1;
    *(uint64_u *)(((char *)(v760)) + ((uint64_t)(uint16_t)v759 << 3)) = v763;
    v764 = (void *)local_840;
    v755->f0xf6_8 = 1;
    v765 = ((struct s_141f45850_325 *)(*(ptr_u *)(*(uint64_u *)v764 + (v735 << 3))));
    v766 = (struct s_141f45850_327 *)sub_144f2e340(((void *)(*(uint64_u *)(v765->f0x80_64 + 32))), v765->f0x88_32);
    v767 = v766->f0xf08_16;
    v768 = (void *)v766->f0xf00_64;
    if (v767 != v766->f0xf0a_16) {
        v769 = v767;
        v770 = v768;
    } else {
        v770 = (void *)sub_144d9c140(8, ((uint64_t)v767 << 3) + 32);
        if (v767 != 0) {
            memcpy(v770, v768, (uint32_t)v767 << 3);
        }
        if (v768 != NULL) {
            sub_144d9c130(((uint64_t)(v768)));
        }
        v766->f0xf0a_16 = v767 + 4;
        v766->f0xf00_64 = (uint64_t)v770;
        v771 = *(uint32_u *)v761;
        v769 = v766->f0xf08_16;
        v735 = v771 - 1;
        v726 = v771;
    }
    v772 = *(uint64_u *)&local_7b0[184];
    v766->f0xf08_16 = v769 + 1;
    *(uint64_u *)(((char *)(v770)) + ((uint64_t)(uint16_t)v769 << 3)) = v772;
    v773 = (void *)local_840;
    v765->f0xf6_8 = 1;
    v774 = ((struct s_141f45850_328 *)(*(ptr_u *)(*(uint64_u *)v773 + (v735 << 3))));
    v775 = (struct s_141f45850_330 *)sub_144f2e340(((void *)(*(uint64_u *)(v774->f0x80_64 + 32))), v774->f0x88_32);
    v776 = v775->f0xf08_16;
    v777 = (void *)v775->f0xf00_64;
    if (v776 != v775->f0xf0a_16) {
        v778 = v776;
        v779 = v777;
    } else {
        v779 = (void *)sub_144d9c140(8, ((uint64_t)v776 << 3) + 32);
        if (v776 != 0) {
            memcpy(v779, v777, (uint32_t)v776 << 3);
        }
        if (v777 != NULL) {
            sub_144d9c130(((uint64_t)(v777)));
        }
        v775->f0xf0a_16 = v776 + 4;
        v775->f0xf00_64 = (uint64_t)v779;
        v780 = *(uint32_u *)v761;
        v778 = v775->f0xf08_16;
        v735 = v780 - 1;
        v726 = v780;
    }
    v781 = *(uint64_u *)&local_7b0[152];
    v775->f0xf08_16 = v778 + 1;
    v782 = (void *)local_840;
    *(uint64_u *)(((char *)(v779)) + ((uint64_t)(uint16_t)v778 << 3)) = v781;
    v774->f0xf6_8 = 1;
    v783 = ((struct s_141f45850_331 *)(*(ptr_u *)(*(uint64_u *)v782 + (v735 << 3))));
    v784 = (struct s_141f45850_333 *)sub_144f2e340(((void *)(*(uint64_u *)(v783->f0x80_64 + 32))), v783->f0x88_32);
    v785 = v784->f0xf08_16;
    v786 = (void *)v784->f0xf00_64;
    if (v785 != v784->f0xf0a_16) {
        v787 = v785;
        v788 = v786;
    } else {
        v788 = (void *)sub_144d9c140(8, ((uint64_t)v785 << 3) + 32);
        if (v785 != 0) {
            memcpy(v788, v786, (uint32_t)v785 << 3);
        }
        if (v786 != NULL) {
            sub_144d9c130(((uint64_t)(v786)));
        }
        v784->f0xf0a_16 = v785 + 4;
        v761 = (void *)local_848;
        v784->f0xf00_64 = (uint64_t)v788;
        v787 = v784->f0xf08_16;
        v726 = *(uint32_u *)v761;
    }
    v789 = *(uint64_u *)&local_7b0[104];
    v790 = *(uint64_u *)&local_7b0[176];
    v784->f0xf08_16 = v787 + 1;
    *(uint64_u *)(((char *)(v788)) + ((uint64_t)(uint16_t)v787 << 3)) = v790;
    v783->f0xf6_8 = 1;
    if (v789 != 0) {
        v791 = ((struct s_141f45850_334 *)(*(ptr_u *)(*(uint64_u *)v782 + ((uint64_t)(uint32_t)(v726 - 1) << 3))));
        v792 = (struct s_141f45850_336 *)sub_144f2e340(((void *)(*(uint64_u *)(v791->f0x80_64 + 32))), v791->f0x88_32);
        v793 = v792->f0xf08_16;
        v794 = (void *)v792->f0xf00_64;
        if (v793 != v792->f0xf0a_16) {
            v795 = v793;
            v796 = v794;
        } else {
            v796 = (void *)sub_144d9c140(8, ((uint64_t)v793 << 3) + 32);
            if (v793 != 0) {
                memcpy(v796, v794, (uint32_t)v793 << 3);
            }
            if (v794 != NULL) {
                sub_144d9c130(((uint64_t)(v794)));
            }
            v792->f0xf0a_16 = v793 + 4;
            v761 = (void *)local_848;
            v792->f0xf00_64 = (uint64_t)v796;
            v795 = v792->f0xf08_16;
            v726 = *(uint32_u *)v761;
        }
        v797 = *(uint64_u *)&local_7b0[104];
        v792->f0xf08_16 = v795 + 1;
        *(uint64_u *)(((char *)(v796)) + ((uint64_t)(uint16_t)v795 << 3)) = v797;
        v791->f0xf6_8 = 1;
    }
    v798 = (uint32_t)v726 - 1;
    v799 = ((struct s_141f45850_337 *)(*(ptr_u *)(*(uint64_u *)v782 + (v798 << 3))));
    v800 = (struct s_141f45850_339 *)sub_144f2e340(((void *)(*(uint64_u *)(v799->f0x80_64 + 32))), v799->f0x88_32);
    v801 = v800->f0xf08_16;
    v802 = (void *)v800->f0xf00_64;
    if (v801 != v800->f0xf0a_16) {
        v803 = v801;
        v804 = v802;
    } else {
        v804 = (void *)sub_144d9c140(8, ((uint64_t)v801 << 3) + 32);
        if (v801 != 0) {
            memcpy(v804, v802, (uint32_t)v801 << 3);
        }
        if (v802 != NULL) {
            sub_144d9c130(((uint64_t)(v802)));
        }
        v800->f0xf0a_16 = v801 + 4;
        v761 = (void *)local_848;
        v800->f0xf00_64 = (uint64_t)v804;
        v803 = v800->f0xf08_16;
        v798 = *(uint32_u *)v761 - 1;
    }
    v805 = *(uint64_u *)&local_7b0[72];
    v800->f0xf08_16 = v803 + 1;
    *(uint64_u *)(((char *)(v804)) + ((uint64_t)(uint16_t)v803 << 3)) = v805;
    v799->f0xf6_8 = 1;
    v806 = ((struct s_141f45850_340 *)(*(ptr_u *)(*(uint64_u *)v782 + (v798 << 3))));
    v807 = (struct s_141f45850_342 *)sub_144f2e340(((void *)(*(uint64_u *)(v806->f0x80_64 + 32))), v806->f0x88_32);
    v808 = v807->f0xf08_16;
    v809 = (void *)v807->f0xf00_64;
    if (v808 != v807->f0xf0a_16) {
        v810 = v808;
        v811 = v809;
    } else {
        v811 = (void *)sub_144d9c140(8, ((uint64_t)v808 << 3) + 32);
        if (v808 != 0) {
            memcpy(v811, v809, (uint32_t)v808 << 3);
        }
        if (v809 != NULL) {
            sub_144d9c130(((uint64_t)(v809)));
        }
        v807->f0xf0a_16 = v808 + 4;
        v807->f0xf00_64 = (uint64_t)v811;
        v810 = v807->f0xf08_16;
        v761 = (void *)local_848;
    }
    v812 = *(uint64_u *)&local_7b0[144];
    v807->f0xf08_16 = v810 + 1;
    *(uint64_u *)(((char *)(v811)) + ((uint64_t)(uint16_t)v810 << 3)) = v812;
    v806->f0xf6_8 = 1;
    sub_141c864b0();
    sub_1412ec180(88, 0, 1);
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(121, 0, 1);
    sub_1412ec180(199, 0, 1);
    sub_1412ec180(218, 0, 1);
    sub_1412ec180(225, 0, 1);
    sub_1412ec180(240, 0, 1);
    sub_1412ec180(252, 0, 1);
    sub_1412ec180(254, 0, 1);
    sub_1412ec180(256, 0, 1);
    sub_1412ec180(257, 0, 1);
    sub_1412ec180(258, 0, 1);
    sub_1412ec180(274, 0, 1);
    sub_1412ec180(276, 0, 1);
    sub_1412ec180(235, 0, 1);
    sub_1412ec180(291, 0, 1);
    sub_1412ec180(295, 0, 1);
    sub_1412ec180(293, 0, 1);
    sub_1412ec180(167, 0, 1);
    sub_143fb50f0(((struct s_1437d8190_0 *)(sub_145b766f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(184);
    sub_1412ec180(184, 0, 0);
    v813 = *(uint32_u *)v761 - 1;
    v814 = ((struct s_141f45850_343 *)(*(ptr_u *)(*(uint64_u *)v782 + (v813 << 3))));
    v815 = (struct s_141f45850_345 *)sub_144f2e340(((void *)(*(uint64_u *)(v814->f0x80_64 + 32))), v814->f0x88_32);
    v816 = v815->f0xf08_16;
    v817 = (void *)v815->f0xf00_64;
    if (v816 != v815->f0xf0a_16) {
        v818 = v816;
        v819 = v817;
    } else {
        v819 = (void *)sub_144d9c140(8, ((uint64_t)v816 << 3) + 32);
        if (v816 != 0) {
            memcpy(v819, v817, (uint32_t)v816 << 3);
        }
        if (v817 != NULL) {
            sub_144d9c130(((uint64_t)(v817)));
        }
        v815->f0xf0a_16 = v816 + 4;
        v761 = (void *)local_848;
        v815->f0xf00_64 = (uint64_t)v819;
        v818 = v815->f0xf08_16;
        v813 = *(uint32_u *)v761 - 1;
    }
    v820 = *(uint64_u *)&local_831[9];
    v815->f0xf08_16 = v818 + 1;
    *(uint64_u *)(((char *)(v819)) + ((uint64_t)(uint16_t)v818 << 3)) = v820;
    v814->f0xf6_8 = 1;
    v821 = ((struct s_141f45850_346 *)(*(ptr_u *)(*(uint64_u *)v782 + (v813 << 3))));
    v822 = (struct s_141f45850_348 *)sub_144f2e340(((void *)(*(uint64_u *)(v821->f0x80_64 + 32))), v821->f0x88_32);
    v823 = v822->f0xf08_16;
    v824 = (void *)v822->f0xf00_64;
    if (v823 != v822->f0xf0a_16) {
        v825 = v823;
        v826 = v824;
    } else {
        v826 = (void *)sub_144d9c140(8, ((uint64_t)v823 << 3) + 32);
        if (v823 != 0) {
            memcpy(v826, v824, (uint32_t)v823 << 3);
        }
        if (v824 != NULL) {
            sub_144d9c130(((uint64_t)(v824)));
        }
        v822->f0xf0a_16 = v823 + 4;
        v822->f0xf00_64 = (uint64_t)v826;
        v825 = v822->f0xf08_16;
        v761 = (void *)local_848;
    }
    v827 = *(uint64_u *)&local_831[73];
    v828 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v822->f0xf08_16 = v825 + 1;
    *(uint64_u *)(((char *)(v826)) + ((uint64_t)(uint16_t)v825 << 3)) = v827;
    v821->f0xf6_8 = 1;
    v829 = ((struct s_141f45850_349 *)(*(ptr_u *)(v828->f0x2b0_64 + ((uint64_t)(v828->f0x2ac_32 - 1) << 3))));
    v830 = ((char *)((void *)v829)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v830)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v829->f0x160_64)), ((struct class_1461fd800 *)(v830)));
    v829->f0x197_8 = 1;
    v829->f0x195_8 = 0;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v828->f0x2b0_64 + ((uint64_t)(v828->f0x2ac_32 - 1) << 3)))), 300);
    *(uint32_u *)(*(uint64_u *)(v828->f0x2b0_64 + ((uint64_t)(v828->f0x2ac_32 - 1) << 3)) + 272) = 1;
    sub_143f69dc0(v828, 48);
    *(uint32_u *)(*(uint64_u *)(v828->f0x2b0_64 + ((uint64_t)(v828->f0x2ac_32 - 1) << 3)) + 384) = 4;
    sub_143fb5100(((struct s_1437d8190_0 *)(sub_145b74490(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(165);
    sub_1412ec180(165, 0, 0);
    if (*(uint64_u *)&local_831[81] != 0) {
        v831 = ((struct s_141f45850_352 *)(*(ptr_u *)(*(uint64_u *)v782 + ((uint64_t)(*(uint32_u *)v761 - 1) << 3))));
        v832 = (struct s_141f45850_354 *)sub_144f2e340(((void *)(*(uint64_u *)(v831->f0x80_64 + 32))), v831->f0x88_32);
        v833 = v832->f0xf08_16;
        v834 = (void *)v832->f0xf00_64;
        if (v833 != v832->f0xf0a_16) {
            v835 = v833;
            v836 = v834;
        } else {
            v836 = (void *)sub_144d9c140(8, ((uint64_t)v833 << 3) + 32);
            if (v833 != 0) {
                memcpy(v836, v834, (uint32_t)v833 << 3);
            }
            if (v834 != NULL) {
                sub_144d9c130(((uint64_t)(v834)));
            }
            v832->f0xf0a_16 = v833 + 4;
            v832->f0xf00_64 = (uint64_t)v836;
            v835 = v832->f0xf08_16;
            v761 = (void *)local_848;
        }
        v837 = *(uint64_u *)&local_831[81];
        v832->f0xf08_16 = v835 + 1;
        *(uint64_u *)(((char *)(v836)) + ((uint64_t)(uint16_t)v835 << 3)) = v837;
        v831->f0xf6_8 = 1;
    }
    sub_141c864b0();
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_340 = local_7b0;
    *(ptr_u *)&local_340[8] = (void *)sub_143fb5110;
    *(ptr_u *)&local_340[16] = (void *)sub_140004380;
    *(ptr_u *)&local_340[24] = (void *)sub_140004380;
    *(uint64_u *)&local_7b0[120] = ((uint64_u)(sub_141c86590(local_340, 0xb57056e1, 0)));
    sub_141c864b0();
    sub_1412ec180(238, 1, 1);
    *(ptr_u *)local_360 = local_7b0;
    *(ptr_u *)&local_360[8] = (void *)sub_1408cebb0;
    *(ptr_u *)&local_360[16] = (void *)sub_145955790;
    *(ptr_u *)&local_360[24] = (void *)sub_140004380;
    sub_141c86590(local_360, 0x188731d7, 0);
    sub_141c864b0();
    v838 = ((struct s_141f45850_355 *)(*(ptr_u *)(*(uint64_u *)v782 + ((uint64_t)(*(uint32_u *)v761 - 1) << 3))));
    v839 = (struct s_141f45850_357 *)sub_144f2e340(((void *)(*(uint64_u *)(v838->f0x80_64 + 32))), v838->f0x88_32);
    v840 = v839->f0xf08_16;
    v841 = (void *)v839->f0xf00_64;
    if (v840 != v839->f0xf0a_16) {
        v842 = v840;
        v843 = v841;
    } else {
        v843 = (void *)sub_144d9c140(8, ((uint64_t)v840 << 3) + 32);
        if (v840 != 0) {
            memcpy(v843, v841, (uint32_t)v840 << 3);
        }
        if (v841 != NULL) {
            sub_144d9c130(((uint64_t)(v841)));
        }
        v839->f0xf0a_16 = v840 + 4;
        v839->f0xf00_64 = (uint64_t)v843;
        v842 = v839->f0xf08_16;
        v761 = (void *)local_848;
    }
    v844 = *(uint64_u *)&local_7b0[40];
    v839->f0xf08_16 = v842 + 1;
    *(uint64_u *)(((char *)(v843)) + ((uint64_t)(uint16_t)v842 << 3)) = v844;
    v838->f0xf6_8 = 1;
    sub_143fb5120(((struct s_141f128f0_407 *)(sub_145ccac00(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(229);
    sub_1412ec180(229, 1, 0);
    v845 = *(ptr_u *)&local_831[25];
    v846 = *(ptr_u *)&local_831[17];
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v846 + ((uint64_t)(*(uint32_u *)v845 - 1) << 3)))), 50);
    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v846 + ((uint64_t)(*(uint32_u *)v845 - 1) << 3)) + 272) = 5;
    sub_1412ec180(229, 1, 1);
    sub_143fb5130(((struct s_141f128f0_407 *)(sub_145b3fdd0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(239);
    sub_1412ec180(239, 1, 0);
    v847 = ((struct s_141f45850_359 *)(*(ptr_u *)(*(uint64_u *)v782 + ((uint64_t)(*(uint32_u *)v761 - 1) << 3))));
    v848 = (struct s_141f45850_360 *)v847->f0x80_64;
    *(ptr_u *)&local_831[41] = v847;
    v849 = (struct s_141f45850_361 *)sub_144f2e340(((void *)(v848->f0x20_64)), v847->f0x88_32);
    v850 = v849->f0xf08_16;
    v851 = (void *)v849->f0xf00_64;
    if (v850 != v849->f0xf0a_16) {
        v852 = v850;
        v853 = v851;
    } else {
        v853 = (void *)sub_144d9c140(8, ((uint64_t)v850 << 3) + 32);
        if (v850 != 0) {
            memcpy(v853, v851, (uint32_t)v850 << 3);
        }
        if (v851 != NULL) {
            sub_144d9c130(((uint64_t)(v851)));
        }
        v849->f0xf0a_16 = v850 + 4;
        v849->f0xf00_64 = (uint64_t)v853;
        v852 = v849->f0xf08_16;
    }
    v854 = *(uint64_u *)&local_831[9];
    v855 = ((struct s_141f128f0_561 *)(*(ptr_u *)&local_831[41]));
    v849->f0xf08_16 = v852 + 1;
    *(uint64_u *)(((char *)(v853)) + ((uint64_t)(uint16_t)v852 << 3)) = v854;
    v855->f0xf6_8 = 1;
    sub_1412ec180(40, 1, 1);
    sub_1412ec180(239, 1, 1);
    sub_1412ec180(223, 1, 1);
    sub_1412ec180(264, 1, 1);
    sub_1412ec180(290, 1, 1);
    sub_1412ec180(122, 1, 1);
    sub_143fb5140(((struct s_141f128f0_407 *)(sub_145d99040(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(270);
    sub_1412ec180(270, 1, 0);
    v856 = ((struct s_141f45850_363 *)(*(ptr_u *)(*(uint64_u *)v782 + ((uint64_t)(*(uint32_u *)v761 - 1) << 3))));
    v857 = (struct s_141f45850_365 *)sub_144f2e340(((void *)(*(uint64_u *)(v856->f0x80_64 + 32))), v856->f0x88_32);
    v858 = v857->f0xf08_16;
    v859 = (void *)v857->f0xf00_64;
    if (v858 != v857->f0xf0a_16) {
        v860 = v858;
        v861 = v859;
    } else {
        v861 = (void *)sub_144d9c140(8, ((uint64_t)v858 << 3) + 32);
        if (v858 != 0) {
            memcpy(v861, v859, (uint32_t)v858 << 3);
        }
        if (v859 != NULL) {
            sub_144d9c130(((uint64_t)(v859)));
        }
        v857->f0xf0a_16 = v858 + 4;
        v857->f0xf00_64 = (uint64_t)v861;
        v860 = v857->f0xf08_16;
    }
    v862 = *(uint64_u *)&local_831[9];
    v857->f0xf08_16 = v860 + 1;
    *(uint64_u *)(((char *)(v861)) + ((uint64_t)(uint16_t)v860 << 3)) = v862;
    v856->f0xf6_8 = 1;
    sub_1412ec180(270, 1, 1);
    sub_143fb5150(((struct s_141f128f0_407 *)(sub_145d98fa0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(276);
    sub_1412ec180(276, 1, 0);
    v863 = ((struct s_141f45850_366 *)(*(ptr_u *)(*(uint64_u *)v782 + ((uint64_t)(*(uint32_u *)v761 - 1) << 3))));
    v864 = (struct s_141f45850_367 *)v863->f0x80_64;
    *(ptr_u *)&local_831[113] = v863;
    v865 = (struct s_141f45850_368 *)sub_144f2e340(((void *)(v864->f0x20_64)), v863->f0x88_32);
    v866 = v865->f0xf08_16;
    v867 = (void *)v865->f0xf00_64;
    if (v866 != v865->f0xf0a_16) {
        v868 = v866;
        v869 = v867;
    } else {
        v869 = (void *)sub_144d9c140(8, ((uint64_t)v866 << 3) + 32);
        if (v866 != 0) {
            memcpy(v869, v867, (uint32_t)v866 << 3);
        }
        if (v867 != NULL) {
            sub_144d9c130(((uint64_t)(v867)));
        }
        v865->f0xf0a_16 = v866 + 4;
        v865->f0xf00_64 = (uint64_t)v869;
        v868 = v865->f0xf08_16;
    }
    v870 = *(uint64_u *)&local_831[9];
    v871 = ((struct s_141f128f0_748 *)(*(ptr_u *)&local_831[113]));
    v865->f0xf08_16 = v868 + 1;
    *(uint64_u *)(((char *)(v869)) + ((uint64_t)(uint16_t)v868 << 3)) = v870;
    v871->f0xf6_8 = 1;
    sub_1412ec180(142, 1, 1);
    sub_1412ec180(276, 1, 1);
    sub_1412ec180(184, 1, 1);
    sub_1412ec180(257, 1, 1);
    sub_143fb5160(((struct s_141f128f0_407 *)(sub_145d99650(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(264);
    sub_1412ec180(264, 1, 0);
    v872 = *(ptr_u *)&local_831[25];
    v873 = *(ptr_u *)&local_831[17];
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(*(uint64_u *)v873 + ((uint64_t)(*(uint32_u *)v872 - 1) << 3)))), 1);
    sub_145d996f0(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(*(uint64_u *)v873 + ((uint64_t)(*(uint32_u *)v872 - 1) << 3)))), 2);
    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v873 + ((uint64_t)(*(uint32_u *)v872 - 1) << 3)) + 272) = 1;
    v874 = ((struct s_141f45850_371 *)(*(ptr_u *)(*(uint64_u *)v782 + ((uint64_t)(*(uint32_u *)v761 - 1) << 3))));
    v875 = (struct s_141f45850_372 *)v874->f0x80_64;
    *(ptr_u *)&local_7b0[64] = v874;
    v876 = (struct s_141f45850_373 *)sub_144f2e340(((void *)(v875->f0x20_64)), v874->f0x88_32);
    v877 = v876->f0xf08_16;
    v878 = (void *)v876->f0xf00_64;
    if (v877 != v876->f0xf0a_16) {
        v879 = v877;
        v880 = v878;
    } else {
        v880 = (void *)sub_144d9c140(8, ((uint64_t)v877 << 3) + 32);
        if (v877 != 0) {
            memcpy(v880, v878, (uint32_t)v877 << 3);
        }
        if (v878 != NULL) {
            sub_144d9c130(((uint64_t)(v878)));
        }
        v876->f0xf0a_16 = v877 + 4;
        v876->f0xf00_64 = (uint64_t)v880;
        v879 = v876->f0xf08_16;
    }
    v881 = *(uint64_u *)&local_831[9];
    v882 = ((struct s_141f45850_374 *)(*(ptr_u *)&local_7b0[64]));
    v876->f0xf08_16 = v879 + 1;
    *(uint64_u *)(((char *)(v880)) + ((uint64_t)(uint16_t)v879 << 3)) = v881;
    v882->f0xf6_8 = 1;
    sub_1412ec180(88, 0, 1);
    sub_1412ec180(257, 1, 1);
    sub_1412ec180(264, 1, 1);
    sub_1412ec180(284, 1, 1);
    sub_143fb5170(((struct s_141f128f0_407 *)(sub_145d99550(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(257);
    sub_1412ec180(257, 1, 0);
    v883 = *(ptr_u *)&local_831[25];
    v884 = *(ptr_u *)&local_831[17];
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(*(uint64_u *)v884 + ((uint64_t)(*(uint32_u *)v883 - 1) << 3)))), 1);
    sub_145d995f0(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(*(uint64_u *)v884 + ((uint64_t)(*(uint32_u *)v883 - 1) << 3)))), 1);
    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v884 + ((uint64_t)(*(uint32_u *)v883 - 1) << 3)) + 272) = 1;
    v885 = ((struct s_141f45850_376 *)(*(ptr_u *)(*(uint64_u *)v782 + ((uint64_t)(*(uint32_u *)v761 - 1) << 3))));
    v886 = (struct s_141f45850_377 *)v885->f0x80_64;
    *(ptr_u *)&local_7b0[40] = v885;
    v887 = (struct s_141f45850_378 *)sub_144f2e340(((void *)(v886->f0x20_64)), v885->f0x88_32);
    v888 = v887->f0xf08_16;
    v889 = (void *)v887->f0xf00_64;
    if (v888 != v887->f0xf0a_16) {
        v890 = v888;
        v891 = v889;
    } else {
        v891 = (void *)sub_144d9c140(8, ((uint64_t)v888 << 3) + 32);
        if (v888 != 0) {
            memcpy(v891, v889, (uint32_t)v888 << 3);
        }
        if (v889 != NULL) {
            sub_144d9c130(((uint64_t)(v889)));
        }
        v887->f0xf0a_16 = v888 + 4;
        v887->f0xf00_64 = (uint64_t)v891;
        v890 = v887->f0xf08_16;
    }
    v892 = *(uint64_u *)&local_831[9];
    v893 = ((struct s_141f128f0_561 *)(*(ptr_u *)&local_7b0[40]));
    v887->f0xf08_16 = v890 + 1;
    *(uint64_u *)(((char *)(v891)) + ((uint64_t)(uint16_t)v890 << 3)) = v892;
    v893->f0xf6_8 = 1;
    sub_1412ec180(229, 1, 1);
    sub_1412ec180(232, 1, 1);
    sub_1412ec180(257, 0, 1);
    sub_1412ec180(264, 1, 1);
    sub_1412ec180(167, 1, 1);
    sub_1412ec180(271, 1, 1);
    sub_1412ec180(291, 1, 1);
    sub_1412ec180(184, 1, 1);
    sub_143fb5180(((struct s_141f128f0_407 *)(sub_145b4ab30(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(290);
    sub_1412ec180(290, 0, 0);
    v894 = ((struct s_141f45850_380 *)(*(ptr_u *)(*(uint64_u *)v782 + ((uint64_t)(*(uint32_u *)v761 - 1) << 3))));
    v895 = (struct s_141f45850_381 *)v894->f0x80_64;
    *(ptr_u *)&local_831[49] = v894;
    v896 = (struct s_141f45850_382 *)sub_144f2e340(((void *)(v895->f0x20_64)), v894->f0x88_32);
    v897 = v896->f0xf08_16;
    v898 = (void *)v896->f0xf00_64;
    if (v897 != v896->f0xf0a_16) {
        v899 = v897;
        v900 = v898;
    } else {
        v900 = (void *)sub_144d9c140(8, ((uint64_t)v897 << 3) + 32);
        if (v897 != 0) {
            memcpy(v900, v898, (uint32_t)v897 << 3);
        }
        if (v898 != NULL) {
            sub_144d9c130(((uint64_t)(v898)));
        }
        v896->f0xf0a_16 = v897 + 4;
        v896->f0xf00_64 = (uint64_t)v900;
        v899 = v896->f0xf08_16;
    }
    v901 = *(uint64_u *)&local_831[9];
    v902 = ((struct s_141f128f0_561 *)(*(ptr_u *)&local_831[49]));
    v896->f0xf08_16 = v899 + 1;
    *(uint64_u *)(((char *)(v900)) + ((uint64_t)(uint16_t)v899 << 3)) = v901;
    v902->f0xf6_8 = 1;
    sub_1412ec180(290, 1, 1);
    sub_143fb5190(((struct s_141f128f0_407 *)(sub_145bc22f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(280);
    sub_1412ec180(280, 1, 0);
    v903 = ((struct s_141f45850_384 *)(*(ptr_u *)(*(uint64_u *)v782 + ((uint64_t)(*(uint32_u *)v761 - 1) << 3))));
    v904 = (struct s_141f45850_385 *)v903->f0x80_64;
    *(ptr_u *)&local_831[97] = v903;
    v905 = (struct s_141f45850_386 *)sub_144f2e340(((void *)(v904->f0x20_64)), v903->f0x88_32);
    v906 = v905->f0xf08_16;
    v907 = (void *)v905->f0xf00_64;
    if (v906 != v905->f0xf0a_16) {
        v908 = v906;
        v909 = v907;
    } else {
        v909 = (void *)sub_144d9c140(8, ((uint64_t)v906 << 3) + 32);
        if (v906 != 0) {
            memcpy(v909, v907, (uint32_t)v906 << 3);
        }
        if (v907 != NULL) {
            sub_144d9c130(((uint64_t)(v907)));
        }
        v905->f0xf0a_16 = v906 + 4;
        v905->f0xf00_64 = (uint64_t)v909;
        v908 = v905->f0xf08_16;
    }
    v910 = *(uint64_u *)&local_831[9];
    v911 = ((struct s_141ef8b50_258 *)(*(ptr_u *)&local_831[97]));
    v905->f0xf08_16 = v908 + 1;
    *(uint64_u *)(((char *)(v909)) + ((uint64_t)(uint16_t)v908 << 3)) = v910;
    v911->f0xf6_8 = 1;
    sub_1412ec180(280, 1, 1);
    sub_143fb51a0(((struct s_141f128f0_407 *)(sub_145b3f640(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(252);
    sub_1412ec180(252, 1, 0);
    v912 = ((struct s_141f45850_388 *)(*(ptr_u *)(*(uint64_u *)v782 + ((uint64_t)(*(uint32_u *)v761 - 1) << 3))));
    v913 = (struct s_141f45850_389 *)v912->f0x80_64;
    *(ptr_u *)&local_7b0[16] = v912;
    v914 = (struct s_141f45850_390 *)sub_144f2e340(((void *)(v913->f0x20_64)), v912->f0x88_32);
    v915 = v914->f0xf08_16;
    v916 = (void *)v914->f0xf00_64;
    if (v915 != v914->f0xf0a_16) {
        v917 = v915;
        v918 = v916;
    } else {
        v918 = (void *)sub_144d9c140(8, ((uint64_t)v915 << 3) + 32);
        if (v915 != 0) {
            memcpy(v918, v916, (uint32_t)v915 << 3);
        }
        if (v916 != NULL) {
            sub_144d9c130(((uint64_t)(v916)));
        }
        v914->f0xf0a_16 = v915 + 4;
        v914->f0xf00_64 = (uint64_t)v918;
        v917 = v914->f0xf08_16;
    }
    v919 = *(uint64_u *)&local_831[9];
    v920 = ((struct s_141f128f0_561 *)(*(ptr_u *)&local_7b0[16]));
    v914->f0xf08_16 = v917 + 1;
    *(uint64_u *)(((char *)(v918)) + ((uint64_t)(uint16_t)v917 << 3)) = v919;
    v920->f0xf6_8 = 1;
    sub_1412ec180(252, 1, 1);
    sub_143fb51b0(((struct s_141f128f0_407 *)(sub_145b3fff0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(294);
    sub_1412ec180(294, 1, 0);
    v921 = ((struct s_141f45850_392 *)(*(ptr_u *)(*(uint64_u *)v782 + ((uint64_t)(*(uint32_u *)v761 - 1) << 3))));
    v922 = (struct s_141f45850_393 *)v921->f0x80_64;
    *(ptr_u *)&local_7b0[32] = v921;
    v923 = (struct s_141f45850_394 *)sub_144f2e340(((void *)(v922->f0x20_64)), v921->f0x88_32);
    v924 = v923->f0xf08_16;
    v925 = (void *)v923->f0xf00_64;
    if (v924 != v923->f0xf0a_16) {
        v926 = v924;
        v927 = v925;
    } else {
        v927 = (void *)sub_144d9c140(8, ((uint64_t)v924 << 3) + 32);
        if (v924 != 0) {
            memcpy(v927, v925, (uint32_t)v924 << 3);
        }
        if (v925 != NULL) {
            sub_144d9c130(((uint64_t)(v925)));
        }
        v923->f0xf0a_16 = v924 + 4;
        v923->f0xf00_64 = (uint64_t)v927;
        v926 = v923->f0xf08_16;
    }
    v928 = *(uint64_u *)&local_831[9];
    v929 = ((struct s_141f45850_395 *)(*(ptr_u *)&local_7b0[32]));
    v923->f0xf08_16 = v926 + 1;
    *(uint64_u *)(((char *)(v927)) + ((uint64_t)(uint16_t)v926 << 3)) = v928;
    v929->f0xf6_8 = 1;
    sub_1412ec180(294, 1, 1);
    sub_143fb51c0(((struct s_141f128f0_407 *)(sub_145d9ab10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(249);
    sub_1412ec180(249, 1, 0);
    v930 = *(ptr_u *)&local_831[25];
    v931 = *(ptr_u *)&local_831[17];
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(*(uint64_u *)v931 + ((uint64_t)(*(uint32_u *)v930 - 1) << 3)))), 1);
    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v931 + ((uint64_t)(*(uint32_u *)v930 - 1) << 3)) + 272) = 1;
    v932 = ((struct s_141f45850_397 *)(*(ptr_u *)(*(uint64_u *)v782 + ((uint64_t)(*(uint32_u *)v761 - 1) << 3))));
    v933 = (struct s_141f45850_398 *)v932->f0x80_64;
    *(ptr_u *)&local_7b0[56] = v932;
    v934 = (struct s_141f45850_399 *)sub_144f2e340(((void *)(v933->f0x20_64)), v932->f0x88_32);
    v935 = v934->f0xf08_16;
    v936 = (void *)v934->f0xf00_64;
    if (v935 != v934->f0xf0a_16) {
        v937 = v935;
        v938 = v936;
    } else {
        v938 = (void *)sub_144d9c140(8, ((uint64_t)v935 << 3) + 32);
        if (v935 != 0) {
            memcpy(v938, v936, (uint32_t)v935 << 3);
        }
        if (v936 != NULL) {
            sub_144d9c130(((uint64_t)(v936)));
        }
        v934->f0xf0a_16 = v935 + 4;
        v934->f0xf00_64 = (uint64_t)v938;
        v937 = v934->f0xf08_16;
    }
    v939 = *(uint64_u *)&local_831[9];
    v940 = ((struct s_141f128f0_561 *)(*(ptr_u *)&local_7b0[56]));
    v934->f0xf08_16 = v937 + 1;
    *(uint64_u *)(((char *)(v938)) + ((uint64_t)(uint16_t)v937 << 3)) = v939;
    v940->f0xf6_8 = 1;
    sub_1412ec180(249, 1, 1);
    sub_143fb51d0(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v941 = ((struct s_141f45850_401 *)(*(ptr_u *)(*(uint64_u *)v782 + ((uint64_t)(*(uint32_u *)v761 - 1) << 3))));
    v942 = (struct s_141f45850_403 *)sub_144f2e340(((void *)(*(uint64_u *)(v941->f0x80_64 + 32))), v941->f0x88_32);
    v943 = v942->f0xf08_16;
    v944 = (void *)v942->f0xf00_64;
    *(ptr_u *)&local_7b0[88] = v856;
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
    }
    v947 = *(uint64_u *)&local_831[9];
    v942->f0xf08_16 = v945 + 1;
    *(uint64_u *)(((char *)(v946)) + ((uint64_t)(uint16_t)v945 << 3)) = v947;
    v941->f0xf6_8 = 1;
    sub_1412ec180(263, 1, 1);
    sub_1412ec180(257, 1, 1);
    sub_1412ec180(246, 1, 1);
    sub_143fb51e0(((struct s_141f128f0_407 *)(sub_145db0a50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 1, 0);
    v948 = ((struct s_141f45850_404 *)(*(ptr_u *)(*(uint64_u *)v782 + ((uint64_t)(*(uint32_u *)v761 - 1) << 3))));
    v949 = (struct s_141f45850_405 *)v948->f0x80_64;
    *(ptr_u *)&local_7b0[136] = v948;
    v950 = (struct s_141f45850_406 *)sub_144f2e340(((void *)(v949->f0x20_64)), v948->f0x88_32);
    v951 = v950->f0xf08_16;
    v952 = (void *)v950->f0xf00_64;
    if (v951 != v950->f0xf0a_16) {
        v953 = v951;
        v954 = v952;
    } else {
        v954 = (void *)sub_144d9c140(8, ((uint64_t)v951 << 3) + 32);
        if (v951 != 0) {
            memcpy(v954, v952, (uint32_t)v951 << 3);
        }
        if (v952 != NULL) {
            sub_144d9c130(((uint64_t)(v952)));
        }
        v950->f0xf0a_16 = v951 + 4;
        v950->f0xf00_64 = (uint64_t)v954;
        v953 = v950->f0xf08_16;
        v761 = (void *)local_848;
    }
    v955 = *(uint64_u *)&local_831[9];
    v956 = ((struct s_141f45850_407 *)(*(ptr_u *)&local_7b0[136]));
    v950->f0xf08_16 = v953 + 1;
    *(uint64_u *)(((char *)(v954)) + ((uint64_t)(uint16_t)v953 << 3)) = v955;
    v956->f0xf6_8 = 1;
    sub_1412ec180(226, 1, 1);
    sub_143fb51f0(((struct s_141f128f0_407 *)(sub_142096f80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 0, 0);
    v957 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v958 = *(uint64_u *)(v957->f0x40_64 + ((uint64_t)(v957->f0x3c_32 - 1) << 3));
    v959 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v957->f0x2b0_64 + ((uint64_t)(v957->f0x2ac_32 - 1) << 3))));
    v960 = ((char *)((void *)v959)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v960)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v959->f0x160_64)), ((struct class_1461fd800 *)(v960)));
    v959->f0x197_8 = 1;
    v959->f0x195_8 = 0;
    v961 = ((struct s_141f45850_409 *)(*(ptr_u *)(v957->f0x2b0_64 + ((uint64_t)(v957->f0x2ac_32 - 1) << 3))));
    v961->f0x110_32 = 5;
    v961->f0x196_8 = 1;
    sub_143f69dc0(v957, 221);
    v962 = ((struct s_141f45850_410 *)(*(ptr_u *)(v957->f0x40_64 + ((uint64_t)(v957->f0x3c_32 - 1) << 3))));
    v963 = (struct s_141f45850_412 *)sub_144f2e340(((void *)(*(uint64_u *)(v962->f0x80_64 + 32))), v962->f0x88_32);
    v964 = v963->f0xf08_16;
    v965 = (void *)v963->f0xf00_64;
    if (v964 != v963->f0xf0a_16) {
        v966 = v964;
        v967 = v965;
    } else {
        v967 = (void *)sub_144d9c140(8, ((uint64_t)v964 << 3) + 32);
        if (v964 != 0) {
            memcpy(v967, v965, (uint32_t)v964 << 3);
        }
        if (v965 != NULL) {
            sub_144d9c130(((uint64_t)(v965)));
        }
        v963->f0xf0a_16 = v964 + 4;
        v963->f0xf00_64 = (uint64_t)v967;
        v966 = v963->f0xf08_16;
        v761 = (void *)local_848;
    }
    v968 = *(uint64_u *)&local_831[9];
    v963->f0xf08_16 = v966 + 1;
    *(uint64_u *)(((char *)(v967)) + ((uint64_t)(uint16_t)v966 << 3)) = v968;
    v962->f0xf6_8 = 1;
    sub_1412ec180(82, 1, 1);
    sub_143fb5200(((struct s_141f128f0_407 *)(sub_142096f80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 0, 0);
    v969 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v970 = (void *)v969->f0x2b0_64;
    *(uint64_u *)&local_831[57] = *(uint64_u *)(v969->f0x40_64 + ((uint64_t)(v969->f0x3c_32 - 1) << 3));
    v971 = ((struct s_141f128f0_278 *)(*(ptr_u *)(((char *)(v970)) + ((uint64_t)(v969->f0x2ac_32 - 1) << 3))));
    v972 = ((char *)((void *)v971)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v972)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v971->f0x160_64)), ((struct class_1461fd800 *)(v972)));
    v971->f0x197_8 = 1;
    v971->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(v969->f0x2b0_64 + ((uint64_t)(v969->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_143f69dc0(v969, 225);
    v973 = v969->f0x3c_32;
    if (v958 == 0) {
        v974 = v973;
    } else {
        v975 = ((struct s_141f45850_415 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(v973 - 1) << 3))));
        v976 = (struct s_141f45850_417 *)sub_144f2e340(((void *)(*(uint64_u *)(v975->f0x80_64 + 32))), v975->f0x88_32);
        v977 = v976->f0xf08_16;
        v978 = (void *)v976->f0xf00_64;
        if (v977 != v976->f0xf0a_16) {
            v979 = v977;
            v980 = v978;
            v974 = v973;
        } else {
            v980 = (void *)sub_144d9c140(8, ((uint64_t)v977 << 3) + 32);
            if (v977 != 0) {
                memcpy(v980, v978, (uint32_t)v977 << 3);
            }
            if (v978 != NULL) {
                sub_144d9c130(((uint64_t)(v978)));
            }
            v981 = (void *)local_848;
            v976->f0xf0a_16 = v977 + 4;
            v976->f0xf00_64 = (uint64_t)v980;
            v979 = v976->f0xf08_16;
            v974 = *(uint32_u *)v981;
        }
        v976->f0xf08_16 = v979 + 1;
        v761 = (void *)local_848;
        *(uint64_u *)(((char *)(v980)) + ((uint64_t)(uint16_t)v979 << 3)) = v958;
        v975->f0xf6_8 = 1;
    }
    v982 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v983 = *(uint64_u *)(v982->f0x40_64 + ((uint64_t)(v974 - 1) << 3)) + 216;
    *(uint32_u *)v983 = *(uint32_u *)v983 | 0x400;
    sub_143fb5210(((struct s_141f128f0_407 *)(sub_145dde6f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(233);
    sub_1412ec180(233, 0, 0);
    v984 = ((struct s_141f45850_414 *)(*(ptr_u *)(v982->f0x2b0_64 + ((uint64_t)(v982->f0x2ac_32 - 1) << 3))));
    v984->f0x196_8 = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(v984)), 50);
    v985 = ((struct s_141f45850_420 *)(*(ptr_u *)(v982->f0x2b0_64 + ((uint64_t)(v982->f0x2ac_32 - 1) << 3))));
    v985->f0x19c_32 = 0;
    v986 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v987 = (struct s_141f45850_421 *)sub_145dde790(v986, ((struct s_14179e3c0_0 *)(((char *)((void *)v986)) + 2232)));
    v988 = v985->f0x98_32;
    v985->f0x98_32 = v988 + 1;
    v989 = ((char *)((void *)v985)) + ((int64_t)v988 << 4);
    *(ptr_u *)(((char *)(v989)) + 80) = v987;
    *(ptr_u *)(((char *)(v989)) + 72) = (void *)sub_143fb5220;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v987->f0x18_64)), ((struct class_1461fd800 *)(v985)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v987)) + 40)), ((struct class_1461fd800 *)(v985)));
    sub_143f69dc0(v982, 95);
    v990 = v982->f0x3c_32 - 1;
    v991 = ((struct s_141f45850_422 *)(*(ptr_u *)(v982->f0x40_64 + (v990 << 3))));
    v992 = (struct s_141f45850_424 *)sub_144f2e340(((void *)(*(uint64_u *)(v991->f0x80_64 + 32))), v991->f0x88_32);
    v993 = v992->f0xf08_16;
    v994 = (void *)v992->f0xf00_64;
    if (v993 != v992->f0xf0a_16) {
        v995 = v993;
        v996 = v994;
    } else {
        v996 = (void *)sub_144d9c140(8, ((uint64_t)v993 << 3) + 32);
        if (v993 != 0) {
            memcpy(v996, v994, (uint32_t)v993 << 3);
        }
        if (v994 != NULL) {
            sub_144d9c130(((uint64_t)(v994)));
        }
        v992->f0xf0a_16 = v993 + 4;
        v992->f0xf00_64 = (uint64_t)v996;
        v995 = v992->f0xf08_16;
        v990 = *(uint32_u *)v761 - 1;
    }
    v997 = *(uint64_u *)&local_831[9];
    v992->f0xf08_16 = v995 + 1;
    *(uint64_u *)(((char *)(v996)) + ((uint64_t)(uint16_t)v995 << 3)) = v997;
    v998 = (void *)local_840;
    v991->f0xf6_8 = 1;
    v999 = ((struct s_141f45850_425 *)(*(ptr_u *)(*(uint64_u *)v998 + (v990 << 3))));
    v1000 = (struct s_141f45850_427 *)sub_144f2e340(((void *)(*(uint64_u *)(v999->f0x80_64 + 32))), v999->f0x88_32);
    v1001 = v1000->f0xf08_16;
    v1002 = (void *)v1000->f0xf00_64;
    if (v1001 != v1000->f0xf0a_16) {
        v1003 = v1001;
        v1004 = v1002;
    } else {
        v1004 = (void *)sub_144d9c140(8, ((uint64_t)v1001 << 3) + 32);
        if (v1001 != 0) {
            memcpy(v1004, v1002, (uint32_t)v1001 << 3);
        }
        if (v1002 != NULL) {
            sub_144d9c130(((uint64_t)(v1002)));
        }
        v1005 = (void *)local_848;
        v1000->f0xf0a_16 = v1001 + 4;
        v1000->f0xf00_64 = (uint64_t)v1004;
        v1003 = v1000->f0xf08_16;
        v990 = *(uint32_u *)v1005 - 1;
    }
    v1006 = *(uint64_u *)&local_7b0[88];
    v1000->f0xf08_16 = v1003 + 1;
    *(uint64_u *)(((char *)(v1004)) + ((uint64_t)(uint16_t)v1003 << 3)) = v1006;
    v1007 = (void *)local_840;
    v999->f0xf6_8 = 1;
    v1008 = ((struct s_141f45850_428 *)(*(ptr_u *)(*(uint64_u *)v1007 + (v990 << 3))));
    v1009 = (struct s_141f45850_430 *)sub_144f2e340(((void *)(*(uint64_u *)(v1008->f0x80_64 + 32))), v1008->f0x88_32);
    v1010 = v1009->f0xf08_16;
    v1011 = (void *)v1009->f0xf00_64;
    if (v1010 != v1009->f0xf0a_16) {
        v1012 = v1010;
        v1013 = v1011;
    } else {
        v1013 = (void *)sub_144d9c140(8, ((uint64_t)v1010 << 3) + 32);
        if (v1010 != 0) {
            memcpy(v1013, v1011, (uint32_t)v1010 << 3);
        }
        if (v1011 != NULL) {
            sub_144d9c130(((uint64_t)(v1011)));
        }
        v1014 = (void *)local_848;
        v1009->f0xf0a_16 = v1010 + 4;
        v1009->f0xf00_64 = (uint64_t)v1013;
        v1012 = v1009->f0xf08_16;
        v990 = *(uint32_u *)v1014 - 1;
    }
    v1015 = *(uint64_u *)&local_831[113];
    v1009->f0xf08_16 = v1012 + 1;
    *(uint64_u *)(((char *)(v1013)) + ((uint64_t)(uint16_t)v1012 << 3)) = v1015;
    v1016 = (void *)local_840;
    v1008->f0xf6_8 = 1;
    v1017 = ((struct s_141f45850_431 *)(*(ptr_u *)(*(uint64_u *)v1016 + (v990 << 3))));
    v1018 = (struct s_141f45850_433 *)sub_144f2e340(((void *)(*(uint64_u *)(v1017->f0x80_64 + 32))), v1017->f0x88_32);
    v1019 = v1018->f0xf08_16;
    v1020 = (void *)v1018->f0xf00_64;
    if (v1019 != v1018->f0xf0a_16) {
        v1021 = v1019;
        v1022 = v1020;
    } else {
        v1022 = (void *)sub_144d9c140(8, ((uint64_t)v1019 << 3) + 32);
        if (v1019 != 0) {
            memcpy(v1022, v1020, (uint32_t)v1019 << 3);
        }
        if (v1020 != NULL) {
            sub_144d9c130(((uint64_t)(v1020)));
        }
        v1023 = (void *)local_848;
        v1018->f0xf0a_16 = v1019 + 4;
        v1018->f0xf00_64 = (uint64_t)v1022;
        v1021 = v1018->f0xf08_16;
        v990 = *(uint32_u *)v1023 - 1;
    }
    v1024 = *(uint64_u *)&local_7b0[64];
    v1018->f0xf08_16 = v1021 + 1;
    *(uint64_u *)(((char *)(v1022)) + ((uint64_t)(uint16_t)v1021 << 3)) = v1024;
    v1025 = (void *)local_840;
    v1017->f0xf6_8 = 1;
    v1026 = ((struct s_141f45850_434 *)(*(ptr_u *)(*(uint64_u *)v1025 + (v990 << 3))));
    v1027 = (struct s_141f45850_436 *)sub_144f2e340(((void *)(*(uint64_u *)(v1026->f0x80_64 + 32))), v1026->f0x88_32);
    v1028 = v1027->f0xf08_16;
    v1029 = (void *)v1027->f0xf00_64;
    if (v1028 != v1027->f0xf0a_16) {
        v1030 = v1028;
        v1031 = v1029;
    } else {
        v1031 = (void *)sub_144d9c140(8, ((uint64_t)v1028 << 3) + 32);
        if (v1028 != 0) {
            memcpy(v1031, v1029, (uint32_t)v1028 << 3);
        }
        if (v1029 != NULL) {
            sub_144d9c130(((uint64_t)(v1029)));
        }
        v1032 = (void *)local_848;
        v1027->f0xf0a_16 = v1028 + 4;
        v1027->f0xf00_64 = (uint64_t)v1031;
        v1030 = v1027->f0xf08_16;
        v990 = *(uint32_u *)v1032 - 1;
    }
    v1033 = *(uint64_u *)&local_7b0[40];
    v1027->f0xf08_16 = v1030 + 1;
    *(uint64_u *)(((char *)(v1031)) + ((uint64_t)(uint16_t)v1030 << 3)) = v1033;
    v1034 = (void *)local_840;
    v1026->f0xf6_8 = 1;
    v1035 = ((struct s_141f45850_437 *)(*(ptr_u *)(*(uint64_u *)v1034 + (v990 << 3))));
    v1036 = (struct s_141f45850_439 *)sub_144f2e340(((void *)(*(uint64_u *)(v1035->f0x80_64 + 32))), v1035->f0x88_32);
    v1037 = v1036->f0xf08_16;
    v1038 = (void *)v1036->f0xf00_64;
    if (v1037 != v1036->f0xf0a_16) {
        v1039 = v1037;
        v1040 = v1038;
    } else {
        v1040 = (void *)sub_144d9c140(8, ((uint64_t)v1037 << 3) + 32);
        if (v1037 != 0) {
            memcpy(v1040, v1038, (uint32_t)v1037 << 3);
        }
        if (v1038 != NULL) {
            sub_144d9c130(((uint64_t)(v1038)));
        }
        v1041 = (void *)local_848;
        v1036->f0xf0a_16 = v1037 + 4;
        v1036->f0xf00_64 = (uint64_t)v1040;
        v1039 = v1036->f0xf08_16;
        v990 = *(uint32_u *)v1041 - 1;
    }
    v1042 = *(uint64_u *)&local_831[97];
    v1036->f0xf08_16 = v1039 + 1;
    *(uint64_u *)(((char *)(v1040)) + ((uint64_t)(uint16_t)v1039 << 3)) = v1042;
    v1043 = (void *)local_840;
    v1035->f0xf6_8 = 1;
    v1044 = ((struct s_141f45850_440 *)(*(ptr_u *)(*(uint64_u *)v1043 + (v990 << 3))));
    v1045 = (struct s_141f45850_442 *)sub_144f2e340(((void *)(*(uint64_u *)(v1044->f0x80_64 + 32))), v1044->f0x88_32);
    v1046 = v1045->f0xf08_16;
    v1047 = (void *)v1045->f0xf00_64;
    if (v1046 != v1045->f0xf0a_16) {
        v1048 = v1046;
        v1049 = v1047;
    } else {
        v1049 = (void *)sub_144d9c140(8, ((uint64_t)v1046 << 3) + 32);
        if (v1046 != 0) {
            memcpy(v1049, v1047, (uint32_t)v1046 << 3);
        }
        if (v1047 != NULL) {
            sub_144d9c130(((uint64_t)(v1047)));
        }
        v1050 = (void *)local_848;
        v1045->f0xf0a_16 = v1046 + 4;
        v1045->f0xf00_64 = (uint64_t)v1049;
        v1048 = v1045->f0xf08_16;
        v990 = *(uint32_u *)v1050 - 1;
    }
    v1051 = *(uint64_u *)&local_831[49];
    v1045->f0xf08_16 = v1048 + 1;
    *(uint64_u *)(((char *)(v1049)) + ((uint64_t)(uint16_t)v1048 << 3)) = v1051;
    v1052 = (void *)local_840;
    v1044->f0xf6_8 = 1;
    v1053 = ((struct s_141f45850_443 *)(*(ptr_u *)(*(uint64_u *)v1052 + (v990 << 3))));
    v1054 = (struct s_141f45850_445 *)sub_144f2e340(((void *)(*(uint64_u *)(v1053->f0x80_64 + 32))), v1053->f0x88_32);
    v1055 = v1054->f0xf08_16;
    v1056 = (void *)v1054->f0xf00_64;
    if (v1055 != v1054->f0xf0a_16) {
        v1057 = v1055;
        v1058 = v1056;
    } else {
        v1058 = (void *)sub_144d9c140(8, ((uint64_t)v1055 << 3) + 32);
        if (v1055 != 0) {
            memcpy(v1058, v1056, (uint32_t)v1055 << 3);
        }
        if (v1056 != NULL) {
            sub_144d9c130(((uint64_t)(v1056)));
        }
        v1059 = (void *)local_848;
        v1054->f0xf0a_16 = v1055 + 4;
        v1054->f0xf00_64 = (uint64_t)v1058;
        v1057 = v1054->f0xf08_16;
        v990 = *(uint32_u *)v1059 - 1;
    }
    v1060 = *(uint64_u *)&local_7b0[32];
    v1054->f0xf08_16 = v1057 + 1;
    *(uint64_u *)(((char *)(v1058)) + ((uint64_t)(uint16_t)v1057 << 3)) = v1060;
    v1061 = (void *)local_840;
    v1053->f0xf6_8 = 1;
    v1062 = ((struct s_141f45850_446 *)(*(ptr_u *)(*(uint64_u *)v1061 + (v990 << 3))));
    v1063 = (struct s_141f45850_448 *)sub_144f2e340(((void *)(*(uint64_u *)(v1062->f0x80_64 + 32))), v1062->f0x88_32);
    v1064 = v1063->f0xf08_16;
    v1065 = (void *)v1063->f0xf00_64;
    if (v1064 != v1063->f0xf0a_16) {
        v1066 = v1064;
        v1067 = v1065;
    } else {
        v1067 = (void *)sub_144d9c140(8, ((uint64_t)v1064 << 3) + 32);
        if (v1064 != 0) {
            memcpy(v1067, v1065, (uint32_t)v1064 << 3);
        }
        if (v1065 != NULL) {
            sub_144d9c130(((uint64_t)(v1065)));
        }
        v1068 = (void *)local_848;
        v1063->f0xf0a_16 = v1064 + 4;
        v1063->f0xf00_64 = (uint64_t)v1067;
        v1066 = v1063->f0xf08_16;
        v990 = *(uint32_u *)v1068 - 1;
    }
    v1069 = *(uint64_u *)&local_7b0[56];
    v1063->f0xf08_16 = v1066 + 1;
    *(uint64_u *)(((char *)(v1067)) + ((uint64_t)(uint16_t)v1066 << 3)) = v1069;
    v1070 = (void *)local_840;
    v1062->f0xf6_8 = 1;
    v1071 = ((struct s_141f45850_449 *)(*(ptr_u *)(*(uint64_u *)v1070 + (v990 << 3))));
    v1072 = (struct s_141f45850_451 *)sub_144f2e340(((void *)(*(uint64_u *)(v1071->f0x80_64 + 32))), v1071->f0x88_32);
    v1073 = v1072->f0xf08_16;
    v1074 = (void *)v1072->f0xf00_64;
    if (v1073 != v1072->f0xf0a_16) {
        v1075 = v1073;
        v1076 = v1074;
    } else {
        v1076 = (void *)sub_144d9c140(8, ((uint64_t)v1073 << 3) + 32);
        if (v1073 != 0) {
            memcpy(v1076, v1074, (uint32_t)v1073 << 3);
        }
        if (v1074 != NULL) {
            sub_144d9c130(((uint64_t)(v1074)));
        }
        v1072->f0xf0a_16 = v1073 + 4;
        v1072->f0xf00_64 = (uint64_t)v1076;
        v1075 = v1072->f0xf08_16;
    }
    v1072->f0xf08_16 = v1075 + 1;
    *(ptr_u *)(((char *)(v1076)) + ((uint64_t)(uint16_t)v1075 << 3)) = v941;
    v1071->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    sub_143fb52a0(((struct s_141f128f0_407 *)(sub_145b3ae10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(288);
    sub_1412ec180(288, 0, 0);
    v1077 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v1078 = ((struct s_141f128f0_1028 *)(*(ptr_u *)(v1077->f0x2b0_64 + ((uint64_t)(v1077->f0x2ac_32 - 1) << 3))));
    v1078->f0x196_8 = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(v1078)), 200);
    v1079 = ((struct s_141f45850_453 *)(*(ptr_u *)(v1077->f0x2b0_64 + ((uint64_t)(v1077->f0x2ac_32 - 1) << 3))));
    v1080 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1081 = (struct s_141f45850_454 *)sub_145dde870(v1080, ((struct s_14179e3c0_0 *)(((char *)((void *)v1080)) + 2232)));
    v1082 = v1079->f0x98_32;
    v1079->f0x98_32 = v1082 + 1;
    v1083 = ((char *)((void *)v1079)) + ((int64_t)v1082 << 4);
    *(ptr_u *)(((char *)(v1083)) + 80) = v1081;
    *(ptr_u *)(((char *)(v1083)) + 72) = (void *)sub_1458bf1e0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1081->f0x18_64)), ((struct class_1461fd800 *)(v1079)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1081)) + 40)), ((struct class_1461fd800 *)(v1079)));
    sub_143f69dc0(v1077, 198);
    v1084 = v1077->f0x3c_32 - 1;
    v1085 = ((struct s_141f45850_455 *)(*(ptr_u *)(v1077->f0x40_64 + (v1084 << 3))));
    v1086 = (struct s_141f45850_456 *)v1085->f0x80_64;
    *(ptr_u *)&local_7b0[64] = v1085;
    v1087 = (struct s_141f45850_457 *)sub_144f2e340(((void *)(v1086->f0x20_64)), v1085->f0x88_32);
    v1088 = v1087->f0xf08_16;
    v1089 = (void *)v1087->f0xf00_64;
    v1090 = (void *)local_848;
    if (v1088 != v1087->f0xf0a_16) {
        v1091 = v1088;
        v1092 = v1089;
        v1093 = (void *)local_840;
    } else {
        v1092 = (void *)sub_144d9c140(8, ((uint64_t)v1088 << 3) + 32);
        v1093 = (void *)local_840;
        if (v1088 != 0) {
            memcpy(v1092, v1089, (uint32_t)v1088 << 3);
        }
        if (v1089 != NULL) {
            sub_144d9c130(((uint64_t)(v1089)));
        }
        v1087->f0xf0a_16 = v1088 + 4;
        v1087->f0xf00_64 = (uint64_t)v1092;
        v1091 = v1087->f0xf08_16;
        v1084 = *(uint32_u *)v1090 - 1;
    }
    v1094 = ((struct s_141ef8b50_258 *)(*(ptr_u *)&local_7b0[64]));
    v1087->f0xf08_16 = v1091 + 1;
    *(ptr_u *)(((char *)(v1092)) + ((uint64_t)(uint16_t)v1091 << 3)) = v991;
    v1094->f0xf6_8 = 1;
    v1095 = ((struct s_141f45850_459 *)(*(ptr_u *)(*(uint64_u *)v1093 + (v1084 << 3))));
    v1096 = (struct s_141f45850_461 *)sub_144f2e340(((void *)(*(uint64_u *)(v1095->f0x80_64 + 32))), v1095->f0x88_32);
    v1097 = v1096->f0xf08_16;
    v1098 = (void *)v1096->f0xf00_64;
    if (v1097 != v1096->f0xf0a_16) {
        v1099 = v1097;
        v1100 = v1098;
    } else {
        v1100 = (void *)sub_144d9c140(8, ((uint64_t)v1097 << 3) + 32);
        if (v1097 != 0) {
            memcpy(v1100, v1098, (uint32_t)v1097 << 3);
        }
        if (v1098 != NULL) {
            sub_144d9c130(((uint64_t)(v1098)));
        }
        v1096->f0xf0a_16 = v1097 + 4;
        v1096->f0xf00_64 = (uint64_t)v1100;
        v1099 = v1096->f0xf08_16;
        v1084 = *(uint32_u *)v1090 - 1;
    }
    v1101 = *(uint64_u *)&local_831[9];
    v1096->f0xf08_16 = v1099 + 1;
    *(uint64_u *)(((char *)(v1100)) + ((uint64_t)(uint16_t)v1099 << 3)) = v1101;
    v1095->f0xf6_8 = 1;
    v1102 = *(uint64_u *)(*(uint64_u *)v1093 + (v1084 << 3)) + 216;
    *(uint32_u *)v1102 = *(uint32_u *)v1102 | 0x400;
    sub_143fb52b0(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v1103 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_831[17] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3))));
    v1104 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1105 = (struct s_141f45850_464 *)sub_141d942e0(v1104, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v1104)) + 2232)));
    v1106 = v1103->f0x98_32;
    v1103->f0x98_32 = v1106 + 1;
    v1107 = ((char *)((void *)v1103)) + ((int64_t)v1106 << 4);
    *(ptr_u *)(((char *)(v1107)) + 80) = v1105;
    *(ptr_u *)(((char *)(v1107)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1105->f0x18_64)), ((struct class_1461fd800 *)(v1103)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1105)) + 40)), ((struct class_1461fd800 *)(v1103)));
    v1108 = ((struct s_141f45850_465 *)(*(ptr_u *)(*(uint64_u *)v1093 + ((uint64_t)(*(uint32_u *)v1090 - 1) << 3))));
    v1109 = (struct s_141f45850_467 *)sub_144f2e340(((void *)(*(uint64_u *)(v1108->f0x80_64 + 32))), v1108->f0x88_32);
    v1110 = v1109->f0xf08_16;
    v1111 = (void *)v1109->f0xf00_64;
    if (v1110 != v1109->f0xf0a_16) {
        v1112 = v1110;
        v1113 = v1111;
    } else {
        v1113 = (void *)sub_144d9c140(8, ((uint64_t)v1110 << 3) + 32);
        if (v1110 != 0) {
            memcpy(v1113, v1111, (uint32_t)v1110 << 3);
        }
        if (v1111 != NULL) {
            sub_144d9c130(((uint64_t)(v1111)));
        }
        v1109->f0xf0a_16 = v1110 + 4;
        v1109->f0xf00_64 = (uint64_t)v1113;
        v1112 = v1109->f0xf08_16;
    }
    v1114 = *(uint64_u *)&local_831[9];
    v1109->f0xf08_16 = v1112 + 1;
    v1115 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    *(uint64_u *)(((char *)(v1113)) + ((uint64_t)(uint16_t)v1112 << 3)) = v1114;
    v1108->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1115->f0x2b0_64 + ((uint64_t)(v1115->f0x2ac_32 - 1) << 3)))), 1);
    sub_145dde950(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1115->f0x2b0_64 + ((uint64_t)(v1115->f0x2ac_32 - 1) << 3)))), 0);
    v1115->f0x730_32 = v1115->f0x3c_32;
    sub_143fb52c0(((struct s_141f128f0_407 *)(sub_145b5e7e0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(459);
    sub_1412ec180(459, 0, 0);
    v1116 = (void *)v1115->f0x2b0_64;
    *(uint64_u *)&local_7b0[88] = *(uint64_u *)(v1115->f0x40_64 + ((uint64_t)(v1115->f0x3c_32 - 1) << 3));
    v1117 = ((struct s_141f45850_468 *)(*(ptr_u *)(((char *)(v1116)) + ((uint64_t)(v1115->f0x2ac_32 - 1) << 3))));
    v1118 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1119 = (struct s_141f45850_469 *)sub_145dac8f0(v1118, ((struct s_14179e3c0_0 *)(((char *)((void *)v1118)) + 2232)));
    v1120 = v1117->f0x98_32;
    v1117->f0x98_32 = v1120 + 1;
    v1121 = ((char *)((void *)v1117)) + ((int64_t)v1120 << 4);
    *(ptr_u *)(((char *)(v1121)) + 80) = v1119;
    *(ptr_u *)(((char *)(v1121)) + 72) = (void *)sub_1459245a0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1119->f0x18_64)), ((struct class_1461fd800 *)(v1117)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1119)) + 40)), ((struct class_1461fd800 *)(v1117)));
    v1122 = v1115->f0x3c_32 - 1;
    v1123 = ((struct s_141f45850_470 *)(*(ptr_u *)(v1115->f0x40_64 + (v1122 << 3))));
    v1124 = (struct s_141f45850_472 *)sub_144f2e340(((void *)(*(uint64_u *)(v1123->f0x80_64 + 32))), v1123->f0x88_32);
    v1125 = v1124->f0xf08_16;
    v1126 = (void *)v1124->f0xf00_64;
    if (v1125 != v1124->f0xf0a_16) {
        v1127 = v1125;
        v1128 = v1126;
    } else {
        v1128 = (void *)sub_144d9c140(8, ((uint64_t)v1125 << 3) + 32);
        if (v1125 != 0) {
            memcpy(v1128, v1126, (uint32_t)v1125 << 3);
        }
        if (v1126 != NULL) {
            sub_144d9c130(((uint64_t)(v1126)));
        }
        v1124->f0xf0a_16 = v1125 + 4;
        v1124->f0xf00_64 = (uint64_t)v1128;
        v1127 = v1124->f0xf08_16;
        v1122 = *(uint32_u *)v1090 - 1;
    }
    v1129 = *(uint64_u *)&local_7b0[120];
    v1124->f0xf08_16 = v1127 + 1;
    v1130 = (void *)local_840;
    *(uint64_u *)(((char *)(v1128)) + ((uint64_t)(uint16_t)v1127 << 3)) = v1129;
    v1123->f0xf6_8 = 1;
    v1131 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(*(uint64_u *)v1130 + (v1122 << 3))));
    v1132 = (struct s_141f45850_475 *)sub_144f2e340(((void *)(*(uint64_u *)(v1131->f0x80_64 + 32))), v1131->f0x88_32);
    v1133 = v1132->f0xf08_16;
    v1134 = (void *)v1132->f0xf00_64;
    if (v1133 != v1132->f0xf0a_16) {
        v1135 = v1133;
        v1136 = v1134;
    } else {
        v1136 = (void *)sub_144d9c140(8, ((uint64_t)v1133 << 3) + 32);
        if (v1133 != 0) {
            memcpy(v1136, v1134, (uint32_t)v1133 << 3);
        }
        if (v1134 != NULL) {
            sub_144d9c130(((uint64_t)(v1134)));
        }
        v1132->f0xf0a_16 = v1133 + 4;
        v1132->f0xf00_64 = (uint64_t)v1136;
        v1135 = v1132->f0xf08_16;
        v1130 = (void *)local_840;
    }
    v1132->f0xf08_16 = v1135 + 1;
    v1137 = *(ptr_u *)&local_831[25];
    *(ptr_u *)(((char *)(v1136)) + ((uint64_t)(uint16_t)v1135 << 3)) = v1108;
    v1131->f0xf6_8 = 1;
    v1138 = *(ptr_u *)&local_831[17];
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(*(uint64_u *)v1138 + ((uint64_t)(*(uint32_u *)v1137 - 1) << 3)))), 1);
    sub_145dde950(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(*(uint64_u *)v1138 + ((uint64_t)(*(uint32_u *)v1137 - 1) << 3)))), 2);
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v1130 + ((uint64_t)(*(uint32_u *)v1090 - 1) << 3)) + 244) = 1;
    *(ptr_u *)local_380 = local_7b0;
    *(ptr_u *)&local_380[8] = (void *)sub_143fb52d0;
    *(ptr_u *)&local_380[16] = (void *)sub_140004380;
    *(ptr_u *)&local_380[24] = (void *)sub_140004380;
    sub_141c86590(local_380, 0x9d14fe9c, 0);
    v1139 = *(uint64_u *)&local_7b0[88];
    if (v1139 != 0) {
        v1140 = ((struct s_141f45850_477 *)(*(ptr_u *)(*(uint64_u *)v1130 + ((uint64_t)(*(uint32_u *)v1090 - 1) << 3))));
        v1141 = (struct s_141f45850_479 *)sub_144f2e340(((void *)(*(uint64_u *)(v1140->f0x80_64 + 32))), v1140->f0x88_32);
        v1142 = v1141->f0xf08_16;
        v1143 = (void *)v1141->f0xf00_64;
        if (v1142 != v1141->f0xf0a_16) {
            v1144 = v1142;
            v1145 = v1143;
        } else {
            v1145 = (void *)sub_144d9c140(8, ((uint64_t)v1142 << 3) + 32);
            if (v1142 != 0) {
                memcpy(v1145, v1143, (uint32_t)v1142 << 3);
            }
            if (v1143 != NULL) {
                sub_144d9c130(((uint64_t)(v1143)));
            }
            v1141->f0xf0a_16 = v1142 + 4;
            v1141->f0xf00_64 = (uint64_t)v1145;
            v1144 = v1141->f0xf08_16;
        }
        v1141->f0xf08_16 = v1144 + 1;
        v1139 = *(uint64_u *)&local_7b0[88];
        *(uint64_u *)(((char *)(v1145)) + ((uint64_t)(uint16_t)v1144 << 3)) = v1139;
        v1140->f0xf6_8 = 1;
    }
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(116, 1, 1);
    v1146 = ((struct s_141ef2910_303 *)(*(ptr_u *)(*(uint64_u *)v1130 + ((uint64_t)(*(uint32_u *)v1090 - 1) << 3))));
    v1146->f0xd8_32 = v1146->f0xd8_32 | 0x400;
    *(ptr_u *)&local_7b0[56] = v1146;
    sub_143fb52f0(((struct s_141f128f0_407 *)(sub_145b59db0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(464);
    sub_1412ec180(464, 0, 0);
    v1147 = *(ptr_u *)&local_831[17];
    *(uint64_u *)&local_831[97] = *(uint64_u *)(*(uint64_u *)v1130 + ((uint64_t)(*(uint32_u *)v1090 - 1) << 3));
    v1148 = ((struct s_141f45850_481 *)(*(ptr_u *)(*(uint64_u *)v1147 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3))));
    v1149 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1150 = (struct s_141f45850_482 *)sub_145dde980(v1149, ((struct s_14179e3c0_0 *)(((char *)((void *)v1149)) + 2232)));
    v1151 = v1148->f0x98_32;
    v1148->f0x98_32 = v1151 + 1;
    v1152 = ((char *)((void *)v1148)) + ((int64_t)v1151 << 4);
    *(ptr_u *)(((char *)(v1152)) + 80) = v1150;
    *(ptr_u *)(((char *)(v1152)) + 72) = (void *)sub_145a53c30;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1150->f0x18_64)), ((struct class_1461fd800 *)(v1148)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1150)) + 40)), ((struct class_1461fd800 *)(v1148)));
    if (v1139 != 0) {
        v1153 = ((struct s_141f45850_483 *)(*(ptr_u *)(*(uint64_u *)v1130 + ((uint64_t)(*(uint32_u *)v1090 - 1) << 3))));
        v1154 = (struct s_141f45850_485 *)sub_144f2e340(((void *)(*(uint64_u *)(v1153->f0x80_64 + 32))), v1153->f0x88_32);
        v1155 = v1154->f0xf08_16;
        v1156 = (void *)v1154->f0xf00_64;
        if (v1155 != v1154->f0xf0a_16) {
            v1157 = v1155;
            v1158 = v1156;
        } else {
            v1158 = (void *)sub_144d9c140(8, ((uint64_t)v1155 << 3) + 32);
            if (v1155 != 0) {
                memcpy(v1158, v1156, (uint32_t)v1155 << 3);
            }
            if (v1156 != NULL) {
                sub_144d9c130(((uint64_t)(v1156)));
            }
            v1154->f0xf0a_16 = v1155 + 4;
            v1154->f0xf00_64 = (uint64_t)v1158;
            v1157 = v1154->f0xf08_16;
        }
        v1154->f0xf08_16 = v1157 + 1;
        v1130 = (void *)local_840;
        *(uint64_u *)(((char *)(v1158)) + ((uint64_t)(uint16_t)v1157 << 3)) = v1139;
        v1153->f0xf6_8 = 1;
    }
    v1159 = *(ptr_u *)&local_831[25];
    v1160 = *(ptr_u *)&local_831[17];
    sub_1412ec510(((struct s_1412ec510_0 *)(*(uint64_u *)(*(uint64_u *)v1160 + ((uint64_t)(*(uint32_u *)v1159 - 1) << 3)))));
    sub_145ddea90(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(*(uint64_u *)v1160 + ((uint64_t)(*(uint32_u *)v1159 - 1) << 3)))));
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v1130 + ((uint64_t)(*(uint32_u *)v1090 - 1) << 3)) + 244) = 1;
    sub_143fb5300(((struct s_141f128f0_407 *)(sub_145b59ee0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(462);
    sub_1412ec180(462, 0, 0);
    v1161 = *(uint64_u *)(*(uint64_u *)v1130 + ((uint64_t)(*(uint32_u *)v1090 - 1) << 3));
    v1162 = ((struct s_141f128f0_391 *)(*(ptr_u *)(*(uint64_u *)v1160 + ((uint64_t)(*(uint32_u *)v1159 - 1) << 3))));
    v1163 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1164 = (struct s_141f45850_488 *)sub_145ddeac0(v1163, ((struct s_14179e3c0_0 *)(((char *)((void *)v1163)) + 2232)));
    v1165 = v1162->f0x98_32;
    v1162->f0x98_32 = v1165 + 1;
    v1166 = ((char *)((void *)v1162)) + ((int64_t)v1165 << 4);
    *(ptr_u *)(((char *)(v1166)) + 80) = v1164;
    *(ptr_u *)(((char *)(v1166)) + 72) = (void *)sub_145924630;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1164->f0x18_64)), ((struct class_1461fd800 *)(v1162)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1164)) + 40)), ((struct class_1461fd800 *)(v1162)));
    v1167 = *(uint32_u *)v1090;
    v1168 = *(uint64_u *)&local_831[97];
    if (v1168 == 0) {
        v1169 = v1167;
    } else {
        v1170 = ((struct s_141f45850_489 *)(*(ptr_u *)(*(uint64_u *)v1130 + ((uint64_t)(v1167 - 1) << 3))));
        v1171 = (struct s_141f45850_491 *)sub_144f2e340(((void *)(*(uint64_u *)(v1170->f0x80_64 + 32))), v1170->f0x88_32);
        v1172 = v1171->f0xf08_16;
        v1173 = (void *)v1171->f0xf00_64;
        if (v1172 != v1171->f0xf0a_16) {
            v1174 = v1172;
            v1175 = v1173;
            v1169 = v1167;
        } else {
            v1175 = (void *)sub_144d9c140(8, ((uint64_t)v1172 << 3) + 32);
            if (v1172 != 0) {
                memcpy(v1175, v1173, (uint32_t)v1172 << 3);
            }
            if (v1173 != NULL) {
                sub_144d9c130(((uint64_t)(v1173)));
            }
            v1176 = (void *)local_848;
            v1171->f0xf0a_16 = v1172 + 4;
            v1171->f0xf00_64 = (uint64_t)v1175;
            v1174 = v1171->f0xf08_16;
            v1169 = *(uint32_u *)v1176;
        }
        v1171->f0xf08_16 = v1174 + 1;
        v1090 = (void *)local_848;
        *(uint64_u *)(((char *)(v1175)) + ((uint64_t)(uint16_t)v1174 << 3)) = v1168;
        v1170->f0xf6_8 = 1;
    }
    v1177 = (void *)local_840;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v1177 + ((uint64_t)(v1169 - 1) << 3)) + 244) = 1;
    v1178 = sub_143518d80(v1168, v1161);
    sub_143fb5310(((struct s_141f128f0_407 *)(sub_145b619b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(463);
    sub_1412ec180(463, 0, 0);
    v1179 = *(uint64_u *)(*(uint64_u *)v1177 + ((uint64_t)(*(uint32_u *)v1090 - 1) << 3));
    v1180 = ((struct s_141f128f0_391 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_831[17] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3))));
    v1181 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1182 = (struct s_141f45850_494 *)sub_142029870(v1181, ((struct s_14179e3c0_0 *)(((char *)((void *)v1181)) + 2232)));
    v1183 = v1180->f0x98_32;
    v1180->f0x98_32 = v1183 + 1;
    v1184 = ((char *)((void *)v1180)) + ((int64_t)v1183 << 4);
    *(ptr_u *)(((char *)(v1184)) + 80) = v1182;
    *(ptr_u *)(((char *)(v1184)) + 72) = (void *)sub_143519540;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1182->f0x18_64)), ((struct class_1461fd800 *)(v1180)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1182)) + 40)), ((struct class_1461fd800 *)(v1180)));
    v1185 = ((struct s_141f45850_495 *)(*(ptr_u *)(*(uint64_u *)v1177 + ((uint64_t)(*(uint32_u *)v1090 - 1) << 3))));
    v1186 = (struct s_141f45850_497 *)sub_144f2e340(((void *)(*(uint64_u *)(v1185->f0x80_64 + 32))), v1185->f0x88_32);
    v1187 = v1186->f0xf08_16;
    v1188 = (void *)v1186->f0xf00_64;
    if (v1187 != v1186->f0xf0a_16) {
        v1189 = v1187;
        v1190 = v1188;
    } else {
        v1190 = (void *)sub_144d9c140(8, ((uint64_t)v1187 << 3) + 32);
        if (v1187 != 0) {
            memcpy(v1190, v1188, (uint32_t)v1187 << 3);
        }
        if (v1188 != NULL) {
            sub_144d9c130(((uint64_t)(v1188)));
        }
        v1186->f0xf0a_16 = v1187 + 4;
        v1186->f0xf00_64 = (uint64_t)v1190;
        v1189 = v1186->f0xf08_16;
    }
    v1186->f0xf08_16 = v1189 + 1;
    *(uint64_u *)(((char *)(v1190)) + ((uint64_t)(uint16_t)v1189 << 3)) = v1178;
    v1185->f0xf6_8 = 1;
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(116, 1, 1);
    v1191 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v1192 = *(uint64_u *)(v1191->f0x40_64 + ((uint64_t)(v1191->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1192 = *(uint32_u *)v1192 | 0x400;
    sub_1416a38a0(13);
    sub_143f69dc0(v1191, 246);
    v1193 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v1191->f0x2b0_64 + ((uint64_t)(v1191->f0x2ac_32 - 1) << 3))));
    v1194 = ((char *)((void *)v1193)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1194)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1193->f0x160_64)), ((struct class_1461fd800 *)(v1194)));
    v1193->f0x197_8 = 1;
    v1193->f0x195_8 = 0;
    sub_143fb5320(((struct s_141f128f0_407 *)(sub_145b5f030(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(457);
    sub_1412ec180(457, 0, 0);
    v1195 = (void *)v1191->f0x2b0_64;
    *(uint64_u *)&local_7b0[48] = *(uint64_u *)(v1191->f0x40_64 + ((uint64_t)(v1191->f0x3c_32 - 1) << 3));
    v1196 = ((struct s_141f45850_476 *)(*(ptr_u *)(((char *)(v1195)) + ((uint64_t)(v1191->f0x2ac_32 - 1) << 3))));
    v1197 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1198 = (struct s_141f45850_501 *)sub_145dc2c70(v1197, ((struct s_14179e3c0_0 *)(((char *)((void *)v1197)) + 2232)));
    v1199 = v1196->f0x98_32;
    v1196->f0x98_32 = v1199 + 1;
    v1200 = ((char *)((void *)v1196)) + ((int64_t)v1199 << 4);
    *(ptr_u *)(((char *)(v1200)) + 80) = v1198;
    *(ptr_u *)(((char *)(v1200)) + 72) = (void *)sub_145887430;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1198->f0x18_64)), ((struct class_1461fd800 *)(v1196)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1198)) + 40)), ((struct class_1461fd800 *)(v1196)));
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(116, 1, 1);
    v1201 = (void *)local_848;
    v1202 = ((struct s_141f45850_502 *)(*(ptr_u *)(v1191->f0x40_64 + ((uint64_t)(v1191->f0x3c_32 - 1) << 3))));
    v1202->f0xd8_32 = v1202->f0xd8_32 | 0x400;
    v1203 = v1179 == 0;
    if (!v1203) {
        v1204 = (struct s_141f45850_504 *)sub_144f2e340(((void *)(*(uint64_u *)(v1202->f0x80_64 + 32))), v1202->f0x88_32);
        v1205 = v1204->f0xf08_16;
        v1206 = (void *)v1204->f0xf00_64;
        if (v1205 != v1204->f0xf0a_16) {
            v1207 = v1205;
            v1208 = v1206;
        } else {
            v1208 = (void *)sub_144d9c140(8, ((uint64_t)v1205 << 3) + 32);
            if (v1205 != 0) {
                memcpy(v1208, v1206, (uint32_t)v1205 << 3);
            }
            if (v1206 != NULL) {
                sub_144d9c130(((uint64_t)(v1206)));
            }
            v1204->f0xf0a_16 = v1205 + 4;
            v1204->f0xf00_64 = (uint64_t)v1208;
            v1207 = v1204->f0xf08_16;
        }
        v1204->f0xf08_16 = v1207 + 1;
        *(uint64_u *)(((char *)(v1208)) + ((uint64_t)(uint16_t)v1207 << 3)) = v1179;
        v1202->f0xf6_8 = 1;
    }
    v1209 = (void *)local_840;
    v1210 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_831[17] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3)) + 328;
    v1211 = ((struct s_141f45850_506 *)(*(ptr_u *)v1210));
    if (v1211 != NULL) {
        v1212 = v1211->f0x60_64;
        if (v1212 != 0) {
            ((fn_t)v1212)(((uint64_t)v1211 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1211, 104);
    }
    v1213 = (struct s_141f45850_506 *)sub_144f97130(104);
    if (v1213 != NULL) {
        v1213->f0x50_64 = (uint64_t)sub_143fb5330;
        v1213->f0x58_64 = (uint64_t)sub_140004380;
        v1213->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1210 = v1213;
    sub_143fb5340(((struct s_141f128f0_407 *)(sub_145b619b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(463);
    sub_1412ec180(463, 0, 0);
    v1214 = *(ptr_u *)&local_831[17];
    *(uint64_u *)&local_7b0[128] = *(uint64_u *)(*(uint64_u *)v1209 + ((uint64_t)(*(uint32_u *)v1201 - 1) << 3));
    v1215 = ((struct s_141f45850_507 *)(*(ptr_u *)(*(uint64_u *)v1214 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3))));
    v1216 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1217 = (struct s_141f45850_508 *)sub_142029870(v1216, ((struct s_14179e3c0_0 *)(((char *)((void *)v1216)) + 2232)));
    v1218 = v1215->f0x98_32;
    v1215->f0x98_32 = v1218 + 1;
    v1219 = ((char *)((void *)v1215)) + ((int64_t)v1218 << 4);
    *(ptr_u *)(((char *)(v1219)) + 80) = v1217;
    *(ptr_u *)(((char *)(v1219)) + 72) = (void *)sub_143519540;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1217->f0x18_64)), ((struct class_1461fd800 *)(v1215)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1217)) + 40)), ((struct class_1461fd800 *)(v1215)));
    if (!v1203) {
        v1220 = ((struct s_141f45850_509 *)(*(ptr_u *)(*(uint64_u *)v1209 + ((uint64_t)(*(uint32_u *)v1201 - 1) << 3))));
        v1221 = (struct s_141f45850_511 *)sub_144f2e340(((void *)(*(uint64_u *)(v1220->f0x80_64 + 32))), v1220->f0x88_32);
        v1222 = v1221->f0xf08_16;
        v1223 = (void *)v1221->f0xf00_64;
        if (v1222 != v1221->f0xf0a_16) {
            v1224 = v1222;
            v1225 = v1223;
        } else {
            v1225 = (void *)sub_144d9c140(8, ((uint64_t)v1222 << 3) + 32);
            if (v1222 != 0) {
                memcpy(v1225, v1223, (uint32_t)v1222 << 3);
            }
            if (v1223 != NULL) {
                sub_144d9c130(((uint64_t)(v1223)));
            }
            v1221->f0xf0a_16 = v1222 + 4;
            v1221->f0xf00_64 = (uint64_t)v1225;
            v1224 = v1221->f0xf08_16;
            v1201 = (void *)local_848;
        }
        v1209 = (void *)local_840;
        v1221->f0xf08_16 = v1224 + 1;
        *(uint64_u *)(((char *)(v1225)) + ((uint64_t)(uint16_t)v1224 << 3)) = v1179;
        v1220->f0xf6_8 = 1;
    }
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(116, 1, 1);
    v1226 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v1227 = *(uint64_u *)(v1226->f0x40_64 + ((uint64_t)(v1226->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1227 = *(uint32_u *)v1227 | 0x400;
    sub_1416a38a0(13);
    v1226->f0x728_32 = v1226->f0x3c_32;
    sub_143fb5350(((struct s_141f128f0_407 *)(sub_145b5e6b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(460);
    sub_1412ec180(460, 0, 0);
    v1228 = (void *)v1226->f0x2b0_64;
    *(uint64_u *)&local_6d0[16] = *(uint64_u *)(v1226->f0x40_64 + ((uint64_t)(v1226->f0x3c_32 - 1) << 3));
    v1229 = ((struct s_141f45850_513 *)(*(ptr_u *)(((char *)(v1228)) + ((uint64_t)(v1226->f0x2ac_32 - 1) << 3))));
    v1230 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1231 = (struct s_141f45850_514 *)sub_145dac7e0(v1230, ((struct s_14179e3c0_0 *)(((char *)((void *)v1230)) + 2232)));
    v1232 = v1229->f0x98_32;
    v1229->f0x98_32 = v1232 + 1;
    v1233 = ((char *)((void *)v1229)) + ((int64_t)v1232 << 4);
    *(ptr_u *)(((char *)(v1233)) + 80) = v1231;
    *(ptr_u *)(((char *)(v1233)) + 72) = (void *)sub_143cb4460;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1231->f0x18_64)), ((struct class_1461fd800 *)(v1229)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1231)) + 40)), ((struct class_1461fd800 *)(v1229)));
    if (!v1203) {
        v1234 = ((struct s_141f45850_515 *)(*(ptr_u *)(*(uint64_u *)v1209 + ((uint64_t)(*(uint32_u *)v1201 - 1) << 3))));
        v1235 = (struct s_141f45850_517 *)sub_144f2e340(((void *)(*(uint64_u *)(v1234->f0x80_64 + 32))), v1234->f0x88_32);
        v1236 = v1235->f0xf08_16;
        v1237 = (void *)v1235->f0xf00_64;
        if (v1236 != v1235->f0xf0a_16) {
            v1238 = v1236;
            v1239 = v1237;
        } else {
            v1239 = (void *)sub_144d9c140(8, ((uint64_t)v1236 << 3) + 32);
            if (v1236 != 0) {
                memcpy(v1239, v1237, (uint32_t)v1236 << 3);
            }
            if (v1237 != NULL) {
                sub_144d9c130(((uint64_t)(v1237)));
            }
            v1235->f0xf0a_16 = v1236 + 4;
            v1235->f0xf00_64 = (uint64_t)v1239;
            v1238 = v1235->f0xf08_16;
            v1201 = (void *)local_848;
        }
        v1209 = (void *)local_840;
        v1235->f0xf08_16 = v1238 + 1;
        *(uint64_u *)(((char *)(v1239)) + ((uint64_t)(uint16_t)v1238 << 3)) = v1179;
        v1234->f0xf6_8 = 1;
    }
    v1240 = *(ptr_u *)&local_831[25];
    v1241 = *(ptr_u *)&local_831[17];
    sub_1412ec510(((struct s_1412ec510_0 *)(*(uint64_u *)(*(uint64_u *)v1241 + ((uint64_t)(*(uint32_u *)v1240 - 1) << 3)))));
    sub_145ddebd0(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(*(uint64_u *)v1241 + ((uint64_t)(*(uint32_u *)v1240 - 1) << 3)))));
    v1242 = ((struct s_145c8e6b0_0 *)(*(ptr_u *)(*(uint64_u *)v1241 + ((uint64_t)(*(uint32_u *)v1240 - 1) << 3))));
    *(ptr_u *)local_3a0 = local_7b0;
    *(ptr_u *)&local_3a0[8] = (void *)sub_143fb5360;
    *(ptr_u *)&local_3a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_3a0[24] = (void *)sub_140004380;
    sub_145c8e6b0(v1242, ((struct s_1400548c0_2 *)(local_3a0)));
    v1243 = ((struct s_145c8e780_0 *)(*(ptr_u *)(*(uint64_u *)v1241 + ((uint64_t)(*(uint32_u *)v1240 - 1) << 3))));
    *(ptr_u *)local_3c0 = local_7b0;
    *(ptr_u *)&local_3c0[8] = (void *)sub_143fb5370;
    *(ptr_u *)&local_3c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3c0[24] = (void *)sub_140004380;
    sub_145c8e780(v1243, ((struct s_1400548c0_2 *)(local_3c0)));
    sub_143fb5380(((struct s_141f128f0_407 *)(sub_145b59ee0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(462);
    sub_1412ec180(462, 0, 0);
    v1244 = *(ptr_u *)v1241;
    *(uint64_u *)&local_6d0[8] = *(uint64_u *)(*(uint64_u *)v1209 + ((uint64_t)(*(uint32_u *)v1201 - 1) << 3));
    v1245 = ((struct s_141f128f0_391 *)(*(ptr_u *)(((char *)(v1244)) + ((uint64_t)(*(uint32_u *)v1240 - 1) << 3))));
    v1246 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1247 = (struct s_141f45850_519 *)sub_145ddeac0(v1246, ((struct s_14179e3c0_0 *)(((char *)((void *)v1246)) + 2232)));
    v1248 = v1245->f0x98_32;
    v1245->f0x98_32 = v1248 + 1;
    v1249 = ((char *)((void *)v1245)) + ((int64_t)v1248 << 4);
    *(ptr_u *)(((char *)(v1249)) + 80) = v1247;
    *(ptr_u *)(((char *)(v1249)) + 72) = (void *)sub_145924630;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1247->f0x18_64)), ((struct class_1461fd800 *)(v1245)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1247)) + 40)), ((struct class_1461fd800 *)(v1245)));
    v1250 = *(uint64_u *)&local_831[97];
    if (v1250 != 0) {
        v1251 = ((struct s_141f45850_520 *)(*(ptr_u *)(*(uint64_u *)v1209 + ((uint64_t)(*(uint32_u *)v1201 - 1) << 3))));
        v1252 = (struct s_141f45850_522 *)sub_144f2e340(((void *)(*(uint64_u *)(v1251->f0x80_64 + 32))), v1251->f0x88_32);
        v1253 = v1252->f0xf08_16;
        v1254 = (void *)v1252->f0xf00_64;
        if (v1253 != v1252->f0xf0a_16) {
            v1255 = v1253;
            v1250 = *(uint64_u *)&local_831[97];
            v1256 = v1254;
        } else {
            v1256 = (void *)sub_144d9c140(8, ((uint64_t)v1253 << 3) + 32);
            v1250 = *(uint64_u *)&local_831[97];
            if (v1253 != 0) {
                memcpy(v1256, v1254, (uint32_t)v1253 << 3);
            }
            if (v1254 != NULL) {
                sub_144d9c130(((uint64_t)(v1254)));
            }
            v1252->f0xf0a_16 = v1253 + 4;
            v1252->f0xf00_64 = (uint64_t)v1256;
            v1255 = v1252->f0xf08_16;
        }
        v1252->f0xf08_16 = v1255 + 1;
        *(uint64_u *)(((char *)(v1256)) + ((uint64_t)(uint16_t)v1255 << 3)) = v1250;
        v1209 = (void *)local_840;
        v1251->f0xf6_8 = 1;
    }
    sub_143fb5390(((struct s_141f128f0_407 *)(sub_145b5e580(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(456);
    sub_1412ec180(456, 0, 0);
    v1257 = *(uint64_u *)(*(uint64_u *)v1209 + ((uint64_t)(*(uint32_u *)v1201 - 1) << 3));
    v1258 = ((struct s_141f128f0_370 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_831[17] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3))));
    v1259 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1260 = (struct s_141f45850_524 *)sub_145d993a0(v1259, ((struct s_14179e3c0_0 *)(((char *)((void *)v1259)) + 2232)));
    v1261 = v1258->f0x98_32;
    v1258->f0x98_32 = v1261 + 1;
    v1262 = ((char *)((void *)v1258)) + ((int64_t)v1261 << 4);
    *(ptr_u *)(((char *)(v1262)) + 80) = v1260;
    *(ptr_u *)(((char *)(v1262)) + 72) = (void *)sub_143922a50;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1260->f0x18_64)), ((struct class_1461fd800 *)(v1258)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1260)) + 40)), ((struct class_1461fd800 *)(v1258)));
    if (v1250 != 0) {
        v1263 = ((struct s_141f45850_525 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(*(uint32_u *)v1201 - 1) << 3))));
        v1264 = (struct s_141f45850_527 *)sub_144f2e340(((void *)(*(uint64_u *)(v1263->f0x80_64 + 32))), v1263->f0x88_32);
        v1265 = v1264->f0xf08_16;
        v1266 = (void *)v1264->f0xf00_64;
        if (v1265 != v1264->f0xf0a_16) {
            v1267 = v1265;
            v1268 = v1266;
        } else {
            v1268 = (void *)sub_144d9c140(8, ((uint64_t)v1265 << 3) + 32);
            if (v1265 != 0) {
                memcpy(v1268, v1266, (uint32_t)v1265 << 3);
            }
            if (v1266 != NULL) {
                sub_144d9c130(((uint64_t)(v1266)));
            }
            v1264->f0xf0a_16 = v1265 + 4;
            v1264->f0xf00_64 = (uint64_t)v1268;
            v1267 = v1264->f0xf08_16;
            v1250 = *(uint64_u *)&local_831[97];
        }
        v1264->f0xf08_16 = v1267 + 1;
        *(uint64_u *)(((char *)(v1268)) + ((uint64_t)(uint16_t)v1267 << 3)) = v1250;
        v1263->f0xf6_8 = 1;
        v1201 = (void *)local_848;
    }
    sub_143fb53a0(((struct s_141f128f0_407 *)(sub_145b5e580(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(456);
    sub_1412ec180(456, 0, 0);
    v1269 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v1270 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v1269->f0x2b0_64 + ((uint64_t)(v1269->f0x2ac_32 - 1) << 3))));
    v1271 = ((char *)((void *)v1270)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1271)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1270->f0x160_64)), ((struct class_1461fd800 *)(v1271)));
    v1270->f0x197_8 = 1;
    v1270->f0x195_8 = 0;
    sub_143f69dc0(v1269, 249);
    v1272 = ((struct s_141f128f0_383 *)(*(ptr_u *)(v1269->f0x2b0_64 + ((uint64_t)(v1269->f0x2ac_32 - 1) << 3))));
    v1273 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1274 = (struct s_141f45850_530 *)sub_145d993a0(v1273, ((struct s_14179e3c0_0 *)(((char *)((void *)v1273)) + 2232)));
    v1275 = v1272->f0x98_32;
    v1272->f0x98_32 = v1275 + 1;
    v1276 = ((char *)((void *)v1272)) + ((int64_t)v1275 << 4);
    *(ptr_u *)(((char *)(v1276)) + 80) = v1274;
    *(ptr_u *)(((char *)(v1276)) + 72) = (void *)sub_143922a50;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1274->f0x18_64)), ((struct class_1461fd800 *)(v1272)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1274)) + 40)), ((struct class_1461fd800 *)(v1272)));
    if (v1257 != 0) {
        v1277 = ((struct s_141f45850_531 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(*(uint32_u *)v1201 - 1) << 3))));
        v1278 = (struct s_141f45850_533 *)sub_144f2e340(((void *)(*(uint64_u *)(v1277->f0x80_64 + 32))), v1277->f0x88_32);
        v1279 = v1278->f0xf08_16;
        v1280 = (void *)v1278->f0xf00_64;
        if (v1279 != v1278->f0xf0a_16) {
            v1281 = v1279;
            v1282 = v1280;
        } else {
            v1282 = (void *)sub_144d9c140(8, ((uint64_t)v1279 << 3) + 32);
            if (v1279 != 0) {
                memcpy(v1282, v1280, (uint32_t)v1279 << 3);
            }
            if (v1280 != NULL) {
                sub_144d9c130(((uint64_t)(v1280)));
            }
            v1278->f0xf0a_16 = v1279 + 4;
            v1278->f0xf00_64 = (uint64_t)v1282;
            v1281 = v1278->f0xf08_16;
        }
        v1278->f0xf08_16 = v1281 + 1;
        *(uint64_u *)(((char *)(v1282)) + ((uint64_t)(uint16_t)v1281 << 3)) = v1257;
        v1277->f0xf6_8 = 1;
    }
    v1283 = *(uint64_u *)&local_7b0[64];
    v1284 = *(uint64_u *)&local_6d0[8];
    v1285 = *(uint64_u *)&local_7b0[128];
    v1286 = *(uint64_u *)&local_7b0[48];
    *(uint64_u *)local_7b0 = 0;
    sub_143cb2d50(*(uint64_u *)&local_7b0[24], *(uint64_u *)&local_7b0[88], v1285, v1286, *(uint64_u *)&local_6d0[16], v1284, v1283, ((uint64_t)(local_7b0)));
    sub_143fb53b0(((struct s_141f128f0_407 *)(sub_145b5f160(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(466);
    sub_1412ec180(466, 0, 0);
    v1287 = (void *)local_840;
    if (*(uint64_u *)&local_7b0[80] != 0) {
        v1288 = ((struct s_141f45850_534 *)(*(ptr_u *)(*(uint64_u *)v1287 + ((uint64_t)(*(uint32_u *)v1201 - 1) << 3))));
        v1289 = (struct s_141f45850_536 *)sub_144f2e340(((void *)(*(uint64_u *)(v1288->f0x80_64 + 32))), v1288->f0x88_32);
        v1290 = v1289->f0xf08_16;
        v1291 = (void *)v1289->f0xf00_64;
        if (v1290 != v1289->f0xf0a_16) {
            v1292 = v1290;
            v1293 = v1291;
        } else {
            v1293 = (void *)sub_144d9c140(8, ((uint64_t)v1290 << 3) + 32);
            if (v1290 != 0) {
                memcpy(v1293, v1291, (uint32_t)v1290 << 3);
            }
            if (v1291 != NULL) {
                sub_144d9c130(((uint64_t)(v1291)));
            }
            v1289->f0xf0a_16 = v1290 + 4;
            v1289->f0xf00_64 = (uint64_t)v1293;
            v1292 = v1289->f0xf08_16;
            v1201 = (void *)local_848;
        }
        v1294 = *(uint64_u *)&local_7b0[80];
        v1289->f0xf08_16 = v1292 + 1;
        *(uint64_u *)(((char *)(v1293)) + ((uint64_t)(uint16_t)v1292 << 3)) = v1294;
        v1288->f0xf6_8 = 1;
    }
    v1295 = *(ptr_u *)&local_831[25];
    v1296 = *(ptr_u *)&local_831[17];
    v1297 = ((struct s_141f45850_537 *)(*(ptr_u *)(*(uint64_u *)v1296 + ((uint64_t)(*(uint32_u *)v1295 - 1) << 3))));
    v1298 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1299 = (struct s_141f45850_538 *)sub_145ddec00(v1298, ((struct s_14179e3c0_0 *)(((char *)((void *)v1298)) + 2232)));
    v1300 = v1297->f0x98_32;
    v1297->f0x98_32 = v1300 + 1;
    v1301 = ((char *)((void *)v1297)) + ((int64_t)v1300 << 4);
    *(ptr_u *)(((char *)(v1301)) + 80) = v1299;
    *(ptr_u *)(((char *)(v1301)) + 72) = (void *)sub_145869a80;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1299->f0x18_64)), ((struct class_1461fd800 *)(v1297)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1299)) + 40)), ((struct class_1461fd800 *)(v1297)));
    v1302 = *(uint64_u *)(*(uint64_u *)v1287 + ((uint64_t)(*(uint32_u *)v1201 - 1) << 3));
    v1303 = *(uint64_u *)(*(uint64_u *)v1296 + ((uint64_t)(*(uint32_u *)v1295 - 1) << 3)) + 328;
    v1304 = ((struct s_141f45850_506 *)(*(ptr_u *)v1303));
    if (v1304 != NULL) {
        v1305 = v1304->f0x60_64;
        if (v1305 != 0) {
            ((fn_t)v1305)(((uint64_t)v1304 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1304, 104);
    }
    v1306 = (struct s_141f45850_540 *)sub_144f97130(104);
    if (v1306 != NULL) {
        v1306->f0x50_64 = (uint64_t)sub_143fb53c0;
        v1306->f0x58_64 = (uint64_t)sub_140004380;
        v1306->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1303 = v1306;
    sub_143fb53e0(((struct s_141f128f0_407 *)(sub_145b5f160(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(466);
    sub_1412ec180(466, 0, 0);
    if (v1302 != 0) {
        v1307 = ((struct s_141f45850_541 *)(*(ptr_u *)(*(uint64_u *)v1287 + ((uint64_t)(*(uint32_u *)v1201 - 1) << 3))));
        v1308 = (struct s_141f45850_543 *)sub_144f2e340(((void *)(*(uint64_u *)(v1307->f0x80_64 + 32))), v1307->f0x88_32);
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
            v1201 = (void *)local_848;
        }
        v1308->f0xf08_16 = v1311 + 1;
        v1287 = (void *)local_840;
        *(uint64_u *)(((char *)(v1312)) + ((uint64_t)(uint16_t)v1311 << 3)) = v1302;
        v1307->f0xf6_8 = 1;
    }
    v1313 = *(ptr_u *)&local_831[25];
    v1314 = *(ptr_u *)&local_831[17];
    v1315 = ((struct s_140183fc0_32 *)(*(ptr_u *)(*(uint64_u *)v1314 + ((uint64_t)(*(uint32_u *)v1313 - 1) << 3))));
    v1316 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1317 = (struct s_141f45850_545 *)sub_145ddec00(v1316, ((struct s_14179e3c0_0 *)(((char *)((void *)v1316)) + 2232)));
    v1318 = v1315->f0x98_32;
    v1315->f0x98_32 = v1318 + 1;
    v1319 = ((char *)((void *)v1315)) + ((int64_t)v1318 << 4);
    *(ptr_u *)(((char *)(v1319)) + 80) = v1317;
    *(ptr_u *)(((char *)(v1319)) + 72) = (void *)sub_145869a80;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1317->f0x18_64)), ((struct class_1461fd800 *)(v1315)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1317)) + 40)), ((struct class_1461fd800 *)(v1315)));
    v1320 = ((struct s_141f45850_546 *)(*(ptr_u *)(*(uint64_u *)v1287 + ((uint64_t)(*(uint32_u *)v1201 - 1) << 3))));
    v1320->f0xd8_32 = v1320->f0xd8_32 | 0x400;
    sub_1412ec180(82, 0, 1);
    v1321 = *(uint64_u *)(*(uint64_u *)v1314 + ((uint64_t)(*(uint32_u *)v1313 - 1) << 3)) + 328;
    v1322 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v1321));
    if (v1322 != NULL) {
        v1323 = v1322->f0x60_64;
        if (v1323 != 0) {
            ((fn_t)v1323)(((uint64_t)v1322 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1322, 104);
    }
    v1324 = (struct s_141f45850_548 *)sub_144f97130(104);
    if (v1324 != NULL) {
        v1324->f0x50_64 = (uint64_t)sub_143fb53c0;
        v1324->f0x58_64 = (uint64_t)sub_140004380;
        v1324->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1321 = v1324;
    sub_143fb53f0(((struct s_141f128f0_407 *)(sub_145b5f160(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(466);
    sub_1412ec180(466, 0, 0);
    v1325 = ((struct s_140183fc0_32 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_831[17] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3))));
    v1326 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1327 = (struct s_141f45850_550 *)sub_145ddec00(v1326, ((struct s_14179e3c0_0 *)(((char *)((void *)v1326)) + 2232)));
    v1328 = v1325->f0x98_32;
    v1325->f0x98_32 = v1328 + 1;
    v1329 = ((char *)((void *)v1325)) + ((int64_t)v1328 << 4);
    *(ptr_u *)(((char *)(v1329)) + 80) = v1327;
    *(ptr_u *)(((char *)(v1329)) + 72) = (void *)sub_145869a80;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1327->f0x18_64)), ((struct class_1461fd800 *)(v1325)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1327)) + 40)), ((struct class_1461fd800 *)(v1325)));
    v1330 = *(uint32_u *)v1201 - 1;
    v1331 = ((struct s_141f45850_551 *)(*(ptr_u *)(*(uint64_u *)local_840 + (v1330 << 3))));
    v1332 = (struct s_141f45850_553 *)sub_144f2e340(((void *)(*(uint64_u *)(v1331->f0x80_64 + 32))), v1331->f0x88_32);
    v1333 = v1332->f0xf08_16;
    v1334 = (void *)v1332->f0xf00_64;
    if (v1333 != v1332->f0xf0a_16) {
        v1335 = v1333;
        v1336 = v1334;
    } else {
        v1336 = (void *)sub_144d9c140(8, ((uint64_t)v1333 << 3) + 32);
        if (v1333 != 0) {
            memcpy(v1336, v1334, (uint32_t)v1333 << 3);
        }
        if (v1334 != NULL) {
            sub_144d9c130(((uint64_t)(v1334)));
        }
        v1337 = (void *)local_848;
        v1332->f0xf0a_16 = v1333 + 4;
        v1332->f0xf00_64 = (uint64_t)v1336;
        v1335 = v1332->f0xf08_16;
        v1330 = *(uint32_u *)v1337 - 1;
    }
    v1338 = (void *)local_840;
    v1332->f0xf08_16 = v1335 + 1;
    *(ptr_u *)(((char *)(v1336)) + ((uint64_t)(uint16_t)v1335 << 3)) = v1320;
    v1331->f0xf6_8 = 1;
    v1339 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)v1338 + (v1330 << 3))));
    v1339->f0xd8_32 = v1339->f0xd8_32 | 0x400;
    sub_1412ec180(82, 1, 1);
    v1340 = (void *)local_848;
    v1341 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_831[17] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3)) + 328;
    v1342 = ((struct s_141f128f0_390 *)(*(ptr_u *)v1341));
    if (v1342 != NULL) {
        v1343 = v1342->f0x60_64;
        if (v1343 != 0) {
            ((fn_t)v1343)(((uint64_t)v1342 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1342, 104);
    }
    v1344 = (struct s_141f45850_556 *)sub_144f97130(104);
    if (v1344 != NULL) {
        v1344->f0x50_64 = (uint64_t)sub_143fb5400;
        v1344->f0x58_64 = (uint64_t)sub_140004380;
        v1344->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1341 = v1344;
    sub_143fb5410(((struct s_141f128f0_407 *)(sub_145b5f160(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(466);
    sub_1412ec180(466, 0, 0);
    v1345 = ((struct s_141f128f0_391 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_831[17] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3))));
    v1346 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1347 = (struct s_141f45850_558 *)sub_145ddec00(v1346, ((struct s_14179e3c0_0 *)(((char *)((void *)v1346)) + 2232)));
    v1348 = v1345->f0x98_32;
    v1345->f0x98_32 = v1348 + 1;
    v1349 = ((char *)((void *)v1345)) + ((int64_t)v1348 << 4);
    *(ptr_u *)(((char *)(v1349)) + 80) = v1347;
    *(ptr_u *)(((char *)(v1349)) + 72) = (void *)sub_145869a80;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1347->f0x18_64)), ((struct class_1461fd800 *)(v1345)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1347)) + 40)), ((struct class_1461fd800 *)(v1345)));
    v1350 = *(uint32_u *)v1340 - 1;
    v1351 = ((struct s_141f45850_559 *)(*(ptr_u *)(*(uint64_u *)local_840 + (v1350 << 3))));
    v1352 = (struct s_141f45850_561 *)sub_144f2e340(((void *)(*(uint64_u *)(v1351->f0x80_64 + 32))), v1351->f0x88_32);
    v1353 = v1352->f0xf08_16;
    v1354 = (void *)v1352->f0xf00_64;
    if (v1353 != v1352->f0xf0a_16) {
        v1355 = v1353;
        v1356 = v1354;
    } else {
        v1356 = (void *)sub_144d9c140(8, ((uint64_t)v1353 << 3) + 32);
        if (v1353 != 0) {
            memcpy(v1356, v1354, (uint32_t)v1353 << 3);
        }
        if (v1354 != NULL) {
            sub_144d9c130(((uint64_t)(v1354)));
        }
        v1357 = (void *)local_848;
        v1352->f0xf0a_16 = v1353 + 4;
        v1352->f0xf00_64 = (uint64_t)v1356;
        v1355 = v1352->f0xf08_16;
        v1350 = *(uint32_u *)v1357 - 1;
    }
    v1358 = *(ptr_u *)&local_831[17];
    v1352->f0xf08_16 = v1355 + 1;
    v1359 = (void *)local_848;
    *(ptr_u *)(((char *)(v1356)) + ((uint64_t)(uint16_t)v1355 << 3)) = v1339;
    v1360 = (void *)local_840;
    v1351->f0xf6_8 = 1;
    v1361 = ((struct s_141ecb340_77 *)(*(ptr_u *)(*(uint64_u *)v1360 + (v1350 << 3))));
    v1362 = *(ptr_u *)&local_831[25];
    v1361->f0xd8_32 = v1361->f0xd8_32 | 0x400;
    v1363 = *(uint64_u *)(*(uint64_u *)v1358 + ((uint64_t)(*(uint32_u *)v1362 - 1) << 3)) + 328;
    v1364 = ((struct s_141f128f0_390 *)(*(ptr_u *)v1363));
    if (v1364 != NULL) {
        v1365 = v1364->f0x60_64;
        if (v1365 != 0) {
            ((fn_t)v1365)(((uint64_t)v1364 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1364, 104);
    }
    v1366 = (struct s_141f45850_564 *)sub_144f97130(104);
    if (v1366 != NULL) {
        v1366->f0x50_64 = (uint64_t)sub_143fb5400;
        v1366->f0x58_64 = (uint64_t)sub_140004380;
        v1366->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1363 = v1366;
    sub_143fb5420(((struct s_141f128f0_407 *)(sub_145b5f160(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(466);
    sub_1412ec180(466, 0, 0);
    v1367 = ((struct s_141f128f0_391 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_831[17] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3))));
    v1368 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1369 = (struct s_141f45850_566 *)sub_145ddec00(v1368, ((struct s_14179e3c0_0 *)(((char *)((void *)v1368)) + 2232)));
    v1370 = v1367->f0x98_32;
    v1367->f0x98_32 = v1370 + 1;
    v1371 = ((char *)((void *)v1367)) + ((int64_t)v1370 << 4);
    *(ptr_u *)(((char *)(v1371)) + 80) = v1369;
    *(ptr_u *)(((char *)(v1371)) + 72) = (void *)sub_145869a80;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1369->f0x18_64)), ((struct class_1461fd800 *)(v1367)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1369)) + 40)), ((struct class_1461fd800 *)(v1367)));
    v1372 = *(uint32_u *)v1359 - 1;
    v1373 = ((struct s_141f45850_567 *)(*(ptr_u *)(*(uint64_u *)local_840 + (v1372 << 3))));
    v1374 = (struct s_141f45850_569 *)sub_144f2e340(((void *)(*(uint64_u *)(v1373->f0x80_64 + 32))), v1373->f0x88_32);
    v1375 = v1374->f0xf08_16;
    v1376 = (void *)v1374->f0xf00_64;
    if (v1375 != v1374->f0xf0a_16) {
        v1377 = v1375;
        v1378 = v1376;
    } else {
        v1378 = (void *)sub_144d9c140(8, ((uint64_t)v1375 << 3) + 32);
        if (v1375 != 0) {
            memcpy(v1378, v1376, (uint32_t)v1375 << 3);
        }
        if (v1376 != NULL) {
            sub_144d9c130(((uint64_t)(v1376)));
        }
        v1374->f0xf0a_16 = v1375 + 4;
        v1359 = (void *)local_848;
        v1374->f0xf00_64 = (uint64_t)v1378;
        v1377 = v1374->f0xf08_16;
        v1372 = *(uint32_u *)v1359 - 1;
    }
    v1374->f0xf08_16 = v1377 + 1;
    v1379 = (void *)local_840;
    *(ptr_u *)(((char *)(v1378)) + ((uint64_t)(uint16_t)v1377 << 3)) = v1361;
    v1373->f0xf6_8 = 1;
    v1380 = ((struct s_141ef2910_303 *)(*(ptr_u *)(*(uint64_u *)v1379 + (v1372 << 3))));
    v1380->f0xd8_32 = v1380->f0xd8_32 | 0x400;
    *(ptr_u *)&local_7b0[88] = v1380;
    sub_143fb5430(((struct s_141f128f0_407 *)(sub_145b3fcc0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(285);
    sub_1412ec180(285, 0, 0);
    v1381 = *(uint32_u *)v1359 - 1;
    v1382 = ((struct s_141f45850_571 *)(*(ptr_u *)(*(uint64_u *)v1379 + (v1381 << 3))));
    v1383 = (struct s_141f45850_573 *)sub_144f2e340(((void *)(*(uint64_u *)(v1382->f0x80_64 + 32))), v1382->f0x88_32);
    v1384 = v1383->f0xf08_16;
    v1385 = (void *)v1383->f0xf00_64;
    if (v1384 != v1383->f0xf0a_16) {
        v1386 = v1384;
        v1387 = v1385;
    } else {
        v1387 = (void *)sub_144d9c140(8, ((uint64_t)v1384 << 3) + 32);
        if (v1384 != 0) {
            memcpy(v1387, v1385, (uint32_t)v1384 << 3);
        }
        if (v1385 != NULL) {
            sub_144d9c130(((uint64_t)(v1385)));
        }
        v1383->f0xf0a_16 = v1384 + 4;
        v1359 = (void *)local_848;
        v1383->f0xf00_64 = (uint64_t)v1387;
        v1386 = v1383->f0xf08_16;
        v1381 = *(uint32_u *)v1359 - 1;
    }
    v1388 = *(uint64_u *)&local_831[9];
    v1389 = *(ptr_u *)&local_831[17];
    v1383->f0xf08_16 = v1386 + 1;
    *(uint64_u *)(((char *)(v1387)) + ((uint64_t)(uint16_t)v1386 << 3)) = v1388;
    v1382->f0xf6_8 = 1;
    v1390 = *(uint64_u *)(*(uint64_u *)v1379 + (v1381 << 3));
    v1391 = *(ptr_u *)&local_831[25];
    v1392 = ((struct s_141f45850_574 *)(*(ptr_u *)(*(uint64_u *)v1389 + ((uint64_t)(*(uint32_u *)v1391 - 1) << 3))));
    v1393 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1394 = (struct s_141f45850_575 *)sub_145dded10(v1393, ((struct s_14179e3c0_0 *)(((char *)((void *)v1393)) + 2232)));
    v1395 = v1392->f0x98_32;
    v1392->f0x98_32 = v1395 + 1;
    v1396 = ((char *)((void *)v1392)) + ((int64_t)v1395 << 4);
    *(ptr_u *)(((char *)(v1396)) + 80) = v1394;
    *(ptr_u *)(((char *)(v1396)) + 72) = (void *)sub_145925e40;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1394->f0x18_64)), ((struct class_1461fd800 *)(v1392)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1394)) + 40)), ((struct class_1461fd800 *)(v1392)));
    v1397 = *(uint64_u *)(*(uint64_u *)v1379 + ((uint64_t)(*(uint32_u *)v1359 - 1) << 3)) + 216;
    *(uint32_u *)v1397 = *(uint32_u *)v1397 | 0x400;
    sub_1412ec510(((struct s_1412ec510_0 *)(*(uint64_u *)(*(uint64_u *)v1389 + ((uint64_t)(*(uint32_u *)v1391 - 1) << 3)))));
    sub_145ddee00(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(*(uint64_u *)v1389 + ((uint64_t)(*(uint32_u *)v1391 - 1) << 3)))));
    sub_143fb5440(((struct s_141f128f0_407 *)(sub_145b3fcc0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(285);
    sub_1412ec180(285, 0, 0);
    v1398 = *(uint32_u *)v1359;
    if (v1390 == 0) {
        v1399 = v1398;
    } else {
        v1400 = ((struct s_141f45850_577 *)(*(ptr_u *)(*(uint64_u *)v1379 + ((uint64_t)(v1398 - 1) << 3))));
        v1401 = (struct s_141f45850_579 *)sub_144f2e340(((void *)(*(uint64_u *)(v1400->f0x80_64 + 32))), v1400->f0x88_32);
        v1402 = v1401->f0xf08_16;
        v1403 = (void *)v1401->f0xf00_64;
        if (v1402 != v1401->f0xf0a_16) {
            v1404 = v1402;
            v1405 = v1403;
            v1399 = v1398;
        } else {
            v1405 = (void *)sub_144d9c140(8, ((uint64_t)v1402 << 3) + 32);
            if (v1402 != 0) {
                memcpy(v1405, v1403, (uint32_t)v1402 << 3);
            }
            if (v1403 != NULL) {
                sub_144d9c130(((uint64_t)(v1403)));
            }
            v1406 = (void *)local_848;
            v1401->f0xf0a_16 = v1402 + 4;
            v1401->f0xf00_64 = (uint64_t)v1405;
            v1404 = v1401->f0xf08_16;
            v1399 = *(uint32_u *)v1406;
        }
        v1401->f0xf08_16 = v1404 + 1;
        v1359 = (void *)local_848;
        *(uint64_u *)(((char *)(v1405)) + ((uint64_t)(uint16_t)v1404 << 3)) = v1390;
        v1400->f0xf6_8 = 1;
    }
    v1407 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v1408 = *(uint64_u *)(v1407->f0x40_64 + ((uint64_t)(v1399 - 1) << 3));
    v1409 = ((struct s_141f128f0_383 *)(*(ptr_u *)(v1407->f0x2b0_64 + ((uint64_t)(v1407->f0x2ac_32 - 1) << 3))));
    v1410 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1411 = (struct s_141f45850_581 *)sub_145dded10(v1410, ((struct s_14179e3c0_0 *)(((char *)((void *)v1410)) + 2232)));
    v1412 = v1409->f0x98_32;
    v1409->f0x98_32 = v1412 + 1;
    v1413 = ((char *)((void *)v1409)) + ((int64_t)v1412 << 4);
    *(ptr_u *)(((char *)(v1413)) + 80) = v1411;
    *(ptr_u *)(((char *)(v1413)) + 72) = (void *)sub_145925e40;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1411->f0x18_64)), ((struct class_1461fd800 *)(v1409)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1411)) + 40)), ((struct class_1461fd800 *)(v1409)));
    v1414 = *(uint64_u *)(v1407->f0x40_64 + ((uint64_t)(v1407->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1414 = *(uint32_u *)v1414 | 0x400;
    sub_143f69dc0(v1407, 193);
    v1415 = ((struct s_141f128f0_267 *)(*(ptr_u *)(v1407->f0x2b0_64 + ((uint64_t)(v1407->f0x2ac_32 - 1) << 3))));
    v1416 = ((char *)((void *)v1415)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1416)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1415->f0x160_64)), ((struct class_1461fd800 *)(v1416)));
    v1415->f0x197_8 = 1;
    v1415->f0x195_8 = 0;
    v1417 = ((struct s_141f45850_92 *)(*(ptr_u *)(v1407->f0x2b0_64 + ((uint64_t)(v1407->f0x2ac_32 - 1) << 3))));
    v1417->f0x196_8 = 1;
    sub_1412ec510(((struct s_1412ec510_0 *)(v1417)));
    sub_145ddee00(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1407->f0x2b0_64 + ((uint64_t)(v1407->f0x2ac_32 - 1) << 3)))));
    sub_143fb5450(((struct s_141f128f0_407 *)(sub_145b3fcc0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(285);
    sub_1412ec180(285, 0, 0);
    v1418 = v1407->f0x3c_32;
    if (v1408 == 0) {
        v1419 = v1418;
    } else {
        v1420 = ((struct s_141f45850_585 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(v1418 - 1) << 3))));
        v1421 = (struct s_141f45850_587 *)sub_144f2e340(((void *)(*(uint64_u *)(v1420->f0x80_64 + 32))), v1420->f0x88_32);
        v1422 = v1421->f0xf08_16;
        v1423 = (void *)v1421->f0xf00_64;
        if (v1422 != v1421->f0xf0a_16) {
            v1424 = v1422;
            v1425 = v1423;
            v1419 = v1418;
        } else {
            v1425 = (void *)sub_144d9c140(8, ((uint64_t)v1422 << 3) + 32);
            if (v1422 != 0) {
                memcpy(v1425, v1423, (uint32_t)v1422 << 3);
            }
            if (v1423 != NULL) {
                sub_144d9c130(((uint64_t)(v1423)));
            }
            v1426 = (void *)local_848;
            v1421->f0xf0a_16 = v1422 + 4;
            v1421->f0xf00_64 = (uint64_t)v1425;
            v1424 = v1421->f0xf08_16;
            v1419 = *(uint32_u *)v1426;
        }
        v1421->f0xf08_16 = v1424 + 1;
        v1359 = (void *)local_848;
        *(uint64_u *)(((char *)(v1425)) + ((uint64_t)(uint16_t)v1424 << 3)) = v1408;
        v1420->f0xf6_8 = 1;
    }
    v1427 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v1428 = *(uint64_u *)(v1427->f0x40_64 + ((uint64_t)(v1419 - 1) << 3));
    v1429 = ((struct s_141f128f0_383 *)(*(ptr_u *)(v1427->f0x2b0_64 + ((uint64_t)(v1427->f0x2ac_32 - 1) << 3))));
    v1430 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1431 = (struct s_141f45850_589 *)sub_145dded10(v1430, ((struct s_14179e3c0_0 *)(((char *)((void *)v1430)) + 2232)));
    v1432 = v1429->f0x98_32;
    v1429->f0x98_32 = v1432 + 1;
    v1433 = ((char *)((void *)v1429)) + ((int64_t)v1432 << 4);
    *(ptr_u *)(((char *)(v1433)) + 80) = v1431;
    *(ptr_u *)(((char *)(v1433)) + 72) = (void *)sub_145925e40;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1431->f0x18_64)), ((struct class_1461fd800 *)(v1429)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1431)) + 40)), ((struct class_1461fd800 *)(v1429)));
    v1434 = *(uint64_u *)(v1427->f0x40_64 + ((uint64_t)(v1427->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1434 = *(uint32_u *)v1434 | 0x400;
    sub_143f69dc0(v1427, 194);
    v1435 = ((struct s_141f128f0_267 *)(*(ptr_u *)(v1427->f0x2b0_64 + ((uint64_t)(v1427->f0x2ac_32 - 1) << 3))));
    v1436 = ((char *)((void *)v1435)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1436)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1435->f0x160_64)), ((struct class_1461fd800 *)(v1436)));
    v1435->f0x197_8 = 1;
    v1435->f0x195_8 = 0;
    sub_1412ec510(((struct s_1412ec510_0 *)(*(uint64_u *)(v1427->f0x2b0_64 + ((uint64_t)(v1427->f0x2ac_32 - 1) << 3)))));
    sub_145ddee00(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1427->f0x2b0_64 + ((uint64_t)(v1427->f0x2ac_32 - 1) << 3)))));
    sub_143fb5460(((struct s_141f128f0_407 *)(sub_145b3fcc0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(285);
    sub_1412ec180(285, 0, 0);
    v1437 = v1427->f0x3c_32;
    if (v1428 == 0) {
        v1438 = v1437;
    } else {
        v1439 = ((struct s_141f45850_592 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(v1437 - 1) << 3))));
        v1440 = (struct s_141f45850_594 *)sub_144f2e340(((void *)(*(uint64_u *)(v1439->f0x80_64 + 32))), v1439->f0x88_32);
        v1441 = v1440->f0xf08_16;
        v1442 = (void *)v1440->f0xf00_64;
        if (v1441 != v1440->f0xf0a_16) {
            v1443 = v1441;
            v1444 = v1442;
            v1438 = v1437;
        } else {
            v1444 = (void *)sub_144d9c140(8, ((uint64_t)v1441 << 3) + 32);
            if (v1441 != 0) {
                memcpy(v1444, v1442, (uint32_t)v1441 << 3);
            }
            if (v1442 != NULL) {
                sub_144d9c130(((uint64_t)(v1442)));
            }
            v1445 = (void *)local_848;
            v1440->f0xf0a_16 = v1441 + 4;
            v1440->f0xf00_64 = (uint64_t)v1444;
            v1443 = v1440->f0xf08_16;
            v1438 = *(uint32_u *)v1445;
        }
        v1440->f0xf08_16 = v1443 + 1;
        v1359 = (void *)local_848;
        *(uint64_u *)(((char *)(v1444)) + ((uint64_t)(uint16_t)v1443 << 3)) = v1428;
        v1439->f0xf6_8 = 1;
    }
    v1446 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v1447 = *(uint64_u *)(v1446->f0x40_64 + ((uint64_t)(v1438 - 1) << 3));
    v1448 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3))));
    v1449 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1450 = (struct s_141f45850_596 *)sub_145dded10(v1449, ((struct s_14179e3c0_0 *)(((char *)((void *)v1449)) + 2232)));
    v1451 = v1448->f0x98_32;
    v1448->f0x98_32 = v1451 + 1;
    v1452 = ((char *)((void *)v1448)) + ((int64_t)v1451 << 4);
    *(ptr_u *)(((char *)(v1452)) + 80) = v1450;
    *(ptr_u *)(((char *)(v1452)) + 72) = (void *)sub_145925e40;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1450->f0x18_64)), ((struct class_1461fd800 *)(v1448)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1450)) + 40)), ((struct class_1461fd800 *)(v1448)));
    v1453 = *(uint64_u *)(v1446->f0x40_64 + ((uint64_t)(v1446->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1453 = *(uint32_u *)v1453 | 0x400;
    sub_1412ec510(((struct s_1412ec510_0 *)(*(uint64_u *)(v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3)))));
    sub_145ddee00(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1446->f0x2b0_64 + ((uint64_t)(v1446->f0x2ac_32 - 1) << 3)))));
    v1446->f0x73c_32 = v1446->f0x3c_32;
    sub_143fb5470(((struct s_141f128f0_407 *)(sub_145b3fcc0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(285);
    sub_1412ec180(285, 0, 0);
    v1454 = v1446->f0x3c_32;
    *(uint64_u *)&local_831[97] = v1447;
    if (v1447 == 0) {
        v1455 = v1454;
    } else {
        v1456 = ((struct s_141f45850_598 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(v1454 - 1) << 3))));
        v1457 = (struct s_141f45850_600 *)sub_144f2e340(((void *)(*(uint64_u *)(v1456->f0x80_64 + 32))), v1456->f0x88_32);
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
            v1457->f0xf0a_16 = v1458 + 4;
            v1359 = (void *)local_848;
            v1457->f0xf00_64 = (uint64_t)v1461;
            v1460 = v1457->f0xf08_16;
            v1455 = *(uint32_u *)v1359;
        }
        v1462 = *(uint64_u *)&local_831[97];
        v1457->f0xf08_16 = v1460 + 1;
        *(uint64_u *)(((char *)(v1461)) + ((uint64_t)(uint16_t)v1460 << 3)) = v1462;
        v1456->f0xf6_8 = 1;
    }
    v1463 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v1464 = *(uint64_u *)(v1463->f0x40_64 + ((uint64_t)(v1455 - 1) << 3));
    v1465 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v1463->f0x2b0_64 + ((uint64_t)(v1463->f0x2ac_32 - 1) << 3))));
    v1466 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1467 = (struct s_141f45850_602 *)sub_145dded10(v1466, ((struct s_14179e3c0_0 *)(((char *)((void *)v1466)) + 2232)));
    v1468 = v1465->f0x98_32;
    v1465->f0x98_32 = v1468 + 1;
    v1469 = ((char *)((void *)v1465)) + ((int64_t)v1468 << 4);
    *(ptr_u *)(((char *)(v1469)) + 80) = v1467;
    *(ptr_u *)(((char *)(v1469)) + 72) = (void *)sub_145925e40;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1467->f0x18_64)), ((struct class_1461fd800 *)(v1465)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1467)) + 40)), ((struct class_1461fd800 *)(v1465)));
    v1470 = *(uint64_u *)(v1463->f0x40_64 + ((uint64_t)(v1463->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1470 = *(uint32_u *)v1470 | 0x400;
    sub_143f69dc0(v1463, 195);
    v1471 = ((struct s_141f45850_604 *)(*(ptr_u *)(v1463->f0x2b0_64 + ((uint64_t)(v1463->f0x2ac_32 - 1) << 3))));
    v1472 = ((char *)((void *)v1471)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1472)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1471->f0x160_64)), ((struct class_1461fd800 *)(v1472)));
    v1471->f0x197_8 = 1;
    v1471->f0x195_8 = 0;
    sub_1412ec510(((struct s_1412ec510_0 *)(*(uint64_u *)(v1463->f0x2b0_64 + ((uint64_t)(v1463->f0x2ac_32 - 1) << 3)))));
    sub_145ddee00(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1463->f0x2b0_64 + ((uint64_t)(v1463->f0x2ac_32 - 1) << 3)))));
    sub_143fb5480(((struct s_141f128f0_407 *)(sub_145b3fcc0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(285);
    sub_1412ec180(285, 1, 0);
    v1473 = v1463->f0x3c_32;
    v1474 = ((struct s_141f45850_605 *)(*(ptr_u *)(v1463->f0x40_64 + ((uint64_t)(v1473 - 1) << 3))));
    v1475 = (struct s_141f45850_607 *)sub_144f2e340(((void *)(*(uint64_u *)(v1474->f0x80_64 + 32))), v1474->f0x88_32);
    v1476 = v1475->f0xf08_16;
    v1477 = (void *)v1475->f0xf00_64;
    if (v1476 != v1475->f0xf0a_16) {
        v1478 = v1476;
        v1479 = v1477;
        v1480 = v1473;
    } else {
        v1479 = (void *)sub_144d9c140(8, ((uint64_t)v1476 << 3) + 32);
        if (v1476 != 0) {
            memcpy(v1479, v1477, (uint32_t)v1476 << 3);
        }
        if (v1477 != NULL) {
            sub_144d9c130(((uint64_t)(v1477)));
        }
        v1475->f0xf0a_16 = v1476 + 4;
        v1475->f0xf00_64 = (uint64_t)v1479;
        v1478 = v1475->f0xf08_16;
        v1480 = *(uint32_u *)v1359;
    }
    v1481 = *(uint64_u *)&local_831[9];
    v1475->f0xf08_16 = v1478 + 1;
    *(uint64_u *)(((char *)(v1479)) + ((uint64_t)(uint16_t)v1478 << 3)) = v1481;
    v1474->f0xf6_8 = 1;
    v1482 = v1464 == 0;
    if (!v1482) {
        v1483 = ((struct s_141f45850_608 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v1480 - 1) << 3))));
        v1484 = (struct s_141f45850_610 *)sub_144f2e340(((void *)(*(uint64_u *)(v1483->f0x80_64 + 32))), v1483->f0x88_32);
        v1485 = v1484->f0xf08_16;
        v1486 = (void *)v1484->f0xf00_64;
        if (v1485 != v1484->f0xf0a_16) {
            v1487 = v1485;
            v1488 = v1486;
        } else {
            v1488 = (void *)sub_144d9c140(8, ((uint64_t)v1485 << 3) + 32);
            if (v1485 != 0) {
                memcpy(v1488, v1486, (uint32_t)v1485 << 3);
            }
            if (v1486 != NULL) {
                sub_144d9c130(((uint64_t)(v1486)));
            }
            v1484->f0xf0a_16 = v1485 + 4;
            v1484->f0xf00_64 = (uint64_t)v1488;
            v1487 = v1484->f0xf08_16;
            v1480 = *(uint32_u *)v1359;
        }
        v1484->f0xf08_16 = v1487 + 1;
        *(uint64_u *)(((char *)(v1488)) + ((uint64_t)(uint16_t)v1487 << 3)) = v1464;
        v1483->f0xf6_8 = 1;
    }
    v1489 = (void *)local_840;
    v1490 = *(ptr_u *)&local_831[25];
    v1491 = *(ptr_u *)&local_831[17];
    v1492 = *(uint64_u *)(*(uint64_u *)v1489 + ((uint64_t)((uint32_t)v1480 - 1) << 3)) + 216;
    *(uint32_u *)v1492 = *(uint32_u *)v1492 | 0x400;
    sub_1412ec510(((struct s_1412ec510_0 *)(*(uint64_u *)(*(uint64_u *)v1491 + ((uint64_t)(*(uint32_u *)v1490 - 1) << 3)))));
    sub_145ddee00(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(*(uint64_u *)v1491 + ((uint64_t)(*(uint32_u *)v1490 - 1) << 3)))));
    sub_143fb5490(((struct s_141f128f0_407 *)(sub_145b3fcc0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(285);
    sub_1412ec180(285, 1, 0);
    v1493 = *(uint32_u *)v1359;
    v1494 = v1493 - 1;
    v1495 = ((struct s_141f45850_612 *)(*(ptr_u *)(*(uint64_u *)v1489 + (v1494 << 3))));
    v1496 = (struct s_141f45850_614 *)sub_144f2e340(((void *)(*(uint64_u *)(v1495->f0x80_64 + 32))), v1495->f0x88_32);
    v1497 = v1496->f0xf08_16;
    v1498 = (void *)v1496->f0xf00_64;
    if (v1497 != v1496->f0xf0a_16) {
        v1499 = v1497;
        v1500 = v1498;
        v1501 = v1493;
    } else {
        v1500 = (void *)sub_144d9c140(8, ((uint64_t)v1497 << 3) + 32);
        if (v1497 != 0) {
            memcpy(v1500, v1498, (uint32_t)v1497 << 3);
        }
        if (v1498 != NULL) {
            sub_144d9c130(((uint64_t)(v1498)));
        }
        v1502 = (void *)local_848;
        v1496->f0xf0a_16 = v1497 + 4;
        v1496->f0xf00_64 = (uint64_t)v1500;
        v1503 = *(uint32_u *)v1502;
        v1499 = v1496->f0xf08_16;
        v1494 = v1503 - 1;
        v1501 = v1503;
    }
    v1504 = *(uint64_u *)&local_831[9];
    v1496->f0xf08_16 = v1499 + 1;
    *(uint64_u *)(((char *)(v1500)) + ((uint64_t)(uint16_t)v1499 << 3)) = v1504;
    v1505 = (void *)local_840;
    v1495->f0xf6_8 = 1;
    v1506 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(*(uint64_u *)v1505 + (v1494 << 3))));
    v1507 = (struct s_141f45850_617 *)sub_144f2e340(((void *)(*(uint64_u *)(v1506->f0x80_64 + 32))), v1506->f0x88_32);
    v1508 = v1507->f0xf08_16;
    v1509 = (void *)v1507->f0xf00_64;
    if (v1508 != v1507->f0xf0a_16) {
        v1510 = v1508;
        v1511 = v1509;
        v1512 = (void *)local_848;
    } else {
        v1511 = (void *)sub_144d9c140(8, ((uint64_t)v1508 << 3) + 32);
        v1512 = (void *)local_848;
        if (v1508 != 0) {
            memcpy(v1511, v1509, (uint32_t)v1508 << 3);
        }
        if (v1509 != NULL) {
            sub_144d9c130(((uint64_t)(v1509)));
        }
        v1507->f0xf0a_16 = v1508 + 4;
        v1507->f0xf00_64 = (uint64_t)v1511;
        v1510 = v1507->f0xf08_16;
        v1501 = *(uint32_u *)v1512;
    }
    v1513 = *(uint64_u *)&local_7b0[112];
    v1507->f0xf08_16 = v1510 + 1;
    *(uint64_u *)(((char *)(v1511)) + ((uint64_t)(uint16_t)v1510 << 3)) = v1513;
    v1506->f0xf6_8 = 1;
    if (!v1482) {
        v1514 = ((struct s_141f45850_618 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v1501 - 1) << 3))));
        v1515 = (struct s_141f45850_620 *)sub_144f2e340(((void *)(*(uint64_u *)(v1514->f0x80_64 + 32))), v1514->f0x88_32);
        v1516 = v1515->f0xf08_16;
        v1517 = (void *)v1515->f0xf00_64;
        if (v1516 != v1515->f0xf0a_16) {
            v1518 = v1516;
            v1519 = v1517;
        } else {
            v1519 = (void *)sub_144d9c140(8, ((uint64_t)v1516 << 3) + 32);
            if (v1516 != 0) {
                memcpy(v1519, v1517, (uint32_t)v1516 << 3);
            }
            if (v1517 != NULL) {
                sub_144d9c130(((uint64_t)(v1517)));
            }
            v1515->f0xf0a_16 = v1516 + 4;
            v1515->f0xf00_64 = (uint64_t)v1519;
            v1518 = v1515->f0xf08_16;
            v1501 = *(uint32_u *)v1512;
        }
        v1515->f0xf08_16 = v1518 + 1;
        *(uint64_u *)(((char *)(v1519)) + ((uint64_t)(uint16_t)v1518 << 3)) = v1464;
        v1514->f0xf6_8 = 1;
    }
    v1520 = *(ptr_u *)&local_831[25];
    v1521 = *(ptr_u *)&local_831[17];
    v1522 = (void *)local_840;
    v1523 = ((struct s_141f45850_621 *)(*(ptr_u *)(*(uint64_u *)v1521 + ((uint64_t)(*(uint32_u *)v1520 - 1) << 3))));
    v1523->f0x180_32 = 12;
    v1524 = *(uint64_u *)(*(uint64_u *)v1522 + ((uint64_t)((uint32_t)v1501 - 1) << 3)) + 216;
    *(uint32_u *)v1524 = *(uint32_u *)v1524 | 0x400;
    sub_1412ec510(((struct s_1412ec510_0 *)(v1523)));
    sub_145ddee00(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(*(uint64_u *)v1521 + ((uint64_t)(*(uint32_u *)v1520 - 1) << 3)))));
    sub_143fb54a0(((struct s_141f128f0_407 *)(sub_145b3fcc0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(285);
    sub_1412ec180(285, 1, 0);
    v1525 = *(uint32_u *)v1512;
    if (v1482) {
        v1526 = v1525;
    } else {
        v1527 = ((struct s_141f45850_623 *)(*(ptr_u *)(*(uint64_u *)v1522 + ((uint64_t)(v1525 - 1) << 3))));
        v1528 = (struct s_141f45850_625 *)sub_144f2e340(((void *)(*(uint64_u *)(v1527->f0x80_64 + 32))), v1527->f0x88_32);
        v1529 = v1528->f0xf08_16;
        v1530 = (void *)v1528->f0xf00_64;
        if (v1529 != v1528->f0xf0a_16) {
            v1531 = v1529;
            v1532 = v1530;
            v1526 = v1525;
        } else {
            v1532 = (void *)sub_144d9c140(8, ((uint64_t)v1529 << 3) + 32);
            if (v1529 != 0) {
                memcpy(v1532, v1530, (uint32_t)v1529 << 3);
            }
            if (v1530 != NULL) {
                sub_144d9c130(((uint64_t)(v1530)));
            }
            v1528->f0xf0a_16 = v1529 + 4;
            v1512 = (void *)local_848;
            v1528->f0xf00_64 = (uint64_t)v1532;
            v1531 = v1528->f0xf08_16;
            v1526 = *(uint32_u *)v1512;
        }
        v1528->f0xf08_16 = v1531 + 1;
        *(uint64_u *)(((char *)(v1532)) + ((uint64_t)(uint16_t)v1531 << 3)) = v1464;
        v1522 = (void *)local_840;
        v1527->f0xf6_8 = 1;
    }
    v1533 = *(ptr_u *)&local_831[25];
    v1534 = *(ptr_u *)&local_831[17];
    v1535 = *(uint64_u *)(*(uint64_u *)v1522 + ((uint64_t)(v1526 - 1) << 3)) + 216;
    *(uint32_u *)v1535 = *(uint32_u *)v1535 | 0x400;
    sub_1412ec510(((struct s_1412ec510_0 *)(*(uint64_u *)(*(uint64_u *)v1534 + ((uint64_t)(*(uint32_u *)v1533 - 1) << 3)))));
    sub_145ddee00(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(*(uint64_u *)v1534 + ((uint64_t)(*(uint32_u *)v1533 - 1) << 3)))));
    sub_143fb54b0(((struct s_141f128f0_407 *)(sub_145b3fcc0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(285);
    sub_1412ec180(285, 1, 0);
    v1536 = *(uint32_u *)v1512;
    if (v1482) {
        v1537 = v1536;
    } else {
        v1538 = ((struct s_141f45850_627 *)(*(ptr_u *)(*(uint64_u *)v1522 + ((uint64_t)(v1536 - 1) << 3))));
        v1539 = (struct s_141f45850_629 *)sub_144f2e340(((void *)(*(uint64_u *)(v1538->f0x80_64 + 32))), v1538->f0x88_32);
        v1540 = v1539->f0xf08_16;
        v1541 = (void *)v1539->f0xf00_64;
        if (v1540 != v1539->f0xf0a_16) {
            v1542 = v1540;
            v1543 = v1541;
            v1537 = v1536;
        } else {
            v1543 = (void *)sub_144d9c140(8, ((uint64_t)v1540 << 3) + 32);
            if (v1540 != 0) {
                memcpy(v1543, v1541, (uint32_t)v1540 << 3);
            }
            if (v1541 != NULL) {
                sub_144d9c130(((uint64_t)(v1541)));
            }
            v1539->f0xf0a_16 = v1540 + 4;
            v1512 = (void *)local_848;
            v1539->f0xf00_64 = (uint64_t)v1543;
            v1542 = v1539->f0xf08_16;
            v1537 = *(uint32_u *)v1512;
        }
        v1539->f0xf08_16 = v1542 + 1;
        *(uint64_u *)(((char *)(v1543)) + ((uint64_t)(uint16_t)v1542 << 3)) = v1464;
        v1522 = (void *)local_840;
        v1538->f0xf6_8 = 1;
    }
    v1544 = *(ptr_u *)&local_831[25];
    v1545 = *(ptr_u *)&local_831[17];
    v1546 = *(uint64_u *)(*(uint64_u *)v1522 + ((uint64_t)(v1537 - 1) << 3)) + 216;
    *(uint32_u *)v1546 = *(uint32_u *)v1546 | 0x400;
    sub_1412ec510(((struct s_1412ec510_0 *)(*(uint64_u *)(*(uint64_u *)v1545 + ((uint64_t)(*(uint32_u *)v1544 - 1) << 3)))));
    v1547 = *(uint64_u *)(*(uint64_u *)v1545 + ((uint64_t)(*(uint32_u *)v1544 - 1) << 3)) + 328;
    v1548 = ((struct s_141f128f0_390 *)(*(ptr_u *)v1547));
    if (v1548 != NULL) {
        v1549 = v1548->f0x60_64;
        if (v1549 != 0) {
            ((fn_t)v1549)(((uint64_t)v1548 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1548, 104);
    }
    v1550 = (struct s_141f45850_632 *)sub_144f97130(104);
    if (v1550 != NULL) {
        v1550->f0x50_64 = (uint64_t)sub_143fb54c0;
        v1550->f0x58_64 = (uint64_t)sub_140004380;
        v1550->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1547 = v1550;
    sub_145ddee00(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_831[17] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3)))));
    sub_143fb54d0(((struct s_141f128f0_407 *)(sub_145b3fcc0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(285);
    sub_1412ec180(285, 1, 0);
    v1551 = *(uint32_u *)v1512;
    if (v1482) {
        v1552 = v1551;
    } else {
        v1553 = ((struct s_141f45850_633 *)(*(ptr_u *)(*(uint64_u *)v1522 + ((uint64_t)(v1551 - 1) << 3))));
        v1554 = (struct s_141f45850_635 *)sub_144f2e340(((void *)(*(uint64_u *)(v1553->f0x80_64 + 32))), v1553->f0x88_32);
        v1555 = v1554->f0xf08_16;
        v1556 = (void *)v1554->f0xf00_64;
        if (v1555 != v1554->f0xf0a_16) {
            v1557 = v1555;
            v1558 = v1556;
            v1552 = v1551;
        } else {
            v1558 = (void *)sub_144d9c140(8, ((uint64_t)v1555 << 3) + 32);
            if (v1555 != 0) {
                memcpy(v1558, v1556, (uint32_t)v1555 << 3);
            }
            if (v1556 != NULL) {
                sub_144d9c130(((uint64_t)(v1556)));
            }
            v1554->f0xf0a_16 = v1555 + 4;
            v1512 = (void *)local_848;
            v1554->f0xf00_64 = (uint64_t)v1558;
            v1557 = v1554->f0xf08_16;
            v1552 = *(uint32_u *)v1512;
        }
        v1554->f0xf08_16 = v1557 + 1;
        *(uint64_u *)(((char *)(v1558)) + ((uint64_t)(uint16_t)v1557 << 3)) = v1464;
        v1522 = (void *)local_840;
        v1553->f0xf6_8 = 1;
    }
    v1559 = *(ptr_u *)&local_831[25];
    v1560 = *(ptr_u *)&local_831[17];
    v1561 = *(uint64_u *)(*(uint64_u *)v1522 + ((uint64_t)(v1552 - 1) << 3)) + 216;
    *(uint32_u *)v1561 = *(uint32_u *)v1561 | 0x400;
    sub_1412ec510(((struct s_1412ec510_0 *)(*(uint64_u *)(*(uint64_u *)v1560 + ((uint64_t)(*(uint32_u *)v1559 - 1) << 3)))));
    sub_145ddee00(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(*(uint64_u *)v1560 + ((uint64_t)(*(uint32_u *)v1559 - 1) << 3)))));
    *(ptr_u *)local_3e0 = &local_6b8;
    *(ptr_u *)&local_3e0[8] = (void *)sub_143fb54e0;
    *(ptr_u *)&local_3e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_3e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_7b0[80] = ((uint64_u)(sub_141c86590(local_3e0, 0x82d0dfb1, 0)));
    sub_141c864b0();
    v1562 = *(uint64_u *)(*(uint64_u *)v1522 + ((uint64_t)(*(uint32_u *)v1512 - 1) << 3)) + 232;
    v1563 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v1562));
    if (v1563 != NULL) {
        v1564 = v1563->f0x60_64;
        if (v1564 != 0) {
            ((fn_t)v1564)(((uint64_t)v1563 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1563, 104);
    }
    v1565 = (struct s_141f45850_638 *)sub_144f97130(104);
    if (v1565 != NULL) {
        v1565->f0x50_64 = (uint64_t)sub_143fb5510;
        v1565->f0x58_64 = (uint64_t)sub_145955790;
        v1565->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1562 = v1565;
    *(ptr_u *)local_400 = &local_6b8;
    *(ptr_u *)&local_400[8] = (void *)sub_143fb5540;
    *(ptr_u *)&local_400[16] = (void *)sub_140004380;
    *(ptr_u *)&local_400[24] = (void *)sub_140004380;
    v1566 = (struct s_141c86590_16 *)sub_141c86590(local_400, 0xde716c7f, 0);
    v1567 = (void *)local_840;
    *(ptr_u *)&local_7b0[48] = v1566;
    v1568 = ((struct s_141f45850_639 *)(*(ptr_u *)(*(uint64_u *)v1567 + ((uint64_t)(*(uint32_u *)v1512 - 1) << 3))));
    v1569 = (struct s_141f45850_641 *)sub_144f2e340(((void *)(*(uint64_u *)(v1568->f0x80_64 + 32))), v1568->f0x88_32);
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
        v1512 = (void *)local_848;
    }
    v1574 = *(uint64_u *)&local_831[41];
    v1569->f0xf08_16 = v1572 + 1;
    *(uint64_u *)(((char *)(v1573)) + ((uint64_t)(uint16_t)v1572 << 3)) = v1574;
    v1568->f0xf6_8 = 1;
    sub_141c864b0();
    v1575 = *(uint64_u *)(*(uint64_u *)local_840 + ((uint64_t)(*(uint32_u *)v1512 - 1) << 3)) + 232;
    v1576 = ((struct s_141f45850_643 *)(*(ptr_u *)v1575));
    if (v1576 != NULL) {
        v1577 = v1576->f0x60_64;
        if (v1577 != 0) {
            ((fn_t)v1577)(((uint64_t)v1576 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1576, 104);
    }
    v1578 = (struct s_141f45850_643 *)sub_144f97130(104);
    if (v1578 != NULL) {
        v1578->f0x50_64 = (uint64_t)sub_143fb5570;
        v1578->f0x58_64 = (uint64_t)sub_145955790;
        v1578->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1575 = v1578;
    *(ptr_u *)local_420 = &local_6b8;
    *(ptr_u *)&local_420[8] = (void *)sub_143fb5590;
    *(ptr_u *)&local_420[16] = (void *)sub_140004380;
    *(ptr_u *)&local_420[24] = (void *)sub_140004380;
    v1579 = (struct s_141c86590_16 *)sub_141c86590(local_420, 0x15ad08d3, 0);
    v1580 = *(uint32_u *)local_848 - 1;
    v1581 = ((struct s_141f45850_644 *)(*(ptr_u *)(*(uint64_u *)local_840 + (v1580 << 3))));
    v1582 = (struct s_141f45850_646 *)sub_144f2e340(((void *)(*(uint64_u *)(v1581->f0x80_64 + 32))), v1581->f0x88_32);
    v1583 = v1582->f0xf08_16;
    v1584 = (void *)v1582->f0xf00_64;
    if (v1583 != v1582->f0xf0a_16) {
        v1585 = v1583;
        v1586 = v1584;
    } else {
        v1586 = (void *)sub_144d9c140(8, ((uint64_t)v1583 << 3) + 32);
        if (v1583 != 0) {
            memcpy(v1586, v1584, (uint32_t)v1583 << 3);
        }
        if (v1584 != NULL) {
            sub_144d9c130(((uint64_t)(v1584)));
        }
        v1587 = (void *)local_848;
        v1582->f0xf0a_16 = v1583 + 4;
        v1582->f0xf00_64 = (uint64_t)v1586;
        v1585 = v1582->f0xf08_16;
        v1580 = *(uint32_u *)v1587 - 1;
    }
    v1588 = *(uint64_u *)&local_831[41];
    v1582->f0xf08_16 = v1585 + 1;
    *(uint64_u *)(((char *)(v1586)) + ((uint64_t)(uint16_t)v1585 << 3)) = v1588;
    v1589 = (void *)local_840;
    v1581->f0xf6_8 = 1;
    v1590 = ((struct s_141f45850_647 *)(*(ptr_u *)(*(uint64_u *)v1589 + (v1580 << 3))));
    v1591 = (struct s_141f45850_649 *)sub_144f2e340(((void *)(*(uint64_u *)(v1590->f0x80_64 + 32))), v1590->f0x88_32);
    v1592 = v1591->f0xf08_16;
    v1593 = (void *)v1591->f0xf00_64;
    if (v1592 != v1591->f0xf0a_16) {
        v1594 = v1592;
        v1595 = v1593;
    } else {
        v1595 = (void *)sub_144d9c140(8, ((uint64_t)v1592 << 3) + 32);
        if (v1592 != 0) {
            memcpy(v1595, v1593, (uint32_t)v1592 << 3);
        }
        if (v1593 != NULL) {
            sub_144d9c130(((uint64_t)(v1593)));
        }
        v1591->f0xf0a_16 = v1592 + 4;
        v1591->f0xf00_64 = (uint64_t)v1595;
        v1594 = v1591->f0xf08_16;
    }
    v1596 = *(uint64_u *)&local_7b0[24];
    v1591->f0xf08_16 = v1594 + 1;
    *(uint64_u *)(((char *)(v1595)) + ((uint64_t)(uint16_t)v1594 << 3)) = v1596;
    v1590->f0xf6_8 = 1;
    sub_141c864b0();
    v1597 = *(uint64_u *)(*(uint64_u *)local_840 + ((uint64_t)(*(uint32_u *)local_848 - 1) << 3)) + 232;
    v1598 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v1597));
    if (v1598 != NULL) {
        v1599 = v1598->f0x60_64;
        if (v1599 != 0) {
            ((fn_t)v1599)(((uint64_t)v1598 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1598, 104);
    }
    v1600 = (struct s_141f45850_651 *)sub_144f97130(104);
    if (v1600 != NULL) {
        v1600->f0x50_64 = (uint64_t)sub_143fb55c0;
        v1600->f0x58_64 = (uint64_t)sub_145955790;
        v1600->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1597 = v1600;
    *(ptr_u *)local_440 = &local_6b8;
    *(ptr_u *)&local_440[8] = (void *)sub_143fb55e0;
    *(ptr_u *)&local_440[16] = (void *)sub_140004380;
    *(ptr_u *)&local_440[24] = (void *)sub_140004380;
    sub_141c86590(local_440, 0xc5e4e1f0, 0);
    sub_141c864b0();
    v1601 = ((struct s_141f45850_652 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(*(uint32_u *)local_848 - 1) << 3))));
    v1601->f0xd8_32 = v1601->f0xd8_32 | 0x10;
    v1602 = (struct s_141f45850_653 *)v1601->f0xe8_64;
    if (v1602 != NULL) {
        v1603 = v1602->f0x60_64;
        if (v1603 != 0) {
            ((fn_t)v1603)(((uint64_t)v1602 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1602, 104);
    }
    v1604 = (struct s_141f45850_653 *)sub_144f97130(104);
    if (v1604 != NULL) {
        v1604->f0x50_64 = (uint64_t)sub_143fb55f0;
        v1604->f0x58_64 = (uint64_t)sub_145955790;
        v1604->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1601->f0xe8_64 = (uint64_t)v1604;
    *(ptr_u *)local_460 = &local_6b8;
    *(ptr_u *)&local_460[8] = (void *)sub_143fb5600;
    *(ptr_u *)&local_460[16] = (void *)sub_140004380;
    *(ptr_u *)&local_460[24] = (void *)sub_140004380;
    v1605 = (struct s_141c86590_16 *)sub_141c86590(local_460, 0x42b7dbe4, 0);
    v1606 = (void *)local_848;
    v1607 = (void *)local_840;
    *(ptr_u *)&local_7b0[128] = v1605;
    v1608 = *(uint32_u *)v1606 - 1;
    v1609 = ((struct s_141f45850_654 *)(*(ptr_u *)(*(uint64_u *)v1607 + (v1608 << 3))));
    v1610 = (struct s_141f45850_656 *)sub_144f2e340(((void *)(*(uint64_u *)(v1609->f0x80_64 + 32))), v1609->f0x88_32);
    v1611 = v1610->f0xf08_16;
    v1612 = (void *)v1610->f0xf00_64;
    if (v1611 != v1610->f0xf0a_16) {
        v1613 = v1611;
        v1614 = v1612;
    } else {
        v1614 = (void *)sub_144d9c140(8, ((uint64_t)v1611 << 3) + 32);
        if (v1611 != 0) {
            memcpy(v1614, v1612, (uint32_t)v1611 << 3);
        }
        if (v1612 != NULL) {
            sub_144d9c130(((uint64_t)(v1612)));
        }
        v1615 = (void *)local_848;
        v1610->f0xf0a_16 = v1611 + 4;
        v1610->f0xf00_64 = (uint64_t)v1614;
        v1613 = v1610->f0xf08_16;
        v1608 = *(uint32_u *)v1615 - 1;
    }
    v1616 = *(uint64_u *)&local_7b0[48];
    v1610->f0xf08_16 = v1613 + 1;
    *(uint64_u *)(((char *)(v1614)) + ((uint64_t)(uint16_t)v1613 << 3)) = v1616;
    v1617 = (void *)local_840;
    v1609->f0xf6_8 = 1;
    v1618 = ((struct s_141f45850_657 *)(*(ptr_u *)(*(uint64_u *)v1617 + (v1608 << 3))));
    v1619 = (struct s_141f45850_659 *)sub_144f2e340(((void *)(*(uint64_u *)(v1618->f0x80_64 + 32))), v1618->f0x88_32);
    v1620 = v1619->f0xf08_16;
    v1621 = (void *)v1619->f0xf00_64;
    if (v1620 != v1619->f0xf0a_16) {
        v1622 = v1620;
        v1623 = v1621;
    } else {
        v1623 = (void *)sub_144d9c140(8, ((uint64_t)v1620 << 3) + 32);
        if (v1620 != 0) {
            memcpy(v1623, v1621, (uint32_t)v1620 << 3);
        }
        if (v1621 != NULL) {
            sub_144d9c130(((uint64_t)(v1621)));
        }
        v1619->f0xf0a_16 = v1620 + 4;
        v1619->f0xf00_64 = (uint64_t)v1623;
        v1622 = v1619->f0xf08_16;
    }
    v1619->f0xf08_16 = v1622 + 1;
    *(ptr_u *)(((char *)(v1623)) + ((uint64_t)(uint16_t)v1622 << 3)) = v1579;
    v1618->f0xf6_8 = 1;
    sub_141c864b0();
    v1624 = (void *)local_848;
    v1625 = *(uint64_u *)(*(uint64_u *)local_840 + ((uint64_t)(*(uint32_u *)v1624 - 1) << 3)) + 232;
    v1626 = ((struct s_141ecb340_63 *)(*(ptr_u *)v1625));
    if (v1626 != NULL) {
        v1627 = v1626->f0x60_64;
        if (v1627 != 0) {
            ((fn_t)v1627)(((uint64_t)v1626 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1626, 104);
    }
    v1628 = (struct s_141f45850_661 *)sub_144f97130(104);
    if (v1628 != NULL) {
        v1628->f0x50_64 = (uint64_t)sub_143fb5650;
        v1628->f0x58_64 = (uint64_t)sub_145955790;
        v1628->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1625 = v1628;
    *(ptr_u *)local_480 = &local_6b8;
    *(ptr_u *)&local_480[8] = (void *)sub_143fb56a0;
    *(ptr_u *)&local_480[16] = (void *)sub_140004380;
    *(ptr_u *)&local_480[24] = (void *)sub_140004380;
    sub_141c86590(local_480, 0x7d41cb62, 0);
    sub_141c864b0();
    v1629 = *(uint64_u *)(*(uint64_u *)local_840 + ((uint64_t)(*(uint32_u *)v1624 - 1) << 3)) + 232;
    v1630 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1629));
    if (v1630 != NULL) {
        v1631 = v1630->f0x60_64;
        if (v1631 != 0) {
            ((fn_t)v1631)(((uint64_t)v1630 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1630, 104);
    }
    v1632 = (struct s_141f45850_663 *)sub_144f97130(104);
    if (v1632 != NULL) {
        v1632->f0x50_64 = (uint64_t)sub_143fb56d0;
        v1632->f0x58_64 = (uint64_t)sub_145955790;
        v1632->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1633 = *(uint64_u *)&local_7b0[56];
    *(ptr_u *)v1629 = v1632;
    sub_1457db840(v1633);
    v1634 = *(uint64_u *)&local_831[73];
    v1635 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_831[33]));
    local_6b8 = 0;
    sub_143d22ec0(v1634, &local_6b8, v1635);
    sub_143fb5700(((struct s_1437d8190_0 *)(sub_145b745f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(335);
    sub_1412ec180(335, 0, 0);
    v1636 = *(ptr_u *)&local_831[25];
    v1637 = *(ptr_u *)&local_831[17];
    v1638 = ((struct s_141f45850_664 *)(*(ptr_u *)(*(uint64_u *)v1637 + ((uint64_t)(*(uint32_u *)v1636 - 1) << 3))));
    v1638->f0x110_32 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v1638)), 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v1637 + ((uint64_t)(*(uint32_u *)v1636 - 1) << 3)))), 200);
    v1639 = *(uint64_u *)(*(uint64_u *)v1637 + ((uint64_t)(*(uint32_u *)v1636 - 1) << 3)) + 328;
    v1640 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v1639));
    if (v1640 != NULL) {
        v1641 = v1640->f0x60_64;
        if (v1641 != 0) {
            ((fn_t)v1641)(((uint64_t)v1640 + 15) & 0xfffffffffffffff0, 200);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1640, 104);
    }
    v1642 = (struct s_141f45850_666 *)sub_144f97130(104);
    if (v1642 != NULL) {
        v1642->f0x50_64 = (uint64_t)sub_140004810;
        v1642->f0x58_64 = (uint64_t)sub_140004380;
        v1642->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1643 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    *(ptr_u *)v1639 = v1642;
    sub_1412ec510(((struct s_1412ec510_0 *)(*(uint64_u *)(v1643->f0x2b0_64 + ((uint64_t)(v1643->f0x2ac_32 - 1) << 3)))));
    v1644 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_831[33]));
    sub_145ddee30(v1644, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1643->f0x2b0_64 + ((uint64_t)(v1643->f0x2ac_32 - 1) << 3)))));
    sub_143fb5710(((struct s_1437d8190_0 *)(sub_145b745f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(335);
    sub_1412ec180(335, 0, 0);
    v1645 = ((struct s_141f28180_341 *)(*(ptr_u *)(v1643->f0x2b0_64 + ((uint64_t)(v1643->f0x2ac_32 - 1) << 3))));
    v1645->f0x110_32 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v1645)), 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v1643->f0x2b0_64 + ((uint64_t)(v1643->f0x2ac_32 - 1) << 3)))), 5000);
    v1646 = ((struct s_141f45850_668 *)(*(ptr_u *)(v1643->f0x2b0_64 + ((uint64_t)(v1643->f0x2ac_32 - 1) << 3))));
    v1647 = ((char *)((void *)v1646)) + 192;
    ((void (*)(FD_ANYARGS))sub_141d3f6b0)(v1647, 136);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1646->f0x160_64)), ((struct class_1461fd800 *)(v1647)));
    v1646->f0x197_8 = 1;
    v1646->f0x195_8 = 0;
    sub_143f69dc0(v1643, 308);
    sub_143fb5720(((struct s_14179e3c0_0 *)(sub_145ddee60(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(164);
    sub_1412ec180(164, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v1643->f0x2b0_64 + ((uint64_t)(v1643->f0x2ac_32 - 1) << 3)))), 350);
    v1648 = ((struct s_141f45850_669 *)(*(ptr_u *)(v1643->f0x2b0_64 + ((uint64_t)(v1643->f0x2ac_32 - 1) << 3))));
    v1648->f0x110_32 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v1648)), 1);
    sub_145ddeee0(v1644, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1643->f0x2b0_64 + ((uint64_t)(v1643->f0x2ac_32 - 1) << 3)))));
    *(uint64_u *)&local_831[41] = *(uint64_u *)(v1643->f0x40_64 + ((uint64_t)(v1643->f0x3c_32 - 1) << 3));
    sub_143f69dc0(v1643, 32);
    v1649 = ((struct s_141f45850_670 *)(*(ptr_u *)(v1643->f0x2b0_64 + ((uint64_t)(v1643->f0x2ac_32 - 1) << 3))));
    v1650 = ((char *)((void *)v1649)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1650)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1649->f0x160_64)), ((struct class_1461fd800 *)(v1650)));
    v1649->f0x197_8 = 1;
    v1649->f0x195_8 = 0;
    *(uint32_u *)(*(uint64_u *)(v1643->f0x2b0_64 + ((uint64_t)(v1643->f0x2ac_32 - 1) << 3)) + 384) = 12;
    sub_143fb5730(((struct s_14179e3c0_0 *)(sub_145ddee60(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(164);
    sub_1412ec180(164, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v1643->f0x2b0_64 + ((uint64_t)(v1643->f0x2ac_32 - 1) << 3)))), 500);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1643->f0x2b0_64 + ((uint64_t)(v1643->f0x2ac_32 - 1) << 3)))), 1);
    v1651 = *(uint64_u *)(v1643->f0x40_64 + ((uint64_t)(v1643->f0x3c_32 - 1) << 3));
    sub_143f69dc0(v1643, 31);
    v1652 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v1643->f0x2b0_64 + ((uint64_t)(v1643->f0x2ac_32 - 1) << 3))));
    v1653 = ((char *)((void *)v1652)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1653)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1652->f0x160_64)), ((struct class_1461fd800 *)(v1653)));
    v1652->f0x197_8 = 1;
    v1652->f0x195_8 = 0;
    *(uint32_u *)(*(uint64_u *)(v1643->f0x2b0_64 + ((uint64_t)(v1643->f0x2ac_32 - 1) << 3)) + 384) = 12;
    sub_143fb5740(((struct s_14179e3c0_0 *)(sub_145ddee60(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(164);
    sub_1412ec180(164, 0, 0);
    *(uint32_u *)(*(uint64_u *)(v1643->f0x2b0_64 + ((uint64_t)(v1643->f0x2ac_32 - 1) << 3)) + 272) = 1;
    v1654 = v1643->f0x3c_32;
    v1655 = ((struct s_141f45850_675 *)(*(ptr_u *)(v1643->f0x40_64 + ((uint64_t)(v1654 - 1) << 3))));
    v1656 = (struct s_141f45850_677 *)sub_144f2e340(((void *)(*(uint64_u *)(v1655->f0x80_64 + 32))), v1655->f0x88_32);
    v1657 = v1656->f0xf08_16;
    v1658 = (void *)v1656->f0xf00_64;
    if (v1657 != v1656->f0xf0a_16) {
        v1659 = v1657;
        v1660 = v1658;
        v1661 = v1654;
    } else {
        v1660 = (void *)sub_144d9c140(8, ((uint64_t)v1657 << 3) + 32);
        if (v1657 != 0) {
            memcpy(v1660, v1658, (uint32_t)v1657 << 3);
        }
        if (v1658 != NULL) {
            sub_144d9c130(((uint64_t)(v1658)));
        }
        v1662 = (void *)local_848;
        v1656->f0xf0a_16 = v1657 + 4;
        v1656->f0xf00_64 = (uint64_t)v1660;
        v1659 = v1656->f0xf08_16;
        v1661 = *(uint32_u *)v1662;
    }
    v1663 = *(uint64_u *)&local_831[49];
    v1656->f0xf08_16 = v1659 + 1;
    *(uint64_u *)(((char *)(v1660)) + ((uint64_t)(uint16_t)v1659 << 3)) = v1663;
    v1655->f0xf6_8 = 1;
    if (v1651 != 0) {
        v1664 = ((struct s_141f45850_678 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v1661 - 1) << 3))));
        v1665 = (struct s_141f45850_680 *)sub_144f2e340(((void *)(*(uint64_u *)(v1664->f0x80_64 + 32))), v1664->f0x88_32);
        v1666 = v1665->f0xf08_16;
        v1667 = (void *)v1665->f0xf00_64;
        if (v1666 != v1665->f0xf0a_16) {
            v1668 = v1666;
            v1669 = v1667;
        } else {
            v1669 = (void *)sub_144d9c140(8, ((uint64_t)v1666 << 3) + 32);
            if (v1666 != 0) {
                memcpy(v1669, v1667, (uint32_t)v1666 << 3);
            }
            if (v1667 != NULL) {
                sub_144d9c130(((uint64_t)(v1667)));
            }
            v1670 = (void *)local_848;
            v1665->f0xf0a_16 = v1666 + 4;
            v1665->f0xf00_64 = (uint64_t)v1669;
            v1668 = v1665->f0xf08_16;
            v1661 = *(uint32_u *)v1670;
        }
        v1665->f0xf08_16 = v1668 + 1;
        *(uint64_u *)(((char *)(v1669)) + ((uint64_t)(uint16_t)v1668 << 3)) = v1651;
        v1664->f0xf6_8 = 1;
    }
    v1671 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v1672 = *(uint64_u *)(v1671->f0x40_64 + ((uint64_t)((uint32_t)v1661 - 1) << 3));
    sub_143f69dc0(v1671, 33);
    v1673 = ((struct s_141f45850_681 *)(*(ptr_u *)(v1671->f0x2b0_64 + ((uint64_t)(v1671->f0x2ac_32 - 1) << 3))));
    v1674 = ((char *)((void *)v1673)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1674)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1673->f0x160_64)), ((struct class_1461fd800 *)(v1674)));
    v1673->f0x197_8 = 1;
    v1673->f0x195_8 = 0;
    v1675 = ((struct s_141f45850_682 *)(*(ptr_u *)(v1671->f0x2b0_64 + ((uint64_t)(v1671->f0x2ac_32 - 1) << 3))));
    v1675->f0x180_32 = 12;
    sub_1412ec510(((struct s_1412ec510_0 *)(v1675)));
    sub_145ddeee0(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1671->f0x2b0_64 + ((uint64_t)(v1671->f0x2ac_32 - 1) << 3)))));
    sub_143fb5750(((struct s_141f128f0_407 *)(sub_145b5a010(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(465);
    sub_1412ec180(465, 0, 0);
    v1676 = ((struct s_141f45850_683 *)(*(ptr_u *)(v1671->f0x2b0_64 + ((uint64_t)(v1671->f0x2ac_32 - 1) << 3))));
    v1677 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1678 = (struct s_141f45850_684 *)sub_145ddef10(v1677, ((struct s_14179e3c0_0 *)(((char *)((void *)v1677)) + 2232)));
    v1679 = v1676->f0x98_32;
    v1676->f0x98_32 = v1679 + 1;
    v1680 = ((char *)((void *)v1676)) + ((int64_t)v1679 << 4);
    *(ptr_u *)(((char *)(v1680)) + 80) = v1678;
    *(ptr_u *)(((char *)(v1680)) + 72) = (void *)sub_145a53cc0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1678->f0x18_64)), ((struct class_1461fd800 *)(v1676)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1678)) + 40)), ((struct class_1461fd800 *)(v1676)));
    v1681 = ((struct s_141f45850_685 *)(*(ptr_u *)(v1671->f0x40_64 + ((uint64_t)(v1671->f0x3c_32 - 1) << 3))));
    v1682 = (struct s_141f45850_687 *)sub_144f2e340(((void *)(*(uint64_u *)(v1681->f0x80_64 + 32))), v1681->f0x88_32);
    v1683 = v1682->f0xf08_16;
    v1684 = (void *)v1682->f0xf00_64;
    v1685 = (void *)local_848;
    if (v1683 != v1682->f0xf0a_16) {
        v1686 = v1683;
        v1687 = v1684;
    } else {
        v1687 = (void *)sub_144d9c140(8, ((uint64_t)v1683 << 3) + 32);
        if (v1683 != 0) {
            memcpy(v1687, v1684, (uint32_t)v1683 << 3);
        }
        if (v1684 != NULL) {
            sub_144d9c130(((uint64_t)(v1684)));
        }
        v1682->f0xf0a_16 = v1683 + 4;
        v1682->f0xf00_64 = (uint64_t)v1687;
        v1686 = v1682->f0xf08_16;
    }
    v1688 = *(uint64_u *)&local_831[49];
    v1682->f0xf08_16 = v1686 + 1;
    *(uint64_u *)(((char *)(v1687)) + ((uint64_t)(uint16_t)v1686 << 3)) = v1688;
    v1689 = *(ptr_u *)&local_831[25];
    v1690 = *(ptr_u *)&local_831[17];
    v1681->f0xf6_8 = 1;
    v1691 = *(uint64_u *)(*(uint64_u *)v1690 + ((uint64_t)(*(uint32_u *)v1689 - 1) << 3)) + 328;
    v1692 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1691));
    if (v1692 != NULL) {
        v1693 = v1692->f0x60_64;
        if (v1693 != 0) {
            ((fn_t)v1693)(((uint64_t)v1692 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1692, 104);
    }
    v1694 = (struct s_141f45850_689 *)sub_144f97130(104);
    if (v1694 != NULL) {
        v1694->f0x50_64 = (uint64_t)sub_143fb5760;
        v1694->f0x58_64 = (uint64_t)sub_140004380;
        v1694->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1691 = v1694;
    sub_143fb5770(((struct s_141f128f0_407 *)(sub_145ddf020(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(231);
    sub_1412ec180(231, 0, 0);
    v1695 = *(ptr_u *)&local_831[25];
    v1696 = *(ptr_u *)&local_831[17];
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v1696 + ((uint64_t)(*(uint32_u *)v1695 - 1) << 3)))), 500);
    v1697 = ((struct s_141f128f0_383 *)(*(ptr_u *)(*(uint64_u *)v1696 + ((uint64_t)(*(uint32_u *)v1695 - 1) << 3))));
    v1698 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1699 = (struct s_141f45850_691 *)sub_145ab5490(v1698, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v1698)) + 2152)));
    v1700 = v1697->f0x98_32;
    v1697->f0x98_32 = v1700 + 1;
    v1701 = ((char *)((void *)v1697)) + ((int64_t)v1700 << 4);
    *(ptr_u *)(((char *)(v1701)) + 80) = v1699;
    *(ptr_u *)(((char *)(v1701)) + 72) = (void *)sub_143fb5780;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1699->f0x18_64)), ((struct class_1461fd800 *)(v1697)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1699)) + 40)), ((struct class_1461fd800 *)(v1697)));
    v1702 = (void *)local_840;
    v1703 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    *(uint64_u *)&local_7b0[48] = *(uint64_u *)(*(uint64_u *)v1702 + ((uint64_t)(*(uint32_u *)v1685 - 1) << 3));
    sub_143fb5800(((struct s_14179e3c0_0 *)(sub_145ab5590(v1703))));
    sub_141c864b0();
    sub_1412ec470(231);
    sub_1412ec180(231, 0, 0);
    v1704 = ((struct s_141f128f0_390 *)(*(ptr_u *)(*(uint64_u *)v1696 + ((uint64_t)(*(uint32_u *)v1695 - 1) << 3))));
    v1705 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1706 = (struct s_141f45850_693 *)sub_145ab5490(v1705, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v1705)) + 2152)));
    v1707 = v1704->f0x98_32;
    v1704->f0x98_32 = v1707 + 1;
    v1708 = ((char *)((void *)v1704)) + ((int64_t)v1707 << 4);
    *(ptr_u *)(((char *)(v1708)) + 80) = v1706;
    *(ptr_u *)(((char *)(v1708)) + 72) = (void *)sub_143fb5780;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1706->f0x18_64)), ((struct class_1461fd800 *)(v1704)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1706)) + 40)), ((struct class_1461fd800 *)(v1704)));
    v1709 = ((struct s_141f128f0_267 *)(*(ptr_u *)(*(uint64_u *)v1696 + ((uint64_t)(*(uint32_u *)v1695 - 1) << 3))));
    v1710 = ((char *)((void *)v1709)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1710)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1709->f0x160_64)), ((struct class_1461fd800 *)(v1710)));
    v1709->f0x197_8 = 1;
    v1709->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(*(uint64_u *)v1696 + ((uint64_t)(*(uint32_u *)v1695 - 1) << 3)))), 1);
    sub_145ddf0c0(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(*(uint64_u *)v1696 + ((uint64_t)(*(uint32_u *)v1695 - 1) << 3)))));
    v1711 = *(uint64_u *)&local_831[41];
    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v1696 + ((uint64_t)(*(uint32_u *)v1695 - 1) << 3)) + 272) = 1;
    v1712 = *(uint32_u *)v1685;
    if (v1711 == 0) {
        v1713 = v1712;
    } else {
        v1714 = ((struct s_141f45850_696 *)(*(ptr_u *)(*(uint64_u *)v1702 + ((uint64_t)(v1712 - 1) << 3))));
        v1715 = (struct s_141f45850_698 *)sub_144f2e340(((void *)(*(uint64_u *)(v1714->f0x80_64 + 32))), v1714->f0x88_32);
        v1716 = v1715->f0xf08_16;
        v1717 = (void *)v1715->f0xf00_64;
        if (v1716 != v1715->f0xf0a_16) {
            v1718 = v1716;
            v1719 = v1717;
            v1713 = v1712;
        } else {
            v1719 = (void *)sub_144d9c140(8, ((uint64_t)v1716 << 3) + 32);
            if (v1716 != 0) {
                memcpy(v1719, v1717, (uint32_t)v1716 << 3);
            }
            if (v1717 != NULL) {
                sub_144d9c130(((uint64_t)(v1717)));
            }
            v1720 = (void *)local_848;
            v1715->f0xf0a_16 = v1716 + 4;
            v1715->f0xf00_64 = (uint64_t)v1719;
            v1718 = v1715->f0xf08_16;
            v1713 = *(uint32_u *)v1720;
        }
        v1715->f0xf08_16 = v1718 + 1;
        *(uint64_u *)(((char *)(v1719)) + ((uint64_t)(uint16_t)v1718 << 3)) = v1711;
        v1714->f0xf6_8 = 1;
        v1685 = (void *)local_848;
    }
    if (v1672 != 0) {
        v1721 = ((struct s_141f45850_699 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v1713 - 1) << 3))));
        v1722 = (struct s_141f45850_701 *)sub_144f2e340(((void *)(*(uint64_u *)(v1721->f0x80_64 + 32))), v1721->f0x88_32);
        v1723 = v1722->f0xf08_16;
        v1724 = (void *)v1722->f0xf00_64;
        if (v1723 != v1722->f0xf0a_16) {
            v1725 = v1723;
            v1726 = v1724;
        } else {
            v1726 = (void *)sub_144d9c140(8, ((uint64_t)v1723 << 3) + 32);
            if (v1723 != 0) {
                memcpy(v1726, v1724, (uint32_t)v1723 << 3);
            }
            if (v1724 != NULL) {
                sub_144d9c130(((uint64_t)(v1724)));
            }
            v1727 = (void *)local_848;
            v1722->f0xf0a_16 = v1723 + 4;
            v1722->f0xf00_64 = (uint64_t)v1726;
            v1725 = v1722->f0xf08_16;
            v1713 = *(uint32_u *)v1727;
        }
        v1722->f0xf08_16 = v1725 + 1;
        v1685 = (void *)local_848;
        *(uint64_u *)(((char *)(v1726)) + ((uint64_t)(uint16_t)v1725 << 3)) = v1672;
        v1721->f0xf6_8 = 1;
    }
    v1728 = *(uint64_u *)&local_7b0[48];
    if (v1728 != 0) {
        v1729 = ((struct s_141f45850_702 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v1713 - 1) << 3))));
        v1730 = (struct s_141f45850_704 *)sub_144f2e340(((void *)(*(uint64_u *)(v1729->f0x80_64 + 32))), v1729->f0x88_32);
        v1731 = v1730->f0xf08_16;
        v1732 = (void *)v1730->f0xf00_64;
        if (v1731 != v1730->f0xf0a_16) {
            v1733 = v1731;
            v1734 = v1732;
        } else {
            v1734 = (void *)sub_144d9c140(8, ((uint64_t)v1731 << 3) + 32);
            if (v1731 != 0) {
                memcpy(v1734, v1732, (uint32_t)v1731 << 3);
            }
            if (v1732 != NULL) {
                sub_144d9c130(((uint64_t)(v1732)));
            }
            v1730->f0xf0a_16 = v1731 + 4;
            v1730->f0xf00_64 = (uint64_t)v1734;
            v1733 = v1730->f0xf08_16;
            v1713 = *(uint32_u *)v1685;
        }
        v1730->f0xf08_16 = v1733 + 1;
        *(uint64_u *)(((char *)(v1734)) + ((uint64_t)(uint16_t)v1733 << 3)) = v1728;
        v1729->f0xf6_8 = 1;
    }
    v1735 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v1736 = *(uint64_u *)(v1735->f0x40_64 + ((uint64_t)((uint32_t)v1713 - 1) << 3));
    sub_143f69dc0(v1735, 90);
    v1737 = *(uint64_u *)(v1735->f0x40_64 + ((uint64_t)(v1735->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1737 = *(uint32_u *)v1737 | 0x400;
    sub_143fb5810(((struct s_14179e3c0_0 *)(sub_145ab5590(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(231);
    sub_1412ec180(231, 0, 0);
    v1738 = ((struct s_141f45850_706 *)(*(ptr_u *)(v1735->f0x2b0_64 + ((uint64_t)(v1735->f0x2ac_32 - 1) << 3))));
    v1739 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1740 = (struct s_141f45850_707 *)sub_145ab5490(v1739, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v1739)) + 2152)));
    v1741 = v1738->f0x98_32;
    v1738->f0x98_32 = v1741 + 1;
    v1742 = ((char *)((void *)v1738)) + ((int64_t)v1741 << 4);
    *(ptr_u *)(((char *)(v1742)) + 80) = v1740;
    *(ptr_u *)(((char *)(v1742)) + 72) = (void *)sub_143fb5780;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1740->f0x18_64)), ((struct class_1461fd800 *)(v1738)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1740)) + 40)), ((struct class_1461fd800 *)(v1738)));
    v1743 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v1735->f0x2b0_64 + ((uint64_t)(v1735->f0x2ac_32 - 1) << 3))));
    v1744 = ((char *)((void *)v1743)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1744)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1743->f0x160_64)), ((struct class_1461fd800 *)(v1744)));
    v1743->f0x197_8 = 1;
    v1743->f0x195_8 = 0;
    sub_14257f7f0(((struct s_14257f7f0_0 *)(*(uint64_u *)(v1735->f0x2b0_64 + ((uint64_t)(v1735->f0x2ac_32 - 1) << 3)))));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1735->f0x2b0_64 + ((uint64_t)(v1735->f0x2ac_32 - 1) << 3)))), 1);
    sub_145ddf0c0(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1735->f0x2b0_64 + ((uint64_t)(v1735->f0x2ac_32 - 1) << 3)))));
    *(uint32_u *)(*(uint64_u *)(v1735->f0x2b0_64 + ((uint64_t)(v1735->f0x2ac_32 - 1) << 3)) + 272) = 16;
    v1745 = v1736 == 0;
    if (!v1745) {
        sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(*(uint64_u *)local_840 + ((uint64_t)(*(uint32_u *)v1685 - 1) << 3)))), ((void *)(v1736)), 2);
    }
    v1746 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v1747 = *(uint64_u *)(v1746->f0x40_64 + ((uint64_t)(v1746->f0x3c_32 - 1) << 3));
    sub_143f69dc0(v1746, 92);
    v1748 = *(uint64_u *)(v1746->f0x40_64 + ((uint64_t)(v1746->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1748 = *(uint32_u *)v1748 | 0x400;
    sub_143fb5820(((struct s_14179e3c0_0 *)(sub_145ab5590(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(231);
    sub_1412ec180(231, 0, 0);
    v1749 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(v1746->f0x2b0_64 + ((uint64_t)(v1746->f0x2ac_32 - 1) << 3))));
    v1750 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1751 = (struct s_141f45850_712 *)sub_145ab5490(v1750, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v1750)) + 2152)));
    v1752 = v1749->f0x98_32;
    v1749->f0x98_32 = v1752 + 1;
    v1753 = ((char *)((void *)v1749)) + ((int64_t)v1752 << 4);
    *(ptr_u *)(((char *)(v1753)) + 80) = v1751;
    *(ptr_u *)(((char *)(v1753)) + 72) = (void *)sub_143fb5780;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1751->f0x18_64)), ((struct class_1461fd800 *)(v1749)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1751)) + 40)), ((struct class_1461fd800 *)(v1749)));
    v1754 = ((struct s_140147100_32 *)(*(ptr_u *)(v1746->f0x2b0_64 + ((uint64_t)(v1746->f0x2ac_32 - 1) << 3))));
    v1755 = ((char *)((void *)v1754)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1755)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1754->f0x160_64)), ((struct class_1461fd800 *)(v1755)));
    v1754->f0x197_8 = 1;
    v1754->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1746->f0x2b0_64 + ((uint64_t)(v1746->f0x2ac_32 - 1) << 3)))), 1);
    sub_145ddf0c0(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1746->f0x2b0_64 + ((uint64_t)(v1746->f0x2ac_32 - 1) << 3)))));
    *(uint32_u *)(*(uint64_u *)(v1746->f0x2b0_64 + ((uint64_t)(v1746->f0x2ac_32 - 1) << 3)) + 272) = 1;
    if (!v1745) {
        sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(*(uint64_u *)local_840 + ((uint64_t)(*(uint32_u *)v1685 - 1) << 3)))), ((void *)(v1736)), 2);
    }
    v1756 = *(uint32_u *)v1685;
    if (v1747 == 0) {
        v1757 = v1756;
    } else {
        v1758 = ((struct s_141f45850_715 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(v1756 - 1) << 3))));
        v1759 = (struct s_141f45850_717 *)sub_144f2e340(((void *)(*(uint64_u *)(v1758->f0x80_64 + 32))), v1758->f0x88_32);
        v1760 = v1759->f0xf08_16;
        v1761 = (void *)v1759->f0xf00_64;
        if (v1760 != v1759->f0xf0a_16) {
            v1762 = v1760;
            v1763 = v1761;
            v1757 = v1756;
        } else {
            v1763 = (void *)sub_144d9c140(8, ((uint64_t)v1760 << 3) + 32);
            if (v1760 != 0) {
                memcpy(v1763, v1761, (uint32_t)v1760 << 3);
            }
            if (v1761 != NULL) {
                sub_144d9c130(((uint64_t)(v1761)));
            }
            v1759->f0xf0a_16 = v1760 + 4;
            v1759->f0xf00_64 = (uint64_t)v1763;
            v1762 = v1759->f0xf08_16;
            v1757 = *(uint32_u *)v1685;
        }
        v1759->f0xf08_16 = v1762 + 1;
        *(uint64_u *)(((char *)(v1763)) + ((uint64_t)(uint16_t)v1762 << 3)) = v1747;
        v1758->f0xf6_8 = 1;
    }
    v1764 = (void *)local_840;
    if (*(uint64_u *)&local_831[89] != 0) {
        v1765 = ((struct s_141f45850_718 *)(*(ptr_u *)(*(uint64_u *)v1764 + ((uint64_t)(uint32_t)(v1757 - 1) << 3))));
        v1766 = (struct s_141f45850_720 *)sub_144f2e340(((void *)(*(uint64_u *)(v1765->f0x80_64 + 32))), v1765->f0x88_32);
        v1767 = v1766->f0xf08_16;
        v1768 = (void *)v1766->f0xf00_64;
        if (v1767 != v1766->f0xf0a_16) {
            v1769 = v1767;
            v1770 = v1768;
        } else {
            v1770 = (void *)sub_144d9c140(8, ((uint64_t)v1767 << 3) + 32);
            if (v1767 != 0) {
                memcpy(v1770, v1768, (uint32_t)v1767 << 3);
            }
            if (v1768 != NULL) {
                sub_144d9c130(((uint64_t)(v1768)));
            }
            v1766->f0xf0a_16 = v1767 + 4;
            v1766->f0xf00_64 = (uint64_t)v1770;
            v1769 = v1766->f0xf08_16;
            v1757 = *(uint32_u *)v1685;
        }
        v1771 = *(uint64_u *)&local_831[89];
        v1766->f0xf08_16 = v1769 + 1;
        *(uint64_u *)(((char *)(v1770)) + ((uint64_t)(uint16_t)v1769 << 3)) = v1771;
        v1765->f0xf6_8 = 1;
    }
    v1772 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v1773 = *(uint64_u *)(v1772->f0x40_64 + ((uint64_t)((uint32_t)v1757 - 1) << 3));
    sub_143f69dc0(v1772, 89);
    v1774 = *(uint64_u *)(v1772->f0x40_64 + ((uint64_t)(v1772->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1774 = *(uint32_u *)v1774 | 0x400;
    sub_143fb5830(((struct s_14179e3c0_0 *)(sub_145ab5590(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(231);
    sub_1412ec180(231, 0, 0);
    v1775 = ((struct s_141f128f0_390 *)(*(ptr_u *)(v1772->f0x2b0_64 + ((uint64_t)(v1772->f0x2ac_32 - 1) << 3))));
    v1776 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1777 = (struct s_141f45850_723 *)sub_145ab5490(v1776, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v1776)) + 2152)));
    v1778 = v1775->f0x98_32;
    v1775->f0x98_32 = v1778 + 1;
    v1779 = ((char *)((void *)v1775)) + ((int64_t)v1778 << 4);
    *(ptr_u *)(((char *)(v1779)) + 80) = v1777;
    *(ptr_u *)(((char *)(v1779)) + 72) = (void *)sub_143fb5780;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1777->f0x18_64)), ((struct class_1461fd800 *)(v1775)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1777)) + 40)), ((struct class_1461fd800 *)(v1775)));
    v1780 = ((struct s_141f128f0_391 *)(*(ptr_u *)(v1772->f0x2b0_64 + ((uint64_t)(v1772->f0x2ac_32 - 1) << 3))));
    v1781 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1782 = (struct s_141f45850_725 *)sub_145ab5490(v1781, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v1781)) + 2232)));
    v1783 = v1780->f0x98_32;
    v1780->f0x98_32 = v1783 + 1;
    v1784 = ((char *)((void *)v1780)) + ((int64_t)v1783 << 4);
    *(ptr_u *)(((char *)(v1784)) + 80) = v1782;
    *(ptr_u *)(((char *)(v1784)) + 72) = (void *)sub_143fb5780;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1782->f0x18_64)), ((struct class_1461fd800 *)(v1780)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1782)) + 40)), ((struct class_1461fd800 *)(v1780)));
    v1785 = ((struct s_141f128f0_392 *)(*(ptr_u *)(v1772->f0x2b0_64 + ((uint64_t)(v1772->f0x2ac_32 - 1) << 3))));
    v1786 = ((char *)((void *)v1785)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1786)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1785->f0x160_64)), ((struct class_1461fd800 *)(v1786)));
    v1785->f0x197_8 = 1;
    v1785->f0x195_8 = 0;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v1772->f0x2b0_64 + ((uint64_t)(v1772->f0x2ac_32 - 1) << 3)))), 200);
    v1787 = ((struct s_141f128f0_33 *)(*(ptr_u *)(v1772->f0x2b0_64 + ((uint64_t)(v1772->f0x2ac_32 - 1) << 3))));
    v1787->f0x110_32 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v1787)), 1);
    sub_145ddf0c0(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1772->f0x2b0_64 + ((uint64_t)(v1772->f0x2ac_32 - 1) << 3)))));
    v1788 = v1772->f0x3c_32;
    if (v1773 == 0) {
        v1789 = v1788;
    } else {
        v1790 = ((struct s_141f45850_728 *)(*(ptr_u *)(*(uint64_u *)v1764 + ((uint64_t)(v1788 - 1) << 3))));
        v1791 = (struct s_141f45850_730 *)sub_144f2e340(((void *)(*(uint64_u *)(v1790->f0x80_64 + 32))), v1790->f0x88_32);
        v1792 = v1791->f0xf08_16;
        v1793 = (void *)v1791->f0xf00_64;
        if (v1792 != v1791->f0xf0a_16) {
            v1794 = v1792;
            v1795 = v1793;
            v1789 = v1788;
        } else {
            v1795 = (void *)sub_144d9c140(8, ((uint64_t)v1792 << 3) + 32);
            if (v1792 != 0) {
                memcpy(v1795, v1793, (uint32_t)v1792 << 3);
            }
            if (v1793 != NULL) {
                sub_144d9c130(((uint64_t)(v1793)));
            }
            v1796 = (void *)local_848;
            v1791->f0xf0a_16 = v1792 + 4;
            v1791->f0xf00_64 = (uint64_t)v1795;
            v1794 = v1791->f0xf08_16;
            v1789 = *(uint32_u *)v1796;
        }
        v1791->f0xf08_16 = v1794 + 1;
        *(uint64_u *)(((char *)(v1795)) + ((uint64_t)(uint16_t)v1794 << 3)) = v1773;
        v1790->f0xf6_8 = 1;
    }
    v1797 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v1798 = *(uint64_u *)(v1797->f0x40_64 + ((uint64_t)(v1789 - 1) << 3));
    sub_143f69dc0(v1797, 91);
    v1799 = *(uint64_u *)(v1797->f0x40_64 + ((uint64_t)(v1797->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1799 = *(uint32_u *)v1799 | 0x400;
    sub_143fb5840(((struct s_141f128f0_407 *)(sub_145ddf0f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(289);
    sub_1412ec180(289, 0, 0);
    v1800 = *(uint64_u *)(v1797->f0x40_64 + ((uint64_t)(v1797->f0x3c_32 - 1) << 3));
    v1801 = ((struct s_141f45850_732 *)(*(ptr_u *)(v1797->f0x2b0_64 + ((uint64_t)(v1797->f0x2ac_32 - 1) << 3))));
    v1802 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1803 = (struct s_141f45850_733 *)sub_145b2be50(v1802, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v1802)) + 2152)));
    v1804 = v1801->f0x98_32;
    v1801->f0x98_32 = v1804 + 1;
    v1805 = ((char *)((void *)v1801)) + ((int64_t)v1804 << 4);
    *(ptr_u *)(((char *)(v1805)) + 80) = v1803;
    *(ptr_u *)(((char *)(v1805)) + 72) = (void *)sub_143fb5850;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1803->f0x18_64)), ((struct class_1461fd800 *)(v1801)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1803)) + 40)), ((struct class_1461fd800 *)(v1801)));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1797->f0x2b0_64 + ((uint64_t)(v1797->f0x2ac_32 - 1) << 3)))), 1);
    sub_145ddf190(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1797->f0x2b0_64 + ((uint64_t)(v1797->f0x2ac_32 - 1) << 3)))));
    v1806 = v1797->f0x3c_32 - 1;
    v1807 = ((struct s_141f45850_734 *)(*(ptr_u *)(v1797->f0x40_64 + (v1806 << 3))));
    v1808 = (struct s_141f45850_736 *)sub_144f2e340(((void *)(*(uint64_u *)(v1807->f0x80_64 + 32))), v1807->f0x88_32);
    v1809 = v1808->f0xf08_16;
    v1810 = (void *)v1808->f0xf00_64;
    if (v1809 != v1808->f0xf0a_16) {
        v1811 = v1809;
        v1812 = v1810;
    } else {
        v1812 = (void *)sub_144d9c140(8, ((uint64_t)v1809 << 3) + 32);
        if (v1809 != 0) {
            memcpy(v1812, v1810, (uint32_t)v1809 << 3);
        }
        if (v1810 != NULL) {
            sub_144d9c130(((uint64_t)(v1810)));
        }
        v1813 = (void *)local_848;
        v1808->f0xf0a_16 = v1809 + 4;
        v1808->f0xf00_64 = (uint64_t)v1812;
        v1811 = v1808->f0xf08_16;
        v1806 = *(uint32_u *)v1813 - 1;
    }
    v1814 = *(uint64_u *)&local_7b0[40];
    v1808->f0xf08_16 = v1811 + 1;
    *(uint64_u *)(((char *)(v1812)) + ((uint64_t)(uint16_t)v1811 << 3)) = v1814;
    v1815 = (void *)local_840;
    v1807->f0xf6_8 = 1;
    v1816 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(*(uint64_u *)v1815 + (v1806 << 3))));
    v1817 = (struct s_141f45850_739 *)sub_144f2e340(((void *)(*(uint64_u *)(v1816->f0x80_64 + 32))), v1816->f0x88_32);
    v1818 = v1817->f0xf08_16;
    v1819 = (void *)v1817->f0xf00_64;
    if (v1818 != v1817->f0xf0a_16) {
        v1820 = v1818;
        v1821 = v1819;
    } else {
        v1821 = (void *)sub_144d9c140(8, ((uint64_t)v1818 << 3) + 32);
        if (v1818 != 0) {
            memcpy(v1821, v1819, (uint32_t)v1818 << 3);
        }
        if (v1819 != NULL) {
            sub_144d9c130(((uint64_t)(v1819)));
        }
        v1822 = (void *)local_848;
        v1817->f0xf0a_16 = v1818 + 4;
        v1817->f0xf00_64 = (uint64_t)v1821;
        v1820 = v1817->f0xf08_16;
        v1806 = *(uint32_u *)v1822 - 1;
    }
    v1823 = *(uint64_u *)&local_7b0[16];
    v1817->f0xf08_16 = v1820 + 1;
    *(uint64_u *)(((char *)(v1821)) + ((uint64_t)(uint16_t)v1820 << 3)) = v1823;
    v1824 = (void *)local_840;
    v1816->f0xf6_8 = 1;
    v1825 = ((struct s_141f45850_740 *)(*(ptr_u *)(*(uint64_u *)v1824 + (v1806 << 3))));
    v1826 = (struct s_141f45850_742 *)sub_144f2e340(((void *)(*(uint64_u *)(v1825->f0x80_64 + 32))), v1825->f0x88_32);
    v1827 = v1826->f0xf08_16;
    v1828 = (void *)v1826->f0xf00_64;
    if (v1827 != v1826->f0xf0a_16) {
        v1829 = v1827;
        v1830 = v1828;
    } else {
        v1830 = (void *)sub_144d9c140(8, ((uint64_t)v1827 << 3) + 32);
        if (v1827 != 0) {
            memcpy(v1830, v1828, (uint32_t)v1827 << 3);
        }
        if (v1828 != NULL) {
            sub_144d9c130(((uint64_t)(v1828)));
        }
        v1831 = (void *)local_848;
        v1826->f0xf0a_16 = v1827 + 4;
        v1826->f0xf00_64 = (uint64_t)v1830;
        v1829 = v1826->f0xf08_16;
        v1806 = *(uint32_u *)v1831 - 1;
    }
    v1832 = *(uint64_u *)&local_831[49];
    v1826->f0xf08_16 = v1829 + 1;
    *(uint64_u *)(((char *)(v1830)) + ((uint64_t)(uint16_t)v1829 << 3)) = v1832;
    v1833 = (void *)local_840;
    v1825->f0xf6_8 = 1;
    v1834 = ((struct s_141f45850_743 *)(*(ptr_u *)(*(uint64_u *)v1833 + (v1806 << 3))));
    v1835 = (struct s_141f45850_745 *)sub_144f2e340(((void *)(*(uint64_u *)(v1834->f0x80_64 + 32))), v1834->f0x88_32);
    v1836 = v1835->f0xf08_16;
    v1837 = (void *)v1835->f0xf00_64;
    if (v1836 != v1835->f0xf0a_16) {
        v1838 = v1836;
        v1839 = v1837;
    } else {
        v1839 = (void *)sub_144d9c140(8, ((uint64_t)v1836 << 3) + 32);
        if (v1836 != 0) {
            memcpy(v1839, v1837, (uint32_t)v1836 << 3);
        }
        if (v1837 != NULL) {
            sub_144d9c130(((uint64_t)(v1837)));
        }
        v1835->f0xf0a_16 = v1836 + 4;
        v1835->f0xf00_64 = (uint64_t)v1839;
        v1838 = v1835->f0xf08_16;
    }
    v1840 = *(ptr_u *)&local_7b0[32];
    v1841 = (void *)local_848;
    v1835->f0xf08_16 = v1838 + 1;
    *(ptr_u *)(((char *)(v1839)) + ((uint64_t)(uint16_t)v1838 << 3)) = v1840;
    v1834->f0xf6_8 = 1;
    if (v1798 != 0) {
        v1842 = ((struct s_141f45850_746 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(*(uint32_u *)v1841 - 1) << 3))));
        v1843 = (struct s_141f45850_748 *)sub_144f2e340(((void *)(*(uint64_u *)(v1842->f0x80_64 + 32))), v1842->f0x88_32);
        v1844 = v1843->f0xf08_16;
        v1845 = (void *)v1843->f0xf00_64;
        if (v1844 != v1843->f0xf0a_16) {
            v1846 = v1844;
            v1847 = v1845;
        } else {
            v1847 = (void *)sub_144d9c140(8, ((uint64_t)v1844 << 3) + 32);
            if (v1844 != 0) {
                memcpy(v1847, v1845, (uint32_t)v1844 << 3);
            }
            if (v1845 != NULL) {
                sub_144d9c130(((uint64_t)(v1845)));
            }
            v1843->f0xf0a_16 = v1844 + 4;
            v1843->f0xf00_64 = (uint64_t)v1847;
            v1846 = v1843->f0xf08_16;
            v1841 = (void *)local_848;
        }
        v1843->f0xf08_16 = v1846 + 1;
        *(uint64_u *)(((char *)(v1847)) + ((uint64_t)(uint16_t)v1846 << 3)) = v1798;
        v1842->f0xf6_8 = 1;
    }
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(40, 1, 1);
    v1848 = *(uint64_u *)(*(uint64_u *)local_840 + ((uint64_t)(*(uint32_u *)v1841 - 1) << 3)) + 216;
    *(uint32_u *)v1848 = *(uint32_u *)v1848 | 0x400;
    sub_143fb58d0(((struct s_141f128f0_407 *)(sub_145ddf0f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(289);
    sub_1412ec180(289, 0, 0);
    v1849 = *(ptr_u *)&local_831[25];
    v1850 = *(ptr_u *)&local_831[17];
    v1851 = ((struct s_141f45850_750 *)(*(ptr_u *)(*(uint64_u *)v1850 + ((uint64_t)(*(uint32_u *)v1849 - 1) << 3))));
    v1852 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1853 = (struct s_141f45850_751 *)sub_145b2be50(v1852, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v1852)) + 2152)));
    v1854 = v1851->f0x98_32;
    v1851->f0x98_32 = v1854 + 1;
    v1855 = ((char *)((void *)v1851)) + ((int64_t)v1854 << 4);
    *(ptr_u *)(((char *)(v1855)) + 80) = v1853;
    *(ptr_u *)(((char *)(v1855)) + 72) = (void *)sub_143fb5850;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1853->f0x18_64)), ((struct class_1461fd800 *)(v1851)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1853)) + 40)), ((struct class_1461fd800 *)(v1851)));
    v1856 = ((struct s_141f128f0_383 *)(*(ptr_u *)(*(uint64_u *)v1850 + ((uint64_t)(*(uint32_u *)v1849 - 1) << 3))));
    v1857 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1858 = (struct s_141f45850_753 *)sub_145b2be50(v1857, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v1857)) + 2232)));
    v1859 = v1856->f0x98_32;
    v1856->f0x98_32 = v1859 + 1;
    v1860 = ((char *)((void *)v1856)) + ((int64_t)v1859 << 4);
    *(ptr_u *)(((char *)(v1860)) + 80) = v1858;
    *(ptr_u *)(((char *)(v1860)) + 72) = (void *)sub_143fb5850;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1858->f0x18_64)), ((struct class_1461fd800 *)(v1856)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1858)) + 40)), ((struct class_1461fd800 *)(v1856)));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(*(uint64_u *)v1850 + ((uint64_t)(*(uint32_u *)v1849 - 1) << 3)))), 1);
    sub_145ddf190(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(*(uint64_u *)v1850 + ((uint64_t)(*(uint32_u *)v1849 - 1) << 3)))));
    v1861 = v1800 == 0;
    if (!v1861) {
        v1862 = ((struct s_141f45850_754 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(*(uint32_u *)v1841 - 1) << 3))));
        v1863 = (struct s_141f45850_756 *)sub_144f2e340(((void *)(*(uint64_u *)(v1862->f0x80_64 + 32))), v1862->f0x88_32);
        v1864 = v1863->f0xf08_16;
        v1865 = (void *)v1863->f0xf00_64;
        if (v1864 != v1863->f0xf0a_16) {
            v1866 = v1864;
            v1867 = v1865;
        } else {
            v1867 = (void *)sub_144d9c140(8, ((uint64_t)v1864 << 3) + 32);
            if (v1864 != 0) {
                memcpy(v1867, v1865, (uint32_t)v1864 << 3);
            }
            if (v1865 != NULL) {
                sub_144d9c130(((uint64_t)(v1865)));
            }
            v1863->f0xf0a_16 = v1864 + 4;
            v1863->f0xf00_64 = (uint64_t)v1867;
            v1866 = v1863->f0xf08_16;
        }
        v1863->f0xf08_16 = v1866 + 1;
        *(uint64_u *)(((char *)(v1867)) + ((uint64_t)(uint16_t)v1866 << 3)) = v1800;
        v1862->f0xf6_8 = 1;
    }
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(40, 1, 1);
    v1868 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v1869 = ((struct s_140141810_42 *)(*(ptr_u *)(v1868->f0x40_64 + ((uint64_t)(v1868->f0x3c_32 - 1) << 3))));
    v1869->f0xd8_32 = v1869->f0xd8_32 | 0x400;
    *(ptr_u *)&local_831[41] = v1869;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v1868->f0x2b0_64 + ((uint64_t)(v1868->f0x2ac_32 - 1) << 3)))), 300);
    sub_1412ec630(((struct s_1405dc090_33 *)(*(uint64_u *)(v1868->f0x2b0_64 + ((uint64_t)(v1868->f0x2ac_32 - 1) << 3)))), 10);
    sub_143fb58e0(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145ddf0f0)(*(uint64_u *)&g_14a9b3db0, 10))));
    sub_141c864b0();
    sub_1412ec470(289);
    sub_1412ec180(289, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v1868->f0x2b0_64 + ((uint64_t)(v1868->f0x2ac_32 - 1) << 3)))), 250);
    v1870 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v1868->f0x2b0_64 + ((uint64_t)(v1868->f0x2ac_32 - 1) << 3))));
    v1871 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1872 = (struct s_141f45850_759 *)sub_145b2be50(v1871, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v1871)) + 2232)));
    v1873 = v1870->f0x98_32;
    v1870->f0x98_32 = v1873 + 1;
    v1874 = ((char *)((void *)v1870)) + ((int64_t)v1873 << 4);
    *(ptr_u *)(((char *)(v1874)) + 80) = v1872;
    *(ptr_u *)(((char *)(v1874)) + 72) = (void *)sub_143fb5850;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1872->f0x18_64)), ((struct class_1461fd800 *)(v1870)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1872)) + 40)), ((struct class_1461fd800 *)(v1870)));
    v1875 = ((struct s_141f128f0_412 *)(*(ptr_u *)(v1868->f0x2b0_64 + ((uint64_t)(v1868->f0x2ac_32 - 1) << 3))));
    v1876 = ((char *)((void *)v1875)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1876)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1875->f0x160_64)), ((struct class_1461fd800 *)(v1876)));
    v1875->f0x197_8 = 1;
    v1875->f0x195_8 = 0;
    sub_143f69dc0(v1868, 204);
    v1877 = v1868->f0x3c_32;
    v1878 = ((struct s_141f45850_761 *)(*(ptr_u *)(v1868->f0x40_64 + ((uint64_t)(v1877 - 1) << 3))));
    v1879 = (struct s_141f45850_763 *)sub_144f2e340(((void *)(*(uint64_u *)(v1878->f0x80_64 + 32))), v1878->f0x88_32);
    v1880 = v1879->f0xf08_16;
    v1881 = (void *)v1879->f0xf00_64;
    if (v1880 != v1879->f0xf0a_16) {
        v1882 = v1880;
        v1883 = v1881;
        v1884 = v1877;
    } else {
        v1883 = (void *)sub_144d9c140(8, ((uint64_t)v1880 << 3) + 32);
        if (v1880 != 0) {
            memcpy(v1883, v1881, (uint32_t)v1880 << 3);
        }
        if (v1881 != NULL) {
            sub_144d9c130(((uint64_t)(v1881)));
        }
        v1879->f0xf0a_16 = v1880 + 4;
        v1879->f0xf00_64 = (uint64_t)v1883;
        v1882 = v1879->f0xf08_16;
        v1884 = *(uint32_u *)v1841;
    }
    v1885 = *(uint64_u *)&local_831[49];
    v1879->f0xf08_16 = v1882 + 1;
    *(uint64_u *)(((char *)(v1883)) + ((uint64_t)(uint16_t)v1882 << 3)) = v1885;
    v1878->f0xf6_8 = 1;
    if (!v1861) {
        v1886 = ((struct s_141f45850_764 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v1884 - 1) << 3))));
        v1887 = (struct s_141f45850_766 *)sub_144f2e340(((void *)(*(uint64_u *)(v1886->f0x80_64 + 32))), v1886->f0x88_32);
        v1888 = v1887->f0xf08_16;
        v1889 = (void *)v1887->f0xf00_64;
        if (v1888 != v1887->f0xf0a_16) {
            v1890 = v1888;
            v1891 = v1889;
        } else {
            v1891 = (void *)sub_144d9c140(8, ((uint64_t)v1888 << 3) + 32);
            if (v1888 != 0) {
                memcpy(v1891, v1889, (uint32_t)v1888 << 3);
            }
            if (v1889 != NULL) {
                sub_144d9c130(((uint64_t)(v1889)));
            }
            v1887->f0xf0a_16 = v1888 + 4;
            v1887->f0xf00_64 = (uint64_t)v1891;
            v1890 = v1887->f0xf08_16;
            v1884 = *(uint32_u *)v1841;
        }
        v1887->f0xf08_16 = v1890 + 1;
        *(uint64_u *)(((char *)(v1891)) + ((uint64_t)(uint16_t)v1890 << 3)) = v1800;
        v1886->f0xf6_8 = 1;
    }
    v1892 = (uint32_t)v1884 - 1;
    v1893 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)local_840 + (v1892 << 3))));
    v1894 = (struct s_141f45850_769 *)sub_144f2e340(((void *)(*(uint64_u *)(v1893->f0x80_64 + 32))), v1893->f0x88_32);
    v1895 = v1894->f0xf08_16;
    v1896 = (void *)v1894->f0xf00_64;
    if (v1895 != v1894->f0xf0a_16) {
        v1897 = v1895;
        v1898 = v1896;
    } else {
        v1898 = (void *)sub_144d9c140(8, ((uint64_t)v1895 << 3) + 32);
        if (v1895 != 0) {
            memcpy(v1898, v1896, (uint32_t)v1895 << 3);
        }
        if (v1896 != NULL) {
            sub_144d9c130(((uint64_t)(v1896)));
        }
        v1899 = (void *)local_848;
        v1894->f0xf0a_16 = v1895 + 4;
        v1894->f0xf00_64 = (uint64_t)v1898;
        v1897 = v1894->f0xf08_16;
        v1892 = *(uint32_u *)v1899 - 1;
    }
    v1900 = *(uint64_u *)&local_831[41];
    v1901 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v1894->f0xf08_16 = v1897 + 1;
    *(uint64_u *)(((char *)(v1898)) + ((uint64_t)(uint16_t)v1897 << 3)) = v1900;
    v1893->f0xf6_8 = 1;
    v1902 = ((struct s_141f128f0_384 *)(*(ptr_u *)(v1901->f0x40_64 + (v1892 << 3))));
    v1902->f0xd8_32 = v1902->f0xd8_32 | 0x400;
    sub_143fb58f0(((struct s_141f128f0_407 *)(sub_145ddf0f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(289);
    sub_1412ec180(289, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v1901->f0x2b0_64 + ((uint64_t)(v1901->f0x2ac_32 - 1) << 3)))), 250);
    v1903 = ((struct s_141f45850_771 *)(*(ptr_u *)(v1901->f0x2b0_64 + ((uint64_t)(v1901->f0x2ac_32 - 1) << 3))));
    v1904 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1905 = (struct s_141f45850_772 *)sub_145b2be50(v1904, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v1904)) + 2152)));
    v1906 = v1903->f0x98_32;
    v1903->f0x98_32 = v1906 + 1;
    v1907 = ((char *)((void *)v1903)) + ((int64_t)v1906 << 4);
    *(ptr_u *)(((char *)(v1907)) + 80) = v1905;
    *(ptr_u *)(((char *)(v1907)) + 72) = (void *)sub_143fb5850;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1905->f0x18_64)), ((struct class_1461fd800 *)(v1903)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1905)) + 40)), ((struct class_1461fd800 *)(v1903)));
    v1908 = ((struct s_141f128f0_383 *)(*(ptr_u *)(v1901->f0x2b0_64 + ((uint64_t)(v1901->f0x2ac_32 - 1) << 3))));
    v1909 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1910 = (struct s_141f45850_774 *)sub_145b2be50(v1909, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v1909)) + 2232)));
    v1911 = v1908->f0x98_32;
    v1908->f0x98_32 = v1911 + 1;
    v1912 = ((char *)((void *)v1908)) + ((int64_t)v1911 << 4);
    *(ptr_u *)(((char *)(v1912)) + 80) = v1910;
    *(ptr_u *)(((char *)(v1912)) + 72) = (void *)sub_143fb5850;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1910->f0x18_64)), ((struct class_1461fd800 *)(v1908)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1910)) + 40)), ((struct class_1461fd800 *)(v1908)));
    v1913 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v1901->f0x2b0_64 + ((uint64_t)(v1901->f0x2ac_32 - 1) << 3))));
    v1914 = ((char *)((void *)v1913)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1914)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1913->f0x160_64)), ((struct class_1461fd800 *)(v1914)));
    v1913->f0x197_8 = 1;
    v1913->f0x195_8 = 0;
    sub_143f69dc0(v1901, 200);
    v1915 = v1901->f0x3c_32;
    v1916 = ((struct s_141f45850_776 *)(*(ptr_u *)(v1901->f0x40_64 + ((uint64_t)(v1915 - 1) << 3))));
    v1917 = (struct s_141f45850_778 *)sub_144f2e340(((void *)(*(uint64_u *)(v1916->f0x80_64 + 32))), v1916->f0x88_32);
    v1918 = v1917->f0xf08_16;
    v1919 = (void *)v1917->f0xf00_64;
    if (v1918 != v1917->f0xf0a_16) {
        v1920 = v1918;
        v1921 = v1919;
        v1922 = v1915;
    } else {
        v1921 = (void *)sub_144d9c140(8, ((uint64_t)v1918 << 3) + 32);
        if (v1918 != 0) {
            memcpy(v1921, v1919, (uint32_t)v1918 << 3);
        }
        if (v1919 != NULL) {
            sub_144d9c130(((uint64_t)(v1919)));
        }
        v1923 = (void *)local_848;
        v1917->f0xf0a_16 = v1918 + 4;
        v1917->f0xf00_64 = (uint64_t)v1921;
        v1920 = v1917->f0xf08_16;
        v1922 = *(uint32_u *)v1923;
    }
    v1924 = *(uint64_u *)&local_831[49];
    v1917->f0xf08_16 = v1920 + 1;
    *(uint64_u *)(((char *)(v1921)) + ((uint64_t)(uint16_t)v1920 << 3)) = v1924;
    v1916->f0xf6_8 = 1;
    if (!v1861) {
        v1925 = ((struct s_141f45850_779 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v1922 - 1) << 3))));
        v1926 = (struct s_141f45850_781 *)sub_144f2e340(((void *)(*(uint64_u *)(v1925->f0x80_64 + 32))), v1925->f0x88_32);
        v1927 = v1926->f0xf08_16;
        v1928 = (void *)v1926->f0xf00_64;
        if (v1927 != v1926->f0xf0a_16) {
            v1929 = v1927;
            v1930 = v1928;
        } else {
            v1930 = (void *)sub_144d9c140(8, ((uint64_t)v1927 << 3) + 32);
            if (v1927 != 0) {
                memcpy(v1930, v1928, (uint32_t)v1927 << 3);
            }
            if (v1928 != NULL) {
                sub_144d9c130(((uint64_t)(v1928)));
            }
            v1931 = (void *)local_848;
            v1926->f0xf0a_16 = v1927 + 4;
            v1926->f0xf00_64 = (uint64_t)v1930;
            v1929 = v1926->f0xf08_16;
            v1922 = *(uint32_u *)v1931;
        }
        v1926->f0xf08_16 = v1929 + 1;
        *(uint64_u *)(((char *)(v1930)) + ((uint64_t)(uint16_t)v1929 << 3)) = v1800;
        v1925->f0xf6_8 = 1;
    }
    v1932 = (uint32_t)v1922 - 1;
    v1933 = ((struct s_141f45850_782 *)(*(ptr_u *)(*(uint64_u *)local_840 + (v1932 << 3))));
    v1934 = (struct s_141f45850_784 *)sub_144f2e340(((void *)(*(uint64_u *)(v1933->f0x80_64 + 32))), v1933->f0x88_32);
    v1935 = v1934->f0xf08_16;
    v1936 = (void *)v1934->f0xf00_64;
    if (v1935 != v1934->f0xf0a_16) {
        v1937 = v1935;
        v1938 = v1936;
    } else {
        v1938 = (void *)sub_144d9c140(8, ((uint64_t)v1935 << 3) + 32);
        if (v1935 != 0) {
            memcpy(v1938, v1936, (uint32_t)v1935 << 3);
        }
        if (v1936 != NULL) {
            sub_144d9c130(((uint64_t)(v1936)));
        }
        v1939 = (void *)local_848;
        v1934->f0xf0a_16 = v1935 + 4;
        v1934->f0xf00_64 = (uint64_t)v1938;
        v1937 = v1934->f0xf08_16;
        v1932 = *(uint32_u *)v1939 - 1;
    }
    v1940 = *(uint64_u *)&local_831[41];
    v1934->f0xf08_16 = v1937 + 1;
    *(uint64_u *)(((char *)(v1938)) + ((uint64_t)(uint16_t)v1937 << 3)) = v1940;
    v1941 = (void *)local_840;
    v1933->f0xf6_8 = 1;
    v1942 = ((struct s_141f45850_785 *)(*(ptr_u *)(*(uint64_u *)v1941 + (v1932 << 3))));
    v1943 = (struct s_141f45850_787 *)sub_144f2e340(((void *)(*(uint64_u *)(v1942->f0x80_64 + 32))), v1942->f0x88_32);
    v1944 = v1943->f0xf08_16;
    v1945 = (void *)v1943->f0xf00_64;
    if (v1944 != v1943->f0xf0a_16) {
        v1946 = v1944;
        v1947 = v1945;
    } else {
        v1947 = (void *)sub_144d9c140(8, ((uint64_t)v1944 << 3) + 32);
        if (v1944 != 0) {
            memcpy(v1947, v1945, (uint32_t)v1944 << 3);
        }
        if (v1945 != NULL) {
            sub_144d9c130(((uint64_t)(v1945)));
        }
        v1948 = (void *)local_848;
        v1943->f0xf0a_16 = v1944 + 4;
        v1943->f0xf00_64 = (uint64_t)v1947;
        v1946 = v1943->f0xf08_16;
        v1932 = *(uint32_u *)v1948 - 1;
    }
    v1943->f0xf08_16 = v1946 + 1;
    v1949 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    *(ptr_u *)(((char *)(v1947)) + ((uint64_t)(uint16_t)v1946 << 3)) = v1902;
    v1942->f0xf6_8 = 1;
    v1950 = *(uint64_u *)(v1949->f0x40_64 + (v1932 << 3)) + 216;
    *(uint32_u *)v1950 = *(uint32_u *)v1950 | 0x400;
    sub_143fb5900(((struct s_141f128f0_407 *)(sub_145ddf0f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(289);
    sub_1412ec180(289, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v1949->f0x2b0_64 + ((uint64_t)(v1949->f0x2ac_32 - 1) << 3)))), 200);
    v1951 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v1949->f0x2b0_64 + ((uint64_t)(v1949->f0x2ac_32 - 1) << 3))));
    v1952 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1953 = (struct s_141f45850_790 *)sub_145b2be50(v1952, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v1952)) + 2152)));
    v1954 = v1951->f0x98_32;
    v1951->f0x98_32 = v1954 + 1;
    v1955 = ((char *)((void *)v1951)) + ((int64_t)v1954 << 4);
    *(ptr_u *)(((char *)(v1955)) + 80) = v1953;
    *(ptr_u *)(((char *)(v1955)) + 72) = (void *)sub_143fb5850;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1953->f0x18_64)), ((struct class_1461fd800 *)(v1951)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1953)) + 40)), ((struct class_1461fd800 *)(v1951)));
    v1956 = ((struct s_141f45850_791 *)(*(ptr_u *)(v1949->f0x2b0_64 + ((uint64_t)(v1949->f0x2ac_32 - 1) << 3))));
    v1957 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1958 = (struct s_141f45850_792 *)sub_145b2be50(v1957, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v1957)) + 2232)));
    v1959 = v1956->f0x98_32;
    v1956->f0x98_32 = v1959 + 1;
    v1960 = ((char *)((void *)v1956)) + ((int64_t)v1959 << 4);
    *(ptr_u *)(((char *)(v1960)) + 80) = v1958;
    *(ptr_u *)(((char *)(v1960)) + 72) = (void *)sub_143fb5850;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1958->f0x18_64)), ((struct class_1461fd800 *)(v1956)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1958)) + 40)), ((struct class_1461fd800 *)(v1956)));
    v1961 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v1949->f0x2b0_64 + ((uint64_t)(v1949->f0x2ac_32 - 1) << 3))));
    v1962 = ((char *)((void *)v1961)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1962)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1961->f0x160_64)), ((struct class_1461fd800 *)(v1962)));
    v1961->f0x197_8 = 1;
    v1961->f0x195_8 = 0;
    sub_143f69dc0(v1949, 202);
    v1963 = v1949->f0x3c_32;
    v1964 = ((struct s_140147100_32 *)(*(ptr_u *)(v1949->f0x40_64 + ((uint64_t)(v1963 - 1) << 3))));
    v1965 = (struct s_141f45850_796 *)sub_144f2e340(((void *)(*(uint64_u *)(v1964->f0x80_64 + 32))), v1964->f0x88_32);
    v1966 = v1965->f0xf08_16;
    v1967 = (void *)v1965->f0xf00_64;
    if (v1966 != v1965->f0xf0a_16) {
        v1968 = v1966;
        v1969 = v1967;
        v1970 = v1963;
        v1971 = (void *)local_848;
    } else {
        v1969 = (void *)sub_144d9c140(8, ((uint64_t)v1966 << 3) + 32);
        v1971 = (void *)local_848;
        if (v1966 != 0) {
            memcpy(v1969, v1967, (uint32_t)v1966 << 3);
        }
        if (v1967 != NULL) {
            sub_144d9c130(((uint64_t)(v1967)));
        }
        v1965->f0xf0a_16 = v1966 + 4;
        v1965->f0xf00_64 = (uint64_t)v1969;
        v1968 = v1965->f0xf08_16;
        v1970 = *(uint32_u *)v1971;
    }
    v1972 = *(uint64_u *)&local_831[49];
    v1965->f0xf08_16 = v1968 + 1;
    *(uint64_u *)(((char *)(v1969)) + ((uint64_t)(uint16_t)v1968 << 3)) = v1972;
    v1964->f0xf6_8 = 1;
    if (!v1861) {
        v1973 = ((struct s_141f45850_797 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v1970 - 1) << 3))));
        v1974 = (struct s_141f45850_799 *)sub_144f2e340(((void *)(*(uint64_u *)(v1973->f0x80_64 + 32))), v1973->f0x88_32);
        v1975 = v1974->f0xf08_16;
        v1976 = (void *)v1974->f0xf00_64;
        if (v1975 != v1974->f0xf0a_16) {
            v1977 = v1975;
            v1978 = v1976;
        } else {
            v1978 = (void *)sub_144d9c140(8, ((uint64_t)v1975 << 3) + 32);
            if (v1975 != 0) {
                memcpy(v1978, v1976, (uint32_t)v1975 << 3);
            }
            if (v1976 != NULL) {
                sub_144d9c130(((uint64_t)(v1976)));
            }
            v1974->f0xf0a_16 = v1975 + 4;
            v1974->f0xf00_64 = (uint64_t)v1978;
            v1977 = v1974->f0xf08_16;
            v1970 = *(uint32_u *)v1971;
        }
        v1974->f0xf08_16 = v1977 + 1;
        *(uint64_u *)(((char *)(v1978)) + ((uint64_t)(uint16_t)v1977 << 3)) = v1800;
        v1973->f0xf6_8 = 1;
    }
    v1979 = (uint32_t)v1970 - 1;
    v1980 = ((struct s_141f45850_800 *)(*(ptr_u *)(*(uint64_u *)local_840 + (v1979 << 3))));
    v1981 = (struct s_141f45850_802 *)sub_144f2e340(((void *)(*(uint64_u *)(v1980->f0x80_64 + 32))), v1980->f0x88_32);
    v1982 = v1981->f0xf08_16;
    v1983 = (void *)v1981->f0xf00_64;
    if (v1982 != v1981->f0xf0a_16) {
        v1984 = v1982;
        v1985 = v1983;
    } else {
        v1985 = (void *)sub_144d9c140(8, ((uint64_t)v1982 << 3) + 32);
        if (v1982 != 0) {
            memcpy(v1985, v1983, (uint32_t)v1982 << 3);
        }
        if (v1983 != NULL) {
            sub_144d9c130(((uint64_t)(v1983)));
        }
        v1986 = (void *)local_848;
        v1981->f0xf0a_16 = v1982 + 4;
        v1981->f0xf00_64 = (uint64_t)v1985;
        v1984 = v1981->f0xf08_16;
        v1979 = *(uint32_u *)v1986 - 1;
    }
    v1987 = *(uint64_u *)&local_831[41];
    v1981->f0xf08_16 = v1984 + 1;
    v1988 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    *(uint64_u *)(((char *)(v1985)) + ((uint64_t)(uint16_t)v1984 << 3)) = v1987;
    v1980->f0xf6_8 = 1;
    v1989 = *(uint64_u *)(v1988->f0x40_64 + (v1979 << 3)) + 216;
    *(uint32_u *)v1989 = *(uint32_u *)v1989 | 0x400;
    sub_143fb5910(((struct s_141f128f0_407 *)(sub_145ddf0f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(289);
    sub_1412ec180(289, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v1988->f0x2b0_64 + ((uint64_t)(v1988->f0x2ac_32 - 1) << 3)))), 1000);
    v1990 = ((struct s_141f128f0_383 *)(*(ptr_u *)(v1988->f0x2b0_64 + ((uint64_t)(v1988->f0x2ac_32 - 1) << 3))));
    v1991 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1992 = (struct s_141f45850_805 *)sub_145b2be50(v1991, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v1991)) + 2152)));
    v1993 = v1990->f0x98_32;
    v1990->f0x98_32 = v1993 + 1;
    v1994 = ((char *)((void *)v1990)) + ((int64_t)v1993 << 4);
    *(ptr_u *)(((char *)(v1994)) + 80) = v1992;
    *(ptr_u *)(((char *)(v1994)) + 72) = (void *)sub_143fb5850;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1992->f0x18_64)), ((struct class_1461fd800 *)(v1990)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1992)) + 40)), ((struct class_1461fd800 *)(v1990)));
    v1995 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(v1988->f0x2b0_64 + ((uint64_t)(v1988->f0x2ac_32 - 1) << 3))));
    v1996 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1997 = (struct s_141f45850_807 *)sub_145b2be50(v1996, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v1996)) + 2232)));
    v1998 = v1995->f0x98_32;
    v1995->f0x98_32 = v1998 + 1;
    v1999 = ((char *)((void *)v1995)) + ((int64_t)v1998 << 4);
    *(ptr_u *)(((char *)(v1999)) + 80) = v1997;
    *(ptr_u *)(((char *)(v1999)) + 72) = (void *)sub_143fb5850;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1997->f0x18_64)), ((struct class_1461fd800 *)(v1995)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1997)) + 40)), ((struct class_1461fd800 *)(v1995)));
    v2000 = ((struct s_140147100_32 *)(*(ptr_u *)(v1988->f0x2b0_64 + ((uint64_t)(v1988->f0x2ac_32 - 1) << 3))));
    v2001 = ((char *)((void *)v2000)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2001)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2000->f0x160_64)), ((struct class_1461fd800 *)(v2001)));
    v2000->f0x197_8 = 1;
    v2000->f0x195_8 = 0;
    sub_143f69dc0(v1988, 203);
    v2002 = v1988->f0x3c_32;
    v2003 = ((struct s_141f45850_809 *)(*(ptr_u *)(v1988->f0x40_64 + ((uint64_t)(v2002 - 1) << 3))));
    v2004 = (struct s_141f45850_811 *)sub_144f2e340(((void *)(*(uint64_u *)(v2003->f0x80_64 + 32))), v2003->f0x88_32);
    v2005 = v2004->f0xf08_16;
    v2006 = (void *)v2004->f0xf00_64;
    if (v2005 != v2004->f0xf0a_16) {
        v2007 = v2005;
        v2008 = v2006;
        v2009 = v2002;
        v2010 = (void *)local_848;
    } else {
        v2008 = (void *)sub_144d9c140(8, ((uint64_t)v2005 << 3) + 32);
        v2010 = (void *)local_848;
        if (v2005 != 0) {
            memcpy(v2008, v2006, (uint32_t)v2005 << 3);
        }
        if (v2006 != NULL) {
            sub_144d9c130(((uint64_t)(v2006)));
        }
        v2004->f0xf0a_16 = v2005 + 4;
        v2004->f0xf00_64 = (uint64_t)v2008;
        v2007 = v2004->f0xf08_16;
        v2009 = *(uint32_u *)v2010;
    }
    v2011 = *(uint64_u *)&local_831[49];
    v2004->f0xf08_16 = v2007 + 1;
    *(uint64_u *)(((char *)(v2008)) + ((uint64_t)(uint16_t)v2007 << 3)) = v2011;
    v2003->f0xf6_8 = 1;
    if (!v1861) {
        v2012 = ((struct s_141f45850_812 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v2009 - 1) << 3))));
        v2013 = (struct s_141f45850_814 *)sub_144f2e340(((void *)(*(uint64_u *)(v2012->f0x80_64 + 32))), v2012->f0x88_32);
        v2014 = v2013->f0xf08_16;
        v2015 = (void *)v2013->f0xf00_64;
        if (v2014 != v2013->f0xf0a_16) {
            v2016 = v2014;
            v2017 = v2015;
        } else {
            v2017 = (void *)sub_144d9c140(8, ((uint64_t)v2014 << 3) + 32);
            if (v2014 != 0) {
                memcpy(v2017, v2015, (uint32_t)v2014 << 3);
            }
            if (v2015 != NULL) {
                sub_144d9c130(((uint64_t)(v2015)));
            }
            v2013->f0xf0a_16 = v2014 + 4;
            v2013->f0xf00_64 = (uint64_t)v2017;
            v2016 = v2013->f0xf08_16;
            v2009 = *(uint32_u *)v2010;
        }
        v2013->f0xf08_16 = v2016 + 1;
        *(uint64_u *)(((char *)(v2017)) + ((uint64_t)(uint16_t)v2016 << 3)) = v1800;
        v2012->f0xf6_8 = 1;
    }
    v2018 = (uint32_t)v2009 - 1;
    v2019 = ((struct s_141f45850_815 *)(*(ptr_u *)(*(uint64_u *)local_840 + (v2018 << 3))));
    v2020 = (struct s_141f45850_817 *)sub_144f2e340(((void *)(*(uint64_u *)(v2019->f0x80_64 + 32))), v2019->f0x88_32);
    v2021 = v2020->f0xf08_16;
    v2022 = (void *)v2020->f0xf00_64;
    if (v2021 != v2020->f0xf0a_16) {
        v2023 = v2021;
        v2024 = v2022;
    } else {
        v2024 = (void *)sub_144d9c140(8, ((uint64_t)v2021 << 3) + 32);
        if (v2021 != 0) {
            memcpy(v2024, v2022, (uint32_t)v2021 << 3);
        }
        if (v2022 != NULL) {
            sub_144d9c130(((uint64_t)(v2022)));
        }
        v2020->f0xf0a_16 = v2021 + 4;
        v2020->f0xf00_64 = (uint64_t)v2024;
        v2023 = v2020->f0xf08_16;
        v2018 = *(uint32_u *)v2010 - 1;
    }
    v2025 = *(uint64_u *)&local_831[41];
    v2020->f0xf08_16 = v2023 + 1;
    v2026 = (void *)local_840;
    *(uint64_u *)(((char *)(v2024)) + ((uint64_t)(uint16_t)v2023 << 3)) = v2025;
    v2019->f0xf6_8 = 1;
    v2027 = *(uint64_u *)(*(uint64_u *)v2026 + (v2018 << 3)) + 216;
    *(uint32_u *)v2027 = *(uint32_u *)v2027 | 0x400;
    sub_143fb5920(((struct s_141f128f0_407 *)(sub_145ddf0f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(289);
    sub_1412ec180(289, 0, 0);
    v2028 = ((struct s_141f128f0_350 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_831[17] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3))));
    v2029 = ((char *)((void *)v2028)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2029)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2028->f0x160_64)), ((struct class_1461fd800 *)(v2029)));
    v2028->f0x197_8 = 1;
    v2028->f0x195_8 = 0;
    v2030 = *(uint32_u *)v2010;
    v2031 = ((struct s_141f45850_820 *)(*(ptr_u *)(*(uint64_u *)v2026 + ((uint64_t)(v2030 - 1) << 3))));
    v2032 = (struct s_141f45850_822 *)sub_144f2e340(((void *)(*(uint64_u *)(v2031->f0x80_64 + 32))), v2031->f0x88_32);
    v2033 = v2032->f0xf08_16;
    v2034 = (void *)v2032->f0xf00_64;
    if (v2033 != v2032->f0xf0a_16) {
        v2035 = v2033;
        v2036 = v2034;
        v2037 = v2030;
    } else {
        v2036 = (void *)sub_144d9c140(8, ((uint64_t)v2033 << 3) + 32);
        if (v2033 != 0) {
            memcpy(v2036, v2034, (uint32_t)v2033 << 3);
        }
        if (v2034 != NULL) {
            sub_144d9c130(((uint64_t)(v2034)));
        }
        v2032->f0xf0a_16 = v2033 + 4;
        v2032->f0xf00_64 = (uint64_t)v2036;
        v2035 = v2032->f0xf08_16;
        v2037 = *(uint32_u *)v2010;
    }
    v2038 = *(uint64_u *)&local_831[9];
    v2032->f0xf08_16 = v2035 + 1;
    *(uint64_u *)(((char *)(v2036)) + ((uint64_t)(uint16_t)v2035 << 3)) = v2038;
    v2031->f0xf6_8 = 1;
    if (!v1861) {
        v2039 = ((struct s_141f45850_823 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v2037 - 1) << 3))));
        v2040 = (struct s_141f45850_825 *)sub_144f2e340(((void *)(*(uint64_u *)(v2039->f0x80_64 + 32))), v2039->f0x88_32);
        v2041 = v2040->f0xf08_16;
        v2042 = (void *)v2040->f0xf00_64;
        if (v2041 != v2040->f0xf0a_16) {
            v2043 = v2041;
            v2044 = v2042;
        } else {
            v2044 = (void *)sub_144d9c140(8, ((uint64_t)v2041 << 3) + 32);
            if (v2041 != 0) {
                memcpy(v2044, v2042, (uint32_t)v2041 << 3);
            }
            if (v2042 != NULL) {
                sub_144d9c130(((uint64_t)(v2042)));
            }
            v2040->f0xf0a_16 = v2041 + 4;
            v2040->f0xf00_64 = (uint64_t)v2044;
            v2043 = v2040->f0xf08_16;
            v2037 = *(uint32_u *)v2010;
        }
        v2040->f0xf08_16 = v2043 + 1;
        *(uint64_u *)(((char *)(v2044)) + ((uint64_t)(uint16_t)v2043 << 3)) = v1800;
        v2039->f0xf6_8 = 1;
    }
    v2045 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)((uint32_t)v2037 - 1) << 3))));
    v2046 = (struct s_141f45850_828 *)sub_144f2e340(((void *)(*(uint64_u *)(v2045->f0x80_64 + 32))), v2045->f0x88_32);
    v2047 = v2046->f0xf08_16;
    v2048 = (void *)v2046->f0xf00_64;
    if (v2047 != v2046->f0xf0a_16) {
        v2049 = v2047;
        v2050 = v2048;
    } else {
        v2050 = (void *)sub_144d9c140(8, ((uint64_t)v2047 << 3) + 32);
        if (v2047 != 0) {
            memcpy(v2050, v2048, (uint32_t)v2047 << 3);
        }
        if (v2048 != NULL) {
            sub_144d9c130(((uint64_t)(v2048)));
        }
        v2046->f0xf0a_16 = v2047 + 4;
        v2046->f0xf00_64 = (uint64_t)v2050;
        v2049 = v2046->f0xf08_16;
    }
    v2051 = *(uint64_u *)&local_831[41];
    v2046->f0xf08_16 = v2049 + 1;
    *(uint64_u *)(((char *)(v2050)) + ((uint64_t)(uint16_t)v2049 << 3)) = v2051;
    v2052 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2045->f0xf6_8 = 1;
    sub_143f69dc0(v2052, 201);
    sub_143fb5930(((struct s_141f128f0_407 *)(sub_145d99550(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(257);
    sub_1412ec180(257, 1, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v2052->f0x2b0_64 + ((uint64_t)(v2052->f0x2ac_32 - 1) << 3)))), 1);
    sub_143f69dc0(v2052, 176);
    v2053 = ((struct s_141f128f0_412 *)(*(ptr_u *)(v2052->f0x2b0_64 + ((uint64_t)(v2052->f0x2ac_32 - 1) << 3))));
    v2054 = ((char *)((void *)v2053)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2054)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2053->f0x160_64)), ((struct class_1461fd800 *)(v2054)));
    v2053->f0x197_8 = 1;
    v2053->f0x195_8 = 1;
    sub_145d995f0(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v2052->f0x2b0_64 + ((uint64_t)(v2052->f0x2ac_32 - 1) << 3)))), 1);
    v2055 = ((struct s_141f45850_830 *)(*(ptr_u *)(v2052->f0x40_64 + ((uint64_t)(v2052->f0x3c_32 - 1) << 3))));
    v2056 = (struct s_141f45850_832 *)sub_144f2e340(((void *)(*(uint64_u *)(v2055->f0x80_64 + 32))), v2055->f0x88_32);
    v2057 = v2056->f0xf08_16;
    v2058 = (void *)v2056->f0xf00_64;
    if (v2057 != v2056->f0xf0a_16) {
        v2059 = v2057;
        v2060 = v2058;
    } else {
        v2060 = (void *)sub_144d9c140(8, ((uint64_t)v2057 << 3) + 32);
        if (v2057 != 0) {
            memcpy(v2060, v2058, (uint32_t)v2057 << 3);
        }
        if (v2058 != NULL) {
            sub_144d9c130(((uint64_t)(v2058)));
        }
        v2056->f0xf0a_16 = v2057 + 4;
        v2056->f0xf00_64 = (uint64_t)v2060;
        v2059 = v2056->f0xf08_16;
    }
    v2061 = *(uint64_u *)&local_831[9];
    *(ptr_u *)&local_7b0[48] = v2055;
    v2056->f0xf08_16 = v2059 + 1;
    *(uint64_u *)(((char *)(v2060)) + ((uint64_t)(uint16_t)v2059 << 3)) = v2061;
    v2055->f0xf6_8 = 1;
    sub_1412ec180(241, 1, 1);
    sub_1412ec180(257, 1, 1);
    sub_1412ec180(270, 1, 1);
    *(ptr_u *)local_4a0 = &local_6e0;
    *(ptr_u *)&local_4a0[8] = (void *)sub_143fb5940;
    *(ptr_u *)&local_4a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_4a0[24] = (void *)sub_140004380;
    v2062 = (struct s_141c86590_16 *)sub_141c86590(local_4a0, 0x2a3e7b14, 0);
    sub_141c864b0();
    sub_143fb5950(((struct s_14179e3c0_0 *)(sub_145dc2d80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(150);
    sub_1412ec180(150, 0, 0);
    v2063 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2064 = *(uint64_u *)(v2063->f0x40_64 + ((uint64_t)(v2063->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2064 = *(uint32_u *)v2064 | 0x400;
    v2065 = ((struct s_141f45850_834 *)(*(ptr_u *)(v2063->f0x2b0_64 + ((uint64_t)(v2063->f0x2ac_32 - 1) << 3))));
    v2066 = ((char *)((void *)v2065)) + 192;
    v2065->f0x180_32 = 12;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2066)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2065->f0x160_64)), ((struct class_1461fd800 *)(v2066)));
    v2065->f0x197_8 = 1;
    v2065->f0x195_8 = 0;
    sub_143f69dc0(v2063, 24);
    sub_143fb5960(((struct s_14179e3c0_0 *)(sub_145dc2d80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(150);
    sub_1412ec180(150, 0, 0);
    v2067 = *(uint64_u *)(v2063->f0x40_64 + ((uint64_t)(v2063->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2067 = *(uint32_u *)v2067 | 0x400;
    v2068 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v2063->f0x2b0_64 + ((uint64_t)(v2063->f0x2ac_32 - 1) << 3))));
    v2069 = ((char *)((void *)v2068)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2069)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2068->f0x160_64)), ((struct class_1461fd800 *)(v2069)));
    v2068->f0x197_8 = 1;
    v2068->f0x195_8 = 0;
    sub_143f69dc0(v2063, 23);
    sub_143fb5970(((struct s_14179e3c0_0 *)(sub_145bc40a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(306);
    sub_1412ec180(306, 0, 0);
    v2070 = ((struct s_141f45850_837 *)(*(ptr_u *)(v2063->f0x40_64 + ((uint64_t)(v2063->f0x3c_32 - 1) << 3))));
    v2071 = (struct s_141f45850_839 *)sub_144f2e340(((void *)(*(uint64_u *)(v2070->f0x80_64 + 32))), v2070->f0x88_32);
    v2072 = v2071->f0xf08_16;
    v2073 = (void *)v2071->f0xf00_64;
    if (v2072 != v2071->f0xf0a_16) {
        v2074 = v2072;
        v2075 = v2073;
        v2076 = (void *)local_848;
    } else {
        v2075 = (void *)sub_144d9c140(8, ((uint64_t)v2072 << 3) + 32);
        v2076 = (void *)local_848;
        if (v2072 != 0) {
            memcpy(v2075, v2073, (uint32_t)v2072 << 3);
        }
        if (v2073 != NULL) {
            sub_144d9c130(((uint64_t)(v2073)));
        }
        v2071->f0xf0a_16 = v2072 + 4;
        v2071->f0xf00_64 = (uint64_t)v2075;
        v2074 = v2071->f0xf08_16;
    }
    v2071->f0xf08_16 = v2074 + 1;
    *(ptr_u *)(((char *)(v2075)) + ((uint64_t)(uint16_t)v2074 << 3)) = v2062;
    v2077 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2070->f0xf6_8 = 1;
    v2078 = ((struct s_141f45850_840 *)(*(ptr_u *)(v2077->f0x2b0_64 + ((uint64_t)(v2077->f0x2ac_32 - 1) << 3))));
    v2079 = ((char *)((void *)v2078)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2079)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2078->f0x160_64)), ((struct class_1461fd800 *)(v2079)));
    v2078->f0x197_8 = 1;
    v2078->f0x195_8 = 0;
    sub_143f69dc0(v2077, 256);
    v2080 = *(uint64_u *)&local_7b0[96];
    v2081 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_831[33]));
    sub_1440b5d80(*(uint64_u *)&local_7b0[24], v2080, *(uint64_u *)&local_7b0[112], *(uint64_u *)&local_831[89], ((uint64_t)(v2081)));
    v2082 = *(uint64_u *)&local_831[73];
    sub_143d411d0(v2082, v2081);
    sub_143d1a570(v2082);
    v2083 = *(uint64_u *)&local_831[9];
    sub_143c88080(v2083, *(uint64_u *)&local_831[49]);
    sub_1439a1a50(v2083);
    local_6e0 = 0;
    v2084 = (struct s_14588a820_0 *)sub_14588a7a0(((struct s_140141730_0 *)(v2077)));
    sub_14574fd70(v2080, *(uint64_u *)&local_7b0[80], *(uint64_u *)&local_7b0[128], ((uint64_t)(&local_6e0)), ((uint64_t)(v2084)));
    *(ptr_u *)local_4c0 = local_831;
    *(ptr_u *)&local_4c0[8] = (void *)sub_143fb5980;
    *(ptr_u *)&local_4c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_4c0[24] = (void *)sub_140004380;
    sub_141c86590(local_4c0, 0x3d671812, 0);
    v2085 = v2077->f0x3c_32 - 1;
    v2086 = ((struct s_141f45850_841 *)(*(ptr_u *)(v2077->f0x40_64 + (v2085 << 3))));
    v2087 = (struct s_141f45850_843 *)sub_144f2e340(((void *)(*(uint64_u *)(v2086->f0x80_64 + 32))), v2086->f0x88_32);
    v2088 = v2087->f0xf08_16;
    v2089 = (void *)v2087->f0xf00_64;
    if (v2088 != v2087->f0xf0a_16) {
        v2090 = v2088;
        v2091 = v2089;
        v2092 = (void *)local_840;
    } else {
        v2091 = (void *)sub_144d9c140(8, ((uint64_t)v2088 << 3) + 32);
        v2092 = (void *)local_840;
        if (v2088 != 0) {
            memcpy(v2091, v2089, (uint32_t)v2088 << 3);
        }
        if (v2089 != NULL) {
            sub_144d9c130(((uint64_t)(v2089)));
        }
        v2087->f0xf0a_16 = v2088 + 4;
        v2076 = (void *)local_848;
        v2087->f0xf00_64 = (uint64_t)v2091;
        v2090 = v2087->f0xf08_16;
        v2085 = *(uint32_u *)v2076 - 1;
    }
    v2093 = *(uint64_u *)&local_7b0[120];
    v2087->f0xf08_16 = v2090 + 1;
    *(uint64_u *)(((char *)(v2091)) + ((uint64_t)(uint16_t)v2090 << 3)) = v2093;
    v2086->f0xf6_8 = 1;
    v2094 = *(uint64_u *)(*(uint64_u *)v2092 + (v2085 << 3)) + 216;
    *(uint32_u *)v2094 = *(uint32_u *)v2094 | 0x400;
    sub_141c864b0();
    *(ptr_u *)local_4e0 = local_831;
    *(ptr_u *)&local_4e0[8] = (void *)sub_1413e0db0;
    *(ptr_u *)&local_4e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4e0[24] = (void *)sub_140004380;
    sub_141c86590(local_4e0, 0x58eb8aff, 0);
    sub_141c864b0();
    *(ptr_u *)local_500 = local_831;
    *(ptr_u *)&local_500[8] = (void *)sub_1409f8020;
    *(ptr_u *)&local_500[16] = (void *)sub_145955790;
    *(ptr_u *)&local_500[24] = (void *)sub_140004380;
    sub_141c86590(local_500, 0x390cbb18, 0);
    v2095 = ((struct s_141f45850_845 *)(*(ptr_u *)(*(uint64_u *)v2092 + ((uint64_t)(*(uint32_u *)v2076 - 1) << 3))));
    v2096 = (struct s_141f45850_847 *)sub_144f2e340(((void *)(*(uint64_u *)(v2095->f0x80_64 + 32))), v2095->f0x88_32);
    v2097 = v2096->f0xf08_16;
    v2098 = (void *)v2096->f0xf00_64;
    if (v2097 != v2096->f0xf0a_16) {
        v2099 = v2097;
        v2100 = v2098;
    } else {
        v2100 = (void *)sub_144d9c140(8, ((uint64_t)v2097 << 3) + 32);
        if (v2097 != 0) {
            memcpy(v2100, v2098, (uint32_t)v2097 << 3);
        }
        if (v2098 != NULL) {
            sub_144d9c130(((uint64_t)(v2098)));
        }
        v2096->f0xf0a_16 = v2097 + 4;
        v2096->f0xf00_64 = (uint64_t)v2100;
        v2099 = v2096->f0xf08_16;
        v2076 = (void *)local_848;
    }
    v2101 = *(uint64_u *)&local_7b0[152];
    v2096->f0xf08_16 = v2099 + 1;
    *(uint64_u *)(((char *)(v2100)) + ((uint64_t)(uint16_t)v2099 << 3)) = v2101;
    v2095->f0xf6_8 = 1;
    sub_141c864b0();
    sub_143fb5990(((struct s_141f128f0_407 *)(sub_145bc21e0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(328);
    sub_1412ec180(328, 0, 0);
    v2102 = ((struct s_141f45850_848 *)(*(ptr_u *)(*(uint64_u *)v2092 + ((uint64_t)(*(uint32_u *)v2076 - 1) << 3))));
    v2103 = (struct s_141f45850_850 *)sub_144f2e340(((void *)(*(uint64_u *)(v2102->f0x80_64 + 32))), v2102->f0x88_32);
    v2104 = v2103->f0xf08_16;
    v2105 = (void *)v2103->f0xf00_64;
    if (v2104 != v2103->f0xf0a_16) {
        v2106 = v2104;
        v2107 = v2105;
    } else {
        v2107 = (void *)sub_144d9c140(8, ((uint64_t)v2104 << 3) + 32);
        if (v2104 != 0) {
            memcpy(v2107, v2105, (uint32_t)v2104 << 3);
        }
        if (v2105 != NULL) {
            sub_144d9c130(((uint64_t)(v2105)));
        }
        v2103->f0xf0a_16 = v2104 + 4;
        v2103->f0xf00_64 = (uint64_t)v2107;
        v2106 = v2103->f0xf08_16;
        v2076 = (void *)local_848;
    }
    v2108 = *(uint64_u *)&local_831[73];
    v2109 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2103->f0xf08_16 = v2106 + 1;
    *(uint64_u *)(((char *)(v2107)) + ((uint64_t)(uint16_t)v2106 << 3)) = v2108;
    v2102->f0xf6_8 = 1;
    v2110 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v2109->f0x2b0_64 + ((uint64_t)(v2109->f0x2ac_32 - 1) << 3))));
    v2111 = ((char *)((void *)v2110)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2111)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2110->f0x160_64)), ((struct class_1461fd800 *)(v2111)));
    v2110->f0x197_8 = 1;
    v2110->f0x195_8 = 1;
    *(uint8_t *)(*(uint64_u *)(v2109->f0x2b0_64 + ((uint64_t)(v2109->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_143f69dc0(v2109, 301);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v2109->f0x2b0_64 + ((uint64_t)(v2109->f0x2ac_32 - 1) << 3)))), 250);
    sub_1412ec180(162, 1, 1);
    sub_1412ec180(298, 1, 1);
    v2112 = *(uint64_u *)(v2109->f0x40_64 + ((uint64_t)(v2109->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2112 = *(uint32_u *)v2112 | 0x400;
    sub_143fb59a0(((struct s_14179e3c0_0 *)(sub_145bc43d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(337);
    sub_1412ec180(337, 0, 0);
    v2113 = ((struct s_141f45850_854 *)(*(ptr_u *)(v2109->f0x40_64 + ((uint64_t)(v2109->f0x3c_32 - 1) << 3))));
    v2114 = (struct s_141f45850_856 *)sub_144f2e340(((void *)(*(uint64_u *)(v2113->f0x80_64 + 32))), v2113->f0x88_32);
    v2115 = v2114->f0xf08_16;
    v2116 = (void *)v2114->f0xf00_64;
    if (v2115 != v2114->f0xf0a_16) {
        v2117 = v2115;
        v2118 = v2116;
    } else {
        v2118 = (void *)sub_144d9c140(8, ((uint64_t)v2115 << 3) + 32);
        if (v2115 != 0) {
            memcpy(v2118, v2116, (uint32_t)v2115 << 3);
        }
        if (v2116 != NULL) {
            sub_144d9c130(((uint64_t)(v2116)));
        }
        v2114->f0xf0a_16 = v2115 + 4;
        v2114->f0xf00_64 = (uint64_t)v2118;
        v2117 = v2114->f0xf08_16;
        v2076 = (void *)local_848;
    }
    v2119 = *(uint64_u *)&local_831[73];
    v2114->f0xf08_16 = v2117 + 1;
    *(uint64_u *)(((char *)(v2118)) + ((uint64_t)(uint16_t)v2117 << 3)) = v2119;
    v2120 = *(ptr_u *)&local_831[25];
    v2121 = *(ptr_u *)&local_831[17];
    v2113->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(*(uint64_u *)v2121 + ((uint64_t)(*(uint32_u *)v2120 - 1) << 3)))), 1);
    v2122 = *(uint64_u *)(*(uint64_u *)v2092 + ((uint64_t)(*(uint32_u *)v2076 - 1) << 3));
    sub_143fb59b0(((struct s_14179e3c0_0 *)(sub_145bc43d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(337);
    sub_1412ec180(337, 0, 0);
    v2123 = *(uint32_u *)v2076;
    if (v2122 == 0) {
        v2124 = v2123;
    } else {
        v2125 = ((struct s_141f45850_857 *)(*(ptr_u *)(*(uint64_u *)v2092 + ((uint64_t)(v2123 - 1) << 3))));
        v2126 = (struct s_141f45850_859 *)sub_144f2e340(((void *)(*(uint64_u *)(v2125->f0x80_64 + 32))), v2125->f0x88_32);
        v2127 = v2126->f0xf08_16;
        v2128 = (void *)v2126->f0xf00_64;
        if (v2127 != v2126->f0xf0a_16) {
            v2129 = v2127;
            v2130 = v2128;
            v2124 = v2123;
        } else {
            v2130 = (void *)sub_144d9c140(8, ((uint64_t)v2127 << 3) + 32);
            if (v2127 != 0) {
                memcpy(v2130, v2128, (uint32_t)v2127 << 3);
            }
            if (v2128 != NULL) {
                sub_144d9c130(((uint64_t)(v2128)));
            }
            v2131 = (void *)local_848;
            v2126->f0xf0a_16 = v2127 + 4;
            v2126->f0xf00_64 = (uint64_t)v2130;
            v2129 = v2126->f0xf08_16;
            v2124 = *(uint32_u *)v2131;
        }
        v2126->f0xf08_16 = v2129 + 1;
        v2092 = (void *)local_840;
        *(uint64_u *)(((char *)(v2130)) + ((uint64_t)(uint16_t)v2129 << 3)) = v2122;
        v2125->f0xf6_8 = 1;
    }
    v2132 = ((struct s_141f45850_860 *)(*(ptr_u *)(*(uint64_u *)v2092 + ((uint64_t)(v2124 - 1) << 3))));
    v2133 = (struct s_141f45850_862 *)sub_144f2e340(((void *)(*(uint64_u *)(v2132->f0x80_64 + 32))), v2132->f0x88_32);
    v2134 = v2133->f0xf08_16;
    v2135 = (void *)v2133->f0xf00_64;
    if (v2134 != v2133->f0xf0a_16) {
        v2136 = v2134;
        v2137 = v2135;
    } else {
        v2137 = (void *)sub_144d9c140(8, ((uint64_t)v2134 << 3) + 32);
        if (v2134 != 0) {
            memcpy(v2137, v2135, (uint32_t)v2134 << 3);
        }
        if (v2135 != NULL) {
            sub_144d9c130(((uint64_t)(v2135)));
        }
        v2133->f0xf0a_16 = v2134 + 4;
        v2133->f0xf00_64 = (uint64_t)v2137;
        v2136 = v2133->f0xf08_16;
    }
    v2138 = *(uint64_u *)&local_831[121];
    v2139 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2133->f0xf08_16 = v2136 + 1;
    *(uint64_u *)(((char *)(v2137)) + ((uint64_t)(uint16_t)v2136 << 3)) = v2138;
    v2132->f0xf6_8 = 1;
    v2140 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v2139->f0x2b0_64 + ((uint64_t)(v2139->f0x2ac_32 - 1) << 3))));
    v2141 = ((char *)((void *)v2140)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2141)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2140->f0x160_64)), ((struct class_1461fd800 *)(v2141)));
    v2140->f0x197_8 = 1;
    v2140->f0x195_8 = 1;
    sub_143f69dc0(v2139, 309);
    sub_1412ec180(15, 0, 0);
    sub_1412ec180(45, 0, 1);
    sub_1412ec180(68, 0, 1);
    sub_1412ec180(88, 0, 1);
    v2142 = ((struct s_141f45850_864 *)(*(ptr_u *)(v2139->f0x40_64 + ((uint64_t)(v2139->f0x3c_32 - 1) << 3))));
    v2142->f0xd8_32 = v2142->f0xd8_32 | 0x400;
    sub_143fb59c0(((struct s_14179e3c0_0 *)(sub_145bc43d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(337);
    sub_1412ec180(337, 0, 0);
    v2143 = v2139->f0x3c_32 - 1;
    v2144 = ((struct s_141f45850_865 *)(*(ptr_u *)(v2139->f0x40_64 + (v2143 << 3))));
    v2145 = (struct s_141f45850_867 *)sub_144f2e340(((void *)(*(uint64_u *)(v2144->f0x80_64 + 32))), v2144->f0x88_32);
    v2146 = v2145->f0xf08_16;
    v2147 = (void *)v2145->f0xf00_64;
    if (v2146 != v2145->f0xf0a_16) {
        v2148 = v2146;
        v2149 = v2147;
    } else {
        v2149 = (void *)sub_144d9c140(8, ((uint64_t)v2146 << 3) + 32);
        if (v2146 != 0) {
            memcpy(v2149, v2147, (uint32_t)v2146 << 3);
        }
        if (v2147 != NULL) {
            sub_144d9c130(((uint64_t)(v2147)));
        }
        v2150 = (void *)local_848;
        v2145->f0xf0a_16 = v2146 + 4;
        v2145->f0xf00_64 = (uint64_t)v2149;
        v2148 = v2145->f0xf08_16;
        v2143 = *(uint32_u *)v2150 - 1;
    }
    v2151 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2145->f0xf08_16 = v2148 + 1;
    *(ptr_u *)(((char *)(v2149)) + ((uint64_t)(uint16_t)v2148 << 3)) = v2142;
    v2144->f0xf6_8 = 1;
    v2152 = *(uint64_u *)(v2151->f0x40_64 + (v2143 << 3));
    v2153 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v2151->f0x2b0_64 + ((uint64_t)(v2151->f0x2ac_32 - 1) << 3))));
    v2154 = ((char *)((void *)v2153)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2154)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2153->f0x160_64)), ((struct class_1461fd800 *)(v2154)));
    v2153->f0x197_8 = 1;
    v2153->f0x195_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v2151->f0x2b0_64 + ((uint64_t)(v2151->f0x2ac_32 - 1) << 3)))), 1);
    sub_143f69dc0(v2151, 284);
    v2155 = *(uint64_u *)(v2151->f0x40_64 + ((uint64_t)(v2151->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2155 = *(uint32_u *)v2155 | 0x400;
    sub_143fb59d0(((struct s_14179e3c0_0 *)(sub_145ddf1c0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(204);
    sub_1412ec180(204, 1, 0);
    v2156 = v2151->f0x3c_32;
    if (v2152 != 0) {
        v2157 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(v2156 - 1) << 3))));
        v2158 = (struct s_141f45850_872 *)sub_144f2e340(((void *)(*(uint64_u *)(v2157->f0x80_64 + 32))), v2157->f0x88_32);
        v2159 = v2158->f0xf08_16;
        v2160 = (void *)v2158->f0xf00_64;
        v2161 = (void *)local_848;
        if (v2159 != v2158->f0xf0a_16) {
            v2162 = v2159;
            v2163 = v2160;
            v2164 = v2156;
        } else {
            v2163 = (void *)sub_144d9c140(8, ((uint64_t)v2159 << 3) + 32);
            if (v2159 != 0) {
                memcpy(v2163, v2160, (uint32_t)v2159 << 3);
            }
            if (v2160 != NULL) {
                sub_144d9c130(((uint64_t)(v2160)));
            }
            v2158->f0xf0a_16 = v2159 + 4;
            v2161 = (void *)local_848;
            v2158->f0xf00_64 = (uint64_t)v2163;
            v2162 = v2158->f0xf08_16;
            v2164 = *(uint32_u *)v2161;
        }
        v2158->f0xf08_16 = v2162 + 1;
        *(uint64_u *)(((char *)(v2163)) + ((uint64_t)(uint16_t)v2162 << 3)) = v2152;
        v2157->f0xf6_8 = 1;
    } else {
        v2164 = v2156;
        v2161 = (void *)local_848;
    }
    v2165 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2166 = (void *)local_840;
    v2167 = *(uint64_u *)(v2165->f0x40_64 + ((uint64_t)(v2164 - 1) << 3));
    v2168 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v2165->f0x2b0_64 + ((uint64_t)(v2165->f0x2ac_32 - 1) << 3))));
    v2169 = ((char *)((void *)v2168)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2169)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2168->f0x160_64)), ((struct class_1461fd800 *)(v2169)));
    v2168->f0x197_8 = 1;
    v2168->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v2165->f0x2b0_64 + ((uint64_t)(v2165->f0x2ac_32 - 1) << 3)))), 1);
    sub_143f69dc0(v2165, 61);
    v2170 = *(uint64_u *)(v2165->f0x40_64 + ((uint64_t)(v2165->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2170 = *(uint32_u *)v2170 | 0x400;
    sub_143fb59e0(((struct s_141f128f0_407 *)(sub_145bc4330(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(337);
    sub_1412ec180(337, 0, 0);
    if (v2152 != 0) {
        v2171 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)v2166 + ((uint64_t)(*(uint32_u *)v2161 - 1) << 3))));
        v2172 = (struct s_141f45850_877 *)sub_144f2e340(((void *)(*(uint64_u *)(v2171->f0x80_64 + 32))), v2171->f0x88_32);
        v2173 = v2172->f0xf08_16;
        v2174 = (void *)v2172->f0xf00_64;
        if (v2173 != v2172->f0xf0a_16) {
            v2175 = v2173;
            v2176 = v2174;
        } else {
            v2176 = (void *)sub_144d9c140(8, ((uint64_t)v2173 << 3) + 32);
            if (v2173 != 0) {
                memcpy(v2176, v2174, (uint32_t)v2173 << 3);
            }
            if (v2174 != NULL) {
                sub_144d9c130(((uint64_t)(v2174)));
            }
            v2172->f0xf0a_16 = v2173 + 4;
            v2172->f0xf00_64 = (uint64_t)v2176;
            v2175 = v2172->f0xf08_16;
            v2161 = (void *)local_848;
        }
        v2166 = (void *)local_840;
        v2172->f0xf08_16 = v2175 + 1;
        *(uint64_u *)(((char *)(v2176)) + ((uint64_t)(uint16_t)v2175 << 3)) = v2152;
        v2171->f0xf6_8 = 1;
    }
    if (v2167 != 0) {
        v2177 = ((struct s_141f45850_878 *)(*(ptr_u *)(*(uint64_u *)v2166 + ((uint64_t)(*(uint32_u *)v2161 - 1) << 3))));
        v2178 = (struct s_141f45850_880 *)sub_144f2e340(((void *)(*(uint64_u *)(v2177->f0x80_64 + 32))), v2177->f0x88_32);
        v2179 = v2178->f0xf08_16;
        v2180 = (void *)v2178->f0xf00_64;
        if (v2179 != v2178->f0xf0a_16) {
            v2181 = v2179;
            v2182 = v2180;
        } else {
            v2182 = (void *)sub_144d9c140(8, ((uint64_t)v2179 << 3) + 32);
            if (v2179 != 0) {
                memcpy(v2182, v2180, (uint32_t)v2179 << 3);
            }
            if (v2180 != NULL) {
                sub_144d9c130(((uint64_t)(v2180)));
            }
            v2178->f0xf0a_16 = v2179 + 4;
            v2178->f0xf00_64 = (uint64_t)v2182;
            v2181 = v2178->f0xf08_16;
        }
        v2178->f0xf08_16 = v2181 + 1;
        *(uint64_u *)(((char *)(v2182)) + ((uint64_t)(uint16_t)v2181 << 3)) = v2167;
        v2177->f0xf6_8 = 1;
    }
    v2183 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2184 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v2183->f0x2b0_64 + ((uint64_t)(v2183->f0x2ac_32 - 1) << 3))));
    v2185 = ((char *)((void *)v2184)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2185)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2184->f0x160_64)), ((struct class_1461fd800 *)(v2185)));
    v2184->f0x197_8 = 1;
    v2184->f0x195_8 = 0;
    sub_143f69dc0(v2183, 285);
    v2186 = *(uint64_u *)&local_831[73];
    v2187 = *(uint64_u *)(v2183->f0x40_64 + ((uint64_t)(v2183->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2187 = *(uint32_u *)v2187 | 0x400;
    sub_143d337c0(v2186);
    sub_143fb59f0(((struct s_141f128f0_407 *)(sub_145bc4220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(312);
    sub_1412ec180(312, 0, 0);
    v2188 = ((struct s_140147100_32 *)(*(ptr_u *)(v2183->f0x40_64 + ((uint64_t)(v2183->f0x3c_32 - 1) << 3))));
    v2189 = (struct s_141f45850_885 *)sub_144f2e340(((void *)(*(uint64_u *)(v2188->f0x80_64 + 32))), v2188->f0x88_32);
    v2190 = v2189->f0xf08_16;
    v2191 = (void *)v2189->f0xf00_64;
    if (v2190 != v2189->f0xf0a_16) {
        v2192 = v2190;
        v2193 = v2191;
    } else {
        v2193 = (void *)sub_144d9c140(8, ((uint64_t)v2190 << 3) + 32);
        if (v2190 != 0) {
            memcpy(v2193, v2191, (uint32_t)v2190 << 3);
        }
        if (v2191 != NULL) {
            sub_144d9c130(((uint64_t)(v2191)));
        }
        v2189->f0xf0a_16 = v2190 + 4;
        v2189->f0xf00_64 = (uint64_t)v2193;
        v2192 = v2189->f0xf08_16;
    }
    v2194 = *(uint64_u *)&local_831[73];
    v2189->f0xf08_16 = v2192 + 1;
    *(uint64_u *)(((char *)(v2193)) + ((uint64_t)(uint16_t)v2192 << 3)) = v2194;
    v2195 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2188->f0xf6_8 = 1;
    v2196 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v2195->f0x2b0_64 + ((uint64_t)(v2195->f0x2ac_32 - 1) << 3))));
    v2197 = ((char *)((void *)v2196)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2197)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2196->f0x160_64)), ((struct class_1461fd800 *)(v2197)));
    v2196->f0x197_8 = 1;
    v2196->f0x195_8 = 0;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v2195->f0x2b0_64 + ((uint64_t)(v2195->f0x2ac_32 - 1) << 3)))), 500);
    sub_143f69dc0(v2195, 272);
    sub_143fb5a00(((struct s_141f128f0_407 *)(sub_145bc4220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(312);
    sub_1412ec180(312, 0, 0);
    v2198 = ((struct s_141f45850_887 *)(*(ptr_u *)(v2195->f0x40_64 + ((uint64_t)(v2195->f0x3c_32 - 1) << 3))));
    v2199 = (struct s_141f45850_889 *)sub_144f2e340(((void *)(*(uint64_u *)(v2198->f0x80_64 + 32))), v2198->f0x88_32);
    v2200 = v2199->f0xf08_16;
    v2201 = (void *)v2199->f0xf00_64;
    if (v2200 != v2199->f0xf0a_16) {
        v2202 = v2200;
        v2203 = v2201;
    } else {
        v2203 = (void *)sub_144d9c140(8, ((uint64_t)v2200 << 3) + 32);
        if (v2200 != 0) {
            memcpy(v2203, v2201, (uint32_t)v2200 << 3);
        }
        if (v2201 != NULL) {
            sub_144d9c130(((uint64_t)(v2201)));
        }
        v2199->f0xf0a_16 = v2200 + 4;
        v2199->f0xf00_64 = (uint64_t)v2203;
        v2202 = v2199->f0xf08_16;
    }
    v2204 = *(uint64_u *)&local_831[73];
    v2199->f0xf08_16 = v2202 + 1;
    v2205 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    *(uint64_u *)(((char *)(v2203)) + ((uint64_t)(uint16_t)v2202 << 3)) = v2204;
    v2198->f0xf6_8 = 1;
    v2206 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v2205->f0x2b0_64 + ((uint64_t)(v2205->f0x2ac_32 - 1) << 3))));
    v2207 = ((char *)((void *)v2206)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2207)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2206->f0x160_64)), ((struct class_1461fd800 *)(v2207)));
    v2206->f0x197_8 = 1;
    v2206->f0x195_8 = 0;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v2205->f0x2b0_64 + ((uint64_t)(v2205->f0x2ac_32 - 1) << 3)))), 0x2710);
    sub_143f69dc0(v2205, 274);
    v2208 = *(uint64_u *)(v2205->f0x40_64 + ((uint64_t)(v2205->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2208 = *(uint32_u *)v2208 | 0x400;
    sub_143fb5a10(((struct s_141f128f0_407 *)(sub_145bc4000(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(306);
    sub_1412ec180(306, 0, 0);
    v2209 = ((struct s_141f45850_892 *)(*(ptr_u *)(v2205->f0x2b0_64 + ((uint64_t)(v2205->f0x2ac_32 - 1) << 3))));
    v2210 = ((char *)((void *)v2209)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2210)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2209->f0x160_64)), ((struct class_1461fd800 *)(v2210)));
    v2209->f0x197_8 = 1;
    v2209->f0x195_8 = 0;
    v2211 = *(uint64_u *)(v2205->f0x40_64 + ((uint64_t)(v2205->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2211 = *(uint32_u *)v2211 | 0x400;
    sub_143f69dc0(v2205, 254);
    v2212 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(v2205->f0x40_64 + ((uint64_t)(v2205->f0x3c_32 - 1) << 3))));
    v2213 = (struct s_141f45850_896 *)sub_144f2e340(((void *)(*(uint64_u *)(v2212->f0x80_64 + 32))), v2212->f0x88_32);
    v2214 = v2213->f0xf08_16;
    v2215 = (void *)v2213->f0xf00_64;
    if (v2214 != v2213->f0xf0a_16) {
        v2216 = v2214;
        v2217 = v2215;
    } else {
        v2217 = (void *)sub_144d9c140(8, ((uint64_t)v2214 << 3) + 32);
        if (v2214 != 0) {
            memcpy(v2217, v2215, (uint32_t)v2214 << 3);
        }
        if (v2215 != NULL) {
            sub_144d9c130(((uint64_t)(v2215)));
        }
        v2213->f0xf0a_16 = v2214 + 4;
        v2213->f0xf00_64 = (uint64_t)v2217;
        v2216 = v2213->f0xf08_16;
    }
    v2218 = *(uint64_u *)&local_831[73];
    v2219 = (void *)local_848;
    v2213->f0xf08_16 = v2216 + 1;
    *(uint64_u *)(((char *)(v2217)) + ((uint64_t)(uint16_t)v2216 << 3)) = v2218;
    v2212->f0xf6_8 = 1;
    sub_143fb5a20(((struct s_141f128f0_407 *)(sub_145bc4000(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(306);
    sub_1412ec180(306, 0, 0);
    v2220 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2221 = ((struct s_141f45850_897 *)(*(ptr_u *)(v2220->f0x2b0_64 + ((uint64_t)(v2220->f0x2ac_32 - 1) << 3))));
    v2222 = ((char *)((void *)v2221)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2222)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2221->f0x160_64)), ((struct class_1461fd800 *)(v2222)));
    v2221->f0x197_8 = 1;
    v2221->f0x195_8 = 0;
    sub_143f69dc0(v2220, 255);
    v2223 = ((struct s_141f45850_898 *)(*(ptr_u *)(v2220->f0x40_64 + ((uint64_t)(v2220->f0x3c_32 - 1) << 3))));
    v2224 = (struct s_141f45850_900 *)sub_144f2e340(((void *)(*(uint64_u *)(v2223->f0x80_64 + 32))), v2223->f0x88_32);
    v2225 = v2224->f0xf08_16;
    v2226 = (void *)v2224->f0xf00_64;
    if (v2225 != v2224->f0xf0a_16) {
        v2227 = v2225;
        v2228 = v2226;
    } else {
        v2228 = (void *)sub_144d9c140(8, ((uint64_t)v2225 << 3) + 32);
        if (v2225 != 0) {
            memcpy(v2228, v2226, (uint32_t)v2225 << 3);
        }
        if (v2226 != NULL) {
            sub_144d9c130(((uint64_t)(v2226)));
        }
        v2224->f0xf0a_16 = v2225 + 4;
        v2224->f0xf00_64 = (uint64_t)v2228;
        v2227 = v2224->f0xf08_16;
        v2219 = (void *)local_848;
    }
    v2229 = *(uint64_u *)&local_831[73];
    v2224->f0xf08_16 = v2227 + 1;
    *(uint64_u *)(((char *)(v2228)) + ((uint64_t)(uint16_t)v2227 << 3)) = v2229;
    v2223->f0xf6_8 = 1;
    sub_143fb5a30(((struct s_1437d8190_0 *)(sub_145bb5100(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(188);
    sub_1412ec180(188, 0, 0);
    v2230 = ((struct s_141f45850_901 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(*(uint32_u *)v2219 - 1) << 3))));
    v2231 = (struct s_141f45850_903 *)sub_144f2e340(((void *)(*(uint64_u *)(v2230->f0x80_64 + 32))), v2230->f0x88_32);
    v2232 = v2231->f0xf08_16;
    v2233 = (void *)v2231->f0xf00_64;
    if (v2232 != v2231->f0xf0a_16) {
        v2234 = v2232;
        v2235 = v2233;
    } else {
        v2235 = (void *)sub_144d9c140(8, ((uint64_t)v2232 << 3) + 32);
        if (v2232 != 0) {
            memcpy(v2235, v2233, (uint32_t)v2232 << 3);
        }
        if (v2233 != NULL) {
            sub_144d9c130(((uint64_t)(v2233)));
        }
        v2231->f0xf0a_16 = v2232 + 4;
        v2231->f0xf00_64 = (uint64_t)v2235;
        v2234 = v2231->f0xf08_16;
    }
    v2236 = *(ptr_u *)&local_831[25];
    v2237 = *(ptr_u *)&local_831[17];
    *(ptr_u *)&local_7b0[80] = v2230;
    v2231->f0xf08_16 = v2234 + 1;
    v2238 = *(uint64_u *)&local_831[9];
    *(uint64_u *)(((char *)(v2235)) + ((uint64_t)(uint16_t)v2234 << 3)) = v2238;
    v2230->f0xf6_8 = 1;
    v2239 = ((struct s_141f128f0_908 *)(*(ptr_u *)(*(uint64_u *)v2237 + ((uint64_t)(*(uint32_u *)v2236 - 1) << 3))));
    v2239->f0x110_32 = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(v2239)), 60);
    v2240 = ((struct s_141f45850_905 *)(*(ptr_u *)&g_14a9b3db0));
    v2241 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(*(uint64_u *)v2237 + ((uint64_t)(*(uint32_u *)v2236 - 1) << 3))));
    v2242 = v2241->f0x98_32;
    v2241->f0x98_32 = v2242 + 1;
    v2243 = ((char *)((void *)v2241)) + ((int64_t)v2242 << 4);
    *(ptr_u *)(((char *)(v2243)) + 80) = ((char *)((void *)v2240)) + 1512;
    *(ptr_u *)(((char *)(v2243)) + 72) = (void *)sub_1420a65a0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2240->f0x5f0_64)), ((struct class_1461fd800 *)(v2241)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2240)) + 1568)), ((struct class_1461fd800 *)(v2241)));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(*(uint64_u *)v2237 + ((uint64_t)(*(uint32_u *)v2236 - 1) << 3)))), 1);
    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v2237 + ((uint64_t)(*(uint32_u *)v2236 - 1) << 3)) + 384) = 8;
    sub_142d963a0(v2238);
    *(ptr_u *)local_520 = local_831;
    *(ptr_u *)&local_520[8] = (void *)sub_143fb5a40;
    *(ptr_u *)&local_520[16] = (void *)sub_140004380;
    *(ptr_u *)&local_520[24] = (void *)sub_140004380;
    v2244 = (struct s_141f45850_908 *)sub_141c86590(local_520, 0x4cae9368, 0);
    v2245 = ((struct s_141f45850_909 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(*(uint32_u *)v2219 - 1) << 3))));
    v2246 = (struct s_141f45850_911 *)sub_144f2e340(((void *)(*(uint64_u *)(v2245->f0x80_64 + 32))), v2245->f0x88_32);
    v2247 = v2246->f0xf08_16;
    v2248 = (void *)v2246->f0xf00_64;
    if (v2247 != v2246->f0xf0a_16) {
        v2249 = v2247;
        v2250 = v2248;
    } else {
        v2250 = (void *)sub_144d9c140(8, ((uint64_t)v2247 << 3) + 32);
        if (v2247 != 0) {
            memcpy(v2250, v2248, (uint32_t)v2247 << 3);
        }
        if (v2248 != NULL) {
            sub_144d9c130(((uint64_t)(v2248)));
        }
        v2246->f0xf0a_16 = v2247 + 4;
        v2246->f0xf00_64 = (uint64_t)v2250;
        v2249 = v2246->f0xf08_16;
        v2219 = (void *)local_848;
    }
    v2251 = *(uint64_u *)&local_7b0[120];
    v2246->f0xf08_16 = v2249 + 1;
    *(uint64_u *)(((char *)(v2250)) + ((uint64_t)(uint16_t)v2249 << 3)) = v2251;
    v2245->f0xf6_8 = 1;
    sub_141c864b0();
    sub_1412ec180(17, 0, 0);
    v2252 = (struct s_141f45850_912 *)v2244->f0xe8_64;
    if (v2252 != NULL) {
        v2253 = v2252->f0x60_64;
        if (v2253 != 0) {
            ((fn_t)v2253)(((uint64_t)v2252 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2252, 104);
    }
    v2254 = (struct s_141f45850_912 *)sub_144f97130(104);
    if (v2254 != NULL) {
        v2254->f0x50_64 = (uint64_t)sub_143fb5a50;
        v2254->f0x58_64 = (uint64_t)sub_145955790;
        v2254->f0x60_64 = (uint64_t)sub_140004380;
    }
    v2244->f0xe8_64 = (uint64_t)v2254;
    sub_143fb5a60(((struct s_141f128f0_407 *)(sub_145ddf230(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(277);
    sub_1412ec180(277, 0, 0);
    v2255 = (void *)local_840;
    v2256 = *(ptr_u *)&local_831[25];
    v2257 = *(ptr_u *)&local_831[17];
    v2258 = *(ptr_u *)v2257;
    *(uint64_u *)&local_831[41] = *(uint64_u *)(*(uint64_u *)v2255 + ((uint64_t)(*(uint32_u *)v2219 - 1) << 3));
    v2259 = ((struct s_141f128f0_383 *)(*(ptr_u *)(((char *)(v2258)) + ((uint64_t)(*(uint32_u *)v2256 - 1) << 3))));
    v2260 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2261 = (struct s_141f45850_914 *)sub_145b1fe10(v2260, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v2260)) + 2232)));
    v2262 = v2259->f0x98_32;
    v2259->f0x98_32 = v2262 + 1;
    v2263 = ((char *)((void *)v2259)) + ((int64_t)v2262 << 4);
    *(ptr_u *)(((char *)(v2263)) + 80) = v2261;
    *(ptr_u *)(((char *)(v2263)) + 72) = (void *)sub_143fb5a70;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2261->f0x18_64)), ((struct class_1461fd800 *)(v2259)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2261)) + 40)), ((struct class_1461fd800 *)(v2259)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v2257 + ((uint64_t)(*(uint32_u *)v2256 - 1) << 3)))), 500);
    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v2257 + ((uint64_t)(*(uint32_u *)v2256 - 1) << 3)) + 272) = 5;
    v2264 = *(uint32_u *)v2219 - 1;
    v2265 = ((struct s_141f45850_916 *)(*(ptr_u *)(*(uint64_u *)v2255 + (v2264 << 3))));
    v2266 = (struct s_141f45850_918 *)sub_144f2e340(((void *)(*(uint64_u *)(v2265->f0x80_64 + 32))), v2265->f0x88_32);
    v2267 = v2266->f0xf08_16;
    v2268 = (void *)v2266->f0xf00_64;
    if (v2267 != v2266->f0xf0a_16) {
        v2269 = v2267;
        v2270 = v2268;
    } else {
        v2270 = (void *)sub_144d9c140(8, ((uint64_t)v2267 << 3) + 32);
        if (v2267 != 0) {
            memcpy(v2270, v2268, (uint32_t)v2267 << 3);
        }
        if (v2268 != NULL) {
            sub_144d9c130(((uint64_t)(v2268)));
        }
        v2271 = (void *)local_848;
        v2266->f0xf0a_16 = v2267 + 4;
        v2266->f0xf00_64 = (uint64_t)v2270;
        v2269 = v2266->f0xf08_16;
        v2264 = *(uint32_u *)v2271 - 1;
    }
    v2266->f0xf08_16 = v2269 + 1;
    v2272 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    *(ptr_u *)(((char *)(v2270)) + ((uint64_t)(uint16_t)v2269 << 3)) = v2244;
    v2265->f0xf6_8 = 1;
    v2273 = *(uint64_u *)(v2272->f0x40_64 + (v2264 << 3)) + 216;
    *(uint32_u *)v2273 = *(uint32_u *)v2273 | 0x400;
    sub_143fb5af0(((struct s_141f128f0_407 *)(sub_145ddf230(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(277);
    sub_1412ec180(277, 0, 0);
    v2274 = ((struct s_140147100_32 *)(*(ptr_u *)(v2272->f0x2b0_64 + ((uint64_t)(v2272->f0x2ac_32 - 1) << 3))));
    v2275 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2276 = (struct s_141f45850_921 *)sub_145b1fe10(v2275, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v2275)) + 2152)));
    v2277 = v2274->f0x98_32;
    v2274->f0x98_32 = v2277 + 1;
    v2278 = ((char *)((void *)v2274)) + ((int64_t)v2277 << 4);
    *(ptr_u *)(((char *)(v2278)) + 80) = v2276;
    *(ptr_u *)(((char *)(v2278)) + 72) = (void *)sub_143fb5a70;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2276->f0x18_64)), ((struct class_1461fd800 *)(v2274)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2276)) + 40)), ((struct class_1461fd800 *)(v2274)));
    v2279 = ((struct s_141f128f0_370 *)(*(ptr_u *)(v2272->f0x2b0_64 + ((uint64_t)(v2272->f0x2ac_32 - 1) << 3))));
    v2280 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2281 = (struct s_141f45850_923 *)sub_145b1fe10(v2280, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v2280)) + 2232)));
    v2282 = v2279->f0x98_32;
    v2279->f0x98_32 = v2282 + 1;
    v2283 = ((char *)((void *)v2279)) + ((int64_t)v2282 << 4);
    *(ptr_u *)(((char *)(v2283)) + 80) = v2281;
    *(ptr_u *)(((char *)(v2283)) + 72) = (void *)sub_143fb5a70;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2281->f0x18_64)), ((struct class_1461fd800 *)(v2279)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2281)) + 40)), ((struct class_1461fd800 *)(v2279)));
    v2284 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v2272->f0x2b0_64 + ((uint64_t)(v2272->f0x2ac_32 - 1) << 3))));
    v2285 = ((char *)((void *)v2284)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2285)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2284->f0x160_64)), ((struct class_1461fd800 *)(v2285)));
    v2284->f0x197_8 = 1;
    v2284->f0x195_8 = 0;
    sub_143f69dc0(v2272, 156);
    v2286 = (void *)local_848;
    if (*(uint64_u *)&local_831[41] != 0) {
        v2287 = ((struct s_141f45850_925 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(*(uint32_u *)v2286 - 1) << 3))));
        v2288 = (struct s_141f45850_927 *)sub_144f2e340(((void *)(*(uint64_u *)(v2287->f0x80_64 + 32))), v2287->f0x88_32);
        v2289 = v2288->f0xf08_16;
        v2290 = (void *)v2288->f0xf00_64;
        if (v2289 != v2288->f0xf0a_16) {
            v2291 = v2289;
            v2292 = v2290;
        } else {
            v2292 = (void *)sub_144d9c140(8, ((uint64_t)v2289 << 3) + 32);
            if (v2289 != 0) {
                memcpy(v2292, v2290, (uint32_t)v2289 << 3);
            }
            if (v2290 != NULL) {
                sub_144d9c130(((uint64_t)(v2290)));
            }
            v2288->f0xf0a_16 = v2289 + 4;
            v2288->f0xf00_64 = (uint64_t)v2292;
            v2291 = v2288->f0xf08_16;
            v2286 = (void *)local_848;
        }
        v2293 = *(uint64_u *)&local_831[41];
        v2288->f0xf08_16 = v2291 + 1;
        *(uint64_u *)(((char *)(v2292)) + ((uint64_t)(uint16_t)v2291 << 3)) = v2293;
        v2287->f0xf6_8 = 1;
    }
    sub_143fb5b00(((struct s_141f128f0_407 *)(sub_145b3ae10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(288);
    sub_1412ec180(288, 0, 0);
    v2294 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2295 = ((struct s_141f128f0_383 *)(*(ptr_u *)(v2294->f0x2b0_64 + ((uint64_t)(v2294->f0x2ac_32 - 1) << 3))));
    v2296 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2297 = (struct s_141f45850_929 *)sub_145dde870(v2296, ((struct s_14179e3c0_0 *)(((char *)((void *)v2296)) + 2232)));
    v2298 = v2295->f0x98_32;
    v2295->f0x98_32 = v2298 + 1;
    v2299 = ((char *)((void *)v2295)) + ((int64_t)v2298 << 4);
    *(ptr_u *)(((char *)(v2299)) + 80) = v2297;
    *(ptr_u *)(((char *)(v2299)) + 72) = (void *)sub_1458bf1e0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2297->f0x18_64)), ((struct class_1461fd800 *)(v2295)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2297)) + 40)), ((struct class_1461fd800 *)(v2295)));
    v2300 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v2294->f0x2b0_64 + ((uint64_t)(v2294->f0x2ac_32 - 1) << 3))));
    v2301 = ((char *)((void *)v2300)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2301)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2300->f0x160_64)), ((struct class_1461fd800 *)(v2301)));
    v2300->f0x197_8 = 1;
    v2300->f0x195_8 = 0;
    sub_143f69dc0(v2294, 199);
    v2302 = v2294->f0x3c_32 - 1;
    v2303 = ((struct s_141f45850_931 *)(*(ptr_u *)(v2294->f0x40_64 + (v2302 << 3))));
    v2304 = (struct s_141f45850_933 *)sub_144f2e340(((void *)(*(uint64_u *)(v2303->f0x80_64 + 32))), v2303->f0x88_32);
    v2305 = v2304->f0xf08_16;
    v2306 = (void *)v2304->f0xf00_64;
    if (v2305 != v2304->f0xf0a_16) {
        v2307 = v2305;
        v2308 = v2306;
    } else {
        v2308 = (void *)sub_144d9c140(8, ((uint64_t)v2305 << 3) + 32);
        if (v2305 != 0) {
            memcpy(v2308, v2306, (uint32_t)v2305 << 3);
        }
        if (v2306 != NULL) {
            sub_144d9c130(((uint64_t)(v2306)));
        }
        v2286 = (void *)local_848;
        v2304->f0xf0a_16 = v2305 + 4;
        v2304->f0xf00_64 = (uint64_t)v2308;
        v2307 = v2304->f0xf08_16;
        v2302 = *(uint32_u *)v2286 - 1;
    }
    v2309 = *(uint64_u *)&local_7b0[64];
    v2310 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_831[33]));
    v2304->f0xf08_16 = v2307 + 1;
    v2311 = (void *)local_840;
    *(uint64_u *)(((char *)(v2308)) + ((uint64_t)(uint16_t)v2307 << 3)) = v2309;
    v2303->f0xf6_8 = 1;
    v2312 = *(uint64_u *)&local_831[9];
    v2313 = *(uint64_u *)(*(uint64_u *)v2311 + (v2302 << 3)) + 216;
    *(uint32_u *)v2313 = *(uint32_u *)v2313 | 0x400;
    sub_142972000(v2312, *(uint64_u *)local_6d0, v2310);
    sub_143fb5b10(((struct s_141f128f0_407 *)(sub_145db0a50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    v2314 = *(uint32_u *)v2286;
    v2315 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)v2311 + ((uint64_t)(v2314 - 1) << 3))));
    v2316 = (struct s_141f45850_937 *)sub_144f2e340(((void *)(*(uint64_u *)(v2315->f0x80_64 + 32))), v2315->f0x88_32);
    v2317 = v2316->f0xf08_16;
    v2318 = (void *)v2316->f0xf00_64;
    if (v2317 != v2316->f0xf0a_16) {
        v2319 = v2317;
        v2320 = v2318;
        v2321 = v2314;
    } else {
        v2320 = (void *)sub_144d9c140(8, ((uint64_t)v2317 << 3) + 32);
        if (v2317 != 0) {
            memcpy(v2320, v2318, (uint32_t)v2317 << 3);
        }
        if (v2318 != NULL) {
            sub_144d9c130(((uint64_t)(v2318)));
        }
        v2316->f0xf0a_16 = v2317 + 4;
        v2316->f0xf00_64 = (uint64_t)v2320;
        v2319 = v2316->f0xf08_16;
        v2321 = *(uint32_u *)v2286;
    }
    v2322 = *(uint64_u *)&local_831[81];
    v2323 = *(uint64_u *)&local_7b0[136];
    v2316->f0xf08_16 = v2319 + 1;
    *(uint64_u *)(((char *)(v2320)) + ((uint64_t)(uint16_t)v2319 << 3)) = v2323;
    v2315->f0xf6_8 = 1;
    if (v2322 != 0) {
        v2324 = ((struct s_141f45850_938 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v2321 - 1) << 3))));
        v2325 = (struct s_141f45850_940 *)sub_144f2e340(((void *)(*(uint64_u *)(v2324->f0x80_64 + 32))), v2324->f0x88_32);
        v2326 = v2325->f0xf08_16;
        v2327 = (void *)v2325->f0xf00_64;
        if (v2326 != v2325->f0xf0a_16) {
            v2328 = v2326;
            v2329 = v2327;
        } else {
            v2329 = (void *)sub_144d9c140(8, ((uint64_t)v2326 << 3) + 32);
            if (v2326 != 0) {
                memcpy(v2329, v2327, (uint32_t)v2326 << 3);
            }
            if (v2327 != NULL) {
                sub_144d9c130(((uint64_t)(v2327)));
            }
            v2325->f0xf0a_16 = v2326 + 4;
            v2325->f0xf00_64 = (uint64_t)v2329;
            v2328 = v2325->f0xf08_16;
            v2321 = *(uint32_u *)v2286;
        }
        v2330 = *(uint64_u *)&local_831[81];
        v2325->f0xf08_16 = v2328 + 1;
        *(uint64_u *)(((char *)(v2329)) + ((uint64_t)(uint16_t)v2328 << 3)) = v2330;
        v2324->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_831[105] != 0) {
        v2331 = ((struct s_141f45850_941 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v2321 - 1) << 3))));
        v2332 = (struct s_141f45850_943 *)sub_144f2e340(((void *)(*(uint64_u *)(v2331->f0x80_64 + 32))), v2331->f0x88_32);
        v2333 = v2332->f0xf08_16;
        v2334 = (void *)v2332->f0xf00_64;
        if (v2333 != v2332->f0xf0a_16) {
            v2335 = v2333;
            v2336 = v2334;
        } else {
            v2336 = (void *)sub_144d9c140(8, ((uint64_t)v2333 << 3) + 32);
            if (v2333 != 0) {
                memcpy(v2336, v2334, (uint32_t)v2333 << 3);
            }
            if (v2334 != NULL) {
                sub_144d9c130(((uint64_t)(v2334)));
            }
            v2332->f0xf0a_16 = v2333 + 4;
            v2332->f0xf00_64 = (uint64_t)v2336;
            v2335 = v2332->f0xf08_16;
            v2321 = *(uint32_u *)v2286;
        }
        v2337 = *(uint64_u *)&local_831[105];
        v2332->f0xf08_16 = v2335 + 1;
        *(uint64_u *)(((char *)(v2336)) + ((uint64_t)(uint16_t)v2335 << 3)) = v2337;
        v2331->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_7b0[160] != 0) {
        v2338 = ((struct s_141f45850_944 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v2321 - 1) << 3))));
        v2339 = (struct s_141f45850_946 *)sub_144f2e340(((void *)(*(uint64_u *)(v2338->f0x80_64 + 32))), v2338->f0x88_32);
        v2340 = v2339->f0xf08_16;
        v2341 = (void *)v2339->f0xf00_64;
        if (v2340 != v2339->f0xf0a_16) {
            v2342 = v2340;
            v2343 = v2341;
        } else {
            v2343 = (void *)sub_144d9c140(8, ((uint64_t)v2340 << 3) + 32);
            if (v2340 != 0) {
                memcpy(v2343, v2341, (uint32_t)v2340 << 3);
            }
            if (v2341 != NULL) {
                sub_144d9c130(((uint64_t)(v2341)));
            }
            v2339->f0xf0a_16 = v2340 + 4;
            v2339->f0xf00_64 = (uint64_t)v2343;
            v2342 = v2339->f0xf08_16;
            v2321 = *(uint32_u *)v2286;
        }
        v2344 = *(uint64_u *)&local_7b0[160];
        v2339->f0xf08_16 = v2342 + 1;
        *(uint64_u *)(((char *)(v2343)) + ((uint64_t)(uint16_t)v2342 << 3)) = v2344;
        v2338->f0xf6_8 = 1;
    }
    v2345 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)((uint32_t)v2321 - 1) << 3))));
    v2346 = (struct s_141f45850_949 *)sub_144f2e340(((void *)(*(uint64_u *)(v2345->f0x80_64 + 32))), v2345->f0x88_32);
    v2347 = v2346->f0xf08_16;
    v2348 = (void *)v2346->f0xf00_64;
    if (v2347 != v2346->f0xf0a_16) {
        v2349 = v2347;
        v2350 = v2348;
    } else {
        v2350 = (void *)sub_144d9c140(8, ((uint64_t)v2347 << 3) + 32);
        if (v2347 != 0) {
            memcpy(v2350, v2348, (uint32_t)v2347 << 3);
        }
        if (v2348 != NULL) {
            sub_144d9c130(((uint64_t)(v2348)));
        }
        v2346->f0xf0a_16 = v2347 + 4;
        v2346->f0xf00_64 = (uint64_t)v2350;
        v2349 = v2346->f0xf08_16;
    }
    v2351 = *(uint64_u *)&local_7b0[72];
    v2346->f0xf08_16 = v2349 + 1;
    *(uint64_u *)(((char *)(v2350)) + ((uint64_t)(uint16_t)v2349 << 3)) = v2351;
    v2345->f0xf6_8 = 1;
    sub_1412ec180(22, 0, 1);
    sub_1412ec180(88, 0, 1);
    v2352 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2353 = ((struct s_141f45850_950 *)(*(ptr_u *)(v2352->f0x2b0_64 + ((uint64_t)(v2352->f0x2ac_32 - 1) << 3))));
    v2353->f0x110_32 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v2353)), 1);
    sub_145c8e970(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v2352->f0x2b0_64 + ((uint64_t)(v2352->f0x2ac_32 - 1) << 3)))), 0);
    sub_143fb5b20(((struct s_141f128f0_407 *)(sub_145b3af20(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(236);
    sub_1412ec180(236, 0, 0);
    v2354 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(v2352->f0x2b0_64 + ((uint64_t)(v2352->f0x2ac_32 - 1) << 3))));
    v2355 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2356 = (struct s_141f45850_952 *)sub_145ddf2d0(v2355, ((struct s_14179e3c0_0 *)(((char *)((void *)v2355)) + 2152)));
    v2357 = v2354->f0x98_32;
    v2354->f0x98_32 = v2357 + 1;
    v2358 = ((char *)((void *)v2354)) + ((int64_t)v2357 << 4);
    *(ptr_u *)(((char *)(v2358)) + 80) = v2356;
    *(ptr_u *)(((char *)(v2358)) + 72) = (void *)sub_145a55ee0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2356->f0x18_64)), ((struct class_1461fd800 *)(v2354)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2356)) + 40)), ((struct class_1461fd800 *)(v2354)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v2352->f0x2b0_64 + ((uint64_t)(v2352->f0x2ac_32 - 1) << 3)))), 250);
    v2359 = ((struct s_141f45850_953 *)(*(ptr_u *)(v2352->f0x2b0_64 + ((uint64_t)(v2352->f0x2ac_32 - 1) << 3))));
    v2359->f0x110_32 = 5;
    v2359->f0x196_8 = 1;
    sub_143f69dc0(v2352, 96);
    sub_143fb5b30(((struct s_141f128f0_407 *)(sub_145b3fff0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(294);
    sub_1412ec180(294, 0, 0);
    v2360 = *(uint64_u *)(v2352->f0x40_64 + ((uint64_t)(v2352->f0x3c_32 - 1) << 3));
    v2361 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(v2352->f0x2b0_64 + ((uint64_t)(v2352->f0x2ac_32 - 1) << 3))));
    v2362 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2363 = (struct s_141f45850_955 *)sub_145ddf3d0(v2362, ((struct s_14179e3c0_0 *)(((char *)((void *)v2362)) + 2232)));
    v2364 = v2361->f0x98_32;
    v2361->f0x98_32 = v2364 + 1;
    v2365 = ((char *)((void *)v2361)) + ((int64_t)v2364 << 4);
    *(ptr_u *)(((char *)(v2365)) + 80) = v2363;
    *(ptr_u *)(((char *)(v2365)) + 72) = (void *)sub_14583d710;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2363->f0x18_64)), ((struct class_1461fd800 *)(v2361)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2363)) + 40)), ((struct class_1461fd800 *)(v2361)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v2352->f0x2b0_64 + ((uint64_t)(v2352->f0x2ac_32 - 1) << 3)))), 3130);
    sub_143fb5b40(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145b3fff0)(*(uint64_u *)&g_14a9b3db0, 58))));
    sub_141c864b0();
    sub_1412ec470(294);
    sub_1412ec180(294, 0, 0);
    v2366 = *(uint64_u *)(v2352->f0x40_64 + ((uint64_t)(v2352->f0x3c_32 - 1) << 3));
    v2367 = ((struct s_141f45850_706 *)(*(ptr_u *)(v2352->f0x2b0_64 + ((uint64_t)(v2352->f0x2ac_32 - 1) << 3))));
    v2368 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2369 = (struct s_141f45850_957 *)sub_145ddf3d0(v2368, ((struct s_14179e3c0_0 *)(((char *)((void *)v2368)) + 2232)));
    v2370 = v2367->f0x98_32;
    v2367->f0x98_32 = v2370 + 1;
    v2371 = ((char *)((void *)v2367)) + ((int64_t)v2370 << 4);
    *(ptr_u *)(((char *)(v2371)) + 80) = v2369;
    *(ptr_u *)(((char *)(v2371)) + 72) = (void *)sub_14583d710;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2369->f0x18_64)), ((struct class_1461fd800 *)(v2367)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2369)) + 40)), ((struct class_1461fd800 *)(v2367)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v2352->f0x2b0_64 + ((uint64_t)(v2352->f0x2ac_32 - 1) << 3)))), 1000);
    sub_143fb5b50(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145b3fff0)(*(uint64_u *)&g_14a9b3db0, 232))));
    sub_141c864b0();
    sub_1412ec470(294);
    sub_1412ec180(294, 0, 0);
    v2372 = *(uint64_u *)(v2352->f0x40_64 + ((uint64_t)(v2352->f0x3c_32 - 1) << 3));
    v2373 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v2352->f0x2b0_64 + ((uint64_t)(v2352->f0x2ac_32 - 1) << 3))));
    v2374 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2375 = (struct s_141f45850_959 *)sub_145ddf3d0(v2374, ((struct s_14179e3c0_0 *)(((char *)((void *)v2374)) + 2232)));
    v2376 = v2373->f0x98_32;
    v2373->f0x98_32 = v2376 + 1;
    v2377 = ((char *)((void *)v2373)) + ((int64_t)v2376 << 4);
    *(ptr_u *)(((char *)(v2377)) + 80) = v2375;
    *(ptr_u *)(((char *)(v2377)) + 72) = (void *)sub_14583d710;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2375->f0x18_64)), ((struct class_1461fd800 *)(v2373)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2375)) + 40)), ((struct class_1461fd800 *)(v2373)));
    if (v2360 != 0) {
        v2378 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(*(uint32_u *)local_848 - 1) << 3))));
        v2379 = (struct s_141f45850_962 *)sub_144f2e340(((void *)(*(uint64_u *)(v2378->f0x80_64 + 32))), v2378->f0x88_32);
        v2380 = v2379->f0xf08_16;
        v2381 = (void *)v2379->f0xf00_64;
        if (v2380 != v2379->f0xf0a_16) {
            v2382 = v2380;
            v2383 = v2381;
        } else {
            *(uint64_u *)&local_831[41] = v2372;
            v2383 = (void *)sub_144d9c140(8, ((uint64_t)v2380 << 3) + 32);
            if (v2380 != 0) {
                memcpy(v2383, v2381, (uint32_t)v2380 << 3);
            }
            if (v2381 != NULL) {
                sub_144d9c130(((uint64_t)(v2381)));
            }
            v2379->f0xf0a_16 = v2380 + 4;
            v2379->f0xf00_64 = (uint64_t)v2383;
            v2382 = v2379->f0xf08_16;
            v2372 = *(uint64_u *)&local_831[41];
        }
        v2379->f0xf08_16 = v2382 + 1;
        *(uint64_u *)(((char *)(v2383)) + ((uint64_t)(uint16_t)v2382 << 3)) = v2360;
        v2378->f0xf6_8 = 1;
    }
    v2384 = (void *)local_840;
    if (v2366 != 0) {
        v2385 = ((struct s_141f45850_911 *)(*(ptr_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)local_848 - 1) << 3))));
        v2386 = (struct s_141f45850_965 *)sub_144f2e340(((void *)(*(uint64_u *)(v2385->f0x80_64 + 32))), v2385->f0x88_32);
        v2387 = v2386->f0xf08_16;
        v2388 = (void *)v2386->f0xf00_64;
        if (v2387 != v2386->f0xf0a_16) {
            v2389 = v2387;
            v2390 = v2388;
        } else {
            *(uint64_u *)&local_831[41] = v2372;
            v2390 = (void *)sub_144d9c140(8, ((uint64_t)v2387 << 3) + 32);
            if (v2387 != 0) {
                memcpy(v2390, v2388, (uint32_t)v2387 << 3);
            }
            if (v2388 != NULL) {
                sub_144d9c130(((uint64_t)(v2388)));
            }
            v2386->f0xf0a_16 = v2387 + 4;
            v2386->f0xf00_64 = (uint64_t)v2390;
            v2389 = v2386->f0xf08_16;
            v2372 = *(uint64_u *)&local_831[41];
        }
        v2386->f0xf08_16 = v2389 + 1;
        *(uint64_u *)(((char *)(v2390)) + ((uint64_t)(uint16_t)v2389 << 3)) = v2366;
        v2385->f0xf6_8 = 1;
    }
    sub_1412ec180(82, 1, 1);
    v2391 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2392 = *(uint64_u *)(v2391->f0x40_64 + ((uint64_t)(v2391->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2392 = *(uint32_u *)v2392 | 0x400;
    sub_143fb5b60(((struct s_141f128f0_407 *)(sub_145b3fff0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(294);
    sub_1412ec180(294, 0, 0);
    v2393 = *(uint64_u *)(v2391->f0x40_64 + ((uint64_t)(v2391->f0x3c_32 - 1) << 3));
    v2394 = ((struct s_141f45850_706 *)(*(ptr_u *)(v2391->f0x2b0_64 + ((uint64_t)(v2391->f0x2ac_32 - 1) << 3))));
    v2395 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2396 = (struct s_141f45850_968 *)sub_145ddf3d0(v2395, ((struct s_14179e3c0_0 *)(((char *)((void *)v2395)) + 2232)));
    v2397 = v2394->f0x98_32;
    v2394->f0x98_32 = v2397 + 1;
    v2398 = ((char *)((void *)v2394)) + ((int64_t)v2397 << 4);
    *(ptr_u *)(((char *)(v2398)) + 80) = v2396;
    *(ptr_u *)(((char *)(v2398)) + 72) = (void *)sub_14583d710;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2396->f0x18_64)), ((struct class_1461fd800 *)(v2394)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2396)) + 40)), ((struct class_1461fd800 *)(v2394)));
    v2399 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v2391->f0x2b0_64 + ((uint64_t)(v2391->f0x2ac_32 - 1) << 3))));
    v2400 = ((char *)((void *)v2399)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2400)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2399->f0x160_64)), ((struct class_1461fd800 *)(v2400)));
    v2399->f0x197_8 = 1;
    v2399->f0x195_8 = 0;
    sub_143f69dc0(v2391, 215);
    if (v2372 != 0) {
        v2401 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)local_848 - 1) << 3))));
        v2402 = (struct s_141f45850_972 *)sub_144f2e340(((void *)(*(uint64_u *)(v2401->f0x80_64 + 32))), v2401->f0x88_32);
        v2403 = v2402->f0xf08_16;
        v2404 = (void *)v2402->f0xf00_64;
        if (v2403 != v2402->f0xf0a_16) {
            v2405 = v2403;
            v2406 = v2404;
        } else {
            *(uint64_u *)&local_831[41] = v2393;
            v2406 = (void *)sub_144d9c140(8, ((uint64_t)v2403 << 3) + 32);
            if (v2403 != 0) {
                memcpy(v2406, v2404, (uint32_t)v2403 << 3);
            }
            if (v2404 != NULL) {
                sub_144d9c130(((uint64_t)(v2404)));
            }
            v2402->f0xf0a_16 = v2403 + 4;
            v2402->f0xf00_64 = (uint64_t)v2406;
            v2405 = v2402->f0xf08_16;
            v2393 = *(uint64_u *)&local_831[41];
        }
        v2402->f0xf08_16 = v2405 + 1;
        *(uint64_u *)(((char *)(v2406)) + ((uint64_t)(uint16_t)v2405 << 3)) = v2372;
        v2401->f0xf6_8 = 1;
    }
    sub_1412ec180(82, 1, 1);
    v2407 = *(ptr_u *)&local_831[17];
    v2408 = *(uint64_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)local_848 - 1) << 3)) + 216;
    *(uint32_u *)v2408 = *(uint32_u *)v2408 | 0x400;
    v2409 = *(uint64_u *)(*(uint64_u *)v2407 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3)) + 328;
    v2410 = ((struct s_141f128f0_390 *)(*(ptr_u *)v2409));
    if (v2410 != NULL) {
        v2411 = v2410->f0x60_64;
        if (v2411 != 0) {
            ((fn_t)v2411)(((uint64_t)v2410 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2410, 104);
    }
    v2412 = (struct s_141f45850_975 *)sub_144f97130(104);
    if (v2412 != NULL) {
        v2412->f0x50_64 = (uint64_t)sub_143d756d0;
        v2412->f0x58_64 = (uint64_t)sub_140004380;
        v2412->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2409 = v2412;
    sub_143fb5b70(((struct s_141f128f0_407 *)(sub_145b3fff0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(294);
    sub_1412ec180(294, 0, 0);
    v2413 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2414 = *(uint64_u *)(v2413->f0x40_64 + ((uint64_t)(v2413->f0x3c_32 - 1) << 3));
    v2415 = ((struct s_141f128f0_391 *)(*(ptr_u *)(v2413->f0x2b0_64 + ((uint64_t)(v2413->f0x2ac_32 - 1) << 3))));
    v2416 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2417 = (struct s_141f45850_977 *)sub_145ddf3d0(v2416, ((struct s_14179e3c0_0 *)(((char *)((void *)v2416)) + 2232)));
    v2418 = v2415->f0x98_32;
    v2415->f0x98_32 = v2418 + 1;
    v2419 = ((char *)((void *)v2415)) + ((int64_t)v2418 << 4);
    *(ptr_u *)(((char *)(v2419)) + 80) = v2417;
    *(ptr_u *)(((char *)(v2419)) + 72) = (void *)sub_14583d710;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2417->f0x18_64)), ((struct class_1461fd800 *)(v2415)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2417)) + 40)), ((struct class_1461fd800 *)(v2415)));
    v2420 = ((struct s_141f45850_978 *)(*(ptr_u *)(v2413->f0x2b0_64 + ((uint64_t)(v2413->f0x2ac_32 - 1) << 3))));
    v2421 = ((char *)((void *)v2420)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2421)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2420->f0x160_64)), ((struct class_1461fd800 *)(v2421)));
    v2420->f0x197_8 = 1;
    v2420->f0x195_8 = 0;
    sub_143f69dc0(v2413, 216);
    if (v2393 != 0) {
        v2422 = ((struct s_141f45850_979 *)(*(ptr_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)local_848 - 1) << 3))));
        v2423 = (struct s_141f45850_981 *)sub_144f2e340(((void *)(*(uint64_u *)(v2422->f0x80_64 + 32))), v2422->f0x88_32);
        v2424 = v2423->f0xf08_16;
        v2425 = (void *)v2423->f0xf00_64;
        if (v2424 != v2423->f0xf0a_16) {
            v2426 = v2424;
            v2427 = v2425;
        } else {
            v2427 = (void *)sub_144d9c140(8, ((uint64_t)v2424 << 3) + 32);
            if (v2424 != 0) {
                memcpy(v2427, v2425, (uint32_t)v2424 << 3);
            }
            if (v2425 != NULL) {
                sub_144d9c130(((uint64_t)(v2425)));
            }
            v2423->f0xf0a_16 = v2424 + 4;
            v2423->f0xf00_64 = (uint64_t)v2427;
            v2426 = v2423->f0xf08_16;
            v2384 = (void *)local_840;
        }
        v2423->f0xf08_16 = v2426 + 1;
        *(uint64_u *)(((char *)(v2427)) + ((uint64_t)(uint16_t)v2426 << 3)) = v2393;
        v2422->f0xf6_8 = 1;
    }
    sub_1412ec180(82, 1, 1);
    v2428 = (void *)local_848;
    v2429 = *(ptr_u *)&local_831[17];
    v2430 = *(uint64_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)v2428 - 1) << 3)) + 216;
    *(uint32_u *)v2430 = *(uint32_u *)v2430 | 0x400;
    v2431 = *(uint64_u *)(*(uint64_u *)v2429 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3)) + 328;
    v2432 = ((struct s_141f128f0_267 *)(*(ptr_u *)v2431));
    if (v2432 != NULL) {
        v2433 = v2432->f0x60_64;
        if (v2433 != 0) {
            ((fn_t)v2433)(((uint64_t)v2432 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2432, 104);
    }
    v2434 = (struct s_141f45850_984 *)sub_144f97130(104);
    if (v2434 != NULL) {
        v2434->f0x50_64 = (uint64_t)sub_143d756d0;
        v2434->f0x58_64 = (uint64_t)sub_140004380;
        v2434->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2431 = v2434;
    sub_143fb5b80(((struct s_141f128f0_407 *)(sub_145b3fff0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(294);
    sub_1412ec180(294, 0, 0);
    v2435 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2436 = ((struct s_141f45850_985 *)(*(ptr_u *)(v2435->f0x2b0_64 + ((uint64_t)(v2435->f0x2ac_32 - 1) << 3))));
    v2437 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2438 = (struct s_141f45850_986 *)sub_145ddf3d0(v2437, ((struct s_14179e3c0_0 *)(((char *)((void *)v2437)) + 2232)));
    v2439 = v2436->f0x98_32;
    v2436->f0x98_32 = v2439 + 1;
    v2440 = ((char *)((void *)v2436)) + ((int64_t)v2439 << 4);
    *(ptr_u *)(((char *)(v2440)) + 80) = v2438;
    *(ptr_u *)(((char *)(v2440)) + 72) = (void *)sub_14583d710;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2438->f0x18_64)), ((struct class_1461fd800 *)(v2436)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2438)) + 40)), ((struct class_1461fd800 *)(v2436)));
    v2441 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v2435->f0x2b0_64 + ((uint64_t)(v2435->f0x2ac_32 - 1) << 3))));
    v2442 = ((char *)((void *)v2441)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2442)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2441->f0x160_64)), ((struct class_1461fd800 *)(v2442)));
    v2441->f0x197_8 = 1;
    v2441->f0x195_8 = 0;
    sub_143f69dc0(v2435, 217);
    if (v2414 != 0) {
        v2443 = ((struct s_141f45850_988 *)(*(ptr_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)v2428 - 1) << 3))));
        v2444 = (struct s_141f45850_990 *)sub_144f2e340(((void *)(*(uint64_u *)(v2443->f0x80_64 + 32))), v2443->f0x88_32);
        v2445 = v2444->f0xf08_16;
        v2446 = (void *)v2444->f0xf00_64;
        if (v2445 != v2444->f0xf0a_16) {
            v2447 = v2445;
            v2448 = v2446;
        } else {
            v2448 = (void *)sub_144d9c140(8, ((uint64_t)v2445 << 3) + 32);
            if (v2445 != 0) {
                memcpy(v2448, v2446, (uint32_t)v2445 << 3);
            }
            if (v2446 != NULL) {
                sub_144d9c130(((uint64_t)(v2446)));
            }
            v2444->f0xf0a_16 = v2445 + 4;
            v2444->f0xf00_64 = (uint64_t)v2448;
            v2447 = v2444->f0xf08_16;
            v2428 = (void *)local_848;
            v2384 = (void *)local_840;
        }
        v2444->f0xf08_16 = v2447 + 1;
        *(uint64_u *)(((char *)(v2448)) + ((uint64_t)(uint16_t)v2447 << 3)) = v2414;
        v2443->f0xf6_8 = 1;
    }
    sub_1412ec180(82, 1, 1);
    v2449 = *(ptr_u *)&local_831[17];
    v2450 = *(uint64_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)v2428 - 1) << 3)) + 216;
    *(uint32_u *)v2450 = *(uint32_u *)v2450 | 0x400;
    v2451 = *(uint64_u *)(*(uint64_u *)v2449 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3)) + 328;
    v2452 = ((struct s_141ecb340_72 *)(*(ptr_u *)v2451));
    if (v2452 != NULL) {
        v2453 = v2452->f0x60_64;
        if (v2453 != 0) {
            ((fn_t)v2453)(((uint64_t)v2452 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2452, 104);
    }
    v2454 = (struct s_141f45850_993 *)sub_144f97130(104);
    if (v2454 != NULL) {
        v2454->f0x50_64 = (uint64_t)sub_143d756d0;
        v2454->f0x58_64 = (uint64_t)sub_140004380;
        v2454->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2451 = v2454;
    sub_142db7850();
    sub_143fb5b90(((struct s_141f128f0_407 *)(sub_145b3f640(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(252);
    sub_1412ec180(252, 0, 0);
    v2455 = *(uint32_u *)v2428;
    v2456 = v2455 - 1;
    v2457 = ((struct s_141f45850_994 *)(*(ptr_u *)(*(uint64_u *)v2384 + (v2456 << 3))));
    v2458 = (struct s_141f45850_995 *)v2457->f0x80_64;
    *(ptr_u *)&local_831[105] = v2457;
    v2459 = (struct s_141f45850_996 *)sub_144f2e340(((void *)(v2458->f0x20_64)), v2457->f0x88_32);
    v2460 = v2459->f0xf08_16;
    v2461 = (void *)v2459->f0xf00_64;
    if (v2460 != v2459->f0xf0a_16) {
        v2462 = v2460;
        v2463 = v2461;
        v2464 = v2455;
    } else {
        v2463 = (void *)sub_144d9c140(8, ((uint64_t)v2460 << 3) + 32);
        if (v2460 != 0) {
            memcpy(v2463, v2461, (uint32_t)v2460 << 3);
        }
        if (v2461 != NULL) {
            sub_144d9c130(((uint64_t)(v2461)));
        }
        v2459->f0xf0a_16 = v2460 + 4;
        v2459->f0xf00_64 = (uint64_t)v2463;
        v2465 = *(uint32_u *)v2428;
        v2462 = v2459->f0xf08_16;
        v2456 = v2465 - 1;
        v2464 = v2465;
    }
    v2466 = *(uint64_u *)&local_7b0[16];
    v2459->f0xf08_16 = v2462 + 1;
    *(uint64_u *)(((char *)(v2463)) + ((uint64_t)(uint16_t)v2462 << 3)) = v2466;
    *(uint8_t *)(*(uint64_u *)&local_831[105] + 246) = 1;
    v2467 = ((struct s_141f45850_998 *)(*(ptr_u *)(*(uint64_u *)v2384 + (v2456 << 3))));
    v2468 = (struct s_141f45850_1000 *)sub_144f2e340(((void *)(*(uint64_u *)(v2467->f0x80_64 + 32))), v2467->f0x88_32);
    v2469 = v2468->f0xf08_16;
    v2470 = (void *)v2468->f0xf00_64;
    if (v2469 != v2468->f0xf0a_16) {
        v2471 = v2469;
        v2472 = v2470;
    } else {
        v2472 = (void *)sub_144d9c140(8, ((uint64_t)v2469 << 3) + 32);
        if (v2469 != 0) {
            memcpy(v2472, v2470, (uint32_t)v2469 << 3);
        }
        if (v2470 != NULL) {
            sub_144d9c130(((uint64_t)(v2470)));
        }
        v2468->f0xf0a_16 = v2469 + 4;
        v2468->f0xf00_64 = (uint64_t)v2472;
        v2471 = v2468->f0xf08_16;
        v2464 = *(uint32_u *)v2428;
    }
    v2473 = *(uint64_u *)&local_831[9];
    v2468->f0xf08_16 = v2471 + 1;
    *(uint64_u *)(((char *)(v2472)) + ((uint64_t)(uint16_t)v2471 << 3)) = v2473;
    v2467->f0xf6_8 = 1;
    v2474 = *(uint64_u *)local_7b0;
    if (v2474 != 0) {
        v2475 = ((struct s_141f45850_1001 *)(*(ptr_u *)(*(uint64_u *)v2384 + ((uint64_t)(uint32_t)(v2464 - 1) << 3))));
        v2476 = (struct s_141f45850_1003 *)sub_144f2e340(((void *)(*(uint64_u *)(v2475->f0x80_64 + 32))), v2475->f0x88_32);
        v2477 = v2476->f0xf08_16;
        v2478 = (void *)v2476->f0xf00_64;
        if (v2477 != v2476->f0xf0a_16) {
            v2479 = v2477;
            v2480 = v2478;
        } else {
            v2480 = (void *)sub_144d9c140(8, ((uint64_t)v2477 << 3) + 32);
            if (v2477 != 0) {
                memcpy(v2480, v2478, (uint32_t)v2477 << 3);
            }
            if (v2478 != NULL) {
                sub_144d9c130(((uint64_t)(v2478)));
            }
            v2476->f0xf0a_16 = v2477 + 4;
            v2476->f0xf00_64 = (uint64_t)v2480;
            v2479 = v2476->f0xf08_16;
            v2464 = *(uint32_u *)v2428;
        }
        v2476->f0xf08_16 = v2479 + 1;
        v2384 = (void *)local_840;
        *(uint64_u *)(((char *)(v2480)) + ((uint64_t)(uint16_t)v2479 << 3)) = v2474;
        v2475->f0xf6_8 = 1;
    }
    v2481 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)v2384 + ((uint64_t)((uint32_t)v2464 - 1) << 3))));
    v2482 = (struct s_141f45850_1006 *)sub_144f2e340(((void *)(*(uint64_u *)(v2481->f0x80_64 + 32))), v2481->f0x88_32);
    v2483 = v2482->f0xf08_16;
    v2484 = (void *)v2482->f0xf00_64;
    if (v2483 != v2482->f0xf0a_16) {
        v2485 = v2483;
        v2486 = v2484;
    } else {
        v2486 = (void *)sub_144d9c140(8, ((uint64_t)v2483 << 3) + 32);
        if (v2483 != 0) {
            memcpy(v2486, v2484, (uint32_t)v2483 << 3);
        }
        if (v2484 != NULL) {
            sub_144d9c130(((uint64_t)(v2484)));
        }
        v2482->f0xf0a_16 = v2483 + 4;
        v2482->f0xf00_64 = (uint64_t)v2486;
        v2485 = v2482->f0xf08_16;
        v2428 = (void *)local_848;
    }
    v2487 = *(uint64_u *)&local_831[65];
    v2482->f0xf08_16 = v2485 + 1;
    *(uint64_u *)(((char *)(v2486)) + ((uint64_t)(uint16_t)v2485 << 3)) = v2487;
    v2481->f0xf6_8 = 1;
    sub_143fb5ba0(((struct s_141f128f0_407 *)(sub_145d99650(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(264);
    sub_1412ec180(264, 0, 0);
    v2488 = *(uint32_u *)v2428 - 1;
    v2489 = ((struct s_141f45850_1007 *)(*(ptr_u *)(*(uint64_u *)v2384 + (v2488 << 3))));
    v2490 = (struct s_141f45850_1008 *)v2489->f0x80_64;
    *(ptr_u *)&local_831[89] = v2489;
    v2491 = (struct s_141f45850_1009 *)sub_144f2e340(((void *)(v2490->f0x20_64)), v2489->f0x88_32);
    v2492 = v2491->f0xf08_16;
    v2493 = (void *)v2491->f0xf00_64;
    if (v2492 != v2491->f0xf0a_16) {
        v2494 = v2492;
        v2495 = v2493;
    } else {
        v2495 = (void *)sub_144d9c140(8, ((uint64_t)v2492 << 3) + 32);
        if (v2492 != 0) {
            memcpy(v2495, v2493, (uint32_t)v2492 << 3);
        }
        if (v2493 != NULL) {
            sub_144d9c130(((uint64_t)(v2493)));
        }
        v2491->f0xf0a_16 = v2492 + 4;
        v2491->f0xf00_64 = (uint64_t)v2495;
        v2494 = v2491->f0xf08_16;
        v2488 = *(uint32_u *)v2428 - 1;
    }
    v2496 = *(uint64_u *)&local_831[9];
    v2491->f0xf08_16 = v2494 + 1;
    *(uint64_u *)(((char *)(v2495)) + ((uint64_t)(uint16_t)v2494 << 3)) = v2496;
    *(uint8_t *)(*(uint64_u *)&local_831[89] + 246) = 1;
    v2497 = ((struct s_141f45850_1011 *)(*(ptr_u *)(*(uint64_u *)v2384 + (v2488 << 3))));
    v2498 = (struct s_141f45850_1013 *)sub_144f2e340(((void *)(*(uint64_u *)(v2497->f0x80_64 + 32))), v2497->f0x88_32);
    v2499 = v2498->f0xf08_16;
    v2500 = (void *)v2498->f0xf00_64;
    if (v2499 != v2498->f0xf0a_16) {
        v2501 = v2499;
        v2502 = v2500;
    } else {
        v2502 = (void *)sub_144d9c140(8, ((uint64_t)v2499 << 3) + 32);
        if (v2499 != 0) {
            memcpy(v2502, v2500, (uint32_t)v2499 << 3);
        }
        if (v2500 != NULL) {
            sub_144d9c130(((uint64_t)(v2500)));
        }
        v2498->f0xf0a_16 = v2499 + 4;
        v2498->f0xf00_64 = (uint64_t)v2502;
        v2501 = v2498->f0xf08_16;
        v2428 = (void *)local_848;
    }
    v2503 = *(uint64_u *)&local_831[113];
    v2498->f0xf08_16 = v2501 + 1;
    *(uint64_u *)(((char *)(v2502)) + ((uint64_t)(uint16_t)v2501 << 3)) = v2503;
    v2497->f0xf6_8 = 1;
    sub_143fb5bb0(((struct s_141f128f0_407 *)(sub_145bc2400(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(266);
    sub_1412ec180(266, 0, 0);
    v2504 = *(uint32_u *)v2428 - 1;
    v2505 = ((struct s_141f45850_1014 *)(*(ptr_u *)(*(uint64_u *)v2384 + (v2504 << 3))));
    v2506 = (struct s_141f45850_1016 *)sub_144f2e340(((void *)(*(uint64_u *)(v2505->f0x80_64 + 32))), v2505->f0x88_32);
    v2507 = v2506->f0xf08_16;
    v2508 = (void *)v2506->f0xf00_64;
    if (v2507 != v2506->f0xf0a_16) {
        v2509 = v2507;
        v2510 = v2508;
    } else {
        v2510 = (void *)sub_144d9c140(8, ((uint64_t)v2507 << 3) + 32);
        if (v2507 != 0) {
            memcpy(v2510, v2508, (uint32_t)v2507 << 3);
        }
        if (v2508 != NULL) {
            sub_144d9c130(((uint64_t)(v2508)));
        }
        v2506->f0xf0a_16 = v2507 + 4;
        v2428 = (void *)local_848;
        v2506->f0xf00_64 = (uint64_t)v2510;
        v2509 = v2506->f0xf08_16;
        v2504 = *(uint32_u *)v2428 - 1;
    }
    v2511 = *(uint64_u *)&local_831[9];
    v2506->f0xf08_16 = v2509 + 1;
    *(uint64_u *)(((char *)(v2510)) + ((uint64_t)(uint16_t)v2509 << 3)) = v2511;
    v2505->f0xf6_8 = 1;
    v2512 = ((struct s_141f45850_1017 *)(*(ptr_u *)(*(uint64_u *)v2384 + (v2504 << 3))));
    v2513 = (struct s_141f45850_1019 *)sub_144f2e340(((void *)(*(uint64_u *)(v2512->f0x80_64 + 32))), v2512->f0x88_32);
    v2514 = v2513->f0xf08_16;
    v2515 = (void *)v2513->f0xf00_64;
    if (v2514 != v2513->f0xf0a_16) {
        v2516 = v2514;
        v2517 = v2515;
    } else {
        v2517 = (void *)sub_144d9c140(8, ((uint64_t)v2514 << 3) + 32);
        if (v2514 != 0) {
            memcpy(v2517, v2515, (uint32_t)v2514 << 3);
        }
        if (v2515 != NULL) {
            sub_144d9c130(((uint64_t)(v2515)));
        }
        v2513->f0xf0a_16 = v2514 + 4;
        v2513->f0xf00_64 = (uint64_t)v2517;
        v2516 = v2513->f0xf08_16;
        v2428 = (void *)local_848;
    }
    v2518 = *(uint64_u *)&local_7b0[48];
    v2513->f0xf08_16 = v2516 + 1;
    *(uint64_u *)(((char *)(v2517)) + ((uint64_t)(uint16_t)v2516 << 3)) = v2518;
    v2512->f0xf6_8 = 1;
    sub_143fb5bc0(((struct s_141f128f0_407 *)(sub_145bc2510(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(260);
    sub_1412ec180(260, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_831[17] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3)))), 200);
    v2519 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)v2428 - 1) << 3))));
    v2520 = (struct s_141f45850_1022 *)sub_144f2e340(((void *)(*(uint64_u *)(v2519->f0x80_64 + 32))), v2519->f0x88_32);
    v2521 = v2520->f0xf08_16;
    v2522 = (void *)v2520->f0xf00_64;
    if (v2521 != v2520->f0xf0a_16) {
        v2523 = v2521;
        v2524 = v2522;
    } else {
        v2524 = (void *)sub_144d9c140(8, ((uint64_t)v2521 << 3) + 32);
        if (v2521 != 0) {
            memcpy(v2524, v2522, (uint32_t)v2521 << 3);
        }
        if (v2522 != NULL) {
            sub_144d9c130(((uint64_t)(v2522)));
        }
        v2520->f0xf0a_16 = v2521 + 4;
        v2520->f0xf00_64 = (uint64_t)v2524;
        v2523 = v2520->f0xf08_16;
        v2428 = (void *)local_848;
    }
    v2525 = *(uint64_u *)&local_831[9];
    v2520->f0xf08_16 = v2523 + 1;
    *(uint64_u *)(((char *)(v2524)) + ((uint64_t)(uint16_t)v2523 << 3)) = v2525;
    v2519->f0xf6_8 = 1;
    sub_143fb5bd0(((struct s_141f128f0_407 *)(sub_145d98fa0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(276);
    sub_1412ec180(276, 0, 0);
    v2526 = *(uint32_u *)v2428 - 1;
    v2527 = ((struct s_141f45850_1023 *)(*(ptr_u *)(*(uint64_u *)v2384 + (v2526 << 3))));
    v2528 = (struct s_141f45850_1025 *)sub_144f2e340(((void *)(*(uint64_u *)(v2527->f0x80_64 + 32))), v2527->f0x88_32);
    v2529 = v2528->f0xf08_16;
    v2530 = (void *)v2528->f0xf00_64;
    if (v2529 != v2528->f0xf0a_16) {
        v2531 = v2529;
        v2532 = v2530;
    } else {
        v2532 = (void *)sub_144d9c140(8, ((uint64_t)v2529 << 3) + 32);
        if (v2529 != 0) {
            memcpy(v2532, v2530, (uint32_t)v2529 << 3);
        }
        if (v2530 != NULL) {
            sub_144d9c130(((uint64_t)(v2530)));
        }
        v2528->f0xf0a_16 = v2529 + 4;
        v2428 = (void *)local_848;
        v2528->f0xf00_64 = (uint64_t)v2532;
        v2531 = v2528->f0xf08_16;
        v2526 = *(uint32_u *)v2428 - 1;
    }
    v2533 = *(uint64_u *)&local_831[9];
    v2528->f0xf08_16 = v2531 + 1;
    *(uint64_u *)(((char *)(v2532)) + ((uint64_t)(uint16_t)v2531 << 3)) = v2533;
    v2527->f0xf6_8 = 1;
    v2534 = ((struct s_141f45850_1026 *)(*(ptr_u *)(*(uint64_u *)v2384 + (v2526 << 3))));
    v2535 = (struct s_141f45850_1028 *)sub_144f2e340(((void *)(*(uint64_u *)(v2534->f0x80_64 + 32))), v2534->f0x88_32);
    v2536 = v2535->f0xf08_16;
    v2537 = (void *)v2535->f0xf00_64;
    if (v2536 != v2535->f0xf0a_16) {
        v2538 = v2536;
        v2539 = v2537;
    } else {
        v2539 = (void *)sub_144d9c140(8, ((uint64_t)v2536 << 3) + 32);
        if (v2536 != 0) {
            memcpy(v2539, v2537, (uint32_t)v2536 << 3);
        }
        if (v2537 != NULL) {
            sub_144d9c130(((uint64_t)(v2537)));
        }
        v2535->f0xf0a_16 = v2536 + 4;
        v2535->f0xf00_64 = (uint64_t)v2539;
        v2538 = v2535->f0xf08_16;
        v2428 = (void *)local_848;
    }
    v2540 = *(uint64_u *)&local_831[113];
    v2535->f0xf08_16 = v2538 + 1;
    *(uint64_u *)(((char *)(v2539)) + ((uint64_t)(uint16_t)v2538 << 3)) = v2540;
    v2534->f0xf6_8 = 1;
    sub_143fb5be0(((struct s_1437d8190_0 *)(sub_145b766f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(184);
    sub_1412ec180(184, 0, 0);
    v2541 = local_6d8;
    if (v2541 != 0) {
        sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)v2428 - 1) << 3)))), ((void *)(v2541)), 2);
    }
    v2542 = local_6a8;
    if (v2542 != 0) {
        sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)v2428 - 1) << 3)))), ((void *)(v2542)), 2);
    }
    v2543 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v2543->f0x2b0_64 + ((uint64_t)(v2543->f0x2ac_32 - 1) << 3)))), 1);
    sub_145ddf4c0(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v2543->f0x2b0_64 + ((uint64_t)(v2543->f0x2ac_32 - 1) << 3)))));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v2543->f0x2b0_64 + ((uint64_t)(v2543->f0x2ac_32 - 1) << 3)))), 200);
    sub_143f69dc0(v2543, 49);
    v2544 = ((struct s_141f128f0_363 *)(*(ptr_u *)(v2543->f0x2b0_64 + ((uint64_t)(v2543->f0x2ac_32 - 1) << 3))));
    v2545 = ((char *)((void *)v2544)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2545)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2544->f0x160_64)), ((struct class_1461fd800 *)(v2545)));
    v2544->f0x197_8 = 1;
    v2544->f0x195_8 = 0;
    *(uint32_u *)(*(uint64_u *)(v2543->f0x2b0_64 + ((uint64_t)(v2543->f0x2ac_32 - 1) << 3)) + 384) = 4;
    sub_143fb5bf0(((struct s_1437d8190_0 *)(sub_145b766f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(184);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(68, 0, 1);
    v2546 = ((struct s_141f45850_1031 *)(*(ptr_u *)(v2543->f0x2b0_64 + ((uint64_t)(v2543->f0x2ac_32 - 1) << 3))));
    v2546->f0x196_8 = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(v2546)), 500);
    v2547 = *(uint64_u *)(v2543->f0x40_64 + ((uint64_t)(v2543->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2547 = *(uint32_u *)v2547 | 0x400;
    sub_143f69dc0(v2543, 47);
    v2548 = ((struct s_141f128f0_412 *)(*(ptr_u *)(v2543->f0x2b0_64 + ((uint64_t)(v2543->f0x2ac_32 - 1) << 3))));
    v2549 = ((char *)((void *)v2548)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2549)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2548->f0x160_64)), ((struct class_1461fd800 *)(v2549)));
    v2548->f0x197_8 = 1;
    v2548->f0x195_8 = 0;
    *(uint32_u *)(*(uint64_u *)(v2543->f0x2b0_64 + ((uint64_t)(v2543->f0x2ac_32 - 1) << 3)) + 384) = 4;
    sub_143fb5c00(((struct s_1437d8190_0 *)(sub_145b766f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(184);
    sub_1412ec180(184, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v2543->f0x2b0_64 + ((uint64_t)(v2543->f0x2ac_32 - 1) << 3)))), 2000);
    *(uint32_u *)(*(uint64_u *)(v2543->f0x2b0_64 + ((uint64_t)(v2543->f0x2ac_32 - 1) << 3)) + 384) = 4;
    sub_143fb5c10(((struct s_1437d8190_0 *)(((void * (*)(FD_ANYARGS))sub_145b74750)(*(uint64_u *)&g_14a9b3db0, 208))));
    sub_141c864b0();
    sub_1412ec470(157);
    sub_1412ec180(157, 0, 0);
    v2550 = ((struct s_141f45850_1036 *)(*(ptr_u *)(v2543->f0x2b0_64 + ((uint64_t)(v2543->f0x2ac_32 - 1) << 3))));
    v2551 = ((char *)((void *)v2550)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2551)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2550->f0x160_64)), ((struct class_1461fd800 *)(v2551)));
    v2550->f0x197_8 = 1;
    v2550->f0x195_8 = 0;
    sub_143f69dc0(v2543, 50);
    v2552 = *(uint64_u *)(v2543->f0x40_64 + ((uint64_t)(v2543->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2552 = *(uint32_u *)v2552 | 0x400;
    sub_143fb5c20(((struct s_1437d8190_0 *)(sub_145b74750(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(157);
    sub_1412ec180(157, 0, 0);
    v2553 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v2543->f0x2b0_64 + ((uint64_t)(v2543->f0x2ac_32 - 1) << 3))));
    v2554 = ((char *)((void *)v2553)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2554)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2553->f0x160_64)), ((struct class_1461fd800 *)(v2554)));
    v2553->f0x197_8 = 1;
    v2553->f0x195_8 = 0;
    sub_143f69dc0(v2543, 51);
    v2555 = *(uint64_u *)(v2543->f0x40_64 + ((uint64_t)(v2543->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2555 = *(uint32_u *)v2555 | 0x400;
    sub_143fb5c30(((struct s_1437d8190_0 *)(sub_145b748b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(144);
    sub_1412ec180(144, 0, 0);
    v2556 = v2543->f0x3c_32 - 1;
    v2557 = ((struct s_141f45850_1040 *)(*(ptr_u *)(v2543->f0x40_64 + (v2556 << 3))));
    v2558 = (struct s_141f45850_1042 *)sub_144f2e340(((void *)(*(uint64_u *)(v2557->f0x80_64 + 32))), v2557->f0x88_32);
    v2559 = v2558->f0xf08_16;
    v2560 = (void *)v2558->f0xf00_64;
    if (v2559 != v2558->f0xf0a_16) {
        v2561 = v2559;
        v2562 = v2560;
        v2563 = (void *)local_848;
    } else {
        v2562 = (void *)sub_144d9c140(8, ((uint64_t)v2559 << 3) + 32);
        if (v2559 != 0) {
            memcpy(v2562, v2560, (uint32_t)v2559 << 3);
        }
        v2563 = (void *)local_848;
        if (v2560 != NULL) {
            sub_144d9c130(((uint64_t)(v2560)));
        }
        v2558->f0xf0a_16 = v2559 + 4;
        v2558->f0xf00_64 = (uint64_t)v2562;
        v2561 = v2558->f0xf08_16;
        v2556 = *(uint32_u *)v2563 - 1;
    }
    v2564 = *(uint64_u *)&local_831[121];
    v2558->f0xf08_16 = v2561 + 1;
    *(uint64_u *)(((char *)(v2562)) + ((uint64_t)(uint16_t)v2561 << 3)) = v2564;
    v2557->f0xf6_8 = 1;
    v2565 = ((struct s_141f45850_1043 *)(*(ptr_u *)(*(uint64_u *)v2384 + (v2556 << 3))));
    v2566 = (struct s_141f45850_1045 *)sub_144f2e340(((void *)(*(uint64_u *)(v2565->f0x80_64 + 32))), v2565->f0x88_32);
    v2567 = v2566->f0xf08_16;
    v2568 = (void *)v2566->f0xf00_64;
    if (v2567 != v2566->f0xf0a_16) {
        v2569 = v2567;
        v2570 = v2568;
    } else {
        v2570 = (void *)sub_144d9c140(8, ((uint64_t)v2567 << 3) + 32);
        if (v2567 != 0) {
            memcpy(v2570, v2568, (uint32_t)v2567 << 3);
        }
        if (v2568 != NULL) {
            sub_144d9c130(((uint64_t)(v2568)));
        }
        v2566->f0xf0a_16 = v2567 + 4;
        v2566->f0xf00_64 = (uint64_t)v2570;
        v2569 = v2566->f0xf08_16;
        v2556 = *(uint32_u *)v2563 - 1;
    }
    v2571 = *(uint64_u *)&local_831[9];
    v2566->f0xf08_16 = v2569 + 1;
    *(uint64_u *)(((char *)(v2570)) + ((uint64_t)(uint16_t)v2569 << 3)) = v2571;
    v2565->f0xf6_8 = 1;
    v2572 = ((struct s_141f45850_1046 *)(*(ptr_u *)(*(uint64_u *)v2384 + (v2556 << 3))));
    v2573 = (struct s_141f45850_1048 *)sub_144f2e340(((void *)(*(uint64_u *)(v2572->f0x80_64 + 32))), v2572->f0x88_32);
    v2574 = v2573->f0xf08_16;
    v2575 = (void *)v2573->f0xf00_64;
    if (v2574 != v2573->f0xf0a_16) {
        v2576 = v2574;
        v2577 = v2575;
    } else {
        v2577 = (void *)sub_144d9c140(8, ((uint64_t)v2574 << 3) + 32);
        if (v2574 != 0) {
            memcpy(v2577, v2575, (uint32_t)v2574 << 3);
        }
        if (v2575 != NULL) {
            sub_144d9c130(((uint64_t)(v2575)));
        }
        v2573->f0xf0a_16 = v2574 + 4;
        v2573->f0xf00_64 = (uint64_t)v2577;
        v2576 = v2573->f0xf08_16;
        v2563 = (void *)local_848;
    }
    v2578 = *(uint64_u *)&local_831[73];
    v2573->f0xf08_16 = v2576 + 1;
    *(uint64_u *)(((char *)(v2577)) + ((uint64_t)(uint16_t)v2576 << 3)) = v2578;
    v2572->f0xf6_8 = 1;
    v2579 = *(uint64_u *)local_6d0;
    if (v2579 != 0) {
        v2580 = ((struct s_141f45850_1049 *)(*(ptr_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)v2563 - 1) << 3))));
        v2581 = (struct s_141f45850_1051 *)sub_144f2e340(((void *)(*(uint64_u *)(v2580->f0x80_64 + 32))), v2580->f0x88_32);
        v2582 = v2581->f0xf08_16;
        v2583 = (void *)v2581->f0xf00_64;
        if (v2582 != v2581->f0xf0a_16) {
            v2584 = v2582;
            v2585 = v2583;
        } else {
            v2585 = (void *)sub_144d9c140(8, ((uint64_t)v2582 << 3) + 32);
            if (v2582 != 0) {
                memcpy(v2585, v2583, (uint32_t)v2582 << 3);
            }
            if (v2583 != NULL) {
                sub_144d9c130(((uint64_t)(v2583)));
            }
            v2581->f0xf0a_16 = v2582 + 4;
            v2581->f0xf00_64 = (uint64_t)v2585;
            v2584 = v2581->f0xf08_16;
            v2563 = (void *)local_848;
            v2384 = (void *)local_840;
        }
        v2581->f0xf08_16 = v2584 + 1;
        *(uint64_u *)(((char *)(v2585)) + ((uint64_t)(uint16_t)v2584 << 3)) = v2579;
        v2580->f0xf6_8 = 1;
    }
    v2586 = local_6d8;
    if (v2586 != 0) {
        v2587 = ((struct s_141f45850_1052 *)(*(ptr_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)v2563 - 1) << 3))));
        v2588 = (struct s_141f45850_1054 *)sub_144f2e340(((void *)(*(uint64_u *)(v2587->f0x80_64 + 32))), v2587->f0x88_32);
        v2589 = v2588->f0xf08_16;
        v2590 = (void *)v2588->f0xf00_64;
        if (v2589 != v2588->f0xf0a_16) {
            v2591 = v2589;
            v2592 = v2590;
        } else {
            v2592 = (void *)sub_144d9c140(8, ((uint64_t)v2589 << 3) + 32);
            if (v2589 != 0) {
                memcpy(v2592, v2590, (uint32_t)v2589 << 3);
            }
            if (v2590 != NULL) {
                sub_144d9c130(((uint64_t)(v2590)));
            }
            v2588->f0xf0a_16 = v2589 + 4;
            v2588->f0xf00_64 = (uint64_t)v2592;
            v2591 = v2588->f0xf08_16;
            v2563 = (void *)local_848;
            v2384 = (void *)local_840;
        }
        v2588->f0xf08_16 = v2591 + 1;
        *(uint64_u *)(((char *)(v2592)) + ((uint64_t)(uint16_t)v2591 << 3)) = v2586;
        v2587->f0xf6_8 = 1;
    }
    sub_143fb5c40(((struct s_141f128f0_407 *)(sub_145d99550(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(257);
    sub_1412ec180(257, 0, 0);
    v2593 = ((struct s_141f45850_1055 *)(*(ptr_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)v2563 - 1) << 3))));
    v2594 = (struct s_141f45850_1056 *)v2593->f0x80_64;
    *(ptr_u *)&local_831[41] = v2593;
    v2595 = (struct s_141f45850_1057 *)sub_144f2e340(((void *)(v2594->f0x20_64)), v2593->f0x88_32);
    v2596 = v2595->f0xf08_16;
    v2597 = (void *)v2595->f0xf00_64;
    if (v2596 != v2595->f0xf0a_16) {
        v2598 = v2596;
        v2599 = v2597;
    } else {
        v2599 = (void *)sub_144d9c140(8, ((uint64_t)v2596 << 3) + 32);
        if (v2596 != 0) {
            memcpy(v2599, v2597, (uint32_t)v2596 << 3);
        }
        if (v2597 != NULL) {
            sub_144d9c130(((uint64_t)(v2597)));
        }
        v2595->f0xf0a_16 = v2596 + 4;
        v2595->f0xf00_64 = (uint64_t)v2599;
        v2598 = v2595->f0xf08_16;
    }
    v2600 = *(uint64_u *)&local_831[65];
    v2595->f0xf08_16 = v2598 + 1;
    *(uint64_u *)(((char *)(v2599)) + ((uint64_t)(uint16_t)v2598 << 3)) = v2600;
    *(uint8_t *)(*(uint64_u *)&local_831[41] + 246) = 1;
    sub_143fb5c50(((struct s_141f128f0_407 *)(sub_145b4ac50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(213);
    sub_1412ec180(213, 0, 0);
    v2601 = ((struct s_141f45850_1059 *)(*(ptr_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)v2563 - 1) << 3))));
    v2602 = (struct s_141f45850_1061 *)sub_144f2e340(((void *)(*(uint64_u *)(v2601->f0x80_64 + 32))), v2601->f0x88_32);
    v2603 = v2602->f0xf08_16;
    v2604 = (void *)v2602->f0xf00_64;
    if (v2603 != v2602->f0xf0a_16) {
        v2605 = v2603;
        v2606 = v2604;
    } else {
        v2606 = (void *)sub_144d9c140(8, ((uint64_t)v2603 << 3) + 32);
        if (v2603 != 0) {
            memcpy(v2606, v2604, (uint32_t)v2603 << 3);
        }
        if (v2604 != NULL) {
            sub_144d9c130(((uint64_t)(v2604)));
        }
        v2602->f0xf0a_16 = v2603 + 4;
        v2602->f0xf00_64 = (uint64_t)v2606;
        v2605 = v2602->f0xf08_16;
        v2563 = (void *)local_848;
    }
    v2607 = *(uint64_u *)&local_831[121];
    v2602->f0xf08_16 = v2605 + 1;
    *(uint64_u *)(((char *)(v2606)) + ((uint64_t)(uint16_t)v2605 << 3)) = v2607;
    v2601->f0xf6_8 = 1;
    sub_143fb5c60(((struct s_141f128f0_407 *)(sub_145b4ab30(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(290);
    sub_1412ec180(290, 0, 0);
    v2608 = ((struct s_141f45850_1062 *)(*(ptr_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)v2563 - 1) << 3))));
    v2609 = (struct s_141f45850_1064 *)sub_144f2e340(((void *)(*(uint64_u *)(v2608->f0x80_64 + 32))), v2608->f0x88_32);
    v2610 = v2609->f0xf08_16;
    v2611 = (void *)v2609->f0xf00_64;
    if (v2610 != v2609->f0xf0a_16) {
        v2612 = v2610;
        v2613 = v2611;
    } else {
        v2613 = (void *)sub_144d9c140(8, ((uint64_t)v2610 << 3) + 32);
        if (v2610 != 0) {
            memcpy(v2613, v2611, (uint32_t)v2610 << 3);
        }
        if (v2611 != NULL) {
            sub_144d9c130(((uint64_t)(v2611)));
        }
        v2609->f0xf0a_16 = v2610 + 4;
        v2609->f0xf00_64 = (uint64_t)v2613;
        v2612 = v2609->f0xf08_16;
        v2563 = (void *)local_848;
    }
    v2614 = *(uint64_u *)&local_831[49];
    v2609->f0xf08_16 = v2612 + 1;
    *(uint64_u *)(((char *)(v2613)) + ((uint64_t)(uint16_t)v2612 << 3)) = v2614;
    v2608->f0xf6_8 = 1;
    sub_143fb5c70(((struct s_141f128f0_407 *)(sub_145bc49b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(272);
    sub_1412ec180(272, 0, 0);
    v2615 = ((struct s_141f45850_1065 *)(*(ptr_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)v2563 - 1) << 3))));
    v2616 = (struct s_141f45850_1067 *)sub_144f2e340(((void *)(*(uint64_u *)(v2615->f0x80_64 + 32))), v2615->f0x88_32);
    v2617 = v2616->f0xf08_16;
    v2618 = (void *)v2616->f0xf00_64;
    if (v2617 != v2616->f0xf0a_16) {
        v2619 = v2617;
        v2620 = v2618;
    } else {
        v2620 = (void *)sub_144d9c140(8, ((uint64_t)v2617 << 3) + 32);
        if (v2617 != 0) {
            memcpy(v2620, v2618, (uint32_t)v2617 << 3);
        }
        if (v2618 != NULL) {
            sub_144d9c130(((uint64_t)(v2618)));
        }
        v2616->f0xf0a_16 = v2617 + 4;
        v2616->f0xf00_64 = (uint64_t)v2620;
        v2619 = v2616->f0xf08_16;
        v2563 = (void *)local_848;
    }
    v2621 = *(uint64_u *)&local_831[9];
    v2616->f0xf08_16 = v2619 + 1;
    *(uint64_u *)(((char *)(v2620)) + ((uint64_t)(uint16_t)v2619 << 3)) = v2621;
    v2615->f0xf6_8 = 1;
    sub_143fb5c80(((struct s_141f128f0_407 *)(sub_145d99040(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(270);
    sub_1412ec180(270, 0, 0);
    v2622 = ((struct s_141f45850_1068 *)(*(ptr_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)v2563 - 1) << 3))));
    v2623 = (struct s_141f45850_1070 *)sub_144f2e340(((void *)(*(uint64_u *)(v2622->f0x80_64 + 32))), v2622->f0x88_32);
    v2624 = v2623->f0xf08_16;
    v2625 = (void *)v2623->f0xf00_64;
    if (v2624 != v2623->f0xf0a_16) {
        v2626 = v2624;
        v2627 = v2625;
    } else {
        v2627 = (void *)sub_144d9c140(8, ((uint64_t)v2624 << 3) + 32);
        if (v2624 != 0) {
            memcpy(v2627, v2625, (uint32_t)v2624 << 3);
        }
        if (v2625 != NULL) {
            sub_144d9c130(((uint64_t)(v2625)));
        }
        v2623->f0xf0a_16 = v2624 + 4;
        v2623->f0xf00_64 = (uint64_t)v2627;
        v2626 = v2623->f0xf08_16;
        v2563 = (void *)local_848;
    }
    v2628 = *(uint64_u *)&local_831[9];
    v2623->f0xf08_16 = v2626 + 1;
    *(uint64_u *)(((char *)(v2627)) + ((uint64_t)(uint16_t)v2626 << 3)) = v2628;
    v2622->f0xf6_8 = 1;
    sub_143fb5c90(((struct s_141f128f0_407 *)(sub_145d99040(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(270);
    sub_1412ec180(270, 0, 0);
    v2629 = *(uint32_u *)v2563;
    v2630 = ((struct s_141f45850_1071 *)(*(ptr_u *)(*(uint64_u *)v2384 + ((uint64_t)(v2629 - 1) << 3))));
    v2631 = (struct s_141f45850_1072 *)v2630->f0x80_64;
    *(ptr_u *)&local_7b0[16] = v2630;
    v2632 = (struct s_141f45850_1073 *)sub_144f2e340(((void *)(v2631->f0x20_64)), v2630->f0x88_32);
    v2633 = v2632->f0xf08_16;
    v2634 = (void *)v2632->f0xf00_64;
    if (v2633 != v2632->f0xf0a_16) {
        v2635 = v2633;
        v2636 = v2634;
        v2637 = v2629;
    } else {
        v2636 = (void *)sub_144d9c140(8, ((uint64_t)v2633 << 3) + 32);
        if (v2633 != 0) {
            memcpy(v2636, v2634, (uint32_t)v2633 << 3);
        }
        if (v2634 != NULL) {
            sub_144d9c130(((uint64_t)(v2634)));
        }
        v2632->f0xf0a_16 = v2633 + 4;
        v2632->f0xf00_64 = (uint64_t)v2636;
        v2635 = v2632->f0xf08_16;
        v2637 = *(uint32_u *)v2563;
    }
    v2638 = *(uint64_u *)&local_7b0[80];
    v2632->f0xf08_16 = v2635 + 1;
    *(uint64_u *)(((char *)(v2636)) + ((uint64_t)(uint16_t)v2635 << 3)) = v2638;
    *(uint8_t *)(*(uint64_u *)&local_7b0[16] + 246) = 1;
    v2639 = *(uint64_u *)local_7b0;
    if (v2639 != 0) {
        v2640 = ((struct s_141f45850_1075 *)(*(ptr_u *)(*(uint64_u *)v2384 + ((uint64_t)(uint32_t)(v2637 - 1) << 3))));
        v2641 = (struct s_141f45850_1077 *)sub_144f2e340(((void *)(*(uint64_u *)(v2640->f0x80_64 + 32))), v2640->f0x88_32);
        v2642 = v2641->f0xf08_16;
        v2643 = (void *)v2641->f0xf00_64;
        if (v2642 != v2641->f0xf0a_16) {
            v2644 = v2642;
            v2645 = v2643;
        } else {
            v2645 = (void *)sub_144d9c140(8, ((uint64_t)v2642 << 3) + 32);
            if (v2642 != 0) {
                memcpy(v2645, v2643, (uint32_t)v2642 << 3);
            }
            if (v2643 != NULL) {
                sub_144d9c130(((uint64_t)(v2643)));
            }
            v2641->f0xf0a_16 = v2642 + 4;
            v2641->f0xf00_64 = (uint64_t)v2645;
            v2644 = v2641->f0xf08_16;
            v2637 = *(uint32_u *)v2563;
        }
        v2641->f0xf08_16 = v2644 + 1;
        v2384 = (void *)local_840;
        *(uint64_u *)(((char *)(v2645)) + ((uint64_t)(uint16_t)v2644 << 3)) = v2639;
        v2640->f0xf6_8 = 1;
    }
    v2646 = (uint32_t)v2637 - 1;
    v2647 = ((struct s_141f45850_1078 *)(*(ptr_u *)(*(uint64_u *)v2384 + (v2646 << 3))));
    v2648 = (struct s_141f45850_1080 *)sub_144f2e340(((void *)(*(uint64_u *)(v2647->f0x80_64 + 32))), v2647->f0x88_32);
    v2649 = v2648->f0xf08_16;
    v2650 = (void *)v2648->f0xf00_64;
    if (v2649 != v2648->f0xf0a_16) {
        v2651 = v2649;
        v2652 = v2650;
    } else {
        v2652 = (void *)sub_144d9c140(8, ((uint64_t)v2649 << 3) + 32);
        if (v2649 != 0) {
            memcpy(v2652, v2650, (uint32_t)v2649 << 3);
        }
        if (v2650 != NULL) {
            sub_144d9c130(((uint64_t)(v2650)));
        }
        v2648->f0xf0a_16 = v2649 + 4;
        v2648->f0xf00_64 = (uint64_t)v2652;
        v2651 = v2648->f0xf08_16;
        v2646 = *(uint32_u *)v2563 - 1;
    }
    v2653 = *(uint64_u *)&local_831[65];
    v2648->f0xf08_16 = v2651 + 1;
    *(uint64_u *)(((char *)(v2652)) + ((uint64_t)(uint16_t)v2651 << 3)) = v2653;
    v2647->f0xf6_8 = 1;
    v2654 = *(uint64_u *)(*(uint64_u *)v2384 + (v2646 << 3)) + 216;
    *(uint32_u *)v2654 = *(uint32_u *)v2654 | 0x400;
    sub_143fb5ca0(((struct s_141f128f0_407 *)(sub_145d99550(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(257);
    sub_1412ec180(257, 1, 0);
    v2655 = ((struct s_141f45850_1082 *)(*(ptr_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)v2563 - 1) << 3))));
    v2656 = (struct s_141f45850_1084 *)sub_144f2e340(((void *)(*(uint64_u *)(v2655->f0x80_64 + 32))), v2655->f0x88_32);
    v2657 = v2656->f0xf08_16;
    v2658 = (void *)v2656->f0xf00_64;
    if (v2657 != v2656->f0xf0a_16) {
        v2659 = v2657;
        v2660 = v2658;
    } else {
        v2660 = (void *)sub_144d9c140(8, ((uint64_t)v2657 << 3) + 32);
        if (v2657 != 0) {
            memcpy(v2660, v2658, (uint32_t)v2657 << 3);
        }
        if (v2658 != NULL) {
            sub_144d9c130(((uint64_t)(v2658)));
        }
        v2656->f0xf0a_16 = v2657 + 4;
        v2656->f0xf00_64 = (uint64_t)v2660;
        v2659 = v2656->f0xf08_16;
    }
    v2661 = *(uint64_u *)&local_831[9];
    v2656->f0xf08_16 = v2659 + 1;
    v2662 = *(ptr_u *)&local_831[25];
    *(uint64_u *)(((char *)(v2660)) + ((uint64_t)(uint16_t)v2659 << 3)) = v2661;
    v2655->f0xf6_8 = 1;
    v2663 = *(ptr_u *)&local_831[17];
    v2664 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(*(uint64_u *)v2663 + ((uint64_t)(*(uint32_u *)v2662 - 1) << 3))));
    v2665 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2666 = (struct s_141f45850_1086 *)sub_145dddb00(v2665, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v2665)) + 2152)));
    v2667 = v2664->f0x98_32;
    v2664->f0x98_32 = v2667 + 1;
    v2668 = ((char *)((void *)v2664)) + ((int64_t)v2667 << 4);
    *(ptr_u *)(((char *)(v2668)) + 80) = v2666;
    *(ptr_u *)(((char *)(v2668)) + 72) = (void *)sub_143f6a340;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2666->f0x18_64)), ((struct class_1461fd800 *)(v2664)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2666)) + 40)), ((struct class_1461fd800 *)(v2664)));
    v2669 = ((struct s_140147100_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2670 = ((struct s_141f128f0_412 *)(*(ptr_u *)(*(uint64_u *)v2663 + ((uint64_t)(*(uint32_u *)v2662 - 1) << 3))));
    v2671 = v2670->f0x98_32;
    v2670->f0x98_32 = v2671 + 1;
    v2672 = ((char *)((void *)v2670)) + ((int64_t)v2671 << 4);
    *(ptr_u *)(((char *)(v2672)) + 80) = ((char *)((void *)v2669)) + 136;
    *(ptr_u *)(((char *)(v2672)) + 72) = (void *)sub_143f6a340;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2669->f0xa0_64)), ((struct class_1461fd800 *)(v2670)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2669)) + 176)), ((struct class_1461fd800 *)(v2670)));
    sub_143fb5cb0(((struct s_141f128f0_407 *)(sub_145ddf020(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(231);
    sub_1412ec180(231, 1, 0);
    v2673 = ((struct s_141f45850_1089 *)(*(ptr_u *)(*(uint64_u *)v2384 + ((uint64_t)(*(uint32_u *)v2563 - 1) << 3))));
    v2674 = (struct s_141f45850_1090 *)v2673->f0x80_64;
    *(ptr_u *)&local_7b0[72] = v2673;
    v2675 = (struct s_141f45850_1091 *)sub_144f2e340(((void *)(v2674->f0x20_64)), v2673->f0x88_32);
    v2676 = v2675->f0xf08_16;
    v2677 = (void *)v2675->f0xf00_64;
    if (v2676 != v2675->f0xf0a_16) {
        v2678 = v2676;
        v2679 = v2677;
    } else {
        v2679 = (void *)sub_144d9c140(8, ((uint64_t)v2676 << 3) + 32);
        if (v2676 != 0) {
            memcpy(v2679, v2677, (uint32_t)v2676 << 3);
        }
        if (v2677 != NULL) {
            sub_144d9c130(((uint64_t)(v2677)));
        }
        v2675->f0xf0a_16 = v2676 + 4;
        v2675->f0xf00_64 = (uint64_t)v2679;
        v2678 = v2675->f0xf08_16;
    }
    v2680 = *(uint64_u *)&local_831[9];
    v2675->f0xf08_16 = v2678 + 1;
    v2681 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    *(uint64_u *)(((char *)(v2679)) + ((uint64_t)(uint16_t)v2678 << 3)) = v2680;
    *(uint8_t *)(*(uint64_u *)&local_7b0[72] + 246) = 1;
    v2682 = ((struct s_141f45850_1093 *)(*(ptr_u *)(v2681->f0x2b0_64 + ((uint64_t)(v2681->f0x2ac_32 - 1) << 3))));
    v2683 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2684 = (struct s_141f45850_1094 *)sub_145ab5490(v2683, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v2683)) + 2152)));
    v2685 = v2682->f0x98_32;
    v2682->f0x98_32 = v2685 + 1;
    v2686 = ((char *)((void *)v2682)) + ((int64_t)v2685 << 4);
    *(ptr_u *)(((char *)(v2686)) + 80) = v2684;
    *(ptr_u *)(((char *)(v2686)) + 72) = (void *)sub_143fb5780;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2684->f0x18_64)), ((struct class_1461fd800 *)(v2682)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2684)) + 40)), ((struct class_1461fd800 *)(v2682)));
    v2687 = ((struct s_141f45850_1095 *)(*(ptr_u *)&g_14a9b3db0));
    v2688 = ((struct s_141f128f0_370 *)(*(ptr_u *)(v2681->f0x2b0_64 + ((uint64_t)(v2681->f0x2ac_32 - 1) << 3))));
    v2689 = v2688->f0x98_32;
    v2688->f0x98_32 = v2689 + 1;
    v2690 = ((char *)((void *)v2688)) + ((int64_t)v2689 << 4);
    *(ptr_u *)(((char *)(v2690)) + 80) = ((char *)((void *)v2687)) + 192;
    *(ptr_u *)(((char *)(v2690)) + 72) = (void *)sub_143fb5780;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2687->f0xd8_64)), ((struct class_1461fd800 *)(v2688)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2687)) + 232)), ((struct class_1461fd800 *)(v2688)));
    sub_1412ec180(82, 1, 1);
    sub_143f69dc0(v2681, 93);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v2681->f0x2b0_64 + ((uint64_t)(v2681->f0x2ac_32 - 1) << 3)))), 500);
    *(uint8_t *)(*(uint64_u *)(v2681->f0x2b0_64 + ((uint64_t)(v2681->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_143fb5cc0(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145ddf020)(*(uint64_u *)&g_14a9b3db0, 244))));
    sub_141c864b0();
    sub_1412ec470(231);
    sub_1412ec180(231, 1, 0);
    v2691 = ((struct s_141f45850_1098 *)(*(ptr_u *)(v2681->f0x40_64 + ((uint64_t)(v2681->f0x3c_32 - 1) << 3))));
    v2692 = (struct s_141f45850_1100 *)sub_144f2e340(((void *)(*(uint64_u *)(v2691->f0x80_64 + 32))), v2691->f0x88_32);
    v2693 = v2692->f0xf08_16;
    v2694 = (void *)v2692->f0xf00_64;
    if (v2693 != v2692->f0xf0a_16) {
        v2695 = v2693;
        v2696 = v2694;
    } else {
        v2696 = (void *)sub_144d9c140(8, ((uint64_t)v2693 << 3) + 32);
        if (v2693 != 0) {
            memcpy(v2696, v2694, (uint32_t)v2693 << 3);
        }
        if (v2694 != NULL) {
            sub_144d9c130(((uint64_t)(v2694)));
        }
        v2692->f0xf0a_16 = v2693 + 4;
        v2692->f0xf00_64 = (uint64_t)v2696;
        v2695 = v2692->f0xf08_16;
    }
    v2697 = *(uint64_u *)&local_831[9];
    v2692->f0xf08_16 = v2695 + 1;
    *(uint64_u *)(((char *)(v2696)) + ((uint64_t)(uint16_t)v2695 << 3)) = v2697;
    v2691->f0xf6_8 = 1;
    v2698 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2699 = ((struct s_141f128f0_383 *)(*(ptr_u *)(v2698->f0x2b0_64 + ((uint64_t)(v2698->f0x2ac_32 - 1) << 3))));
    v2700 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2701 = (struct s_141f45850_1102 *)sub_145ab5490(v2700, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v2700)) + 2152)));
    v2702 = v2699->f0x98_32;
    v2699->f0x98_32 = v2702 + 1;
    v2703 = ((char *)((void *)v2699)) + ((int64_t)v2702 << 4);
    *(ptr_u *)(((char *)(v2703)) + 80) = v2701;
    *(ptr_u *)(((char *)(v2703)) + 72) = (void *)sub_143fb5780;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2701->f0x18_64)), ((struct class_1461fd800 *)(v2699)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2701)) + 40)), ((struct class_1461fd800 *)(v2699)));
    v2704 = ((struct s_141f45850_1103 *)(*(ptr_u *)&g_14a9b3db0));
    v2705 = ((struct s_141f128f0_383 *)(*(ptr_u *)(v2698->f0x2b0_64 + ((uint64_t)(v2698->f0x2ac_32 - 1) << 3))));
    v2706 = v2705->f0x98_32;
    v2705->f0x98_32 = v2706 + 1;
    v2707 = ((char *)((void *)v2705)) + ((int64_t)v2706 << 4);
    *(ptr_u *)(((char *)(v2707)) + 80) = ((char *)((void *)v2704)) + 192;
    *(ptr_u *)(((char *)(v2707)) + 72) = (void *)sub_143fb5780;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2704->f0xd8_64)), ((struct class_1461fd800 *)(v2705)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2704)) + 232)), ((struct class_1461fd800 *)(v2705)));
    sub_1412ec180(116, 1, 1);
    v2708 = *(uint64_u *)(v2698->f0x40_64 + ((uint64_t)(v2698->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2708 = *(uint32_u *)v2708 | 0x400;
    sub_143f69dc0(v2698, 94);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v2698->f0x2b0_64 + ((uint64_t)(v2698->f0x2ac_32 - 1) << 3)))), 500);
    *(uint8_t *)(*(uint64_u *)(v2698->f0x2b0_64 + ((uint64_t)(v2698->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_143fb5cd0(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145d99550)(*(uint64_u *)&g_14a9b3db0, 244))));
    sub_141c864b0();
    sub_1412ec470(257);
    sub_1412ec180(257, 1, 0);
    v2709 = v2698->f0x3c_32 - 1;
    v2710 = ((struct s_141f45850_1107 *)(*(ptr_u *)(v2698->f0x40_64 + (v2709 << 3))));
    v2711 = (struct s_141f45850_1109 *)sub_144f2e340(((void *)(*(uint64_u *)(v2710->f0x80_64 + 32))), v2710->f0x88_32);
    v2712 = v2711->f0xf08_16;
    v2713 = (void *)v2711->f0xf00_64;
    if (v2712 != v2711->f0xf0a_16) {
        v2714 = v2712;
        v2715 = v2713;
    } else {
        v2715 = (void *)sub_144d9c140(8, ((uint64_t)v2712 << 3) + 32);
        if (v2712 != 0) {
            memcpy(v2715, v2713, (uint32_t)v2712 << 3);
        }
        if (v2713 != NULL) {
            sub_144d9c130(((uint64_t)(v2713)));
        }
        v2711->f0xf0a_16 = v2712 + 4;
        v2711->f0xf00_64 = (uint64_t)v2715;
        v2714 = v2711->f0xf08_16;
        v2709 = *(uint32_u *)v2563 - 1;
    }
    v2716 = *(uint64_u *)&local_831[9];
    v2711->f0xf08_16 = v2714 + 1;
    *(uint64_u *)(((char *)(v2715)) + ((uint64_t)(uint16_t)v2714 << 3)) = v2716;
    v2710->f0xf6_8 = 1;
    v2717 = ((struct s_141f45850_1110 *)(*(ptr_u *)(*(uint64_u *)v2384 + (v2709 << 3))));
    v2718 = (struct s_141f45850_1112 *)sub_144f2e340(((void *)(*(uint64_u *)(v2717->f0x80_64 + 32))), v2717->f0x88_32);
    v2719 = v2718->f0xf08_16;
    v2720 = (void *)v2718->f0xf00_64;
    if (v2719 != v2718->f0xf0a_16) {
        v2721 = v2719;
        v2722 = v2720;
    } else {
        v2722 = (void *)sub_144d9c140(8, ((uint64_t)v2719 << 3) + 32);
        if (v2719 != 0) {
            memcpy(v2722, v2720, (uint32_t)v2719 << 3);
        }
        if (v2720 != NULL) {
            sub_144d9c130(((uint64_t)(v2720)));
        }
        v2718->f0xf0a_16 = v2719 + 4;
        v2718->f0xf00_64 = (uint64_t)v2722;
        v2721 = v2718->f0xf08_16;
    }
    v2723 = *(uint64_u *)&local_831[41];
    v2724 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2718->f0xf08_16 = v2721 + 1;
    *(uint64_u *)(((char *)(v2722)) + ((uint64_t)(uint16_t)v2721 << 3)) = v2723;
    v2717->f0xf6_8 = 1;
    sub_143f69dc0(v2724, 159);
    v2725 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v2724->f0x2b0_64 + ((uint64_t)(v2724->f0x2ac_32 - 1) << 3))));
    v2726 = ((char *)((void *)v2725)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2726)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2725->f0x160_64)), ((struct class_1461fd800 *)(v2726)));
    v2725->f0x197_8 = 1;
    v2725->f0x195_8 = 0;
    v2727 = ((struct s_141f45850_1114 *)(*(ptr_u *)(v2724->f0x2b0_64 + ((uint64_t)(v2724->f0x2ac_32 - 1) << 3))));
    v2728 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2729 = (struct s_141f45850_1115 *)sub_145dddb00(v2728, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v2728)) + 2152)));
    v2730 = v2727->f0x98_32;
    v2727->f0x98_32 = v2730 + 1;
    v2731 = ((char *)((void *)v2727)) + ((int64_t)v2730 << 4);
    *(ptr_u *)(((char *)(v2731)) + 80) = v2729;
    *(ptr_u *)(((char *)(v2731)) + 72) = (void *)sub_143f6a340;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2729->f0x18_64)), ((struct class_1461fd800 *)(v2727)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2729)) + 40)), ((struct class_1461fd800 *)(v2727)));
    v2732 = ((struct s_141f45850_1116 *)(*(ptr_u *)&g_14a9b3db0));
    v2733 = ((struct s_141f45850_481 *)(*(ptr_u *)(v2724->f0x2b0_64 + ((uint64_t)(v2724->f0x2ac_32 - 1) << 3))));
    v2734 = v2733->f0x98_32;
    v2733->f0x98_32 = v2734 + 1;
    v2735 = ((char *)((void *)v2733)) + ((int64_t)v2734 << 4);
    *(ptr_u *)(((char *)(v2735)) + 80) = ((char *)((void *)v2732)) + 136;
    *(ptr_u *)(((char *)(v2735)) + 72) = (void *)sub_143f6a340;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2732->f0xa0_64)), ((struct class_1461fd800 *)(v2733)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2732)) + 176)), ((struct class_1461fd800 *)(v2733)));
    v2736 = *(uint64_u *)(v2724->f0x40_64 + ((uint64_t)(v2724->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2736 = *(uint32_u *)v2736 | 0x400;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v2724->f0x2b0_64 + ((uint64_t)(v2724->f0x2ac_32 - 1) << 3)))), 350);
    sub_143fb5ce0(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145d99550)(*(uint64_u *)&g_14a9b3db0, 94))));
    sub_141c864b0();
    sub_1412ec470(257);
    sub_1412ec180(257, 1, 0);
    v2737 = ((struct s_141f45850_1119 *)(*(ptr_u *)(v2724->f0x40_64 + ((uint64_t)(v2724->f0x3c_32 - 1) << 3))));
    v2738 = (struct s_141f45850_1121 *)sub_144f2e340(((void *)(*(uint64_u *)(v2737->f0x80_64 + 32))), v2737->f0x88_32);
    v2739 = v2738->f0xf08_16;
    v2740 = (void *)v2738->f0xf00_64;
    if (v2739 != v2738->f0xf0a_16) {
        v2741 = v2739;
        v2742 = v2740;
    } else {
        v2742 = (void *)sub_144d9c140(8, ((uint64_t)v2739 << 3) + 32);
        if (v2739 != 0) {
            memcpy(v2742, v2740, (uint32_t)v2739 << 3);
        }
        if (v2740 != NULL) {
            sub_144d9c130(((uint64_t)(v2740)));
        }
        v2738->f0xf0a_16 = v2739 + 4;
        v2738->f0xf00_64 = (uint64_t)v2742;
        v2741 = v2738->f0xf08_16;
    }
    v2738->f0xf08_16 = v2741 + 1;
    v2743 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    *(ptr_u *)(((char *)(v2742)) + ((uint64_t)(uint16_t)v2741 << 3)) = v2710;
    v2737->f0xf6_8 = 1;
    sub_143f69dc0(v2743, 160);
    v2744 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v2743->f0x2b0_64 + ((uint64_t)(v2743->f0x2ac_32 - 1) << 3))));
    v2745 = ((char *)((void *)v2744)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2745)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2744->f0x160_64)), ((struct class_1461fd800 *)(v2745)));
    v2744->f0x197_8 = 1;
    v2744->f0x195_8 = 0;
    v2746 = ((struct s_141f128f0_383 *)(*(ptr_u *)(v2743->f0x2b0_64 + ((uint64_t)(v2743->f0x2ac_32 - 1) << 3))));
    v2747 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2748 = (struct s_141f45850_1124 *)sub_145dddb00(v2747, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v2747)) + 2152)));
    v2749 = v2746->f0x98_32;
    v2746->f0x98_32 = v2749 + 1;
    v2750 = ((char *)((void *)v2746)) + ((int64_t)v2749 << 4);
    *(ptr_u *)(((char *)(v2750)) + 80) = v2748;
    *(ptr_u *)(((char *)(v2750)) + 72) = (void *)sub_143f6a340;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2748->f0x18_64)), ((struct class_1461fd800 *)(v2746)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2748)) + 40)), ((struct class_1461fd800 *)(v2746)));
    v2751 = ((struct s_141f45850_1125 *)(*(ptr_u *)&g_14a9b3db0));
    v2752 = ((struct s_141f128f0_383 *)(*(ptr_u *)(v2743->f0x2b0_64 + ((uint64_t)(v2743->f0x2ac_32 - 1) << 3))));
    v2753 = v2752->f0x98_32;
    v2752->f0x98_32 = v2753 + 1;
    v2754 = ((char *)((void *)v2752)) + ((int64_t)v2753 << 4);
    *(ptr_u *)(((char *)(v2754)) + 80) = ((char *)((void *)v2751)) + 136;
    *(ptr_u *)(((char *)(v2754)) + 72) = (void *)sub_143f6a340;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2751->f0xa0_64)), ((struct class_1461fd800 *)(v2752)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2751)) + 176)), ((struct class_1461fd800 *)(v2752)));
    v2755 = *(uint64_u *)&local_7b0[16];
    v2756 = *(uint64_u *)(v2743->f0x40_64 + ((uint64_t)(v2743->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2756 = *(uint32_u *)v2756 | 0x400;
    sub_145cf4ab0(v2755);
    sub_143fb5cf0(((struct s_14179e3c0_0 *)(sub_145b4a630(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(199);
    sub_1412ec180(199, 1, 0);
    v2757 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v2743->f0x2b0_64 + ((uint64_t)(v2743->f0x2ac_32 - 1) << 3))));
    v2758 = ((char *)((void *)v2757)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2758)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2757->f0x160_64)), ((struct class_1461fd800 *)(v2758)));
    v2757->f0x197_8 = 1;
    v2757->f0x195_8 = 0;
    sub_143f69dc0(v2743, 56);
    *(uint64_u *)&local_7b0[120] = *(uint64_u *)(v2743->f0x40_64 + ((uint64_t)(v2743->f0x3c_32 - 1) << 3));
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(40, 1, 1);
    v2759 = v2743->f0x3c_32 - 1;
    v2760 = ((struct s_141f45850_1129 *)(*(ptr_u *)(v2743->f0x40_64 + (v2759 << 3))));
    v2760->f0xd8_32 = v2760->f0xd8_32 | 0x400;
    v2761 = (struct s_141f45850_1131 *)sub_144f2e340(((void *)(*(uint64_u *)(v2760->f0x80_64 + 32))), v2760->f0x88_32);
    v2762 = v2761->f0xf08_16;
    v2763 = (void *)v2761->f0xf00_64;
    if (v2762 != v2761->f0xf0a_16) {
        v2764 = v2762;
        v2765 = v2763;
        v2766 = (void *)local_848;
    } else {
        v2765 = (void *)sub_144d9c140(8, ((uint64_t)v2762 << 3) + 32);
        v2766 = (void *)local_848;
        if (v2762 != 0) {
            memcpy(v2765, v2763, (uint32_t)v2762 << 3);
        }
        if (v2763 != NULL) {
            sub_144d9c130(((uint64_t)(v2763)));
        }
        v2761->f0xf0a_16 = v2762 + 4;
        v2761->f0xf00_64 = (uint64_t)v2765;
        v2764 = v2761->f0xf08_16;
        v2759 = *(uint32_u *)v2766 - 1;
    }
    v2767 = *(uint64_u *)&local_7b0[96];
    v2768 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2761->f0xf08_16 = v2764 + 1;
    *(uint64_u *)(((char *)(v2765)) + ((uint64_t)(uint16_t)v2764 << 3)) = v2767;
    v2760->f0xf6_8 = 1;
    v2769 = *(uint64_u *)(v2768->f0x40_64 + (v2759 << 3)) + 216;
    *(uint32_u *)v2769 = *(uint32_u *)v2769 | 0x2000000;
    sub_143fb5d00(((struct s_141f128f0_407 *)(sub_142096f80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 0, 0);
    v2770 = ((struct s_141f45850_481 *)(*(ptr_u *)(v2768->f0x2b0_64 + ((uint64_t)(v2768->f0x2ac_32 - 1) << 3))));
    v2771 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2772 = (struct s_141f45850_1134 *)sub_145b2bfd0(v2771, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v2771)) + 2152)));
    v2773 = v2770->f0x98_32;
    v2770->f0x98_32 = v2773 + 1;
    v2774 = ((char *)((void *)v2770)) + ((int64_t)v2773 << 4);
    *(ptr_u *)(((char *)(v2774)) + 80) = v2772;
    *(ptr_u *)(((char *)(v2774)) + 72) = (void *)sub_143fb5d10;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2772->f0x18_64)), ((struct class_1461fd800 *)(v2770)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2772)) + 40)), ((struct class_1461fd800 *)(v2770)));
    v2775 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(v2768->f0x2b0_64 + ((uint64_t)(v2768->f0x2ac_32 - 1) << 3))));
    v2776 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2777 = (struct s_141f45850_1136 *)sub_145b2bfd0(v2776, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v2776)) + 2232)));
    v2778 = v2775->f0x98_32;
    v2775->f0x98_32 = v2778 + 1;
    v2779 = ((char *)((void *)v2775)) + ((int64_t)v2778 << 4);
    *(ptr_u *)(((char *)(v2779)) + 80) = v2777;
    *(ptr_u *)(((char *)(v2779)) + 72) = (void *)sub_143fb5d10;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2777->f0x18_64)), ((struct class_1461fd800 *)(v2775)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2777)) + 40)), ((struct class_1461fd800 *)(v2775)));
    v2780 = *(uint64_u *)(v2768->f0x40_64 + ((uint64_t)(v2768->f0x3c_32 - 1) << 3));
    v2781 = ((struct s_141f45850_1137 *)(*(ptr_u *)(v2768->f0x2b0_64 + ((uint64_t)(v2768->f0x2ac_32 - 1) << 3))));
    v2782 = ((char *)((void *)v2781)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2782)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2781->f0x160_64)), ((struct class_1461fd800 *)(v2782)));
    v2781->f0x197_8 = 1;
    v2781->f0x195_8 = 0;
    sub_143f69dc0(v2768, 227);
    v2783 = ((struct s_141f45850_1138 *)(*(ptr_u *)(v2768->f0x40_64 + ((uint64_t)(v2768->f0x3c_32 - 1) << 3))));
    v2784 = (struct s_141f45850_1140 *)sub_144f2e340(((void *)(*(uint64_u *)(v2783->f0x80_64 + 32))), v2783->f0x88_32);
    v2785 = v2784->f0xf08_16;
    v2786 = (void *)v2784->f0xf00_64;
    if (v2785 != v2784->f0xf0a_16) {
        v2787 = v2785;
        v2788 = v2786;
    } else {
        v2788 = (void *)sub_144d9c140(8, ((uint64_t)v2785 << 3) + 32);
        if (v2785 != 0) {
            memcpy(v2788, v2786, (uint32_t)v2785 << 3);
        }
        if (v2786 != NULL) {
            sub_144d9c130(((uint64_t)(v2786)));
        }
        v2784->f0xf0a_16 = v2785 + 4;
        v2784->f0xf00_64 = (uint64_t)v2788;
        v2787 = v2784->f0xf08_16;
        v2766 = (void *)local_848;
    }
    v2789 = *(uint64_u *)&local_831[57];
    v2790 = (void *)local_840;
    v2791 = *(uint64_u *)&local_831[9];
    v2784->f0xf08_16 = v2787 + 1;
    *(uint64_u *)(((char *)(v2788)) + ((uint64_t)(uint16_t)v2787 << 3)) = v2791;
    v2783->f0xf6_8 = 1;
    if (v2789 != 0) {
        v2792 = ((struct s_141f45850_1141 *)(*(ptr_u *)(*(uint64_u *)v2790 + ((uint64_t)(*(uint32_u *)v2766 - 1) << 3))));
        v2793 = (struct s_141f45850_1143 *)sub_144f2e340(((void *)(*(uint64_u *)(v2792->f0x80_64 + 32))), v2792->f0x88_32);
        v2794 = v2793->f0xf08_16;
        v2795 = (void *)v2793->f0xf00_64;
        if (v2794 != v2793->f0xf0a_16) {
            v2796 = v2794;
            v2797 = v2795;
        } else {
            v2797 = (void *)sub_144d9c140(8, ((uint64_t)v2794 << 3) + 32);
            if (v2794 != 0) {
                memcpy(v2797, v2795, (uint32_t)v2794 << 3);
            }
            if (v2795 != NULL) {
                sub_144d9c130(((uint64_t)(v2795)));
            }
            v2793->f0xf0a_16 = v2794 + 4;
            v2793->f0xf00_64 = (uint64_t)v2797;
            v2796 = v2793->f0xf08_16;
            v2766 = (void *)local_848;
            v2790 = (void *)local_840;
        }
        v2798 = *(uint64_u *)&local_831[57];
        v2793->f0xf08_16 = v2796 + 1;
        *(uint64_u *)(((char *)(v2797)) + ((uint64_t)(uint16_t)v2796 << 3)) = v2798;
        v2792->f0xf6_8 = 1;
    }
    sub_143fb5d90(((struct s_141f128f0_407 *)(sub_142096f80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 0, 0);
    v2799 = *(ptr_u *)&local_831[25];
    v2800 = *(ptr_u *)&local_831[17];
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v2800 + ((uint64_t)(*(uint32_u *)v2799 - 1) << 3)))), 1000);
    v2801 = ((struct s_140183fc0_32 *)(*(ptr_u *)(*(uint64_u *)v2800 + ((uint64_t)(*(uint32_u *)v2799 - 1) << 3))));
    v2802 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2803 = (struct s_141f45850_1145 *)sub_145b2bfd0(v2802, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v2802)) + 2152)));
    v2804 = v2801->f0x98_32;
    v2801->f0x98_32 = v2804 + 1;
    v2805 = ((char *)((void *)v2801)) + ((int64_t)v2804 << 4);
    *(ptr_u *)(((char *)(v2805)) + 80) = v2803;
    *(ptr_u *)(((char *)(v2805)) + 72) = (void *)sub_143fb5d10;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2803->f0x18_64)), ((struct class_1461fd800 *)(v2801)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2803)) + 40)), ((struct class_1461fd800 *)(v2801)));
    v2806 = *(uint32_u *)v2766;
    v2807 = ((struct s_141f45850_1146 *)(*(ptr_u *)(*(uint64_u *)v2790 + ((uint64_t)(v2806 - 1) << 3))));
    v2808 = (struct s_141f45850_1148 *)sub_144f2e340(((void *)(*(uint64_u *)(v2807->f0x80_64 + 32))), v2807->f0x88_32);
    v2809 = v2808->f0xf08_16;
    v2810 = (void *)v2808->f0xf00_64;
    if (v2809 != v2808->f0xf0a_16) {
        v2811 = v2809;
        v2812 = v2810;
        v2813 = v2806;
    } else {
        v2812 = (void *)sub_144d9c140(8, ((uint64_t)v2809 << 3) + 32);
        if (v2809 != 0) {
            memcpy(v2812, v2810, (uint32_t)v2809 << 3);
        }
        if (v2810 != NULL) {
            sub_144d9c130(((uint64_t)(v2810)));
        }
        v2808->f0xf0a_16 = v2809 + 4;
        v2808->f0xf00_64 = (uint64_t)v2812;
        v2811 = v2808->f0xf08_16;
        v2813 = *(uint32_u *)v2766;
    }
    v2814 = *(uint64_u *)&local_831[9];
    v2808->f0xf08_16 = v2811 + 1;
    *(uint64_u *)(((char *)(v2812)) + ((uint64_t)(uint16_t)v2811 << 3)) = v2814;
    v2807->f0xf6_8 = 1;
    if (v2780 != 0) {
        v2815 = ((struct s_141f45850_1149 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v2813 - 1) << 3))));
        v2816 = (struct s_141f45850_1151 *)sub_144f2e340(((void *)(*(uint64_u *)(v2815->f0x80_64 + 32))), v2815->f0x88_32);
        v2817 = v2816->f0xf08_16;
        v2818 = (void *)v2816->f0xf00_64;
        if (v2817 != v2816->f0xf0a_16) {
            v2819 = v2817;
            v2820 = v2818;
        } else {
            v2820 = (void *)sub_144d9c140(8, ((uint64_t)v2817 << 3) + 32);
            if (v2817 != 0) {
                memcpy(v2820, v2818, (uint32_t)v2817 << 3);
            }
            if (v2818 != NULL) {
                sub_144d9c130(((uint64_t)(v2818)));
            }
            v2821 = (void *)local_848;
            v2816->f0xf0a_16 = v2817 + 4;
            v2816->f0xf00_64 = (uint64_t)v2820;
            v2819 = v2816->f0xf08_16;
            v2813 = *(uint32_u *)v2821;
        }
        v2816->f0xf08_16 = v2819 + 1;
        *(uint64_u *)(((char *)(v2820)) + ((uint64_t)(uint16_t)v2819 << 3)) = v2780;
        v2815->f0xf6_8 = 1;
    }
    v2822 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2823 = *(uint64_u *)(v2822->f0x40_64 + ((uint64_t)((uint32_t)v2813 - 1) << 3)) + 216;
    *(uint32_u *)v2823 = *(uint32_u *)v2823 | 0x400;
    sub_143fb5da0(((struct s_141f128f0_407 *)(sub_142096f80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v2822->f0x2b0_64 + ((uint64_t)(v2822->f0x2ac_32 - 1) << 3)))), 2000);
    v2824 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v2822->f0x2b0_64 + ((uint64_t)(v2822->f0x2ac_32 - 1) << 3))));
    v2825 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2826 = (struct s_141f45850_1154 *)sub_145b2bfd0(v2825, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v2825)) + 2152)));
    v2827 = v2824->f0x98_32;
    v2824->f0x98_32 = v2827 + 1;
    v2828 = ((char *)((void *)v2824)) + ((int64_t)v2827 << 4);
    *(ptr_u *)(((char *)(v2828)) + 80) = v2826;
    *(ptr_u *)(((char *)(v2828)) + 72) = (void *)sub_143fb5d10;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2826->f0x18_64)), ((struct class_1461fd800 *)(v2824)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2826)) + 40)), ((struct class_1461fd800 *)(v2824)));
    v2829 = ((struct s_141f45850_1155 *)(*(ptr_u *)(v2822->f0x2b0_64 + ((uint64_t)(v2822->f0x2ac_32 - 1) << 3))));
    v2830 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2831 = (struct s_141f45850_1156 *)sub_145b2bfd0(v2830, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v2830)) + 2232)));
    v2832 = v2829->f0x98_32;
    v2829->f0x98_32 = v2832 + 1;
    v2833 = ((char *)((void *)v2829)) + ((int64_t)v2832 << 4);
    *(ptr_u *)(((char *)(v2833)) + 80) = v2831;
    *(ptr_u *)(((char *)(v2833)) + 72) = (void *)sub_143fb5d10;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2831->f0x18_64)), ((struct class_1461fd800 *)(v2829)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2831)) + 40)), ((struct class_1461fd800 *)(v2829)));
    v2834 = (void *)v2822->f0x2b0_64;
    *(uint64_u *)&local_831[81] = *(uint64_u *)(v2822->f0x40_64 + ((uint64_t)(v2822->f0x3c_32 - 1) << 3));
    v2835 = ((struct s_141f45850_897 *)(*(ptr_u *)(((char *)(v2834)) + ((uint64_t)(v2822->f0x2ac_32 - 1) << 3))));
    v2836 = ((char *)((void *)v2835)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2836)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2835->f0x160_64)), ((struct class_1461fd800 *)(v2836)));
    v2835->f0x197_8 = 1;
    v2835->f0x195_8 = 0;
    sub_143f69dc0(v2822, 219);
    v2837 = v2822->f0x3c_32;
    v2838 = v2837 - 1;
    v2839 = ((struct s_141f45850_1158 *)(*(ptr_u *)(v2822->f0x40_64 + (v2838 << 3))));
    v2840 = (struct s_141f45850_1160 *)sub_144f2e340(((void *)(*(uint64_u *)(v2839->f0x80_64 + 32))), v2839->f0x88_32);
    v2841 = v2840->f0xf08_16;
    v2842 = (void *)v2840->f0xf00_64;
    if (v2841 != v2840->f0xf0a_16) {
        v2843 = v2841;
        v2844 = v2842;
        v2845 = v2837;
    } else {
        v2844 = (void *)sub_144d9c140(8, ((uint64_t)v2841 << 3) + 32);
        if (v2841 != 0) {
            memcpy(v2844, v2842, (uint32_t)v2841 << 3);
        }
        if (v2842 != NULL) {
            sub_144d9c130(((uint64_t)(v2842)));
        }
        v2846 = (void *)local_848;
        v2840->f0xf0a_16 = v2841 + 4;
        v2840->f0xf00_64 = (uint64_t)v2844;
        v2847 = *(uint32_u *)v2846;
        v2843 = v2840->f0xf08_16;
        v2838 = v2847 - 1;
        v2845 = v2847;
    }
    v2848 = *(uint64_u *)&local_831[9];
    v2840->f0xf08_16 = v2843 + 1;
    *(uint64_u *)(((char *)(v2844)) + ((uint64_t)(uint16_t)v2843 << 3)) = v2848;
    v2849 = (void *)local_840;
    v2839->f0xf6_8 = 1;
    v2850 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)v2849 + (v2838 << 3))));
    v2851 = (struct s_141f45850_1163 *)sub_144f2e340(((void *)(*(uint64_u *)(v2850->f0x80_64 + 32))), v2850->f0x88_32);
    v2852 = v2851->f0xf08_16;
    v2853 = (void *)v2851->f0xf00_64;
    if (v2852 != v2851->f0xf0a_16) {
        v2854 = v2852;
        v2855 = v2853;
        v2856 = (void *)local_848;
    } else {
        v2855 = (void *)sub_144d9c140(8, ((uint64_t)v2852 << 3) + 32);
        v2856 = (void *)local_848;
        if (v2852 != 0) {
            memcpy(v2855, v2853, (uint32_t)v2852 << 3);
        }
        if (v2853 != NULL) {
            sub_144d9c130(((uint64_t)(v2853)));
        }
        v2851->f0xf0a_16 = v2852 + 4;
        v2851->f0xf00_64 = (uint64_t)v2855;
        v2854 = v2851->f0xf08_16;
        v2845 = *(uint32_u *)v2856;
    }
    v2857 = *(uint64_u *)&local_831[57];
    v2858 = *(uint64_u *)&local_831[41];
    v2851->f0xf08_16 = v2854 + 1;
    *(uint64_u *)(((char *)(v2855)) + ((uint64_t)(uint16_t)v2854 << 3)) = v2858;
    v2850->f0xf6_8 = 1;
    if (v2857 != 0) {
        v2859 = ((struct s_141f45850_1164 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v2845 - 1) << 3))));
        v2860 = (struct s_141f45850_1166 *)sub_144f2e340(((void *)(*(uint64_u *)(v2859->f0x80_64 + 32))), v2859->f0x88_32);
        v2861 = v2860->f0xf08_16;
        v2862 = (void *)v2860->f0xf00_64;
        if (v2861 != v2860->f0xf0a_16) {
            v2863 = v2861;
            v2864 = v2862;
        } else {
            v2864 = (void *)sub_144d9c140(8, ((uint64_t)v2861 << 3) + 32);
            if (v2861 != 0) {
                memcpy(v2864, v2862, (uint32_t)v2861 << 3);
            }
            if (v2862 != NULL) {
                sub_144d9c130(((uint64_t)(v2862)));
            }
            v2860->f0xf0a_16 = v2861 + 4;
            v2860->f0xf00_64 = (uint64_t)v2864;
            v2863 = v2860->f0xf08_16;
            v2845 = *(uint32_u *)v2856;
        }
        v2865 = *(uint64_u *)&local_831[57];
        v2860->f0xf08_16 = v2863 + 1;
        *(uint64_u *)(((char *)(v2864)) + ((uint64_t)(uint16_t)v2863 << 3)) = v2865;
        v2859->f0xf6_8 = 1;
    }
    v2866 = ((struct s_141f45850_1167 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)((uint32_t)v2845 - 1) << 3))));
    v2867 = (struct s_141f45850_1169 *)sub_144f2e340(((void *)(*(uint64_u *)(v2866->f0x80_64 + 32))), v2866->f0x88_32);
    v2868 = v2867->f0xf08_16;
    v2869 = (void *)v2867->f0xf00_64;
    if (v2868 != v2867->f0xf0a_16) {
        v2870 = v2868;
        v2871 = v2869;
    } else {
        v2871 = (void *)sub_144d9c140(8, ((uint64_t)v2868 << 3) + 32);
        if (v2868 != 0) {
            memcpy(v2871, v2869, (uint32_t)v2868 << 3);
        }
        if (v2869 != NULL) {
            sub_144d9c130(((uint64_t)(v2869)));
        }
        v2867->f0xf0a_16 = v2868 + 4;
        v2867->f0xf00_64 = (uint64_t)v2871;
        v2870 = v2867->f0xf08_16;
    }
    v2867->f0xf08_16 = v2870 + 1;
    *(ptr_u *)(((char *)(v2871)) + ((uint64_t)(uint16_t)v2870 << 3)) = v2807;
    v2866->f0xf6_8 = 1;
    sub_1412ec180(88, 0, 1);
    v2872 = (void *)local_840;
    v2873 = *(uint64_u *)(*(uint64_u *)v2872 + ((uint64_t)(*(uint32_u *)v2856 - 1) << 3)) + 216;
    *(uint32_u *)v2873 = *(uint32_u *)v2873 | 0x400;
    *(ptr_u *)local_540 = local_831;
    *(ptr_u *)&local_540[8] = (void *)sub_143fb5db0;
    *(ptr_u *)&local_540[16] = (void *)sub_140004380;
    *(ptr_u *)&local_540[24] = (void *)sub_140004380;
    v2874 = (struct s_141c86590_16 *)sub_141c86590(local_540, 0x44714d15, 0);
    v2875 = ((struct s_141f45850_1171 *)(*(ptr_u *)(*(uint64_u *)v2872 + ((uint64_t)(*(uint32_u *)v2856 - 1) << 3))));
    v2876 = (struct s_141f45850_1173 *)sub_144f2e340(((void *)(*(uint64_u *)(v2875->f0x80_64 + 32))), v2875->f0x88_32);
    v2877 = v2876->f0xf08_16;
    v2878 = (void *)v2876->f0xf00_64;
    if (v2877 != v2876->f0xf0a_16) {
        v2879 = v2877;
        v2880 = v2878;
    } else {
        v2880 = (void *)sub_144d9c140(8, ((uint64_t)v2877 << 3) + 32);
        if (v2877 != 0) {
            memcpy(v2880, v2878, (uint32_t)v2877 << 3);
        }
        if (v2878 != NULL) {
            sub_144d9c130(((uint64_t)(v2878)));
        }
        v2876->f0xf0a_16 = v2877 + 4;
        v2876->f0xf00_64 = (uint64_t)v2880;
        v2879 = v2876->f0xf08_16;
    }
    v2881 = *(uint64_u *)&local_831[57];
    v2882 = *(uint64_u *)&local_831[9];
    v2876->f0xf08_16 = v2879 + 1;
    v2883 = (void *)local_840;
    *(uint64_u *)(((char *)(v2880)) + ((uint64_t)(uint16_t)v2879 << 3)) = v2882;
    v2875->f0xf6_8 = 1;
    if (v2881 != 0) {
        v2884 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)v2883 + ((uint64_t)(*(uint32_u *)v2856 - 1) << 3))));
        v2885 = (struct s_141f45850_1176 *)sub_144f2e340(((void *)(*(uint64_u *)(v2884->f0x80_64 + 32))), v2884->f0x88_32);
        v2886 = v2885->f0xf08_16;
        v2887 = (void *)v2885->f0xf00_64;
        if (v2886 != v2885->f0xf0a_16) {
            v2888 = v2886;
            v2889 = v2887;
        } else {
            v2889 = (void *)sub_144d9c140(8, ((uint64_t)v2886 << 3) + 32);
            if (v2886 != 0) {
                memcpy(v2889, v2887, (uint32_t)v2886 << 3);
            }
            if (v2887 != NULL) {
                sub_144d9c130(((uint64_t)(v2887)));
            }
            v2885->f0xf0a_16 = v2886 + 4;
            v2885->f0xf00_64 = (uint64_t)v2889;
            v2888 = v2885->f0xf08_16;
            v2883 = (void *)local_840;
        }
        v2890 = *(uint64_u *)&local_831[57];
        v2885->f0xf08_16 = v2888 + 1;
        *(uint64_u *)(((char *)(v2889)) + ((uint64_t)(uint16_t)v2888 << 3)) = v2890;
        v2884->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_831[81] != 0) {
        v2891 = ((struct s_141f45850_1177 *)(*(ptr_u *)(*(uint64_u *)v2883 + ((uint64_t)(*(uint32_u *)v2856 - 1) << 3))));
        v2892 = (struct s_141f45850_1179 *)sub_144f2e340(((void *)(*(uint64_u *)(v2891->f0x80_64 + 32))), v2891->f0x88_32);
        v2893 = v2892->f0xf08_16;
        v2894 = (void *)v2892->f0xf00_64;
        if (v2893 != v2892->f0xf0a_16) {
            v2895 = v2893;
            v2896 = v2894;
        } else {
            v2896 = (void *)sub_144d9c140(8, ((uint64_t)v2893 << 3) + 32);
            if (v2893 != 0) {
                memcpy(v2896, v2894, (uint32_t)v2893 << 3);
            }
            if (v2894 != NULL) {
                sub_144d9c130(((uint64_t)(v2894)));
            }
            v2892->f0xf0a_16 = v2893 + 4;
            v2892->f0xf00_64 = (uint64_t)v2896;
            v2895 = v2892->f0xf08_16;
            v2883 = (void *)local_840;
        }
        v2897 = *(uint64_u *)&local_831[81];
        v2892->f0xf08_16 = v2895 + 1;
        *(uint64_u *)(((char *)(v2896)) + ((uint64_t)(uint16_t)v2895 << 3)) = v2897;
        v2891->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_7b0[56] != 0) {
        v2898 = ((struct s_141f45850_1180 *)(*(ptr_u *)(*(uint64_u *)v2883 + ((uint64_t)(*(uint32_u *)v2856 - 1) << 3))));
        v2899 = (struct s_141f45850_1182 *)sub_144f2e340(((void *)(*(uint64_u *)(v2898->f0x80_64 + 32))), v2898->f0x88_32);
        v2900 = v2899->f0xf08_16;
        v2901 = (void *)v2899->f0xf00_64;
        if (v2900 != v2899->f0xf0a_16) {
            v2902 = v2900;
            v2903 = v2901;
        } else {
            v2903 = (void *)sub_144d9c140(8, ((uint64_t)v2900 << 3) + 32);
            if (v2900 != 0) {
                memcpy(v2903, v2901, (uint32_t)v2900 << 3);
            }
            if (v2901 != NULL) {
                sub_144d9c130(((uint64_t)(v2901)));
            }
            v2899->f0xf0a_16 = v2900 + 4;
            v2899->f0xf00_64 = (uint64_t)v2903;
            v2902 = v2899->f0xf08_16;
        }
        v2904 = *(uint64_u *)&local_7b0[56];
        v2899->f0xf08_16 = v2902 + 1;
        *(uint64_u *)(((char *)(v2903)) + ((uint64_t)(uint16_t)v2902 << 3)) = v2904;
        v2898->f0xf6_8 = 1;
    }
    sub_141c864b0();
    v2905 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2906 = *(uint64_u *)(v2905->f0x40_64 + ((uint64_t)(v2905->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2906 = *(uint32_u *)v2906 | 0x400;
    sub_143fb5df0(((struct s_141f128f0_407 *)(sub_142096f80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 0, 0);
    v2907 = ((struct s_140147100_32 *)(*(ptr_u *)(v2905->f0x2b0_64 + ((uint64_t)(v2905->f0x2ac_32 - 1) << 3))));
    v2908 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2909 = (struct s_141f45850_1185 *)sub_145b2bfd0(v2908, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v2908)) + 2152)));
    v2910 = v2907->f0x98_32;
    v2907->f0x98_32 = v2910 + 1;
    v2911 = ((char *)((void *)v2907)) + ((int64_t)v2910 << 4);
    *(ptr_u *)(((char *)(v2911)) + 80) = v2909;
    *(ptr_u *)(((char *)(v2911)) + 72) = (void *)sub_143fb5d10;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2909->f0x18_64)), ((struct class_1461fd800 *)(v2907)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2909)) + 40)), ((struct class_1461fd800 *)(v2907)));
    v2912 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v2905->f0x2b0_64 + ((uint64_t)(v2905->f0x2ac_32 - 1) << 3))));
    v2913 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2914 = (struct s_141f45850_1187 *)sub_145b2bfd0(v2913, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v2913)) + 2232)));
    v2915 = v2912->f0x98_32;
    v2912->f0x98_32 = v2915 + 1;
    v2916 = ((char *)((void *)v2912)) + ((int64_t)v2915 << 4);
    *(ptr_u *)(((char *)(v2916)) + 80) = v2914;
    *(ptr_u *)(((char *)(v2916)) + 72) = (void *)sub_143fb5d10;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2914->f0x18_64)), ((struct class_1461fd800 *)(v2912)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2914)) + 40)), ((struct class_1461fd800 *)(v2912)));
    v2917 = (void *)v2905->f0x2b0_64;
    *(uint64_u *)&local_831[113] = *(uint64_u *)(v2905->f0x40_64 + ((uint64_t)(v2905->f0x3c_32 - 1) << 3));
    v2918 = ((struct s_141f45850_1188 *)(*(ptr_u *)(((char *)(v2917)) + ((uint64_t)(v2905->f0x2ac_32 - 1) << 3))));
    v2919 = ((char *)((void *)v2918)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2919)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2918->f0x160_64)), ((struct class_1461fd800 *)(v2919)));
    v2918->f0x197_8 = 1;
    v2918->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(v2905->f0x2b0_64 + ((uint64_t)(v2905->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_143f69dc0(v2905, 224);
    v2920 = v2905->f0x3c_32;
    v2921 = v2920 - 1;
    v2922 = ((struct s_141f45850_1190 *)(*(ptr_u *)(v2905->f0x40_64 + (v2921 << 3))));
    v2923 = (struct s_141f45850_1192 *)sub_144f2e340(((void *)(*(uint64_u *)(v2922->f0x80_64 + 32))), v2922->f0x88_32);
    v2924 = v2923->f0xf08_16;
    v2925 = (void *)v2923->f0xf00_64;
    if (v2924 != v2923->f0xf0a_16) {
        v2926 = v2924;
        v2927 = v2925;
        v2928 = v2920;
    } else {
        v2927 = (void *)sub_144d9c140(8, ((uint64_t)v2924 << 3) + 32);
        if (v2924 != 0) {
            memcpy(v2927, v2925, (uint32_t)v2924 << 3);
        }
        if (v2925 != NULL) {
            sub_144d9c130(((uint64_t)(v2925)));
        }
        v2929 = (void *)local_848;
        v2923->f0xf0a_16 = v2924 + 4;
        v2923->f0xf00_64 = (uint64_t)v2927;
        v2930 = *(uint32_u *)v2929;
        v2926 = v2923->f0xf08_16;
        v2921 = v2930 - 1;
        v2928 = v2930;
    }
    v2931 = *(uint64_u *)&local_831[9];
    v2923->f0xf08_16 = v2926 + 1;
    *(uint64_u *)(((char *)(v2927)) + ((uint64_t)(uint16_t)v2926 << 3)) = v2931;
    v2932 = (void *)local_840;
    v2922->f0xf6_8 = 1;
    v2933 = ((struct s_141f45850_1193 *)(*(ptr_u *)(*(uint64_u *)v2932 + (v2921 << 3))));
    v2934 = (struct s_141f45850_1195 *)sub_144f2e340(((void *)(*(uint64_u *)(v2933->f0x80_64 + 32))), v2933->f0x88_32);
    v2935 = v2934->f0xf08_16;
    v2936 = (void *)v2934->f0xf00_64;
    if (v2935 != v2934->f0xf0a_16) {
        v2937 = v2935;
        v2938 = v2936;
    } else {
        v2938 = (void *)sub_144d9c140(8, ((uint64_t)v2935 << 3) + 32);
        if (v2935 != 0) {
            memcpy(v2938, v2936, (uint32_t)v2935 << 3);
        }
        if (v2936 != NULL) {
            sub_144d9c130(((uint64_t)(v2936)));
        }
        v2939 = (void *)local_848;
        v2934->f0xf0a_16 = v2935 + 4;
        v2934->f0xf00_64 = (uint64_t)v2938;
        v2940 = *(uint32_u *)v2939;
        v2937 = v2934->f0xf08_16;
        v2921 = v2940 - 1;
        v2928 = v2940;
    }
    v2941 = *(uint64_u *)&local_831[105];
    v2934->f0xf08_16 = v2937 + 1;
    *(uint64_u *)(((char *)(v2938)) + ((uint64_t)(uint16_t)v2937 << 3)) = v2941;
    v2942 = (void *)local_840;
    v2933->f0xf6_8 = 1;
    v2943 = ((struct s_141f45850_1196 *)(*(ptr_u *)(*(uint64_u *)v2942 + (v2921 << 3))));
    v2944 = (struct s_141f45850_1198 *)sub_144f2e340(((void *)(*(uint64_u *)(v2943->f0x80_64 + 32))), v2943->f0x88_32);
    v2945 = v2944->f0xf08_16;
    v2946 = (void *)v2944->f0xf00_64;
    if (v2945 != v2944->f0xf0a_16) {
        v2947 = v2945;
        v2948 = v2946;
    } else {
        v2948 = (void *)sub_144d9c140(8, ((uint64_t)v2945 << 3) + 32);
        if (v2945 != 0) {
            memcpy(v2948, v2946, (uint32_t)v2945 << 3);
        }
        if (v2946 != NULL) {
            sub_144d9c130(((uint64_t)(v2946)));
        }
        v2949 = (void *)local_848;
        v2944->f0xf0a_16 = v2945 + 4;
        v2944->f0xf00_64 = (uint64_t)v2948;
        v2950 = *(uint32_u *)v2949;
        v2947 = v2944->f0xf08_16;
        v2921 = v2950 - 1;
        v2928 = v2950;
    }
    v2951 = *(uint64_u *)&local_831[41];
    v2944->f0xf08_16 = v2947 + 1;
    *(uint64_u *)(((char *)(v2948)) + ((uint64_t)(uint16_t)v2947 << 3)) = v2951;
    v2952 = (void *)local_840;
    v2943->f0xf6_8 = 1;
    v2953 = ((struct s_141f45850_1199 *)(*(ptr_u *)(*(uint64_u *)v2952 + (v2921 << 3))));
    v2954 = (struct s_141f45850_1201 *)sub_144f2e340(((void *)(*(uint64_u *)(v2953->f0x80_64 + 32))), v2953->f0x88_32);
    v2955 = v2954->f0xf08_16;
    v2956 = (void *)v2954->f0xf00_64;
    if (v2955 != v2954->f0xf0a_16) {
        v2957 = v2955;
        v2958 = v2956;
    } else {
        v2958 = (void *)sub_144d9c140(8, ((uint64_t)v2955 << 3) + 32);
        if (v2955 != 0) {
            memcpy(v2958, v2956, (uint32_t)v2955 << 3);
        }
        if (v2956 != NULL) {
            sub_144d9c130(((uint64_t)(v2956)));
        }
        v2959 = (void *)local_848;
        v2954->f0xf0a_16 = v2955 + 4;
        v2954->f0xf00_64 = (uint64_t)v2958;
        v2960 = *(uint32_u *)v2959;
        v2957 = v2954->f0xf08_16;
        v2921 = v2960 - 1;
        v2928 = v2960;
    }
    v2961 = *(uint64_u *)&local_831[89];
    v2954->f0xf08_16 = v2957 + 1;
    *(uint64_u *)(((char *)(v2958)) + ((uint64_t)(uint16_t)v2957 << 3)) = v2961;
    v2962 = (void *)local_840;
    v2953->f0xf6_8 = 1;
    v2963 = ((struct s_141f45850_1202 *)(*(ptr_u *)(*(uint64_u *)v2962 + (v2921 << 3))));
    v2964 = (struct s_141f45850_1204 *)sub_144f2e340(((void *)(*(uint64_u *)(v2963->f0x80_64 + 32))), v2963->f0x88_32);
    v2965 = v2964->f0xf08_16;
    v2966 = (void *)v2964->f0xf00_64;
    if (v2965 != v2964->f0xf0a_16) {
        v2967 = v2965;
        v2968 = v2966;
        v2969 = (void *)local_848;
    } else {
        v2968 = (void *)sub_144d9c140(8, ((uint64_t)v2965 << 3) + 32);
        v2969 = (void *)local_848;
        if (v2965 != 0) {
            memcpy(v2968, v2966, (uint32_t)v2965 << 3);
        }
        if (v2966 != NULL) {
            sub_144d9c130(((uint64_t)(v2966)));
        }
        v2964->f0xf0a_16 = v2965 + 4;
        v2964->f0xf00_64 = (uint64_t)v2968;
        v2967 = v2964->f0xf08_16;
        v2928 = *(uint32_u *)v2969;
    }
    v2970 = *(uint64_u *)&local_831[57];
    v2971 = *(uint64_u *)&local_7b0[16];
    v2964->f0xf08_16 = v2967 + 1;
    *(uint64_u *)(((char *)(v2968)) + ((uint64_t)(uint16_t)v2967 << 3)) = v2971;
    v2963->f0xf6_8 = 1;
    if (v2970 != 0) {
        v2972 = ((struct s_141f45850_1205 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v2928 - 1) << 3))));
        v2973 = (struct s_141f45850_1207 *)sub_144f2e340(((void *)(*(uint64_u *)(v2972->f0x80_64 + 32))), v2972->f0x88_32);
        v2974 = v2973->f0xf08_16;
        v2975 = (void *)v2973->f0xf00_64;
        if (v2974 != v2973->f0xf0a_16) {
            v2976 = v2974;
            v2977 = v2975;
        } else {
            v2977 = (void *)sub_144d9c140(8, ((uint64_t)v2974 << 3) + 32);
            if (v2974 != 0) {
                memcpy(v2977, v2975, (uint32_t)v2974 << 3);
            }
            if (v2975 != NULL) {
                sub_144d9c130(((uint64_t)(v2975)));
            }
            v2973->f0xf0a_16 = v2974 + 4;
            v2969 = (void *)local_848;
            v2973->f0xf00_64 = (uint64_t)v2977;
            v2976 = v2973->f0xf08_16;
            v2928 = *(uint32_u *)v2969;
        }
        v2978 = *(uint64_u *)&local_831[57];
        v2973->f0xf08_16 = v2976 + 1;
        *(uint64_u *)(((char *)(v2977)) + ((uint64_t)(uint16_t)v2976 << 3)) = v2978;
        v2972->f0xf6_8 = 1;
    }
    v2979 = (void *)local_840;
    if (*(uint64_u *)&local_831[81] != 0) {
        v2980 = ((struct s_141f45850_1208 *)(*(ptr_u *)(*(uint64_u *)v2979 + ((uint64_t)(uint32_t)(v2928 - 1) << 3))));
        v2981 = (struct s_141f45850_1210 *)sub_144f2e340(((void *)(*(uint64_u *)(v2980->f0x80_64 + 32))), v2980->f0x88_32);
        v2982 = v2981->f0xf08_16;
        v2983 = (void *)v2981->f0xf00_64;
        if (v2982 != v2981->f0xf0a_16) {
            v2984 = v2982;
            v2985 = v2983;
        } else {
            v2985 = (void *)sub_144d9c140(8, ((uint64_t)v2982 << 3) + 32);
            if (v2982 != 0) {
                memcpy(v2985, v2983, (uint32_t)v2982 << 3);
            }
            if (v2983 != NULL) {
                sub_144d9c130(((uint64_t)(v2983)));
            }
            v2981->f0xf0a_16 = v2982 + 4;
            v2969 = (void *)local_848;
            v2981->f0xf00_64 = (uint64_t)v2985;
            v2984 = v2981->f0xf08_16;
            v2928 = *(uint32_u *)v2969;
        }
        v2986 = *(uint64_u *)&local_831[81];
        v2981->f0xf08_16 = v2984 + 1;
        *(uint64_u *)(((char *)(v2985)) + ((uint64_t)(uint16_t)v2984 << 3)) = v2986;
        v2979 = (void *)local_840;
        v2980->f0xf6_8 = 1;
    }
    v2987 = (uint32_t)v2928 - 1;
    v2988 = ((struct s_141f45850_1211 *)(*(ptr_u *)(*(uint64_u *)v2979 + (v2987 << 3))));
    v2989 = (struct s_141f45850_1213 *)sub_144f2e340(((void *)(*(uint64_u *)(v2988->f0x80_64 + 32))), v2988->f0x88_32);
    v2990 = v2989->f0xf08_16;
    v2991 = (void *)v2989->f0xf00_64;
    if (v2990 != v2989->f0xf0a_16) {
        v2992 = v2990;
        v2993 = v2991;
    } else {
        v2993 = (void *)sub_144d9c140(8, ((uint64_t)v2990 << 3) + 32);
        if (v2990 != 0) {
            memcpy(v2993, v2991, (uint32_t)v2990 << 3);
        }
        if (v2991 != NULL) {
            sub_144d9c130(((uint64_t)(v2991)));
        }
        v2989->f0xf0a_16 = v2990 + 4;
        v2989->f0xf00_64 = (uint64_t)v2993;
        v2992 = v2989->f0xf08_16;
        v2987 = *(uint32_u *)v2969 - 1;
    }
    v2989->f0xf08_16 = v2992 + 1;
    *(ptr_u *)(((char *)(v2993)) + ((uint64_t)(uint16_t)v2992 << 3)) = v2874;
    v2994 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v2988->f0xf6_8 = 1;
    v2995 = *(uint64_u *)(v2994->f0x40_64 + (v2987 << 3)) + 216;
    *(uint32_u *)v2995 = *(uint32_u *)v2995 | 0x400;
    sub_143fb5e00(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v2996 = ((struct s_141f128f0_383 *)(*(ptr_u *)(v2994->f0x2b0_64 + ((uint64_t)(v2994->f0x2ac_32 - 1) << 3))));
    v2997 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2998 = (struct s_141f45850_1216 *)sub_141d942e0(v2997, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v2997)) + 2152)));
    v2999 = v2996->f0x98_32;
    v2996->f0x98_32 = v2999 + 1;
    v3000 = ((char *)((void *)v2996)) + ((int64_t)v2999 << 4);
    *(ptr_u *)(((char *)(v3000)) + 80) = v2998;
    *(ptr_u *)(((char *)(v3000)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2998->f0x18_64)), ((struct class_1461fd800 *)(v2996)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v2998)) + 40)), ((struct class_1461fd800 *)(v2996)));
    v3001 = ((struct s_141f128f0_370 *)(*(ptr_u *)(v2994->f0x2b0_64 + ((uint64_t)(v2994->f0x2ac_32 - 1) << 3))));
    v3002 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3003 = (struct s_141f45850_1218 *)sub_141d942e0(v3002, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v3002)) + 2232)));
    v3004 = v3001->f0x98_32;
    v3001->f0x98_32 = v3004 + 1;
    v3005 = ((char *)((void *)v3001)) + ((int64_t)v3004 << 4);
    *(ptr_u *)(((char *)(v3005)) + 80) = v3003;
    *(ptr_u *)(((char *)(v3005)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3003->f0x18_64)), ((struct class_1461fd800 *)(v3001)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3003)) + 40)), ((struct class_1461fd800 *)(v3001)));
    v3006 = (void *)v2994->f0x2b0_64;
    *(uint64_u *)&local_7b0[64] = *(uint64_u *)(v2994->f0x40_64 + ((uint64_t)(v2994->f0x3c_32 - 1) << 3));
    v3007 = ((struct s_141f128f0_392 *)(*(ptr_u *)(((char *)(v3006)) + ((uint64_t)(v2994->f0x2ac_32 - 1) << 3))));
    v3008 = ((char *)((void *)v3007)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3008)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3007->f0x160_64)), ((struct class_1461fd800 *)(v3008)));
    v3007->f0x197_8 = 1;
    v3007->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(v2994->f0x2b0_64 + ((uint64_t)(v2994->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_143f69dc0(v2994, 180);
    v3009 = (void *)local_840;
    if (*(uint64_u *)&local_831[81] != 0) {
        v3010 = ((struct s_141f45850_1221 *)(*(ptr_u *)(*(uint64_u *)v3009 + ((uint64_t)(*(uint32_u *)v2969 - 1) << 3))));
        v3011 = (struct s_141f45850_1223 *)sub_144f2e340(((void *)(*(uint64_u *)(v3010->f0x80_64 + 32))), v3010->f0x88_32);
        v3012 = v3011->f0xf08_16;
        v3013 = (void *)v3011->f0xf00_64;
        if (v3012 != v3011->f0xf0a_16) {
            v3014 = v3012;
            v3015 = v3013;
        } else {
            v3015 = (void *)sub_144d9c140(8, ((uint64_t)v3012 << 3) + 32);
            if (v3012 != 0) {
                memcpy(v3015, v3013, (uint32_t)v3012 << 3);
            }
            if (v3013 != NULL) {
                sub_144d9c130(((uint64_t)(v3013)));
            }
            v3011->f0xf0a_16 = v3012 + 4;
            v3011->f0xf00_64 = (uint64_t)v3015;
            v3014 = v3011->f0xf08_16;
            v2969 = (void *)local_848;
        }
        v3016 = *(uint64_u *)&local_831[81];
        v3011->f0xf08_16 = v3014 + 1;
        *(uint64_u *)(((char *)(v3015)) + ((uint64_t)(uint16_t)v3014 << 3)) = v3016;
        v3010->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_831[113] != 0) {
        v3017 = ((struct s_141f45850_1224 *)(*(ptr_u *)(*(uint64_u *)v3009 + ((uint64_t)(*(uint32_u *)v2969 - 1) << 3))));
        v3018 = (struct s_141f45850_1226 *)sub_144f2e340(((void *)(*(uint64_u *)(v3017->f0x80_64 + 32))), v3017->f0x88_32);
        v3019 = v3018->f0xf08_16;
        v3020 = (void *)v3018->f0xf00_64;
        if (v3019 != v3018->f0xf0a_16) {
            v3021 = v3019;
            v3022 = v3020;
        } else {
            v3022 = (void *)sub_144d9c140(8, ((uint64_t)v3019 << 3) + 32);
            if (v3019 != 0) {
                memcpy(v3022, v3020, (uint32_t)v3019 << 3);
            }
            if (v3020 != NULL) {
                sub_144d9c130(((uint64_t)(v3020)));
            }
            v3018->f0xf0a_16 = v3019 + 4;
            v3018->f0xf00_64 = (uint64_t)v3022;
            v3021 = v3018->f0xf08_16;
            v2969 = (void *)local_848;
        }
        v3023 = *(uint64_u *)&local_831[113];
        v3018->f0xf08_16 = v3021 + 1;
        *(uint64_u *)(((char *)(v3022)) + ((uint64_t)(uint16_t)v3021 << 3)) = v3023;
        v3017->f0xf6_8 = 1;
    }
    sub_143fb5e10(((struct s_141f128f0_407 *)(sub_142096f80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_831[17] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3)))), 200);
    v3024 = *(uint32_u *)v2969 - 1;
    v3025 = ((struct s_141f45850_1227 *)(*(ptr_u *)(*(uint64_u *)v3009 + (v3024 << 3))));
    v3026 = (struct s_141f45850_1229 *)sub_144f2e340(((void *)(*(uint64_u *)(v3025->f0x80_64 + 32))), v3025->f0x88_32);
    v3027 = v3026->f0xf08_16;
    v3028 = (void *)v3026->f0xf00_64;
    if (v3027 != v3026->f0xf0a_16) {
        v3029 = v3027;
        v3030 = v3028;
    } else {
        v3030 = (void *)sub_144d9c140(8, ((uint64_t)v3027 << 3) + 32);
        if (v3027 != 0) {
            memcpy(v3030, v3028, (uint32_t)v3027 << 3);
        }
        if (v3028 != NULL) {
            sub_144d9c130(((uint64_t)(v3028)));
        }
        v3026->f0xf0a_16 = v3027 + 4;
        v3026->f0xf00_64 = (uint64_t)v3030;
        v3029 = v3026->f0xf08_16;
        v3024 = *(uint32_u *)v2969 - 1;
    }
    v3031 = *(uint64_u *)&local_831[9];
    v3026->f0xf08_16 = v3029 + 1;
    *(uint64_u *)(((char *)(v3030)) + ((uint64_t)(uint16_t)v3029 << 3)) = v3031;
    v3025->f0xf6_8 = 1;
    v3032 = ((struct s_141f45850_1230 *)(*(ptr_u *)(*(uint64_u *)v3009 + (v3024 << 3))));
    v3033 = (struct s_141f45850_1232 *)sub_144f2e340(((void *)(*(uint64_u *)(v3032->f0x80_64 + 32))), v3032->f0x88_32);
    v3034 = v3033->f0xf08_16;
    v3035 = (void *)v3033->f0xf00_64;
    if (v3034 != v3033->f0xf0a_16) {
        v3036 = v3034;
        v3037 = v3035;
    } else {
        v3037 = (void *)sub_144d9c140(8, ((uint64_t)v3034 << 3) + 32);
        if (v3034 != 0) {
            memcpy(v3037, v3035, (uint32_t)v3034 << 3);
        }
        if (v3035 != NULL) {
            sub_144d9c130(((uint64_t)(v3035)));
        }
        v3033->f0xf0a_16 = v3034 + 4;
        v3033->f0xf00_64 = (uint64_t)v3037;
        v3036 = v3033->f0xf08_16;
        v3024 = *(uint32_u *)v2969 - 1;
    }
    v3038 = *(uint64_u *)&local_831[65];
    v3033->f0xf08_16 = v3036 + 1;
    *(uint64_u *)(((char *)(v3037)) + ((uint64_t)(uint16_t)v3036 << 3)) = v3038;
    v3039 = (void *)local_840;
    v3032->f0xf6_8 = 1;
    v3040 = ((struct s_141f45850_1233 *)(*(ptr_u *)(*(uint64_u *)v3039 + (v3024 << 3))));
    v3041 = (struct s_141f45850_1235 *)sub_144f2e340(((void *)(*(uint64_u *)(v3040->f0x80_64 + 32))), v3040->f0x88_32);
    v3042 = v3041->f0xf08_16;
    v3043 = (void *)v3041->f0xf00_64;
    if (v3042 != v3041->f0xf0a_16) {
        v3044 = v3042;
        v3045 = v3043;
    } else {
        v3045 = (void *)sub_144d9c140(8, ((uint64_t)v3042 << 3) + 32);
        if (v3042 != 0) {
            memcpy(v3045, v3043, (uint32_t)v3042 << 3);
        }
        if (v3043 != NULL) {
            sub_144d9c130(((uint64_t)(v3043)));
        }
        v3041->f0xf0a_16 = v3042 + 4;
        v3041->f0xf00_64 = (uint64_t)v3045;
        v3044 = v3041->f0xf08_16;
        v2969 = (void *)local_848;
    }
    v3046 = *(uint64_u *)&local_831[105];
    v3041->f0xf08_16 = v3044 + 1;
    *(uint64_u *)(((char *)(v3045)) + ((uint64_t)(uint16_t)v3044 << 3)) = v3046;
    v3040->f0xf6_8 = 1;
    sub_143fb5e20(((struct s_141f128f0_407 *)(sub_142096f80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 0, 0);
    v3047 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v3047->f0x2b0_64 + ((uint64_t)(v3047->f0x2ac_32 - 1) << 3)))), 100);
    v3048 = ((struct s_141f45850_1236 *)(*(ptr_u *)(v3047->f0x2b0_64 + ((uint64_t)(v3047->f0x2ac_32 - 1) << 3))));
    v3049 = ((char *)((void *)v3048)) + 192;
    ((void (*)(FD_ANYARGS))sub_141d3f6b0)(v3049, 100);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3048->f0x160_64)), ((struct class_1461fd800 *)(v3049)));
    v3048->f0x197_8 = 1;
    v3048->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(v3047->f0x2b0_64 + ((uint64_t)(v3047->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_143f69dc0(v3047, 229);
    v3050 = v3047->f0x3c_32;
    v3051 = ((struct s_141f45850_1238 *)(*(ptr_u *)(v3047->f0x40_64 + ((uint64_t)(v3050 - 1) << 3))));
    v3052 = (struct s_141f45850_1240 *)sub_144f2e340(((void *)(*(uint64_u *)(v3051->f0x80_64 + 32))), v3051->f0x88_32);
    v3053 = v3052->f0xf08_16;
    v3054 = (void *)v3052->f0xf00_64;
    if (v3053 != v3052->f0xf0a_16) {
        v3055 = v3053;
        v3056 = v3054;
        v3057 = v3050;
    } else {
        v3056 = (void *)sub_144d9c140(8, ((uint64_t)v3053 << 3) + 32);
        if (v3053 != 0) {
            memcpy(v3056, v3054, (uint32_t)v3053 << 3);
        }
        if (v3054 != NULL) {
            sub_144d9c130(((uint64_t)(v3054)));
        }
        v3052->f0xf0a_16 = v3053 + 4;
        v3052->f0xf00_64 = (uint64_t)v3056;
        v3055 = v3052->f0xf08_16;
        v3057 = *(uint32_u *)v2969;
    }
    v3058 = *(uint64_u *)&local_831[57];
    v3059 = *(uint64_u *)&local_831[9];
    v3052->f0xf08_16 = v3055 + 1;
    *(uint64_u *)(((char *)(v3056)) + ((uint64_t)(uint16_t)v3055 << 3)) = v3059;
    v3051->f0xf6_8 = 1;
    if (v3058 != 0) {
        v3060 = ((struct s_141f45850_1241 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v3057 - 1) << 3))));
        v3061 = (struct s_141f45850_1243 *)sub_144f2e340(((void *)(*(uint64_u *)(v3060->f0x80_64 + 32))), v3060->f0x88_32);
        v3062 = v3061->f0xf08_16;
        v3063 = (void *)v3061->f0xf00_64;
        if (v3062 != v3061->f0xf0a_16) {
            v3064 = v3062;
            v3065 = v3063;
        } else {
            v3065 = (void *)sub_144d9c140(8, ((uint64_t)v3062 << 3) + 32);
            if (v3062 != 0) {
                memcpy(v3065, v3063, (uint32_t)v3062 << 3);
            }
            if (v3063 != NULL) {
                sub_144d9c130(((uint64_t)(v3063)));
            }
            v3061->f0xf0a_16 = v3062 + 4;
            v3061->f0xf00_64 = (uint64_t)v3065;
            v3064 = v3061->f0xf08_16;
            v3057 = *(uint32_u *)v2969;
        }
        v3066 = *(uint64_u *)&local_831[57];
        v3061->f0xf08_16 = v3064 + 1;
        *(uint64_u *)(((char *)(v3065)) + ((uint64_t)(uint16_t)v3064 << 3)) = v3066;
        v3060->f0xf6_8 = 1;
    }
    v3067 = (void *)local_840;
    v3068 = ((struct s_141f45850_1244 *)(*(ptr_u *)(*(uint64_u *)v3067 + ((uint64_t)((uint32_t)v3057 - 1) << 3))));
    v3069 = (struct s_141f45850_1246 *)sub_144f2e340(((void *)(*(uint64_u *)(v3068->f0x80_64 + 32))), v3068->f0x88_32);
    v3070 = v3069->f0xf08_16;
    v3071 = (void *)v3069->f0xf00_64;
    if (v3070 != v3069->f0xf0a_16) {
        v3072 = v3070;
        v3073 = v3071;
    } else {
        v3073 = (void *)sub_144d9c140(8, ((uint64_t)v3070 << 3) + 32);
        if (v3070 != 0) {
            memcpy(v3073, v3071, (uint32_t)v3070 << 3);
        }
        if (v3071 != NULL) {
            sub_144d9c130(((uint64_t)(v3071)));
        }
        v3069->f0xf0a_16 = v3070 + 4;
        v3069->f0xf00_64 = (uint64_t)v3073;
        v3072 = v3069->f0xf08_16;
        v2969 = (void *)local_848;
        v3067 = (void *)local_840;
    }
    v3074 = *(uint64_u *)&local_831[113];
    v3069->f0xf08_16 = v3072 + 1;
    *(ptr_u *)(((char *)(v3073)) + ((uint64_t)(uint16_t)v3072 << 3)) = v3025;
    v3068->f0xf6_8 = 1;
    if (v3074 != 0) {
        v3075 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(*(uint64_u *)v3067 + ((uint64_t)(*(uint32_u *)v2969 - 1) << 3))));
        v3076 = (struct s_141f45850_1249 *)sub_144f2e340(((void *)(*(uint64_u *)(v3075->f0x80_64 + 32))), v3075->f0x88_32);
        v3077 = v3076->f0xf08_16;
        v3078 = (void *)v3076->f0xf00_64;
        if (v3077 != v3076->f0xf0a_16) {
            v3079 = v3077;
            v3080 = v3078;
        } else {
            v3080 = (void *)sub_144d9c140(8, ((uint64_t)v3077 << 3) + 32);
            if (v3077 != 0) {
                memcpy(v3080, v3078, (uint32_t)v3077 << 3);
            }
            if (v3078 != NULL) {
                sub_144d9c130(((uint64_t)(v3078)));
            }
            v3076->f0xf0a_16 = v3077 + 4;
            v3076->f0xf00_64 = (uint64_t)v3080;
            v3079 = v3076->f0xf08_16;
            v2969 = (void *)local_848;
        }
        v3081 = *(uint64_u *)&local_831[113];
        v3076->f0xf08_16 = v3079 + 1;
        *(uint64_u *)(((char *)(v3080)) + ((uint64_t)(uint16_t)v3079 << 3)) = v3081;
        v3075->f0xf6_8 = 1;
    }
    sub_143fb5e30(((struct s_141f128f0_407 *)(sub_142096f80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 0, 0);
    v3082 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v3082->f0x2b0_64 + ((uint64_t)(v3082->f0x2ac_32 - 1) << 3)))), 1000);
    v3083 = ((struct s_141f128f0_412 *)(*(ptr_u *)(v3082->f0x2b0_64 + ((uint64_t)(v3082->f0x2ac_32 - 1) << 3))));
    v3084 = ((char *)((void *)v3083)) + 192;
    ((void (*)(FD_ANYARGS))sub_141d3f6b0)(v3084, 232);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3083->f0x160_64)), ((struct class_1461fd800 *)(v3084)));
    v3083->f0x197_8 = 1;
    v3083->f0x195_8 = 0;
    sub_143f69dc0(v3082, 220);
    v3085 = v3082->f0x3c_32;
    v3086 = ((struct s_141f45850_1251 *)(*(ptr_u *)(v3082->f0x40_64 + ((uint64_t)(v3085 - 1) << 3))));
    v3087 = (struct s_141f45850_1253 *)sub_144f2e340(((void *)(*(uint64_u *)(v3086->f0x80_64 + 32))), v3086->f0x88_32);
    v3088 = v3087->f0xf08_16;
    v3089 = (void *)v3087->f0xf00_64;
    if (v3088 != v3087->f0xf0a_16) {
        v3090 = v3088;
        v3091 = v3089;
        v3092 = v3085;
    } else {
        v3091 = (void *)sub_144d9c140(8, ((uint64_t)v3088 << 3) + 32);
        if (v3088 != 0) {
            memcpy(v3091, v3089, (uint32_t)v3088 << 3);
        }
        if (v3089 != NULL) {
            sub_144d9c130(((uint64_t)(v3089)));
        }
        v3087->f0xf0a_16 = v3088 + 4;
        v3087->f0xf00_64 = (uint64_t)v3091;
        v3090 = v3087->f0xf08_16;
        v3092 = *(uint32_u *)v2969;
    }
    v3093 = *(uint64_u *)&local_831[57];
    v3094 = *(uint64_u *)&local_831[9];
    v3087->f0xf08_16 = v3090 + 1;
    *(uint64_u *)(((char *)(v3091)) + ((uint64_t)(uint16_t)v3090 << 3)) = v3094;
    v3086->f0xf6_8 = 1;
    if (v3093 != 0) {
        v3095 = ((struct s_141f45850_1254 *)(*(ptr_u *)(*(uint64_u *)v3067 + ((uint64_t)(uint32_t)(v3092 - 1) << 3))));
        v3096 = (struct s_141f45850_1256 *)sub_144f2e340(((void *)(*(uint64_u *)(v3095->f0x80_64 + 32))), v3095->f0x88_32);
        v3097 = v3096->f0xf08_16;
        v3098 = (void *)v3096->f0xf00_64;
        if (v3097 != v3096->f0xf0a_16) {
            v3099 = v3097;
            v3100 = v3098;
        } else {
            v3100 = (void *)sub_144d9c140(8, ((uint64_t)v3097 << 3) + 32);
            if (v3097 != 0) {
                memcpy(v3100, v3098, (uint32_t)v3097 << 3);
            }
            if (v3098 != NULL) {
                sub_144d9c130(((uint64_t)(v3098)));
            }
            v3096->f0xf0a_16 = v3097 + 4;
            v3096->f0xf00_64 = (uint64_t)v3100;
            v3099 = v3096->f0xf08_16;
            v3092 = *(uint32_u *)v2969;
        }
        v3101 = *(uint64_u *)&local_831[57];
        v3096->f0xf08_16 = v3099 + 1;
        *(uint64_u *)(((char *)(v3100)) + ((uint64_t)(uint16_t)v3099 << 3)) = v3101;
        v3095->f0xf6_8 = 1;
    }
    v3102 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v3103 = *(uint64_u *)(v3102->f0x40_64 + ((uint64_t)((uint32_t)v3092 - 1) << 3)) + 216;
    *(uint32_u *)v3103 = *(uint32_u *)v3103 | 0x400;
    sub_143fb5e40(((struct s_141f128f0_407 *)(sub_145b3fee0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(245);
    sub_1412ec180(245, 0, 0);
    v3104 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v3102->f0x2b0_64 + ((uint64_t)(v3102->f0x2ac_32 - 1) << 3))));
    v3105 = ((char *)((void *)v3104)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3105)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3104->f0x160_64)), ((struct class_1461fd800 *)(v3105)));
    v3104->f0x197_8 = 1;
    v3104->f0x195_8 = 0;
    v3106 = ((struct s_141f45850_1259 *)(*(ptr_u *)(v3102->f0x2b0_64 + ((uint64_t)(v3102->f0x2ac_32 - 1) << 3))));
    v3107 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3108 = (struct s_141f45850_1260 *)sub_145ddf4f0(v3107, ((struct s_14179e3c0_0 *)(((char *)((void *)v3107)) + 2232)));
    v3109 = v3106->f0x98_32;
    v3106->f0x98_32 = v3109 + 1;
    v3110 = ((char *)((void *)v3106)) + ((int64_t)v3109 << 4);
    *(ptr_u *)(((char *)(v3110)) + 80) = v3108;
    *(ptr_u *)(((char *)(v3110)) + 72) = (void *)sub_143fb5e50;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3108->f0x18_64)), ((struct class_1461fd800 *)(v3106)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3108)) + 40)), ((struct class_1461fd800 *)(v3106)));
    sub_143f69dc0(v3102, 119);
    v3111 = v3102->f0x3c_32 - 1;
    v3112 = ((struct s_141f45850_1261 *)(*(ptr_u *)(v3102->f0x40_64 + (v3111 << 3))));
    v3113 = (struct s_141f45850_1263 *)sub_144f2e340(((void *)(*(uint64_u *)(v3112->f0x80_64 + 32))), v3112->f0x88_32);
    v3114 = v3113->f0xf08_16;
    v3115 = (void *)v3113->f0xf00_64;
    if (v3114 != v3113->f0xf0a_16) {
        v3116 = v3114;
        v3117 = v3115;
    } else {
        v3117 = (void *)sub_144d9c140(8, ((uint64_t)v3114 << 3) + 32);
        if (v3114 != 0) {
            memcpy(v3117, v3115, (uint32_t)v3114 << 3);
        }
        if (v3115 != NULL) {
            sub_144d9c130(((uint64_t)(v3115)));
        }
        v3113->f0xf0a_16 = v3114 + 4;
        v2969 = (void *)local_848;
        v3113->f0xf00_64 = (uint64_t)v3117;
        v3116 = v3113->f0xf08_16;
        v3111 = *(uint32_u *)v2969 - 1;
    }
    v3118 = *(uint64_u *)&local_831[9];
    v3119 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v3113->f0xf08_16 = v3116 + 1;
    *(uint64_u *)(((char *)(v3117)) + ((uint64_t)(uint16_t)v3116 << 3)) = v3118;
    v3112->f0xf6_8 = 1;
    v3120 = *(uint64_u *)(v3119->f0x40_64 + (v3111 << 3)) + 216;
    *(uint32_u *)v3120 = *(uint32_u *)v3120 | 0x400;
    sub_143fb5ed0(((struct s_141f128f0_407 *)(sub_142096f80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 0, 0);
    v3121 = ((struct s_141f45850_1265 *)(*(ptr_u *)(v3119->f0x2b0_64 + ((uint64_t)(v3119->f0x2ac_32 - 1) << 3))));
    v3122 = ((char *)((void *)v3121)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3122)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3121->f0x160_64)), ((struct class_1461fd800 *)(v3122)));
    v3121->f0x197_8 = 1;
    v3121->f0x195_8 = 0;
    sub_143f69dc0(v3119, 222);
    v3123 = ((struct s_141f45850_1266 *)(*(ptr_u *)(v3119->f0x40_64 + ((uint64_t)(v3119->f0x3c_32 - 1) << 3))));
    v3124 = (struct s_141f45850_1268 *)sub_144f2e340(((void *)(*(uint64_u *)(v3123->f0x80_64 + 32))), v3123->f0x88_32);
    v3125 = v3124->f0xf08_16;
    v3126 = (void *)v3124->f0xf00_64;
    if (v3125 != v3124->f0xf0a_16) {
        v3127 = v3125;
        v3128 = v3126;
    } else {
        v3128 = (void *)sub_144d9c140(8, ((uint64_t)v3125 << 3) + 32);
        if (v3125 != 0) {
            memcpy(v3128, v3126, (uint32_t)v3125 << 3);
        }
        if (v3126 != NULL) {
            sub_144d9c130(((uint64_t)(v3126)));
        }
        v3124->f0xf0a_16 = v3125 + 4;
        v3124->f0xf00_64 = (uint64_t)v3128;
        v3127 = v3124->f0xf08_16;
        v2969 = (void *)local_848;
    }
    v3129 = *(uint64_u *)&local_831[57];
    v3130 = *(uint64_u *)&local_831[9];
    v3124->f0xf08_16 = v3127 + 1;
    *(uint64_u *)(((char *)(v3128)) + ((uint64_t)(uint16_t)v3127 << 3)) = v3130;
    v3123->f0xf6_8 = 1;
    if (v3129 != 0) {
        v3131 = ((struct s_141f45850_1269 *)(*(ptr_u *)(*(uint64_u *)v3067 + ((uint64_t)(*(uint32_u *)v2969 - 1) << 3))));
        v3132 = (struct s_141f45850_1271 *)sub_144f2e340(((void *)(*(uint64_u *)(v3131->f0x80_64 + 32))), v3131->f0x88_32);
        v3133 = v3132->f0xf08_16;
        v3134 = (void *)v3132->f0xf00_64;
        if (v3133 != v3132->f0xf0a_16) {
            v3135 = v3133;
            v3136 = v3134;
        } else {
            v3136 = (void *)sub_144d9c140(8, ((uint64_t)v3133 << 3) + 32);
            if (v3133 != 0) {
                memcpy(v3136, v3134, (uint32_t)v3133 << 3);
            }
            if (v3134 != NULL) {
                sub_144d9c130(((uint64_t)(v3134)));
            }
            v3132->f0xf0a_16 = v3133 + 4;
            v3132->f0xf00_64 = (uint64_t)v3136;
            v3135 = v3132->f0xf08_16;
            v2969 = (void *)local_848;
        }
        v3137 = *(uint64_u *)&local_831[57];
        v3132->f0xf08_16 = v3135 + 1;
        *(uint64_u *)(((char *)(v3136)) + ((uint64_t)(uint16_t)v3135 << 3)) = v3137;
        v3131->f0xf6_8 = 1;
    }
    *(ptr_u *)local_560 = local_831;
    *(ptr_u *)&local_560[8] = (void *)sub_143fb5ee0;
    *(ptr_u *)&local_560[16] = (void *)sub_140004380;
    *(ptr_u *)&local_560[24] = (void *)sub_140004380;
    sub_141c86590(local_560, 0x2fd06520, 0);
    v3138 = ((struct s_141f45850_1272 *)(*(ptr_u *)(*(uint64_u *)v3067 + ((uint64_t)(*(uint32_u *)v2969 - 1) << 3))));
    v3139 = (struct s_141f45850_1274 *)sub_144f2e340(((void *)(*(uint64_u *)(v3138->f0x80_64 + 32))), v3138->f0x88_32);
    v3140 = v3139->f0xf08_16;
    v3141 = (void *)v3139->f0xf00_64;
    if (v3140 != v3139->f0xf0a_16) {
        v3142 = v3140;
        v3143 = v3141;
    } else {
        v3143 = (void *)sub_144d9c140(8, ((uint64_t)v3140 << 3) + 32);
        if (v3140 != 0) {
            memcpy(v3143, v3141, (uint32_t)v3140 << 3);
        }
        if (v3141 != NULL) {
            sub_144d9c130(((uint64_t)(v3141)));
        }
        v3139->f0xf0a_16 = v3140 + 4;
        v3139->f0xf00_64 = (uint64_t)v3143;
        v3142 = v3139->f0xf08_16;
    }
    v3144 = *(uint64_u *)&local_831[9];
    v3139->f0xf08_16 = v3142 + 1;
    *(uint64_u *)(((char *)(v3143)) + ((uint64_t)(uint16_t)v3142 << 3)) = v3144;
    v3138->f0xf6_8 = 1;
    sub_143fb5ef0(((struct s_141f128f0_407 *)(sub_145b3b030(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(242);
    sub_1412ec180(242, 0, 0);
    v3145 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v3145->f0x2b0_64 + ((uint64_t)(v3145->f0x2ac_32 - 1) << 3)))), 250);
    v3146 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(v3145->f0x2b0_64 + ((uint64_t)(v3145->f0x2ac_32 - 1) << 3))));
    v3147 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3148 = (struct s_141f45850_1276 *)sub_145ddf5d0(v3147, ((struct s_14179e3c0_0 *)(((char *)((void *)v3147)) + 2232)));
    v3149 = v3146->f0x98_32;
    v3146->f0x98_32 = v3149 + 1;
    v3150 = ((char *)((void *)v3146)) + ((int64_t)v3149 << 4);
    *(ptr_u *)(((char *)(v3150)) + 80) = v3148;
    *(ptr_u *)(((char *)(v3150)) + 72) = (void *)sub_145a55f70;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3148->f0x18_64)), ((struct class_1461fd800 *)(v3146)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3148)) + 40)), ((struct class_1461fd800 *)(v3146)));
    v3151 = (void *)v3145->f0x2b0_64;
    *(uint64_u *)&local_7b0[56] = *(uint64_u *)(v3145->f0x40_64 + ((uint64_t)(v3145->f0x3c_32 - 1) << 3));
    v3152 = ((struct s_141f45850_1277 *)(*(ptr_u *)(((char *)(v3151)) + ((uint64_t)(v3145->f0x2ac_32 - 1) << 3))));
    v3153 = ((char *)((void *)v3152)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3153)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3152->f0x160_64)), ((struct class_1461fd800 *)(v3153)));
    v3152->f0x197_8 = 1;
    v3152->f0x195_8 = 1;
    *(uint8_t *)(*(uint64_u *)(v3145->f0x2b0_64 + ((uint64_t)(v3145->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_143f69dc0(v3145, 109);
    v3154 = v3145->f0x3c_32;
    v3155 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(v3145->f0x40_64 + ((uint64_t)(v3154 - 1) << 3))));
    v3156 = (struct s_141f45850_1281 *)sub_144f2e340(((void *)(*(uint64_u *)(v3155->f0x80_64 + 32))), v3155->f0x88_32);
    v3157 = v3156->f0xf08_16;
    v3158 = (void *)v3156->f0xf00_64;
    if (v3157 != v3156->f0xf0a_16) {
        v3159 = v3157;
        v3160 = v3158;
        v3161 = v3154;
    } else {
        v3160 = (void *)sub_144d9c140(8, ((uint64_t)v3157 << 3) + 32);
        if (v3157 != 0) {
            memcpy(v3160, v3158, (uint32_t)v3157 << 3);
        }
        if (v3158 != NULL) {
            sub_144d9c130(((uint64_t)(v3158)));
        }
        v3156->f0xf0a_16 = v3157 + 4;
        v3156->f0xf00_64 = (uint64_t)v3160;
        v3159 = v3156->f0xf08_16;
        v3161 = *(uint32_u *)v2969;
    }
    v3162 = *(uint64_u *)&local_831[97];
    v3163 = *(uint64_u *)&local_831[9];
    v3156->f0xf08_16 = v3159 + 1;
    *(uint64_u *)(((char *)(v3160)) + ((uint64_t)(uint16_t)v3159 << 3)) = v3163;
    v3155->f0xf6_8 = 1;
    if (v3162 != 0) {
        v3164 = ((struct s_141f45850_1282 *)(*(ptr_u *)(*(uint64_u *)v3067 + ((uint64_t)(uint32_t)(v3161 - 1) << 3))));
        v3165 = (struct s_141f45850_1284 *)sub_144f2e340(((void *)(*(uint64_u *)(v3164->f0x80_64 + 32))), v3164->f0x88_32);
        v3166 = v3165->f0xf08_16;
        v3167 = (void *)v3165->f0xf00_64;
        if (v3166 != v3165->f0xf0a_16) {
            v3168 = v3166;
            v3169 = v3167;
        } else {
            v3169 = (void *)sub_144d9c140(8, ((uint64_t)v3166 << 3) + 32);
            if (v3166 != 0) {
                memcpy(v3169, v3167, (uint32_t)v3166 << 3);
            }
            if (v3167 != NULL) {
                sub_144d9c130(((uint64_t)(v3167)));
            }
            v3165->f0xf0a_16 = v3166 + 4;
            v3165->f0xf00_64 = (uint64_t)v3169;
            v3168 = v3165->f0xf08_16;
            v3161 = *(uint32_u *)v2969;
        }
        v3170 = *(uint64_u *)&local_831[97];
        v3165->f0xf08_16 = v3168 + 1;
        *(uint64_u *)(((char *)(v3169)) + ((uint64_t)(uint16_t)v3168 << 3)) = v3170;
        v3164->f0xf6_8 = 1;
    }
    v3171 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v3172 = *(uint64_u *)(v3171->f0x40_64 + ((uint64_t)((uint32_t)v3161 - 1) << 3)) + 216;
    *(uint32_u *)v3172 = *(uint32_u *)v3172 | 0x400;
    sub_143fb5f00(((struct s_141f128f0_407 *)(sub_145b3fdd0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(239);
    sub_1412ec180(239, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v3171->f0x2b0_64 + ((uint64_t)(v3171->f0x2ac_32 - 1) << 3)))), 500);
    v3173 = ((struct s_141f128f0_412 *)(*(ptr_u *)(v3171->f0x2b0_64 + ((uint64_t)(v3171->f0x2ac_32 - 1) << 3))));
    v3174 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3175 = (struct s_141f45850_1287 *)sub_145ddda10(v3174, ((struct s_14179e3c0_0 *)(((char *)((void *)v3174)) + 2232)));
    v3176 = v3173->f0x98_32;
    v3173->f0x98_32 = v3176 + 1;
    v3177 = ((char *)((void *)v3173)) + ((int64_t)v3176 << 4);
    *(ptr_u *)(((char *)(v3177)) + 80) = v3175;
    *(ptr_u *)(((char *)(v3177)) + 72) = (void *)sub_143f6a2b0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3175->f0x18_64)), ((struct class_1461fd800 *)(v3173)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3175)) + 40)), ((struct class_1461fd800 *)(v3173)));
    v3178 = *(uint64_u *)(v3171->f0x40_64 + ((uint64_t)(v3171->f0x3c_32 - 1) << 3));
    v3179 = ((struct s_141f45850_1288 *)(*(ptr_u *)(v3171->f0x2b0_64 + ((uint64_t)(v3171->f0x2ac_32 - 1) << 3))));
    v3180 = ((char *)((void *)v3179)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3180)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3179->f0x160_64)), ((struct class_1461fd800 *)(v3180)));
    v3179->f0x197_8 = 1;
    v3179->f0x195_8 = 1;
    sub_143f69dc0(v3171, 97);
    v3181 = ((struct s_141f45850_1289 *)(*(ptr_u *)(v3171->f0x40_64 + ((uint64_t)(v3171->f0x3c_32 - 1) << 3))));
    v3182 = (struct s_141f45850_1291 *)sub_144f2e340(((void *)(*(uint64_u *)(v3181->f0x80_64 + 32))), v3181->f0x88_32);
    v3183 = v3182->f0xf08_16;
    v3184 = (void *)v3182->f0xf00_64;
    if (v3183 != v3182->f0xf0a_16) {
        v3185 = v3183;
        v3186 = v3184;
    } else {
        v3186 = (void *)sub_144d9c140(8, ((uint64_t)v3183 << 3) + 32);
        if (v3183 != 0) {
            memcpy(v3186, v3184, (uint32_t)v3183 << 3);
        }
        if (v3184 != NULL) {
            sub_144d9c130(((uint64_t)(v3184)));
        }
        v3182->f0xf0a_16 = v3183 + 4;
        v3182->f0xf00_64 = (uint64_t)v3186;
        v3185 = v3182->f0xf08_16;
    }
    v3187 = *(uint64_u *)&local_831[9];
    v3182->f0xf08_16 = v3185 + 1;
    *(uint64_u *)(((char *)(v3186)) + ((uint64_t)(uint16_t)v3185 << 3)) = v3187;
    v3181->f0xf6_8 = 1;
    sub_1412ec180(40, 1, 1);
    *(ptr_u *)local_580 = local_831;
    *(ptr_u *)&local_580[8] = (void *)sub_140004870;
    *(ptr_u *)&local_580[16] = (void *)sub_140004380;
    *(ptr_u *)&local_580[24] = (void *)sub_140004380;
    sub_141c86590(local_580, 0x53ae5b9c, 0);
    v3188 = local_6e0;
    if (v3188 != 0) {
        v3189 = ((struct s_141f45850_1292 *)(*(ptr_u *)(*(uint64_u *)v3067 + ((uint64_t)(*(uint32_u *)local_848 - 1) << 3))));
        v3190 = (struct s_141f45850_1294 *)sub_144f2e340(((void *)(*(uint64_u *)(v3189->f0x80_64 + 32))), v3189->f0x88_32);
        v3191 = v3190->f0xf08_16;
        v3192 = (void *)v3190->f0xf00_64;
        if (v3191 != v3190->f0xf0a_16) {
            v3193 = v3191;
            v3194 = v3192;
        } else {
            v3194 = (void *)sub_144d9c140(8, ((uint64_t)v3191 << 3) + 32);
            if (v3191 != 0) {
                memcpy(v3194, v3192, (uint32_t)v3191 << 3);
            }
            if (v3192 != NULL) {
                sub_144d9c130(((uint64_t)(v3192)));
            }
            v3190->f0xf0a_16 = v3191 + 4;
            v3190->f0xf00_64 = (uint64_t)v3194;
            v3193 = v3190->f0xf08_16;
            v3067 = (void *)local_840;
        }
        v3190->f0xf08_16 = v3193 + 1;
        *(uint64_u *)(((char *)(v3194)) + ((uint64_t)(uint16_t)v3193 << 3)) = v3188;
        v3189->f0xf6_8 = 1;
    }
    v3195 = v3178 == 0;
    if (!v3195) {
        v3196 = ((struct s_141f45850_1295 *)(*(ptr_u *)(*(uint64_u *)v3067 + ((uint64_t)(*(uint32_u *)local_848 - 1) << 3))));
        v3197 = (struct s_141f45850_1297 *)sub_144f2e340(((void *)(*(uint64_u *)(v3196->f0x80_64 + 32))), v3196->f0x88_32);
        v3198 = v3197->f0xf08_16;
        v3199 = (void *)v3197->f0xf00_64;
        if (v3198 != v3197->f0xf0a_16) {
            v3200 = v3198;
            v3201 = v3199;
        } else {
            v3201 = (void *)sub_144d9c140(8, ((uint64_t)v3198 << 3) + 32);
            if (v3198 != 0) {
                memcpy(v3201, v3199, (uint32_t)v3198 << 3);
            }
            if (v3199 != NULL) {
                sub_144d9c130(((uint64_t)(v3199)));
            }
            v3197->f0xf0a_16 = v3198 + 4;
            v3197->f0xf00_64 = (uint64_t)v3201;
            v3200 = v3197->f0xf08_16;
        }
        v3197->f0xf08_16 = v3200 + 1;
        *(uint64_u *)(((char *)(v3201)) + ((uint64_t)(uint16_t)v3200 << 3)) = v3178;
        v3196->f0xf6_8 = 1;
    }
    sub_141c864b0();
    sub_143fb5f10(((struct s_141f128f0_407 *)(sub_145b40100(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(235);
    sub_1412ec180(235, 0, 0);
    v3202 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v3202->f0x2b0_64 + ((uint64_t)(v3202->f0x2ac_32 - 1) << 3)))), 500);
    v3203 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(v3202->f0x2b0_64 + ((uint64_t)(v3202->f0x2ac_32 - 1) << 3))));
    v3204 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3205 = (struct s_141f45850_1299 *)sub_145ddf6b0(v3204, ((struct s_14179e3c0_0 *)(((char *)((void *)v3204)) + 2232)));
    v3206 = v3203->f0x98_32;
    v3203->f0x98_32 = v3206 + 1;
    v3207 = ((char *)((void *)v3203)) + ((int64_t)v3206 << 4);
    *(ptr_u *)(((char *)(v3207)) + 80) = v3205;
    *(ptr_u *)(((char *)(v3207)) + 72) = (void *)sub_143fb5f20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3205->f0x18_64)), ((struct class_1461fd800 *)(v3203)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3205)) + 40)), ((struct class_1461fd800 *)(v3203)));
    v3208 = ((struct s_141f45850_1300 *)(*(ptr_u *)(v3202->f0x2b0_64 + ((uint64_t)(v3202->f0x2ac_32 - 1) << 3))));
    v3209 = ((char *)((void *)v3208)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3209)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3208->f0x160_64)), ((struct class_1461fd800 *)(v3209)));
    v3208->f0x197_8 = 1;
    v3208->f0x195_8 = 0;
    sub_143f69dc0(v3202, 205);
    v3210 = v3202->f0x3c_32 - 1;
    v3211 = ((struct s_141f45850_1301 *)(*(ptr_u *)(v3202->f0x40_64 + (v3210 << 3))));
    v3212 = (struct s_141f45850_1303 *)sub_144f2e340(((void *)(*(uint64_u *)(v3211->f0x80_64 + 32))), v3211->f0x88_32);
    v3213 = v3212->f0xf08_16;
    v3214 = (void *)v3212->f0xf00_64;
    if (v3213 != v3212->f0xf0a_16) {
        v3215 = v3213;
        v3216 = v3214;
    } else {
        v3216 = (void *)sub_144d9c140(8, ((uint64_t)v3213 << 3) + 32);
        if (v3213 != 0) {
            memcpy(v3216, v3214, (uint32_t)v3213 << 3);
        }
        if (v3214 != NULL) {
            sub_144d9c130(((uint64_t)(v3214)));
        }
        v3217 = (void *)local_848;
        v3212->f0xf0a_16 = v3213 + 4;
        v3212->f0xf00_64 = (uint64_t)v3216;
        v3215 = v3212->f0xf08_16;
        v3210 = *(uint32_u *)v3217 - 1;
    }
    v3218 = *(uint64_u *)&local_831[9];
    v3212->f0xf08_16 = v3215 + 1;
    *(uint64_u *)(((char *)(v3216)) + ((uint64_t)(uint16_t)v3215 << 3)) = v3218;
    v3211->f0xf6_8 = 1;
    v3219 = ((struct s_141f45850_1304 *)(*(ptr_u *)(*(uint64_u *)v3067 + (v3210 << 3))));
    v3220 = (struct s_141f45850_1306 *)sub_144f2e340(((void *)(*(uint64_u *)(v3219->f0x80_64 + 32))), v3219->f0x88_32);
    v3221 = v3220->f0xf08_16;
    v3222 = (void *)v3220->f0xf00_64;
    if (v3221 != v3220->f0xf0a_16) {
        v3223 = v3221;
        v3224 = v3222;
    } else {
        v3224 = (void *)sub_144d9c140(8, ((uint64_t)v3221 << 3) + 32);
        if (v3221 != 0) {
            memcpy(v3224, v3222, (uint32_t)v3221 << 3);
        }
        if (v3222 != NULL) {
            sub_144d9c130(((uint64_t)(v3222)));
        }
        v3225 = (void *)local_848;
        v3220->f0xf0a_16 = v3221 + 4;
        v3220->f0xf00_64 = (uint64_t)v3224;
        v3223 = v3220->f0xf08_16;
        v3210 = *(uint32_u *)v3225 - 1;
    }
    v3226 = *(uint64_u *)&local_831[41];
    v3220->f0xf08_16 = v3223 + 1;
    *(uint64_u *)(((char *)(v3224)) + ((uint64_t)(uint16_t)v3223 << 3)) = v3226;
    v3219->f0xf6_8 = 1;
    v3227 = ((struct s_141f45850_1307 *)(*(ptr_u *)(*(uint64_u *)v3067 + (v3210 << 3))));
    v3228 = (struct s_141f45850_1309 *)sub_144f2e340(((void *)(*(uint64_u *)(v3227->f0x80_64 + 32))), v3227->f0x88_32);
    v3229 = v3228->f0xf08_16;
    v3230 = (void *)v3228->f0xf00_64;
    if (v3229 != v3228->f0xf0a_16) {
        v3231 = v3229;
        v3232 = v3230;
    } else {
        v3232 = (void *)sub_144d9c140(8, ((uint64_t)v3229 << 3) + 32);
        if (v3229 != 0) {
            memcpy(v3232, v3230, (uint32_t)v3229 << 3);
        }
        if (v3230 != NULL) {
            sub_144d9c130(((uint64_t)(v3230)));
        }
        v3228->f0xf0a_16 = v3229 + 4;
        v3228->f0xf00_64 = (uint64_t)v3232;
        v3231 = v3228->f0xf08_16;
    }
    v3233 = *(uint64_u *)&local_831[89];
    v3228->f0xf08_16 = v3231 + 1;
    *(uint64_u *)(((char *)(v3232)) + ((uint64_t)(uint16_t)v3231 << 3)) = v3233;
    v3234 = *(uint64_u *)&local_831[9];
    v3227->f0xf6_8 = 1;
    sub_14399dca0(v3234);
    sub_143fb5fa0(((struct s_141f128f0_407 *)(sub_145d99650(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(264);
    sub_1412ec180(264, 0, 0);
    v3235 = *(uint32_u *)local_848 - 1;
    v3236 = ((struct s_141f45850_1310 *)(*(ptr_u *)(*(uint64_u *)v3067 + (v3235 << 3))));
    v3237 = (struct s_141f45850_1312 *)sub_144f2e340(((void *)(*(uint64_u *)(v3236->f0x80_64 + 32))), v3236->f0x88_32);
    v3238 = v3237->f0xf08_16;
    v3239 = (void *)v3237->f0xf00_64;
    if (v3238 != v3237->f0xf0a_16) {
        v3240 = v3238;
        v3241 = v3239;
    } else {
        v3241 = (void *)sub_144d9c140(8, ((uint64_t)v3238 << 3) + 32);
        if (v3238 != 0) {
            memcpy(v3241, v3239, (uint32_t)v3238 << 3);
        }
        if (v3239 != NULL) {
            sub_144d9c130(((uint64_t)(v3239)));
        }
        v3242 = (void *)local_848;
        v3237->f0xf0a_16 = v3238 + 4;
        v3237->f0xf00_64 = (uint64_t)v3241;
        v3240 = v3237->f0xf08_16;
        v3235 = *(uint32_u *)v3242 - 1;
    }
    v3243 = *(uint64_u *)&local_831[9];
    v3237->f0xf08_16 = v3240 + 1;
    *(uint64_u *)(((char *)(v3241)) + ((uint64_t)(uint16_t)v3240 << 3)) = v3243;
    v3236->f0xf6_8 = 1;
    v3244 = ((struct s_141f45850_1313 *)(*(ptr_u *)(*(uint64_u *)v3067 + (v3235 << 3))));
    v3245 = (struct s_141f45850_1315 *)sub_144f2e340(((void *)(*(uint64_u *)(v3244->f0x80_64 + 32))), v3244->f0x88_32);
    v3246 = v3245->f0xf08_16;
    v3247 = (void *)v3245->f0xf00_64;
    if (v3246 != v3245->f0xf0a_16) {
        v3248 = v3246;
        v3249 = v3247;
    } else {
        v3249 = (void *)sub_144d9c140(8, ((uint64_t)v3246 << 3) + 32);
        if (v3246 != 0) {
            memcpy(v3249, v3247, (uint32_t)v3246 << 3);
        }
        if (v3247 != NULL) {
            sub_144d9c130(((uint64_t)(v3247)));
        }
        v3245->f0xf0a_16 = v3246 + 4;
        v3245->f0xf00_64 = (uint64_t)v3249;
        v3248 = v3245->f0xf08_16;
        v3067 = (void *)local_840;
    }
    v3250 = *(uint64_u *)&local_831[89];
    v3245->f0xf08_16 = v3248 + 1;
    *(uint64_u *)(((char *)(v3249)) + ((uint64_t)(uint16_t)v3248 << 3)) = v3250;
    v3244->f0xf6_8 = 1;
    sub_1412ec180(88, 0, 1);
    v3251 = *(ptr_u *)&local_831[25];
    v3252 = *(ptr_u *)&local_831[17];
    v3253 = ((struct s_141f128f0_868 *)(*(ptr_u *)(*(uint64_u *)v3252 + ((uint64_t)(*(uint32_u *)v3251 - 1) << 3))));
    v3253->f0x110_32 = 5;
    sub_1412ec4f0(((struct s_140141810_41 *)(v3253)), 1);
    sub_14257f7f0(((struct s_14257f7f0_0 *)(*(uint64_u *)(*(uint64_u *)v3252 + ((uint64_t)(*(uint32_u *)v3251 - 1) << 3)))));
    sub_145d996f0(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(*(uint64_u *)v3252 + ((uint64_t)(*(uint32_u *)v3251 - 1) << 3)))), 2);
    v3254 = (void *)local_848;
    v3255 = *(uint64_u *)(*(uint64_u *)v3067 + ((uint64_t)(*(uint32_u *)v3254 - 1) << 3)) + 216;
    *(uint32_u *)v3255 = *(uint32_u *)v3255 | 0x400;
    sub_143fb5fb0(((struct s_141f128f0_407 *)(sub_145d99650(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(264);
    sub_1412ec180(264, 0, 0);
    v3256 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)v3067 + ((uint64_t)(*(uint32_u *)v3254 - 1) << 3))));
    v3257 = (struct s_141f45850_1319 *)v3256->f0x80_64;
    *(ptr_u *)&local_7b0[16] = v3256;
    v3258 = (struct s_141f45850_1320 *)sub_144f2e340(((void *)(v3257->f0x20_64)), v3256->f0x88_32);
    v3259 = v3258->f0xf08_16;
    v3260 = (void *)v3258->f0xf00_64;
    if (v3259 != v3258->f0xf0a_16) {
        v3261 = v3259;
        v3262 = v3260;
    } else {
        v3262 = (void *)sub_144d9c140(8, ((uint64_t)v3259 << 3) + 32);
        if (v3259 != 0) {
            memcpy(v3262, v3260, (uint32_t)v3259 << 3);
        }
        if (v3260 != NULL) {
            sub_144d9c130(((uint64_t)(v3260)));
        }
        v3258->f0xf0a_16 = v3259 + 4;
        v3258->f0xf00_64 = (uint64_t)v3262;
        v3261 = v3258->f0xf08_16;
    }
    v3263 = ((struct s_141f128f0_561 *)(*(ptr_u *)&local_7b0[16]));
    v3258->f0xf08_16 = v3261 + 1;
    *(ptr_u *)(((char *)(v3262)) + ((uint64_t)(uint16_t)v3261 << 3)) = v3236;
    v3263->f0xf6_8 = 1;
    sub_1412ec180(88, 0, 1);
    v3264 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    sub_143f69dc0(v3264, 174);
    sub_1412ec510(((struct s_1412ec510_0 *)(*(uint64_u *)(v3264->f0x2b0_64 + ((uint64_t)(v3264->f0x2ac_32 - 1) << 3)))));
    v3265 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v3264->f0x2b0_64 + ((uint64_t)(v3264->f0x2ac_32 - 1) << 3))));
    v3266 = ((char *)((void *)v3265)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3266)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3265->f0x160_64)), ((struct class_1461fd800 *)(v3266)));
    v3265->f0x197_8 = 1;
    v3265->f0x195_8 = 0;
    sub_145d996f0(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v3264->f0x2b0_64 + ((uint64_t)(v3264->f0x2ac_32 - 1) << 3)))), 2);
    sub_143fb5fc0(((struct s_141f128f0_407 *)(sub_145d99650(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(264);
    sub_1412ec180(264, 0, 0);
    v3267 = v3264->f0x3c_32 - 1;
    v3268 = ((struct s_141f45850_1323 *)(*(ptr_u *)(v3264->f0x40_64 + (v3267 << 3))));
    v3269 = (struct s_141f45850_1325 *)sub_144f2e340(((void *)(*(uint64_u *)(v3268->f0x80_64 + 32))), v3268->f0x88_32);
    v3270 = v3269->f0xf08_16;
    v3271 = (void *)v3269->f0xf00_64;
    if (v3270 != v3269->f0xf0a_16) {
        v3272 = v3270;
        v3273 = v3271;
    } else {
        v3273 = (void *)sub_144d9c140(8, ((uint64_t)v3270 << 3) + 32);
        if (v3270 != 0) {
            memcpy(v3273, v3271, (uint32_t)v3270 << 3);
        }
        if (v3271 != NULL) {
            sub_144d9c130(((uint64_t)(v3271)));
        }
        v3274 = (void *)local_848;
        v3269->f0xf0a_16 = v3270 + 4;
        v3269->f0xf00_64 = (uint64_t)v3273;
        v3272 = v3269->f0xf08_16;
        v3267 = *(uint32_u *)v3274 - 1;
    }
    v3275 = *(uint64_u *)&local_7b0[16];
    v3269->f0xf08_16 = v3272 + 1;
    v3276 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    *(uint64_u *)(((char *)(v3273)) + ((uint64_t)(uint16_t)v3272 << 3)) = v3275;
    v3268->f0xf6_8 = 1;
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(v3276->f0x40_64 + (v3267 << 3)))), v3236, 2);
    sub_1412ec180(88, 0, 1);
    sub_143f69dc0(v3276, 173);
    v3277 = ((struct s_140147100_32 *)(*(ptr_u *)(v3276->f0x2b0_64 + ((uint64_t)(v3276->f0x2ac_32 - 1) << 3))));
    v3278 = ((char *)((void *)v3277)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3278)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3277->f0x160_64)), ((struct class_1461fd800 *)(v3278)));
    v3277->f0x197_8 = 1;
    v3277->f0x195_8 = 0;
    v3279 = ((struct s_141f45850_1327 *)(*(ptr_u *)(v3276->f0x2b0_64 + ((uint64_t)(v3276->f0x2ac_32 - 1) << 3))));
    v3279->f0x196_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v3279)), 1);
    sub_145d996f0(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v3276->f0x2b0_64 + ((uint64_t)(v3276->f0x2ac_32 - 1) << 3)))), 2);
    v3280 = *(uint64_u *)(v3276->f0x40_64 + ((uint64_t)(v3276->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v3280 = *(uint32_u *)v3280 | 0x400;
    sub_143fb5fd0(((struct s_141f128f0_407 *)(sub_145d9ab10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(249);
    sub_1412ec180(249, 0, 0);
    v3281 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v3276->f0x2b0_64 + ((uint64_t)(v3276->f0x2ac_32 - 1) << 3))));
    v3282 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3283 = (struct s_141f45850_1330 *)sub_145b1fb30(v3282, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v3282)) + 2232)));
    v3284 = v3281->f0x98_32;
    v3281->f0x98_32 = v3284 + 1;
    v3285 = ((char *)((void *)v3281)) + ((int64_t)v3284 << 4);
    *(ptr_u *)(((char *)(v3285)) + 80) = v3283;
    *(ptr_u *)(((char *)(v3285)) + 72) = (void *)sub_1439c27a0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3283->f0x18_64)), ((struct class_1461fd800 *)(v3281)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3283)) + 40)), ((struct class_1461fd800 *)(v3281)));
    v3286 = v3276->f0x3c_32 - 1;
    v3287 = ((struct s_141f45850_1331 *)(*(ptr_u *)(v3276->f0x40_64 + (v3286 << 3))));
    v3288 = (struct s_141f45850_1333 *)sub_144f2e340(((void *)(*(uint64_u *)(v3287->f0x80_64 + 32))), v3287->f0x88_32);
    v3289 = v3288->f0xf08_16;
    v3290 = (void *)v3288->f0xf00_64;
    if (v3289 != v3288->f0xf0a_16) {
        v3291 = v3289;
        v3292 = v3290;
        v3293 = (void *)local_840;
    } else {
        v3292 = (void *)sub_144d9c140(8, ((uint64_t)v3289 << 3) + 32);
        v3293 = (void *)local_840;
        if (v3289 != 0) {
            memcpy(v3292, v3290, (uint32_t)v3289 << 3);
        }
        if (v3290 != NULL) {
            sub_144d9c130(((uint64_t)(v3290)));
        }
        v3294 = (void *)local_848;
        v3288->f0xf0a_16 = v3289 + 4;
        v3288->f0xf00_64 = (uint64_t)v3292;
        v3291 = v3288->f0xf08_16;
        v3286 = *(uint32_u *)v3294 - 1;
    }
    v3295 = *(uint64_u *)&local_831[9];
    v3288->f0xf08_16 = v3291 + 1;
    *(uint64_u *)(((char *)(v3292)) + ((uint64_t)(uint16_t)v3291 << 3)) = v3295;
    v3287->f0xf6_8 = 1;
    v3296 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)v3293 + (v3286 << 3))));
    v3297 = (struct s_141f45850_1336 *)sub_144f2e340(((void *)(*(uint64_u *)(v3296->f0x80_64 + 32))), v3296->f0x88_32);
    v3298 = v3297->f0xf08_16;
    v3299 = (void *)v3297->f0xf00_64;
    if (v3298 != v3297->f0xf0a_16) {
        v3300 = v3298;
        v3301 = v3299;
    } else {
        v3301 = (void *)sub_144d9c140(8, ((uint64_t)v3298 << 3) + 32);
        if (v3298 != 0) {
            memcpy(v3301, v3299, (uint32_t)v3298 << 3);
        }
        if (v3299 != NULL) {
            sub_144d9c130(((uint64_t)(v3299)));
        }
        v3297->f0xf0a_16 = v3298 + 4;
        v3297->f0xf00_64 = (uint64_t)v3301;
        v3300 = v3297->f0xf08_16;
    }
    v3302 = *(ptr_u *)&local_7b0[72];
    v3297->f0xf08_16 = v3300 + 1;
    *(ptr_u *)(((char *)(v3301)) + ((uint64_t)(uint16_t)v3300 << 3)) = v3302;
    v3296->f0xf6_8 = 1;
    if (!v3195) {
        v3303 = ((struct s_141f45850_1337 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(*(uint32_u *)local_848 - 1) << 3))));
        v3304 = (struct s_141f45850_1339 *)sub_144f2e340(((void *)(*(uint64_u *)(v3303->f0x80_64 + 32))), v3303->f0x88_32);
        v3305 = v3304->f0xf08_16;
        v3306 = (void *)v3304->f0xf00_64;
        if (v3305 != v3304->f0xf0a_16) {
            v3307 = v3305;
            v3308 = v3306;
        } else {
            v3308 = (void *)sub_144d9c140(8, ((uint64_t)v3305 << 3) + 32);
            if (v3305 != 0) {
                memcpy(v3308, v3306, (uint32_t)v3305 << 3);
            }
            if (v3306 != NULL) {
                sub_144d9c130(((uint64_t)(v3306)));
            }
            v3304->f0xf0a_16 = v3305 + 4;
            v3304->f0xf00_64 = (uint64_t)v3308;
            v3307 = v3304->f0xf08_16;
        }
        v3304->f0xf08_16 = v3307 + 1;
        *(uint64_u *)(((char *)(v3308)) + ((uint64_t)(uint16_t)v3307 << 3)) = v3178;
        v3303->f0xf6_8 = 1;
    }
    *(ptr_u *)&local_7b0[160] = v3287;
    sub_1412ec180(82, 1, 1);
    v3309 = (void *)local_848;
    v3310 = (void *)local_840;
    v3311 = *(uint64_u *)(*(uint64_u *)v3310 + ((uint64_t)(*(uint32_u *)v3309 - 1) << 3)) + 216;
    *(uint32_u *)v3311 = *(uint32_u *)v3311 | 0x400;
    sub_143fb5fe0(((struct s_141f128f0_407 *)(sub_145d99550(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(257);
    sub_1412ec180(257, 0, 0);
    v3312 = *(ptr_u *)&local_831[17];
    *(uint64_u *)&local_831[97] = *(uint64_u *)(*(uint64_u *)v3310 + ((uint64_t)(*(uint32_u *)v3309 - 1) << 3));
    v3313 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(*(uint64_u *)v3312 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3))));
    v3314 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3315 = (struct s_141f45850_1342 *)sub_145dddb00(v3314, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v3314)) + 2232)));
    v3316 = v3313->f0x98_32;
    v3313->f0x98_32 = v3316 + 1;
    v3317 = ((char *)((void *)v3313)) + ((int64_t)v3316 << 4);
    *(ptr_u *)(((char *)(v3317)) + 80) = v3315;
    *(ptr_u *)(((char *)(v3317)) + 72) = (void *)sub_143f6a340;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3315->f0x18_64)), ((struct class_1461fd800 *)(v3313)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3315)) + 40)), ((struct class_1461fd800 *)(v3313)));
    v3318 = *(uint32_u *)v3309 - 1;
    v3319 = ((struct s_141f45850_1343 *)(*(ptr_u *)(*(uint64_u *)v3310 + (v3318 << 3))));
    v3320 = (struct s_141f45850_1345 *)sub_144f2e340(((void *)(*(uint64_u *)(v3319->f0x80_64 + 32))), v3319->f0x88_32);
    v3321 = v3320->f0xf08_16;
    v3322 = (void *)v3320->f0xf00_64;
    if (v3321 != v3320->f0xf0a_16) {
        v3323 = v3321;
        v3324 = v3322;
    } else {
        v3324 = (void *)sub_144d9c140(8, ((uint64_t)v3321 << 3) + 32);
        if (v3321 != 0) {
            memcpy(v3324, v3322, (uint32_t)v3321 << 3);
        }
        if (v3322 != NULL) {
            sub_144d9c130(((uint64_t)(v3322)));
        }
        v3309 = (void *)local_848;
        v3320->f0xf0a_16 = v3321 + 4;
        v3320->f0xf00_64 = (uint64_t)v3324;
        v3323 = v3320->f0xf08_16;
        v3318 = *(uint32_u *)v3309 - 1;
    }
    v3325 = *(uint64_u *)&local_831[9];
    v3320->f0xf08_16 = v3323 + 1;
    *(uint64_u *)(((char *)(v3324)) + ((uint64_t)(uint16_t)v3323 << 3)) = v3325;
    v3326 = (void *)local_840;
    v3319->f0xf6_8 = 1;
    v3327 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)v3326 + (v3318 << 3))));
    v3328 = (struct s_141f45850_1348 *)sub_144f2e340(((void *)(*(uint64_u *)(v3327->f0x80_64 + 32))), v3327->f0x88_32);
    v3329 = v3328->f0xf08_16;
    v3330 = (void *)v3328->f0xf00_64;
    if (v3329 != v3328->f0xf0a_16) {
        v3331 = v3329;
        v3332 = v3330;
    } else {
        v3332 = (void *)sub_144d9c140(8, ((uint64_t)v3329 << 3) + 32);
        if (v3329 != 0) {
            memcpy(v3332, v3330, (uint32_t)v3329 << 3);
        }
        if (v3330 != NULL) {
            sub_144d9c130(((uint64_t)(v3330)));
        }
        v3328->f0xf0a_16 = v3329 + 4;
        v3328->f0xf00_64 = (uint64_t)v3332;
        v3331 = v3328->f0xf08_16;
        v3309 = (void *)local_848;
    }
    v3333 = *(uint64_u *)&local_831[41];
    v3328->f0xf08_16 = v3331 + 1;
    *(uint64_u *)(((char *)(v3332)) + ((uint64_t)(uint16_t)v3331 << 3)) = v3333;
    v3334 = *(ptr_u *)&local_831[25];
    v3335 = *(ptr_u *)&local_831[17];
    v3327->f0xf6_8 = 1;
    v3336 = *(uint64_u *)(*(uint64_u *)v3335 + ((uint64_t)(*(uint32_u *)v3334 - 1) << 3)) + 328;
    v3337 = ((struct s_141f45850_1031 *)(*(ptr_u *)v3336));
    if (v3337 != NULL) {
        v3338 = v3337->f0x60_64;
        if (v3338 != 0) {
            ((fn_t)v3338)(((uint64_t)v3337 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3337, 104);
    }
    v3339 = (struct s_141f45850_1350 *)sub_144f97130(104);
    if (v3339 != NULL) {
        v3339->f0x50_64 = (uint64_t)sub_143fb5ff0;
        v3339->f0x58_64 = (uint64_t)sub_140004380;
        v3339->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v3336 = v3339;
    sub_143fb6000(((struct s_141f128f0_407 *)(sub_145bc4d00(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(247);
    sub_1412ec180(247, 0, 0);
    v3340 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v3341 = ((struct s_141f45850_1351 *)(*(ptr_u *)(v3340->f0x2b0_64 + ((uint64_t)(v3340->f0x2ac_32 - 1) << 3))));
    v3342 = ((char *)((void *)v3341)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3342)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3341->f0x160_64)), ((struct class_1461fd800 *)(v3342)));
    v3341->f0x197_8 = 1;
    v3341->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(v3340->f0x2b0_64 + ((uint64_t)(v3340->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_143f69dc0(v3340, 143);
    v3343 = v3340->f0x3c_32 - 1;
    v3344 = ((struct s_141f45850_1353 *)(*(ptr_u *)(v3340->f0x40_64 + (v3343 << 3))));
    v3345 = (struct s_141f45850_1355 *)sub_144f2e340(((void *)(*(uint64_u *)(v3344->f0x80_64 + 32))), v3344->f0x88_32);
    v3346 = v3345->f0xf08_16;
    v3347 = (void *)v3345->f0xf00_64;
    if (v3346 != v3345->f0xf0a_16) {
        v3348 = v3346;
        v3349 = v3347;
    } else {
        v3349 = (void *)sub_144d9c140(8, ((uint64_t)v3346 << 3) + 32);
        if (v3346 != 0) {
            memcpy(v3349, v3347, (uint32_t)v3346 << 3);
        }
        if (v3347 != NULL) {
            sub_144d9c130(((uint64_t)(v3347)));
        }
        v3309 = (void *)local_848;
        v3345->f0xf0a_16 = v3346 + 4;
        v3345->f0xf00_64 = (uint64_t)v3349;
        v3348 = v3345->f0xf08_16;
        v3343 = *(uint32_u *)v3309 - 1;
    }
    v3350 = *(uint64_u *)&local_831[9];
    v3345->f0xf08_16 = v3348 + 1;
    *(uint64_u *)(((char *)(v3349)) + ((uint64_t)(uint16_t)v3348 << 3)) = v3350;
    v3351 = (void *)local_840;
    v3344->f0xf6_8 = 1;
    v3352 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(*(uint64_u *)v3351 + (v3343 << 3))));
    v3353 = (struct s_141f45850_1358 *)sub_144f2e340(((void *)(*(uint64_u *)(v3352->f0x80_64 + 32))), v3352->f0x88_32);
    v3354 = v3353->f0xf08_16;
    v3355 = (void *)v3353->f0xf00_64;
    if (v3354 != v3353->f0xf0a_16) {
        v3356 = v3354;
        v3357 = v3355;
    } else {
        v3357 = (void *)sub_144d9c140(8, ((uint64_t)v3354 << 3) + 32);
        if (v3354 != 0) {
            memcpy(v3357, v3355, (uint32_t)v3354 << 3);
        }
        if (v3355 != NULL) {
            sub_144d9c130(((uint64_t)(v3355)));
        }
        v3353->f0xf0a_16 = v3354 + 4;
        v3353->f0xf00_64 = (uint64_t)v3357;
        v3356 = v3353->f0xf08_16;
    }
    v3358 = *(uint64_u *)&local_831[65];
    v3353->f0xf08_16 = v3356 + 1;
    *(uint64_u *)(((char *)(v3357)) + ((uint64_t)(uint16_t)v3356 << 3)) = v3358;
    v3352->f0xf6_8 = 1;
    sub_141c864b0();
    sub_143fb6010(((struct s_141f128f0_407 *)(sub_145b40100(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(235);
    sub_1412ec180(235, 0, 0);
    v3359 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v3360 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v3359->f0x2b0_64 + ((uint64_t)(v3359->f0x2ac_32 - 1) << 3))));
    v3361 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3362 = (struct s_141f45850_1360 *)sub_145ddf6b0(v3361, ((struct s_14179e3c0_0 *)(((char *)((void *)v3361)) + 2232)));
    v3363 = v3360->f0x98_32;
    v3360->f0x98_32 = v3363 + 1;
    v3364 = ((char *)((void *)v3360)) + ((int64_t)v3363 << 4);
    *(ptr_u *)(((char *)(v3364)) + 80) = v3362;
    *(ptr_u *)(((char *)(v3364)) + 72) = (void *)sub_143fb5f20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3362->f0x18_64)), ((struct class_1461fd800 *)(v3360)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3362)) + 40)), ((struct class_1461fd800 *)(v3360)));
    v3365 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v3359->f0x2b0_64 + ((uint64_t)(v3359->f0x2ac_32 - 1) << 3))));
    v3366 = ((char *)((void *)v3365)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3366)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3365->f0x160_64)), ((struct class_1461fd800 *)(v3366)));
    v3365->f0x197_8 = 1;
    v3365->f0x195_8 = 0;
    sub_143f69dc0(v3359, 208);
    v3367 = v3359->f0x3c_32 - 1;
    v3368 = ((struct s_141f45850_1362 *)(*(ptr_u *)(v3359->f0x40_64 + (v3367 << 3))));
    v3369 = (struct s_141f45850_1364 *)sub_144f2e340(((void *)(*(uint64_u *)(v3368->f0x80_64 + 32))), v3368->f0x88_32);
    v3370 = v3369->f0xf08_16;
    v3371 = (void *)v3369->f0xf00_64;
    if (v3370 != v3369->f0xf0a_16) {
        v3372 = v3370;
        v3373 = v3371;
    } else {
        v3373 = (void *)sub_144d9c140(8, ((uint64_t)v3370 << 3) + 32);
        if (v3370 != 0) {
            memcpy(v3373, v3371, (uint32_t)v3370 << 3);
        }
        if (v3371 != NULL) {
            sub_144d9c130(((uint64_t)(v3371)));
        }
        v3369->f0xf0a_16 = v3370 + 4;
        v3369->f0xf00_64 = (uint64_t)v3373;
        v3372 = v3369->f0xf08_16;
        v3367 = *(uint32_u *)v3309 - 1;
    }
    v3374 = *(uint64_u *)&local_831[9];
    v3369->f0xf08_16 = v3372 + 1;
    *(uint64_u *)(((char *)(v3373)) + ((uint64_t)(uint16_t)v3372 << 3)) = v3374;
    v3375 = (void *)local_840;
    v3368->f0xf6_8 = 1;
    v3376 = ((struct s_141f45850_1365 *)(*(ptr_u *)(*(uint64_u *)v3375 + (v3367 << 3))));
    v3377 = (struct s_141f45850_1367 *)sub_144f2e340(((void *)(*(uint64_u *)(v3376->f0x80_64 + 32))), v3376->f0x88_32);
    v3378 = v3377->f0xf08_16;
    v3379 = (void *)v3377->f0xf00_64;
    if (v3378 != v3377->f0xf0a_16) {
        v3380 = v3378;
        v3381 = v3379;
    } else {
        v3381 = (void *)sub_144d9c140(8, ((uint64_t)v3378 << 3) + 32);
        if (v3378 != 0) {
            memcpy(v3381, v3379, (uint32_t)v3378 << 3);
        }
        if (v3379 != NULL) {
            sub_144d9c130(((uint64_t)(v3379)));
        }
        v3377->f0xf0a_16 = v3378 + 4;
        v3377->f0xf00_64 = (uint64_t)v3381;
        v3380 = v3377->f0xf08_16;
        v3367 = *(uint32_u *)v3309 - 1;
    }
    v3382 = *(uint64_u *)&local_831[105];
    v3377->f0xf08_16 = v3380 + 1;
    *(uint64_u *)(((char *)(v3381)) + ((uint64_t)(uint16_t)v3380 << 3)) = v3382;
    v3383 = (void *)local_840;
    v3376->f0xf6_8 = 1;
    v3384 = ((struct s_141f45850_1368 *)(*(ptr_u *)(*(uint64_u *)v3383 + (v3367 << 3))));
    v3385 = (struct s_141f45850_1370 *)sub_144f2e340(((void *)(*(uint64_u *)(v3384->f0x80_64 + 32))), v3384->f0x88_32);
    v3386 = v3385->f0xf08_16;
    v3387 = (void *)v3385->f0xf00_64;
    if (v3386 != v3385->f0xf0a_16) {
        v3388 = v3386;
        v3389 = v3387;
    } else {
        v3389 = (void *)sub_144d9c140(8, ((uint64_t)v3386 << 3) + 32);
        if (v3386 != 0) {
            memcpy(v3389, v3387, (uint32_t)v3386 << 3);
        }
        if (v3387 != NULL) {
            sub_144d9c130(((uint64_t)(v3387)));
        }
        v3385->f0xf0a_16 = v3386 + 4;
        v3385->f0xf00_64 = (uint64_t)v3389;
        v3388 = v3385->f0xf08_16;
        v3367 = *(uint32_u *)v3309 - 1;
    }
    v3390 = *(uint64_u *)&local_831[41];
    v3385->f0xf08_16 = v3388 + 1;
    *(uint64_u *)(((char *)(v3389)) + ((uint64_t)(uint16_t)v3388 << 3)) = v3390;
    v3391 = (void *)local_840;
    v3384->f0xf6_8 = 1;
    v3392 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)v3391 + (v3367 << 3))));
    v3393 = (struct s_141f45850_1373 *)sub_144f2e340(((void *)(*(uint64_u *)(v3392->f0x80_64 + 32))), v3392->f0x88_32);
    v3394 = v3393->f0xf08_16;
    v3395 = (void *)v3393->f0xf00_64;
    if (v3394 != v3393->f0xf0a_16) {
        v3396 = v3394;
        v3397 = v3395;
    } else {
        v3397 = (void *)sub_144d9c140(8, ((uint64_t)v3394 << 3) + 32);
        if (v3394 != 0) {
            memcpy(v3397, v3395, (uint32_t)v3394 << 3);
        }
        if (v3395 != NULL) {
            sub_144d9c130(((uint64_t)(v3395)));
        }
        v3393->f0xf0a_16 = v3394 + 4;
        v3393->f0xf00_64 = (uint64_t)v3397;
        v3396 = v3393->f0xf08_16;
        v3367 = *(uint32_u *)v3309 - 1;
    }
    v3398 = *(uint64_u *)&local_831[89];
    v3399 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v3393->f0xf08_16 = v3396 + 1;
    *(uint64_u *)(((char *)(v3397)) + ((uint64_t)(uint16_t)v3396 << 3)) = v3398;
    v3392->f0xf6_8 = 1;
    v3400 = *(uint64_u *)(v3399->f0x40_64 + (v3367 << 3)) + 216;
    *(uint32_u *)v3400 = *(uint32_u *)v3400 | 0x400;
    sub_143fb6020(((struct s_141f128f0_407 *)(sub_145b40100(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(235);
    sub_1412ec180(235, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v3399->f0x2b0_64 + ((uint64_t)(v3399->f0x2ac_32 - 1) << 3)))), 1000);
    v3401 = ((struct s_141f45850_1375 *)(*(ptr_u *)(v3399->f0x2b0_64 + ((uint64_t)(v3399->f0x2ac_32 - 1) << 3))));
    v3402 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3403 = (struct s_141f45850_1376 *)sub_145ddf6b0(v3402, ((struct s_14179e3c0_0 *)(((char *)((void *)v3402)) + 2232)));
    v3404 = v3401->f0x98_32;
    v3401->f0x98_32 = v3404 + 1;
    v3405 = ((char *)((void *)v3401)) + ((int64_t)v3404 << 4);
    *(ptr_u *)(((char *)(v3405)) + 80) = v3403;
    *(ptr_u *)(((char *)(v3405)) + 72) = (void *)sub_143fb5f20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3403->f0x18_64)), ((struct class_1461fd800 *)(v3401)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3403)) + 40)), ((struct class_1461fd800 *)(v3401)));
    v3406 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v3399->f0x2b0_64 + ((uint64_t)(v3399->f0x2ac_32 - 1) << 3))));
    v3407 = ((char *)((void *)v3406)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3407)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3406->f0x160_64)), ((struct class_1461fd800 *)(v3407)));
    v3406->f0x197_8 = 1;
    v3406->f0x195_8 = 0;
    sub_143f69dc0(v3399, 206);
    v3408 = v3399->f0x3c_32 - 1;
    v3409 = ((struct s_141f45850_1378 *)(*(ptr_u *)(v3399->f0x40_64 + (v3408 << 3))));
    v3410 = (struct s_141f45850_1380 *)sub_144f2e340(((void *)(*(uint64_u *)(v3409->f0x80_64 + 32))), v3409->f0x88_32);
    v3411 = v3410->f0xf08_16;
    v3412 = (void *)v3410->f0xf00_64;
    if (v3411 != v3410->f0xf0a_16) {
        v3413 = v3411;
        v3414 = v3412;
    } else {
        v3414 = (void *)sub_144d9c140(8, ((uint64_t)v3411 << 3) + 32);
        if (v3411 != 0) {
            memcpy(v3414, v3412, (uint32_t)v3411 << 3);
        }
        if (v3412 != NULL) {
            sub_144d9c130(((uint64_t)(v3412)));
        }
        v3415 = (void *)local_848;
        v3410->f0xf0a_16 = v3411 + 4;
        v3410->f0xf00_64 = (uint64_t)v3414;
        v3413 = v3410->f0xf08_16;
        v3408 = *(uint32_u *)v3415 - 1;
    }
    v3416 = *(uint64_u *)&local_831[9];
    v3417 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v3410->f0xf08_16 = v3413 + 1;
    *(uint64_u *)(((char *)(v3414)) + ((uint64_t)(uint16_t)v3413 << 3)) = v3416;
    v3409->f0xf6_8 = 1;
    v3418 = ((struct s_141f45850_1381 *)(*(ptr_u *)(v3417->f0x40_64 + (v3408 << 3))));
    v3418->f0xd8_32 = v3418->f0xd8_32 | 0x400;
    sub_143fb6030(((struct s_141f128f0_407 *)(sub_145b40100(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(235);
    sub_1412ec180(235, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v3417->f0x2b0_64 + ((uint64_t)(v3417->f0x2ac_32 - 1) << 3)))), 250);
    v3419 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(v3417->f0x2b0_64 + ((uint64_t)(v3417->f0x2ac_32 - 1) << 3))));
    v3420 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3421 = (struct s_141f45850_1383 *)sub_145ddf6b0(v3420, ((struct s_14179e3c0_0 *)(((char *)((void *)v3420)) + 2232)));
    v3422 = v3419->f0x98_32;
    v3419->f0x98_32 = v3422 + 1;
    v3423 = ((char *)((void *)v3419)) + ((int64_t)v3422 << 4);
    *(ptr_u *)(((char *)(v3423)) + 80) = v3421;
    *(ptr_u *)(((char *)(v3423)) + 72) = (void *)sub_143fb5f20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3421->f0x18_64)), ((struct class_1461fd800 *)(v3419)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3421)) + 40)), ((struct class_1461fd800 *)(v3419)));
    v3424 = ((struct s_141f45850_1384 *)(*(ptr_u *)(v3417->f0x2b0_64 + ((uint64_t)(v3417->f0x2ac_32 - 1) << 3))));
    v3425 = ((char *)((void *)v3424)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3425)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3424->f0x160_64)), ((struct class_1461fd800 *)(v3425)));
    v3424->f0x197_8 = 1;
    v3424->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(v3417->f0x2b0_64 + ((uint64_t)(v3417->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_143f69dc0(v3417, 207);
    v3426 = v3417->f0x3c_32 - 1;
    v3427 = ((struct s_141f45850_1386 *)(*(ptr_u *)(v3417->f0x40_64 + (v3426 << 3))));
    v3428 = (struct s_141f45850_1388 *)sub_144f2e340(((void *)(*(uint64_u *)(v3427->f0x80_64 + 32))), v3427->f0x88_32);
    v3429 = v3428->f0xf08_16;
    v3430 = (void *)v3428->f0xf00_64;
    if (v3429 != v3428->f0xf0a_16) {
        v3431 = v3429;
        v3432 = v3430;
        v3433 = (void *)local_848;
    } else {
        v3432 = (void *)sub_144d9c140(8, ((uint64_t)v3429 << 3) + 32);
        if (v3429 != 0) {
            memcpy(v3432, v3430, (uint32_t)v3429 << 3);
        }
        if (v3430 != NULL) {
            sub_144d9c130(((uint64_t)(v3430)));
        }
        v3428->f0xf0a_16 = v3429 + 4;
        v3433 = (void *)local_848;
        v3428->f0xf00_64 = (uint64_t)v3432;
        v3431 = v3428->f0xf08_16;
        v3426 = *(uint32_u *)v3433 - 1;
    }
    v3434 = *(uint64_u *)&local_831[9];
    v3435 = (void *)local_840;
    v3428->f0xf08_16 = v3431 + 1;
    *(uint64_u *)(((char *)(v3432)) + ((uint64_t)(uint16_t)v3431 << 3)) = v3434;
    v3427->f0xf6_8 = 1;
    v3436 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    *(uint64_u *)&local_831[105] = *(uint64_u *)(*(uint64_u *)v3435 + (v3426 << 3));
    sub_143fb6040(((struct s_141f128f0_407 *)(sub_145b40100(v3436))));
    sub_141c864b0();
    sub_1412ec470(235);
    sub_1412ec180(235, 0, 0);
    v3437 = *(ptr_u *)&local_831[25];
    v3438 = *(ptr_u *)&local_831[17];
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v3438 + ((uint64_t)(*(uint32_u *)v3437 - 1) << 3)))), 1000);
    v3439 = ((struct s_141f128f0_383 *)(*(ptr_u *)(*(uint64_u *)v3438 + ((uint64_t)(*(uint32_u *)v3437 - 1) << 3))));
    v3440 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3441 = (struct s_141f45850_1390 *)sub_145ddf6b0(v3440, ((struct s_14179e3c0_0 *)(((char *)((void *)v3440)) + 2232)));
    v3442 = v3439->f0x98_32;
    v3439->f0x98_32 = v3442 + 1;
    v3443 = ((char *)((void *)v3439)) + ((int64_t)v3442 << 4);
    *(ptr_u *)(((char *)(v3443)) + 80) = v3441;
    *(ptr_u *)(((char *)(v3443)) + 72) = (void *)sub_143fb5f20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3441->f0x18_64)), ((struct class_1461fd800 *)(v3439)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3441)) + 40)), ((struct class_1461fd800 *)(v3439)));
    v3444 = *(uint32_u *)v3433 - 1;
    v3445 = ((struct s_141f45850_1391 *)(*(ptr_u *)(*(uint64_u *)v3435 + (v3444 << 3))));
    v3446 = (struct s_141f45850_1393 *)sub_144f2e340(((void *)(*(uint64_u *)(v3445->f0x80_64 + 32))), v3445->f0x88_32);
    v3447 = v3446->f0xf08_16;
    v3448 = (void *)v3446->f0xf00_64;
    if (v3447 != v3446->f0xf0a_16) {
        v3449 = v3447;
        v3450 = v3448;
    } else {
        v3450 = (void *)sub_144d9c140(8, ((uint64_t)v3447 << 3) + 32);
        if (v3447 != 0) {
            memcpy(v3450, v3448, (uint32_t)v3447 << 3);
        }
        if (v3448 != NULL) {
            sub_144d9c130(((uint64_t)(v3448)));
        }
        v3446->f0xf0a_16 = v3447 + 4;
        v3446->f0xf00_64 = (uint64_t)v3450;
        v3449 = v3446->f0xf08_16;
        v3444 = *(uint32_u *)v3433 - 1;
    }
    v3451 = *(uint64_u *)&local_831[9];
    v3446->f0xf08_16 = v3449 + 1;
    *(uint64_u *)(((char *)(v3450)) + ((uint64_t)(uint16_t)v3449 << 3)) = v3451;
    v3452 = (void *)local_840;
    v3445->f0xf6_8 = 1;
    v3453 = ((struct s_141f45850_1394 *)(*(ptr_u *)(*(uint64_u *)v3452 + (v3444 << 3))));
    v3454 = (struct s_141f45850_1396 *)sub_144f2e340(((void *)(*(uint64_u *)(v3453->f0x80_64 + 32))), v3453->f0x88_32);
    v3455 = v3454->f0xf08_16;
    v3456 = (void *)v3454->f0xf00_64;
    if (v3455 != v3454->f0xf0a_16) {
        v3457 = v3455;
        v3458 = v3456;
    } else {
        v3458 = (void *)sub_144d9c140(8, ((uint64_t)v3455 << 3) + 32);
        if (v3455 != 0) {
            memcpy(v3458, v3456, (uint32_t)v3455 << 3);
        }
        if (v3456 != NULL) {
            sub_144d9c130(((uint64_t)(v3456)));
        }
        v3454->f0xf0a_16 = v3455 + 4;
        v3454->f0xf00_64 = (uint64_t)v3458;
        v3457 = v3454->f0xf08_16;
        v3444 = *(uint32_u *)v3433 - 1;
    }
    v3459 = *(uint64_u *)&local_831[49];
    v3454->f0xf08_16 = v3457 + 1;
    *(uint64_u *)(((char *)(v3458)) + ((uint64_t)(uint16_t)v3457 << 3)) = v3459;
    v3460 = (void *)local_840;
    v3453->f0xf6_8 = 1;
    v3461 = ((struct s_141f45850_1397 *)(*(ptr_u *)(*(uint64_u *)v3460 + (v3444 << 3))));
    v3462 = (struct s_141f45850_1399 *)sub_144f2e340(((void *)(*(uint64_u *)(v3461->f0x80_64 + 32))), v3461->f0x88_32);
    v3463 = v3462->f0xf08_16;
    v3464 = (void *)v3462->f0xf00_64;
    if (v3463 != v3462->f0xf0a_16) {
        v3465 = v3463;
        v3466 = v3464;
    } else {
        v3466 = (void *)sub_144d9c140(8, ((uint64_t)v3463 << 3) + 32);
        if (v3463 != 0) {
            memcpy(v3466, v3464, (uint32_t)v3463 << 3);
        }
        if (v3464 != NULL) {
            sub_144d9c130(((uint64_t)(v3464)));
        }
        v3462->f0xf0a_16 = v3463 + 4;
        v3462->f0xf00_64 = (uint64_t)v3466;
        v3465 = v3462->f0xf08_16;
        v3444 = *(uint32_u *)v3433 - 1;
    }
    v3467 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v3462->f0xf08_16 = v3465 + 1;
    *(ptr_u *)(((char *)(v3466)) + ((uint64_t)(uint16_t)v3465 << 3)) = v3418;
    v3461->f0xf6_8 = 1;
    v3468 = *(uint64_u *)(v3467->f0x40_64 + (v3444 << 3)) + 216;
    *(uint32_u *)v3468 = *(uint32_u *)v3468 | 0x400;
    sub_143fb6050(((struct s_1437d8190_0 *)(sub_145bba2f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 0, 0);
    v3469 = ((struct s_140147100_32 *)(*(ptr_u *)(v3467->f0x2b0_64 + ((uint64_t)(v3467->f0x2ac_32 - 1) << 3))));
    v3470 = ((char *)((void *)v3469)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3470)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3469->f0x160_64)), ((struct class_1461fd800 *)(v3470)));
    v3469->f0x197_8 = 1;
    v3469->f0x195_8 = 0;
    sub_143f69dc0(v3467, 107);
    v3471 = v3467->f0x3c_32 - 1;
    v3472 = ((struct s_141f45850_1402 *)(*(ptr_u *)(v3467->f0x40_64 + (v3471 << 3))));
    v3473 = (struct s_141f45850_1404 *)sub_144f2e340(((void *)(*(uint64_u *)(v3472->f0x80_64 + 32))), v3472->f0x88_32);
    v3474 = v3473->f0xf08_16;
    v3475 = (void *)v3473->f0xf00_64;
    if (v3474 != v3473->f0xf0a_16) {
        v3476 = v3474;
        v3477 = v3475;
        v3478 = (void *)local_840;
    } else {
        v3477 = (void *)sub_144d9c140(8, ((uint64_t)v3474 << 3) + 32);
        v3478 = (void *)local_840;
        if (v3474 != 0) {
            memcpy(v3477, v3475, (uint32_t)v3474 << 3);
        }
        if (v3475 != NULL) {
            sub_144d9c130(((uint64_t)(v3475)));
        }
        v3473->f0xf0a_16 = v3474 + 4;
        v3473->f0xf00_64 = (uint64_t)v3477;
        v3476 = v3473->f0xf08_16;
        v3471 = *(uint32_u *)v3433 - 1;
    }
    v3479 = *(uint64_u *)&local_831[121];
    *(ptr_u *)&local_7b0[80] = v3472;
    v3473->f0xf08_16 = v3476 + 1;
    *(uint64_u *)(((char *)(v3477)) + ((uint64_t)(uint16_t)v3476 << 3)) = v3479;
    v3472->f0xf6_8 = 1;
    v3480 = ((struct s_141f45850_1405 *)(*(ptr_u *)(*(uint64_u *)v3478 + (v3471 << 3))));
    v3481 = (struct s_141f45850_1407 *)sub_144f2e340(((void *)(*(uint64_u *)(v3480->f0x80_64 + 32))), v3480->f0x88_32);
    v3482 = v3481->f0xf08_16;
    v3483 = (void *)v3481->f0xf00_64;
    if (v3482 != v3481->f0xf0a_16) {
        v3484 = v3482;
        v3485 = v3483;
    } else {
        v3485 = (void *)sub_144d9c140(8, ((uint64_t)v3482 << 3) + 32);
        if (v3482 != 0) {
            memcpy(v3485, v3483, (uint32_t)v3482 << 3);
        }
        if (v3483 != NULL) {
            sub_144d9c130(((uint64_t)(v3483)));
        }
        v3481->f0xf0a_16 = v3482 + 4;
        v3481->f0xf00_64 = (uint64_t)v3485;
        v3484 = v3481->f0xf08_16;
        v3471 = *(uint32_u *)v3433 - 1;
    }
    v3486 = *(uint64_u *)&local_831[9];
    v3481->f0xf08_16 = v3484 + 1;
    *(uint64_u *)(((char *)(v3485)) + ((uint64_t)(uint16_t)v3484 << 3)) = v3486;
    v3480->f0xf6_8 = 1;
    v3487 = ((struct s_141f45850_1408 *)(*(ptr_u *)(*(uint64_u *)v3478 + (v3471 << 3))));
    v3488 = (struct s_141f45850_1410 *)sub_144f2e340(((void *)(*(uint64_u *)(v3487->f0x80_64 + 32))), v3487->f0x88_32);
    v3489 = v3488->f0xf08_16;
    v3490 = (void *)v3488->f0xf00_64;
    if (v3489 != v3488->f0xf0a_16) {
        v3491 = v3489;
        v3492 = v3490;
    } else {
        v3492 = (void *)sub_144d9c140(8, ((uint64_t)v3489 << 3) + 32);
        if (v3489 != 0) {
            memcpy(v3492, v3490, (uint32_t)v3489 << 3);
        }
        if (v3490 != NULL) {
            sub_144d9c130(((uint64_t)(v3490)));
        }
        v3488->f0xf0a_16 = v3489 + 4;
        v3488->f0xf00_64 = (uint64_t)v3492;
        v3491 = v3488->f0xf08_16;
        v3433 = (void *)local_848;
    }
    v3493 = *(uint64_u *)&local_831[73];
    v3488->f0xf08_16 = v3491 + 1;
    v3494 = *(ptr_u *)&local_831[25];
    *(uint64_u *)(((char *)(v3492)) + ((uint64_t)(uint16_t)v3491 << 3)) = v3493;
    v3487->f0xf6_8 = 1;
    v3495 = *(ptr_u *)&local_831[17];
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v3495 + ((uint64_t)(*(uint32_u *)v3494 - 1) << 3)))), 1000);
    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v3495 + ((uint64_t)(*(uint32_u *)v3494 - 1) << 3)) + 272) = 1;
    sub_143fb6060(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145dde390)(*(uint64_u *)&g_14a9b3db0, 232))));
    sub_141c864b0();
    sub_1412ec470(281);
    sub_1412ec180(281, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v3495 + ((uint64_t)(*(uint32_u *)v3494 - 1) << 3)))), 1000);
    v3496 = ((struct s_141f128f0_383 *)(*(ptr_u *)(*(uint64_u *)v3495 + ((uint64_t)(*(uint32_u *)v3494 - 1) << 3))));
    v3497 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3498 = (struct s_141f45850_1413 *)sub_145b78a20(v3497, ((struct s_14179e3c0_0 *)(((char *)((void *)v3497)) + 2232)));
    v3499 = v3496->f0x98_32;
    v3496->f0x98_32 = v3499 + 1;
    v3500 = ((char *)((void *)v3496)) + ((int64_t)v3499 << 4);
    *(ptr_u *)(((char *)(v3500)) + 80) = v3498;
    *(ptr_u *)(((char *)(v3500)) + 72) = (void *)sub_143fb2310;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3498->f0x18_64)), ((struct class_1461fd800 *)(v3496)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3498)) + 40)), ((struct class_1461fd800 *)(v3496)));
    v3501 = ((struct s_141f45850_1414 *)(*(ptr_u *)(*(uint64_u *)v3478 + ((uint64_t)(*(uint32_u *)v3433 - 1) << 3))));
    v3502 = (struct s_141f45850_1416 *)sub_144f2e340(((void *)(*(uint64_u *)(v3501->f0x80_64 + 32))), v3501->f0x88_32);
    v3503 = v3502->f0xf08_16;
    v3504 = (void *)v3502->f0xf00_64;
    if (v3503 != v3502->f0xf0a_16) {
        v3505 = v3503;
        v3506 = v3504;
    } else {
        v3506 = (void *)sub_144d9c140(8, ((uint64_t)v3503 << 3) + 32);
        if (v3503 != 0) {
            memcpy(v3506, v3504, (uint32_t)v3503 << 3);
        }
        if (v3504 != NULL) {
            sub_144d9c130(((uint64_t)(v3504)));
        }
        v3502->f0xf0a_16 = v3503 + 4;
        v3502->f0xf00_64 = (uint64_t)v3506;
        v3505 = v3502->f0xf08_16;
    }
    v3507 = *(uint64_u *)&local_831[9];
    *(ptr_u *)&local_7b0[48] = v3501;
    v3502->f0xf08_16 = v3505 + 1;
    *(uint64_u *)(((char *)(v3506)) + ((uint64_t)(uint16_t)v3505 << 3)) = v3507;
    v3501->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    sub_143fb6070(((struct s_14179e3c0_0 *)(sub_145aed980(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(225);
    sub_1412ec180(225, 0, 0);
    v3508 = *(ptr_u *)&local_831[25];
    v3509 = *(ptr_u *)&local_831[17];
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v3509 + ((uint64_t)(*(uint32_u *)v3508 - 1) << 3)))), 1000);
    v3510 = ((struct s_140183fc0_32 *)(*(ptr_u *)(*(uint64_u *)v3509 + ((uint64_t)(*(uint32_u *)v3508 - 1) << 3))));
    v3511 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3512 = (struct s_141f45850_1418 *)sub_145dde140(v3511, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v3511)) + 2152)));
    v3513 = v3510->f0x98_32;
    v3510->f0x98_32 = v3513 + 1;
    v3514 = ((char *)((void *)v3510)) + ((int64_t)v3513 << 4);
    *(ptr_u *)(((char *)(v3514)) + 80) = v3512;
    *(ptr_u *)(((char *)(v3514)) + 72) = (void *)sub_143f6ac20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3512->f0x18_64)), ((struct class_1461fd800 *)(v3510)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3512)) + 40)), ((struct class_1461fd800 *)(v3510)));
    v3515 = ((struct s_141f45850_1419 *)(*(ptr_u *)(*(uint64_u *)v3509 + ((uint64_t)(*(uint32_u *)v3508 - 1) << 3))));
    v3516 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3517 = (struct s_141f45850_1420 *)sub_145dde140(v3516, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v3516)) + 2232)));
    v3518 = v3515->f0x98_32;
    v3515->f0x98_32 = v3518 + 1;
    v3519 = ((char *)((void *)v3515)) + ((int64_t)v3518 << 4);
    *(ptr_u *)(((char *)(v3519)) + 80) = v3517;
    *(ptr_u *)(((char *)(v3519)) + 72) = (void *)sub_143f6ac20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3517->f0x18_64)), ((struct class_1461fd800 *)(v3515)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3517)) + 40)), ((struct class_1461fd800 *)(v3515)));
    v3520 = ((struct s_141f128f0_278 *)(*(ptr_u *)(*(uint64_u *)v3509 + ((uint64_t)(*(uint32_u *)v3508 - 1) << 3))));
    v3521 = ((char *)((void *)v3520)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3521)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3520->f0x160_64)), ((struct class_1461fd800 *)(v3521)));
    v3520->f0x197_8 = 1;
    v3520->f0x195_8 = 1;
    v3522 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    *(uint64_u *)&local_7b0[136] = *(uint64_u *)(*(uint64_u *)v3478 + ((uint64_t)(*(uint32_u *)v3433 - 1) << 3));
    sub_143fb6080(((struct s_141f128f0_407 *)(sub_145dde0a0(v3522))));
    sub_141c864b0();
    sub_1412ec470(225);
    sub_1412ec180(225, 0, 0);
    v3523 = ((struct s_141f45850_1422 *)(*(ptr_u *)(*(uint64_u *)v3509 + ((uint64_t)(*(uint32_u *)v3508 - 1) << 3))));
    v3524 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3525 = (struct s_141f45850_1423 *)sub_145dde140(v3524, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v3524)) + 2152)));
    v3526 = v3523->f0x98_32;
    v3523->f0x98_32 = v3526 + 1;
    v3527 = ((char *)((void *)v3523)) + ((int64_t)v3526 << 4);
    *(ptr_u *)(((char *)(v3527)) + 80) = v3525;
    *(ptr_u *)(((char *)(v3527)) + 72) = (void *)sub_143f6ac20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3525->f0x18_64)), ((struct class_1461fd800 *)(v3523)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3525)) + 40)), ((struct class_1461fd800 *)(v3523)));
    v3528 = ((struct s_141f128f0_383 *)(*(ptr_u *)(*(uint64_u *)v3509 + ((uint64_t)(*(uint32_u *)v3508 - 1) << 3))));
    v3529 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3530 = (struct s_141f45850_1425 *)sub_145dde140(v3529, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v3529)) + 2232)));
    v3531 = v3528->f0x98_32;
    v3528->f0x98_32 = v3531 + 1;
    v3532 = ((char *)((void *)v3528)) + ((int64_t)v3531 << 4);
    *(ptr_u *)(((char *)(v3532)) + 80) = v3530;
    *(ptr_u *)(((char *)(v3532)) + 72) = (void *)sub_143f6ac20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3530->f0x18_64)), ((struct class_1461fd800 *)(v3528)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3530)) + 40)), ((struct class_1461fd800 *)(v3528)));
    v3533 = ((struct s_141f45850_1426 *)(*(ptr_u *)(*(uint64_u *)v3478 + ((uint64_t)(*(uint32_u *)v3433 - 1) << 3))));
    v3534 = (struct s_141f45850_1427 *)v3533->f0x80_64;
    *(ptr_u *)&local_831[89] = v3533;
    v3535 = (struct s_141f45850_1428 *)sub_144f2e340(((void *)(v3534->f0x20_64)), v3533->f0x88_32);
    v3536 = v3535->f0xf08_16;
    v3537 = (void *)v3535->f0xf00_64;
    if (v3536 != v3535->f0xf0a_16) {
        v3538 = v3536;
        v3539 = v3537;
    } else {
        v3539 = (void *)sub_144d9c140(8, ((uint64_t)v3536 << 3) + 32);
        if (v3536 != 0) {
            memcpy(v3539, v3537, (uint32_t)v3536 << 3);
        }
        if (v3537 != NULL) {
            sub_144d9c130(((uint64_t)(v3537)));
        }
        v3535->f0xf0a_16 = v3536 + 4;
        v3535->f0xf00_64 = (uint64_t)v3539;
        v3538 = v3535->f0xf08_16;
    }
    v3540 = *(uint64_u *)&local_831[9];
    v3535->f0xf08_16 = v3538 + 1;
    *(uint64_u *)(((char *)(v3539)) + ((uint64_t)(uint16_t)v3538 << 3)) = v3540;
    *(uint8_t *)(*(uint64_u *)&local_831[89] + 246) = 1;
    sub_143fb6090(((struct s_14179e3c0_0 *)(sub_145aed980(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(225);
    sub_1412ec180(225, 0, 0);
    v3541 = *(ptr_u *)&local_831[25];
    v3542 = *(ptr_u *)&local_831[17];
    v3543 = ((struct s_141f45850_1430 *)(*(ptr_u *)(*(uint64_u *)v3542 + ((uint64_t)(*(uint32_u *)v3541 - 1) << 3))));
    v3544 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3545 = (struct s_141f45850_1431 *)sub_145dde140(v3544, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v3544)) + 2152)));
    v3546 = v3543->f0x98_32;
    v3543->f0x98_32 = v3546 + 1;
    v3547 = ((char *)((void *)v3543)) + ((int64_t)v3546 << 4);
    *(ptr_u *)(((char *)(v3547)) + 80) = v3545;
    *(ptr_u *)(((char *)(v3547)) + 72) = (void *)sub_143f6ac20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3545->f0x18_64)), ((struct class_1461fd800 *)(v3543)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3545)) + 40)), ((struct class_1461fd800 *)(v3543)));
    v3548 = ((struct s_141f128f0_383 *)(*(ptr_u *)(*(uint64_u *)v3542 + ((uint64_t)(*(uint32_u *)v3541 - 1) << 3))));
    v3549 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3550 = (struct s_141f45850_1433 *)sub_145dde140(v3549, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v3549)) + 2232)));
    v3551 = v3548->f0x98_32;
    v3548->f0x98_32 = v3551 + 1;
    v3552 = ((char *)((void *)v3548)) + ((int64_t)v3551 << 4);
    *(ptr_u *)(((char *)(v3552)) + 80) = v3550;
    *(ptr_u *)(((char *)(v3552)) + 72) = (void *)sub_143f6ac20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3550->f0x18_64)), ((struct class_1461fd800 *)(v3548)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3550)) + 40)), ((struct class_1461fd800 *)(v3548)));
    v3553 = ((struct s_141f45850_1434 *)(*(ptr_u *)(*(uint64_u *)v3478 + ((uint64_t)(*(uint32_u *)v3433 - 1) << 3))));
    v3554 = (struct s_141f45850_1436 *)sub_144f2e340(((void *)(*(uint64_u *)(v3553->f0x80_64 + 32))), v3553->f0x88_32);
    v3555 = v3554->f0xf08_16;
    v3556 = (void *)v3554->f0xf00_64;
    if (v3555 != v3554->f0xf0a_16) {
        v3557 = v3555;
        v3558 = v3556;
    } else {
        v3558 = (void *)sub_144d9c140(8, ((uint64_t)v3555 << 3) + 32);
        if (v3555 != 0) {
            memcpy(v3558, v3556, (uint32_t)v3555 << 3);
        }
        if (v3556 != NULL) {
            sub_144d9c130(((uint64_t)(v3556)));
        }
        v3554->f0xf0a_16 = v3555 + 4;
        v3554->f0xf00_64 = (uint64_t)v3558;
        v3557 = v3554->f0xf08_16;
        v3478 = (void *)local_840;
    }
    v3559 = *(uint64_u *)&local_831[49];
    v3554->f0xf08_16 = v3557 + 1;
    *(uint64_u *)(((char *)(v3558)) + ((uint64_t)(uint16_t)v3557 << 3)) = v3559;
    v3553->f0xf6_8 = 1;
    sub_143fb60a0(((struct s_141f128f0_407 *)(sub_145dde0a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(225);
    sub_1412ec180(225, 0, 0);
    v3560 = *(ptr_u *)&local_831[25];
    v3561 = *(ptr_u *)&local_831[17];
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v3561 + ((uint64_t)(*(uint32_u *)v3560 - 1) << 3)))), 100);
    v3562 = ((struct s_140183fc0_32 *)(*(ptr_u *)(*(uint64_u *)v3561 + ((uint64_t)(*(uint32_u *)v3560 - 1) << 3))));
    v3563 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3564 = (struct s_141f45850_1438 *)sub_145dde140(v3563, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v3563)) + 2152)));
    v3565 = v3562->f0x98_32;
    v3562->f0x98_32 = v3565 + 1;
    v3566 = ((char *)((void *)v3562)) + ((int64_t)v3565 << 4);
    *(ptr_u *)(((char *)(v3566)) + 80) = v3564;
    *(ptr_u *)(((char *)(v3566)) + 72) = (void *)sub_143f6ac20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3564->f0x18_64)), ((struct class_1461fd800 *)(v3562)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3564)) + 40)), ((struct class_1461fd800 *)(v3562)));
    v3567 = ((struct s_141f128f0_412 *)(*(ptr_u *)(*(uint64_u *)v3561 + ((uint64_t)(*(uint32_u *)v3560 - 1) << 3))));
    v3568 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3569 = (struct s_141f45850_1440 *)sub_145dde140(v3568, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v3568)) + 2232)));
    v3570 = v3567->f0x98_32;
    v3567->f0x98_32 = v3570 + 1;
    v3571 = ((char *)((void *)v3567)) + ((int64_t)v3570 << 4);
    *(ptr_u *)(((char *)(v3571)) + 80) = v3569;
    *(ptr_u *)(((char *)(v3571)) + 72) = (void *)sub_143f6ac20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3569->f0x18_64)), ((struct class_1461fd800 *)(v3567)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3569)) + 40)), ((struct class_1461fd800 *)(v3567)));
    v3572 = ((struct s_141f128f0_350 *)(*(ptr_u *)(*(uint64_u *)v3561 + ((uint64_t)(*(uint32_u *)v3560 - 1) << 3))));
    v3573 = ((char *)((void *)v3572)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3573)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3572->f0x160_64)), ((struct class_1461fd800 *)(v3573)));
    v3574 = (void *)local_848;
    v3572->f0x197_8 = 1;
    v3572->f0x195_8 = 0;
    v3575 = ((struct s_141f45850_1442 *)(*(ptr_u *)(*(uint64_u *)v3478 + ((uint64_t)(*(uint32_u *)v3574 - 1) << 3))));
    v3576 = (struct s_141f45850_1444 *)sub_144f2e340(((void *)(*(uint64_u *)(v3575->f0x80_64 + 32))), v3575->f0x88_32);
    v3577 = v3576->f0xf08_16;
    v3578 = (void *)v3576->f0xf00_64;
    if (v3577 != v3576->f0xf0a_16) {
        v3579 = v3577;
        v3580 = v3578;
    } else {
        v3580 = (void *)sub_144d9c140(8, ((uint64_t)v3577 << 3) + 32);
        if (v3577 != 0) {
            memcpy(v3580, v3578, (uint32_t)v3577 << 3);
        }
        if (v3578 != NULL) {
            sub_144d9c130(((uint64_t)(v3578)));
        }
        v3576->f0xf0a_16 = v3577 + 4;
        v3576->f0xf00_64 = (uint64_t)v3580;
        v3579 = v3576->f0xf08_16;
        v3478 = (void *)local_840;
    }
    v3581 = *(uint64_u *)&local_831[9];
    v3582 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v3576->f0xf08_16 = v3579 + 1;
    *(uint64_u *)(((char *)(v3580)) + ((uint64_t)(uint16_t)v3579 << 3)) = v3581;
    v3575->f0xf6_8 = 1;
    sub_143f69dc0(v3582, 84);
    sub_143fb60b0(((struct s_141f128f0_407 *)(sub_145dde0a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(225);
    sub_1412ec180(225, 1, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v3582->f0x2b0_64 + ((uint64_t)(v3582->f0x2ac_32 - 1) << 3)))), 500);
    v3583 = ((struct s_141f45850_1445 *)(*(ptr_u *)(v3582->f0x2b0_64 + ((uint64_t)(v3582->f0x2ac_32 - 1) << 3))));
    v3583->f0x110_32 = 1;
    v3584 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3585 = (struct s_141f45850_1446 *)sub_145dde140(v3584, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v3584)) + 2152)));
    v3586 = v3583->f0x98_32;
    v3583->f0x98_32 = v3586 + 1;
    v3587 = ((char *)((void *)v3583)) + ((int64_t)v3586 << 4);
    *(ptr_u *)(((char *)(v3587)) + 80) = v3585;
    *(ptr_u *)(((char *)(v3587)) + 72) = (void *)sub_143f6ac20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3585->f0x18_64)), ((struct class_1461fd800 *)(v3583)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3585)) + 40)), ((struct class_1461fd800 *)(v3583)));
    v3588 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v3582->f0x2b0_64 + ((uint64_t)(v3582->f0x2ac_32 - 1) << 3))));
    v3589 = ((char *)((void *)v3588)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3589)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3588->f0x160_64)), ((struct class_1461fd800 *)(v3589)));
    v3588->f0x197_8 = 1;
    v3588->f0x195_8 = 0;
    v3590 = v3582->f0x3c_32 - 1;
    v3591 = ((struct s_141f45850_1448 *)(*(ptr_u *)(v3582->f0x40_64 + (v3590 << 3))));
    v3592 = (struct s_141f45850_1450 *)sub_144f2e340(((void *)(*(uint64_u *)(v3591->f0x80_64 + 32))), v3591->f0x88_32);
    v3593 = v3592->f0xf08_16;
    v3594 = (void *)v3592->f0xf00_64;
    if (v3593 != v3592->f0xf0a_16) {
        v3595 = v3593;
        v3596 = v3594;
        v3597 = (void *)local_848;
    } else {
        v3596 = (void *)sub_144d9c140(8, ((uint64_t)v3593 << 3) + 32);
        v3597 = (void *)local_848;
        if (v3593 != 0) {
            memcpy(v3596, v3594, (uint32_t)v3593 << 3);
        }
        if (v3594 != NULL) {
            sub_144d9c130(((uint64_t)(v3594)));
        }
        v3592->f0xf0a_16 = v3593 + 4;
        v3592->f0xf00_64 = (uint64_t)v3596;
        v3595 = v3592->f0xf08_16;
        v3590 = *(uint32_u *)v3597 - 1;
    }
    v3598 = *(uint64_u *)&local_831[9];
    v3592->f0xf08_16 = v3595 + 1;
    *(uint64_u *)(((char *)(v3596)) + ((uint64_t)(uint16_t)v3595 << 3)) = v3598;
    v3591->f0xf6_8 = 1;
    v3599 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(*(uint64_u *)v3478 + (v3590 << 3))));
    v3600 = (struct s_141f45850_1453 *)sub_144f2e340(((void *)(*(uint64_u *)(v3599->f0x80_64 + 32))), v3599->f0x88_32);
    v3601 = v3600->f0xf08_16;
    v3602 = (void *)v3600->f0xf00_64;
    *(ptr_u *)&local_7b0[128] = v3591;
    if (v3601 != v3600->f0xf0a_16) {
        v3603 = v3601;
        v3604 = v3602;
    } else {
        v3604 = (void *)sub_144d9c140(8, ((uint64_t)v3601 << 3) + 32);
        if (v3601 != 0) {
            memcpy(v3604, v3602, (uint32_t)v3601 << 3);
        }
        if (v3602 != NULL) {
            sub_144d9c130(((uint64_t)(v3602)));
        }
        v3600->f0xf0a_16 = v3601 + 4;
        v3600->f0xf00_64 = (uint64_t)v3604;
        v3603 = v3600->f0xf08_16;
        v3597 = (void *)local_848;
    }
    v3605 = *(uint64_u *)&local_831[65];
    v3600->f0xf08_16 = v3603 + 1;
    v3606 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    *(uint64_u *)(((char *)(v3604)) + ((uint64_t)(uint16_t)v3603 << 3)) = v3605;
    v3599->f0xf6_8 = 1;
    sub_143f69dc0(v3606, 85);
    *(ptr_u *)local_5a0 = local_831;
    *(ptr_u *)&local_5a0[8] = (void *)sub_143fb60c0;
    *(ptr_u *)&local_5a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_5a0[24] = (void *)sub_140004380;
    sub_141c86590(local_5a0, 0x758c6691, 0);
    v3607 = v3606->f0x3c_32 - 1;
    v3608 = ((struct s_141f45850_1454 *)(*(ptr_u *)(v3606->f0x40_64 + (v3607 << 3))));
    v3609 = (struct s_141f45850_1456 *)sub_144f2e340(((void *)(*(uint64_u *)(v3608->f0x80_64 + 32))), v3608->f0x88_32);
    v3610 = v3609->f0xf08_16;
    v3611 = (void *)v3609->f0xf00_64;
    if (v3610 != v3609->f0xf0a_16) {
        v3612 = v3610;
        v3613 = v3611;
    } else {
        v3613 = (void *)sub_144d9c140(8, ((uint64_t)v3610 << 3) + 32);
        if (v3610 != 0) {
            memcpy(v3613, v3611, (uint32_t)v3610 << 3);
        }
        if (v3611 != NULL) {
            sub_144d9c130(((uint64_t)(v3611)));
        }
        v3609->f0xf0a_16 = v3610 + 4;
        v3609->f0xf00_64 = (uint64_t)v3613;
        v3612 = v3609->f0xf08_16;
        v3607 = *(uint32_u *)v3597 - 1;
    }
    v3614 = *(uint64_u *)&local_7b0[40];
    v3609->f0xf08_16 = v3612 + 1;
    *(uint64_u *)(((char *)(v3613)) + ((uint64_t)(uint16_t)v3612 << 3)) = v3614;
    v3608->f0xf6_8 = 1;
    v3615 = ((struct s_141f45850_1457 *)(*(ptr_u *)(*(uint64_u *)v3478 + (v3607 << 3))));
    v3616 = (struct s_141f45850_1459 *)sub_144f2e340(((void *)(*(uint64_u *)(v3615->f0x80_64 + 32))), v3615->f0x88_32);
    v3617 = v3616->f0xf08_16;
    v3618 = (void *)v3616->f0xf00_64;
    if (v3617 != v3616->f0xf0a_16) {
        v3619 = v3617;
        v3620 = v3618;
    } else {
        v3620 = (void *)sub_144d9c140(8, ((uint64_t)v3617 << 3) + 32);
        if (v3617 != 0) {
            memcpy(v3620, v3618, (uint32_t)v3617 << 3);
        }
        if (v3618 != NULL) {
            sub_144d9c130(((uint64_t)(v3618)));
        }
        v3616->f0xf0a_16 = v3617 + 4;
        v3616->f0xf00_64 = (uint64_t)v3620;
        v3619 = v3616->f0xf08_16;
        v3607 = *(uint32_u *)v3597 - 1;
    }
    v3621 = *(uint64_u *)&local_831[49];
    v3616->f0xf08_16 = v3619 + 1;
    *(uint64_u *)(((char *)(v3620)) + ((uint64_t)(uint16_t)v3619 << 3)) = v3621;
    v3615->f0xf6_8 = 1;
    v3622 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)v3478 + (v3607 << 3))));
    v3623 = (struct s_141f45850_1462 *)sub_144f2e340(((void *)(*(uint64_u *)(v3622->f0x80_64 + 32))), v3622->f0x88_32);
    v3624 = v3623->f0xf08_16;
    v3625 = (void *)v3623->f0xf00_64;
    if (v3624 != v3623->f0xf0a_16) {
        v3626 = v3624;
        v3627 = v3625;
    } else {
        v3627 = (void *)sub_144d9c140(8, ((uint64_t)v3624 << 3) + 32);
        if (v3624 != 0) {
            memcpy(v3627, v3625, (uint32_t)v3624 << 3);
        }
        if (v3625 != NULL) {
            sub_144d9c130(((uint64_t)(v3625)));
        }
        v3623->f0xf0a_16 = v3624 + 4;
        v3623->f0xf00_64 = (uint64_t)v3627;
        v3626 = v3623->f0xf08_16;
        v3607 = *(uint32_u *)v3597 - 1;
    }
    v3628 = *(uint64_u *)&local_7b0[32];
    v3623->f0xf08_16 = v3626 + 1;
    *(uint64_u *)(((char *)(v3627)) + ((uint64_t)(uint16_t)v3626 << 3)) = v3628;
    v3622->f0xf6_8 = 1;
    v3629 = ((struct s_141f45850_1463 *)(*(ptr_u *)(*(uint64_u *)v3478 + (v3607 << 3))));
    v3629->f0xd8_32 = v3629->f0xd8_32 | 0x400;
    v3630 = (struct s_141f45850_1464 *)v3629->f0xe8_64;
    if (v3630 != NULL) {
        v3631 = v3630->f0x60_64;
        if (v3631 != 0) {
            ((fn_t)v3631)(((uint64_t)v3630 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3630, 104);
    }
    v3632 = (struct s_141f45850_1464 *)sub_144f97130(104);
    if (v3632 != NULL) {
        v3632->f0x50_64 = (uint64_t)sub_143fb60d0;
        v3632->f0x58_64 = (uint64_t)sub_140004380;
        v3632->f0x60_64 = (uint64_t)sub_140004380;
    }
    v3629->f0xe8_64 = (uint64_t)v3632;
    sub_143fb60e0(((struct s_141f128f0_407 *)(sub_145ddf7a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(296);
    sub_1412ec180(296, 0, 0);
    v3633 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v3633->f0x2b0_64 + ((uint64_t)(v3633->f0x2ac_32 - 1) << 3)))), 500);
    v3634 = ((struct s_141f45850_92 *)(*(ptr_u *)(v3633->f0x2b0_64 + ((uint64_t)(v3633->f0x2ac_32 - 1) << 3))));
    v3635 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3636 = (struct s_141f45850_1466 *)sub_145b21610(v3635, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v3635)) + 2232)));
    v3637 = v3634->f0x98_32;
    v3634->f0x98_32 = v3637 + 1;
    v3638 = ((char *)((void *)v3634)) + ((int64_t)v3637 << 4);
    *(ptr_u *)(((char *)(v3638)) + 80) = v3636;
    *(ptr_u *)(((char *)(v3638)) + 72) = (void *)sub_143fb60f0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3636->f0x18_64)), ((struct class_1461fd800 *)(v3634)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3636)) + 40)), ((struct class_1461fd800 *)(v3634)));
    v3639 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v3633->f0x2b0_64 + ((uint64_t)(v3633->f0x2ac_32 - 1) << 3))));
    v3640 = ((char *)((void *)v3639)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3640)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3639->f0x160_64)), ((struct class_1461fd800 *)(v3640)));
    v3639->f0x197_8 = 1;
    v3639->f0x195_8 = 0;
    sub_143f69dc0(v3633, 234);
    v3641 = v3633->f0x3c_32 - 1;
    v3642 = ((struct s_141f45850_1468 *)(*(ptr_u *)(v3633->f0x40_64 + (v3641 << 3))));
    v3643 = (struct s_141f45850_1470 *)sub_144f2e340(((void *)(*(uint64_u *)(v3642->f0x80_64 + 32))), v3642->f0x88_32);
    v3644 = v3643->f0xf08_16;
    v3645 = (void *)v3643->f0xf00_64;
    if (v3644 != v3643->f0xf0a_16) {
        v3646 = v3644;
        v3647 = v3645;
    } else {
        v3647 = (void *)sub_144d9c140(8, ((uint64_t)v3644 << 3) + 32);
        if (v3644 != 0) {
            memcpy(v3647, v3645, (uint32_t)v3644 << 3);
        }
        if (v3645 != NULL) {
            sub_144d9c130(((uint64_t)(v3645)));
        }
        v3643->f0xf0a_16 = v3644 + 4;
        v3643->f0xf00_64 = (uint64_t)v3647;
        v3646 = v3643->f0xf08_16;
        v3641 = *(uint32_u *)v3597 - 1;
    }
    v3648 = *(uint64_u *)&local_7b0[40];
    v3643->f0xf08_16 = v3646 + 1;
    *(uint64_u *)(((char *)(v3647)) + ((uint64_t)(uint16_t)v3646 << 3)) = v3648;
    v3642->f0xf6_8 = 1;
    v3649 = ((struct s_141f45850_1471 *)(*(ptr_u *)(*(uint64_u *)v3478 + (v3641 << 3))));
    v3650 = (struct s_141f45850_1473 *)sub_144f2e340(((void *)(*(uint64_u *)(v3649->f0x80_64 + 32))), v3649->f0x88_32);
    v3651 = v3650->f0xf08_16;
    v3652 = (void *)v3650->f0xf00_64;
    if (v3651 != v3650->f0xf0a_16) {
        v3653 = v3651;
        v3654 = v3652;
    } else {
        v3654 = (void *)sub_144d9c140(8, ((uint64_t)v3651 << 3) + 32);
        if (v3651 != 0) {
            memcpy(v3654, v3652, (uint32_t)v3651 << 3);
        }
        if (v3652 != NULL) {
            sub_144d9c130(((uint64_t)(v3652)));
        }
        v3650->f0xf0a_16 = v3651 + 4;
        v3650->f0xf00_64 = (uint64_t)v3654;
        v3653 = v3650->f0xf08_16;
        v3641 = *(uint32_u *)v3597 - 1;
    }
    v3655 = *(uint64_u *)&local_831[49];
    v3650->f0xf08_16 = v3653 + 1;
    *(uint64_u *)(((char *)(v3654)) + ((uint64_t)(uint16_t)v3653 << 3)) = v3655;
    v3656 = (void *)local_840;
    v3649->f0xf6_8 = 1;
    v3657 = ((struct s_141f45850_1474 *)(*(ptr_u *)(*(uint64_u *)v3656 + (v3641 << 3))));
    v3658 = (struct s_141f45850_1476 *)sub_144f2e340(((void *)(*(uint64_u *)(v3657->f0x80_64 + 32))), v3657->f0x88_32);
    v3659 = v3658->f0xf08_16;
    v3660 = (void *)v3658->f0xf00_64;
    if (v3659 != v3658->f0xf0a_16) {
        v3661 = v3659;
        v3662 = v3660;
    } else {
        v3662 = (void *)sub_144d9c140(8, ((uint64_t)v3659 << 3) + 32);
        if (v3659 != 0) {
            memcpy(v3662, v3660, (uint32_t)v3659 << 3);
        }
        if (v3660 != NULL) {
            sub_144d9c130(((uint64_t)(v3660)));
        }
        v3658->f0xf0a_16 = v3659 + 4;
        v3658->f0xf00_64 = (uint64_t)v3662;
        v3661 = v3658->f0xf08_16;
        v3641 = *(uint32_u *)v3597 - 1;
    }
    v3663 = *(uint64_u *)&local_7b0[32];
    v3658->f0xf08_16 = v3661 + 1;
    *(uint64_u *)(((char *)(v3662)) + ((uint64_t)(uint16_t)v3661 << 3)) = v3663;
    v3664 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v3657->f0xf6_8 = 1;
    v3665 = *(uint64_u *)(v3664->f0x40_64 + (v3641 << 3)) + 216;
    *(uint32_u *)v3665 = *(uint32_u *)v3665 | 0x400;
    sub_143fb6170(((struct s_141f128f0_407 *)(sub_145ddf7a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(296);
    sub_1412ec180(296, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v3664->f0x2b0_64 + ((uint64_t)(v3664->f0x2ac_32 - 1) << 3)))), 1000);
    v3666 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v3664->f0x2b0_64 + ((uint64_t)(v3664->f0x2ac_32 - 1) << 3))));
    v3667 = ((char *)((void *)v3666)) + 192;
    ((void (*)(FD_ANYARGS))sub_141d3f6b0)(v3667, 232);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3666->f0x160_64)), ((struct class_1461fd800 *)(v3667)));
    v3666->f0x197_8 = 1;
    v3666->f0x195_8 = 0;
    sub_143f69dc0(v3664, 237);
    v3668 = ((struct s_141f128f0_908 *)(*(ptr_u *)(v3664->f0x2b0_64 + ((uint64_t)(v3664->f0x2ac_32 - 1) << 3))));
    v3668->f0x110_32 = 16;
    sub_1412ec4f0(((struct s_140141810_41 *)(v3668)), 1);
    v3669 = v3664->f0x3c_32 - 1;
    v3670 = ((struct s_140147100_32 *)(*(ptr_u *)(v3664->f0x40_64 + (v3669 << 3))));
    v3671 = (struct s_141f45850_1481 *)v3670->f0x80_64;
    *(ptr_u *)&local_831[49] = v3670;
    v3672 = (struct s_141f45850_1482 *)sub_144f2e340(((void *)(v3671->f0x20_64)), v3670->f0x88_32);
    v3673 = v3672->f0xf08_16;
    v3674 = (void *)v3672->f0xf00_64;
    if (v3673 != v3672->f0xf0a_16) {
        v3675 = v3673;
        v3676 = v3674;
        v3677 = (void *)local_840;
    } else {
        v3676 = (void *)sub_144d9c140(8, ((uint64_t)v3673 << 3) + 32);
        v3677 = (void *)local_840;
        if (v3673 != 0) {
            memcpy(v3676, v3674, (uint32_t)v3673 << 3);
        }
        if (v3674 != NULL) {
            sub_144d9c130(((uint64_t)(v3674)));
        }
        v3678 = (void *)local_848;
        v3672->f0xf0a_16 = v3673 + 4;
        v3672->f0xf00_64 = (uint64_t)v3676;
        v3675 = v3672->f0xf08_16;
        v3669 = *(uint32_u *)v3678 - 1;
    }
    v3679 = ((struct s_141f45850_1483 *)(*(ptr_u *)&local_831[49]));
    v3672->f0xf08_16 = v3675 + 1;
    *(ptr_u *)(((char *)(v3676)) + ((uint64_t)(uint16_t)v3675 << 3)) = v3642;
    v3680 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v3679->f0xf6_8 = 1;
    v3681 = *(uint64_u *)(v3680->f0x40_64 + (v3669 << 3)) + 216;
    *(uint32_u *)v3681 = *(uint32_u *)v3681 | 0x400;
    sub_143fb6180(((struct s_141f128f0_407 *)(sub_145ddf7a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(296);
    sub_1412ec180(296, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v3680->f0x2b0_64 + ((uint64_t)(v3680->f0x2ac_32 - 1) << 3)))), 300);
    v3682 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v3680->f0x2b0_64 + ((uint64_t)(v3680->f0x2ac_32 - 1) << 3))));
    v3683 = ((char *)((void *)v3682)) + 192;
    ((void (*)(FD_ANYARGS))sub_141d3f6b0)(v3683, 44);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3682->f0x160_64)), ((struct class_1461fd800 *)(v3683)));
    v3682->f0x197_8 = 1;
    v3682->f0x195_8 = 0;
    sub_143f69dc0(v3680, 235);
    v3684 = ((struct s_141f45850_1486 *)(*(ptr_u *)(v3680->f0x2b0_64 + ((uint64_t)(v3680->f0x2ac_32 - 1) << 3))));
    v3684->f0x110_32 = 16;
    sub_1412ec4f0(((struct s_140141810_41 *)(v3684)), 1);
    v3685 = v3680->f0x3c_32 - 1;
    v3686 = ((struct s_141f45850_1487 *)(*(ptr_u *)(v3680->f0x40_64 + (v3685 << 3))));
    v3687 = (struct s_141f45850_1488 *)v3686->f0x80_64;
    *(ptr_u *)&local_831[57] = v3686;
    v3688 = (struct s_141f45850_1489 *)sub_144f2e340(((void *)(v3687->f0x20_64)), v3686->f0x88_32);
    v3689 = v3688->f0xf08_16;
    v3690 = (void *)v3688->f0xf00_64;
    if (v3689 != v3688->f0xf0a_16) {
        v3691 = v3689;
        v3692 = v3690;
        v3693 = (void *)local_848;
    } else {
        v3692 = (void *)sub_144d9c140(8, ((uint64_t)v3689 << 3) + 32);
        v3693 = (void *)local_848;
        if (v3689 != 0) {
            memcpy(v3692, v3690, (uint32_t)v3689 << 3);
        }
        if (v3690 != NULL) {
            sub_144d9c130(((uint64_t)(v3690)));
        }
        v3688->f0xf0a_16 = v3689 + 4;
        v3688->f0xf00_64 = (uint64_t)v3692;
        v3691 = v3688->f0xf08_16;
        v3685 = *(uint32_u *)v3693 - 1;
    }
    v3694 = ((struct s_141f128f0_561 *)(*(ptr_u *)&local_831[57]));
    v3688->f0xf08_16 = v3691 + 1;
    *(ptr_u *)(((char *)(v3692)) + ((uint64_t)(uint16_t)v3691 << 3)) = v3642;
    v3694->f0xf6_8 = 1;
    v3695 = ((struct s_141f45850_1491 *)(*(ptr_u *)(*(uint64_u *)v3677 + (v3685 << 3))));
    v3696 = (struct s_141f45850_1493 *)sub_144f2e340(((void *)(*(uint64_u *)(v3695->f0x80_64 + 32))), v3695->f0x88_32);
    v3697 = v3696->f0xf08_16;
    v3698 = (void *)v3696->f0xf00_64;
    if (v3697 != v3696->f0xf0a_16) {
        v3699 = v3697;
        v3700 = v3698;
    } else {
        v3700 = (void *)sub_144d9c140(8, ((uint64_t)v3697 << 3) + 32);
        if (v3697 != 0) {
            memcpy(v3700, v3698, (uint32_t)v3697 << 3);
        }
        if (v3698 != NULL) {
            sub_144d9c130(((uint64_t)(v3698)));
        }
        v3696->f0xf0a_16 = v3697 + 4;
        v3696->f0xf00_64 = (uint64_t)v3700;
        v3699 = v3696->f0xf08_16;
        v3685 = *(uint32_u *)v3693 - 1;
    }
    v3701 = *(uint64_u *)&local_831[49];
    v3702 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v3696->f0xf08_16 = v3699 + 1;
    *(uint64_u *)(((char *)(v3700)) + ((uint64_t)(uint16_t)v3699 << 3)) = v3701;
    v3695->f0xf6_8 = 1;
    v3703 = *(uint64_u *)(v3702->f0x40_64 + (v3685 << 3)) + 216;
    *(uint32_u *)v3703 = *(uint32_u *)v3703 | 0x400;
    sub_143fb6190(((struct s_141f128f0_407 *)(sub_145ddf7a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(296);
    sub_1412ec180(296, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v3702->f0x2b0_64 + ((uint64_t)(v3702->f0x2ac_32 - 1) << 3)))), 2000);
    v3704 = ((struct s_141f45850_1495 *)(*(ptr_u *)(v3702->f0x2b0_64 + ((uint64_t)(v3702->f0x2ac_32 - 1) << 3))));
    v3705 = ((char *)((void *)v3704)) + 192;
    ((void (*)(FD_ANYARGS))sub_141d3f6b0)(v3705, 208);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3704->f0x160_64)), ((struct class_1461fd800 *)(v3705)));
    v3704->f0x197_8 = 1;
    v3704->f0x195_8 = 0;
    sub_143f69dc0(v3702, 236);
    v3706 = v3702->f0x3c_32 - 1;
    v3707 = ((struct s_141f45850_1496 *)(*(ptr_u *)(v3702->f0x40_64 + (v3706 << 3))));
    v3708 = (struct s_141f45850_1498 *)sub_144f2e340(((void *)(*(uint64_u *)(v3707->f0x80_64 + 32))), v3707->f0x88_32);
    v3709 = v3708->f0xf08_16;
    v3710 = (void *)v3708->f0xf00_64;
    if (v3709 != v3708->f0xf0a_16) {
        v3711 = v3709;
        v3712 = v3710;
    } else {
        v3712 = (void *)sub_144d9c140(8, ((uint64_t)v3709 << 3) + 32);
        if (v3709 != 0) {
            memcpy(v3712, v3710, (uint32_t)v3709 << 3);
        }
        if (v3710 != NULL) {
            sub_144d9c130(((uint64_t)(v3710)));
        }
        v3708->f0xf0a_16 = v3709 + 4;
        v3708->f0xf00_64 = (uint64_t)v3712;
        v3711 = v3708->f0xf08_16;
        v3706 = *(uint32_u *)v3693 - 1;
    }
    v3713 = (void *)local_840;
    v3708->f0xf08_16 = v3711 + 1;
    *(ptr_u *)(((char *)(v3712)) + ((uint64_t)(uint16_t)v3711 << 3)) = v3642;
    v3707->f0xf6_8 = 1;
    v3714 = ((struct s_141f45850_1499 *)(*(ptr_u *)(*(uint64_u *)v3713 + (v3706 << 3))));
    v3715 = (struct s_141f45850_1501 *)sub_144f2e340(((void *)(*(uint64_u *)(v3714->f0x80_64 + 32))), v3714->f0x88_32);
    v3716 = v3715->f0xf08_16;
    v3717 = (void *)v3715->f0xf00_64;
    if (v3716 != v3715->f0xf0a_16) {
        v3718 = v3716;
        v3719 = v3717;
    } else {
        v3719 = (void *)sub_144d9c140(8, ((uint64_t)v3716 << 3) + 32);
        if (v3716 != 0) {
            memcpy(v3719, v3717, (uint32_t)v3716 << 3);
        }
        if (v3717 != NULL) {
            sub_144d9c130(((uint64_t)(v3717)));
        }
        v3715->f0xf0a_16 = v3716 + 4;
        v3715->f0xf00_64 = (uint64_t)v3719;
        v3718 = v3715->f0xf08_16;
        v3706 = *(uint32_u *)v3693 - 1;
    }
    v3720 = *(uint64_u *)&local_831[49];
    v3715->f0xf08_16 = v3718 + 1;
    *(uint64_u *)(((char *)(v3719)) + ((uint64_t)(uint16_t)v3718 << 3)) = v3720;
    v3721 = (void *)local_840;
    v3714->f0xf6_8 = 1;
    v3722 = ((struct s_141f45850_1502 *)(*(ptr_u *)(*(uint64_u *)v3721 + (v3706 << 3))));
    v3723 = (struct s_141f45850_1504 *)sub_144f2e340(((void *)(*(uint64_u *)(v3722->f0x80_64 + 32))), v3722->f0x88_32);
    v3724 = v3723->f0xf08_16;
    v3725 = (void *)v3723->f0xf00_64;
    if (v3724 != v3723->f0xf0a_16) {
        v3726 = v3724;
        v3727 = v3725;
    } else {
        v3727 = (void *)sub_144d9c140(8, ((uint64_t)v3724 << 3) + 32);
        if (v3724 != 0) {
            memcpy(v3727, v3725, (uint32_t)v3724 << 3);
        }
        if (v3725 != NULL) {
            sub_144d9c130(((uint64_t)(v3725)));
        }
        v3723->f0xf0a_16 = v3724 + 4;
        v3723->f0xf00_64 = (uint64_t)v3727;
        v3726 = v3723->f0xf08_16;
        v3706 = *(uint32_u *)v3693 - 1;
    }
    v3728 = *(uint64_u *)&local_831[57];
    v3729 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v3723->f0xf08_16 = v3726 + 1;
    *(uint64_u *)(((char *)(v3727)) + ((uint64_t)(uint16_t)v3726 << 3)) = v3728;
    v3722->f0xf6_8 = 1;
    v3730 = *(uint64_u *)(v3729->f0x40_64 + (v3706 << 3)) + 216;
    *(uint32_u *)v3730 = *(uint32_u *)v3730 | 0x400;
    sub_143fb61a0(((struct s_141f128f0_407 *)(sub_145ddf7a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(296);
    sub_1412ec180(296, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v3729->f0x2b0_64 + ((uint64_t)(v3729->f0x2ac_32 - 1) << 3)))), 1000);
    v3731 = ((struct s_141f128f0_392 *)(*(ptr_u *)(v3729->f0x2b0_64 + ((uint64_t)(v3729->f0x2ac_32 - 1) << 3))));
    v3732 = ((char *)((void *)v3731)) + 192;
    ((void (*)(FD_ANYARGS))sub_141d3f6b0)(v3732, 232);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3731->f0x160_64)), ((struct class_1461fd800 *)(v3732)));
    v3731->f0x197_8 = 1;
    v3731->f0x195_8 = 0;
    sub_143f69dc0(v3729, 238);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v3729->f0x2b0_64 + ((uint64_t)(v3729->f0x2ac_32 - 1) << 3)))), 1);
    v3733 = v3729->f0x3c_32 - 1;
    v3734 = ((struct s_141f45850_1507 *)(*(ptr_u *)(v3729->f0x40_64 + (v3733 << 3))));
    v3735 = (struct s_141f45850_1508 *)v3734->f0x80_64;
    *(ptr_u *)&local_831[65] = v3734;
    v3736 = (struct s_141f45850_1509 *)sub_144f2e340(((void *)(v3735->f0x20_64)), v3734->f0x88_32);
    v3737 = v3736->f0xf08_16;
    v3738 = (void *)v3736->f0xf00_64;
    if (v3737 != v3736->f0xf0a_16) {
        v3739 = v3737;
        v3740 = v3738;
        v3741 = (void *)local_840;
    } else {
        v3740 = (void *)sub_144d9c140(8, ((uint64_t)v3737 << 3) + 32);
        v3741 = (void *)local_840;
        if (v3737 != 0) {
            memcpy(v3740, v3738, (uint32_t)v3737 << 3);
        }
        if (v3738 != NULL) {
            sub_144d9c130(((uint64_t)(v3738)));
        }
        v3736->f0xf0a_16 = v3737 + 4;
        v3736->f0xf00_64 = (uint64_t)v3740;
        v3739 = v3736->f0xf08_16;
        v3733 = *(uint32_u *)v3693 - 1;
    }
    v3742 = ((struct s_141f45850_1510 *)(*(ptr_u *)&local_831[65]));
    v3736->f0xf08_16 = v3739 + 1;
    *(ptr_u *)(((char *)(v3740)) + ((uint64_t)(uint16_t)v3739 << 3)) = v3642;
    v3742->f0xf6_8 = 1;
    v3743 = *(uint64_u *)(*(uint64_u *)v3741 + (v3733 << 3)) + 216;
    *(uint32_u *)v3743 = *(uint32_u *)v3743 | 0x400;
    sub_143fb61b0(((struct s_141f128f0_407 *)(sub_145ddf7a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(296);
    sub_1412ec180(296, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_831[17] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3)))), 1000);
    v3744 = *(uint64_u *)(*(uint64_u *)v3741 + ((uint64_t)(*(uint32_u *)v3693 - 1) << 3)) + 216;
    *(uint32_u *)v3744 = *(uint32_u *)v3744 | 0x400;
    *(ptr_u *)local_5c0 = local_831;
    *(ptr_u *)&local_5c0[8] = (void *)sub_143fb61c0;
    *(ptr_u *)&local_5c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_5c0[24] = (void *)sub_140004380;
    sub_141c86590(local_5c0, 0x17701eaf, 0);
    sub_141c864b0();
    v3745 = *(uint32_u *)v3693 - 1;
    v3746 = ((struct s_141f45850_1513 *)(*(ptr_u *)(*(uint64_u *)v3741 + (v3745 << 3))));
    v3747 = (struct s_141f45850_1515 *)sub_144f2e340(((void *)(*(uint64_u *)(v3746->f0x80_64 + 32))), v3746->f0x88_32);
    v3748 = v3747->f0xf08_16;
    v3749 = (void *)v3747->f0xf00_64;
    if (v3748 != v3747->f0xf0a_16) {
        v3750 = v3748;
        v3751 = v3749;
    } else {
        v3751 = (void *)sub_144d9c140(8, ((uint64_t)v3748 << 3) + 32);
        if (v3748 != 0) {
            memcpy(v3751, v3749, (uint32_t)v3748 << 3);
        }
        if (v3749 != NULL) {
            sub_144d9c130(((uint64_t)(v3749)));
        }
        v3747->f0xf0a_16 = v3748 + 4;
        v3747->f0xf00_64 = (uint64_t)v3751;
        v3750 = v3747->f0xf08_16;
        v3745 = *(uint32_u *)v3693 - 1;
    }
    v3752 = *(uint64_u *)&local_831[49];
    v3747->f0xf08_16 = v3750 + 1;
    *(uint64_u *)(((char *)(v3751)) + ((uint64_t)(uint16_t)v3750 << 3)) = v3752;
    v3746->f0xf6_8 = 1;
    v3753 = ((struct s_141f45850_1516 *)(*(ptr_u *)(*(uint64_u *)v3741 + (v3745 << 3))));
    v3754 = (struct s_141f45850_1518 *)sub_144f2e340(((void *)(*(uint64_u *)(v3753->f0x80_64 + 32))), v3753->f0x88_32);
    v3755 = v3754->f0xf08_16;
    v3756 = (void *)v3754->f0xf00_64;
    if (v3755 != v3754->f0xf0a_16) {
        v3757 = v3755;
        v3758 = v3756;
    } else {
        v3758 = (void *)sub_144d9c140(8, ((uint64_t)v3755 << 3) + 32);
        if (v3755 != 0) {
            memcpy(v3758, v3756, (uint32_t)v3755 << 3);
        }
        if (v3756 != NULL) {
            sub_144d9c130(((uint64_t)(v3756)));
        }
        v3754->f0xf0a_16 = v3755 + 4;
        v3754->f0xf00_64 = (uint64_t)v3758;
        v3757 = v3754->f0xf08_16;
        v3745 = *(uint32_u *)v3693 - 1;
    }
    v3759 = *(uint64_u *)&local_831[57];
    v3754->f0xf08_16 = v3757 + 1;
    *(uint64_u *)(((char *)(v3758)) + ((uint64_t)(uint16_t)v3757 << 3)) = v3759;
    v3753->f0xf6_8 = 1;
    v3760 = ((struct s_141f45850_1519 *)(*(ptr_u *)(*(uint64_u *)v3741 + (v3745 << 3))));
    v3761 = (struct s_141f45850_1521 *)sub_144f2e340(((void *)(*(uint64_u *)(v3760->f0x80_64 + 32))), v3760->f0x88_32);
    v3762 = v3761->f0xf08_16;
    v3763 = (void *)v3761->f0xf00_64;
    if (v3762 != v3761->f0xf0a_16) {
        v3764 = v3762;
        v3765 = v3763;
    } else {
        v3765 = (void *)sub_144d9c140(8, ((uint64_t)v3762 << 3) + 32);
        if (v3762 != 0) {
            memcpy(v3765, v3763, (uint32_t)v3762 << 3);
        }
        if (v3763 != NULL) {
            sub_144d9c130(((uint64_t)(v3763)));
        }
        v3761->f0xf0a_16 = v3762 + 4;
        v3761->f0xf00_64 = (uint64_t)v3765;
        v3764 = v3761->f0xf08_16;
        v3745 = *(uint32_u *)v3693 - 1;
    }
    v3766 = *(uint64_u *)&local_831[65];
    v3761->f0xf08_16 = v3764 + 1;
    *(uint64_u *)(((char *)(v3765)) + ((uint64_t)(uint16_t)v3764 << 3)) = v3766;
    v3760->f0xf6_8 = 1;
    v3767 = *(uint64_u *)(*(uint64_u *)v3741 + (v3745 << 3)) + 232;
    v3768 = ((struct s_141f45850_1523 *)(*(ptr_u *)v3767));
    if (v3768 != NULL) {
        v3769 = v3768->f0x60_64;
        if (v3769 != 0) {
            ((fn_t)v3769)(((uint64_t)v3768 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3768, 104);
    }
    v3770 = (struct s_141f45850_1523 *)sub_144f97130(104);
    if (v3770 != NULL) {
        v3770->f0x50_64 = (uint64_t)sub_143fb61d0;
        v3770->f0x58_64 = (uint64_t)sub_140004380;
        v3770->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v3767 = v3770;
    *(ptr_u *)local_5e0 = local_831;
    *(ptr_u *)&local_5e0[8] = (void *)sub_140fe3130;
    *(ptr_u *)&local_5e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_5e0[24] = (void *)sub_140004380;
    v3771 = (struct s_141f45850_1524 *)sub_141c86590(local_5e0, 0x38fb9ae6, 0);
    sub_141c864b0();
    v3772 = *(uint64_u *)(*(uint64_u *)v3741 + ((uint64_t)(*(uint32_u *)v3693 - 1) << 3)) + 216;
    *(uint32_u *)v3772 = *(uint32_u *)v3772 | 0x10;
    v3773 = (struct s_141f45850_1526 *)v3771->f0xe8_64;
    if (v3773 != NULL) {
        v3774 = v3773->f0x60_64;
        if (v3774 != 0) {
            ((fn_t)v3774)(((uint64_t)v3773 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3773, 104);
    }
    v3775 = (struct s_141f45850_1526 *)sub_144f97130(104);
    if (v3775 != NULL) {
        v3775->f0x50_64 = (uint64_t)sub_1406092a0;
        v3775->f0x58_64 = (uint64_t)sub_140004380;
        v3775->f0x60_64 = (uint64_t)sub_140004380;
    }
    v3771->f0xe8_64 = (uint64_t)v3775;
    sub_143fb61e0(((struct s_141f128f0_407 *)(sub_145ddf7a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(296);
    sub_1412ec180(296, 0, 0);
    v3776 = *(ptr_u *)&local_831[25];
    v3777 = *(ptr_u *)&local_831[17];
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v3777 + ((uint64_t)(*(uint32_u *)v3776 - 1) << 3)))), 1000);
    v3778 = ((struct s_141f45850_706 *)(*(ptr_u *)(*(uint64_u *)v3777 + ((uint64_t)(*(uint32_u *)v3776 - 1) << 3))));
    v3779 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3780 = (struct s_141f45850_1528 *)sub_145b21610(v3779, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v3779)) + 2152)));
    v3781 = v3778->f0x98_32;
    v3778->f0x98_32 = v3781 + 1;
    v3782 = ((char *)((void *)v3778)) + ((int64_t)v3781 << 4);
    *(ptr_u *)(((char *)(v3782)) + 80) = v3780;
    *(ptr_u *)(((char *)(v3782)) + 72) = (void *)sub_143fb60f0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3780->f0x18_64)), ((struct class_1461fd800 *)(v3778)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3780)) + 40)), ((struct class_1461fd800 *)(v3778)));
    v3783 = ((struct s_141f128f0_412 *)(*(ptr_u *)(*(uint64_u *)v3777 + ((uint64_t)(*(uint32_u *)v3776 - 1) << 3))));
    v3784 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3785 = (struct s_141f45850_1530 *)sub_145b21610(v3784, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v3784)) + 2232)));
    v3786 = v3783->f0x98_32;
    v3783->f0x98_32 = v3786 + 1;
    v3787 = ((char *)((void *)v3783)) + ((int64_t)v3786 << 4);
    *(ptr_u *)(((char *)(v3787)) + 80) = v3785;
    *(ptr_u *)(((char *)(v3787)) + 72) = (void *)sub_143fb60f0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3785->f0x18_64)), ((struct class_1461fd800 *)(v3783)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3785)) + 40)), ((struct class_1461fd800 *)(v3783)));
    v3788 = ((struct s_141f45850_1531 *)(*(ptr_u *)(*(uint64_u *)v3741 + ((uint64_t)(*(uint32_u *)v3693 - 1) << 3))));
    v3789 = (struct s_141f45850_1533 *)sub_144f2e340(((void *)(*(uint64_u *)(v3788->f0x80_64 + 32))), v3788->f0x88_32);
    v3790 = v3789->f0xf08_16;
    v3791 = (void *)v3789->f0xf00_64;
    if (v3790 != v3789->f0xf0a_16) {
        v3792 = v3790;
        v3793 = v3791;
    } else {
        v3793 = (void *)sub_144d9c140(8, ((uint64_t)v3790 << 3) + 32);
        if (v3790 != 0) {
            memcpy(v3793, v3791, (uint32_t)v3790 << 3);
        }
        if (v3791 != NULL) {
            sub_144d9c130(((uint64_t)(v3791)));
        }
        v3789->f0xf0a_16 = v3790 + 4;
        v3789->f0xf00_64 = (uint64_t)v3793;
        v3792 = v3789->f0xf08_16;
    }
    v3789->f0xf08_16 = v3792 + 1;
    *(ptr_u *)(((char *)(v3793)) + ((uint64_t)(uint16_t)v3792 << 3)) = v3771;
    v3788->f0xf6_8 = 1;
    sub_143fb61f0(((struct s_141f128f0_407 *)(sub_145ddf7a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(296);
    sub_1412ec180(296, 0, 0);
    v3794 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v3794->f0x2b0_64 + ((uint64_t)(v3794->f0x2ac_32 - 1) << 3)))), 350);
    v3795 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(v3794->f0x2b0_64 + ((uint64_t)(v3794->f0x2ac_32 - 1) << 3))));
    v3796 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3797 = (struct s_141f45850_1535 *)sub_145b21610(v3796, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v3796)) + 2152)));
    v3798 = v3795->f0x98_32;
    v3795->f0x98_32 = v3798 + 1;
    v3799 = ((char *)((void *)v3795)) + ((int64_t)v3798 << 4);
    *(ptr_u *)(((char *)(v3799)) + 80) = v3797;
    *(ptr_u *)(((char *)(v3799)) + 72) = (void *)sub_143fb60f0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3797->f0x18_64)), ((struct class_1461fd800 *)(v3795)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3797)) + 40)), ((struct class_1461fd800 *)(v3795)));
    v3800 = ((struct s_140147100_32 *)(*(ptr_u *)(v3794->f0x2b0_64 + ((uint64_t)(v3794->f0x2ac_32 - 1) << 3))));
    v3801 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3802 = (struct s_141f45850_1537 *)sub_145b21610(v3801, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v3801)) + 2232)));
    v3803 = v3800->f0x98_32;
    v3800->f0x98_32 = v3803 + 1;
    v3804 = ((char *)((void *)v3800)) + ((int64_t)v3803 << 4);
    *(ptr_u *)(((char *)(v3804)) + 80) = v3802;
    *(ptr_u *)(((char *)(v3804)) + 72) = (void *)sub_143fb60f0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3802->f0x18_64)), ((struct class_1461fd800 *)(v3800)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3802)) + 40)), ((struct class_1461fd800 *)(v3800)));
    v3805 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v3794->f0x2b0_64 + ((uint64_t)(v3794->f0x2ac_32 - 1) << 3))));
    v3806 = ((char *)((void *)v3805)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3806)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3805->f0x160_64)), ((struct class_1461fd800 *)(v3806)));
    v3805->f0x197_8 = 1;
    v3805->f0x195_8 = 0;
    sub_143f69dc0(v3794, 155);
    v3807 = v3794->f0x3c_32;
    if (*(uint64_u *)&local_7b0[88] == 0) {
        v3808 = v3807;
    } else {
        v3809 = ((struct s_141f45850_1539 *)(*(ptr_u *)(*(uint64_u *)v3741 + ((uint64_t)(v3807 - 1) << 3))));
        v3810 = (struct s_141f45850_1541 *)sub_144f2e340(((void *)(*(uint64_u *)(v3809->f0x80_64 + 32))), v3809->f0x88_32);
        v3811 = v3810->f0xf08_16;
        v3812 = (void *)v3810->f0xf00_64;
        if (v3811 != v3810->f0xf0a_16) {
            v3813 = v3811;
            v3814 = v3812;
            v3808 = v3807;
        } else {
            v3814 = (void *)sub_144d9c140(8, ((uint64_t)v3811 << 3) + 32);
            if (v3811 != 0) {
                memcpy(v3814, v3812, (uint32_t)v3811 << 3);
            }
            if (v3812 != NULL) {
                sub_144d9c130(((uint64_t)(v3812)));
            }
            v3815 = (void *)local_848;
            v3810->f0xf0a_16 = v3811 + 4;
            v3810->f0xf00_64 = (uint64_t)v3814;
            v3813 = v3810->f0xf08_16;
            v3808 = *(uint32_u *)v3815;
        }
        v3816 = *(uint64_u *)&local_7b0[88];
        v3810->f0xf08_16 = v3813 + 1;
        v3741 = (void *)local_840;
        *(uint64_u *)(((char *)(v3814)) + ((uint64_t)(uint16_t)v3813 << 3)) = v3816;
        v3809->f0xf6_8 = 1;
    }
    v3817 = v3808 - 1;
    v3818 = ((struct s_141f45850_1542 *)(*(ptr_u *)(*(uint64_u *)v3741 + (v3817 << 3))));
    v3819 = (struct s_141f45850_1544 *)sub_144f2e340(((void *)(*(uint64_u *)(v3818->f0x80_64 + 32))), v3818->f0x88_32);
    v3820 = v3819->f0xf08_16;
    v3821 = (void *)v3819->f0xf00_64;
    if (v3820 != v3819->f0xf0a_16) {
        v3822 = v3820;
        v3823 = v3821;
    } else {
        v3823 = (void *)sub_144d9c140(8, ((uint64_t)v3820 << 3) + 32);
        if (v3820 != 0) {
            memcpy(v3823, v3821, (uint32_t)v3820 << 3);
        }
        if (v3821 != NULL) {
            sub_144d9c130(((uint64_t)(v3821)));
        }
        v3824 = (void *)local_848;
        v3819->f0xf0a_16 = v3820 + 4;
        v3819->f0xf00_64 = (uint64_t)v3823;
        v3822 = v3819->f0xf08_16;
        v3817 = *(uint32_u *)v3824 - 1;
    }
    v3819->f0xf08_16 = v3822 + 1;
    v3825 = (void *)local_840;
    *(ptr_u *)(((char *)(v3823)) + ((uint64_t)(uint16_t)v3822 << 3)) = v3771;
    v3818->f0xf6_8 = 1;
    v3826 = ((struct s_141f45850_1545 *)(*(ptr_u *)(*(uint64_u *)v3825 + (v3817 << 3))));
    v3827 = (struct s_141f45850_1547 *)sub_144f2e340(((void *)(*(uint64_u *)(v3826->f0x80_64 + 32))), v3826->f0x88_32);
    v3828 = v3827->f0xf08_16;
    v3829 = (void *)v3827->f0xf00_64;
    if (v3828 != v3827->f0xf0a_16) {
        v3830 = v3828;
        v3831 = v3829;
    } else {
        v3831 = (void *)sub_144d9c140(8, ((uint64_t)v3828 << 3) + 32);
        if (v3828 != 0) {
            memcpy(v3831, v3829, (uint32_t)v3828 << 3);
        }
        if (v3829 != NULL) {
            sub_144d9c130(((uint64_t)(v3829)));
        }
        v3827->f0xf0a_16 = v3828 + 4;
        v3827->f0xf00_64 = (uint64_t)v3831;
        v3830 = v3827->f0xf08_16;
    }
    v3827->f0xf08_16 = v3830 + 1;
    *(ptr_u *)(((char *)(v3831)) + ((uint64_t)(uint16_t)v3830 << 3)) = v3788;
    v3826->f0xf6_8 = 1;
    sub_143fb6200(((struct s_141f128f0_407 *)(sub_145ddf7a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(296);
    sub_1412ec180(296, 0, 0);
    v3832 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v3833 = ((struct s_140147100_32 *)(*(ptr_u *)(v3832->f0x2b0_64 + ((uint64_t)(v3832->f0x2ac_32 - 1) << 3))));
    v3834 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v3835 = (struct s_141f45850_1549 *)sub_145b21610(v3834, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v3834)) + 2232)));
    v3836 = v3833->f0x98_32;
    v3833->f0x98_32 = v3836 + 1;
    v3837 = ((char *)((void *)v3833)) + ((int64_t)v3836 << 4);
    *(ptr_u *)(((char *)(v3837)) + 80) = v3835;
    *(ptr_u *)(((char *)(v3837)) + 72) = (void *)sub_143fb60f0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3835->f0x18_64)), ((struct class_1461fd800 *)(v3833)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v3835)) + 40)), ((struct class_1461fd800 *)(v3833)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v3832->f0x2b0_64 + ((uint64_t)(v3832->f0x2ac_32 - 1) << 3)))), 500);
    sub_143fb6210(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145ddf7a0)(*(uint64_u *)&g_14a9b3db0, 244))));
    sub_141c864b0();
    sub_1412ec470(296);
    sub_1412ec180(296, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v3832->f0x2b0_64 + ((uint64_t)(v3832->f0x2ac_32 - 1) << 3)))), 500);
    v3838 = ((struct s_141f128f0_392 *)(*(ptr_u *)(v3832->f0x2b0_64 + ((uint64_t)(v3832->f0x2ac_32 - 1) << 3))));
    v3839 = ((char *)((void *)v3838)) + 192;
    ((void (*)(FD_ANYARGS))sub_141d3f6b0)(v3839, 244);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3838->f0x160_64)), ((struct class_1461fd800 *)(v3839)));
    v3838->f0x197_8 = 1;
    v3838->f0x195_8 = 0;
    sub_143f69dc0(v3832, 233);
    v3840 = ((struct s_141f45850_1551 *)(*(ptr_u *)(v3832->f0x40_64 + ((uint64_t)(v3832->f0x3c_32 - 1) << 3))));
    v3841 = (struct s_141f45850_1553 *)sub_144f2e340(((void *)(*(uint64_u *)(v3840->f0x80_64 + 32))), v3840->f0x88_32);
    v3842 = v3841->f0xf08_16;
    v3843 = (void *)v3841->f0xf00_64;
    if (v3842 != v3841->f0xf0a_16) {
        v3844 = v3842;
        v3845 = v3843;
    } else {
        v3845 = (void *)sub_144d9c140(8, ((uint64_t)v3842 << 3) + 32);
        if (v3842 != 0) {
            memcpy(v3845, v3843, (uint32_t)v3842 << 3);
        }
        if (v3843 != NULL) {
            sub_144d9c130(((uint64_t)(v3843)));
        }
        v3841->f0xf0a_16 = v3842 + 4;
        v3841->f0xf00_64 = (uint64_t)v3845;
        v3844 = v3841->f0xf08_16;
    }
    v3846 = *(uint64_u *)&local_831[41];
    v3847 = (void *)local_848;
    v3841->f0xf08_16 = v3844 + 1;
    *(uint64_u *)(((char *)(v3845)) + ((uint64_t)(uint16_t)v3844 << 3)) = v3846;
    v3840->f0xf6_8 = 1;
    *(ptr_u *)local_600 = local_831;
    *(ptr_u *)&local_600[8] = (void *)sub_143fb6220;
    *(ptr_u *)&local_600[16] = (void *)sub_140004380;
    *(ptr_u *)&local_600[24] = (void *)sub_140004380;
    *(uint64_u *)&local_831[41] = ((uint64_u)(sub_141c86590(local_600, 0xed2b1a8a, 0)));
    v3848 = *(uint64_u *)(*(uint64_u *)v3825 + ((uint64_t)(*(uint32_u *)v3847 - 1) << 3)) + 232;
    v3849 = ((struct s_141f45850_1555 *)(*(ptr_u *)v3848));
    if (v3849 != NULL) {
        v3850 = v3849->f0x60_64;
        if (v3850 != 0) {
            ((fn_t)v3850)(((uint64_t)v3849 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3849, 104);
    }
    v3851 = (struct s_141f45850_1555 *)sub_144f97130(104);
    if (v3851 != NULL) {
        v3851->f0x50_64 = (uint64_t)sub_143fb6230;
        v3851->f0x58_64 = (uint64_t)sub_140004380;
        v3851->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v3848 = v3851;
    sub_143fb6240(((struct s_14179e3c0_0 *)(sub_145b4c420(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 0, 0);
    v3852 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v3853 = *(uint64_u *)(v3852->f0x40_64 + ((uint64_t)(v3852->f0x3c_32 - 1) << 3));
    v3854 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v3852->f0x2b0_64 + ((uint64_t)(v3852->f0x2ac_32 - 1) << 3))));
    v3855 = ((char *)((void *)v3854)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3855)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3854->f0x160_64)), ((struct class_1461fd800 *)(v3855)));
    v3854->f0x197_8 = 1;
    v3854->f0x195_8 = 0;
    sub_143f69dc0(v3852, 137);
    v3856 = ((struct s_141f128f0_1028 *)(*(ptr_u *)(v3852->f0x2b0_64 + ((uint64_t)(v3852->f0x2ac_32 - 1) << 3))));
    v3856->f0x196_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v3856)), 1);
    *(ptr_u *)local_620 = local_831;
    *(ptr_u *)&local_620[8] = (void *)sub_143fb6250;
    *(ptr_u *)&local_620[16] = (void *)sub_140004380;
    *(ptr_u *)&local_620[24] = (void *)sub_140004380;
    sub_141c86590(local_620, 0x2be6f867, 0);
    v3857 = v3852->f0x3c_32;
    v3858 = v3857 - 1;
    v3859 = ((struct s_141f45850_1558 *)(*(ptr_u *)(v3852->f0x40_64 + (v3858 << 3))));
    v3860 = (struct s_141f45850_1560 *)sub_144f2e340(((void *)(*(uint64_u *)(v3859->f0x80_64 + 32))), v3859->f0x88_32);
    v3861 = v3860->f0xf08_16;
    v3862 = (void *)v3860->f0xf00_64;
    if (v3861 != v3860->f0xf0a_16) {
        v3863 = v3861;
        v3864 = v3862;
        v3865 = v3857;
    } else {
        v3864 = (void *)sub_144d9c140(8, ((uint64_t)v3861 << 3) + 32);
        if (v3861 != 0) {
            memcpy(v3864, v3862, (uint32_t)v3861 << 3);
        }
        if (v3862 != NULL) {
            sub_144d9c130(((uint64_t)(v3862)));
        }
        v3866 = (void *)local_848;
        v3860->f0xf0a_16 = v3861 + 4;
        v3860->f0xf00_64 = (uint64_t)v3864;
        v3867 = *(uint32_u *)v3866;
        v3863 = v3860->f0xf08_16;
        v3858 = v3867 - 1;
        v3865 = v3867;
    }
    v3868 = *(uint64_u *)&local_7b0[128];
    v3860->f0xf08_16 = v3863 + 1;
    *(uint64_u *)(((char *)(v3864)) + ((uint64_t)(uint16_t)v3863 << 3)) = v3868;
    v3869 = (void *)local_840;
    v3859->f0xf6_8 = 1;
    v3870 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)v3869 + (v3858 << 3))));
    v3871 = (struct s_141f45850_1563 *)sub_144f2e340(((void *)(*(uint64_u *)(v3870->f0x80_64 + 32))), v3870->f0x88_32);
    v3872 = v3871->f0xf08_16;
    v3873 = (void *)v3871->f0xf00_64;
    if (v3872 != v3871->f0xf0a_16) {
        v3874 = v3872;
        v3875 = v3873;
    } else {
        v3875 = (void *)sub_144d9c140(8, ((uint64_t)v3872 << 3) + 32);
        if (v3872 != 0) {
            memcpy(v3875, v3873, (uint32_t)v3872 << 3);
        }
        if (v3873 != NULL) {
            sub_144d9c130(((uint64_t)(v3873)));
        }
        v3876 = (void *)local_848;
        v3871->f0xf0a_16 = v3872 + 4;
        v3871->f0xf00_64 = (uint64_t)v3875;
        v3874 = v3871->f0xf08_16;
        v3865 = *(uint32_u *)v3876;
    }
    v3877 = *(uint64_u *)&local_7b0[136];
    v3878 = *(uint64_u *)&local_831[89];
    v3871->f0xf08_16 = v3874 + 1;
    *(uint64_u *)(((char *)(v3875)) + ((uint64_t)(uint16_t)v3874 << 3)) = v3878;
    v3870->f0xf6_8 = 1;
    if (v3877 != 0) {
        v3879 = ((struct s_141f45850_1564 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v3865 - 1) << 3))));
        v3880 = (struct s_141f45850_1566 *)sub_144f2e340(((void *)(*(uint64_u *)(v3879->f0x80_64 + 32))), v3879->f0x88_32);
        v3881 = v3880->f0xf08_16;
        v3882 = (void *)v3880->f0xf00_64;
        if (v3881 != v3880->f0xf0a_16) {
            v3883 = v3881;
            v3884 = v3882;
        } else {
            v3884 = (void *)sub_144d9c140(8, ((uint64_t)v3881 << 3) + 32);
            if (v3881 != 0) {
                memcpy(v3884, v3882, (uint32_t)v3881 << 3);
            }
            if (v3882 != NULL) {
                sub_144d9c130(((uint64_t)(v3882)));
            }
            v3885 = (void *)local_848;
            v3880->f0xf0a_16 = v3881 + 4;
            v3880->f0xf00_64 = (uint64_t)v3884;
            v3883 = v3880->f0xf08_16;
            v3865 = *(uint32_u *)v3885;
        }
        v3886 = *(uint64_u *)&local_7b0[136];
        v3880->f0xf08_16 = v3883 + 1;
        *(uint64_u *)(((char *)(v3884)) + ((uint64_t)(uint16_t)v3883 << 3)) = v3886;
        v3879->f0xf6_8 = 1;
    }
    v3887 = (uint32_t)(v3865 - 1);
    v3888 = ((struct s_141f45850_1567 *)(*(ptr_u *)(*(uint64_u *)local_840 + (v3887 << 3))));
    v3889 = (struct s_141f45850_1569 *)sub_144f2e340(((void *)(*(uint64_u *)(v3888->f0x80_64 + 32))), v3888->f0x88_32);
    v3890 = v3889->f0xf08_16;
    v3891 = (void *)v3889->f0xf00_64;
    if (v3890 != v3889->f0xf0a_16) {
        v3892 = v3890;
        v3893 = v3891;
    } else {
        v3893 = (void *)sub_144d9c140(8, ((uint64_t)v3890 << 3) + 32);
        if (v3890 != 0) {
            memcpy(v3893, v3891, (uint32_t)v3890 << 3);
        }
        if (v3891 != NULL) {
            sub_144d9c130(((uint64_t)(v3891)));
        }
        v3894 = (void *)local_848;
        v3889->f0xf0a_16 = v3890 + 4;
        v3889->f0xf00_64 = (uint64_t)v3893;
        v3895 = *(uint32_u *)v3894;
        v3892 = v3889->f0xf08_16;
        v3887 = v3895 - 1;
        v3865 = v3895;
    }
    v3896 = *(uint64_u *)&local_7b0[160];
    v3889->f0xf08_16 = v3892 + 1;
    *(uint64_u *)(((char *)(v3893)) + ((uint64_t)(uint16_t)v3892 << 3)) = v3896;
    v3897 = (void *)local_840;
    v3888->f0xf6_8 = 1;
    v3898 = ((struct s_141f45850_1570 *)(*(ptr_u *)(*(uint64_u *)v3897 + (v3887 << 3))));
    v3899 = (struct s_141f45850_1572 *)sub_144f2e340(((void *)(*(uint64_u *)(v3898->f0x80_64 + 32))), v3898->f0x88_32);
    v3900 = v3899->f0xf08_16;
    v3901 = (void *)v3899->f0xf00_64;
    if (v3900 != v3899->f0xf0a_16) {
        v3902 = v3900;
        v3903 = v3901;
    } else {
        v3903 = (void *)sub_144d9c140(8, ((uint64_t)v3900 << 3) + 32);
        if (v3900 != 0) {
            memcpy(v3903, v3901, (uint32_t)v3900 << 3);
        }
        if (v3901 != NULL) {
            sub_144d9c130(((uint64_t)(v3901)));
        }
        v3904 = (void *)local_848;
        v3899->f0xf0a_16 = v3900 + 4;
        v3899->f0xf00_64 = (uint64_t)v3903;
        v3905 = *(uint32_u *)v3904;
        v3902 = v3899->f0xf08_16;
        v3887 = v3905 - 1;
        v3865 = v3905;
    }
    v3906 = *(uint64_u *)&local_831[49];
    v3899->f0xf08_16 = v3902 + 1;
    *(uint64_u *)(((char *)(v3903)) + ((uint64_t)(uint16_t)v3902 << 3)) = v3906;
    v3907 = (void *)local_840;
    v3898->f0xf6_8 = 1;
    v3908 = ((struct s_141f45850_1573 *)(*(ptr_u *)(*(uint64_u *)v3907 + (v3887 << 3))));
    v3909 = (struct s_141f45850_1575 *)sub_144f2e340(((void *)(*(uint64_u *)(v3908->f0x80_64 + 32))), v3908->f0x88_32);
    v3910 = v3909->f0xf08_16;
    v3911 = (void *)v3909->f0xf00_64;
    if (v3910 != v3909->f0xf0a_16) {
        v3912 = v3910;
        v3913 = v3911;
    } else {
        v3913 = (void *)sub_144d9c140(8, ((uint64_t)v3910 << 3) + 32);
        if (v3910 != 0) {
            memcpy(v3913, v3911, (uint32_t)v3910 << 3);
        }
        if (v3911 != NULL) {
            sub_144d9c130(((uint64_t)(v3911)));
        }
        v3914 = (void *)local_848;
        v3909->f0xf0a_16 = v3910 + 4;
        v3909->f0xf00_64 = (uint64_t)v3913;
        v3915 = *(uint32_u *)v3914;
        v3912 = v3909->f0xf08_16;
        v3887 = v3915 - 1;
        v3865 = v3915;
    }
    v3916 = *(uint64_u *)&local_831[57];
    v3909->f0xf08_16 = v3912 + 1;
    *(uint64_u *)(((char *)(v3913)) + ((uint64_t)(uint16_t)v3912 << 3)) = v3916;
    v3917 = (void *)local_840;
    v3908->f0xf6_8 = 1;
    v3918 = ((struct s_141f45850_1576 *)(*(ptr_u *)(*(uint64_u *)v3917 + (v3887 << 3))));
    v3919 = (struct s_141f45850_1578 *)sub_144f2e340(((void *)(*(uint64_u *)(v3918->f0x80_64 + 32))), v3918->f0x88_32);
    v3920 = v3919->f0xf08_16;
    v3921 = (void *)v3919->f0xf00_64;
    if (v3920 != v3919->f0xf0a_16) {
        v3922 = v3920;
        v3923 = v3921;
        v3924 = (void *)local_848;
    } else {
        v3923 = (void *)sub_144d9c140(8, ((uint64_t)v3920 << 3) + 32);
        if (v3920 != 0) {
            memcpy(v3923, v3921, (uint32_t)v3920 << 3);
        }
        if (v3921 != NULL) {
            sub_144d9c130(((uint64_t)(v3921)));
        }
        v3919->f0xf0a_16 = v3920 + 4;
        v3924 = (void *)local_848;
        v3919->f0xf00_64 = (uint64_t)v3923;
        v3922 = v3919->f0xf08_16;
        v3865 = *(uint32_u *)v3924;
    }
    v3925 = *(uint64_u *)&local_831[65];
    v3919->f0xf08_16 = v3922 + 1;
    *(uint64_u *)(((char *)(v3923)) + ((uint64_t)(uint16_t)v3922 << 3)) = v3925;
    v3918->f0xf6_8 = 1;
    if (v3853 != 0) {
        v3926 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v3865 - 1) << 3))));
        v3927 = (struct s_141f45850_1581 *)sub_144f2e340(((void *)(*(uint64_u *)(v3926->f0x80_64 + 32))), v3926->f0x88_32);
        v3928 = v3927->f0xf08_16;
        v3929 = (void *)v3927->f0xf00_64;
        if (v3928 != v3927->f0xf0a_16) {
            v3930 = v3928;
            v3931 = v3929;
        } else {
            v3931 = (void *)sub_144d9c140(8, ((uint64_t)v3928 << 3) + 32);
            if (v3928 != 0) {
                memcpy(v3931, v3929, (uint32_t)v3928 << 3);
            }
            if (v3929 != NULL) {
                sub_144d9c130(((uint64_t)(v3929)));
            }
            v3927->f0xf0a_16 = v3928 + 4;
            v3924 = (void *)local_848;
            v3927->f0xf00_64 = (uint64_t)v3931;
            v3930 = v3927->f0xf08_16;
            v3865 = *(uint32_u *)v3924;
        }
        v3927->f0xf08_16 = v3930 + 1;
        *(uint64_u *)(((char *)(v3931)) + ((uint64_t)(uint16_t)v3930 << 3)) = v3853;
        v3926->f0xf6_8 = 1;
    }
    v3932 = (void *)local_840;
    if (*(uint64_u *)&local_831[97] != 0) {
        v3933 = ((struct s_141f45850_1582 *)(*(ptr_u *)(*(uint64_u *)v3932 + ((uint64_t)(uint32_t)(v3865 - 1) << 3))));
        v3934 = (struct s_141f45850_1584 *)sub_144f2e340(((void *)(*(uint64_u *)(v3933->f0x80_64 + 32))), v3933->f0x88_32);
        v3935 = v3934->f0xf08_16;
        v3936 = (void *)v3934->f0xf00_64;
        if (v3935 != v3934->f0xf0a_16) {
            v3937 = v3935;
            v3938 = v3936;
        } else {
            v3938 = (void *)sub_144d9c140(8, ((uint64_t)v3935 << 3) + 32);
            if (v3935 != 0) {
                memcpy(v3938, v3936, (uint32_t)v3935 << 3);
            }
            if (v3936 != NULL) {
                sub_144d9c130(((uint64_t)(v3936)));
            }
            v3934->f0xf0a_16 = v3935 + 4;
            v3934->f0xf00_64 = (uint64_t)v3938;
            v3937 = v3934->f0xf08_16;
            v3865 = *(uint32_u *)v3924;
        }
        v3939 = *(uint64_u *)&local_831[97];
        v3934->f0xf08_16 = v3937 + 1;
        *(uint64_u *)(((char *)(v3938)) + ((uint64_t)(uint16_t)v3937 << 3)) = v3939;
        v3933->f0xf6_8 = 1;
    }
    v3940 = (uint32_t)(v3865 - 1);
    v3941 = ((struct s_141f45850_1585 *)(*(ptr_u *)(*(uint64_u *)v3932 + (v3940 << 3))));
    v3942 = (struct s_141f45850_1587 *)sub_144f2e340(((void *)(*(uint64_u *)(v3941->f0x80_64 + 32))), v3941->f0x88_32);
    v3943 = v3942->f0xf08_16;
    v3944 = (void *)v3942->f0xf00_64;
    if (v3943 != v3942->f0xf0a_16) {
        v3945 = v3943;
        v3946 = v3944;
    } else {
        v3946 = (void *)sub_144d9c140(8, ((uint64_t)v3943 << 3) + 32);
        if (v3943 != 0) {
            memcpy(v3946, v3944, (uint32_t)v3943 << 3);
        }
        if (v3944 != NULL) {
            sub_144d9c130(((uint64_t)(v3944)));
        }
        v3942->f0xf0a_16 = v3943 + 4;
        v3942->f0xf00_64 = (uint64_t)v3946;
        v3947 = *(uint32_u *)v3924;
        v3945 = v3942->f0xf08_16;
        v3940 = v3947 - 1;
        v3865 = v3947;
    }
    v3948 = *(uint64_u *)&local_7b0[80];
    v3942->f0xf08_16 = v3945 + 1;
    v3949 = (void *)local_840;
    *(uint64_u *)(((char *)(v3946)) + ((uint64_t)(uint16_t)v3945 << 3)) = v3948;
    v3941->f0xf6_8 = 1;
    v3950 = ((struct s_141f45850_1588 *)(*(ptr_u *)(*(uint64_u *)v3949 + (v3940 << 3))));
    v3951 = (struct s_141f45850_1590 *)sub_144f2e340(((void *)(*(uint64_u *)(v3950->f0x80_64 + 32))), v3950->f0x88_32);
    v3952 = v3951->f0xf08_16;
    v3953 = (void *)v3951->f0xf00_64;
    if (v3952 != v3951->f0xf0a_16) {
        v3954 = v3952;
        v3955 = v3953;
    } else {
        v3955 = (void *)sub_144d9c140(8, ((uint64_t)v3952 << 3) + 32);
        if (v3952 != 0) {
            memcpy(v3955, v3953, (uint32_t)v3952 << 3);
        }
        if (v3953 != NULL) {
            sub_144d9c130(((uint64_t)(v3953)));
        }
        v3951->f0xf0a_16 = v3952 + 4;
        v3951->f0xf00_64 = (uint64_t)v3955;
        v3954 = v3951->f0xf08_16;
        v3865 = *(uint32_u *)v3924;
    }
    v3956 = *(uint64_u *)&local_7b0[120];
    v3957 = *(uint64_u *)&local_7b0[48];
    v3951->f0xf08_16 = v3954 + 1;
    *(uint64_u *)(((char *)(v3955)) + ((uint64_t)(uint16_t)v3954 << 3)) = v3957;
    v3950->f0xf6_8 = 1;
    if (v3956 != 0) {
        v3958 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(*(uint64_u *)v3949 + ((uint64_t)(uint32_t)(v3865 - 1) << 3))));
        v3959 = (struct s_141f45850_1593 *)sub_144f2e340(((void *)(*(uint64_u *)(v3958->f0x80_64 + 32))), v3958->f0x88_32);
        v3960 = v3959->f0xf08_16;
        v3961 = (void *)v3959->f0xf00_64;
        if (v3960 != v3959->f0xf0a_16) {
            v3962 = v3960;
            v3963 = v3961;
        } else {
            v3963 = (void *)sub_144d9c140(8, ((uint64_t)v3960 << 3) + 32);
            if (v3960 != 0) {
                memcpy(v3963, v3961, (uint32_t)v3960 << 3);
            }
            if (v3961 != NULL) {
                sub_144d9c130(((uint64_t)(v3961)));
            }
            v3959->f0xf0a_16 = v3960 + 4;
            v3959->f0xf00_64 = (uint64_t)v3963;
            v3962 = v3959->f0xf08_16;
            v3865 = *(uint32_u *)v3924;
        }
        v3964 = *(uint64_u *)&local_7b0[120];
        v3959->f0xf08_16 = v3962 + 1;
        *(uint64_u *)(((char *)(v3963)) + ((uint64_t)(uint16_t)v3962 << 3)) = v3964;
        v3958->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_7b0[56] != 0) {
        v3965 = ((struct s_141f45850_1594 *)(*(ptr_u *)(*(uint64_u *)v3949 + ((uint64_t)(uint32_t)(v3865 - 1) << 3))));
        v3966 = (struct s_141f45850_1596 *)sub_144f2e340(((void *)(*(uint64_u *)(v3965->f0x80_64 + 32))), v3965->f0x88_32);
        v3967 = v3966->f0xf08_16;
        v3968 = (void *)v3966->f0xf00_64;
        if (v3967 != v3966->f0xf0a_16) {
            v3969 = v3967;
            v3970 = v3968;
        } else {
            v3970 = (void *)sub_144d9c140(8, ((uint64_t)v3967 << 3) + 32);
            if (v3967 != 0) {
                memcpy(v3970, v3968, (uint32_t)v3967 << 3);
            }
            if (v3968 != NULL) {
                sub_144d9c130(((uint64_t)(v3968)));
            }
            v3966->f0xf0a_16 = v3967 + 4;
            v3966->f0xf00_64 = (uint64_t)v3970;
            v3969 = v3966->f0xf08_16;
            v3865 = *(uint32_u *)v3924;
        }
        v3971 = *(uint64_u *)&local_7b0[56];
        v3966->f0xf08_16 = v3969 + 1;
        *(uint64_u *)(((char *)(v3970)) + ((uint64_t)(uint16_t)v3969 << 3)) = v3971;
        v3965->f0xf6_8 = 1;
    }
    v3972 = ((struct s_141f45850_1597 *)(*(ptr_u *)(*(uint64_u *)v3949 + ((uint64_t)(uint32_t)(v3865 - 1) << 3))));
    v3973 = (struct s_141f45850_1599 *)sub_144f2e340(((void *)(*(uint64_u *)(v3972->f0x80_64 + 32))), v3972->f0x88_32);
    v3974 = v3973->f0xf08_16;
    v3975 = (void *)v3973->f0xf00_64;
    if (v3974 != v3973->f0xf0a_16) {
        v3976 = v3974;
        v3977 = v3975;
    } else {
        v3977 = (void *)sub_144d9c140(8, ((uint64_t)v3974 << 3) + 32);
        if (v3974 != 0) {
            memcpy(v3977, v3975, (uint32_t)v3974 << 3);
        }
        if (v3975 != NULL) {
            sub_144d9c130(((uint64_t)(v3975)));
        }
        v3973->f0xf0a_16 = v3974 + 4;
        v3973->f0xf00_64 = (uint64_t)v3977;
        v3976 = v3973->f0xf08_16;
        v3865 = *(uint32_u *)v3924;
    }
    v3978 = *(uint64_u *)&local_831[81];
    v3979 = *(uint64_u *)&local_7b0[16];
    v3973->f0xf08_16 = v3976 + 1;
    *(uint64_u *)(((char *)(v3977)) + ((uint64_t)(uint16_t)v3976 << 3)) = v3979;
    v3972->f0xf6_8 = 1;
    if (v3978 != 0) {
        v3980 = ((struct s_141f45850_1600 *)(*(ptr_u *)(*(uint64_u *)v3949 + ((uint64_t)(uint32_t)(v3865 - 1) << 3))));
        v3981 = (struct s_141f45850_1602 *)sub_144f2e340(((void *)(*(uint64_u *)(v3980->f0x80_64 + 32))), v3980->f0x88_32);
        v3982 = v3981->f0xf08_16;
        v3983 = (void *)v3981->f0xf00_64;
        if (v3982 != v3981->f0xf0a_16) {
            v3984 = v3982;
            v3985 = v3983;
        } else {
            v3985 = (void *)sub_144d9c140(8, ((uint64_t)v3982 << 3) + 32);
            if (v3982 != 0) {
                memcpy(v3985, v3983, (uint32_t)v3982 << 3);
            }
            if (v3983 != NULL) {
                sub_144d9c130(((uint64_t)(v3983)));
            }
            v3981->f0xf0a_16 = v3982 + 4;
            v3981->f0xf00_64 = (uint64_t)v3985;
            v3984 = v3981->f0xf08_16;
            v3865 = *(uint32_u *)v3924;
        }
        v3986 = *(uint64_u *)&local_831[81];
        v3981->f0xf08_16 = v3984 + 1;
        *(uint64_u *)(((char *)(v3985)) + ((uint64_t)(uint16_t)v3984 << 3)) = v3986;
        v3980->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_831[113] != 0) {
        v3987 = ((struct s_141f45850_1603 *)(*(ptr_u *)(*(uint64_u *)v3949 + ((uint64_t)(uint32_t)(v3865 - 1) << 3))));
        v3988 = (struct s_141f45850_1605 *)sub_144f2e340(((void *)(*(uint64_u *)(v3987->f0x80_64 + 32))), v3987->f0x88_32);
        v3989 = v3988->f0xf08_16;
        v3990 = (void *)v3988->f0xf00_64;
        if (v3989 != v3988->f0xf0a_16) {
            v3991 = v3989;
            v3992 = v3990;
        } else {
            v3992 = (void *)sub_144d9c140(8, ((uint64_t)v3989 << 3) + 32);
            if (v3989 != 0) {
                memcpy(v3992, v3990, (uint32_t)v3989 << 3);
            }
            if (v3990 != NULL) {
                sub_144d9c130(((uint64_t)(v3990)));
            }
            v3988->f0xf0a_16 = v3989 + 4;
            v3988->f0xf00_64 = (uint64_t)v3992;
            v3991 = v3988->f0xf08_16;
            v3865 = *(uint32_u *)v3924;
        }
        v3993 = *(uint64_u *)&local_831[113];
        v3988->f0xf08_16 = v3991 + 1;
        *(uint64_u *)(((char *)(v3992)) + ((uint64_t)(uint16_t)v3991 << 3)) = v3993;
        v3987->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_7b0[64] != 0) {
        v3994 = ((struct s_141f45850_1606 *)(*(ptr_u *)(*(uint64_u *)v3949 + ((uint64_t)(uint32_t)(v3865 - 1) << 3))));
        v3995 = (struct s_141f45850_1608 *)sub_144f2e340(((void *)(*(uint64_u *)(v3994->f0x80_64 + 32))), v3994->f0x88_32);
        v3996 = v3995->f0xf08_16;
        v3997 = (void *)v3995->f0xf00_64;
        if (v3996 != v3995->f0xf0a_16) {
            v3998 = v3996;
            v3999 = v3997;
        } else {
            v3999 = (void *)sub_144d9c140(8, ((uint64_t)v3996 << 3) + 32);
            if (v3996 != 0) {
                memcpy(v3999, v3997, (uint32_t)v3996 << 3);
            }
            if (v3997 != NULL) {
                sub_144d9c130(((uint64_t)(v3997)));
            }
            v3995->f0xf0a_16 = v3996 + 4;
            v3995->f0xf00_64 = (uint64_t)v3999;
            v3998 = v3995->f0xf08_16;
            v3865 = *(uint32_u *)v3924;
        }
        v4000 = *(uint64_u *)&local_7b0[64];
        v3995->f0xf08_16 = v3998 + 1;
        *(uint64_u *)(((char *)(v3999)) + ((uint64_t)(uint16_t)v3998 << 3)) = v4000;
        v3994->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_831[105] != 0) {
        v4001 = ((struct s_141f45850_1609 *)(*(ptr_u *)(*(uint64_u *)v3949 + ((uint64_t)(uint32_t)(v3865 - 1) << 3))));
        v4002 = (struct s_141f45850_1611 *)sub_144f2e340(((void *)(*(uint64_u *)(v4001->f0x80_64 + 32))), v4001->f0x88_32);
        v4003 = v4002->f0xf08_16;
        v4004 = (void *)v4002->f0xf00_64;
        if (v4003 != v4002->f0xf0a_16) {
            v4005 = v4003;
            v4006 = v4004;
        } else {
            v4006 = (void *)sub_144d9c140(8, ((uint64_t)v4003 << 3) + 32);
            if (v4003 != 0) {
                memcpy(v4006, v4004, (uint32_t)v4003 << 3);
            }
            if (v4004 != NULL) {
                sub_144d9c130(((uint64_t)(v4004)));
            }
            v4002->f0xf0a_16 = v4003 + 4;
            v4002->f0xf00_64 = (uint64_t)v4006;
            v4005 = v4002->f0xf08_16;
            v3865 = *(uint32_u *)v3924;
        }
        v4007 = *(uint64_u *)&local_831[105];
        v4002->f0xf08_16 = v4005 + 1;
        *(uint64_u *)(((char *)(v4006)) + ((uint64_t)(uint16_t)v4005 << 3)) = v4007;
        v4001->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_7b0[104] != 0) {
        v4008 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)v3949 + ((uint64_t)(uint32_t)(v3865 - 1) << 3))));
        v4009 = (struct s_141f45850_1614 *)sub_144f2e340(((void *)(*(uint64_u *)(v4008->f0x80_64 + 32))), v4008->f0x88_32);
        v4010 = v4009->f0xf08_16;
        v4011 = (void *)v4009->f0xf00_64;
        if (v4010 != v4009->f0xf0a_16) {
            v4012 = v4010;
            v4013 = v4011;
        } else {
            v4013 = (void *)sub_144d9c140(8, ((uint64_t)v4010 << 3) + 32);
            if (v4010 != 0) {
                memcpy(v4013, v4011, (uint32_t)v4010 << 3);
            }
            if (v4011 != NULL) {
                sub_144d9c130(((uint64_t)(v4011)));
            }
            v4009->f0xf0a_16 = v4010 + 4;
            v4009->f0xf00_64 = (uint64_t)v4013;
            v4012 = v4009->f0xf08_16;
            v3865 = *(uint32_u *)v3924;
        }
        v4014 = *(uint64_u *)&local_7b0[104];
        v4009->f0xf08_16 = v4012 + 1;
        *(uint64_u *)(((char *)(v4013)) + ((uint64_t)(uint16_t)v4012 << 3)) = v4014;
        v4008->f0xf6_8 = 1;
    }
    v4015 = (uint32_t)v3865 - 1;
    v4016 = ((struct s_141f45850_1615 *)(*(ptr_u *)(*(uint64_u *)v3949 + (v4015 << 3))));
    v4017 = (struct s_141f45850_1617 *)sub_144f2e340(((void *)(*(uint64_u *)(v4016->f0x80_64 + 32))), v4016->f0x88_32);
    v4018 = v4017->f0xf08_16;
    v4019 = (void *)v4017->f0xf00_64;
    if (v4018 != v4017->f0xf0a_16) {
        v4020 = v4018;
        v4021 = v4019;
    } else {
        v4021 = (void *)sub_144d9c140(8, ((uint64_t)v4018 << 3) + 32);
        if (v4018 != 0) {
            memcpy(v4021, v4019, (uint32_t)v4018 << 3);
        }
        if (v4019 != NULL) {
            sub_144d9c130(((uint64_t)(v4019)));
        }
        v4017->f0xf0a_16 = v4018 + 4;
        v4017->f0xf00_64 = (uint64_t)v4021;
        v4020 = v4017->f0xf08_16;
        v4015 = *(uint32_u *)v3924 - 1;
    }
    v4022 = *(uint64_u *)&local_7b0[144];
    v4017->f0xf08_16 = v4020 + 1;
    *(uint64_u *)(((char *)(v4021)) + ((uint64_t)(uint16_t)v4020 << 3)) = v4022;
    v4016->f0xf6_8 = 1;
    v4023 = ((struct s_141f45850_1618 *)(*(ptr_u *)(*(uint64_u *)v3949 + (v4015 << 3))));
    v4024 = (struct s_141f45850_1620 *)sub_144f2e340(((void *)(*(uint64_u *)(v4023->f0x80_64 + 32))), v4023->f0x88_32);
    v4025 = v4024->f0xf08_16;
    v4026 = (void *)v4024->f0xf00_64;
    if (v4025 != v4024->f0xf0a_16) {
        v4027 = v4025;
        v4028 = v4026;
    } else {
        v4028 = (void *)sub_144d9c140(8, ((uint64_t)v4025 << 3) + 32);
        if (v4025 != 0) {
            memcpy(v4028, v4026, (uint32_t)v4025 << 3);
        }
        if (v4026 != NULL) {
            sub_144d9c130(((uint64_t)(v4026)));
        }
        v4024->f0xf0a_16 = v4025 + 4;
        v4024->f0xf00_64 = (uint64_t)v4028;
        v4027 = v4024->f0xf08_16;
    }
    v4029 = *(uint64_u *)&local_831[41];
    v4024->f0xf08_16 = v4027 + 1;
    *(uint64_u *)(((char *)(v4028)) + ((uint64_t)(uint16_t)v4027 << 3)) = v4029;
    v4023->f0xf6_8 = 1;
    sub_1412ec180(88, 0, 1);
    sub_143fb6280(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 0, 0);
    v4030 = *(ptr_u *)&local_831[25];
    v4031 = *(ptr_u *)&local_831[17];
    v4032 = *(uint64_u *)(*(uint64_u *)v3949 + ((uint64_t)(*(uint32_u *)v3924 - 1) << 3));
    v4033 = ((struct s_141f128f0_383 *)(*(ptr_u *)(*(uint64_u *)v4031 + ((uint64_t)(*(uint32_u *)v4030 - 1) << 3))));
    v4034 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4035 = (struct s_141f45850_1622 *)sub_141d689a0(v4034, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v4034)) + 2232)));
    v4036 = v4033->f0x98_32;
    v4033->f0x98_32 = v4036 + 1;
    v4037 = ((char *)((void *)v4033)) + ((int64_t)v4036 << 4);
    *(ptr_u *)(((char *)(v4037)) + 80) = v4035;
    *(ptr_u *)(((char *)(v4037)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4035->f0x18_64)), ((struct class_1461fd800 *)(v4033)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4035)) + 40)), ((struct class_1461fd800 *)(v4033)));
    sub_143fb6290(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v4038 = *(ptr_u *)v4031;
    *(uint64_u *)&local_7b0[144] = *(uint64_u *)(*(uint64_u *)v3949 + ((uint64_t)(*(uint32_u *)v3924 - 1) << 3));
    v4039 = ((struct s_140183fc0_32 *)(*(ptr_u *)(((char *)(v4038)) + ((uint64_t)(*(uint32_u *)v4030 - 1) << 3))));
    v4040 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4041 = (struct s_141f45850_1624 *)sub_141d689a0(v4040, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v4040)) + 2232)));
    v4042 = v4039->f0x98_32;
    v4039->f0x98_32 = v4042 + 1;
    v4043 = ((char *)((void *)v4039)) + ((int64_t)v4042 << 4);
    *(ptr_u *)(((char *)(v4043)) + 80) = v4041;
    *(ptr_u *)(((char *)(v4043)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4041->f0x18_64)), ((struct class_1461fd800 *)(v4039)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4041)) + 40)), ((struct class_1461fd800 *)(v4039)));
    sub_143fb62a0(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 0, 0);
    v4044 = ((struct s_141f128f0_370 *)(*(ptr_u *)(*(uint64_u *)v3949 + ((uint64_t)(*(uint32_u *)v3924 - 1) << 3))));
    v4044->f0xd8_32 = v4044->f0xd8_32 | 0x400;
    *(ptr_u *)&local_831[57] = v4044;
    v4045 = ((struct s_141f128f0_391 *)(*(ptr_u *)(*(uint64_u *)v4031 + ((uint64_t)(*(uint32_u *)v4030 - 1) << 3))));
    v4046 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4047 = (struct s_141f45850_1627 *)sub_141d689a0(v4046, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v4046)) + 2232)));
    v4048 = v4045->f0x98_32;
    v4045->f0x98_32 = v4048 + 1;
    v4049 = ((char *)((void *)v4045)) + ((int64_t)v4048 << 4);
    *(ptr_u *)(((char *)(v4049)) + 80) = v4047;
    *(ptr_u *)(((char *)(v4049)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4047->f0x18_64)), ((struct class_1461fd800 *)(v4045)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4047)) + 40)), ((struct class_1461fd800 *)(v4045)));
    sub_143fb62b0(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v4050 = *(uint32_u *)v3924;
    v4051 = *(ptr_u *)v3949;
    *(uint64_u *)&local_831[49] = v4032;
    v4052 = v4050 - 1;
    v4053 = ((struct s_141f45850_1628 *)(*(ptr_u *)(((char *)(v4051)) + (v4052 << 3))));
    *(ptr_u *)&local_831[65] = v4053;
    if (v4032 != 0) {
        v4054 = (struct s_141f45850_1630 *)sub_144f2e340(((void *)(*(uint64_u *)(v4053->f0x80_64 + 32))), v4053->f0x88_32);
        v4055 = v4054->f0xf08_16;
        v4056 = (void *)v4054->f0xf00_64;
        if (v4055 != v4054->f0xf0a_16) {
            v4057 = v4055;
            v4058 = v4056;
            v4059 = v4050;
            v4060 = *(uint64_u *)&local_831[57];
        } else {
            v4058 = (void *)sub_144d9c140(8, ((uint64_t)v4055 << 3) + 32);
            v4060 = *(uint64_u *)&local_831[57];
            if (v4055 != 0) {
                memcpy(v4058, v4056, (uint32_t)v4055 << 3);
            }
            if (v4056 != NULL) {
                sub_144d9c130(((uint64_t)(v4056)));
            }
            v4061 = (void *)local_848;
            v4054->f0xf0a_16 = v4055 + 4;
            v4054->f0xf00_64 = (uint64_t)v4058;
            v4062 = *(uint32_u *)v4061;
            v4057 = v4054->f0xf08_16;
            v4052 = v4062 - 1;
            v4059 = v4062;
        }
        v4063 = *(uint64_u *)&local_831[49];
        v4064 = ((struct s_141f45850_1631 *)(*(ptr_u *)&local_831[65]));
        v4054->f0xf08_16 = v4057 + 1;
        *(uint64_u *)(((char *)(v4058)) + ((uint64_t)(uint16_t)v4057 << 3)) = v4063;
        v4065 = (void *)local_840;
        v4064->f0xf6_8 = 1;
        v4053 = ((struct s_141f45850_1628 *)(*(ptr_u *)(*(uint64_u *)v4065 + (v4052 << 3))));
    } else {
        v4059 = v4050;
        v4060 = *(uint64_u *)&local_831[57];
    }
    v4066 = (struct s_141f45850_1632 *)sub_144f2e340(((void *)(*(uint64_u *)(v4053->f0x80_64 + 32))), v4053->f0x88_32);
    v4067 = v4066->f0xf08_16;
    v4068 = (void *)v4066->f0xf00_64;
    if (v4067 != v4066->f0xf0a_16) {
        v4069 = v4067;
        v4070 = v4068;
        v4071 = (void *)local_848;
    } else {
        v4070 = (void *)sub_144d9c140(8, ((uint64_t)v4067 << 3) + 32);
        if (v4067 != 0) {
            memcpy(v4070, v4068, (uint32_t)v4067 << 3);
        }
        if (v4068 != NULL) {
            sub_144d9c130(((uint64_t)(v4068)));
        }
        v4071 = (void *)local_848;
        v4066->f0xf0a_16 = v4067 + 4;
        v4066->f0xf00_64 = (uint64_t)v4070;
        v4069 = v4066->f0xf08_16;
        v4059 = *(uint32_u *)v4071;
    }
    v4072 = *(ptr_u *)&local_831[17];
    v4066->f0xf08_16 = v4069 + 1;
    *(uint64_u *)(((char *)(v4070)) + ((uint64_t)(uint16_t)v4069 << 3)) = v4060;
    v4053->f0xf6_8 = 1;
    v4073 = (void *)local_840;
    v4074 = *(uint64_u *)(*(uint64_u *)v4073 + ((uint64_t)(v4059 - 1) << 3)) + 216;
    *(uint32_u *)v4074 = *(uint32_u *)v4074 | 0x400;
    v4075 = ((struct s_141f45850_1634 *)(*(ptr_u *)(*(uint64_u *)v4072 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_831[25] - 1) << 3))));
    v4076 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4077 = (struct s_141f45850_1635 *)sub_141d689a0(v4076, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v4076)) + 2232)));
    v4078 = v4075->f0x98_32;
    v4075->f0x98_32 = v4078 + 1;
    v4079 = ((char *)((void *)v4075)) + ((int64_t)v4078 << 4);
    *(ptr_u *)(((char *)(v4079)) + 80) = v4077;
    *(ptr_u *)(((char *)(v4079)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4077->f0x18_64)), ((struct class_1461fd800 *)(v4075)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4077)) + 40)), ((struct class_1461fd800 *)(v4075)));
    sub_143fb62c0(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 0, 0);
    v4080 = *(uint32_u *)v4071 - 1;
    v4081 = ((struct s_141f45850_1636 *)(*(ptr_u *)(*(uint64_u *)v4073 + (v4080 << 3))));
    if (*(uint64_u *)&local_831[49] == 0) {
        v4082 = v4081;
    } else {
        v4083 = (struct s_141f45850_1638 *)sub_144f2e340(((void *)(*(uint64_u *)(v4081->f0x80_64 + 32))), v4081->f0x88_32);
        v4084 = v4083->f0xf08_16;
        v4085 = (void *)v4083->f0xf00_64;
        if (v4084 != v4083->f0xf0a_16) {
            v4086 = v4084;
            v4087 = v4085;
        } else {
            v4087 = (void *)sub_144d9c140(8, ((uint64_t)v4084 << 3) + 32);
            if (v4084 != 0) {
                memcpy(v4087, v4085, (uint32_t)v4084 << 3);
            }
            if (v4085 != NULL) {
                sub_144d9c130(((uint64_t)(v4085)));
            }
            v4088 = (void *)local_848;
            v4083->f0xf0a_16 = v4084 + 4;
            v4083->f0xf00_64 = (uint64_t)v4087;
            v4086 = v4083->f0xf08_16;
            v4080 = *(uint32_u *)v4088 - 1;
        }
        v4089 = *(uint64_u *)&local_831[49];
        v4083->f0xf08_16 = v4086 + 1;
        *(uint64_u *)(((char *)(v4087)) + ((uint64_t)(uint16_t)v4086 << 3)) = v4089;
        v4090 = (void *)local_840;
        v4081->f0xf6_8 = 1;
        v4082 = ((struct s_141f45850_1636 *)(*(ptr_u *)(*(uint64_u *)v4090 + (v4080 << 3))));
    }
    v4091 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v4082->f0xd9_8 = v4082->f0xd9_8 | 4;
    v4092 = ((struct s_141f128f0_391 *)(*(ptr_u *)(v4091->f0x2b0_64 + ((uint64_t)(v4091->f0x2ac_32 - 1) << 3))));
    v4093 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4094 = (struct s_141f45850_1640 *)sub_141d689a0(v4093, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v4093)) + 2232)));
    v4095 = v4092->f0x98_32;
    v4092->f0x98_32 = v4095 + 1;
    v4096 = ((char *)((void *)v4092)) + ((int64_t)v4095 << 4);
    *(ptr_u *)(((char *)(v4096)) + 80) = v4094;
    *(ptr_u *)(((char *)(v4096)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4094->f0x18_64)), ((struct class_1461fd800 *)(v4092)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4094)) + 40)), ((struct class_1461fd800 *)(v4092)));
    sub_143fb62d0(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v4097 = ((struct s_141f45850_1641 *)(*(ptr_u *)(v4091->f0x2b0_64 + ((uint64_t)(v4091->f0x2ac_32 - 1) << 3))));
    v4098 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4099 = (struct s_141f45850_1642 *)sub_141d689a0(v4098, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v4098)) + 2232)));
    v4100 = v4097->f0x98_32;
    v4097->f0x98_32 = v4100 + 1;
    v4101 = ((char *)((void *)v4097)) + ((int64_t)v4100 << 4);
    *(ptr_u *)(((char *)(v4101)) + 80) = v4099;
    *(ptr_u *)(((char *)(v4101)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4099->f0x18_64)), ((struct class_1461fd800 *)(v4097)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4099)) + 40)), ((struct class_1461fd800 *)(v4097)));
    sub_143f69dc0(v4091, 133);
    v4102 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v4091->f0x2b0_64 + ((uint64_t)(v4091->f0x2ac_32 - 1) << 3))));
    v4103 = ((char *)((void *)v4102)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v4103)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4102->f0x160_64)), ((struct class_1461fd800 *)(v4103)));
    v4102->f0x197_8 = 1;
    v4102->f0x195_8 = 0;
    sub_143fb62e0(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v4104 = ((struct s_141f45850_1644 *)(*(ptr_u *)(v4091->f0x40_64 + ((uint64_t)(v4091->f0x3c_32 - 1) << 3))));
    v4105 = (struct s_141f45850_1645 *)v4104->f0x80_64;
    *(ptr_u *)&local_831[41] = v4104;
    v4106 = (struct s_141f45850_1646 *)sub_144f2e340(((void *)(v4105->f0x20_64)), v4104->f0x88_32);
    v4107 = v4106->f0xf08_16;
    v4108 = (void *)v4106->f0xf00_64;
    *(ptr_u *)&local_7b0[104] = v4081;
    if (v4107 != v4106->f0xf0a_16) {
        v4109 = v4107;
        v4110 = v4108;
    } else {
        v4110 = (void *)sub_144d9c140(8, ((uint64_t)v4107 << 3) + 32);
        if (v4107 != 0) {
            memcpy(v4110, v4108, (uint32_t)v4107 << 3);
        }
        if (v4108 != NULL) {
            sub_144d9c130(((uint64_t)(v4108)));
        }
        v4106->f0xf0a_16 = v4107 + 4;
        v4106->f0xf00_64 = (uint64_t)v4110;
        v4109 = v4106->f0xf08_16;
    }
    v4111 = *(uint64_u *)&local_7b0[72];
    v4112 = *(ptr_u *)&local_831[25];
    v4113 = *(ptr_u *)&local_831[17];
    v4106->f0xf08_16 = v4109 + 1;
    *(uint64_u *)(((char *)(v4110)) + ((uint64_t)(uint16_t)v4109 << 3)) = v4111;
    *(uint8_t *)(*(uint64_u *)&local_831[41] + 246) = 1;
    v4114 = ((struct s_141f45850_92 *)(*(ptr_u *)(*(uint64_u *)v4113 + ((uint64_t)(*(uint32_u *)v4112 - 1) << 3))));
    v4115 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4116 = (struct s_141f45850_1649 *)sub_141d689a0(v4115, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v4115)) + 2232)));
    v4117 = v4114->f0x98_32;
    v4114->f0x98_32 = v4117 + 1;
    v4118 = ((char *)((void *)v4114)) + ((int64_t)v4117 << 4);
    *(ptr_u *)(((char *)(v4118)) + 80) = v4116;
    *(ptr_u *)(((char *)(v4118)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4116->f0x18_64)), ((struct class_1461fd800 *)(v4114)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4116)) + 40)), ((struct class_1461fd800 *)(v4114)));
    v4119 = (void *)local_848;
    v4120 = (void *)local_840;
    v4121 = *(uint64_u *)(*(uint64_u *)v4120 + ((uint64_t)(*(uint32_u *)v4119 - 1) << 3)) + 216;
    *(uint32_u *)v4121 = *(uint32_u *)v4121 | 0x400;
    sub_1412ec180(88, 0, 1);
    sub_143fb62f0(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v4122 = *(ptr_u *)v4113;
    *(uint64_u *)&local_7b0[40] = *(uint64_u *)(*(uint64_u *)v4120 + ((uint64_t)(*(uint32_u *)v4119 - 1) << 3));
    v4123 = ((struct s_141f128f0_383 *)(*(ptr_u *)(((char *)(v4122)) + ((uint64_t)(*(uint32_u *)v4112 - 1) << 3))));
    v4124 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4125 = (struct s_141f45850_1652 *)sub_141d689a0(v4124, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v4124)) + 2232)));
    v4126 = v4123->f0x98_32;
    v4123->f0x98_32 = v4126 + 1;
    v4127 = ((char *)((void *)v4123)) + ((int64_t)v4126 << 4);
    *(ptr_u *)(((char *)(v4127)) + 80) = v4125;
    *(ptr_u *)(((char *)(v4127)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4125->f0x18_64)), ((struct class_1461fd800 *)(v4123)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4125)) + 40)), ((struct class_1461fd800 *)(v4123)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v4113 + ((uint64_t)(*(uint32_u *)v4112 - 1) << 3)))), 350);
    sub_143fb6300(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_14206a200)(*(uint64_u *)&g_14a9b3db0, 94))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v4128 = *(ptr_u *)v4113;
    *(uint64_u *)&local_831[81] = *(uint64_u *)(*(uint64_u *)v4120 + ((uint64_t)(*(uint32_u *)v4119 - 1) << 3));
    v4129 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(((char *)(v4128)) + ((uint64_t)(*(uint32_u *)v4112 - 1) << 3))));
    v4130 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4131 = (struct s_141f45850_1654 *)sub_141d689a0(v4130, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v4130)) + 2232)));
    v4132 = v4129->f0x98_32;
    v4129->f0x98_32 = v4132 + 1;
    v4133 = ((char *)((void *)v4129)) + ((int64_t)v4132 << 4);
    *(ptr_u *)(((char *)(v4133)) + 80) = v4131;
    *(ptr_u *)(((char *)(v4133)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4131->f0x18_64)), ((struct class_1461fd800 *)(v4129)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4131)) + 40)), ((struct class_1461fd800 *)(v4129)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v4113 + ((uint64_t)(*(uint32_u *)v4112 - 1) << 3)))), 500);
    sub_143fb6310(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_14206a200)(*(uint64_u *)&g_14a9b3db0, 244))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v4134 = *(ptr_u *)v4113;
    *(uint64_u *)&local_7b0[72] = *(uint64_u *)(*(uint64_u *)v4120 + ((uint64_t)(*(uint32_u *)v4119 - 1) << 3));
    v4135 = ((struct s_141f45850_1655 *)(*(ptr_u *)(((char *)(v4134)) + ((uint64_t)(*(uint32_u *)v4112 - 1) << 3))));
    v4136 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4137 = (struct s_141f45850_1656 *)sub_141d689a0(v4136, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v4136)) + 2232)));
    v4138 = v4135->f0x98_32;
    v4135->f0x98_32 = v4138 + 1;
    v4139 = ((char *)((void *)v4135)) + ((int64_t)v4138 << 4);
    *(ptr_u *)(((char *)(v4139)) + 80) = v4137;
    *(ptr_u *)(((char *)(v4139)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4137->f0x18_64)), ((struct class_1461fd800 *)(v4135)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4137)) + 40)), ((struct class_1461fd800 *)(v4135)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v4113 + ((uint64_t)(*(uint32_u *)v4112 - 1) << 3)))), 350);
    sub_1412ec630(((struct s_1405dc090_33 *)(*(uint64_u *)(*(uint64_u *)v4113 + ((uint64_t)(*(uint32_u *)v4112 - 1) << 3)))), 10);
    sub_143fb6320(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_14206a200)(*(uint64_u *)&g_14a9b3db0, 10))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v4140 = ((struct s_141f45850_1657 *)(*(ptr_u *)(*(uint64_u *)v4120 + ((uint64_t)(*(uint32_u *)v4119 - 1) << 3))));
    if (*(uint64_u *)&local_831[49] != 0) {
        v4141 = (struct s_141f45850_1659 *)sub_144f2e340(((void *)(*(uint64_u *)(v4140->f0x80_64 + 32))), v4140->f0x88_32);
        v4142 = v4141->f0xf08_16;
        v4143 = (void *)v4141->f0xf00_64;
        if (v4142 != v4141->f0xf0a_16) {
            v4144 = v4142;
            v4145 = v4143;
        } else {
            v4145 = (void *)sub_144d9c140(8, ((uint64_t)v4142 << 3) + 32);
            if (v4142 != 0) {
                memcpy(v4145, v4143, (uint32_t)v4142 << 3);
            }
            if (v4143 != NULL) {
                sub_144d9c130(((uint64_t)(v4143)));
            }
            v4141->f0xf0a_16 = v4142 + 4;
            v4141->f0xf00_64 = (uint64_t)v4145;
            v4144 = v4141->f0xf08_16;
        }
        v4146 = *(uint64_u *)&local_831[49];
        v4141->f0xf08_16 = v4144 + 1;
        *(uint64_u *)(((char *)(v4145)) + ((uint64_t)(uint16_t)v4144 << 3)) = v4146;
        v4140->f0xf6_8 = 1;
    }
    *(ptr_u *)&local_7b0[16] = v4140;
    v4147 = *(ptr_u *)&local_831[25];
    v4148 = *(ptr_u *)&local_831[17];
    v4149 = ((struct s_141f128f0_383 *)(*(ptr_u *)(*(uint64_u *)v4148 + ((uint64_t)(*(uint32_u *)v4147 - 1) << 3))));
    v4150 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4151 = (struct s_141f45850_1661 *)sub_141d689a0(v4150, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v4150)) + 2232)));
    v4152 = v4149->f0x98_32;
    v4149->f0x98_32 = v4152 + 1;
    v4153 = ((char *)((void *)v4149)) + ((int64_t)v4152 << 4);
    *(ptr_u *)(((char *)(v4153)) + 80) = v4151;
    *(ptr_u *)(((char *)(v4153)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4151->f0x18_64)), ((struct class_1461fd800 *)(v4149)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4151)) + 40)), ((struct class_1461fd800 *)(v4149)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v4148 + ((uint64_t)(*(uint32_u *)v4147 - 1) << 3)))), 500);
    sub_143fb6330(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_14206a200)(*(uint64_u *)&g_14a9b3db0, 244))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v4154 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(*(uint64_u *)v4148 + ((uint64_t)(*(uint32_u *)v4147 - 1) << 3))));
    v4155 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4156 = (struct s_141f45850_1663 *)sub_141d689a0(v4155, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v4155)) + 2232)));
    v4157 = v4154->f0x98_32;
    v4154->f0x98_32 = v4157 + 1;
    v4158 = ((char *)((void *)v4154)) + ((int64_t)v4157 << 4);
    *(ptr_u *)(((char *)(v4158)) + 80) = v4156;
    *(ptr_u *)(((char *)(v4158)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4156->f0x18_64)), ((struct class_1461fd800 *)(v4154)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4156)) + 40)), ((struct class_1461fd800 *)(v4154)));
    v4159 = ((struct s_141f45850_1664 *)(*(ptr_u *)(*(uint64_u *)v4148 + ((uint64_t)(*(uint32_u *)v4147 - 1) << 3))));
    v4160 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4161 = (struct s_141f45850_1665 *)sub_141d689a0(v4160, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v4160)) + 2152)));
    v4162 = v4159->f0x98_32;
    v4159->f0x98_32 = v4162 + 1;
    v4163 = ((char *)((void *)v4159)) + ((int64_t)v4162 << 4);
    *(ptr_u *)(((char *)(v4163)) + 80) = v4161;
    *(ptr_u *)(((char *)(v4163)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4161->f0x18_64)), ((struct class_1461fd800 *)(v4159)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4161)) + 40)), ((struct class_1461fd800 *)(v4159)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v4148 + ((uint64_t)(*(uint32_u *)v4147 - 1) << 3)))), 500);
    sub_143fb6340(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_14206a200)(*(uint64_u *)&g_14a9b3db0, 244))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v4164 = (void *)local_848;
    v4165 = (void *)local_840;
    v4166 = *(ptr_u *)v4148;
    *(uint64_u *)&local_831[105] = *(uint64_u *)(*(uint64_u *)v4165 + ((uint64_t)(*(uint32_u *)v4164 - 1) << 3));
    v4167 = ((struct s_141f128f0_383 *)(*(ptr_u *)(((char *)(v4166)) + ((uint64_t)(*(uint32_u *)v4147 - 1) << 3))));
    v4168 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4169 = (struct s_141f45850_1667 *)sub_141d689a0(v4168, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v4168)) + 2232)));
    v4170 = v4167->f0x98_32;
    v4167->f0x98_32 = v4170 + 1;
    v4171 = ((char *)((void *)v4167)) + ((int64_t)v4170 << 4);
    *(ptr_u *)(((char *)(v4171)) + 80) = v4169;
    *(ptr_u *)(((char *)(v4171)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4169->f0x18_64)), ((struct class_1461fd800 *)(v4167)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4169)) + 40)), ((struct class_1461fd800 *)(v4167)));
    v4172 = *(uint64_u *)(*(uint64_u *)v4165 + ((uint64_t)(*(uint32_u *)v4164 - 1) << 3)) + 216;
    *(uint32_u *)v4172 = *(uint32_u *)v4172 | 0x400;
    sub_143fb6350(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v4173 = *(ptr_u *)v4148;
    *(uint64_u *)&local_831[113] = *(uint64_u *)(*(uint64_u *)v4165 + ((uint64_t)(*(uint32_u *)v4164 - 1) << 3));
    v4174 = ((struct s_141f128f0_383 *)(*(ptr_u *)(((char *)(v4173)) + ((uint64_t)(*(uint32_u *)v4147 - 1) << 3))));
    v4175 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4176 = (struct s_141f45850_1670 *)sub_141d689a0(v4175, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v4175)) + 2232)));
    v4177 = v4174->f0x98_32;
    v4174->f0x98_32 = v4177 + 1;
    v4178 = ((char *)((void *)v4174)) + ((int64_t)v4177 << 4);
    *(ptr_u *)(((char *)(v4178)) + 80) = v4176;
    *(ptr_u *)(((char *)(v4178)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4176->f0x18_64)), ((struct class_1461fd800 *)(v4174)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4176)) + 40)), ((struct class_1461fd800 *)(v4174)));
    v4179 = *(uint64_u *)(*(uint64_u *)v4165 + ((uint64_t)(*(uint32_u *)v4164 - 1) << 3)) + 216;
    *(uint32_u *)v4179 = *(uint32_u *)v4179 | 0x400;
    sub_143fb6360(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v4180 = *(ptr_u *)v4148;
    *(uint64_u *)&local_831[89] = *(uint64_u *)(*(uint64_u *)v4165 + ((uint64_t)(*(uint32_u *)v4164 - 1) << 3));
    v4181 = ((struct s_141f128f0_383 *)(*(ptr_u *)(((char *)(v4180)) + ((uint64_t)(*(uint32_u *)v4147 - 1) << 3))));
    v4182 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4183 = (struct s_141f45850_1673 *)sub_141d689a0(v4182, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v4182)) + 2232)));
    v4184 = v4181->f0x98_32;
    v4181->f0x98_32 = v4184 + 1;
    v4185 = ((char *)((void *)v4181)) + ((int64_t)v4184 << 4);
    *(ptr_u *)(((char *)(v4185)) + 80) = v4183;
    *(ptr_u *)(((char *)(v4185)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4183->f0x18_64)), ((struct class_1461fd800 *)(v4181)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4183)) + 40)), ((struct class_1461fd800 *)(v4181)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v4148 + ((uint64_t)(*(uint32_u *)v4147 - 1) << 3)))), 1000);
    sub_143fb6370(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_14206a200)(*(uint64_u *)&g_14a9b3db0, 232))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v4186 = *(ptr_u *)v4148;
    *(uint64_u *)&local_7b0[32] = *(uint64_u *)(*(uint64_u *)v4165 + ((uint64_t)(*(uint32_u *)v4164 - 1) << 3));
    v4187 = ((struct s_141ef8b50_260 *)(*(ptr_u *)(((char *)(v4186)) + ((uint64_t)(*(uint32_u *)v4147 - 1) << 3))));
    v4188 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4189 = (struct s_141f45850_1675 *)sub_141d689a0(v4188, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v4188)) + 2232)));
    v4190 = v4187->f0x98_32;
    v4187->f0x98_32 = v4190 + 1;
    v4191 = ((char *)((void *)v4187)) + ((int64_t)v4190 << 4);
    *(ptr_u *)(((char *)(v4191)) + 80) = v4189;
    *(ptr_u *)(((char *)(v4191)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4189->f0x18_64)), ((struct class_1461fd800 *)(v4187)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4189)) + 40)), ((struct class_1461fd800 *)(v4187)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v4148 + ((uint64_t)(*(uint32_u *)v4147 - 1) << 3)))), 500);
    sub_1412ec630(((struct s_1405dc090_33 *)(*(uint64_u *)(*(uint64_u *)v4148 + ((uint64_t)(*(uint32_u *)v4147 - 1) << 3)))), 2);
    sub_143fb6380(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_14206a200)(*(uint64_u *)&g_14a9b3db0, 2))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v4192 = *(ptr_u *)v4148;
    *(uint64_u *)&local_831[49] = *(uint64_u *)(*(uint64_u *)v4165 + ((uint64_t)(*(uint32_u *)v4164 - 1) << 3));
    v4193 = ((struct s_141f45850_1676 *)(*(ptr_u *)(((char *)(v4192)) + ((uint64_t)(*(uint32_u *)v4147 - 1) << 3))));
    v4194 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4195 = (struct s_141f45850_1677 *)sub_141d689a0(v4194, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v4194)) + 2232)));
    v4196 = v4193->f0x98_32;
    v4193->f0x98_32 = v4196 + 1;
    v4197 = ((char *)((void *)v4193)) + ((int64_t)v4196 << 4);
    *(ptr_u *)(((char *)(v4197)) + 80) = v4195;
    *(ptr_u *)(((char *)(v4197)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4195->f0x18_64)), ((struct class_1461fd800 *)(v4193)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4195)) + 40)), ((struct class_1461fd800 *)(v4193)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(*(uint64_u *)v4148 + ((uint64_t)(*(uint32_u *)v4147 - 1) << 3)))), 500);
    sub_1412ec630(((struct s_1405dc090_33 *)(*(uint64_u *)(*(uint64_u *)v4148 + ((uint64_t)(*(uint32_u *)v4147 - 1) << 3)))), 5);
    *(ptr_u *)local_640 = local_831;
    *(ptr_u *)&local_640[8] = (void *)sub_143fb6390;
    *(ptr_u *)&local_640[16] = (void *)sub_140004380;
    *(ptr_u *)&local_640[24] = (void *)sub_140004380;
    sub_141c86590(local_640, 0x655f7a39, 0);
    v4198 = *(uint32_u *)v4164;
    v4199 = *(uint64_u *)&local_7b0[144];
    if (v4199 == 0) {
        v4200 = v4198;
    } else {
        v4201 = ((struct s_141f45850_1678 *)(*(ptr_u *)(*(uint64_u *)v4165 + ((uint64_t)(v4198 - 1) << 3))));
        v4202 = (struct s_141f45850_1680 *)sub_144f2e340(((void *)(*(uint64_u *)(v4201->f0x80_64 + 32))), v4201->f0x88_32);
        v4203 = v4202->f0xf08_16;
        v4204 = (void *)v4202->f0xf00_64;
        if (v4203 != v4202->f0xf0a_16) {
            v4205 = v4203;
            v4206 = v4204;
            v4200 = v4198;
        } else {
            v4206 = (void *)sub_144d9c140(8, ((uint64_t)v4203 << 3) + 32);
            if (v4203 != 0) {
                memcpy(v4206, v4204, (uint32_t)v4203 << 3);
            }
            if (v4204 != NULL) {
                sub_144d9c130(((uint64_t)(v4204)));
            }
            v4207 = (void *)local_848;
            v4202->f0xf0a_16 = v4203 + 4;
            v4202->f0xf00_64 = (uint64_t)v4206;
            v4205 = v4202->f0xf08_16;
            v4200 = *(uint32_u *)v4207;
        }
        v4165 = (void *)local_840;
        v4202->f0xf08_16 = v4205 + 1;
        *(uint64_u *)(((char *)(v4206)) + ((uint64_t)(uint16_t)v4205 << 3)) = v4199;
        v4201->f0xf6_8 = 1;
    }
    v4208 = ((struct s_141f45850_1681 *)(*(ptr_u *)(*(uint64_u *)v4165 + ((uint64_t)(uint32_t)(v4200 - 1) << 3))));
    v4209 = (struct s_141f45850_1683 *)sub_144f2e340(((void *)(*(uint64_u *)(v4208->f0x80_64 + 32))), v4208->f0x88_32);
    v4210 = v4209->f0xf08_16;
    v4211 = (void *)v4209->f0xf00_64;
    if (v4210 != v4209->f0xf0a_16) {
        v4212 = v4210;
        v4213 = v4211;
        v4214 = *(uint64_u *)&local_831[65];
        v4215 = *(uint64_u *)&local_7b0[104];
    } else {
        v4213 = (void *)sub_144d9c140(8, ((uint64_t)v4210 << 3) + 32);
        v4214 = *(uint64_u *)&local_831[65];
        v4215 = *(uint64_u *)&local_7b0[104];
        if (v4210 != 0) {
            memcpy(v4213, v4211, (uint32_t)v4210 << 3);
        }
        if (v4211 != NULL) {
            sub_144d9c130(((uint64_t)(v4211)));
        }
        v4216 = (void *)local_848;
        v4209->f0xf0a_16 = v4210 + 4;
        v4209->f0xf00_64 = (uint64_t)v4213;
        v4212 = v4209->f0xf08_16;
        v4200 = *(uint32_u *)v4216;
    }
    v4217 = *(uint64_u *)&local_831[57];
    v4209->f0xf08_16 = v4212 + 1;
    *(uint64_u *)(((char *)(v4213)) + ((uint64_t)(uint16_t)v4212 << 3)) = v4217;
    v4208->f0xf6_8 = 1;
    if (v4214 != 0) {
        v4218 = ((struct s_141f45850_1684 *)(*(ptr_u *)(*(uint64_u *)local_840 + ((uint64_t)(uint32_t)(v4200 - 1) << 3))));
        v4219 = (struct s_141f45850_1686 *)sub_144f2e340(((void *)(*(uint64_u *)(v4218->f0x80_64 + 32))), v4218->f0x88_32);
        v4220 = v4219->f0xf08_16;
        v4221 = (void *)v4219->f0xf00_64;
        if (v4220 != v4219->f0xf0a_16) {
            v4222 = v4220;
            v4223 = v4221;
        } else {
            v4223 = (void *)sub_144d9c140(8, ((uint64_t)v4220 << 3) + 32);
            if (v4220 != 0) {
                memcpy(v4223, v4221, (uint32_t)v4220 << 3);
            }
            if (v4221 != NULL) {
                sub_144d9c130(((uint64_t)(v4221)));
            }
            v4224 = (void *)local_848;
            v4219->f0xf0a_16 = v4220 + 4;
            v4219->f0xf00_64 = (uint64_t)v4223;
            v4222 = v4219->f0xf08_16;
            v4200 = *(uint32_u *)v4224;
        }
        v4219->f0xf08_16 = v4222 + 1;
        *(uint64_u *)(((char *)(v4223)) + ((uint64_t)(uint16_t)v4222 << 3)) = v4214;
        v4218->f0xf6_8 = 1;
    }
    v4225 = (void *)local_840;
    v4226 = *(uint64_u *)&local_7b0[72];
    if (v4215 != 0) {
        v4227 = ((struct s_141f45850_1687 *)(*(ptr_u *)(*(uint64_u *)v4225 + ((uint64_t)(uint32_t)(v4200 - 1) << 3))));
        v4228 = (struct s_141f45850_1689 *)sub_144f2e340(((void *)(*(uint64_u *)(v4227->f0x80_64 + 32))), v4227->f0x88_32);
        v4229 = v4228->f0xf08_16;
        v4230 = (void *)v4228->f0xf00_64;
        if (v4229 != v4228->f0xf0a_16) {
            v4231 = v4229;
            v4232 = v4230;
        } else {
            v4232 = (void *)sub_144d9c140(8, ((uint64_t)v4229 << 3) + 32);
            if (v4229 != 0) {
                memcpy(v4232, v4230, (uint32_t)v4229 << 3);
            }
            if (v4230 != NULL) {
                sub_144d9c130(((uint64_t)(v4230)));
            }
            v4233 = (void *)local_848;
            v4228->f0xf0a_16 = v4229 + 4;
            v4228->f0xf00_64 = (uint64_t)v4232;
            v4231 = v4228->f0xf08_16;
            v4200 = *(uint32_u *)v4233;
        }
        v4225 = (void *)local_840;
        v4228->f0xf08_16 = v4231 + 1;
        v4234 = (void *)local_848;
        *(uint64_u *)(((char *)(v4232)) + ((uint64_t)(uint16_t)v4231 << 3)) = v4215;
        v4227->f0xf6_8 = 1;
    } else {
        v4234 = (void *)local_848;
    }
    v4235 = ((struct s_141f45850_1690 *)(*(ptr_u *)(*(uint64_u *)v4225 + ((uint64_t)((uint32_t)v4200 - 1) << 3))));
    v4236 = (struct s_141f45850_1692 *)sub_144f2e340(((void *)(*(uint64_u *)(v4235->f0x80_64 + 32))), v4235->f0x88_32);
    v4237 = v4236->f0xf08_16;
    v4238 = (void *)v4236->f0xf00_64;
    if (v4237 != v4236->f0xf0a_16) {
        v4239 = v4237;
        v4240 = v4238;
    } else {
        v4240 = (void *)sub_144d9c140(8, ((uint64_t)v4237 << 3) + 32);
        if (v4237 != 0) {
            memcpy(v4240, v4238, (uint32_t)v4237 << 3);
        }
        if (v4238 != NULL) {
            sub_144d9c130(((uint64_t)(v4238)));
        }
        v4236->f0xf0a_16 = v4237 + 4;
        v4236->f0xf00_64 = (uint64_t)v4240;
        v4239 = v4236->f0xf08_16;
        v4234 = (void *)local_848;
    }
    v4241 = *(uint64_u *)&local_7b0[40];
    v4242 = *(uint64_u *)&local_831[41];
    v4236->f0xf08_16 = v4239 + 1;
    v4243 = (void *)local_840;
    *(uint64_u *)(((char *)(v4240)) + ((uint64_t)(uint16_t)v4239 << 3)) = v4242;
    v4235->f0xf6_8 = 1;
    if (v4241 != 0) {
        v4244 = ((struct s_141f45850_1693 *)(*(ptr_u *)(*(uint64_u *)v4243 + ((uint64_t)(*(uint32_u *)v4234 - 1) << 3))));
        v4245 = (struct s_141f45850_1695 *)sub_144f2e340(((void *)(*(uint64_u *)(v4244->f0x80_64 + 32))), v4244->f0x88_32);
        v4246 = v4245->f0xf08_16;
        v4247 = (void *)v4245->f0xf00_64;
        if (v4246 != v4245->f0xf0a_16) {
            v4248 = v4246;
            v4249 = v4247;
        } else {
            v4249 = (void *)sub_144d9c140(8, ((uint64_t)v4246 << 3) + 32);
            if (v4246 != 0) {
                memcpy(v4249, v4247, (uint32_t)v4246 << 3);
            }
            if (v4247 != NULL) {
                sub_144d9c130(((uint64_t)(v4247)));
            }
            v4245->f0xf0a_16 = v4246 + 4;
            v4245->f0xf00_64 = (uint64_t)v4249;
            v4248 = v4245->f0xf08_16;
            v4234 = (void *)local_848;
            v4243 = (void *)local_840;
        }
        v4250 = *(uint64_u *)&local_7b0[40];
        v4245->f0xf08_16 = v4248 + 1;
        *(uint64_u *)(((char *)(v4249)) + ((uint64_t)(uint16_t)v4248 << 3)) = v4250;
        v4244->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_831[81] != 0) {
        v4251 = ((struct s_141f45850_1696 *)(*(ptr_u *)(*(uint64_u *)v4243 + ((uint64_t)(*(uint32_u *)v4234 - 1) << 3))));
        v4252 = (struct s_141f45850_1698 *)sub_144f2e340(((void *)(*(uint64_u *)(v4251->f0x80_64 + 32))), v4251->f0x88_32);
        v4253 = v4252->f0xf08_16;
        v4254 = (void *)v4252->f0xf00_64;
        if (v4253 != v4252->f0xf0a_16) {
            v4255 = v4253;
            v4256 = v4254;
        } else {
            v4256 = (void *)sub_144d9c140(8, ((uint64_t)v4253 << 3) + 32);
            if (v4253 != 0) {
                memcpy(v4256, v4254, (uint32_t)v4253 << 3);
            }
            if (v4254 != NULL) {
                sub_144d9c130(((uint64_t)(v4254)));
            }
            v4252->f0xf0a_16 = v4253 + 4;
            v4252->f0xf00_64 = (uint64_t)v4256;
            v4255 = v4252->f0xf08_16;
            v4234 = (void *)local_848;
            v4243 = (void *)local_840;
        }
        v4257 = *(uint64_u *)&local_831[81];
        v4252->f0xf08_16 = v4255 + 1;
        *(uint64_u *)(((char *)(v4256)) + ((uint64_t)(uint16_t)v4255 << 3)) = v4257;
        v4251->f0xf6_8 = 1;
    }
    if (v4226 != 0) {
        v4258 = ((struct s_141f45850_1699 *)(*(ptr_u *)(*(uint64_u *)v4243 + ((uint64_t)(*(uint32_u *)v4234 - 1) << 3))));
        v4259 = (struct s_141f45850_1701 *)sub_144f2e340(((void *)(*(uint64_u *)(v4258->f0x80_64 + 32))), v4258->f0x88_32);
        v4260 = v4259->f0xf08_16;
        v4261 = (void *)v4259->f0xf00_64;
        if (v4260 != v4259->f0xf0a_16) {
            v4262 = v4260;
            v4263 = v4261;
        } else {
            v4263 = (void *)sub_144d9c140(8, ((uint64_t)v4260 << 3) + 32);
            if (v4260 != 0) {
                memcpy(v4263, v4261, (uint32_t)v4260 << 3);
            }
            if (v4261 != NULL) {
                sub_144d9c130(((uint64_t)(v4261)));
            }
            v4259->f0xf0a_16 = v4260 + 4;
            v4259->f0xf00_64 = (uint64_t)v4263;
            v4262 = v4259->f0xf08_16;
            v4234 = (void *)local_848;
            v4243 = (void *)local_840;
        }
        v4259->f0xf08_16 = v4262 + 1;
        *(uint64_u *)(((char *)(v4263)) + ((uint64_t)(uint16_t)v4262 << 3)) = v4226;
        v4258->f0xf6_8 = 1;
    }
    v4264 = *(uint64_u *)&local_7b0[16];
    if (v4264 != 0) {
        v4265 = ((struct s_141f45850_1702 *)(*(ptr_u *)(*(uint64_u *)v4243 + ((uint64_t)(*(uint32_u *)v4234 - 1) << 3))));
        v4266 = (struct s_141f45850_1704 *)sub_144f2e340(((void *)(*(uint64_u *)(v4265->f0x80_64 + 32))), v4265->f0x88_32);
        v4267 = v4266->f0xf08_16;
        v4268 = (void *)v4266->f0xf00_64;
        if (v4267 != v4266->f0xf0a_16) {
            v4269 = v4267;
            v4270 = v4268;
        } else {
            v4270 = (void *)sub_144d9c140(8, ((uint64_t)v4267 << 3) + 32);
            if (v4267 != 0) {
                memcpy(v4270, v4268, (uint32_t)v4267 << 3);
            }
            if (v4268 != NULL) {
                sub_144d9c130(((uint64_t)(v4268)));
            }
            v4266->f0xf0a_16 = v4267 + 4;
            v4266->f0xf00_64 = (uint64_t)v4270;
            v4269 = v4266->f0xf08_16;
            v4234 = (void *)local_848;
            v4243 = (void *)local_840;
        }
        v4266->f0xf08_16 = v4269 + 1;
        *(uint64_u *)(((char *)(v4270)) + ((uint64_t)(uint16_t)v4269 << 3)) = v4264;
        v4265->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_831[105] != 0) {
        v4271 = ((struct s_141f45850_1705 *)(*(ptr_u *)(*(uint64_u *)v4243 + ((uint64_t)(*(uint32_u *)v4234 - 1) << 3))));
        v4272 = (struct s_141f45850_1707 *)sub_144f2e340(((void *)(*(uint64_u *)(v4271->f0x80_64 + 32))), v4271->f0x88_32);
        v4273 = v4272->f0xf08_16;
        v4274 = (void *)v4272->f0xf00_64;
        if (v4273 != v4272->f0xf0a_16) {
            v4275 = v4273;
            v4276 = v4274;
        } else {
            v4276 = (void *)sub_144d9c140(8, ((uint64_t)v4273 << 3) + 32);
            if (v4273 != 0) {
                memcpy(v4276, v4274, (uint32_t)v4273 << 3);
            }
            if (v4274 != NULL) {
                sub_144d9c130(((uint64_t)(v4274)));
            }
            v4272->f0xf0a_16 = v4273 + 4;
            v4272->f0xf00_64 = (uint64_t)v4276;
            v4275 = v4272->f0xf08_16;
            v4234 = (void *)local_848;
        }
        v4277 = *(uint64_u *)&local_831[105];
        v4272->f0xf08_16 = v4275 + 1;
        *(uint64_u *)(((char *)(v4276)) + ((uint64_t)(uint16_t)v4275 << 3)) = v4277;
        v4271->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_831[113] != 0) {
        v4278 = ((struct s_141f45850_1708 *)(*(ptr_u *)(*(uint64_u *)v4243 + ((uint64_t)(*(uint32_u *)v4234 - 1) << 3))));
        v4279 = (struct s_141f45850_1710 *)sub_144f2e340(((void *)(*(uint64_u *)(v4278->f0x80_64 + 32))), v4278->f0x88_32);
        v4280 = v4279->f0xf08_16;
        v4281 = (void *)v4279->f0xf00_64;
        if (v4280 != v4279->f0xf0a_16) {
            v4282 = v4280;
            v4283 = v4281;
        } else {
            v4283 = (void *)sub_144d9c140(8, ((uint64_t)v4280 << 3) + 32);
            if (v4280 != 0) {
                memcpy(v4283, v4281, (uint32_t)v4280 << 3);
            }
            if (v4281 != NULL) {
                sub_144d9c130(((uint64_t)(v4281)));
            }
            v4279->f0xf0a_16 = v4280 + 4;
            v4279->f0xf00_64 = (uint64_t)v4283;
            v4282 = v4279->f0xf08_16;
            v4234 = (void *)local_848;
        }
        v4284 = *(uint64_u *)&local_831[113];
        v4279->f0xf08_16 = v4282 + 1;
        *(uint64_u *)(((char *)(v4283)) + ((uint64_t)(uint16_t)v4282 << 3)) = v4284;
        v4278->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_831[89] != 0) {
        v4285 = ((struct s_141f45850_1711 *)(*(ptr_u *)(*(uint64_u *)v4243 + ((uint64_t)(*(uint32_u *)v4234 - 1) << 3))));
        v4286 = (struct s_141f45850_1713 *)sub_144f2e340(((void *)(*(uint64_u *)(v4285->f0x80_64 + 32))), v4285->f0x88_32);
        v4287 = v4286->f0xf08_16;
        v4288 = (void *)v4286->f0xf00_64;
        if (v4287 != v4286->f0xf0a_16) {
            v4289 = v4287;
            v4290 = v4288;
        } else {
            v4290 = (void *)sub_144d9c140(8, ((uint64_t)v4287 << 3) + 32);
            if (v4287 != 0) {
                memcpy(v4290, v4288, (uint32_t)v4287 << 3);
            }
            if (v4288 != NULL) {
                sub_144d9c130(((uint64_t)(v4288)));
            }
            v4286->f0xf0a_16 = v4287 + 4;
            v4286->f0xf00_64 = (uint64_t)v4290;
            v4289 = v4286->f0xf08_16;
            v4234 = (void *)local_848;
        }
        v4291 = *(uint64_u *)&local_831[89];
        v4286->f0xf08_16 = v4289 + 1;
        *(uint64_u *)(((char *)(v4290)) + ((uint64_t)(uint16_t)v4289 << 3)) = v4291;
        v4285->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_7b0[32] != 0) {
        v4292 = ((struct s_141f45850_1714 *)(*(ptr_u *)(*(uint64_u *)v4243 + ((uint64_t)(*(uint32_u *)v4234 - 1) << 3))));
        v4293 = (struct s_141f45850_1716 *)sub_144f2e340(((void *)(*(uint64_u *)(v4292->f0x80_64 + 32))), v4292->f0x88_32);
        v4294 = v4293->f0xf08_16;
        v4295 = (void *)v4293->f0xf00_64;
        if (v4294 != v4293->f0xf0a_16) {
            v4296 = v4294;
            v4297 = v4295;
        } else {
            v4297 = (void *)sub_144d9c140(8, ((uint64_t)v4294 << 3) + 32);
            if (v4294 != 0) {
                memcpy(v4297, v4295, (uint32_t)v4294 << 3);
            }
            if (v4295 != NULL) {
                sub_144d9c130(((uint64_t)(v4295)));
            }
            v4293->f0xf0a_16 = v4294 + 4;
            v4293->f0xf00_64 = (uint64_t)v4297;
            v4296 = v4293->f0xf08_16;
            v4234 = (void *)local_848;
        }
        v4298 = *(uint64_u *)&local_7b0[32];
        v4293->f0xf08_16 = v4296 + 1;
        *(uint64_u *)(((char *)(v4297)) + ((uint64_t)(uint16_t)v4296 << 3)) = v4298;
        v4292->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_831[49] != 0) {
        v4299 = ((struct s_141f45850_1717 *)(*(ptr_u *)(*(uint64_u *)v4243 + ((uint64_t)(*(uint32_u *)v4234 - 1) << 3))));
        v4300 = (struct s_141f45850_1719 *)sub_144f2e340(((void *)(*(uint64_u *)(v4299->f0x80_64 + 32))), v4299->f0x88_32);
        v4301 = v4300->f0xf08_16;
        v4302 = (void *)v4300->f0xf00_64;
        if (v4301 != v4300->f0xf0a_16) {
            v4303 = v4301;
            v4304 = v4302;
        } else {
            v4304 = (void *)sub_144d9c140(8, ((uint64_t)v4301 << 3) + 32);
            if (v4301 != 0) {
                memcpy(v4304, v4302, (uint32_t)v4301 << 3);
            }
            if (v4302 != NULL) {
                sub_144d9c130(((uint64_t)(v4302)));
            }
            v4300->f0xf0a_16 = v4301 + 4;
            v4300->f0xf00_64 = (uint64_t)v4304;
            v4303 = v4300->f0xf08_16;
            v4234 = (void *)local_848;
        }
        v4305 = *(uint64_u *)&local_831[49];
        v4300->f0xf08_16 = v4303 + 1;
        *(uint64_u *)(((char *)(v4304)) + ((uint64_t)(uint16_t)v4303 << 3)) = v4305;
        v4299->f0xf6_8 = 1;
    }
    sub_145a13ee0();
    sub_145a13fa0();
    sub_145a14060();
    sub_145a14120();
    sub_1412ec180(17, 0, 0);
    v4306 = *(uint64_u *)(*(uint64_u *)v4243 + ((uint64_t)(*(uint32_u *)v4234 - 1) << 3)) + 232;
    v4307 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v4306));
    if (v4307 != NULL) {
        v4308 = v4307->f0x60_64;
        if (v4308 != 0) {
            ((fn_t)v4308)(((uint64_t)v4307 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4307, 104);
    }
    v4309 = (struct s_141f45850_1721 *)sub_144f97130(104);
    if (v4309 != NULL) {
        v4309->f0x50_64 = (uint64_t)sub_143fb63a0;
        v4309->f0x58_64 = (uint64_t)sub_140004380;
        v4309->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v4306 = v4309;
    *(ptr_u *)local_660 = local_831;
    *(ptr_u *)&local_660[8] = (void *)sub_143fb63d0;
    *(ptr_u *)&local_660[16] = (void *)sub_145955790;
    *(ptr_u *)&local_660[24] = (void *)sub_140004380;
    sub_141c86590(local_660, 0xff895f84, 0);
    sub_141c864b0();
    v4310 = *(uint32_u *)v4234 - 1;
    v4311 = ((struct s_141f45850_1722 *)(*(ptr_u *)(*(uint64_u *)v4243 + (v4310 << 3))));
    v4312 = (struct s_141f45850_1724 *)sub_144f2e340(((void *)(*(uint64_u *)(v4311->f0x80_64 + 32))), v4311->f0x88_32);
    v4313 = v4312->f0xf08_16;
    v4314 = (void *)v4312->f0xf00_64;
    if (v4313 != v4312->f0xf0a_16) {
        v4315 = v4313;
        v4316 = v4314;
    } else {
        v4316 = (void *)sub_144d9c140(8, ((uint64_t)v4313 << 3) + 32);
        if (v4313 != 0) {
            memcpy(v4316, v4314, (uint32_t)v4313 << 3);
        }
        if (v4314 != NULL) {
            sub_144d9c130(((uint64_t)(v4314)));
        }
        v4312->f0xf0a_16 = v4313 + 4;
        v4312->f0xf00_64 = (uint64_t)v4316;
        v4315 = v4312->f0xf08_16;
        v4310 = *(uint32_u *)v4234 - 1;
    }
    v4317 = *(uint64_u *)&local_7b0[96];
    v4312->f0xf08_16 = v4315 + 1;
    *(uint64_u *)(((char *)(v4316)) + ((uint64_t)(uint16_t)v4315 << 3)) = v4317;
    v4311->f0xf6_8 = 1;
    v4318 = ((struct s_141f45850_1725 *)(*(ptr_u *)(*(uint64_u *)v4243 + (v4310 << 3))));
    v4319 = (struct s_141f45850_1727 *)sub_144f2e340(((void *)(*(uint64_u *)(v4318->f0x80_64 + 32))), v4318->f0x88_32);
    v4320 = v4319->f0xf08_16;
    v4321 = (void *)v4319->f0xf00_64;
    if (v4320 != v4319->f0xf0a_16) {
        v4322 = v4320;
        v4323 = v4321;
    } else {
        v4323 = (void *)sub_144d9c140(8, ((uint64_t)v4320 << 3) + 32);
        if (v4320 != 0) {
            memcpy(v4323, v4321, (uint32_t)v4320 << 3);
        }
        if (v4321 != NULL) {
            sub_144d9c130(((uint64_t)(v4321)));
        }
        v4319->f0xf0a_16 = v4320 + 4;
        v4319->f0xf00_64 = (uint64_t)v4323;
        v4322 = v4319->f0xf08_16;
        v4310 = *(uint32_u *)v4234 - 1;
    }
    v4324 = *(uint64_u *)&local_7b0[112];
    v4319->f0xf08_16 = v4322 + 1;
    *(uint64_u *)(((char *)(v4323)) + ((uint64_t)(uint16_t)v4322 << 3)) = v4324;
    v4318->f0xf6_8 = 1;
    v4325 = *(uint64_u *)(*(uint64_u *)v4243 + (v4310 << 3)) + 232;
    v4326 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v4325));
    if (v4326 != NULL) {
        v4327 = v4326->f0x60_64;
        if (v4327 != 0) {
            ((fn_t)v4327)(((uint64_t)v4326 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4326, 104);
    }
    v4328 = (struct s_141f45850_1729 *)sub_144f97130(104);
    if (v4328 != NULL) {
        v4328->f0x50_64 = (uint64_t)sub_140341730;
        v4328->f0x58_64 = (uint64_t)sub_140004380;
        v4328->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v4325 = v4328;
    sub_143fb63e0(((struct s_1437d8190_0 *)(sub_145bb5100(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(188);
    sub_1412ec180(188, 0, 0);
    v4329 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)v4243 + ((uint64_t)(*(uint32_u *)v4234 - 1) << 3))));
    v4330 = (struct s_141f45850_1732 *)sub_144f2e340(((void *)(*(uint64_u *)(v4329->f0x80_64 + 32))), v4329->f0x88_32);
    v4331 = v4330->f0xf08_16;
    v4332 = (void *)v4330->f0xf00_64;
    if (v4331 != v4330->f0xf0a_16) {
        v4333 = v4331;
        v4334 = v4332;
    } else {
        v4334 = (void *)sub_144d9c140(8, ((uint64_t)v4331 << 3) + 32);
        if (v4331 != 0) {
            memcpy(v4334, v4332, (uint32_t)v4331 << 3);
        }
        if (v4332 != NULL) {
            sub_144d9c130(((uint64_t)(v4332)));
        }
        v4330->f0xf0a_16 = v4331 + 4;
        v4330->f0xf00_64 = (uint64_t)v4334;
        v4333 = v4330->f0xf08_16;
    }
    v4335 = *(uint64_u *)&local_831[121];
    v4336 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v4330->f0xf08_16 = v4333 + 1;
    *(uint64_u *)(((char *)(v4334)) + ((uint64_t)(uint16_t)v4333 << 3)) = v4335;
    v4329->f0xf6_8 = 1;
    v4337 = ((struct s_141f128f0_412 *)(*(ptr_u *)(v4336->f0x2b0_64 + ((uint64_t)(v4336->f0x2ac_32 - 1) << 3))));
    v4338 = ((char *)((void *)v4337)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v4338)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4337->f0x160_64)), ((struct class_1461fd800 *)(v4338)));
    v4337->f0x197_8 = 1;
    v4337->f0x195_8 = 1;
    sub_143f69dc0(v4336, 62);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v4336->f0x2b0_64 + ((uint64_t)(v4336->f0x2ac_32 - 1) << 3)))), 120);
    v4339 = ((struct s_141f45850_1734 *)(*(ptr_u *)(v4336->f0x2b0_64 + ((uint64_t)(v4336->f0x2ac_32 - 1) << 3))));
    v4339->f0x110_32 = 1;
    v4340 = v4339->f0x98_32;
    v4341 = ((struct s_141f45850_1735 *)(*(ptr_u *)&g_14a9b3db0));
    v4339->f0x98_32 = v4340 + 1;
    v4342 = ((char *)((void *)v4339)) + ((int64_t)v4340 << 4);
    *(ptr_u *)(((char *)(v4342)) + 80) = ((char *)((void *)v4341)) + 1600;
    *(ptr_u *)(((char *)(v4342)) + 72) = (void *)sub_1420a6660;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4341->f0x648_64)), ((struct class_1461fd800 *)(v4339)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4341)) + 1656)), ((struct class_1461fd800 *)(v4339)));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v4336->f0x2b0_64 + ((uint64_t)(v4336->f0x2ac_32 - 1) << 3)))), 1);
    *(uint32_u *)(*(uint64_u *)(v4336->f0x2b0_64 + ((uint64_t)(v4336->f0x2ac_32 - 1) << 3)) + 384) = 16;
    sub_143fb63f0(((struct s_141f128f0_407 *)(sub_145b4a590(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(199);
    sub_1412ec180(199, 1, 0);
    v4343 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v4336->f0x2b0_64 + ((uint64_t)(v4336->f0x2ac_32 - 1) << 3))));
    v4344 = ((char *)((void *)v4343)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v4344)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4343->f0x160_64)), ((struct class_1461fd800 *)(v4344)));
    v4343->f0x197_8 = 1;
    v4343->f0x195_8 = 0;
    sub_143f69dc0(v4336, 57);
    v4345 = ((struct s_141f45850_1738 *)(*(ptr_u *)(v4336->f0x40_64 + ((uint64_t)(v4336->f0x3c_32 - 1) << 3))));
    v4346 = (struct s_141f45850_1740 *)sub_144f2e340(((void *)(*(uint64_u *)(v4345->f0x80_64 + 32))), v4345->f0x88_32);
    v4347 = v4346->f0xf08_16;
    v4348 = (void *)v4346->f0xf00_64;
    if (v4347 != v4346->f0xf0a_16) {
        v4349 = v4347;
        v4350 = v4348;
    } else {
        v4350 = (void *)sub_144d9c140(8, ((uint64_t)v4347 << 3) + 32);
        if (v4347 != 0) {
            memcpy(v4350, v4348, (uint32_t)v4347 << 3);
        }
        if (v4348 != NULL) {
            sub_144d9c130(((uint64_t)(v4348)));
        }
        v4346->f0xf0a_16 = v4347 + 4;
        v4346->f0xf00_64 = (uint64_t)v4350;
        v4349 = v4346->f0xf08_16;
        v4234 = (void *)local_848;
    }
    v4351 = *(uint64_u *)&local_831[121];
    v4346->f0xf08_16 = v4349 + 1;
    *(uint64_u *)(((char *)(v4350)) + ((uint64_t)(uint16_t)v4349 << 3)) = v4351;
    v4345->f0xf6_8 = 1;
    sub_143fb6400(((struct s_14179e3c0_0 *)(sub_145ddf840(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(207);
    sub_1412ec180(207, 0, 0);
    v4352 = *(uint32_u *)v4234 - 1;
    v4353 = ((struct s_141f45850_1741 *)(*(ptr_u *)(*(uint64_u *)v4243 + (v4352 << 3))));
    v4354 = (struct s_141f45850_1743 *)sub_144f2e340(((void *)(*(uint64_u *)(v4353->f0x80_64 + 32))), v4353->f0x88_32);
    v4355 = v4354->f0xf08_16;
    v4356 = (void *)v4354->f0xf00_64;
    if (v4355 != v4354->f0xf0a_16) {
        v4357 = v4355;
        v4358 = v4356;
    } else {
        v4358 = (void *)sub_144d9c140(8, ((uint64_t)v4355 << 3) + 32);
        if (v4355 != 0) {
            memcpy(v4358, v4356, (uint32_t)v4355 << 3);
        }
        if (v4356 != NULL) {
            sub_144d9c130(((uint64_t)(v4356)));
        }
        v4354->f0xf0a_16 = v4355 + 4;
        v4354->f0xf00_64 = (uint64_t)v4358;
        v4357 = v4354->f0xf08_16;
        v4352 = *(uint32_u *)v4234 - 1;
    }
    v4359 = *(uint64_u *)&local_7b0[24];
    v4354->f0xf08_16 = v4357 + 1;
    *(uint64_u *)(((char *)(v4358)) + ((uint64_t)(uint16_t)v4357 << 3)) = v4359;
    v4353->f0xf6_8 = 1;
    v4360 = *(uint64_u *)(*(uint64_u *)v4243 + (v4352 << 3)) + 216;
    *(uint32_u *)v4360 = *(uint32_u *)v4360 | 0x400;
    sub_143fb6410(((struct s_14179e3c0_0 *)(sub_145ddf8b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(203);
    sub_1412ec180(203, 0, 0);
    v4361 = *(uint32_u *)v4234 - 1;
    v4362 = ((struct s_141f45850_1745 *)(*(ptr_u *)(*(uint64_u *)v4243 + (v4361 << 3))));
    v4363 = (struct s_141f45850_1747 *)sub_144f2e340(((void *)(*(uint64_u *)(v4362->f0x80_64 + 32))), v4362->f0x88_32);
    v4364 = v4363->f0xf08_16;
    v4365 = (void *)v4363->f0xf00_64;
    if (v4364 != v4363->f0xf0a_16) {
        v4366 = v4364;
        v4367 = v4365;
    } else {
        v4367 = (void *)sub_144d9c140(8, ((uint64_t)v4364 << 3) + 32);
        if (v4364 != 0) {
            memcpy(v4367, v4365, (uint32_t)v4364 << 3);
        }
        if (v4365 != NULL) {
            sub_144d9c130(((uint64_t)(v4365)));
        }
        v4363->f0xf0a_16 = v4364 + 4;
        v4363->f0xf00_64 = (uint64_t)v4367;
        v4366 = v4363->f0xf08_16;
        v4361 = *(uint32_u *)v4234 - 1;
    }
    v4368 = *(uint64_u *)&local_7b0[24];
    v4363->f0xf08_16 = v4366 + 1;
    v4369 = (void *)local_840;
    *(uint64_u *)(((char *)(v4367)) + ((uint64_t)(uint16_t)v4366 << 3)) = v4368;
    v4362->f0xf6_8 = 1;
    v4370 = *(uint64_u *)(*(uint64_u *)v4369 + (v4361 << 3)) + 216;
    *(uint32_u *)v4370 = *(uint32_u *)v4370 | 0x400;
    sub_143fb6420(((struct s_14179e3c0_0 *)(sub_145ddf920(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(202);
    sub_1412ec180(202, 0, 0);
    v4371 = *(uint32_u *)v4234 - 1;
    v4372 = ((struct s_141f45850_1749 *)(*(ptr_u *)(*(uint64_u *)v4369 + (v4371 << 3))));
    v4373 = (struct s_141f45850_1751 *)sub_144f2e340(((void *)(*(uint64_u *)(v4372->f0x80_64 + 32))), v4372->f0x88_32);
    v4374 = v4373->f0xf08_16;
    v4375 = (void *)v4373->f0xf00_64;
    if (v4374 != v4373->f0xf0a_16) {
        v4376 = v4374;
        v4377 = v4375;
    } else {
        v4377 = (void *)sub_144d9c140(8, ((uint64_t)v4374 << 3) + 32);
        if (v4374 != 0) {
            memcpy(v4377, v4375, (uint32_t)v4374 << 3);
        }
        if (v4375 != NULL) {
            sub_144d9c130(((uint64_t)(v4375)));
        }
        v4378 = (void *)local_848;
        v4373->f0xf0a_16 = v4374 + 4;
        v4373->f0xf00_64 = (uint64_t)v4377;
        v4376 = v4373->f0xf08_16;
        v4371 = *(uint32_u *)v4378 - 1;
    }
    v4379 = (void *)local_840;
    v4373->f0xf08_16 = v4376 + 1;
    *(ptr_u *)(((char *)(v4377)) + ((uint64_t)(uint16_t)v4376 << 3)) = v4353;
    v4372->f0xf6_8 = 1;
    v4380 = ((struct s_141f45850_1752 *)(*(ptr_u *)(*(uint64_u *)v4379 + (v4371 << 3))));
    v4381 = (struct s_141f45850_1754 *)sub_144f2e340(((void *)(*(uint64_u *)(v4380->f0x80_64 + 32))), v4380->f0x88_32);
    v4382 = v4381->f0xf08_16;
    v4383 = (void *)v4381->f0xf00_64;
    if (v4382 != v4381->f0xf0a_16) {
        v4384 = v4382;
        v4385 = v4383;
        v4386 = (void *)local_848;
    } else {
        v4385 = (void *)sub_144d9c140(8, ((uint64_t)v4382 << 3) + 32);
        v4386 = (void *)local_848;
        if (v4382 != 0) {
            memcpy(v4385, v4383, (uint32_t)v4382 << 3);
        }
        if (v4383 != NULL) {
            sub_144d9c130(((uint64_t)(v4383)));
        }
        v4381->f0xf0a_16 = v4382 + 4;
        v4381->f0xf00_64 = (uint64_t)v4385;
        v4384 = v4381->f0xf08_16;
        v4371 = *(uint32_u *)v4386 - 1;
    }
    v4381->f0xf08_16 = v4384 + 1;
    v4387 = (void *)local_840;
    *(ptr_u *)(((char *)(v4385)) + ((uint64_t)(uint16_t)v4384 << 3)) = v4362;
    v4380->f0xf6_8 = 1;
    v4388 = *(uint64_u *)(*(uint64_u *)v4387 + (v4371 << 3)) + 216;
    *(uint32_u *)v4388 = *(uint32_u *)v4388 | 0x400;
    sub_143fb6430(((struct s_14179e3c0_0 *)(sub_145ddf920(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(202);
    sub_1412ec180(202, 0, 0);
    v4389 = ((struct s_141f45850_1756 *)(*(ptr_u *)(*(uint64_u *)v4387 + ((uint64_t)(*(uint32_u *)v4386 - 1) << 3))));
    v4390 = (struct s_141f45850_1758 *)sub_144f2e340(((void *)(*(uint64_u *)(v4389->f0x80_64 + 32))), v4389->f0x88_32);
    v4391 = v4390->f0xf08_16;
    v4392 = (void *)v4390->f0xf00_64;
    if (v4391 != v4390->f0xf0a_16) {
        v4393 = v4391;
        v4394 = v4392;
    } else {
        v4394 = (void *)sub_144d9c140(8, ((uint64_t)v4391 << 3) + 32);
        if (v4391 != 0) {
            memcpy(v4394, v4392, (uint32_t)v4391 << 3);
        }
        if (v4392 != NULL) {
            sub_144d9c130(((uint64_t)(v4392)));
        }
        v4390->f0xf0a_16 = v4391 + 4;
        v4390->f0xf00_64 = (uint64_t)v4394;
        v4393 = v4390->f0xf08_16;
        v4386 = (void *)local_848;
    }
    v4395 = *(uint64_u *)&local_7b0[24];
    v4390->f0xf08_16 = v4393 + 1;
    *(uint64_u *)(((char *)(v4394)) + ((uint64_t)(uint16_t)v4393 << 3)) = v4395;
    v4389->f0xf6_8 = 1;
    sub_143fb6440(((struct s_14179e3c0_0 *)(sub_145ddf920(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(202);
    sub_1412ec180(202, 1, 0);
    v4396 = ((struct s_141f45850_1759 *)(*(ptr_u *)(*(uint64_u *)v4387 + ((uint64_t)(*(uint32_u *)v4386 - 1) << 3))));
    v4397 = (struct s_141f45850_1761 *)sub_144f2e340(((void *)(*(uint64_u *)(v4396->f0x80_64 + 32))), v4396->f0x88_32);
    v4398 = v4397->f0xf08_16;
    v4399 = (void *)v4397->f0xf00_64;
    if (v4398 != v4397->f0xf0a_16) {
        v4400 = v4398;
        v4401 = v4399;
    } else {
        v4401 = (void *)sub_144d9c140(8, ((uint64_t)v4398 << 3) + 32);
        if (v4398 != 0) {
            memcpy(v4401, v4399, (uint32_t)v4398 << 3);
        }
        if (v4399 != NULL) {
            sub_144d9c130(((uint64_t)(v4399)));
        }
        v4397->f0xf0a_16 = v4398 + 4;
        v4397->f0xf00_64 = (uint64_t)v4401;
        v4400 = v4397->f0xf08_16;
        v4386 = (void *)local_848;
    }
    v4402 = *(uint64_u *)&local_7b0[24];
    v4397->f0xf08_16 = v4400 + 1;
    *(uint64_u *)(((char *)(v4401)) + ((uint64_t)(uint16_t)v4400 << 3)) = v4402;
    v4396->f0xf6_8 = 1;
    sub_143fb6450(((struct s_14179e3c0_0 *)(sub_145ddf920(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(202);
    sub_1412ec180(202, 0, 0);
    v4403 = ((struct s_141f45850_1762 *)(*(ptr_u *)(*(uint64_u *)v4387 + ((uint64_t)(*(uint32_u *)v4386 - 1) << 3))));
    v4404 = (struct s_141f45850_1764 *)sub_144f2e340(((void *)(*(uint64_u *)(v4403->f0x80_64 + 32))), v4403->f0x88_32);
    v4405 = v4404->f0xf08_16;
    v4406 = (void *)v4404->f0xf00_64;
    if (v4405 != v4404->f0xf0a_16) {
        v4407 = v4405;
        v4408 = v4406;
    } else {
        v4408 = (void *)sub_144d9c140(8, ((uint64_t)v4405 << 3) + 32);
        if (v4405 != 0) {
            memcpy(v4408, v4406, (uint32_t)v4405 << 3);
        }
        if (v4406 != NULL) {
            sub_144d9c130(((uint64_t)(v4406)));
        }
        v4404->f0xf0a_16 = v4405 + 4;
        v4404->f0xf00_64 = (uint64_t)v4408;
        v4407 = v4404->f0xf08_16;
        v4386 = (void *)local_848;
    }
    v4409 = *(uint64_u *)&local_7b0[24];
    v4410 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    v4404->f0xf08_16 = v4407 + 1;
    *(uint64_u *)(((char *)(v4408)) + ((uint64_t)(uint16_t)v4407 << 3)) = v4409;
    v4403->f0xf6_8 = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v4410->f0x2b0_64 + ((uint64_t)(v4410->f0x2ac_32 - 1) << 3)))), 100);
    sub_143fb6460(((struct s_1437d8190_0 *)(((void * (*)(FD_ANYARGS))sub_145b76590)(*(uint64_u *)&g_14a9b3db0, 100))));
    sub_141c864b0();
    sub_1412ec470(178);
    sub_1412ec180(178, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v4410->f0x2b0_64 + ((uint64_t)(v4410->f0x2ac_32 - 1) << 3)))), 0);
    v4411 = ((struct s_141f128f0_392 *)(*(ptr_u *)(v4410->f0x2b0_64 + ((uint64_t)(v4410->f0x2ac_32 - 1) << 3))));
    v4412 = ((char *)((void *)v4411)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v4412)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4411->f0x160_64)), ((struct class_1461fd800 *)(v4412)));
    v4411->f0x197_8 = 1;
    v4411->f0x195_8 = 0;
    sub_143f69dc0(v4410, 45);
    if (*(uint64_u *)&local_7b0[192] != 0) {
        v4413 = ((struct s_141f45850_1766 *)(*(ptr_u *)(*(uint64_u *)v4387 + ((uint64_t)(*(uint32_u *)v4386 - 1) << 3))));
        v4414 = (struct s_141f45850_1768 *)sub_144f2e340(((void *)(*(uint64_u *)(v4413->f0x80_64 + 32))), v4413->f0x88_32);
        v4415 = v4414->f0xf08_16;
        v4416 = (void *)v4414->f0xf00_64;
        if (v4415 != v4414->f0xf0a_16) {
            v4417 = v4415;
            v4418 = v4416;
        } else {
            v4418 = (void *)sub_144d9c140(8, ((uint64_t)v4415 << 3) + 32);
            if (v4415 != 0) {
                memcpy(v4418, v4416, (uint32_t)v4415 << 3);
            }
            if (v4416 != NULL) {
                sub_144d9c130(((uint64_t)(v4416)));
            }
            v4414->f0xf0a_16 = v4415 + 4;
            v4414->f0xf00_64 = (uint64_t)v4418;
            v4417 = v4414->f0xf08_16;
            v4386 = (void *)local_848;
        }
        v4419 = *(uint64_u *)&local_7b0[192];
        v4414->f0xf08_16 = v4417 + 1;
        *(uint64_u *)(((char *)(v4418)) + ((uint64_t)(uint16_t)v4417 << 3)) = v4419;
        v4413->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_7b0[200] != 0) {
        v4420 = ((struct s_141f45850_1769 *)(*(ptr_u *)(*(uint64_u *)v4387 + ((uint64_t)(*(uint32_u *)v4386 - 1) << 3))));
        v4421 = (struct s_141f45850_1771 *)sub_144f2e340(((void *)(*(uint64_u *)(v4420->f0x80_64 + 32))), v4420->f0x88_32);
        v4422 = v4421->f0xf08_16;
        v4423 = (void *)v4421->f0xf00_64;
        if (v4422 != v4421->f0xf0a_16) {
            v4424 = v4422;
            v4425 = v4423;
        } else {
            v4425 = (void *)sub_144d9c140(8, ((uint64_t)v4422 << 3) + 32);
            if (v4422 != 0) {
                memcpy(v4425, v4423, (uint32_t)v4422 << 3);
            }
            if (v4423 != NULL) {
                sub_144d9c130(((uint64_t)(v4423)));
            }
            v4421->f0xf0a_16 = v4422 + 4;
            v4421->f0xf00_64 = (uint64_t)v4425;
            v4424 = v4421->f0xf08_16;
            v4386 = (void *)local_848;
        }
        v4426 = *(uint64_u *)&local_7b0[200];
        v4421->f0xf08_16 = v4424 + 1;
        *(uint64_u *)(((char *)(v4425)) + ((uint64_t)(uint16_t)v4424 << 3)) = v4426;
        v4420->f0xf6_8 = 1;
    }
    sub_143fb6470(((struct s_14179e3c0_0 *)(sub_145dde610(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(211);
    sub_1412ec180(211, 0, 0);
    v4427 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v4427->f0x2b0_64 + ((uint64_t)(v4427->f0x2ac_32 - 1) << 3)))), 0);
    v4428 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v4427->f0x2b0_64 + ((uint64_t)(v4427->f0x2ac_32 - 1) << 3))));
    v4429 = ((char *)((void *)v4428)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v4429)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4428->f0x160_64)), ((struct class_1461fd800 *)(v4429)));
    v4428->f0x197_8 = 1;
    v4428->f0x195_8 = 0;
    sub_143f69dc0(v4427, 66);
    if (*(uint64_u *)&local_7b0[168] != 0) {
        v4430 = ((struct s_141f45850_1773 *)(*(ptr_u *)(*(uint64_u *)v4387 + ((uint64_t)(*(uint32_u *)v4386 - 1) << 3))));
        v4431 = (struct s_141f45850_1775 *)sub_144f2e340(((void *)(*(uint64_u *)(v4430->f0x80_64 + 32))), v4430->f0x88_32);
        v4432 = v4431->f0xf08_16;
        v4433 = (void *)v4431->f0xf00_64;
        if (v4432 != v4431->f0xf0a_16) {
            v4434 = v4432;
            v4435 = v4433;
        } else {
            v4435 = (void *)sub_144d9c140(8, ((uint64_t)v4432 << 3) + 32);
            if (v4432 != 0) {
                memcpy(v4435, v4433, (uint32_t)v4432 << 3);
            }
            if (v4433 != NULL) {
                sub_144d9c130(((uint64_t)(v4433)));
            }
            v4431->f0xf0a_16 = v4432 + 4;
            v4431->f0xf00_64 = (uint64_t)v4435;
            v4434 = v4431->f0xf08_16;
            v4386 = (void *)local_848;
        }
        v4436 = *(uint64_u *)&local_7b0[168];
        v4431->f0xf08_16 = v4434 + 1;
        *(uint64_u *)(((char *)(v4435)) + ((uint64_t)(uint16_t)v4434 << 3)) = v4436;
        v4430->f0xf6_8 = 1;
    }
    sub_143bf40e0(((struct s_14016e410_0 *)(*(uint64_u *)&local_831[33])));
    sub_1437fff70();
    *(ptr_u *)local_680 = local_831;
    *(ptr_u *)&local_680[8] = (void *)sub_143fb6480;
    *(ptr_u *)&local_680[16] = (void *)sub_140004380;
    *(ptr_u *)&local_680[24] = (void *)sub_140004380;
    sub_141c86590(local_680, 0xc1c143cb, 0);
    v4437 = ((struct s_141f45850_1776 *)(*(ptr_u *)(*(uint64_u *)v4387 + ((uint64_t)(*(uint32_u *)v4386 - 1) << 3))));
    v4438 = (struct s_141f45850_1778 *)sub_144f2e340(((void *)(*(uint64_u *)(v4437->f0x80_64 + 32))), v4437->f0x88_32);
    v4439 = v4438->f0xf08_16;
    v4440 = (void *)v4438->f0xf00_64;
    if (v4439 != v4438->f0xf0a_16) {
        v4441 = v4439;
        v4442 = v4440;
    } else {
        v4442 = (void *)sub_144d9c140(8, ((uint64_t)v4439 << 3) + 32);
        if (v4439 != 0) {
            memcpy(v4442, v4440, (uint32_t)v4439 << 3);
        }
        if (v4440 != NULL) {
            sub_144d9c130(((uint64_t)(v4440)));
        }
        v4438->f0xf0a_16 = v4439 + 4;
        v4438->f0xf00_64 = (uint64_t)v4442;
        v4441 = v4438->f0xf08_16;
        v4386 = (void *)local_848;
    }
    v4443 = *(uint64_u *)&local_7b0[112];
    v4438->f0xf08_16 = v4441 + 1;
    *(uint64_u *)(((char *)(v4442)) + ((uint64_t)(uint16_t)v4441 << 3)) = v4443;
    v4437->f0xf6_8 = 1;
    sub_141c864b0();
    v4444 = ((struct s_141f45850_1779 *)(*(ptr_u *)(*(uint64_u *)v4387 + ((uint64_t)(*(uint32_u *)v4386 - 1) << 3))));
    v4444->f0xd8_32 = v4444->f0xd8_32 | 0x400;
    v4445 = (struct s_141f45850_1780 *)v4444->f0xe8_64;
    if (v4445 != NULL) {
        v4446 = v4445->f0x60_64;
        if (v4446 != 0) {
            ((fn_t)v4446)(((uint64_t)v4445 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4445, 104);
    }
    v4447 = (struct s_141f45850_1780 *)sub_144f97130(104);
    if (v4447 != NULL) {
        v4447->f0x50_64 = (uint64_t)sub_143fb6490;
        v4447->f0x58_64 = (uint64_t)sub_140004380;
        v4447->f0x60_64 = (uint64_t)sub_140004380;
    }
    v4444->f0xe8_64 = (uint64_t)v4447;
    sub_143fb64a0(((struct s_14179e3c0_0 *)(sub_145ddf9a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(292);
    sub_1412ec180(292, 0, 0);
    sub_1412ec180(88, 0, 1);
    v4448 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v4448->f0x2b0_64 + ((uint64_t)(v4448->f0x2ac_32 - 1) << 3)))), 1);
    v4449 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v4448->f0x2b0_64 + ((uint64_t)(v4448->f0x2ac_32 - 1) << 3))));
    v4450 = ((char *)((void *)v4449)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v4450)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4449->f0x160_64)), ((struct class_1461fd800 *)(v4450)));
    v4449->f0x197_8 = 1;
    v4449->f0x195_8 = 0;
    v4451 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_831[33]));
    sub_145ddfa10(v4451, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v4448->f0x2b0_64 + ((uint64_t)(v4448->f0x2ac_32 - 1) << 3)))));
    sub_143f69dc0(v4448, 214);
    sub_143fb64b0(((struct s_141f128f0_407 *)(sub_145b4ab30(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(290);
    sub_1412ec180(290, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v4448->f0x2b0_64 + ((uint64_t)(v4448->f0x2ac_32 - 1) << 3)))), v4448->f0x740_32);
    v4452 = ((struct s_141f45850_1782 *)(*(ptr_u *)(v4448->f0x2b0_64 + ((uint64_t)(v4448->f0x2ac_32 - 1) << 3))));
    v4452->f0x110_32 = 16;
    sub_1412ec4f0(((struct s_140141810_41 *)(v4452)), 1);
    sub_145db0c50(v4451, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v4448->f0x2b0_64 + ((uint64_t)(v4448->f0x2ac_32 - 1) << 3)))), 0);
    v4453 = *(uint64_u *)(v4448->f0x40_64 + ((uint64_t)(v4448->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v4453 = *(uint32_u *)v4453 & 0xffff7fff;
    sub_143fb64c0(((struct s_141f128f0_407 *)(sub_145b4ab30(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(290);
    sub_1412ec180(290, 0, 0);
    v4454 = ((struct s_141f128f0_908 *)(*(ptr_u *)(v4448->f0x2b0_64 + ((uint64_t)(v4448->f0x2ac_32 - 1) << 3))));
    v4454->f0x110_32 = 16;
    sub_1412ec4f0(((struct s_140141810_41 *)(v4454)), 1);
    sub_145db0c50(v4451, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v4448->f0x2b0_64 + ((uint64_t)(v4448->f0x2ac_32 - 1) << 3)))), 0);
    sub_143fb64d0(((struct s_141f128f0_407 *)(sub_145b4ae90(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(341);
    sub_1412ec180(341, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v4448->f0x2b0_64 + ((uint64_t)(v4448->f0x2ac_32 - 1) << 3)))), v4448->f0x740_32);
    v4455 = ((struct s_141f45850_1785 *)(*(ptr_u *)(v4448->f0x2b0_64 + ((uint64_t)(v4448->f0x2ac_32 - 1) << 3))));
    v4455->f0x110_32 = 16;
    sub_1412ec4f0(((struct s_140141810_41 *)(v4455)), 1);
    sub_145ddfa40(v4451, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v4448->f0x2b0_64 + ((uint64_t)(v4448->f0x2ac_32 - 1) << 3)))));
    v4456 = *(uint64_u *)(v4448->f0x40_64 + ((uint64_t)(v4448->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v4456 = *(uint32_u *)v4456 & 0xffff7fff;
    sub_143fb64e0(((struct s_141f128f0_407 *)(sub_145b4ae90(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(341);
    sub_1412ec180(341, 0, 0);
    v4457 = ((struct s_141f128f0_908 *)(*(ptr_u *)(v4448->f0x2b0_64 + ((uint64_t)(v4448->f0x2ac_32 - 1) << 3))));
    v4457->f0x110_32 = 16;
    sub_1412ec4f0(((struct s_140141810_41 *)(v4457)), 1);
    sub_145ddfa40(v4451, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v4448->f0x2b0_64 + ((uint64_t)(v4448->f0x2ac_32 - 1) << 3)))));
    v4458 = *(uint64_u *)(v4448->f0x40_64 + ((uint64_t)(v4448->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v4458 = *(uint32_u *)v4458 & 0xffff7fff;
    sub_143fb64f0(((struct s_1437d8190_0 *)(sub_145b77900(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(154);
    sub_1412ec180(154, 0, 0);
    v4459 = v4448->f0x3c_32 - 1;
    v4460 = ((struct s_141f45850_1789 *)(*(ptr_u *)(v4448->f0x40_64 + (v4459 << 3))));
    v4461 = (struct s_141f45850_1791 *)sub_144f2e340(((void *)(*(uint64_u *)(v4460->f0x80_64 + 32))), v4460->f0x88_32);
    v4462 = v4461->f0xf08_16;
    v4463 = (void *)v4461->f0xf00_64;
    if (v4462 != v4461->f0xf0a_16) {
        v4464 = v4462;
        v4465 = v4463;
    } else {
        v4465 = (void *)sub_144d9c140(8, ((uint64_t)v4462 << 3) + 32);
        if (v4462 != 0) {
            memcpy(v4465, v4463, (uint32_t)v4462 << 3);
        }
        if (v4463 != NULL) {
            sub_144d9c130(((uint64_t)(v4463)));
        }
        v4461->f0xf0a_16 = v4462 + 4;
        v4461->f0xf00_64 = (uint64_t)v4465;
        v4464 = v4461->f0xf08_16;
        v4459 = *(uint32_u *)v4386 - 1;
    }
    v4466 = *(uint64_u *)&local_831[121];
    v4461->f0xf08_16 = v4464 + 1;
    *(uint64_u *)(((char *)(v4465)) + ((uint64_t)(uint16_t)v4464 << 3)) = v4466;
    v4460->f0xf6_8 = 1;
    v4467 = ((struct s_141f45850_1792 *)(*(ptr_u *)(*(uint64_u *)v4387 + (v4459 << 3))));
    v4468 = (struct s_141f45850_1794 *)sub_144f2e340(((void *)(*(uint64_u *)(v4467->f0x80_64 + 32))), v4467->f0x88_32);
    v4469 = v4468->f0xf08_16;
    v4470 = (void *)v4468->f0xf00_64;
    if (v4469 != v4468->f0xf0a_16) {
        v4471 = v4469;
        v4472 = v4470;
    } else {
        v4472 = (void *)sub_144d9c140(8, ((uint64_t)v4469 << 3) + 32);
        if (v4469 != 0) {
            memcpy(v4472, v4470, (uint32_t)v4469 << 3);
        }
        if (v4470 != NULL) {
            sub_144d9c130(((uint64_t)(v4470)));
        }
        v4468->f0xf0a_16 = v4469 + 4;
        v4468->f0xf00_64 = (uint64_t)v4472;
        v4471 = v4468->f0xf08_16;
        v4459 = *(uint32_u *)v4386 - 1;
    }
    v4473 = *(uint64_u *)&local_831[9];
    v4468->f0xf08_16 = v4471 + 1;
    *(uint64_u *)(((char *)(v4472)) + ((uint64_t)(uint16_t)v4471 << 3)) = v4473;
    v4467->f0xf6_8 = 1;
    v4474 = ((struct s_141f45850_1795 *)(*(ptr_u *)(*(uint64_u *)v4387 + (v4459 << 3))));
    v4475 = (struct s_141f45850_1797 *)sub_144f2e340(((void *)(*(uint64_u *)(v4474->f0x80_64 + 32))), v4474->f0x88_32);
    v4476 = v4475->f0xf08_16;
    v4477 = (void *)v4475->f0xf00_64;
    if (v4476 != v4475->f0xf0a_16) {
        v4478 = v4476;
        v4479 = v4477;
    } else {
        v4479 = (void *)sub_144d9c140(8, ((uint64_t)v4476 << 3) + 32);
        if (v4476 != 0) {
            memcpy(v4479, v4477, (uint32_t)v4476 << 3);
        }
        if (v4477 != NULL) {
            sub_144d9c130(((uint64_t)(v4477)));
        }
        v4475->f0xf0a_16 = v4476 + 4;
        v4475->f0xf00_64 = (uint64_t)v4479;
        v4478 = v4475->f0xf08_16;
        v4386 = (void *)local_848;
    }
    v4480 = *(uint64_u *)&local_831[73];
    v4475->f0xf08_16 = v4478 + 1;
    v4481 = *(ptr_u *)&local_831[25];
    *(uint64_u *)(((char *)(v4479)) + ((uint64_t)(uint16_t)v4478 << 3)) = v4480;
    v4474->f0xf6_8 = 1;
    v4482 = *(ptr_u *)&local_831[17];
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(*(uint64_u *)v4482 + ((uint64_t)(*(uint32_u *)v4481 - 1) << 3)))), 1);
    v4483 = *(uint64_u *)(*(uint64_u *)v4482 + ((uint64_t)(*(uint32_u *)v4481 - 1) << 3)) + 328;
    v4484 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v4483));
    if (v4484 != NULL) {
        v4485 = v4484->f0x60_64;
        if (v4485 != 0) {
            ((fn_t)v4485)(((uint64_t)v4484 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4484, 104);
    }
    v4486 = (struct s_141f45850_1799 *)sub_144f97130(104);
    if (v4486 != NULL) {
        v4486->f0x50_64 = (uint64_t)sub_140004810;
        v4486->f0x58_64 = (uint64_t)sub_140004380;
        v4486->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v4483 = v4486;
    *(ptr_u *)local_6a0 = local_831;
    *(ptr_u *)&local_6a0[8] = (void *)sub_143fb6500;
    *(ptr_u *)&local_6a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_6a0[24] = (void *)sub_140004380;
    sub_141c86590(local_6a0, 0x463b2c83, 0);
    v4487 = *(uint32_u *)v4386 - 1;
    v4488 = ((struct s_141f45850_1800 *)(*(ptr_u *)(*(uint64_u *)v4387 + (v4487 << 3))));
    v4489 = (struct s_141f45850_1802 *)sub_144f2e340(((void *)(*(uint64_u *)(v4488->f0x80_64 + 32))), v4488->f0x88_32);
    v4490 = v4489->f0xf08_16;
    v4491 = (void *)v4489->f0xf00_64;
    if (v4490 != v4489->f0xf0a_16) {
        v4492 = v4490;
        v4493 = v4491;
    } else {
        v4493 = (void *)sub_144d9c140(8, ((uint64_t)v4490 << 3) + 32);
        if (v4490 != 0) {
            memcpy(v4493, v4491, (uint32_t)v4490 << 3);
        }
        if (v4491 != NULL) {
            sub_144d9c130(((uint64_t)(v4491)));
        }
        v4489->f0xf0a_16 = v4490 + 4;
        v4489->f0xf00_64 = (uint64_t)v4493;
        v4492 = v4489->f0xf08_16;
        v4487 = *(uint32_u *)v4386 - 1;
    }
    v4494 = *(uint64_u *)&local_7b0[184];
    v4489->f0xf08_16 = v4492 + 1;
    *(uint64_u *)(((char *)(v4493)) + ((uint64_t)(uint16_t)v4492 << 3)) = v4494;
    v4488->f0xf6_8 = 1;
    v4495 = ((struct s_141f45850_1803 *)(*(ptr_u *)(*(uint64_u *)v4387 + (v4487 << 3))));
    v4496 = (struct s_141f45850_1805 *)sub_144f2e340(((void *)(*(uint64_u *)(v4495->f0x80_64 + 32))), v4495->f0x88_32);
    v4497 = v4496->f0xf08_16;
    v4498 = (void *)v4496->f0xf00_64;
    if (v4497 != v4496->f0xf0a_16) {
        v4499 = v4497;
        v4500 = v4498;
    } else {
        v4500 = (void *)sub_144d9c140(8, ((uint64_t)v4497 << 3) + 32);
        if (v4497 != 0) {
            memcpy(v4500, v4498, (uint32_t)v4497 << 3);
        }
        if (v4498 != NULL) {
            sub_144d9c130(((uint64_t)(v4498)));
        }
        v4496->f0xf0a_16 = v4497 + 4;
        v4496->f0xf00_64 = (uint64_t)v4500;
        v4499 = v4496->f0xf08_16;
        v4487 = *(uint32_u *)v4386 - 1;
    }
    v4501 = *(uint64_u *)&local_7b0[152];
    v4496->f0xf08_16 = v4499 + 1;
    *(uint64_u *)(((char *)(v4500)) + ((uint64_t)(uint16_t)v4499 << 3)) = v4501;
    v4495->f0xf6_8 = 1;
    v4502 = ((struct s_141f45850_1806 *)(*(ptr_u *)(*(uint64_u *)v4387 + (v4487 << 3))));
    v4503 = (struct s_141f45850_1808 *)sub_144f2e340(((void *)(*(uint64_u *)(v4502->f0x80_64 + 32))), v4502->f0x88_32);
    v4504 = v4503->f0xf08_16;
    v4505 = (void *)v4503->f0xf00_64;
    if (v4504 != v4503->f0xf0a_16) {
        v4506 = v4504;
        v4507 = v4505;
    } else {
        v4507 = (void *)sub_144d9c140(8, ((uint64_t)v4504 << 3) + 32);
        if (v4504 != 0) {
            memcpy(v4507, v4505, (uint32_t)v4504 << 3);
        }
        if (v4505 != NULL) {
            sub_144d9c130(((uint64_t)(v4505)));
        }
        v4503->f0xf0a_16 = v4504 + 4;
        v4503->f0xf00_64 = (uint64_t)v4507;
        v4506 = v4503->f0xf08_16;
    }
    v4508 = *(uint64_u *)&local_7b0[176];
    v4503->f0xf08_16 = v4506 + 1;
    *(uint64_u *)(((char *)(v4507)) + ((uint64_t)(uint16_t)v4506 << 3)) = v4508;
    v4502->f0xf6_8 = 1;
    sub_141c864b0();
    v4509 = (void *)sub_1406767e0(((void *)(*(uint64_u *)&g_14a9b3db0)));
    v4510 = ((struct class_146567010 *)(*(ptr_u *)&local_831[1]));
    sub_143fb6510(v4510, v4509, 16, ((struct s_140145360_1 *)(*(uint64_u *)&local_831[121])));
    v4511 = (void *)sub_144f988b0(((void *)(*(uint64_u *)&g_14a9b3db0)));
    sub_143fb6510(v4510, v4511, 8, ((struct s_140145360_1 *)(*(uint64_u *)&local_831[9])));
    v4512 = (void *)sub_1406767f0(((void *)(*(uint64_u *)&g_14a9b3db0)));
    sub_143fb6510(v4510, v4512, 4, ((struct s_140145360_1 *)(*(uint64_u *)&local_831[73])));
    sub_143fb6710(v4510, 16, ((struct s_140145360_1 *)(*(uint64_u *)&local_7b0[24])));
    sub_143fb6710(v4510, 8, ((struct s_140145360_1 *)(*(uint64_u *)&local_7b0[96])));
    sub_143fb6710(v4510, 4, ((struct s_140145360_1 *)(*(uint64_u *)&local_7b0[112])));
    return;
}
