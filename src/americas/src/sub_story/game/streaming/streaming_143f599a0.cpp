#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143f599a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_14008ffd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b06f0.h"
#include "americas/src/sub_story/game/physics/physics_14010e570.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/network/network_140283b60.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/peds/peds_140427160.h"
#include "americas/src/sub_story/game/text/text_14042a790.h"
#include "americas/src/sub_story/game/script/script_14044ab90.h"
#include "americas/src/sub_story/game/renderer/renderer_14048dea0.h"
#include "americas/src/sub_story/game/camera/camera_1404d5790.h"
#include "americas/src/sub_story/game/vfx/vfx_140521990.h"
#include "americas/src/sub_story/game/scene/scene_14053a180.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec2c0.h"
#include "americas/src/sub_story/game/task/ai_1406260a0.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/script/script_140748630.h"
#include "americas/src/sub_story/game/animation/animation_1407ce6d0.h"
#include "americas/src/sub_story/game/network/network_1407df620.h"
#include "americas/src/sub_story/game/network/network_1407e05f0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/peds/peds_1408261b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1408a98f0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_14093d640.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_1409f5960.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/peds/peds_140babe80.h"
#include "americas/src/sub_story/game/system/system_140c4af90.h"
#include "americas/src/sub_story/game/camera/camera_140c5dcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/script/script_140c993c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8610.h"
#include "americas/src/sub_story/game/renderer/renderer_140cae420.h"
#include "americas/src/sub_story/game/task/ai_140d767e0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2ef0.h"
#include "americas/src/sub_story/game/task/ai_140f150b0.h"
#include "americas/src/sub_story/game/text/text_140f1f4e0.h"
#include "americas/src/sub_story/game/stats/stats_140f9a040.h"
#include "americas/src/sub_story/game/peds/peds_140fd0b60.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/renderer/renderer_14111a690.h"
#include "americas/src/sub_story/game/renderer/renderer_141195380.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/task/ai_1412ec510.h"
#include "americas/src/sub_story/game/task/ai_1412f0ce0.h"
#include "americas/src/sub_story/game/peds/peds_141306b80.h"
#include "americas/src/sub_story/game/scene/scene_141326870.h"
#include "americas/src/sub_story/game/peds/peds_14143f3f0.h"
#include "americas/src/sub_story/game/physics/physics_1416b75d0.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/script/script_141792490.h"
#include "americas/src/sub_story/game/script/script_141794930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ce2c0.h"
#include "americas/src/sub_story/game/scene/scene_141a8daf0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_141d07dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33810.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/task/ai_141d3f780.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d942e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbfb10.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/task/ai_141f45850.h"
#include "americas/src/sub_story/game/script/script_141f985a0.h"
#include "americas/src/sub_story/game/scene/scene_141fe41d0.h"
#include "americas/src/sub_story/game/task/ai_142029870.h"
#include "americas/src/sub_story/game/peds/peds_1420650d0.h"
#include "americas/src/sub_story/game/task/ai_142065220.h"
#include "americas/src/sub_story/game/peds/peds_142067060.h"
#include "americas/src/sub_story/game/peds/peds_142069ec0.h"
#include "americas/src/sub_story/game/scene/scene_14206a200.h"
#include "americas/src/sub_story/game/task/ai_142096f80.h"
#include "americas/src/sub_story/game/network/network_1420a4ba0.h"
#include "americas/src/sub_story/game/network/network_1420a4bc0.h"
#include "americas/src/sub_story/game/network/network_1420a4c80.h"
#include "americas/src/sub_story/game/network/network_1420a4d40.h"
#include "americas/src/sub_story/game/network/network_1420a4d60.h"
#include "americas/src/sub_story/game/script/script_1421c25a0.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/task/ai_14257f800.h"
#include "americas/src/sub_story/game/renderer/renderer_14273e270.h"
#include "americas/src/sub_story/game/system/system_14282f210.h"
#include "americas/src/sub_story/game/renderer/renderer_142977810.h"
#include "americas/src/sub_story/game/task/ai_142d14170.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/network_1436dd250.h"
#include "americas/src/sub_story/game/network/network_1437d7900.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/streaming/streaming_1439569b0.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"
#include "americas/src/sub_story/game/weapons/weapons_1439ad890.h"
#include "americas/src/sub_story/game/renderer/renderer_1439b1210.h"
#include "americas/src/sub_story/game/scene/scene_1439c2550.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_143c89d70.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8e9c0.h"
#include "americas/src/sub_story/game/peds/peds_143cb2d50.h"
#include "americas/src/sub_story/game/animation/animation_143cc92c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d14d00.h"
#include "americas/src/sub_story/game/scene/scene_143d1cca0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d26770.h"
#include "americas/src/sub_story/game/audio/audio_143d2e540.h"
#include "americas/src/sub_story/game/scene/scene_143d34d40.h"
#include "americas/src/sub_story/game/scene/scene_143d39390.h"
#include "americas/src/sub_story/game/weapons/weapons_143d3f360.h"
#include "americas/src/sub_story/game/streaming/streaming_143d49000.h"
#include "americas/src/sub_story/game/renderer/renderer_143d542b0.h"
#include "americas/src/sub_story/game/scene/scene_143d6a980.h"
#include "americas/src/sub_story/game/stats/stats_143d83360.h"
#include "americas/src/sub_story/game/camera/camera_143e5e5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a800.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a810.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a820.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a830.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a840.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a850.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a860.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a870.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a880.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a890.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f6a8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a8c0.h"
#include "americas/src/sub_story/game/task/ai_143f6a8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a910.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a920.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a930.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a940.h"
#include "americas/src/sub_story/game/streaming/streaming_143f6a950.h"
#include "americas/src/sub_story/game/task/ai_143f6a960.h"
#include "americas/src/sub_story/game/task/ai_143f6a970.h"
#include "americas/src/sub_story/game/task/ai_143f6a980.h"
#include "americas/src/sub_story/game/task/ai_143f6a990.h"
#include "americas/src/sub_story/game/task/ai_143f6a9a0.h"
#include "americas/src/sub_story/game/scene/scene_143f6a9c0.h"
#include "americas/src/sub_story/game/task/ai_143f6a9e0.h"
#include "americas/src/sub_story/game/task/ai_143f6a9f0.h"
#include "americas/src/sub_story/game/task/ai_143f6aa00.h"
#include "americas/src/sub_story/game/task/ai_143f6aa10.h"
#include "americas/src/sub_story/game/task/ai_143f6aa20.h"
#include "americas/src/sub_story/game/task/ai_143f6aa30.h"
#include "americas/src/sub_story/game/task/ai_143f6aa40.h"
#include "americas/src/sub_story/game/task/ai_143f6aa50.h"
#include "americas/src/sub_story/game/task/ai_143f6aa60.h"
#include "americas/src/sub_story/game/task/ai_143f6aa70.h"
#include "americas/src/sub_story/game/task/ai_143f6aa80.h"
#include "americas/src/sub_story/game/task/ai_143f6aa90.h"
#include "americas/src/sub_story/game/task/ai_143f6aaa0.h"
#include "americas/src/sub_story/game/task/ai_143f6aab0.h"
#include "americas/src/sub_story/game/task/ai_143f6aac0.h"
#include "americas/src/sub_story/game/task/ai_143f6aad0.h"
#include "americas/src/sub_story/game/task/ai_143f6aae0.h"
#include "americas/src/sub_story/game/vfx/vfx_143f6aaf0.h"
#include "americas/src/sub_story/game/vfx/vfx_143f6ab00.h"
#include "americas/src/sub_story/game/vfx/vfx_143f6ab10.h"
#include "americas/src/sub_story/game/vfx/vfx_143f6ab20.h"
#include "americas/src/sub_story/game/vfx/vfx_143f6ab30.h"
#include "americas/src/sub_story/game/vfx/vfx_143f6ab40.h"
#include "americas/src/sub_story/game/vfx/vfx_143f6ab60.h"
#include "americas/src/sub_story/game/vfx/vfx_143f6ab70.h"
#include "americas/src/sub_story/game/vfx/vfx_143f6aba0.h"
#include "americas/src/sub_story/game/vfx/vfx_143f6abc0.h"
#include "americas/src/sub_story/game/vfx/vfx_143f6abd0.h"
#include "americas/src/sub_story/game/vfx/vfx_143f6abe0.h"
#include "americas/src/sub_story/game/peds/peds_143f6abf0.h"
#include "americas/src/sub_story/game/peds/peds_143f6ac00.h"
#include "americas/src/sub_story/game/peds/peds_143f6ac10.h"
#include "americas/src/sub_story/game/peds/peds_143f6ac20.h"
#include "americas/src/sub_story/game/peds/peds_143f6aca0.h"
#include "americas/src/sub_story/game/peds/peds_143f6acb0.h"
#include "americas/src/sub_story/game/peds/peds_143f6acc0.h"
#include "americas/src/sub_story/game/peds/peds_143f6acd0.h"
#include "americas/src/sub_story/game/peds/peds_143f6ace0.h"
#include "americas/src/sub_story/game/peds/peds_143f6acf0.h"
#include "americas/src/sub_story/game/peds/peds_143f6ad00.h"
#include "americas/src/sub_story/game/scene/scene_143f8b510.h"
#include "americas/src/sub_story/game/scene/scene_143f8bdf0.h"
#include "americas/src/sub_story/game/scene/scene_143f8c6e0.h"
#include "americas/src/sub_story/game/scene/scene_143f8cf40.h"
#include "americas/src/sub_story/game/peds/peds_143f8d910.h"
#include "americas/src/sub_story/game/peds/peds_143f8e230.h"
#include "americas/src/sub_story/game/audio/audio_143f8eb30.h"
#include "americas/src/sub_story/game/audio/audio_143f8f430.h"
#include "americas/src/sub_story/game/audio/audio_143f8fc80.h"
#include "americas/src/sub_story/game/audio/audio_143f90610.h"
#include "americas/src/sub_story/game/audio/audio_143f90ea0.h"
#include "americas/src/sub_story/game/audio/audio_143f91750.h"
#include "americas/src/sub_story/game/audio/audio_143f92030.h"
#include "americas/src/sub_story/game/audio/audio_143f92920.h"
#include "americas/src/sub_story/game/audio/audio_143f93260.h"
#include "americas/src/sub_story/game/audio/audio_143f93cc0.h"
#include "americas/src/sub_story/game/audio/audio_143f945b0.h"
#include "americas/src/sub_story/game/vfx/vfx_143f94ea0.h"
#include "americas/src/sub_story/game/vfx/vfx_143f95810.h"
#include "americas/src/sub_story/game/vfx/vfx_143f962d0.h"
#include "americas/src/sub_story/game/vfx/vfx_143f96bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_143f974b0.h"
#include "americas/src/sub_story/game/vfx/vfx_143f97dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_143f98720.h"
#include "americas/src/sub_story/game/vfx/vfx_143f99010.h"
#include "americas/src/sub_story/game/vfx/vfx_143f999c0.h"
#include "americas/src/sub_story/game/vfx/vfx_143f9a2d0.h"
#include "americas/src/sub_story/game/vfx/vfx_143f9ac60.h"
#include "americas/src/sub_story/game/vfx/vfx_143f9b5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_143f9bfc0.h"
#include "americas/src/sub_story/game/vfx/vfx_143f9c890.h"
#include "americas/src/sub_story/game/vfx/vfx_143f9d2e0.h"
#include "americas/src/sub_story/game/vfx/vfx_143f9dc30.h"
#include "americas/src/sub_story/game/audio/audio_143f9e650.h"
#include "americas/src/sub_story/game/audio/audio_143f9efa0.h"
#include "americas/src/sub_story/game/audio/audio_143f9f9d0.h"
#include "americas/src/sub_story/game/audio/audio_143f9fad0.h"
#include "americas/src/sub_story/game/audio/audio_143fa03f0.h"
#include "americas/src/sub_story/game/audio/audio_143fa0ce0.h"
#include "americas/src/sub_story/game/audio/audio_143fa1590.h"
#include "americas/src/sub_story/game/audio/audio_143fa1f30.h"
#include "americas/src/sub_story/game/audio/audio_143fa2800.h"
#include "americas/src/sub_story/game/audio/audio_143fa3100.h"
#include "americas/src/sub_story/game/audio/audio_143fa3950.h"
#include "americas/src/sub_story/game/audio/audio_143fa41a0.h"
#include "americas/src/sub_story/game/audio/audio_143fa4a00.h"
#include "americas/src/sub_story/game/audio/audio_143fa5310.h"
#include "americas/src/sub_story/game/network/network_143fa5cc0.h"
#include "americas/src/sub_story/game/network/network_143fa6670.h"
#include "americas/src/sub_story/game/network/network_143fa6fc0.h"
#include "americas/src/sub_story/game/network/network_143fa7920.h"
#include "americas/src/sub_story/game/network/network_143fa8210.h"
#include "americas/src/sub_story/game/network/network_143fa8b00.h"
#include "americas/src/sub_story/game/renderer/renderer_143fa9450.h"
#include "americas/src/sub_story/game/task/ai_143fa9d40.h"
#include "americas/src/sub_story/game/task/ai_143faa620.h"
#include "americas/src/sub_story/game/scene/scene_143faafd0.h"
#include "americas/src/sub_story/game/audio/audio_143fab810.h"
#include "americas/src/sub_story/game/audio/audio_143fac0f0.h"
#include "americas/src/sub_story/game/audio/audio_143fac9e0.h"
#include "americas/src/sub_story/game/audio/audio_143fad2d0.h"
#include "americas/src/sub_story/game/audio/audio_143fadc00.h"
#include "americas/src/sub_story/game/audio/audio_143fae4f0.h"
#include "americas/src/sub_story/game/audio/audio_143faedd0.h"
#include "americas/src/sub_story/game/task/ai_143faf6f0.h"
#include "americas/src/sub_story/game/task/ai_143fb0020.h"
#include "americas/src/sub_story/game/task/ai_143fb0880.h"
#include "americas/src/sub_story/game/task/ai_143fb10e0.h"
#include "americas/src/sub_story/game/task/ai_143fb1990.h"
#include "americas/src/sub_story/game/task/ai_143fb22c0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/task/ai_144153ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6590.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a930.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145003110.h"
#include "americas/src/sub_story/game/peds/peds_145571800.h"
#include "americas/src/sub_story/game/streaming/streaming_1456edd20.h"
#include "americas/src/sub_story/game/network/network_14571b510.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145887310.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a7a0.h"
#include "americas/src/sub_story/game/audio/audio_1458be130.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/scene/scene_145ab4190.h"
#include "americas/src/sub_story/game/scene/scene_145ab4310.h"
#include "americas/src/sub_story/game/frontend/frontend_145aec020.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1fca0.h"
#include "americas/src/sub_story/game/scene/scene_145b2a5f0.h"
#include "americas/src/sub_story/game/scene/scene_145b35420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3abf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3ad00.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3f640.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3f750.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3fdd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3fee0.h"
#include "americas/src/sub_story/game/scene/scene_145b4a110.h"
#include "americas/src/sub_story/game/scene/scene_145b4a630.h"
#include "americas/src/sub_story/game/scene/scene_145b4a6b0.h"
#include "americas/src/sub_story/game/scene/scene_145b4a8f0.h"
#include "americas/src/sub_story/game/scene/scene_145b4ad70.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5e7e0.h"
#include "americas/src/sub_story/game/task/ai_145b5e910.h"
#include "americas/src/sub_story/game/task/ai_145b619b0.h"
#include "americas/src/sub_story/game/peds/peds_145b61a70.h"
#include "americas/src/sub_story/game/peds/peds_145b74070.h"
#include "americas/src/sub_story/game/task/ai_145b741d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7f780.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2c80.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb5100.h"
#include "americas/src/sub_story/game/streaming/streaming_145bba2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc0da0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc0fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc1740.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc1960.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc1a70.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc1b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc1c90.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc1da0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc1eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc1fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4000.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4220.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4f20.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc84a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc8540.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e970.h"
#include "americas/src/sub_story/game/frontend/frontend_145ccac00.h"
#include "americas/src/sub_story/game/script/script_145cecb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16cc0.h"
#include "americas/src/sub_story/game/system/system_145d95670.h"
#include "americas/src/sub_story/game/task/ai_145d98fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d99040.h"
#include "americas/src/sub_story/game/task/ai_145d99550.h"
#include "americas/src/sub_story/game/task/ai_145d995f0.h"
#include "americas/src/sub_story/game/task/ai_145d99620.h"
#include "americas/src/sub_story/game/scene/scene_145d998f0.h"
#include "americas/src/sub_story/game/scene/scene_145d99990.h"
#include "americas/src/sub_story/game/peds/peds_145d9a950.h"
#include "americas/src/sub_story/game/frontend/frontend_145d9abb0.h"
#include "americas/src/sub_story/game/scene/scene_145dacb10.h"
#include "americas/src/sub_story/game/task/ai_145dacbd0.h"
#include "americas/src/sub_story/game/task/ai_145db0a50.h"
#include "americas/src/sub_story/game/stats/stats_145db1070.h"
#include "americas/src/sub_story/game/task/ai_145db12d0.h"
#include "americas/src/sub_story/game/stats/stats_145db1360.h"
#include "americas/src/sub_story/game/scene/scene_145dc2b00.h"
#include "americas/src/sub_story/game/text/text_145ddd560.h"
#include "americas/src/sub_story/game/text/text_145ddd5e0.h"
#include "americas/src/sub_story/game/text/text_145ddd610.h"
#include "americas/src/sub_story/game/text/text_145ddd640.h"
#include "americas/src/sub_story/game/frontend/frontend_145ddd670.h"
#include "americas/src/sub_story/game/text/text_145ddd710.h"
#include "americas/src/sub_story/game/scene/scene_145ddd740.h"
#include "americas/src/sub_story/game/scene/scene_145ddd820.h"
#include "americas/src/sub_story/game/text/text_145ddd920.h"
#include "americas/src/sub_story/game/text/text_145ddd930.h"
#include "americas/src/sub_story/game/text/text_145ddd9a0.h"
#include "americas/src/sub_story/game/scene/scene_145ddda10.h"
#include "americas/src/sub_story/game/scene/scene_145dddb00.h"
#include "americas/src/sub_story/game/scene/scene_145dddc00.h"
#include "americas/src/sub_story/game/text/text_145dddce0.h"
#include "americas/src/sub_story/game/frontend/frontend_145dddd80.h"
#include "americas/src/sub_story/game/frontend/frontend_145ddde20.h"
#include "americas/src/sub_story/game/text/text_145dddec0.h"
#include "americas/src/sub_story/game/text/text_145dddf30.h"
#include "americas/src/sub_story/game/frontend/frontend_145dddf60.h"
#include "americas/src/sub_story/game/text/text_145dde000.h"
#include "americas/src/sub_story/game/frontend/frontend_145dde0a0.h"
#include "americas/src/sub_story/game/scene/scene_145dde140.h"
#include "americas/src/sub_story/game/scene/scene_145dde240.h"
#include "americas/src/sub_story/game/text/text_145dde320.h"

void class_146567010::sub_143f599a0(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1419ce2c0_0 *v1;
    struct s_141c86590_16 *v2;
    uint32_t v3, v10, v48, v111, v112, v159, v160, v226, v337, v338, v417, v634, v635, v641, v642, v643,
        v689, v690, v731, v778, v779, v806, v807, v944, v945, v981, v1085, v1276, v1277, v1485, v1536,
        v1546, v1584, v1606, v1668, v1669, v1853, v1910, v1963;
    void *v4, *v8, *v11, *v16, *v18, *v19, *v23, *v25, *v31, *v33, *v34, *v38, *v43, *v47, *v53, *v55,
        *v56, *v63, *v65, *v66, *v68, *v72, *v74, *v75, *v76, *v80, *v82, *v83, *v85, *v89, *v91, *v93,
        *v97, *v99, *v105, *v107, *v116, *v118, *v123, *v125, *v127, *v132, *v134, *v138, *v143, *v145,
        *v146, *v155, *v156, *v158, *v164, *v166, *v167, *v171, *v173, *v177, *v185, *v187, *v189, *v190,
        *v192, *v195, *v197, *v198, *v200, *v206, *v208, *v210, *v212, *v214, *v218, *v220, *v224, *v227,
        *v232, *v234, *v236, *v241, *v243, *v245, *v249, *v251, *v253, *v257, *v259, *v261, *v265, *v267,
        *v269, *v274, *v276, *v278, *v282, *v284, *v289, *v294, *v296, *v297, *v300, *v307, *v309, *v310,
        *v312, *v317, *v320, *v326, *v328, *v334, *v336, *v342, *v344, *v345, *v346, *v349, *v356, *v361,
        *v363, *v368, *v370, *v377, *v379, *v380, *v381, *v387, *v389, *v390, *v391, *v396, *v398, *v399,
        *v406, *v411, *v413, *v414, *v416, *v418, *v422, *v424, *v426, *v432, *v434, *v435, *v439, *v440,
        *v442, *v448, *v450, *v451, *v453, *v458, *v466, *v471, *v475, *v477, *v483, *v485, *v491, *v493,
        *v494, *v500, *v501, *v506, *v512, *v515, *v522, *v527, *v529, *v534, *v539, *v543, *v545, *v550,
        *v554, *v559, *v561, *v564, *v569, *v571, *v573, *v575, *v579, *v581, *v583, *v585, *v589, *v591,
        *v594, *v599, *v601, *v606, *v608, *v614, *v616, *v619, *v622, *v623, *v627, *v629, *v632, *v645,
        *v647, *v652, *v656, *v660, *v663, *v665, *v667, *v669, *v679, *v683, *v685, *v686, *v688, *v694,
        *v696, *v697, *v699, *v700, *v703, *v707, *v709, *v714, *v717, *v718, *v722, *v724, *v728, *v729,
        *v730, *v735, *v737, *v743, *v745, *v751, *v753, *v755, *v757, *v759, *v763, *v765, *v770, *v772,
        *v777, *v783, *v785, *v789, *v796, *v803, *v805, *v811, *v813, *v814, *v819, *v824, *v826, *v828,
        *v833, *v835, *v837, *v839, *v849, *v855, *v857, *v859, *v863, *v865, *v866, *v868, *v872, *v874,
        *v879, *v882, *v885, *v888, *v891, *v897, *v899, *v901, *v905, *v907, *v911, *v913, *v917, *v919,
        *v924, *v926, *v931, *v933, *v938, *v940, *v949, *v951, *v952, *v962, *v970, *v972, *v976, *v978,
        *v980, *v986, *v988, *v994, *v996, *v1000, *v1002, *v1004, *v1008, *v1010, *v1012, *v1017, *v1019,
        *v1024, *v1026, *v1031, *v1037, *v1041, *v1043, *v1048, *v1050, *v1052, *v1056, *v1058, *v1067,
        *v1069, *v1073, *v1075, *v1090, *v1092, *v1093, *v1097, *v1099, *v1105, *v1121, *v1123, *v1137,
        *v1140, *v1145, *v1150, *v1152, *v1157, *v1159, *v1163, *v1165, *v1167, *v1176, *v1178, *v1184,
        *v1186, *v1193, *v1198, *v1200, *v1201, *v1210, *v1215, *v1219, *v1221, *v1222, *v1226, *v1228,
        *v1234, *v1239, *v1243, *v1245, *v1249, *v1251, *v1255, *v1257, *v1259, *v1261, *v1281, *v1283,
        *v1284, *v1307, *v1309, *v1310, *v1312, *v1316, *v1318, *v1319, *v1321, *v1325, *v1327, *v1328,
        *v1329, *v1335, *v1340, *v1342, *v1343, *v1345, *v1349, *v1351, *v1352, *v1354, *v1358, *v1360,
        *v1361, *v1362, *v1366, *v1368, *v1370, *v1371, *v1384, *v1386, *v1388, *v1402, *v1404, *v1405,
        *v1406, *v1415, *v1417, *v1419, *v1420, *v1428, *v1430, *v1431, *v1432, *v1441, *v1443, *v1445,
        *v1454, *v1456, *v1457, *v1458, *v1462, *v1464, *v1465, *v1467, *v1471, *v1473, *v1474, *v1476,
        *v1480, *v1482, *v1490, *v1492, *v1493, *v1498, *v1500, *v1501, *v1506, *v1508, *v1509, *v1515,
        *v1517, *v1518, *v1522, *v1524, *v1525, *v1530, *v1532, *v1533, *v1541, *v1543, *v1545, *v1548,
        *v1552, *v1554, *v1555, *v1561, *v1563, *v1571, *v1573, *v1575, *v1579, *v1581, *v1590, *v1592,
        *v1594, *v1598, *v1600, *v1602, *v1607, *v1611, *v1613, *v1615, *v1617, *v1621, *v1623, *v1624,
        *v1626, *v1630, *v1632, *v1633, *v1639, *v1641, *v1645, *v1647, *v1649, *v1654, *v1656, *v1662,
        *v1664, *v1666, *v1673, *v1675, *v1676, *v1682, *v1684, *v1685, *v1687, *v1691, *v1693, *v1698,
        *v1700, *v1701, *v1704, *v1708, *v1710, *v1713, *v1718, *v1720, *v1721, *v1723, *v1727, *v1729,
        *v1737, *v1739, *v1740, *v1742, *v1751, *v1753, *v1759, *v1761, *v1762, *v1764, *v1768, *v1770,
        *v1771, *v1772, *v1777, *v1779, *v1785, *v1787, *v1793, *v1795, *v1800, *v1805, *v1809, *v1811,
        *v1817, *v1819, *v1822, *v1829, *v1831, *v1832, *v1834, *v1838, *v1840, *v1841, *v1844, *v1848,
        *v1850, *v1857, *v1859, *v1861, *v1863, *v1868, *v1870, *v1871, *v1872, *v1876, *v1878, *v1883,
        *v1885, *v1887, *v1896, *v1900, *v1902, *v1915, *v1917, *v1918, *v1919, *v1920, *v1929, *v1931,
        *v1932, *v1933, *v1934, *v1943, *v1945, *v1946, *v1947, *v1951, *v1953, *v1954, *v1956, *v1957,
        *v1968, *v1970, *v1971, *v1972, *v1973, *v1982, *v1984, *v1985, *v1986, *v1990, *v1993, *v1994,
        *v1995;
    uint64_t v5, v12, v17, v20, v27, v32, v35, v36, v45, v46, v49, v54, v57, v58, v59, v64, v67, v73,
        v81, v84, v90, v92, v98, v100, v101, v106, v108, v110, v117, v119, v124, v126, v128, v133, v135,
        v136, v139, v144, v147, v150, v151, v153, v165, v168, v169, v174, v175, v176, v178, v180, v186,
        v188, v194, v207, v209, v219, v221, v222, v229, v233, v235, v237, v242, v244, v250, v252, v258,
        v260, v266, v268, v270, v275, v277, v283, v285, v286, v287, v295, v298, v301, v308, v321, v329,
        v343, v348, v352, v354, v357, v362, v369, v371, v373, v378, v382, v383, v388, v392, v397, v402,
        v404, v407, v412, v423, v425, v427, v428, v433, v441, v443, v444, v449, v452, v459, v461, v480,
        v481, v486, v495, v497, v507, v513, v516, v517, v544, v546, v548, v552, v560, v570, v580, v590,
        v592, v609, v617, v620, v628, v630, v636, v644, v648, v661, v668, v670, v672, v674, v684, v695,
        v698, v701, v708, v710, v712, v715, v723, v725, v726, v736, v738, v739, v744, v746, v752, v756,
        v764, v766, v771, v773, v774, v775, v784, v786, v787, v790, v791, v797, v798, v812, v815, v816,
        v817, v820, v825, v829, v834, v838, v842, v846, v850, v856, v864, v873, v876, v898, v900, v906,
        v912, v918, v920, v925, v927, v932, v934, v939, v941, v942, v943, v950, v953, v954, v956, v963,
        v965, v971, v977, v982, v987, v989, v990, v995, v1001, v1009, v1013, v1018, v1020, v1025, v1033,
        v1034, v1035, v1042, v1044, v1049, v1057, v1059, v1061, v1068, v1074, v1076, v1077, v1079, v1081,
        v1082, v1083, v1084, v1086, v1091, v1098, v1100, v1101, v1103, v1108, v1110, v1112, v1114, v1116,
        v1122, v1124, v1125, v1127, v1131, v1138, v1146, v1151, v1164, v1166, v1170, v1172, v1177, v1179,
        v1180, v1185, v1187, v1188, v1190, v1194, v1199, v1202, v1203, v1204, v1220, v1227, v1229, v1246,
        v1247, v1250, v1256, v1260, v1262, v1264, v1266, v1268, v1270, v1271, v1272, v1274, v1282, v1285,
        v1286, v1288, v1292, v1296, v1301, v1303, v1308, v1311, v1317, v1320, v1326, v1330, v1332, v1336,
        v1341, v1344, v1350, v1353, v1359, v1367, v1369, v1374, v1378, v1380, v1385, v1387, v1391, v1396,
        v1403, v1409, v1416, v1418, v1423, v1429, v1435, v1442, v1444, v1448, v1450, v1455, v1463, v1466,
        v1472, v1475, v1481, v1483, v1484, v1486, v1491, v1494, v1499, v1502, v1507, v1510, v1511, v1516,
        v1523, v1526, v1531, v1534, v1535, v1537, v1542, v1544, v1547, v1553, v1556, v1557, v1562, v1564,
        v1567, v1572, v1574, v1580, v1582, v1586, v1591, v1593, v1599, v1601, v1612, v1614, v1616, v1622,
        v1625, v1631, v1634, v1646, v1648, v1655, v1657, v1658, v1663, v1667, v1674, v1677, v1678, v1683,
        v1686, v1692, v1694, v1699, v1702, v1709, v1711, v1714, v1719, v1722, v1728, v1730, v1731, v1732,
        v1733, v1738, v1741, v1743, v1744, v1746, v1752, v1754, v1755, v1760, v1763, v1769, v1773, v1778,
        v1780, v1781, v1786, v1788, v1789, v1794, v1801, v1810, v1812, v1813, v1818, v1820, v1823, v1825,
        v1830, v1833, v1839, v1842, v1843, v1849, v1851, v1852, v1858, v1860, v1862, v1864, v1869, v1877,
        v1879, v1884, v1886, v1888, v1891, v1893, v1901, v1903, v1905, v1907, v1911, v1916, v1923, v1925,
        v1930, v1935, v1937, v1939, v1944, v1952, v1955, v1960, v1964, v1969, v1974, v1976, v1978, v1983,
        v1991, v1992, v1996, v1998;
    struct s_1412b2e90_0 *v6;
    struct s_143f599a0_33 *v7;
    struct s_143f599a0_34 *v9;
    struct s_143f599a0_35 *v13;
    struct s_143f599a0_37 *v14;
    uint16_t v15, v30, v52, v62, v71, v79, v88, v96, v104, v115, v122, v131, v142, v163, v184, v205, v217,
        v231, v240, v248, v256, v264, v273, v281, v293, v306, v341, v360, v367, v376, v386, v395, v410,
        v421, v431, v438, v447, v542, v558, v568, v578, v588, v626, v682, v693, v706, v721, v734, v742,
        v750, v762, v769, v782, v810, v823, v832, v854, v862, v871, v896, v904, v910, v916, v923, v930,
        v937, v948, v969, v975, v985, v993, v999, v1007, v1016, v1023, v1040, v1047, v1055, v1066, v1072,
        v1089, v1096, v1120, v1149, v1162, v1175, v1183, v1197, v1225, v1254, v1280, v1306, v1315, v1324,
        v1339, v1348, v1357, v1365, v1383, v1401, v1414, v1427, v1440, v1453, v1461, v1470, v1479, v1489,
        v1497, v1505, v1514, v1521, v1529, v1540, v1551, v1560, v1570, v1578, v1589, v1597, v1610, v1620,
        v1629, v1644, v1653, v1661, v1672, v1681, v1690, v1697, v1707, v1717, v1726, v1736, v1750, v1758,
        v1767, v1776, v1784, v1792, v1808, v1816, v1828, v1837, v1847, v1856, v1867, v1875, v1882, v1899,
        v1914, v1928, v1942, v1950, v1967, v1981, v1989;
    struct s_143f599a0_38 *v21;
    struct s_143f599a0_39 *v22;
    struct s_143f599a0_41 *v24;
    struct s_143f599a0_43 *v26;
    struct s_143f599a0_44 *v28;
    struct s_143f599a0_46 *v29;
    struct s_143f599a0_48 *v37;
    struct s_1419ce2c0_0 *v39;
    struct s_143f599a0_49 *v40;
    struct s_143f599a0_50 *v41;
    struct s_143f599a0_51 *v42;
    struct s_143f599a0_52 *v44;
    struct s_143f599a0_53 *v50;
    struct s_143f599a0_55 *v51;
    struct s_143f599a0_57 *v60;
    struct s_143f599a0_59 *v61;
    struct s_143f599a0_60 *v69;
    struct s_143f599a0_62 *v70;
    struct s_143f599a0_63 *v77;
    struct s_143f599a0_65 *v78;
    struct s_143f599a0_66 *v86;
    struct s_143f599a0_68 *v87;
    struct s_143f599a0_69 *v94;
    struct s_143f599a0_71 *v95;
    struct s_143f599a0_72 *v102;
    struct s_143f599a0_74 *v103;
    struct s_141c86590_16 *v109;
    struct s_143f599a0_75 *v113;
    struct s_143f599a0_77 *v114;
    struct s_143f599a0_78 *v120;
    struct s_143f599a0_80 *v121;
    struct s_143f599a0_82 *v129;
    struct s_143f599a0_84 *v130;
    struct s_143f599a0_86 *v137;
    struct s_143f599a0_87 *v140;
    struct s_143f599a0_89 *v141;
    struct s_143f599a0_90 *v148;
    struct s_143f599a0_92 *v149;
    struct s_1419ce2c0_0 *v152;
    struct s_143f599a0_94 *v154;
    struct s_143f599a0_95 *v157;
    struct s_143f599a0_96 *v161;
    struct s_143f599a0_98 *v162;
    struct s_143f599a0_100 *v170;
    struct s_143f599a0_101 *v172;
    struct s_143f599a0_106 *v179, *v181;
    struct s_143f599a0_107 *v182;
    struct s_143f599a0_109 *v183;
    struct s_143f599a0_110 *v191;
    struct s_143f599a0_111 *v193;
    struct s_143f599a0_113 *v196;
    struct s_143f599a0_114 *v199;
    struct s_143f599a0_115 *v201;
    struct s_1419ce2c0_0 *v202;
    struct s_143f599a0_116 *v203;
    struct s_143f599a0_118 *v204;
    struct s_143f599a0_119 *v211;
    struct s_143f599a0_120 *v213;
    struct s_143f599a0_121 *v215;
    struct s_143f599a0_123 *v216;
    struct s_143f599a0_125 *v223;
    struct s_143f599a0_126 *v225;
    struct s_143f599a0_127 *v228;
    struct s_143f599a0_129 *v230;
    struct s_143f599a0_130 *v238;
    struct s_143f599a0_132 *v239;
    struct s_143f599a0_133 *v246;
    struct s_143f599a0_135 *v247;
    struct s_143f599a0_136 *v254;
    struct s_143f599a0_138 *v255;
    struct s_143f599a0_139 *v262;
    struct s_143f599a0_141 *v263;
    struct s_143f599a0_142 *v271;
    struct s_143f599a0_144 *v272;
    struct s_143f599a0_145 *v279;
    struct s_143f599a0_147 *v280;
    struct s_143f599a0_149 *v288;
    struct s_143f599a0_150 *v290;
    struct s_143f599a0_152 *v291;
    struct s_143f599a0_154 *v292;
    struct s_143f599a0_156 *v299;
    struct s_143f599a0_158 *v302;
    bool v303, v747, v851, v893;
    struct s_143f599a0_159 *v304;
    struct s_143f599a0_161 *v305;
    struct s_143f599a0_162 *v311;
    struct s_143f599a0_163 *v313;
    struct s_1412b2e90_0 *v314;
    struct s_143f599a0_164 *v315;
    int32_t v316, v325, v333, v457, v465, v470, v474, v490, v505, v511, v521, v526, v533, v538, v598,
        v605, v613, v651, v655, v659, v678, v795, v802, v878, v884, v890, v961, v1030, v1136, v1144, v1156,
        v1209, v1214, v1218, v1233, v1238, v1242, v1638, v1799, v1804;
    struct s_1419ce2c0_0 *v318;
    struct s_143f599a0_165 *v319;
    struct s_143f599a0_167 *v322;
    struct s_1412b2e90_0 *v323;
    struct s_143f599a0_168 *v324;
    struct s_143f599a0_169 *v327;
    struct s_143f599a0_171 *v330;
    struct s_1412b2e90_0 *v331;
    struct s_143f599a0_172 *v332;
    struct s_143f599a0_173 *v335;
    struct s_143f599a0_174 *v339;
    struct s_143f599a0_176 *v340;
    struct s_1419ce2c0_0 *v347;
    struct s_143f599a0_178 *v350;
    struct s_143f599a0_179 *v351, *v353;
    struct s_143f599a0_181 *v355;
    struct s_143f599a0_183 *v358;
    struct s_143f599a0_185 *v359;
    struct s_143f599a0_186 *v364;
    struct s_143f599a0_187 *v365;
    struct s_143f599a0_189 *v366;
    struct s_143f599a0_191 *v372;
    struct s_143f599a0_192 *v374;
    struct s_143f599a0_194 *v375;
    struct s_143f599a0_196 *v384;
    struct s_143f599a0_198 *v385;
    struct s_143f599a0_200 *v393;
    struct s_143f599a0_202 *v394;
    struct s_143f599a0_203 *v400;
    struct s_143f599a0_204 *v401, *v403;
    struct s_143f599a0_205 *v405;
    struct s_143f599a0_206 *v408;
    struct s_143f599a0_208 *v409;
    struct s_143f599a0_209 *v415;
    struct s_143f599a0_211 *v419;
    struct s_143f599a0_213 *v420;
    struct s_143f599a0_214 *v429;
    struct s_143f599a0_216 *v430;
    struct s_143f599a0_217 *v436;
    struct s_143f599a0_219 *v437;
    struct s_143f599a0_220 *v445;
    struct s_143f599a0_222 *v446;
    struct s_143f599a0_224 *v454;
    struct s_1412b2e90_0 *v455;
    struct s_143f599a0_225 *v456;
    struct s_143f599a0_227 *v460, *v462;
    struct s_143f599a0_228 *v463;
    struct s_143f599a0_229 *v464;
    struct s_143f599a0_230 *v467;
    struct s_1412b2e90_0 *v468;
    struct s_143f599a0_231 *v469;
    struct s_143f599a0_232 *v472;
    struct s_143f599a0_233 *v473;
    struct s_143f599a0_234 *v476;
    struct s_143f599a0_235 *v478;
    struct s_1419ce2c0_0 *v479;
    struct s_143f599a0_238 *v482;
    struct s_143f599a0_239 *v484;
    struct s_143f599a0_241 *v487;
    struct s_1412b2e90_0 *v488;
    struct s_143f599a0_242 *v489;
    struct s_143f599a0_243 *v492;
    struct s_143f599a0_245 *v496, *v498;
    struct s_143f599a0_246 *v499;
    struct s_143f599a0_247 *v502;
    struct s_1412b2e90_0 *v503;
    struct s_143f599a0_248 *v504;
    struct s_143f599a0_250 *v508;
    struct s_1412b2e90_0 *v509;
    struct s_143f599a0_251 *v510;
    struct s_143f599a0_253 *v514;
    struct s_143f599a0_255 *v518;
    struct s_1412b2e90_0 *v519;
    struct s_143f599a0_256 *v520;
    struct s_143f599a0_257 *v523;
    struct s_1412b2e90_0 *v524;
    struct s_143f599a0_258 *v525;
    struct s_143f599a0_260 *v528;
    struct s_143f599a0_261 *v530;
    struct s_1412b2e90_0 *v531;
    struct s_143f599a0_262 *v532;
    struct s_143f599a0_263 *v535;
    struct s_1412b2e90_0 *v536;
    struct s_143f599a0_264 *v537;
    struct s_143f599a0_265 *v540;
    struct s_143f599a0_267 *v541;
    struct s_143f599a0_269 *v547;
    struct s_143f599a0_270 *v549;
    struct s_143f599a0_271 *v551;
    struct s_143f599a0_272 *v553;
    struct s_145c8e6b0_0 *v555;
    struct s_143f599a0_273 *v556;
    struct s_143f599a0_275 *v557;
    struct s_143f599a0_276 *v562;
    struct s_143f599a0_277 *v563;
    struct s_145c8e6b0_0 *v565;
    struct s_143f599a0_278 *v566;
    struct s_143f599a0_280 *v567;
    struct s_143f599a0_281 *v572;
    struct s_143f599a0_282 *v574;
    struct s_143f599a0_283 *v576;
    struct s_143f599a0_285 *v577;
    struct s_143f599a0_286 *v582;
    struct s_143f599a0_287 *v584;
    struct s_143f599a0_288 *v586;
    struct s_143f599a0_290 *v587;
    struct s_143f599a0_291 *v593;
    struct s_143f599a0_292 *v595;
    struct s_1412b2e90_0 *v596;
    struct s_143f599a0_293 *v597;
    struct s_143f599a0_294 *v600;
    struct s_143f599a0_295 *v602;
    struct s_1412b2e90_0 *v603;
    struct s_143f599a0_296 *v604;
    struct s_143f599a0_297 *v607;
    struct s_143f599a0_299 *v610;
    struct s_1412b2e90_0 *v611;
    struct s_143f599a0_300 *v612;
    struct s_143f599a0_301 *v615;
    struct s_143f599a0_302 *v618;
    struct s_143f599a0_304 *v621;
    struct s_143f599a0_305 *v624;
    struct s_143f599a0_307 *v625;
    struct s_143f599a0_309 *v631;
    struct s_143f599a0_310 *v633;
    struct s_143f599a0_312 *v637, *v638;
    struct s_143f599a0_313 *v639;
    struct s_143f599a0_883 *v640;
    struct s_143f599a0_314 *v646;
    struct s_143f599a0_316 *v649;
    struct s_143f599a0_317 *v650;
    struct s_143f599a0_318 *v653;
    struct s_143f599a0_319 *v654;
    struct s_143f599a0_320 *v657;
    struct s_143f599a0_321 *v658;
    struct s_143f599a0_323 *v662;
    struct s_143f599a0_324 *v664;
    struct s_143f599a0_326 *v666;
    struct s_143f599a0_330 *v671, *v673;
    struct s_143f599a0_332 *v675;
    struct s_1412b2e90_0 *v676;
    struct s_143f599a0_333 *v677;
    struct s_143f599a0_334 *v680;
    struct s_143f599a0_336 *v681;
    struct s_143f599a0_337 *v687;
    struct s_143f599a0_338 *v691;
    struct s_143f599a0_340 *v692;
    struct s_143f599a0_341 *v702;
    struct s_143f599a0_342 *v704;
    struct s_143f599a0_344 *v705;
    struct s_143f599a0_345 *v711;
    struct s_143f599a0_346 *v713;
    struct s_143f599a0_347 *v716;
    struct s_143f599a0_348 *v719;
    struct s_143f599a0_350 *v720;
    struct s_143f599a0_352 *v727;
    struct s_143f599a0_353 *v732;
    struct s_143f599a0_355 *v733;
    struct s_143f599a0_357 *v740;
    struct s_143f599a0_359 *v741;
    struct s_143f599a0_361 *v748;
    struct s_143f599a0_363 *v749;
    struct s_143f599a0_364 *v754;
    struct s_143f599a0_366 *v758;
    struct s_143f599a0_367 *v760;
    struct s_143f599a0_369 *v761;
    struct s_143f599a0_370 *v767;
    struct s_143f599a0_372 *v768;
    struct s_143f599a0_374 *v776;
    struct s_143f599a0_375 *v780;
    struct s_143f599a0_377 *v781;
    struct s_143f599a0_379 *v788;
    struct s_143f599a0_382 *v792;
    struct s_141d942e0_0 *v793;
    struct s_143f599a0_383 *v794;
    struct s_143f599a0_385 *v799;
    struct s_141d942e0_0 *v800;
    struct s_143f599a0_386 *v801;
    struct s_143f599a0_387 *v804;
    struct s_143f599a0_388 *v808;
    struct s_143f599a0_390 *v809;
    struct s_143f599a0_393 *v818;
    struct s_143f599a0_395 *v821;
    struct s_143f599a0_397 *v822;
    struct s_143f599a0_398 *v827;
    struct s_143f599a0_401 *v830;
    struct s_143f599a0_403 *v831;
    struct s_143f599a0_404 *v836;
    struct s_143f599a0_407 *v840;
    struct s_143f599a0_408 *v841, *v843;
    struct s_143f599a0_409 *v844;
    struct s_143f599a0_410 *v845, *v847;
    struct s_143f599a0_411 *v848;
    struct s_143f599a0_412 *v852;
    struct s_143f599a0_414 *v853;
    struct s_143f599a0_415 *v858;
    struct s_143f599a0_417 *v860;
    struct s_143f599a0_419 *v861;
    struct s_143f599a0_420 *v867;
    struct s_143f599a0_421 *v869;
    struct s_143f599a0_423 *v870;
    struct s_143f599a0_424 *v875;
    struct s_143f599a0_425 *v877;
    struct s_143f599a0_426 *v880;
    struct s_143f599a0_427 *v881;
    struct s_143f599a0_428 *v883;
    struct s_143f599a0_429 *v886;
    struct s_143f599a0_430 *v887;
    struct s_143f599a0_431 *v889;
    struct s_143f599a0_432 *v892;
    struct s_143f599a0_433 *v894;
    struct s_143f599a0_435 *v895;
    struct s_143f599a0_436 *v902;
    struct s_143f599a0_438 *v903;
    struct s_143f599a0_439 *v908;
    struct s_143f599a0_441 *v909;
    struct s_143f599a0_442 *v914;
    struct s_143f599a0_444 *v915;
    struct s_143f599a0_445 *v921;
    struct s_143f599a0_447 *v922;
    struct s_143f599a0_448 *v928;
    struct s_143f599a0_450 *v929;
    struct s_143f599a0_451 *v935;
    struct s_143f599a0_453 *v936;
    struct s_143f599a0_455 *v946;
    struct s_143f599a0_457 *v947;
    struct s_143f599a0_459 *v955, *v957;
    struct s_143f599a0_460 *v958;
    struct s_1412b2e90_0 *v959;
    struct s_143f599a0_461 *v960;
    struct s_143f599a0_463 *v964, *v966;
    struct s_143f599a0_464 *v967;
    struct s_143f599a0_466 *v968;
    struct s_143f599a0_467 *v973;
    struct s_143f599a0_469 *v974;
    struct s_143f599a0_470 *v979;
    struct s_143f599a0_471 *v983;
    struct s_143f599a0_473 *v984;
    struct s_143f599a0_475 *v991;
    struct s_143f599a0_477 *v992;
    struct s_143f599a0_478 *v997;
    struct s_143f599a0_480 *v998;
    struct s_143f599a0_481 *v1003;
    struct s_143f599a0_482 *v1005;
    struct s_143f599a0_484 *v1006;
    struct s_143f599a0_485 *v1011;
    struct s_143f599a0_486 *v1014;
    struct s_143f599a0_488 *v1015;
    struct s_143f599a0_489 *v1021;
    struct s_143f599a0_491 *v1022;
    struct s_143f599a0_492 *v1027;
    struct s_1412b2e90_0 *v1028;
    struct s_143f599a0_493 *v1029;
    struct s_1419ce2c0_0 *v1032;
    struct s_143f599a0_494 *v1036;
    struct s_143f599a0_495 *v1038;
    struct s_143f599a0_497 *v1039;
    struct s_143f599a0_498 *v1045;
    struct s_143f599a0_500 *v1046;
    struct s_143f599a0_501 *v1051;
    struct s_143f599a0_502 *v1053;
    struct s_143f599a0_504 *v1054;
    struct s_143f599a0_506 *v1060, *v1062;
    struct s_141c86590_16 *v1063;
    struct s_143f599a0_507 *v1064;
    struct s_143f599a0_509 *v1065;
    struct s_143f599a0_510 *v1070;
    struct s_143f599a0_512 *v1071;
    struct s_143f599a0_514 *v1078, *v1080;
    struct s_143f599a0_517 *v1087;
    struct s_143f599a0_519 *v1088;
    struct s_143f599a0_520 *v1094;
    struct s_143f599a0_522 *v1095;
    struct s_143f599a0_524 *v1102, *v1104;
    struct s_143f599a0_525 *v1106;
    struct s_143f599a0_526 *v1107, *v1109;
    struct s_143f599a0_528 *v1111, *v1113;
    struct s_143f599a0_530 *v1115, *v1117;
    struct s_143f599a0_531 *v1118;
    struct s_143f599a0_533 *v1119;
    struct s_143f599a0_535 *v1126, *v1128;
    struct s_143f599a0_536 *v1129;
    struct s_143f599a0_537 *v1130, *v1132;
    struct s_143f599a0_538 *v1133;
    struct s_142029870_0 *v1134;
    struct s_143f599a0_539 *v1135;
    struct s_143f599a0_540 *v1139;
    struct s_143f599a0_541 *v1141;
    struct s_142029870_0 *v1142;
    struct s_143f599a0_542 *v1143;
    struct s_143f599a0_543 *v1147;
    struct s_143f599a0_545 *v1148;
    struct s_143f599a0_546 *v1153;
    struct s_142029870_0 *v1154;
    struct s_143f599a0_547 *v1155;
    struct s_143f599a0_548 *v1158;
    struct s_143f599a0_550 *v1160;
    struct s_143f599a0_552 *v1161;
    struct s_143f599a0_553 *v1168;
    struct s_143f599a0_554 *v1169, *v1171;
    struct s_143f599a0_556 *v1173;
    struct s_143f599a0_558 *v1174;
    struct s_143f599a0_559 *v1181;
    struct s_143f599a0_561 *v1182;
    struct s_143f599a0_563 *v1189, *v1191;
    struct s_143f599a0_564 *v1192;
    struct s_143f599a0_565 *v1195;
    struct s_143f599a0_567 *v1196;
    struct s_143f599a0_569 *v1205;
    struct s_143f599a0_570 *v1206;
    struct s_1412b2e90_0 *v1207;
    struct s_143f599a0_571 *v1208;
    struct s_143f599a0_572 *v1211;
    struct s_1412b2e90_0 *v1212;
    struct s_143f599a0_573 *v1213;
    struct s_143f599a0_574 *v1216;
    struct s_143f599a0_575 *v1217;
    struct s_143f599a0_577 *v1223;
    struct s_143f599a0_579 *v1224;
    struct s_143f599a0_580 *v1230;
    struct s_1412b2e90_0 *v1231;
    struct s_143f599a0_581 *v1232;
    struct s_143f599a0_582 *v1235;
    struct s_1412b2e90_0 *v1236;
    struct s_143f599a0_583 *v1237;
    struct s_143f599a0_584 *v1240;
    struct s_143f599a0_585 *v1241;
    struct s_143f599a0_586 *v1244;
    struct s_143f599a0_588 *v1248;
    struct s_143f599a0_590 *v1252;
    struct s_143f599a0_592 *v1253;
    struct s_143f599a0_593 *v1258;
    struct s_143f599a0_596 *v1263, *v1265;
    struct s_143f599a0_598 *v1267, *v1269;
    struct s_143f599a0_601 *v1273, *v1275;
    struct s_143f599a0_602 *v1278;
    struct s_143f599a0_604 *v1279;
    struct s_143f599a0_607 *v1287, *v1289;
    struct s_143f599a0_608 *v1290;
    struct s_143f599a0_609 *v1291, *v1293;
    struct s_143f599a0_610 *v1294;
    struct s_143f599a0_611 *v1295, *v1297;
    struct s_141c86590_16 *v1298;
    struct s_143f599a0_612 *v1299;
    struct s_143f599a0_613 *v1300, *v1302;
    struct s_143f599a0_614 *v1304;
    struct s_143f599a0_616 *v1305;
    struct s_143f599a0_617 *v1313;
    struct s_143f599a0_619 *v1314;
    struct s_143f599a0_620 *v1322;
    struct s_143f599a0_622 *v1323;
    struct s_143f599a0_624 *v1331, *v1333;
    struct s_141c86590_16 *v1334;
    struct s_143f599a0_625 *v1337;
    struct s_143f599a0_627 *v1338;
    struct s_143f599a0_628 *v1346;
    struct s_143f599a0_630 *v1347;
    struct s_143f599a0_631 *v1355;
    struct s_143f599a0_633 *v1356;
    struct s_143f599a0_634 *v1363;
    struct s_143f599a0_636 *v1364;
    struct s_143f599a0_637 *v1372;
    struct s_143f599a0_638 *v1373, *v1375;
    struct s_143f599a0_639 *v1376;
    struct s_143f599a0_640 *v1377, *v1379;
    struct s_143f599a0_642 *v1381;
    struct s_143f599a0_644 *v1382;
    struct s_143f599a0_645 *v1389;
    struct s_143f599a0_646 *v1390, *v1392;
    struct s_141c86590_16 *v1393;
    struct s_143f599a0_647 *v1394;
    struct s_143f599a0_648 *v1395, *v1397;
    struct s_141c86590_16 *v1398;
    struct s_143f599a0_649 *v1399;
    struct s_143f599a0_651 *v1400;
    struct s_143f599a0_652 *v1407;
    struct s_143f599a0_653 *v1408, *v1410;
    struct s_141c86590_16 *v1411;
    struct s_143f599a0_654 *v1412;
    struct s_143f599a0_656 *v1413;
    struct s_143f599a0_657 *v1421;
    struct s_143f599a0_658 *v1422, *v1424;
    struct s_143f599a0_659 *v1425;
    struct s_143f599a0_661 *v1426;
    struct s_143f599a0_662 *v1433;
    struct s_143f599a0_663 *v1434, *v1436;
    struct s_141c86590_16 *v1437;
    struct s_143f599a0_664 *v1438;
    struct s_143f599a0_666 *v1439;
    struct s_143f599a0_667 *v1446;
    struct s_143f599a0_668 *v1447, *v1449;
    struct s_143f599a0_669 *v1451;
    struct s_143f599a0_671 *v1452;
    struct s_143f599a0_672 *v1459;
    struct s_143f599a0_674 *v1460;
    struct s_143f599a0_675 *v1468;
    struct s_143f599a0_677 *v1469;
    struct s_143f599a0_678 *v1477;
    struct s_143f599a0_680 *v1478;
    struct s_143f599a0_682 *v1487;
    struct s_143f599a0_684 *v1488;
    struct s_143f599a0_685 *v1495;
    struct s_143f599a0_687 *v1496;
    struct s_143f599a0_688 *v1503;
    struct s_143f599a0_690 *v1504;
    struct s_143f599a0_691 *v1512;
    struct s_143f599a0_693 *v1513;
    struct s_143f599a0_694 *v1519;
    struct s_143f599a0_696 *v1520;
    struct s_143f599a0_697 *v1527;
    struct s_143f599a0_699 *v1528;
    struct s_143f599a0_701 *v1538;
    struct s_143f599a0_703 *v1539;
    struct s_143f599a0_704 *v1549;
    struct s_143f599a0_706 *v1550;
    struct s_143f599a0_707 *v1558;
    struct s_143f599a0_709 *v1559;
    struct s_143f599a0_710 *v1565;
    struct s_143f599a0_712 *v1566;
    struct s_143f599a0_713 *v1568;
    struct s_143f599a0_715 *v1569;
    struct s_143f599a0_716 *v1576;
    struct s_143f599a0_718 *v1577;
    struct s_143f599a0_719 *v1583;
    struct s_143f599a0_721 *v1585;
    struct s_143f599a0_722 *v1587;
    struct s_143f599a0_724 *v1588;
    struct s_143f599a0_725 *v1595;
    struct s_143f599a0_727 *v1596;
    struct s_143f599a0_728 *v1603;
    struct s_143f599a0_730 *v1604;
    struct s_141c86590_16 *v1605;
    struct s_143f599a0_731 *v1608;
    struct s_143f599a0_733 *v1609;
    struct s_143f599a0_734 *v1618;
    struct s_143f599a0_736 *v1619;
    struct s_143f599a0_737 *v1627;
    struct s_143f599a0_739 *v1628;
    struct s_143f599a0_741 *v1635;
    struct s_1412b2e90_0 *v1636;
    struct s_143f599a0_742 *v1637;
    struct s_143f599a0_743 *v1640;
    struct s_143f599a0_744 *v1642;
    struct s_143f599a0_746 *v1643;
    struct s_141c86590_16 *v1650;
    struct s_143f599a0_747 *v1651;
    struct s_143f599a0_749 *v1652;
    struct s_143f599a0_751 *v1659;
    struct s_143f599a0_753 *v1660;
    struct s_141c86590_16 *v1665;
    struct s_143f599a0_754 *v1670;
    struct s_143f599a0_756 *v1671;
    struct s_143f599a0_757 *v1679;
    struct s_143f599a0_759 *v1680;
    struct s_143f599a0_760 *v1688;
    struct s_143f599a0_762 *v1689;
    struct s_143f599a0_764 *v1695;
    struct s_143f599a0_766 *v1696;
    struct s_141c86590_16 *v1703;
    struct s_143f599a0_767 *v1705;
    struct s_143f599a0_769 *v1706;
    struct s_143f599a0_771 *v1712;
    struct s_143f599a0_773 *v1715;
    struct s_143f599a0_775 *v1716;
    struct s_143f599a0_776 *v1724;
    struct s_143f599a0_778 *v1725;
    struct s_143f599a0_780 *v1734;
    struct s_143f599a0_782 *v1735;
    struct s_143f599a0_785 *v1745, *v1747;
    struct s_143f599a0_786 *v1748;
    struct s_143f599a0_788 *v1749;
    struct s_143f599a0_789 *v1756;
    struct s_143f599a0_791 *v1757;
    struct s_143f599a0_792 *v1765;
    struct s_143f599a0_794 *v1766;
    struct s_143f599a0_796 *v1774;
    struct s_143f599a0_798 *v1775;
    struct s_143f599a0_799 *v1782;
    struct s_143f599a0_801 *v1783;
    struct s_143f599a0_802 *v1790;
    struct s_143f599a0_804 *v1791;
    struct s_143f599a0_805 *v1796;
    struct s_1412b2e90_0 *v1797;
    struct s_143f599a0_806 *v1798;
    struct s_143f599a0_808 *v1802;
    struct s_143f599a0_809 *v1803;
    struct s_143f599a0_810 *v1806;
    struct s_143f599a0_812 *v1807;
    struct s_143f599a0_813 *v1814;
    struct s_143f599a0_815 *v1815;
    struct s_143f599a0_816 *v1821;
    struct s_141c86590_16 *v1824;
    struct s_143f599a0_818 *v1826;
    struct s_143f599a0_820 *v1827;
    struct s_143f599a0_821 *v1835;
    struct s_143f599a0_823 *v1836;
    struct s_143f599a0_824 *v1845;
    struct s_143f599a0_826 *v1846;
    struct s_143f599a0_828 *v1854;
    struct s_143f599a0_830 *v1855;
    struct s_143f599a0_831 *v1865;
    struct s_143f599a0_833 *v1866;
    struct s_143f599a0_834 *v1873;
    struct s_143f599a0_836 *v1874;
    struct s_143f599a0_837 *v1880;
    struct s_143f599a0_839 *v1881;
    struct s_143f599a0_841 *v1889;
    struct s_143f599a0_843 *v1890;
    struct s_143f599a0_845 *v1892, *v1894;
    struct s_143f599a0_846 *v1895;
    struct s_143f599a0_847 *v1897;
    struct s_143f599a0_849 *v1898;
    struct s_141c86590_16 *v1904;
    struct s_143f599a0_851 *v1906, *v1908;
    struct s_141c86590_16 *v1909;
    struct s_143f599a0_852 *v1912;
    struct s_143f599a0_854 *v1913;
    struct s_143f599a0_855 *v1921;
    struct s_143f599a0_856 *v1922, *v1924;
    struct s_143f599a0_857 *v1926;
    struct s_143f599a0_859 *v1927;
    struct s_143f599a0_861 *v1936, *v1938;
    struct s_143f599a0_862 *v1940;
    struct s_143f599a0_864 *v1941;
    struct s_143f599a0_865 *v1948;
    struct s_143f599a0_867 *v1949;
    struct s_143f599a0_868 *v1958;
    struct s_143f599a0_869 *v1959, *v1961;
    struct s_141c86590_16 *v1962;
    struct s_143f599a0_870 *v1965;
    struct s_143f599a0_872 *v1966;
    struct s_143f599a0_874 *v1975, *v1977;
    struct s_143f599a0_875 *v1979;
    struct s_143f599a0_877 *v1980;
    struct s_143f599a0_878 *v1987;
    struct s_143f599a0_880 *v1988;
    struct s_143f599a0_882 *v1997, *v1999;
    int64_t v2000;
    uint8_t local_9d1[73];
    uint8_t local_988[40];
    uint8_t local_960[16];
    uint8_t local_950[40];
    uint64_t local_928;
    uint8_t local_920[56];
    uint64_t local_8e8;
    uint8_t local_8e0[40];
    uint64_t local_8b8;
    uint64_t local_8b0;
    uint64_t local_8a8;
    uint64_t local_8a0;
    uint64_t local_898;
    uint64_t local_890;
    uint64_t local_888;
    uint8_t local_880[32];
    uint8_t local_860[32];
    uint8_t local_840[32];
    uint8_t local_820[32];
    uint8_t local_800[32];
    uint8_t local_7e0[32];
    uint8_t local_7c0[32];
    uint8_t local_7a0[32];
    uint8_t local_780[32];
    uint8_t local_760[32];
    uint8_t local_740[32];
    uint8_t local_720[32];
    uint8_t local_700[32];
    uint8_t local_6e0[32];
    uint8_t local_6c0[32];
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

    *(uint64_u *)&local_988[32] = a4;
    *(uint64_u *)&local_9d1[49] = a3;
    *(uint64_u *)&local_960[8] = a2;
    v1 = (struct s_1419ce2c0_0 *)sub_14588a7a0(((struct s_140141730_0 *)(this)));
    *(ptr_u *)local_60 = local_950;
    *(ptr_u *)local_950 = this;
    *(ptr_u *)&local_60[8] = (void *)sub_143f69cd0;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v2 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0xb64269f, 0);
    sub_141c864b0();
    v3 = this->f0x3c_32;
    v4 = (void *)this->f0x40_64;
    *(ptr_u *)&local_9d1[17] = v2;
    v5 = *(uint64_u *)(((char *)(v4)) + ((uint64_t)(v3 - 1) << 3)) + 216;
    *(uint32_u *)v5 = *(uint32_u *)v5 | 0x400;
    this->f0x5a8_64 = (uint64_t)this;
    this->f0x5b0_64 = (uint64_t)v2;
    v6 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    *(ptr_u *)&local_9d1[1] = ((char *)((void *)this)) + 60;
    sub_143f69db0(((struct s_14179e3c0_0 *)(sub_145ddd560(v6))));
    sub_141c864b0();
    sub_1412ec470(241);
    sub_1412ec180(241, 0, 0);
    v7 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v8 = ((char *)((void *)v7)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v8)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v7->f0x160_64)), ((struct class_1461fd800 *)(v8)));
    v7->f0x197_8 = 1;
    v7->f0x195_8 = 0;
    sub_143f69dc0(this, 100);
    v9 = ((struct s_14003d350_40 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v9->f0x110_32 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v9)), 1);
    v10 = this->f0x2ac_32;
    v11 = (void *)this->f0x2b0_64;
    *(ptr_u *)&local_9d1[25] = v1;
    sub_145ddd5e0(v1, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)(v10 - 1) << 3)))), 1);
    v12 = this->f0x3c_32 - 1;
    v13 = ((struct s_143f599a0_35 *)(*(ptr_u *)(this->f0x40_64 + (v12 << 3))));
    v14 = (struct s_143f599a0_37 *)sub_144f2e340(((void *)(*(uint64_u *)(v13->f0x80_64 + 32))), v13->f0x88_32);
    v15 = v14->f0xf08_16;
    v16 = (void *)v14->f0xf00_64;
    if (v15 != v14->f0xf0a_16) {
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
        v19 = *(ptr_u *)&local_9d1[1];
        v14->f0xf0a_16 = v15 + 4;
        v14->f0xf00_64 = (uint64_t)v18;
        v17 = v14->f0xf08_16;
        v12 = *(uint32_u *)v19 - 1;
    }
    v20 = *(uint64_u *)&local_9d1[17];
    v14->f0xf08_16 = v17 + 1;
    *(uint64_u *)(((char *)(v18)) + ((uint64_t)(uint16_t)v17 << 3)) = v20;
    v13->f0xf6_8 = 1;
    v21 = ((struct s_140141810_42 *)(*(ptr_u *)(this->f0x40_64 + (v12 << 3))));
    v21->f0xd8_32 = v21->f0xd8_32 | 0x400;
    *(ptr_u *)&local_988[24] = v21;
    sub_143f69df0(((struct s_141f128f0_407 *)(sub_145b5e7e0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(459);
    sub_1412ec180(459, 0, 0);
    *(uint64_u *)&local_920[32] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    sub_143f69dc0(this, 182);
    v22 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v23 = ((char *)((void *)v22)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v23)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v22->f0x160_64)), ((struct class_1461fd800 *)(v23)));
    v22->f0x197_8 = 1;
    v22->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_143f69e00(((struct s_141f128f0_407 *)(sub_145b5e7e0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(459);
    sub_1412ec180(459, 0, 0);
    *(uint64_u *)&local_988[8] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    sub_143f69dc0(this, 181);
    v24 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v25 = ((char *)((void *)v24)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v25)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v24->f0x160_64)), ((struct class_1461fd800 *)(v25)));
    v24->f0x197_8 = 1;
    v24->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_143f69e10(((struct s_14179e3c0_0 *)(sub_145ddd560(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(241);
    sub_1412ec180(241, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 500);
    v26 = ((struct s_14003d350_40 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v26->f0x110_32 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v26)), 1);
    sub_145ddd5e0(((struct s_14016e410_0 *)(*(uint64_u *)&local_9d1[25])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v27 = this->f0x3c_32 - 1;
    v28 = ((struct s_143f599a0_44 *)(*(ptr_u *)(this->f0x40_64 + (v27 << 3))));
    v29 = (struct s_143f599a0_46 *)sub_144f2e340(((void *)(*(uint64_u *)(v28->f0x80_64 + 32))), v28->f0x88_32);
    v30 = v29->f0xf08_16;
    v31 = (void *)v29->f0xf00_64;
    if (v30 != v29->f0xf0a_16) {
        v32 = v30;
        v33 = v31;
    } else {
        v33 = (void *)sub_144d9c140(8, ((uint64_t)v30 << 3) + 32);
        if (v30 != 0) {
            memcpy(v33, v31, (uint32_t)v30 << 3);
        }
        if (v31 != NULL) {
            sub_144d9c130(((uint64_t)(v31)));
        }
        v34 = *(ptr_u *)&local_9d1[1];
        v29->f0xf0a_16 = v30 + 4;
        v29->f0xf00_64 = (uint64_t)v33;
        v32 = v29->f0xf08_16;
        v27 = *(uint32_u *)v34 - 1;
    }
    *(ptr_u *)&local_9d1[9] = ((char *)((void *)this)) + 64;
    v29->f0xf08_16 = v32 + 1;
    v35 = *(uint64_u *)&local_988[24];
    *(uint64_u *)(((char *)(v33)) + ((uint64_t)(uint16_t)v32 << 3)) = v35;
    v28->f0xf6_8 = 1;
    v36 = *(uint64_u *)(this->f0x40_64 + (v27 << 3)) + 216;
    *(uint32_u *)v36 = *(uint32_u *)v36 | 0x400;
    sub_143f69e20(((struct s_14179e3c0_0 *)(sub_145ddd560(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(241);
    sub_1412ec180(241, 0, 0);
    v37 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v38 = ((char *)((void *)v37)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v38)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v37->f0x160_64)), ((struct class_1461fd800 *)(v38)));
    v37->f0x197_8 = 1;
    v37->f0x195_8 = 0;
    sub_143f69dc0(this, 101);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v39 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_9d1[25]));
    v40 = ((struct s_140140f80_34 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v40->f0x119_8 = 0;
    sub_145ddd5e0(v39, ((struct s_1419ce2c0_1 *)(v40)), 1);
    v41 = ((struct s_140141810_42 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v41->f0xd8_32 = v41->f0xd8_32 | 0x400;
    sub_143f69e30(((struct s_14179e3c0_0 *)(sub_145ddd560(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(241);
    sub_1412ec180(241, 0, 0);
    v42 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v43 = ((char *)((void *)v42)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v43)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v42->f0x160_64)), ((struct class_1461fd800 *)(v43)));
    v42->f0x197_8 = 1;
    v42->f0x195_8 = 0;
    sub_143f69dc0(this, 102);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    sub_145ddd5e0(v39, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 0);
    v44 = ((struct s_140141810_42 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v44->f0xd8_32 = v44->f0xd8_32 | 0x400;
    v45 = *(uint64_u *)&local_9d1[17];
    sub_1401467d0(((void *)(this->f0xb8_64)), ((void *)(v45)), v41);
    sub_1401467d0(((void *)(this->f0xb8_64)), ((void *)(v35)), v41);
    sub_1401467d0(((void *)(this->f0xb8_64)), ((void *)(v45)), v44);
    sub_1401467d0(((void *)(this->f0xb8_64)), ((void *)(v35)), v44);
    *(ptr_u *)local_80 = local_950;
    *(ptr_u *)&local_80[8] = (void *)sub_143f69e40;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_141c86590(local_80, 0xe53367e, 0);
    v46 = *(uint64_u *)&local_960[8];
    v47 = *(ptr_u *)&local_9d1[9];
    v48 = this->f0x3c_32;
    *(ptr_u *)&local_9d1[41] = v44;
    if (v46 == 0) {
        v49 = v48;
    } else {
        v50 = ((struct s_143f599a0_53 *)(*(ptr_u *)(*(uint64_u *)v47 + ((uint64_t)(v48 - 1) << 3))));
        v51 = (struct s_143f599a0_55 *)sub_144f2e340(((void *)(*(uint64_u *)(v50->f0x80_64 + 32))), v50->f0x88_32);
        v52 = v51->f0xf08_16;
        v53 = (void *)v51->f0xf00_64;
        if (v52 != v51->f0xf0a_16) {
            v54 = v52;
            v55 = v53;
            v49 = v48;
        } else {
            v55 = (void *)sub_144d9c140(8, ((uint64_t)v52 << 3) + 32);
            if (v52 != 0) {
                memcpy(v55, v53, (uint32_t)v52 << 3);
            }
            if (v53 != NULL) {
                sub_144d9c130(((uint64_t)(v53)));
            }
            v56 = *(ptr_u *)&local_9d1[1];
            v51->f0xf0a_16 = v52 + 4;
            v51->f0xf00_64 = (uint64_t)v55;
            v54 = v51->f0xf08_16;
            v49 = *(uint32_u *)v56;
        }
        v57 = *(uint64_u *)&local_960[8];
        v51->f0xf08_16 = v54 + 1;
        *(uint64_u *)(((char *)(v55)) + ((uint64_t)(uint16_t)v54 << 3)) = v57;
        v50->f0xf6_8 = 1;
    }
    v58 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(uint32_t)(v49 - 1) << 3)) + 216;
    *(uint32_u *)v58 = *(uint32_u *)v58 | 0x4000;
    this->f0x724_32 = v49;
    *(uint64_u *)&local_950[32] = ((uint64_u)(sub_141d07dd0(((struct s_140141730_0 *)(this)), 0x48a067d)));
    *(ptr_u *)local_a0 = local_950;
    *(ptr_u *)&local_a0[8] = (void *)sub_143f69e70;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_920[48] = ((uint64_u)(sub_141c86590(local_a0, 0xaa6f72e2, 0)));
    sub_141c864b0();
    v59 = this->f0x3c_32 - 1;
    v60 = ((struct s_143f599a0_57 *)(*(ptr_u *)(this->f0x40_64 + (v59 << 3))));
    v61 = (struct s_143f599a0_59 *)sub_144f2e340(((void *)(*(uint64_u *)(v60->f0x80_64 + 32))), v60->f0x88_32);
    v62 = v61->f0xf08_16;
    v63 = (void *)v61->f0xf00_64;
    if (v62 != v61->f0xf0a_16) {
        v64 = v62;
        v65 = v63;
    } else {
        v65 = (void *)sub_144d9c140(8, ((uint64_t)v62 << 3) + 32);
        if (v62 != 0) {
            memcpy(v65, v63, (uint32_t)v62 << 3);
        }
        if (v63 != NULL) {
            sub_144d9c130(((uint64_t)(v63)));
        }
        v66 = *(ptr_u *)&local_9d1[1];
        v61->f0xf0a_16 = v62 + 4;
        v61->f0xf00_64 = (uint64_t)v65;
        v64 = v61->f0xf08_16;
        v59 = *(uint32_u *)v66 - 1;
    }
    v67 = *(uint64_u *)&local_988[24];
    v61->f0xf08_16 = v64 + 1;
    *(uint64_u *)(((char *)(v65)) + ((uint64_t)(uint16_t)v64 << 3)) = v67;
    v68 = *(ptr_u *)&local_9d1[9];
    v60->f0xf6_8 = 1;
    v69 = ((struct s_143f599a0_60 *)(*(ptr_u *)(*(uint64_u *)v68 + (v59 << 3))));
    v70 = (struct s_143f599a0_62 *)sub_144f2e340(((void *)(*(uint64_u *)(v69->f0x80_64 + 32))), v69->f0x88_32);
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
        v75 = *(ptr_u *)&local_9d1[1];
        v70->f0xf0a_16 = v71 + 4;
        v70->f0xf00_64 = (uint64_t)v74;
        v73 = v70->f0xf08_16;
        v59 = *(uint32_u *)v75 - 1;
    }
    v76 = *(ptr_u *)&local_9d1[9];
    v70->f0xf08_16 = v73 + 1;
    *(ptr_u *)(((char *)(v74)) + ((uint64_t)(uint16_t)v73 << 3)) = v41;
    v69->f0xf6_8 = 1;
    v77 = ((struct s_143f599a0_63 *)(*(ptr_u *)(*(uint64_u *)v76 + (v59 << 3))));
    v78 = (struct s_143f599a0_65 *)sub_144f2e340(((void *)(*(uint64_u *)(v77->f0x80_64 + 32))), v77->f0x88_32);
    v79 = v78->f0xf08_16;
    v80 = (void *)v78->f0xf00_64;
    if (v79 != v78->f0xf0a_16) {
        v81 = v79;
        v82 = v80;
        v83 = *(ptr_u *)&local_9d1[1];
    } else {
        v82 = (void *)sub_144d9c140(8, ((uint64_t)v79 << 3) + 32);
        v83 = *(ptr_u *)&local_9d1[1];
        if (v79 != 0) {
            memcpy(v82, v80, (uint32_t)v79 << 3);
        }
        if (v80 != NULL) {
            sub_144d9c130(((uint64_t)(v80)));
        }
        v78->f0xf0a_16 = v79 + 4;
        v78->f0xf00_64 = (uint64_t)v82;
        v81 = v78->f0xf08_16;
        v59 = *(uint32_u *)v83 - 1;
    }
    v84 = *(uint64_u *)&local_9d1[41];
    v78->f0xf08_16 = v81 + 1;
    *(uint64_u *)(((char *)(v82)) + ((uint64_t)(uint16_t)v81 << 3)) = v84;
    v85 = *(ptr_u *)&local_9d1[9];
    v77->f0xf6_8 = 1;
    v86 = ((struct s_143f599a0_66 *)(*(ptr_u *)(*(uint64_u *)v85 + (v59 << 3))));
    v87 = (struct s_143f599a0_68 *)sub_144f2e340(((void *)(*(uint64_u *)(v86->f0x80_64 + 32))), v86->f0x88_32);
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
        if (v89 != NULL) {
            sub_144d9c130(((uint64_t)(v89)));
        }
        v87->f0xf0a_16 = v88 + 4;
        v87->f0xf00_64 = (uint64_t)v91;
        v90 = v87->f0xf08_16;
        v59 = *(uint32_u *)v83 - 1;
    }
    v92 = *(uint64_u *)&local_9d1[17];
    v87->f0xf08_16 = v90 + 1;
    *(uint64_u *)(((char *)(v91)) + ((uint64_t)(uint16_t)v90 << 3)) = v92;
    v93 = *(ptr_u *)&local_9d1[9];
    v86->f0xf6_8 = 1;
    v94 = ((struct s_143f599a0_69 *)(*(ptr_u *)(*(uint64_u *)v93 + (v59 << 3))));
    v95 = (struct s_143f599a0_71 *)sub_144f2e340(((void *)(*(uint64_u *)(v94->f0x80_64 + 32))), v94->f0x88_32);
    v96 = v95->f0xf08_16;
    v97 = (void *)v95->f0xf00_64;
    if (__builtin_expect(!!(v96 != v95->f0xf0a_16), 1)) {
        v98 = v96;
        v99 = v97;
    } else {
        v99 = (void *)sub_144d9c140(8, ((uint64_t)v96 << 3) + 32);
        if (v96 != 0) {
            memcpy(v99, v97, (uint32_t)v96 << 3);
        }
        if (v97 != NULL) {
            sub_144d9c130(((uint64_t)(v97)));
        }
        v95->f0xf0a_16 = v96 + 4;
        v95->f0xf00_64 = (uint64_t)v99;
        v98 = v95->f0xf08_16;
        v83 = *(ptr_u *)&local_9d1[1];
    }
    v100 = *(uint64_u *)&local_988[32];
    v101 = *(uint64_u *)&local_950[32];
    v95->f0xf08_16 = v98 + 1;
    *(uint64_u *)(((char *)(v99)) + ((uint64_t)(uint16_t)v98 << 3)) = v101;
    v94->f0xf6_8 = 1;
    if (v100 != 0) {
        v102 = ((struct s_143f599a0_72 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v83 - 1) << 3))));
        v103 = (struct s_143f599a0_74 *)sub_144f2e340(((void *)(*(uint64_u *)(v102->f0x80_64 + 32))), v102->f0x88_32);
        v104 = v103->f0xf08_16;
        v105 = (void *)v103->f0xf00_64;
        if (v104 != v103->f0xf0a_16) {
            v106 = v104;
            v107 = v105;
        } else {
            v107 = (void *)sub_144d9c140(8, ((uint64_t)v104 << 3) + 32);
            if (v104 != 0) {
                memcpy(v107, v105, (uint32_t)v104 << 3);
            }
            if (v105 != NULL) {
                sub_144d9c130(((uint64_t)(v105)));
            }
            v103->f0xf0a_16 = v104 + 4;
            v103->f0xf00_64 = (uint64_t)v107;
            v106 = v103->f0xf08_16;
            v83 = *(ptr_u *)&local_9d1[1];
        }
        v108 = *(uint64_u *)&local_988[32];
        v103->f0xf08_16 = v106 + 1;
        *(uint64_u *)(((char *)(v107)) + ((uint64_t)(uint16_t)v106 << 3)) = v108;
        v102->f0xf6_8 = 1;
    }
    *(ptr_u *)local_c0 = local_950;
    *(ptr_u *)&local_c0[8] = (void *)sub_143f69e90;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v109 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0x9da57e83, 0);
    v110 = *(uint64_u *)&local_9d1[49];
    v111 = *(uint32_u *)v83;
    *(ptr_u *)&local_988[24] = v109;
    if (v110 == 0) {
        v112 = v111;
    } else {
        v113 = ((struct s_143f599a0_75 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(v111 - 1) << 3))));
        v114 = (struct s_143f599a0_77 *)sub_144f2e340(((void *)(*(uint64_u *)(v113->f0x80_64 + 32))), v113->f0x88_32);
        v115 = v114->f0xf08_16;
        v116 = (void *)v114->f0xf00_64;
        if (__builtin_expect(!!(v115 != v114->f0xf0a_16), 0)) {
            v117 = v115;
            v118 = v116;
            v112 = v111;
        } else {
            v118 = (void *)sub_144d9c140(8, ((uint64_t)v115 << 3) + 32);
            if (v115 != 0) {
                memcpy(v118, v116, (uint32_t)v115 << 3);
            }
            if (v116 != NULL) {
                sub_144d9c130(((uint64_t)(v116)));
            }
            v114->f0xf0a_16 = v115 + 4;
            v83 = *(ptr_u *)&local_9d1[1];
            v114->f0xf00_64 = (uint64_t)v118;
            v117 = v114->f0xf08_16;
            v112 = *(uint32_u *)v83;
        }
        v119 = *(uint64_u *)&local_9d1[49];
        v114->f0xf08_16 = v117 + 1;
        *(uint64_u *)(((char *)(v118)) + ((uint64_t)(uint16_t)v117 << 3)) = v119;
        v113->f0xf6_8 = 1;
    }
    v120 = ((struct s_143f599a0_78 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(v112 - 1) << 3))));
    v121 = (struct s_143f599a0_80 *)sub_144f2e340(((void *)(*(uint64_u *)(v120->f0x80_64 + 32))), v120->f0x88_32);
    v122 = v121->f0xf08_16;
    v123 = (void *)v121->f0xf00_64;
    if (__builtin_expect(!!(v122 != v121->f0xf0a_16), 0)) {
        v124 = v122;
        v125 = v123;
    } else {
        v125 = (void *)sub_144d9c140(8, ((uint64_t)v122 << 3) + 32);
        if (v122 != 0) {
            memcpy(v125, v123, (uint32_t)v122 << 3);
        }
        if (v123 != NULL) {
            sub_144d9c130(((uint64_t)(v123)));
        }
        v121->f0xf0a_16 = v122 + 4;
        v121->f0xf00_64 = (uint64_t)v125;
        v124 = v121->f0xf08_16;
        v83 = *(ptr_u *)&local_9d1[1];
    }
    v126 = *(uint64_u *)&local_920[48];
    v121->f0xf08_16 = v124 + 1;
    *(uint64_u *)(((char *)(v125)) + ((uint64_t)(uint16_t)v124 << 3)) = v126;
    v120->f0xf6_8 = 1;
    sub_141c864b0();
    v127 = *(ptr_u *)&local_9d1[9];
    v128 = *(uint64_u *)(*(uint64_u *)v127 + ((uint64_t)(*(uint32_u *)v83 - 1) << 3)) + 216;
    *(uint32_u *)v128 = *(uint32_u *)v128 | 0x4000;
    *(ptr_u *)local_e0 = local_950;
    *(ptr_u *)&local_e0[8] = (void *)sub_1420a4ba0;
    *(ptr_u *)&local_e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    sub_141c86590(local_e0, 0x2e7d08c9, 0);
    v129 = ((struct s_143f599a0_82 *)(*(ptr_u *)(*(uint64_u *)v127 + ((uint64_t)(*(uint32_u *)v83 - 1) << 3))));
    v130 = (struct s_143f599a0_84 *)sub_144f2e340(((void *)(*(uint64_u *)(v129->f0x80_64 + 32))), v129->f0x88_32);
    v131 = v130->f0xf08_16;
    v132 = (void *)v130->f0xf00_64;
    if (__builtin_expect(!!(v131 != v130->f0xf0a_16), 0)) {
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
    }
    v135 = *(uint64_u *)&local_988[24];
    v130->f0xf08_16 = v133 + 1;
    *(uint64_u *)(((char *)(v134)) + ((uint64_t)(uint16_t)v133 << 3)) = v135;
    v129->f0xf6_8 = 1;
    sub_141c864b0();
    v136 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v136 = *(uint32_u *)v136 | 0x4000;
    sub_143f69ed0(((struct s_14179e3c0_0 *)(sub_145d9a950(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(244);
    sub_1412ec180(244, 1, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v137 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v138 = ((char *)((void *)v137)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v138)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v137->f0x160_64)), ((struct class_1461fd800 *)(v138)));
    v137->f0x197_8 = 1;
    v137->f0x195_8 = 0;
    sub_145ddd610(((struct s_14016e410_0 *)(*(uint64_u *)&local_9d1[25])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))));
    sub_143f69dc0(this, 113);
    v139 = this->f0x3c_32 - 1;
    v140 = ((struct s_143f599a0_87 *)(*(ptr_u *)(this->f0x40_64 + (v139 << 3))));
    v141 = (struct s_143f599a0_89 *)sub_144f2e340(((void *)(*(uint64_u *)(v140->f0x80_64 + 32))), v140->f0x88_32);
    v142 = v141->f0xf08_16;
    v143 = (void *)v141->f0xf00_64;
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
        v146 = *(ptr_u *)&local_9d1[1];
        v141->f0xf0a_16 = v142 + 4;
        v141->f0xf00_64 = (uint64_t)v145;
        v144 = v141->f0xf08_16;
        v139 = *(uint32_u *)v146 - 1;
    }
    v147 = *(uint64_u *)&local_988[24];
    *(ptr_u *)&local_8e0[32] = v140;
    v141->f0xf08_16 = v144 + 1;
    *(uint64_u *)(((char *)(v145)) + ((uint64_t)(uint16_t)v144 << 3)) = v147;
    v140->f0xf6_8 = 1;
    v148 = ((struct s_143f599a0_90 *)(*(ptr_u *)(this->f0x40_64 + (v139 << 3))));
    v149 = (struct s_143f599a0_92 *)sub_144f2e340(((void *)(*(uint64_u *)(v148->f0x80_64 + 32))), v148->f0x88_32);
    v149->f0xf28_16 = 0;
    v149->f0xf2c_8 = 2;
    v148->f0xd8_8 = v148->f0xd8_8 & 0xbf;
    sub_143f69ee0(((struct s_141f128f0_407 *)(sub_145bc0da0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(215);
    sub_1412ec180(215, 0, 0);
    v150 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v150 = *(uint32_u *)v150 | 0x400;
    sub_143d6a980();
    *(uint64_u *)local_950 = 0;
    sub_144a6ca20(local_950);
    local_888 = 0;
    sub_143d49000(&local_888);
    v151 = local_888;
    v152 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_9d1[25]));
    local_890 = 0;
    local_8a0 = 0;
    sub_143d26770(v151, &local_890, v152, &local_8a0);
    v153 = local_890;
    *(uint64_u *)local_920 = 0;
    sub_143d14d00(v153, local_920);
    *(uint64_u *)&local_8e0[24] = sub_143d542b0(*(uint64_u *)local_920);
    sub_143c89d70();
    local_8a8 = 0;
    sub_143cc92c0(&local_8a8);
    sub_143f69ef0(((struct s_141f128f0_407 *)(sub_145bc4000(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(306);
    sub_1412ec180(306, 0, 0);
    v154 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v155 = ((char *)((void *)v154)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v155)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v154->f0x160_64)), ((struct class_1461fd800 *)(v155)));
    v154->f0x197_8 = 1;
    v154->f0x195_8 = 0;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 500);
    sub_143f69dc0(this, 253);
    sub_143f69f00(((struct s_141f128f0_407 *)(sub_142096f80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 0, 0);
    v156 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_920[40] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v157 = ((struct s_141f128f0_952 *)(*(ptr_u *)(((char *)(v156)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v158 = ((char *)((void *)v157)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v158)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v157->f0x160_64)), ((struct class_1461fd800 *)(v158)));
    v157->f0x197_8 = 1;
    v157->f0x195_8 = 0;
    sub_143f69dc0(this, 218);
    v159 = this->f0x3c_32;
    if (*(uint64_u *)&local_9d1[49] == 0) {
        v160 = v159;
    } else {
        v161 = ((struct s_143f599a0_96 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(v159 - 1) << 3))));
        v162 = (struct s_143f599a0_98 *)sub_144f2e340(((void *)(*(uint64_u *)(v161->f0x80_64 + 32))), v161->f0x88_32);
        v163 = v162->f0xf08_16;
        v164 = (void *)v162->f0xf00_64;
        if (__builtin_expect(!!(v163 != v162->f0xf0a_16), 0)) {
            v165 = v163;
            v166 = v164;
            v160 = v159;
        } else {
            v166 = (void *)sub_144d9c140(8, ((uint64_t)v163 << 3) + 32);
            if (v163 != 0) {
                memcpy(v166, v164, (uint32_t)v163 << 3);
            }
            if (v164 != NULL) {
                sub_144d9c130(((uint64_t)(v164)));
            }
            v167 = *(ptr_u *)&local_9d1[1];
            v162->f0xf0a_16 = v163 + 4;
            v162->f0xf00_64 = (uint64_t)v166;
            v165 = v162->f0xf08_16;
            v160 = *(uint32_u *)v167;
        }
        v168 = *(uint64_u *)&local_9d1[49];
        v162->f0xf08_16 = v165 + 1;
        *(uint64_u *)(((char *)(v166)) + ((uint64_t)(uint16_t)v165 << 3)) = v168;
        v161->f0xf6_8 = 1;
    }
    v169 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(v160 - 1) << 3)) + 216;
    *(uint32_u *)v169 = *(uint32_u *)v169 | 0x400;
    sub_143f69f10(((struct s_141f128f0_407 *)(sub_142096f80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 0, 0);
    v170 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v171 = ((char *)((void *)v170)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v171)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v170->f0x160_64)), ((struct class_1461fd800 *)(v171)));
    v170->f0x197_8 = 1;
    v170->f0x195_8 = 0;
    sub_143f69dc0(this, 223);
    sub_143f69f20(((struct s_141f128f0_407 *)(sub_142096f80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 0, 0);
    v172 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v173 = ((char *)((void *)v172)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v173)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v172->f0x160_64)), ((struct class_1461fd800 *)(v173)));
    v172->f0x197_8 = 1;
    v172->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_143f69dc0(this, 226);
    v174 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v174 = *(uint32_u *)v174 | 0x400;
    *(ptr_u *)local_100 = local_8e0;
    *(ptr_u *)&local_100[8] = (void *)sub_143f69f30;
    *(ptr_u *)&local_100[16] = (void *)sub_140004380;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    sub_141c86590(local_100, 0xd8f40d4, 0);
    v175 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    sub_141c864b0();
    sub_1412ec180(88, 0, 1);
    v176 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v176 = *(uint32_u *)v176 | 0x400;
    *(ptr_u *)local_120 = local_8e0;
    *(ptr_u *)&local_120[8] = (void *)sub_143f69f50;
    *(ptr_u *)&local_120[16] = (void *)sub_140004380;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    sub_141c86590(local_120, 0xa7c2a3d5, 0);
    v177 = *(ptr_u *)&local_9d1[1];
    v178 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v179 = ((struct s_1401457e0_40 *)(*(ptr_u *)v178));
    if (v179 != NULL) {
        v180 = v179->f0x60_64;
        if (v180 != 0) {
            ((fn_t)v180)(((uint64_t)v179 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v179, 104);
    }
    v181 = (struct s_143f599a0_106 *)sub_144f97130(104);
    if (v181 != NULL) {
        v181->f0x50_64 = (uint64_t)sub_143f69f70;
        v181->f0x58_64 = (uint64_t)sub_145955790;
        v181->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v178 = v181;
    *(uint64_u *)&local_9d1[41] = v175;
    if (v175 != 0) {
        v182 = ((struct s_143f599a0_107 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v177 - 1) << 3))));
        v183 = (struct s_143f599a0_109 *)sub_144f2e340(((void *)(*(uint64_u *)(v182->f0x80_64 + 32))), v182->f0x88_32);
        v184 = v183->f0xf08_16;
        v185 = (void *)v183->f0xf00_64;
        if (__builtin_expect(!!(v184 != v183->f0xf0a_16), 0)) {
            v186 = v184;
            v187 = v185;
        } else {
            v187 = (void *)sub_144d9c140(8, ((uint64_t)v184 << 3) + 32);
            if (v184 != 0) {
                memcpy(v187, v185, (uint32_t)v184 << 3);
            }
            if (v185 != NULL) {
                sub_144d9c130(((uint64_t)(v185)));
            }
            v183->f0xf0a_16 = v184 + 4;
            v183->f0xf00_64 = (uint64_t)v187;
            v186 = v183->f0xf08_16;
            v177 = *(ptr_u *)&local_9d1[1];
        }
        v188 = *(uint64_u *)&local_9d1[41];
        v183->f0xf08_16 = v186 + 1;
        *(uint64_u *)(((char *)(v187)) + ((uint64_t)(uint16_t)v186 << 3)) = v188;
        v182->f0xf6_8 = 1;
    }
    sub_143f69f90();
    sub_141c864b0();
    sub_1412ec470(18);
    sub_1412ec180(18, 0, 0);
    v189 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_9d1[33] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(((char *)(v189)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 500);
    *(ptr_u *)local_140 = local_8e0;
    *(ptr_u *)&local_140[8] = (void *)sub_143f69fa0;
    *(ptr_u *)&local_140[16] = (void *)sub_140004380;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    *(uint64_u *)&local_950[16] = ((uint64_u)(sub_141c86590(local_140, 0x674a171c, 0)));
    sub_141c864b0();
    *(ptr_u *)local_160 = local_8e0;
    *(ptr_u *)&local_160[8] = (void *)sub_143f69fb0;
    *(ptr_u *)&local_160[16] = (void *)sub_140004380;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    *(uint64_u *)&local_9d1[17] = ((uint64_u)(sub_141c86590(local_160, 0xed129f1c, 0)));
    sub_141c864b0();
    sub_143f69fc0(((struct s_141f128f0_407 *)(sub_145bc4bf0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(222);
    sub_1412ec180(222, 0, 0);
    v190 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_9d1[65] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v191 = ((struct s_141f128f0_952 *)(*(ptr_u *)(((char *)(v190)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v192 = ((char *)((void *)v191)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v192)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v191->f0x160_64)), ((struct class_1461fd800 *)(v192)));
    v191->f0x197_8 = 1;
    v191->f0x195_8 = 0;
    v193 = ((struct s_140c99400_33 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v193->f0x196_8 = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(v193)), 50);
    sub_143f69dc0(this, 81);
    v194 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v194 = *(uint32_u *)v194 | 0x400;
    sub_143f69fd0(((struct s_141f128f0_407 *)(sub_145bc4bf0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(222);
    sub_1412ec180(222, 0, 0);
    v195 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_9d1[57] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v196 = ((struct s_141f128f0_952 *)(*(ptr_u *)(((char *)(v195)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v197 = ((char *)((void *)v196)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v197)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v196->f0x160_64)), ((struct class_1461fd800 *)(v197)));
    v196->f0x197_8 = 1;
    v196->f0x195_8 = 0;
    sub_143f69dc0(this, 75);
    sub_143f69fe0(((struct s_141f128f0_407 *)(sub_145bc4bf0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(222);
    sub_1412ec180(222, 0, 0);
    v198 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_950[24] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v199 = ((struct s_141f128f0_952 *)(*(ptr_u *)(((char *)(v198)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v200 = ((char *)((void *)v199)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v200)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v199->f0x160_64)), ((struct class_1461fd800 *)(v200)));
    v199->f0x197_8 = 1;
    v199->f0x195_8 = 0;
    sub_1412ec510(((struct s_1412ec510_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))));
    v201 = ((struct s_140140f80_34 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v202 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_9d1[25]));
    v201->f0x119_8 = 0;
    sub_145ddd640(v202, ((struct s_1419ce2c0_1 *)(v201)));
    v203 = ((struct s_143f599a0_116 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v204 = (struct s_143f599a0_118 *)sub_144f2e340(((void *)(*(uint64_u *)(v203->f0x80_64 + 32))), v203->f0x88_32);
    v205 = v204->f0xf08_16;
    v206 = (void *)v204->f0xf00_64;
    if (v205 != v204->f0xf0a_16) {
        v207 = v205;
        v208 = v206;
    } else {
        v208 = (void *)sub_144d9c140(8, ((uint64_t)v205 << 3) + 32);
        if (v205 != 0) {
            memcpy(v208, v206, (uint32_t)v205 << 3);
        }
        if (v206 != NULL) {
            sub_144d9c130(((uint64_t)(v206)));
        }
        v204->f0xf0a_16 = v205 + 4;
        v204->f0xf00_64 = (uint64_t)v208;
        v207 = v204->f0xf08_16;
        v177 = *(ptr_u *)&local_9d1[1];
    }
    v209 = *(uint64_u *)&local_9d1[17];
    v204->f0xf08_16 = v207 + 1;
    *(uint64_u *)(((char *)(v208)) + ((uint64_t)(uint16_t)v207 << 3)) = v209;
    v203->f0xf6_8 = 1;
    sub_143f69dc0(this, 77);
    sub_143f69ff0(((struct s_141f128f0_407 *)(sub_145bc4bf0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(222);
    sub_1412ec180(222, 0, 0);
    v210 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_988[16] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v211 = ((struct s_141f128f0_952 *)(*(ptr_u *)(((char *)(v210)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v212 = ((char *)((void *)v211)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v212)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v211->f0x160_64)), ((struct class_1461fd800 *)(v212)));
    v211->f0x197_8 = 1;
    v211->f0x195_8 = 0;
    v213 = ((struct s_140c99400_33 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v213->f0x196_8 = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(v213)), 250);
    v214 = *(ptr_u *)&local_9d1[9];
    if (*(uint64_u *)&local_950[24] != 0) {
        v215 = ((struct s_143f599a0_121 *)(*(ptr_u *)(*(uint64_u *)v214 + ((uint64_t)(*(uint32_u *)v177 - 1) << 3))));
        v216 = (struct s_143f599a0_123 *)sub_144f2e340(((void *)(*(uint64_u *)(v215->f0x80_64 + 32))), v215->f0x88_32);
        v217 = v216->f0xf08_16;
        v218 = (void *)v216->f0xf00_64;
        if (v217 != v216->f0xf0a_16) {
            v219 = v217;
            v220 = v218;
        } else {
            v220 = (void *)sub_144d9c140(8, ((uint64_t)v217 << 3) + 32);
            if (v217 != 0) {
                memcpy(v220, v218, (uint32_t)v217 << 3);
            }
            if (v218 != NULL) {
                sub_144d9c130(((uint64_t)(v218)));
            }
            v216->f0xf0a_16 = v217 + 4;
            v216->f0xf00_64 = (uint64_t)v220;
            v219 = v216->f0xf08_16;
        }
        v221 = *(uint64_u *)&local_950[24];
        v216->f0xf08_16 = v219 + 1;
        *(uint64_u *)(((char *)(v220)) + ((uint64_t)(uint16_t)v219 << 3)) = v221;
        v215->f0xf6_8 = 1;
    }
    sub_143f69dc0(this, 76);
    v222 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v222 = *(uint32_u *)v222 | 0x400;
    sub_143f6a000(((struct s_141f128f0_407 *)(sub_145bc4bf0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(222);
    sub_1412ec180(222, 0, 0);
    v223 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v224 = ((char *)((void *)v223)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v224)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v223->f0x160_64)), ((struct class_1461fd800 *)(v224)));
    v223->f0x197_8 = 1;
    v223->f0x195_8 = 0;
    v225 = ((struct s_140c99400_33 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v225->f0x196_8 = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(v225)), 250);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    sub_143f69dc0(this, 79);
    v226 = this->f0x3c_32;
    v227 = (void *)this->f0x40_64;
    v228 = ((struct s_143f599a0_127 *)(*(ptr_u *)(((char *)(v227)) + ((uint64_t)(v226 - 1) << 3))));
    if (*(uint64_u *)&local_9d1[33] == 0) {
        v229 = v226;
    } else {
        v230 = (struct s_143f599a0_129 *)sub_144f2e340(((void *)(*(uint64_u *)(v228->f0x80_64 + 32))), v228->f0x88_32);
        v231 = v230->f0xf08_16;
        v232 = (void *)v230->f0xf00_64;
        if (v231 != v230->f0xf0a_16) {
            v233 = v231;
            v234 = v232;
            v229 = v226;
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
            v229 = *(uint32_u *)v177;
        }
        v235 = *(uint64_u *)&local_9d1[33];
        v230->f0xf08_16 = v233 + 1;
        *(uint64_u *)(((char *)(v234)) + ((uint64_t)(uint16_t)v233 << 3)) = v235;
        v236 = *(ptr_u *)&local_9d1[9];
        v228->f0xf6_8 = 1;
        v227 = *(ptr_u *)v236;
    }
    v237 = *(uint64_u *)&local_9d1[41];
    *(ptr_u *)&local_9d1[33] = v228;
    if (v237 != 0) {
        v238 = ((struct s_143f599a0_130 *)(*(ptr_u *)(((char *)(v227)) + ((uint64_t)(uint32_t)(v229 - 1) << 3))));
        v239 = (struct s_143f599a0_132 *)sub_144f2e340(((void *)(*(uint64_u *)(v238->f0x80_64 + 32))), v238->f0x88_32);
        v240 = v239->f0xf08_16;
        v241 = (void *)v239->f0xf00_64;
        if (v240 != v239->f0xf0a_16) {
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
            v229 = *(uint32_u *)v177;
        }
        v244 = *(uint64_u *)&local_9d1[41];
        v239->f0xf08_16 = v242 + 1;
        *(uint64_u *)(((char *)(v243)) + ((uint64_t)(uint16_t)v242 << 3)) = v244;
        v245 = *(ptr_u *)&local_9d1[9];
        v238->f0xf6_8 = 1;
        v227 = *(ptr_u *)v245;
    }
    if (*(uint64_u *)&local_9d1[65] != 0) {
        v246 = ((struct s_143f599a0_133 *)(*(ptr_u *)(((char *)(v227)) + ((uint64_t)(uint32_t)(v229 - 1) << 3))));
        v247 = (struct s_143f599a0_135 *)sub_144f2e340(((void *)(*(uint64_u *)(v246->f0x80_64 + 32))), v246->f0x88_32);
        v248 = v247->f0xf08_16;
        v249 = (void *)v247->f0xf00_64;
        if (v248 != v247->f0xf0a_16) {
            v250 = v248;
            v251 = v249;
        } else {
            v251 = (void *)sub_144d9c140(8, ((uint64_t)v248 << 3) + 32);
            if (v248 != 0) {
                memcpy(v251, v249, (uint32_t)v248 << 3);
            }
            if (v249 != NULL) {
                sub_144d9c130(((uint64_t)(v249)));
            }
            v247->f0xf0a_16 = v248 + 4;
            v247->f0xf00_64 = (uint64_t)v251;
            v250 = v247->f0xf08_16;
            v229 = *(uint32_u *)v177;
        }
        v252 = *(uint64_u *)&local_9d1[65];
        v247->f0xf08_16 = v250 + 1;
        *(uint64_u *)(((char *)(v251)) + ((uint64_t)(uint16_t)v250 << 3)) = v252;
        v253 = *(ptr_u *)&local_9d1[9];
        v246->f0xf6_8 = 1;
        v227 = *(ptr_u *)v253;
    }
    if (*(uint64_u *)&local_988[16] != 0) {
        v254 = ((struct s_143f599a0_136 *)(*(ptr_u *)(((char *)(v227)) + ((uint64_t)(uint32_t)(v229 - 1) << 3))));
        v255 = (struct s_143f599a0_138 *)sub_144f2e340(((void *)(*(uint64_u *)(v254->f0x80_64 + 32))), v254->f0x88_32);
        v256 = v255->f0xf08_16;
        v257 = (void *)v255->f0xf00_64;
        if (v256 != v255->f0xf0a_16) {
            v258 = v256;
            v259 = v257;
        } else {
            v259 = (void *)sub_144d9c140(8, ((uint64_t)v256 << 3) + 32);
            if (v256 != 0) {
                memcpy(v259, v257, (uint32_t)v256 << 3);
            }
            if (v257 != NULL) {
                sub_144d9c130(((uint64_t)(v257)));
            }
            v255->f0xf0a_16 = v256 + 4;
            v255->f0xf00_64 = (uint64_t)v259;
            v258 = v255->f0xf08_16;
            v229 = *(uint32_u *)v177;
        }
        v260 = *(uint64_u *)&local_988[16];
        v255->f0xf08_16 = v258 + 1;
        *(uint64_u *)(((char *)(v259)) + ((uint64_t)(uint16_t)v258 << 3)) = v260;
        v261 = *(ptr_u *)&local_9d1[9];
        v254->f0xf6_8 = 1;
        v227 = *(ptr_u *)v261;
    }
    if (*(uint64_u *)&local_9d1[57] != 0) {
        v262 = ((struct s_143f599a0_139 *)(*(ptr_u *)(((char *)(v227)) + ((uint64_t)(uint32_t)(v229 - 1) << 3))));
        v263 = (struct s_143f599a0_141 *)sub_144f2e340(((void *)(*(uint64_u *)(v262->f0x80_64 + 32))), v262->f0x88_32);
        v264 = v263->f0xf08_16;
        v265 = (void *)v263->f0xf00_64;
        if (v264 != v263->f0xf0a_16) {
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
            v229 = *(uint32_u *)v177;
        }
        v268 = *(uint64_u *)&local_9d1[57];
        v263->f0xf08_16 = v266 + 1;
        *(uint64_u *)(((char *)(v267)) + ((uint64_t)(uint16_t)v266 << 3)) = v268;
        v269 = *(ptr_u *)&local_9d1[9];
        v262->f0xf6_8 = 1;
        v227 = *(ptr_u *)v269;
    }
    v270 = (uint32_t)v229 - 1;
    v271 = ((struct s_143f599a0_142 *)(*(ptr_u *)(((char *)(v227)) + (v270 << 3))));
    v272 = (struct s_143f599a0_144 *)sub_144f2e340(((void *)(*(uint64_u *)(v271->f0x80_64 + 32))), v271->f0x88_32);
    v273 = v272->f0xf08_16;
    v274 = (void *)v272->f0xf00_64;
    if (v273 != v272->f0xf0a_16) {
        v275 = v273;
        v276 = v274;
    } else {
        v276 = (void *)sub_144d9c140(8, ((uint64_t)v273 << 3) + 32);
        if (v273 != 0) {
            memcpy(v276, v274, (uint32_t)v273 << 3);
        }
        if (v274 != NULL) {
            sub_144d9c130(((uint64_t)(v274)));
        }
        v272->f0xf0a_16 = v273 + 4;
        v272->f0xf00_64 = (uint64_t)v276;
        v275 = v272->f0xf08_16;
        v270 = *(uint32_u *)v177 - 1;
    }
    v277 = *(uint64_u *)&local_9d1[17];
    v272->f0xf08_16 = v275 + 1;
    *(uint64_u *)(((char *)(v276)) + ((uint64_t)(uint16_t)v275 << 3)) = v277;
    v278 = *(ptr_u *)&local_9d1[9];
    v271->f0xf6_8 = 1;
    v279 = ((struct s_143f599a0_145 *)(*(ptr_u *)(*(uint64_u *)v278 + (v270 << 3))));
    v280 = (struct s_143f599a0_147 *)sub_144f2e340(((void *)(*(uint64_u *)(v279->f0x80_64 + 32))), v279->f0x88_32);
    v281 = v280->f0xf08_16;
    v282 = (void *)v280->f0xf00_64;
    if (v281 != v280->f0xf0a_16) {
        v283 = v281;
        v284 = v282;
    } else {
        v284 = (void *)sub_144d9c140(8, ((uint64_t)v281 << 3) + 32);
        if (v281 != 0) {
            memcpy(v284, v282, (uint32_t)v281 << 3);
        }
        if (v282 != NULL) {
            sub_144d9c130(((uint64_t)(v282)));
        }
        v280->f0xf0a_16 = v281 + 4;
        v280->f0xf00_64 = (uint64_t)v284;
        v283 = v280->f0xf08_16;
    }
    v285 = *(uint64_u *)&local_950[16];
    v286 = *(uint64_u *)&local_9d1[33];
    v280->f0xf08_16 = v283 + 1;
    *(uint64_u *)(((char *)(v284)) + ((uint64_t)(uint16_t)v283 << 3)) = v285;
    v279->f0xf6_8 = 1;
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(88, 0, 1);
    v287 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v287 = *(uint32_u *)v287 | 0x400;
    sub_143f6a010(((struct s_141f128f0_407 *)(sub_145bc4bf0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(222);
    sub_1412ec180(222, 0, 0);
    v288 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v289 = ((char *)((void *)v288)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v289)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v288->f0x160_64)), ((struct class_1461fd800 *)(v289)));
    v288->f0x197_8 = 1;
    v288->f0x195_8 = 0;
    v290 = ((struct s_140c99400_33 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v290->f0x196_8 = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(v290)), 250);
    *(uint32_u *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 272) = 16;
    sub_143f69dc0(this, 78);
    v291 = ((struct s_143f599a0_152 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    if (__builtin_expect(!!(v286 != 0), 1)) {
        v292 = (struct s_143f599a0_154 *)sub_144f2e340(((void *)(*(uint64_u *)(v291->f0x80_64 + 32))), v291->f0x88_32);
        v293 = v292->f0xf08_16;
        v294 = (void *)v292->f0xf00_64;
        if (__builtin_expect(!!(v293 != v292->f0xf0a_16), 0)) {
            v295 = v293;
            v296 = v294;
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
        }
        v297 = *(ptr_u *)&local_9d1[33];
        v292->f0xf08_16 = v295 + 1;
        *(ptr_u *)(((char *)(v296)) + ((uint64_t)(uint16_t)v295 << 3)) = v297;
        v291->f0xf6_8 = 1;
    }
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(88, 0, 1);
    v298 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v298 = *(uint32_u *)v298 | 0x400;
    sub_143f6a020(((struct s_141f128f0_407 *)(sub_145bc4bf0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(222);
    sub_1412ec180(222, 0, 0);
    v299 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v300 = ((char *)((void *)v299)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v300)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v299->f0x160_64)), ((struct class_1461fd800 *)(v300)));
    v299->f0x197_8 = 1;
    v299->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_143f69dc0(this, 80);
    v301 = this->f0x3c_32 - 1;
    v302 = ((struct s_1401457e0_32 *)(*(ptr_u *)(this->f0x40_64 + (v301 << 3))));
    *(ptr_u *)&local_9d1[65] = v302;
    v303 = v291 == NULL;
    if (!v303) {
        v304 = ((struct s_143f599a0_159 *)(*(ptr_u *)&local_9d1[65]));
        v305 = (struct s_143f599a0_161 *)sub_144f2e340(((void *)(*(uint64_u *)(v304->f0x80_64 + 32))), v304->f0x88_32);
        v306 = v305->f0xf08_16;
        v307 = (void *)v305->f0xf00_64;
        if (v306 != v305->f0xf0a_16) {
            v308 = v306;
            v309 = v307;
        } else {
            v309 = (void *)sub_144d9c140(8, ((uint64_t)v306 << 3) + 32);
            if (v306 != 0) {
                memcpy(v309, v307, (uint32_t)v306 << 3);
            }
            if (v307 != NULL) {
                sub_144d9c130(((uint64_t)(v307)));
            }
            v310 = *(ptr_u *)&local_9d1[1];
            v305->f0xf0a_16 = v306 + 4;
            v305->f0xf00_64 = (uint64_t)v309;
            v308 = v305->f0xf08_16;
            v301 = *(uint32_u *)v310 - 1;
        }
        v311 = ((struct s_141f45850_1510 *)(*(ptr_u *)&local_9d1[65]));
        v312 = *(ptr_u *)&local_9d1[9];
        v305->f0xf08_16 = v308 + 1;
        *(ptr_u *)(((char *)(v309)) + ((uint64_t)(uint16_t)v308 << 3)) = v291;
        v311->f0xf6_8 = 1;
        v302 = ((struct s_1401457e0_32 *)(*(ptr_u *)(*(uint64_u *)v312 + (v301 << 3))));
    }
    v302->f0xd9_8 = v302->f0xd9_8 | 4;
    sub_145b7f780(v291);
    sub_143f6a030(((struct s_141f128f0_407 *)(sub_145ddd670(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(279);
    sub_1412ec180(279, 0, 0);
    v313 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v314 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v315 = (struct s_143f599a0_164 *)sub_145b1fca0(v314, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v314)) + 2232)));
    v316 = v313->f0x98_32;
    v313->f0x98_32 = v316 + 1;
    v317 = ((char *)((void *)v313)) + ((int64_t)v316 << 4);
    *(ptr_u *)(((char *)(v317)) + 80) = v315;
    *(ptr_u *)(((char *)(v317)) + 72) = (void *)sub_143f6a040;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v315->f0x18_64)), ((struct class_1461fd800 *)(v313)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v315)) + 40)), ((struct class_1461fd800 *)(v313)));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v318 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_9d1[25]));
    sub_145ddd710(v318, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v319 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v320 = ((char *)((void *)v319)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v320)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v319->f0x160_64)), ((struct class_1461fd800 *)(v320)));
    v319->f0x197_8 = 1;
    v319->f0x195_8 = 0;
    sub_143f69dc0(this, 187);
    v321 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v321 = *(uint32_u *)v321 | 0x400;
    sub_143f6a0c0(((struct s_141f128f0_407 *)(sub_145ddd670(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(279);
    sub_1412ec180(279, 0, 0);
    v322 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v323 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v324 = (struct s_143f599a0_168 *)sub_145b1fca0(v323, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v323)) + 2152)));
    v325 = v322->f0x98_32;
    v322->f0x98_32 = v325 + 1;
    v326 = ((char *)((void *)v322)) + ((int64_t)v325 << 4);
    *(ptr_u *)(((char *)(v326)) + 80) = v324;
    *(ptr_u *)(((char *)(v326)) + 72) = (void *)sub_143f6a040;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v324->f0x18_64)), ((struct class_1461fd800 *)(v322)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v324)) + 40)), ((struct class_1461fd800 *)(v322)));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 200);
    sub_145ddd710(v318, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v327 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v328 = ((char *)((void *)v327)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v328)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v327->f0x160_64)), ((struct class_1461fd800 *)(v328)));
    v327->f0x197_8 = 1;
    v327->f0x195_8 = 0;
    sub_143f69dc0(this, 188);
    v329 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v329 = *(uint32_u *)v329 | 0x400;
    sub_143f6a0d0(((struct s_141f128f0_407 *)(sub_145ddd670(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(279);
    sub_1412ec180(279, 1, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    sub_145ddd710(v318, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 200);
    v330 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v331 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v332 = (struct s_143f599a0_172 *)sub_145b1fca0(v331, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v331)) + 2232)));
    v333 = v330->f0x98_32;
    v330->f0x98_32 = v333 + 1;
    v334 = ((char *)((void *)v330)) + ((int64_t)v333 << 4);
    *(ptr_u *)(((char *)(v334)) + 80) = v332;
    *(ptr_u *)(((char *)(v334)) + 72) = (void *)sub_143f6a040;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v332->f0x18_64)), ((struct class_1461fd800 *)(v330)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v332)) + 40)), ((struct class_1461fd800 *)(v330)));
    v335 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v336 = ((char *)((void *)v335)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v336)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v335->f0x160_64)), ((struct class_1461fd800 *)(v336)));
    v335->f0x197_8 = 1;
    v335->f0x195_8 = 0;
    sub_143f69dc0(this, 186);
    v337 = this->f0x3c_32;
    if (v303) {
        v338 = v337;
    } else {
        v339 = ((struct s_143f599a0_174 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(v337 - 1) << 3))));
        v340 = (struct s_143f599a0_176 *)sub_144f2e340(((void *)(*(uint64_u *)(v339->f0x80_64 + 32))), v339->f0x88_32);
        v341 = v340->f0xf08_16;
        v342 = (void *)v340->f0xf00_64;
        if (__builtin_expect(!!(v341 != v340->f0xf0a_16), 0)) {
            v343 = v341;
            v344 = v342;
            v338 = v337;
        } else {
            v344 = (void *)sub_144d9c140(8, ((uint64_t)v341 << 3) + 32);
            if (v341 != 0) {
                memcpy(v344, v342, (uint32_t)v341 << 3);
            }
            if (v342 != NULL) {
                sub_144d9c130(((uint64_t)(v342)));
            }
            v345 = *(ptr_u *)&local_9d1[1];
            v340->f0xf0a_16 = v341 + 4;
            v340->f0xf00_64 = (uint64_t)v344;
            v343 = v340->f0xf08_16;
            v338 = *(uint32_u *)v345;
        }
        v340->f0xf08_16 = v343 + 1;
        *(ptr_u *)(((char *)(v344)) + ((uint64_t)(uint16_t)v343 << 3)) = v291;
        v339->f0xf6_8 = 1;
    }
    v346 = *(ptr_u *)&local_9d1[9];
    v347 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_9d1[25]));
    v348 = *(uint64_u *)(*(uint64_u *)v346 + ((uint64_t)(v338 - 1) << 3)) + 216;
    *(uint32_u *)v348 = *(uint32_u *)v348 | 0x400;
    *(uint64_u *)local_8e0 = 0;
    local_8b0 = 0;
    sub_143c8e9c0(local_8e0, &local_8b0, v347);
    *(ptr_u *)local_180 = &local_8e8;
    *(ptr_u *)&local_180[8] = (void *)sub_140004870;
    *(ptr_u *)&local_180[16] = (void *)sub_140004380;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    sub_141c86590(local_180, 0x2a75955d, 0);
    v349 = *(ptr_u *)&local_9d1[1];
    v350 = ((struct s_143f599a0_178 *)(*(ptr_u *)(*(uint64_u *)v346 + ((uint64_t)(*(uint32_u *)v349 - 1) << 3))));
    v350->f0xd8_32 = v350->f0xd8_32 | 0x8000;
    v351 = (struct s_143f599a0_179 *)v350->f0xe8_64;
    if (v351 != NULL) {
        v352 = v351->f0x60_64;
        if (v352 != 0) {
            ((fn_t)v352)(((uint64_t)v351 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v351, 104);
    }
    v353 = (struct s_143f599a0_179 *)sub_144f97130(104);
    if (v353 != NULL) {
        v353->f0x50_64 = (uint64_t)sub_140004810;
        v353->f0x58_64 = (uint64_t)sub_140004380;
        v353->f0x60_64 = (uint64_t)sub_140004380;
    }
    v350->f0xe8_64 = (uint64_t)v353;
    v354 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v354 = *(uint32_u *)v354 | 0x400;
    sub_143f6a0e0(((struct s_141f128f0_407 *)(sub_145bc4d00(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(247);
    sub_1412ec180(247, 0, 0);
    v355 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v356 = ((char *)((void *)v355)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v356)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v355->f0x160_64)), ((struct class_1461fd800 *)(v356)));
    v355->f0x197_8 = 1;
    v355->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_143f69dc0(this, 144);
    v357 = *(uint64_u *)local_8e0;
    *(uint64_u *)&local_9d1[17] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    if (v357 != 0) {
        v358 = ((struct s_143f599a0_183 *)(*(ptr_u *)&local_9d1[17]));
        v359 = (struct s_143f599a0_185 *)sub_144f2e340(((void *)(*(uint64_u *)(v358->f0x80_64 + 32))), v358->f0x88_32);
        v360 = v359->f0xf08_16;
        v361 = (void *)v359->f0xf00_64;
        if (__builtin_expect(!!(v360 != v359->f0xf0a_16), 0)) {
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
            v349 = *(ptr_u *)&local_9d1[1];
        }
        v364 = ((struct s_141f45850_1510 *)(*(ptr_u *)&local_9d1[17]));
        v359->f0xf08_16 = v362 + 1;
        *(uint64_u *)(((char *)(v363)) + ((uint64_t)(uint16_t)v362 << 3)) = v357;
        v364->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_960[8] != 0) {
        v365 = ((struct s_143f599a0_187 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v349 - 1) << 3))));
        v366 = (struct s_143f599a0_189 *)sub_144f2e340(((void *)(*(uint64_u *)(v365->f0x80_64 + 32))), v365->f0x88_32);
        v367 = v366->f0xf08_16;
        v368 = (void *)v366->f0xf00_64;
        if (__builtin_expect(!!(v367 != v366->f0xf0a_16), 0)) {
            v369 = v367;
            v370 = v368;
        } else {
            v370 = (void *)sub_144d9c140(8, ((uint64_t)v367 << 3) + 32);
            if (v367 != 0) {
                memcpy(v370, v368, (uint32_t)v367 << 3);
            }
            if (v368 != NULL) {
                sub_144d9c130(((uint64_t)(v368)));
            }
            v366->f0xf0a_16 = v367 + 4;
            v366->f0xf00_64 = (uint64_t)v370;
            v369 = v366->f0xf08_16;
        }
        v371 = *(uint64_u *)&local_960[8];
        v366->f0xf08_16 = v369 + 1;
        *(uint64_u *)(((char *)(v370)) + ((uint64_t)(uint16_t)v369 << 3)) = v371;
        v365->f0xf6_8 = 1;
    }
    *(uint32_u *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 272) = 1;
    sub_143f6a0f0(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 1, 0);
    v372 = ((struct s_140141810_42 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v372->f0xd8_32 = v372->f0xd8_32 | 0x400;
    sub_143f6a100(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 1, 0);
    v373 = this->f0x3c_32 - 1;
    v374 = ((struct s_143f599a0_192 *)(*(ptr_u *)(this->f0x40_64 + (v373 << 3))));
    v375 = (struct s_143f599a0_194 *)sub_144f2e340(((void *)(*(uint64_u *)(v374->f0x80_64 + 32))), v374->f0x88_32);
    v376 = v375->f0xf08_16;
    v377 = (void *)v375->f0xf00_64;
    if (v376 != v375->f0xf0a_16) {
        v378 = v376;
        v379 = v377;
        v380 = *(ptr_u *)&local_9d1[1];
    } else {
        v379 = (void *)sub_144d9c140(8, ((uint64_t)v376 << 3) + 32);
        if (v376 != 0) {
            memcpy(v379, v377, (uint32_t)v376 << 3);
        }
        if (v377 != NULL) {
            sub_144d9c130(((uint64_t)(v377)));
        }
        v380 = *(ptr_u *)&local_9d1[1];
        v375->f0xf0a_16 = v376 + 4;
        v375->f0xf00_64 = (uint64_t)v379;
        v378 = v375->f0xf08_16;
        v373 = *(uint32_u *)v380 - 1;
    }
    v375->f0xf08_16 = v378 + 1;
    v381 = *(ptr_u *)&local_9d1[9];
    *(ptr_u *)(((char *)(v379)) + ((uint64_t)(uint16_t)v378 << 3)) = v372;
    v374->f0xf6_8 = 1;
    v382 = *(uint64_u *)(*(uint64_u *)v381 + (v373 << 3)) + 216;
    *(uint32_u *)v382 = *(uint32_u *)v382 | 0x400;
    sub_143f6a110(((struct s_141f128f0_407 *)(sub_145b5e910(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(458);
    sub_1412ec180(458, 0, 0);
    v383 = *(uint32_u *)v380 - 1;
    v384 = ((struct s_143f599a0_196 *)(*(ptr_u *)(*(uint64_u *)v381 + (v383 << 3))));
    v385 = (struct s_143f599a0_198 *)sub_144f2e340(((void *)(*(uint64_u *)(v384->f0x80_64 + 32))), v384->f0x88_32);
    v386 = v385->f0xf08_16;
    v387 = (void *)v385->f0xf00_64;
    if (v386 != v385->f0xf0a_16) {
        v388 = v386;
        v389 = v387;
        v390 = *(ptr_u *)&local_9d1[1];
    } else {
        v389 = (void *)sub_144d9c140(8, ((uint64_t)v386 << 3) + 32);
        if (v386 != 0) {
            memcpy(v389, v387, (uint32_t)v386 << 3);
        }
        if (v387 != NULL) {
            sub_144d9c130(((uint64_t)(v387)));
        }
        v390 = *(ptr_u *)&local_9d1[1];
        v385->f0xf0a_16 = v386 + 4;
        v385->f0xf00_64 = (uint64_t)v389;
        v388 = v385->f0xf08_16;
        v383 = *(uint32_u *)v390 - 1;
    }
    v385->f0xf08_16 = v388 + 1;
    v391 = *(ptr_u *)&local_9d1[9];
    *(ptr_u *)(((char *)(v389)) + ((uint64_t)(uint16_t)v388 << 3)) = v374;
    v384->f0xf6_8 = 1;
    v392 = *(uint64_u *)(*(uint64_u *)v391 + (v383 << 3)) + 216;
    *(uint32_u *)v392 = *(uint32_u *)v392 | 0x400;
    *(ptr_u *)local_1a0 = &local_8e8;
    *(ptr_u *)&local_1a0[8] = (void *)sub_143f6a120;
    *(ptr_u *)&local_1a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_9d1[57] = ((uint64_u)(sub_141c86590(local_1a0, 0x4ca9c5e, 0)));
    v393 = ((struct s_143f599a0_200 *)(*(ptr_u *)(*(uint64_u *)v391 + ((uint64_t)(*(uint32_u *)v390 - 1) << 3))));
    v394 = (struct s_143f599a0_202 *)sub_144f2e340(((void *)(*(uint64_u *)(v393->f0x80_64 + 32))), v393->f0x88_32);
    v395 = v394->f0xf08_16;
    v396 = (void *)v394->f0xf00_64;
    if (__builtin_expect(!!(v395 != v394->f0xf0a_16), 0)) {
        v397 = v395;
        v398 = v396;
    } else {
        v398 = (void *)sub_144d9c140(8, ((uint64_t)v395 << 3) + 32);
        if (v395 != 0) {
            memcpy(v398, v396, (uint32_t)v395 << 3);
        }
        if (v396 != NULL) {
            sub_144d9c130(((uint64_t)(v396)));
        }
        v394->f0xf0a_16 = v395 + 4;
        v394->f0xf00_64 = (uint64_t)v398;
        v397 = v394->f0xf08_16;
    }
    v394->f0xf08_16 = v397 + 1;
    *(ptr_u *)(((char *)(v398)) + ((uint64_t)(uint16_t)v397 << 3)) = v384;
    v393->f0xf6_8 = 1;
    sub_141c864b0();
    v399 = *(ptr_u *)&local_9d1[1];
    v400 = ((struct s_143f599a0_203 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v399 - 1) << 3))));
    v400->f0xd8_32 = v400->f0xd8_32 | 0x400;
    v401 = (struct s_143f599a0_204 *)v400->f0xe8_64;
    if (v401 != NULL) {
        v402 = v401->f0x60_64;
        if (v402 != 0) {
            ((fn_t)v402)(((uint64_t)v401 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v401, 104);
    }
    v403 = (struct s_143f599a0_204 *)sub_144f97130(104);
    if (v403 != NULL) {
        v403->f0x50_64 = (uint64_t)sub_143f6a140;
        v403->f0x58_64 = (uint64_t)sub_140004380;
        v403->f0x60_64 = (uint64_t)sub_140004380;
    }
    v404 = *(uint64_u *)&local_9d1[57];
    v400->f0xe8_64 = (uint64_t)v403;
    local_8e8 = 0;
    local_898 = 0;
    sub_143af9fe0(this, v404, &local_8e8, &local_898);
    sub_1440bc330(this, local_8e8);
    sub_143f6a160(((struct s_141f128f0_407 *)(sub_145b5e7e0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(459);
    sub_1412ec180(459, 0, 0);
    v405 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v406 = ((char *)((void *)v405)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v406)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v405->f0x160_64)), ((struct class_1461fd800 *)(v406)));
    v405->f0x197_8 = 1;
    v405->f0x195_8 = 0;
    v407 = local_898;
    if (v407 != 0) {
        v408 = ((struct s_143f599a0_206 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v399 - 1) << 3))));
        v409 = (struct s_143f599a0_208 *)sub_144f2e340(((void *)(*(uint64_u *)(v408->f0x80_64 + 32))), v408->f0x88_32);
        v410 = v409->f0xf08_16;
        v411 = (void *)v409->f0xf00_64;
        if (__builtin_expect(!!(v410 != v409->f0xf0a_16), 0)) {
            v412 = v410;
            v413 = v411;
        } else {
            v413 = (void *)sub_144d9c140(8, ((uint64_t)v410 << 3) + 32);
            if (v410 != 0) {
                memcpy(v413, v411, (uint32_t)v410 << 3);
            }
            if (v411 != NULL) {
                sub_144d9c130(((uint64_t)(v411)));
            }
            v409->f0xf0a_16 = v410 + 4;
            v409->f0xf00_64 = (uint64_t)v413;
            v412 = v409->f0xf08_16;
        }
        v409->f0xf08_16 = v412 + 1;
        *(uint64_u *)(((char *)(v413)) + ((uint64_t)(uint16_t)v412 << 3)) = v407;
        v408->f0xf6_8 = 1;
    }
    sub_143f69dc0(this, 250);
    *(ptr_u *)local_1c0 = &local_928;
    *(ptr_u *)&local_1c0[8] = (void *)sub_143f6a170;
    *(ptr_u *)&local_1c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    sub_141c86590(local_1c0, 0xdf7a929, 0);
    sub_141c864b0();
    sub_143f6a180(((struct s_141f128f0_407 *)(sub_145bc4d00(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(247);
    sub_1412ec180(247, 0, 0);
    v414 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_950[16] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(((char *)(v414)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v415 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v416 = ((char *)((void *)v415)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v416)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v415->f0x160_64)), ((struct class_1461fd800 *)(v416)));
    v415->f0x197_8 = 1;
    v415->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 406) = 1;
    sub_143f69dc0(this, 142);
    v417 = this->f0x3c_32;
    if (*(uint64_u *)&local_9d1[49] != 0) {
        v418 = *(ptr_u *)&local_9d1[9];
        v419 = ((struct s_143f599a0_211 *)(*(ptr_u *)(*(uint64_u *)v418 + ((uint64_t)(v417 - 1) << 3))));
        v420 = (struct s_143f599a0_213 *)sub_144f2e340(((void *)(*(uint64_u *)(v419->f0x80_64 + 32))), v419->f0x88_32);
        v421 = v420->f0xf08_16;
        v422 = (void *)v420->f0xf00_64;
        if (__builtin_expect(!!(v421 != v420->f0xf0a_16), 0)) {
            v423 = v421;
            v424 = v422;
            v425 = v417;
        } else {
            v424 = (void *)sub_144d9c140(8, ((uint64_t)v421 << 3) + 32);
            if (v421 != 0) {
                memcpy(v424, v422, (uint32_t)v421 << 3);
            }
            if (v422 != NULL) {
                sub_144d9c130(((uint64_t)(v422)));
            }
            v426 = *(ptr_u *)&local_9d1[1];
            v420->f0xf0a_16 = v421 + 4;
            v420->f0xf00_64 = (uint64_t)v424;
            v423 = v420->f0xf08_16;
            v418 = *(ptr_u *)&local_9d1[9];
            v425 = *(uint32_u *)v426;
        }
        v427 = *(uint64_u *)&local_9d1[49];
        v420->f0xf08_16 = v423 + 1;
        *(uint64_u *)(((char *)(v424)) + ((uint64_t)(uint16_t)v423 << 3)) = v427;
        v419->f0xf6_8 = 1;
    } else {
        v418 = *(ptr_u *)&local_9d1[9];
        v425 = v417;
    }
    v428 = local_8b0;
    if (v428 != 0) {
        v429 = ((struct s_143f599a0_214 *)(*(ptr_u *)(*(uint64_u *)v418 + ((uint64_t)(uint32_t)(v425 - 1) << 3))));
        v430 = (struct s_143f599a0_216 *)sub_144f2e340(((void *)(*(uint64_u *)(v429->f0x80_64 + 32))), v429->f0x88_32);
        v431 = v430->f0xf08_16;
        v432 = (void *)v430->f0xf00_64;
        if (__builtin_expect(!!(v431 != v430->f0xf0a_16), 0)) {
            v433 = v431;
            v434 = v432;
        } else {
            v434 = (void *)sub_144d9c140(8, ((uint64_t)v431 << 3) + 32);
            if (v431 != 0) {
                memcpy(v434, v432, (uint32_t)v431 << 3);
            }
            if (v432 != NULL) {
                sub_144d9c130(((uint64_t)(v432)));
            }
            v435 = *(ptr_u *)&local_9d1[1];
            v430->f0xf0a_16 = v431 + 4;
            v430->f0xf00_64 = (uint64_t)v434;
            v433 = v430->f0xf08_16;
            v425 = *(uint32_u *)v435;
        }
        v430->f0xf08_16 = v433 + 1;
        v418 = *(ptr_u *)&local_9d1[9];
        *(uint64_u *)(((char *)(v434)) + ((uint64_t)(uint16_t)v433 << 3)) = v428;
        v429->f0xf6_8 = 1;
    }
    v436 = ((struct s_143f599a0_217 *)(*(ptr_u *)(*(uint64_u *)v418 + ((uint64_t)((uint32_t)v425 - 1) << 3))));
    v437 = (struct s_143f599a0_219 *)sub_144f2e340(((void *)(*(uint64_u *)(v436->f0x80_64 + 32))), v436->f0x88_32);
    v438 = v437->f0xf08_16;
    v439 = (void *)v437->f0xf00_64;
    v440 = *(ptr_u *)&local_9d1[1];
    if (__builtin_expect(!!(v438 != v437->f0xf0a_16), 0)) {
        v441 = v438;
        v442 = v439;
    } else {
        v442 = (void *)sub_144d9c140(8, ((uint64_t)v438 << 3) + 32);
        if (v438 != 0) {
            memcpy(v442, v439, (uint32_t)v438 << 3);
        }
        if (v439 != NULL) {
            sub_144d9c130(((uint64_t)(v439)));
        }
        v437->f0xf0a_16 = v438 + 4;
        v437->f0xf00_64 = (uint64_t)v442;
        v441 = v437->f0xf08_16;
        v440 = *(ptr_u *)&local_9d1[1];
    }
    v443 = *(uint64_u *)&local_9d1[17];
    v444 = *(uint64_u *)&local_9d1[57];
    v437->f0xf08_16 = v441 + 1;
    *(uint64_u *)(((char *)(v442)) + ((uint64_t)(uint16_t)v441 << 3)) = v444;
    v436->f0xf6_8 = 1;
    if (v443 != 0) {
        v445 = ((struct s_143f599a0_220 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v440 - 1) << 3))));
        v446 = (struct s_143f599a0_222 *)sub_144f2e340(((void *)(*(uint64_u *)(v445->f0x80_64 + 32))), v445->f0x88_32);
        v447 = v446->f0xf08_16;
        v448 = (void *)v446->f0xf00_64;
        if (__builtin_expect(!!(v447 != v446->f0xf0a_16), 0)) {
            v449 = v447;
            v450 = v448;
        } else {
            v450 = (void *)sub_144d9c140(8, ((uint64_t)v447 << 3) + 32);
            if (v447 != 0) {
                memcpy(v450, v448, (uint32_t)v447 << 3);
            }
            if (v448 != NULL) {
                sub_144d9c130(((uint64_t)(v448)));
            }
            v446->f0xf0a_16 = v447 + 4;
            v446->f0xf00_64 = (uint64_t)v450;
            v449 = v446->f0xf08_16;
        }
        v451 = *(ptr_u *)&local_9d1[17];
        v446->f0xf08_16 = v449 + 1;
        *(ptr_u *)(((char *)(v450)) + ((uint64_t)(uint16_t)v449 << 3)) = v451;
        v445->f0xf6_8 = 1;
    }
    sub_1412ec180(88, 0, 1);
    v452 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v452 = *(uint32_u *)v452 | 0x400;
    sub_143f6a190(((struct s_141f128f0_407 *)(sub_145b3abf0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(284);
    sub_1412ec180(284, 0, 0);
    v453 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_950[24] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v454 = ((struct s_140183fc0_32 *)(*(ptr_u *)(((char *)(v453)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v455 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v456 = (struct s_143f599a0_225 *)sub_145ddd740(v455, ((struct s_14179e3c0_0 *)(((char *)((void *)v455)) + 2232)));
    v457 = v454->f0x98_32;
    v454->f0x98_32 = v457 + 1;
    v458 = ((char *)((void *)v454)) + ((int64_t)v457 << 4);
    *(ptr_u *)(((char *)(v458)) + 80) = v456;
    *(ptr_u *)(((char *)(v458)) + 72) = (void *)sub_143f6a1a0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v456->f0x18_64)), ((struct class_1461fd800 *)(v454)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v456)) + 40)), ((struct class_1461fd800 *)(v454)));
    *(ptr_u *)local_1e0 = &local_928;
    *(ptr_u *)&local_1e0[8] = (void *)sub_143f6a220;
    *(ptr_u *)&local_1e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_8e0[16] = ((uint64_u)(sub_141c86590(local_1e0, 0xcb66e0c6, 0)));
    sub_141c864b0();
    v459 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v460 = ((struct s_1401457e0_40 *)(*(ptr_u *)v459));
    if (v460 != NULL) {
        v461 = v460->f0x60_64;
        if (v461 != 0) {
            ((fn_t)v461)(((uint64_t)v460 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v460, 104);
    }
    v462 = (struct s_143f599a0_227 *)sub_144f97130(104);
    if (v462 != NULL) {
        v462->f0x50_64 = (uint64_t)sub_143f6a240;
        v462->f0x58_64 = (uint64_t)sub_140004380;
        v462->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v459 = v462;
    sub_143f6a250(((struct s_141f128f0_407 *)(sub_145ccac00(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(229);
    sub_1412ec180(229, 1, 0);
    v463 = ((struct s_143f599a0_228 *)(*(ptr_u *)&g_14a9b3db0));
    v464 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v465 = v464->f0x98_32;
    v464->f0x98_32 = v465 + 1;
    v466 = ((char *)((void *)v464)) + ((int64_t)v465 << 4);
    *(ptr_u *)(((char *)(v466)) + 80) = ((char *)((void *)v463)) + 448;
    *(ptr_u *)(((char *)(v466)) + 72) = (void *)sub_14273e270;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v463->f0x1d8_64)), ((struct class_1461fd800 *)(v464)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v463)) + 488)), ((struct class_1461fd800 *)(v464)));
    v467 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v468 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v469 = (struct s_143f599a0_231 *)sub_145ddd820(v468, ((struct s_14179e3c0_0 *)(((char *)((void *)v468)) + 2192)));
    v470 = v467->f0x98_32;
    v467->f0x98_32 = v470 + 1;
    v471 = ((char *)((void *)v467)) + ((int64_t)v470 << 4);
    *(ptr_u *)(((char *)(v471)) + 80) = v469;
    *(ptr_u *)(((char *)(v471)) + 72) = (void *)sub_14273e270;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v469->f0x18_64)), ((struct class_1461fd800 *)(v467)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v469)) + 40)), ((struct class_1461fd800 *)(v467)));
    sub_145ddd920();
    sub_143f6a260(((struct s_141f128f0_407 *)(sub_145db0a50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    v472 = ((struct s_143f599a0_232 *)(*(ptr_u *)&g_14a9b3db0));
    v473 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v474 = v473->f0x98_32;
    v473->f0x98_32 = v474 + 1;
    v475 = ((char *)((void *)v473)) + ((int64_t)v474 << 4);
    *(ptr_u *)(((char *)(v475)) + 80) = ((char *)((void *)v472)) + 392;
    *(ptr_u *)(((char *)(v475)) + 72) = (void *)sub_143d87ae0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v472->f0x1a0_64)), ((struct class_1461fd800 *)(v473)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v472)) + 432)), ((struct class_1461fd800 *)(v473)));
    v476 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v477 = ((char *)((void *)v476)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v477)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v476->f0x160_64)), ((struct class_1461fd800 *)(v477)));
    v476->f0x197_8 = 1;
    v476->f0x195_8 = 0;
    sub_143f69dc0(this, 87);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v478 = ((struct s_14003d350_40 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v479 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_9d1[25]));
    v478->f0x110_32 = 16;
    sub_145c8e970(v479, ((struct s_1419ce2c0_1 *)(v478)), 0);
    sub_1412ec180(22, 0, 1);
    sub_1412ec180(88, 0, 1);
    v480 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v480 = *(uint32_u *)v480 | 0x400;
    sub_145d9abb0();
    sub_143f6a270(((struct s_14179e3c0_0 *)(sub_145ddd930(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(138);
    sub_1412ec180(138, 0, 0);
    v481 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v481 = *(uint32_u *)v481 | 0x400;
    v482 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v483 = ((char *)((void *)v482)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v483)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v482->f0x160_64)), ((struct class_1461fd800 *)(v483)));
    v482->f0x197_8 = 1;
    v482->f0x195_8 = 0;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 150);
    sub_143f69dc0(this, 22);
    sub_143f6a280(((struct s_14179e3c0_0 *)(sub_145ddd9a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(163);
    sub_1412ec180(163, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 500);
    sub_143f6a290(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145bc1960)(*(uint64_u *)&g_14a9b3db0, 244))));
    sub_141c864b0();
    sub_1412ec470(259);
    sub_1412ec180(259, 0, 0);
    v484 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v485 = ((char *)((void *)v484)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v485)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v484->f0x160_64)), ((struct class_1461fd800 *)(v485)));
    v484->f0x197_8 = 1;
    v484->f0x195_8 = 1;
    sub_1412ec180(88, 0, 1);
    v486 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v486 = *(uint32_u *)v486 | 0x400;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 500);
    sub_143f69dc0(this, 166);
    sub_143f6a2a0(((struct s_141f128f0_407 *)(sub_145b3fdd0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(239);
    sub_1412ec180(239, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 500);
    v487 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v488 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v489 = (struct s_143f599a0_242 *)sub_145ddda10(v488, ((struct s_14179e3c0_0 *)(((char *)((void *)v488)) + 2232)));
    v490 = v487->f0x98_32;
    v487->f0x98_32 = v490 + 1;
    v491 = ((char *)((void *)v487)) + ((int64_t)v490 << 4);
    *(ptr_u *)(((char *)(v491)) + 80) = v489;
    *(ptr_u *)(((char *)(v491)) + 72) = (void *)sub_143f6a2b0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v489->f0x18_64)), ((struct class_1461fd800 *)(v487)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v489)) + 40)), ((struct class_1461fd800 *)(v487)));
    v492 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v493 = ((char *)((void *)v492)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v493)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v492->f0x160_64)), ((struct class_1461fd800 *)(v493)));
    v492->f0x197_8 = 1;
    v492->f0x195_8 = 0;
    sub_143f69dc0(this, 99);
    v494 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_920[24] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v495 = *(uint64_u *)(((char *)(v494)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 328;
    v496 = ((struct s_1401457e0_40 *)(*(ptr_u *)v495));
    if (v496 != NULL) {
        v497 = v496->f0x60_64;
        if (v497 != 0) {
            ((fn_t)v497)(((uint64_t)v496 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v496, 104);
    }
    v498 = (struct s_143f599a0_245 *)sub_144f97130(104);
    if (v498 != NULL) {
        v498->f0x50_64 = (uint64_t)sub_140004870;
        v498->f0x58_64 = (uint64_t)sub_140004380;
        v498->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v495 = v498;
    sub_143f6a330(((struct s_141f128f0_407 *)(sub_145d99550(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(257);
    sub_1412ec180(257, 1, 0);
    v499 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v500 = ((char *)((void *)v499)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v500)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v499->f0x160_64)), ((struct class_1461fd800 *)(v500)));
    v499->f0x197_8 = 1;
    v499->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    sub_145d995f0(((struct s_14016e410_0 *)(*(uint64_u *)&local_9d1[25])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 200);
    sub_143f69dc0(this, 157);
    v501 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_9d1[17] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v502 = ((struct s_140183fc0_32 *)(*(ptr_u *)(((char *)(v501)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v503 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v504 = (struct s_143f599a0_248 *)sub_145dddb00(v503, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v503)) + 2232)));
    v505 = v502->f0x98_32;
    v502->f0x98_32 = v505 + 1;
    v506 = ((char *)((void *)v502)) + ((int64_t)v505 << 4);
    *(ptr_u *)(((char *)(v506)) + 80) = v504;
    *(ptr_u *)(((char *)(v506)) + 72) = (void *)sub_143f6a340;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v504->f0x18_64)), ((struct class_1461fd800 *)(v502)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v504)) + 40)), ((struct class_1461fd800 *)(v502)));
    v507 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v507 = *(uint32_u *)v507 | 0x400;
    sub_143f6a3c0(((struct s_141f128f0_407 *)(sub_145b3ad00(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(265);
    sub_1412ec180(265, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1000);
    v508 = ((struct s_141f45850_706 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v508->f0x110_32 = 5;
    v509 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v510 = (struct s_143f599a0_251 *)sub_145dddc00(v509, ((struct s_14179e3c0_0 *)(((char *)((void *)v509)) + 2232)));
    v511 = v508->f0x98_32;
    v508->f0x98_32 = v511 + 1;
    v512 = ((char *)((void *)v508)) + ((int64_t)v511 << 4);
    *(ptr_u *)(((char *)(v512)) + 80) = v510;
    *(ptr_u *)(((char *)(v512)) + 72) = (void *)sub_143f6a3d0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v510->f0x18_64)), ((struct class_1461fd800 *)(v508)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v510)) + 40)), ((struct class_1461fd800 *)(v508)));
    v513 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v513 = *(uint32_u *)v513 | 0x400;
    sub_143f6a450(((struct s_141f128f0_407 *)(sub_145b3ad00(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(265);
    sub_1412ec180(265, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 100);
    v514 = ((struct s_141f128f0_33 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v515 = ((char *)((void *)v514)) + 192;
    v514->f0x110_32 = 5;
    ((void (*)(FD_ANYARGS))sub_141d3f6b0)(v515, 100);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v514->f0x160_64)), ((struct class_1461fd800 *)(v515)));
    v514->f0x197_8 = 1;
    v514->f0x195_8 = 0;
    sub_143f69dc0(this, 110);
    v516 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v516 = *(uint32_u *)v516 | 0x400;
    sub_143f6a460(((struct s_141f128f0_407 *)(sub_145dddce0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(220);
    sub_1412ec180(220, 0, 0);
    v517 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    sub_143f69dc0(this, 73);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 250);
    v518 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v519 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v520 = (struct s_143f599a0_256 *)sub_145b2a5f0(v519, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v519)) + 2152)));
    v521 = v518->f0x98_32;
    v518->f0x98_32 = v521 + 1;
    v522 = ((char *)((void *)v518)) + ((int64_t)v521 << 4);
    *(ptr_u *)(((char *)(v522)) + 80) = v520;
    *(ptr_u *)(((char *)(v522)) + 72) = (void *)sub_143f6a470;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v520->f0x18_64)), ((struct class_1461fd800 *)(v518)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v520)) + 40)), ((struct class_1461fd800 *)(v518)));
    v523 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v524 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v525 = (struct s_143f599a0_258 *)sub_145b2a5f0(v524, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v524)) + 2232)));
    v526 = v523->f0x98_32;
    v523->f0x98_32 = v526 + 1;
    v527 = ((char *)((void *)v523)) + ((int64_t)v526 << 4);
    *(ptr_u *)(((char *)(v527)) + 80) = v525;
    *(ptr_u *)(((char *)(v527)) + 72) = (void *)sub_143f6a470;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v525->f0x18_64)), ((struct class_1461fd800 *)(v523)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v525)) + 40)), ((struct class_1461fd800 *)(v523)));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    *(uint32_u *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 272) = 1;
    sub_143f6a4f0(((struct s_141f128f0_407 *)(sub_145dddce0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(220);
    sub_1412ec180(220, 0, 0);
    v528 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v529 = ((char *)((void *)v528)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v529)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v528->f0x160_64)), ((struct class_1461fd800 *)(v529)));
    v528->f0x197_8 = 1;
    v528->f0x195_8 = 0;
    sub_143f69dc0(this, 74);
    v530 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v531 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v532 = (struct s_143f599a0_262 *)sub_145b2a5f0(v531, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v531)) + 2152)));
    v533 = v530->f0x98_32;
    v530->f0x98_32 = v533 + 1;
    v534 = ((char *)((void *)v530)) + ((int64_t)v533 << 4);
    *(ptr_u *)(((char *)(v534)) + 80) = v532;
    *(ptr_u *)(((char *)(v534)) + 72) = (void *)sub_143f6a470;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v532->f0x18_64)), ((struct class_1461fd800 *)(v530)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v532)) + 40)), ((struct class_1461fd800 *)(v530)));
    v535 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v536 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v537 = (struct s_143f599a0_264 *)sub_145b2a5f0(v536, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v536)) + 2232)));
    v538 = v535->f0x98_32;
    v535->f0x98_32 = v538 + 1;
    v539 = ((char *)((void *)v535)) + ((int64_t)v538 << 4);
    *(ptr_u *)(((char *)(v539)) + 80) = v537;
    *(ptr_u *)(((char *)(v539)) + 72) = (void *)sub_143f6a470;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v537->f0x18_64)), ((struct class_1461fd800 *)(v535)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v537)) + 40)), ((struct class_1461fd800 *)(v535)));
    if (v517 != 0) {
        v540 = ((struct s_143f599a0_265 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_9d1[1] - 1) << 3))));
        v541 = (struct s_143f599a0_267 *)sub_144f2e340(((void *)(*(uint64_u *)(v540->f0x80_64 + 32))), v540->f0x88_32);
        v542 = v541->f0xf08_16;
        v543 = (void *)v541->f0xf00_64;
        if (v542 != v541->f0xf0a_16) {
            v544 = v542;
            v545 = v543;
        } else {
            v545 = (void *)sub_144d9c140(8, ((uint64_t)v542 << 3) + 32);
            if (v542 != 0) {
                memcpy(v545, v543, (uint32_t)v542 << 3);
            }
            if (v543 != NULL) {
                sub_144d9c130(((uint64_t)(v543)));
            }
            v541->f0xf0a_16 = v542 + 4;
            v541->f0xf00_64 = (uint64_t)v545;
            v544 = v541->f0xf08_16;
        }
        v541->f0xf08_16 = v544 + 1;
        *(uint64_u *)(((char *)(v545)) + ((uint64_t)(uint16_t)v544 << 3)) = v517;
        v540->f0xf6_8 = 1;
    }
    sub_142977810(*(uint64_u *)&local_9d1[17], *(uint64_u *)&local_9d1[25]);
    sub_143f6a500(((struct s_141f128f0_407 *)(sub_145bc1a70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(268);
    sub_1412ec180(268, 0, 0);
    v546 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v546 = *(uint32_u *)v546 | 0x400;
    local_928 = 0;
    sub_1439ad890(&local_928);
    sub_143f6a510(((struct s_141f128f0_407 *)(sub_145bc1b80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(267);
    sub_1412ec180(267, 0, 0);
    v547 = ((struct s_140141810_42 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v547->f0xd8_32 = v547->f0xd8_32 | 0x400;
    *(ptr_u *)&local_920[16] = v547;
    sub_143f6a520(((struct s_141f128f0_407 *)(sub_142096f80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 0, 0);
    v548 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v549 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v550 = ((char *)((void *)v549)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v550)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v549->f0x160_64)), ((struct class_1461fd800 *)(v550)));
    v549->f0x197_8 = 1;
    v549->f0x195_8 = 0;
    sub_143f69dc0(this, 228);
    v551 = ((struct s_141f128f0_118 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v551->f0xd8_32 = v551->f0xd8_32 | 0x400;
    v551->f0xf4_8 = 1;
    sub_143f6a530(((struct s_141f128f0_407 *)(sub_145b3fee0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(245);
    sub_1412ec180(245, 0, 0);
    v552 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v553 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v554 = ((char *)((void *)v553)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v554)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v553->f0x160_64)), ((struct class_1461fd800 *)(v554)));
    v553->f0x197_8 = 1;
    v553->f0x195_8 = 0;
    v555 = ((struct s_145c8e6b0_0 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    *(ptr_u *)local_200 = local_960;
    *(ptr_u *)&local_200[8] = (void *)sub_143f6a540;
    *(ptr_u *)&local_200[16] = (void *)sub_140004380;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    sub_145c8e6b0(v555, ((struct s_1400548c0_2 *)(local_200)));
    sub_143f69dc0(this, 120);
    *(uint64_u *)&local_9d1[41] = v552;
    if (v548 != 0) {
        v556 = ((struct s_143f599a0_273 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_9d1[1] - 1) << 3))));
        v557 = (struct s_143f599a0_275 *)sub_144f2e340(((void *)(*(uint64_u *)(v556->f0x80_64 + 32))), v556->f0x88_32);
        v558 = v557->f0xf08_16;
        v559 = (void *)v557->f0xf00_64;
        if (v558 != v557->f0xf0a_16) {
            v560 = v558;
            v561 = v559;
        } else {
            v561 = (void *)sub_144d9c140(8, ((uint64_t)v558 << 3) + 32);
            if (v558 != 0) {
                memcpy(v561, v559, (uint32_t)v558 << 3);
            }
            if (v559 != NULL) {
                sub_144d9c130(((uint64_t)(v559)));
            }
            v557->f0xf0a_16 = v558 + 4;
            v557->f0xf00_64 = (uint64_t)v561;
            v560 = v557->f0xf08_16;
        }
        v557->f0xf08_16 = v560 + 1;
        v552 = *(uint64_u *)&local_9d1[41];
        *(uint64_u *)(((char *)(v561)) + ((uint64_t)(uint16_t)v560 << 3)) = v548;
        v556->f0xf6_8 = 1;
    }
    sub_1412ec180(68, 0, 1);
    v562 = ((struct s_141f128f0_118 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v562->f0xd8_32 = v562->f0xd8_32 | 0x400;
    v562->f0xf4_8 = 1;
    sub_143f6a550(((struct s_141f128f0_407 *)(sub_145b3fee0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(245);
    sub_1412ec180(245, 0, 0);
    v563 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v564 = ((char *)((void *)v563)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v564)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v563->f0x160_64)), ((struct class_1461fd800 *)(v564)));
    v563->f0x197_8 = 1;
    v563->f0x195_8 = 0;
    v565 = ((struct s_145c8e6b0_0 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    *(ptr_u *)local_220 = local_960;
    *(ptr_u *)&local_220[8] = (void *)sub_143f6a560;
    *(ptr_u *)&local_220[16] = (void *)sub_145955790;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    sub_145c8e6b0(v565, ((struct s_1400548c0_2 *)(local_220)));
    sub_143f69dc0(this, 117);
    if (v552 != 0) {
        v566 = ((struct s_143f599a0_278 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_9d1[1] - 1) << 3))));
        v567 = (struct s_143f599a0_280 *)sub_144f2e340(((void *)(*(uint64_u *)(v566->f0x80_64 + 32))), v566->f0x88_32);
        v568 = v567->f0xf08_16;
        v569 = (void *)v567->f0xf00_64;
        if (v568 != v567->f0xf0a_16) {
            v570 = v568;
            v571 = v569;
        } else {
            v571 = (void *)sub_144d9c140(8, ((uint64_t)v568 << 3) + 32);
            if (v568 != 0) {
                memcpy(v571, v569, (uint32_t)v568 << 3);
            }
            if (v569 != NULL) {
                sub_144d9c130(((uint64_t)(v569)));
            }
            v567->f0xf0a_16 = v568 + 4;
            v567->f0xf00_64 = (uint64_t)v571;
            v570 = v567->f0xf08_16;
            v552 = *(uint64_u *)&local_9d1[41];
        }
        v567->f0xf08_16 = v570 + 1;
        *(uint64_u *)(((char *)(v571)) + ((uint64_t)(uint16_t)v570 << 3)) = v552;
        v566->f0xf6_8 = 1;
    }
    sub_143f6a570(((struct s_141f128f0_407 *)(sub_145b3fee0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(245);
    sub_1412ec180(245, 0, 0);
    v572 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v573 = ((char *)((void *)v572)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v573)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v572->f0x160_64)), ((struct class_1461fd800 *)(v573)));
    v572->f0x197_8 = 1;
    v572->f0x195_8 = 0;
    sub_143f69dc0(this, 118);
    sub_143f6a580(((struct s_141f128f0_407 *)(sub_142096f80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 1, 0);
    v574 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v575 = ((char *)((void *)v574)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v575)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v574->f0x160_64)), ((struct class_1461fd800 *)(v575)));
    v574->f0x197_8 = 1;
    v574->f0x195_8 = 0;
    sub_143f69dc0(this, 230);
    if (v552 != 0) {
        v576 = ((struct s_143f599a0_283 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_9d1[1] - 1) << 3))));
        v577 = (struct s_143f599a0_285 *)sub_144f2e340(((void *)(*(uint64_u *)(v576->f0x80_64 + 32))), v576->f0x88_32);
        v578 = v577->f0xf08_16;
        v579 = (void *)v577->f0xf00_64;
        if (v578 != v577->f0xf0a_16) {
            v580 = v578;
            v581 = v579;
        } else {
            v581 = (void *)sub_144d9c140(8, ((uint64_t)v578 << 3) + 32);
            if (v578 != 0) {
                memcpy(v581, v579, (uint32_t)v578 << 3);
            }
            if (v579 != NULL) {
                sub_144d9c130(((uint64_t)(v579)));
            }
            v577->f0xf0a_16 = v578 + 4;
            v577->f0xf00_64 = (uint64_t)v581;
            v580 = v577->f0xf08_16;
        }
        v577->f0xf08_16 = v580 + 1;
        v552 = *(uint64_u *)&local_9d1[41];
        *(uint64_u *)(((char *)(v581)) + ((uint64_t)(uint16_t)v580 << 3)) = v552;
        v576->f0xf6_8 = 1;
    }
    sub_143f6a590(((struct s_141f128f0_407 *)(sub_142096f80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 0, 0);
    v582 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v583 = ((char *)((void *)v582)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v583)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v582->f0x160_64)), ((struct class_1461fd800 *)(v583)));
    v582->f0x197_8 = 1;
    v582->f0x195_8 = 0;
    sub_143f69dc0(this, 231);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    sub_143f6a5a0(((struct s_141f128f0_407 *)(sub_142096f80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 0, 0);
    v584 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v585 = ((char *)((void *)v584)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v585)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v584->f0x160_64)), ((struct class_1461fd800 *)(v585)));
    v584->f0x197_8 = 1;
    v584->f0x195_8 = 0;
    sub_143f69dc0(this, 232);
    v586 = ((struct s_143f599a0_288 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v587 = (struct s_143f599a0_290 *)sub_144f2e340(((void *)(*(uint64_u *)(v586->f0x80_64 + 32))), v586->f0x88_32);
    v588 = v587->f0xf08_16;
    v589 = (void *)v587->f0xf00_64;
    if (v588 != v587->f0xf0a_16) {
        v590 = v588;
        v591 = v589;
    } else {
        v591 = (void *)sub_144d9c140(8, ((uint64_t)v588 << 3) + 32);
        if (v588 != 0) {
            memcpy(v591, v589, (uint32_t)v588 << 3);
        }
        if (v589 != NULL) {
            sub_144d9c130(((uint64_t)(v589)));
        }
        v587->f0xf0a_16 = v588 + 4;
        v587->f0xf00_64 = (uint64_t)v591;
        v590 = v587->f0xf08_16;
        v552 = *(uint64_u *)&local_9d1[41];
    }
    v592 = *(uint64_u *)&local_9d1[57];
    v587->f0xf08_16 = v590 + 1;
    *(uint64_u *)(((char *)(v591)) + ((uint64_t)(uint16_t)v590 << 3)) = v592;
    v586->f0xf6_8 = 1;
    sub_143f6a5b0(((struct s_1437d8190_0 *)(sub_145b74070(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(135);
    sub_1412ec180(135, 0, 0);
    v593 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v594 = ((char *)((void *)v593)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v594)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v593->f0x160_64)), ((struct class_1461fd800 *)(v594)));
    v593->f0x197_8 = 1;
    v593->f0x195_8 = 0;
    sub_143f69dc0(this, 21);
    sub_143f6a5c0(((struct s_141f128f0_407 *)(sub_145b3fdd0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(239);
    sub_1412ec180(239, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1000);
    v595 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v596 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v597 = (struct s_143f599a0_293 *)sub_145ddda10(v596, ((struct s_14179e3c0_0 *)(((char *)((void *)v596)) + 2232)));
    v598 = v595->f0x98_32;
    v595->f0x98_32 = v598 + 1;
    v599 = ((char *)((void *)v595)) + ((int64_t)v598 << 4);
    *(ptr_u *)(((char *)(v599)) + 80) = v597;
    *(ptr_u *)(((char *)(v599)) + 72) = (void *)sub_143f6a2b0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v597->f0x18_64)), ((struct class_1461fd800 *)(v595)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v597)) + 40)), ((struct class_1461fd800 *)(v595)));
    v600 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v601 = ((char *)((void *)v600)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v601)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v600->f0x160_64)), ((struct class_1461fd800 *)(v601)));
    v600->f0x197_8 = 1;
    v600->f0x195_8 = 0;
    sub_143f69dc0(this, 98);
    sub_1412ec180(40, 0, 1);
    sub_1437d7900();
    sub_143f6a5d0(((struct s_141f128f0_407 *)(sub_145b4ad70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(287);
    sub_1412ec180(287, 0, 0);
    v602 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v603 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v604 = (struct s_143f599a0_296 *)sub_145dc2b00(v603, ((struct s_14179e3c0_0 *)(((char *)((void *)v603)) + 2152)));
    v605 = v602->f0x98_32;
    v602->f0x98_32 = v605 + 1;
    v606 = ((char *)((void *)v602)) + ((int64_t)v605 << 4);
    *(ptr_u *)(((char *)(v606)) + 80) = v604;
    *(ptr_u *)(((char *)(v606)) + 72) = (void *)sub_143e5e5e0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v604->f0x18_64)), ((struct class_1461fd800 *)(v602)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v604)) + 40)), ((struct class_1461fd800 *)(v602)));
    v607 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v608 = ((char *)((void *)v607)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v608)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v607->f0x160_64)), ((struct class_1461fd800 *)(v608)));
    v607->f0x197_8 = 1;
    v607->f0x195_8 = 0;
    sub_143f69dc0(this, 196);
    sub_1412ec180(88, 0, 1);
    v609 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v609 = *(uint32_u *)v609 | 0x400;
    sub_143f6a5e0(((struct s_141f128f0_407 *)(sub_145b4ad70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(287);
    sub_1412ec180(287, 0, 0);
    v610 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v611 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v612 = (struct s_143f599a0_300 *)sub_145dc2b00(v611, ((struct s_14179e3c0_0 *)(((char *)((void *)v611)) + 2152)));
    v613 = v610->f0x98_32;
    v610->f0x98_32 = v613 + 1;
    v614 = ((char *)((void *)v610)) + ((int64_t)v613 << 4);
    *(ptr_u *)(((char *)(v614)) + 80) = v612;
    *(ptr_u *)(((char *)(v614)) + 72) = (void *)sub_143e5e5e0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v612->f0x18_64)), ((struct class_1461fd800 *)(v610)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v612)) + 40)), ((struct class_1461fd800 *)(v610)));
    v615 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v616 = ((char *)((void *)v615)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v616)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v615->f0x160_64)), ((struct class_1461fd800 *)(v616)));
    v615->f0x197_8 = 1;
    v615->f0x195_8 = 0;
    sub_143f69dc0(this, 197);
    sub_143f6a5f0(((struct s_1437d8190_0 *)(sub_145bba2f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 0, 0);
    v617 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v618 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v619 = ((char *)((void *)v618)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v619)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v618->f0x160_64)), ((struct class_1461fd800 *)(v619)));
    v618->f0x197_8 = 1;
    v618->f0x195_8 = 0;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 120);
    sub_143f69dc0(this, 152);
    v620 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v620 = *(uint32_u *)v620 | 0x400;
    sub_143f6a600(((struct s_1437d8190_0 *)(sub_145bba2f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 200);
    v621 = ((struct s_141f128f0_33 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v622 = ((char *)((void *)v621)) + 192;
    v621->f0x110_32 = 16;
    ((void (*)(FD_ANYARGS))sub_141d3f6b0)(v622, 200);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v621->f0x160_64)), ((struct class_1461fd800 *)(v622)));
    v621->f0x197_8 = 1;
    v621->f0x195_8 = 0;
    sub_143f69dc0(this, 150);
    v623 = *(ptr_u *)&local_9d1[1];
    if (v617 != 0) {
        v624 = ((struct s_143f599a0_305 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v623 - 1) << 3))));
        v625 = (struct s_143f599a0_307 *)sub_144f2e340(((void *)(*(uint64_u *)(v624->f0x80_64 + 32))), v624->f0x88_32);
        v626 = v625->f0xf08_16;
        v627 = (void *)v625->f0xf00_64;
        if (v626 != v625->f0xf0a_16) {
            v628 = v626;
            v629 = v627;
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
        }
        v625->f0xf08_16 = v628 + 1;
        v552 = *(uint64_u *)&local_9d1[41];
        *(uint64_u *)(((char *)(v629)) + ((uint64_t)(uint16_t)v628 << 3)) = v617;
        v624->f0xf6_8 = 1;
    }
    sub_1412ec180(17, 0, 0);
    v630 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v630 = *(uint32_u *)v630 | 0x400;
    sub_143f6a610(((struct s_1437d8190_0 *)(sub_145bba2f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 0, 0);
    v631 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v632 = ((char *)((void *)v631)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v632)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v631->f0x160_64)), ((struct class_1461fd800 *)(v632)));
    v631->f0x197_8 = 1;
    v631->f0x195_8 = 0;
    sub_143f69dc0(this, 154);
    v633 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v634 = v633->f0x4_32;
    if ((int32_t)v634 < 22) {
        if (v634 <= 29 && v633->f0x0_32 <= 29) {
            sub_145761eb0(v633, 30);
        }
        v633->f0x4_32 = 30;
        v635 = v634;
        do {
            *(uint64_u *)(v633->f0x8_64 + ((uint64_t)v635 << 3)) = 0;
            v635 = v635 + 1;
        } while (v635 != 30);
    }
    v636 = v633->f0x8_64 + 168;
    v637 = ((struct s_141dbfb10_33 *)(*(ptr_u *)v636));
    if (v637 == NULL) {
        v638 = (struct s_143f599a0_312 *)sub_144f97130(48);
        if (v638 != NULL) {
            v638->f0x0_64 = 0;
            v638->f0x8_32 = 0;
            *(v256_u *)&v638->f0x10_64 = v256(0, 0, 0, 0);
        }
        *(ptr_u *)v636 = v638;
        v637 = ((struct s_141dbfb10_33 *)(*(ptr_u *)(v633->f0x8_64 + 168)));
    }
    v639 = (struct s_143f599a0_313 *)v637->f0x10_64;
    if (v639 == NULL) {
        v639 = (struct s_143f599a0_313 *)sub_144f97130(32);
        if (v639 != NULL) {
            v640 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab138));
            v639->f0x0_64 = 0;
            v639->f0x8_32 = 0;
            *(uint128_u *)&v639->f0x10_64 = 0;
            if (v640 != NULL) {
                v641 = v640->f0xc_32;
                v639->f0x1c_32 = v641;
                v642 = v641 + 31;
                v643 = (int32_t)v642 >> 5;
                v639->f0x18_32 = v643;
                if (v642 >= 32) {
                    v644 = (uint64_t)v643 << 2;
                    v645 = (void *)sub_144f97130(v644);
                    v639->f0x10_64 = (uint64_t)v645;
                    if (v643 != 1) {
                        memset(v645, 0, v644);
                    } else {
                        *(uint32_u *)v645 = 0;
                    }
                }
            }
        }
        v637->f0x10_64 = (uint64_t)v639;
    }
    sub_143f6a620(v639);
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 250);
    v646 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v647 = ((char *)((void *)v646)) + 192;
    ((void (*)(FD_ANYARGS))sub_141d3f6b0)(v647, 250);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v646->f0x160_64)), ((struct class_1461fd800 *)(v647)));
    v646->f0x197_8 = 1;
    v646->f0x195_8 = 0;
    sub_143f69dc0(this, 167);
    v648 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v648 = *(uint32_u *)v648 | 0x400;
    sub_1437fc930();
    sub_143f6a630(((struct s_141f128f0_407 *)(sub_145dddd80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(254);
    sub_1412ec180(254, 0, 0);
    v649 = ((struct s_143f599a0_316 *)(*(ptr_u *)&g_14a9b3db0));
    v650 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v651 = v650->f0x98_32;
    v650->f0x98_32 = v651 + 1;
    v652 = ((char *)((void *)v650)) + ((int64_t)v651 << 4);
    *(ptr_u *)(((char *)(v652)) + 80) = ((char *)((void *)v649)) + 672;
    *(ptr_u *)(((char *)(v652)) + 72) = (void *)sub_143f6a640;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v649->f0x2b8_64)), ((struct class_1461fd800 *)(v650)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v649)) + 712)), ((struct class_1461fd800 *)(v650)));
    sub_143f6a6c0(((struct s_141f128f0_407 *)(sub_145dddd80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(254);
    sub_1412ec180(254, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 500);
    v653 = ((struct s_143f599a0_316 *)(*(ptr_u *)&g_14a9b3db0));
    v654 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v655 = v654->f0x98_32;
    v654->f0x98_32 = v655 + 1;
    v656 = ((char *)((void *)v654)) + ((int64_t)v655 << 4);
    *(ptr_u *)(((char *)(v656)) + 80) = ((char *)((void *)v653)) + 672;
    *(ptr_u *)(((char *)(v656)) + 72) = (void *)sub_143f6a640;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v653->f0x2b8_64)), ((struct class_1461fd800 *)(v654)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v653)) + 712)), ((struct class_1461fd800 *)(v654)));
    sub_143f6a6d0(((struct s_141f128f0_407 *)(sub_145ddde20(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(253);
    sub_1412ec180(253, 0, 0);
    v657 = ((struct s_143f599a0_320 *)(*(ptr_u *)&g_14a9b3db0));
    v658 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v659 = v658->f0x98_32;
    v658->f0x98_32 = v659 + 1;
    v660 = ((char *)((void *)v658)) + ((int64_t)v659 << 4);
    *(ptr_u *)(((char *)(v660)) + 80) = ((char *)((void *)v657)) + 248;
    *(ptr_u *)(((char *)(v660)) + 72) = (void *)sub_1420a4bc0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v657->f0x100_64)), ((struct class_1461fd800 *)(v658)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v657)) + 304)), ((struct class_1461fd800 *)(v658)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1000);
    *(ptr_u *)local_240 = local_960;
    *(ptr_u *)&local_240[8] = (void *)sub_143f6a6e0;
    *(ptr_u *)&local_240[16] = (void *)sub_140004380;
    *(ptr_u *)&local_240[24] = (void *)sub_140004380;
    sub_141c86590(local_240, 0xeac1142, 0);
    sub_141c864b0();
    sub_143f6a720(((struct s_141f128f0_407 *)(sub_145d98fa0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(276);
    sub_1412ec180(276, 0, 0);
    v661 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v661 = *(uint32_u *)v661 | 0x400;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    sub_1412ec180(0, 0, 0);
    sub_145d99620(((struct s_14016e410_0 *)(*(uint64_u *)&local_9d1[25])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 0);
    sub_143f6a730(((struct s_141f128f0_407 *)(sub_145d99040(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(270);
    sub_1412ec180(270, 0, 0);
    v662 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v663 = ((char *)((void *)v662)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v663)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v662->f0x160_64)), ((struct class_1461fd800 *)(v663)));
    v662->f0x197_8 = 1;
    v662->f0x195_8 = 0;
    sub_143f69dc0(this, 177);
    sub_143f6a740(((struct s_141f128f0_407 *)(sub_145d99040(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(270);
    sub_1412ec180(270, 1, 0);
    v664 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v665 = ((char *)((void *)v664)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v665)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v664->f0x160_64)), ((struct class_1461fd800 *)(v665)));
    v664->f0x197_8 = 1;
    v664->f0x195_8 = 1;
    *(uint8_t *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 281) = 0;
    sub_143f69dc0(this, 178);
    *(uint64_u *)&local_950[8] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    sub_1412ec180(45, 0, 1);
    sub_143f6a750(((struct s_141f128f0_407 *)(sub_145bc1740(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(230);
    sub_1412ec180(230, 0, 0);
    v666 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v667 = ((char *)((void *)v666)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v667)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v666->f0x160_64)), ((struct class_1461fd800 *)(v667)));
    v666->f0x197_8 = 1;
    v666->f0x195_8 = 0;
    sub_143f69dc0(this, 88);
    sub_143f6a760(((struct s_141f128f0_407 *)(sub_145bc1c90(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(256);
    sub_1412ec180(256, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 250);
    *(uint32_u *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 272) = 1;
    v668 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v668 = *(uint32_u *)v668 | 0x400;
    *(ptr_u *)local_260 = local_960;
    *(ptr_u *)&local_260[8] = (void *)sub_143f6a770;
    *(ptr_u *)&local_260[16] = (void *)sub_140004380;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    sub_141c86590(local_260, 0xb82f46ac, 0);
    v669 = *(ptr_u *)&local_9d1[1];
    v670 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v671 = ((struct s_1401457e0_40 *)(*(ptr_u *)v670));
    if (v671 != NULL) {
        v672 = v671->f0x60_64;
        if (v672 != 0) {
            ((fn_t)v672)(((uint64_t)v671 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v671, 104);
    }
    v673 = (struct s_143f599a0_330 *)sub_144f97130(104);
    if (v673 != NULL) {
        v673->f0x50_64 = (uint64_t)sub_143f6a790;
        v673->f0x58_64 = (uint64_t)sub_140004380;
        v673->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v670 = v673;
    sub_141c864b0();
    sub_1412ec180(88, 0, 1);
    v674 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v674 = *(uint32_u *)v674 | 0x410;
    sub_143f6a7b0(((struct s_141f128f0_407 *)(sub_145dacb10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(454);
    sub_1412ec180(454, 1, 0);
    v675 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v676 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v677 = (struct s_143f599a0_333 *)sub_145b35420(v676, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v676)) + 2232)));
    v678 = v675->f0x98_32;
    v675->f0x98_32 = v678 + 1;
    v679 = ((char *)((void *)v675)) + ((int64_t)v678 << 4);
    *(ptr_u *)(((char *)(v679)) + 80) = v677;
    *(ptr_u *)(((char *)(v679)) + 72) = (void *)sub_145887310;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v677->f0x18_64)), ((struct class_1461fd800 *)(v675)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v677)) + 40)), ((struct class_1461fd800 *)(v675)));
    if (v552 != 0) {
        v680 = ((struct s_143f599a0_334 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v669 - 1) << 3))));
        v681 = (struct s_143f599a0_336 *)sub_144f2e340(((void *)(*(uint64_u *)(v680->f0x80_64 + 32))), v680->f0x88_32);
        v682 = v681->f0xf08_16;
        v683 = (void *)v681->f0xf00_64;
        if (v682 != v681->f0xf0a_16) {
            v684 = v682;
            v685 = v683;
        } else {
            v685 = (void *)sub_144d9c140(8, ((uint64_t)v682 << 3) + 32);
            if (v682 != 0) {
                memcpy(v685, v683, (uint32_t)v682 << 3);
            }
            if (v683 != NULL) {
                sub_144d9c130(((uint64_t)(v683)));
            }
            v681->f0xf0a_16 = v682 + 4;
            v681->f0xf00_64 = (uint64_t)v685;
            v684 = v681->f0xf08_16;
            v552 = *(uint64_u *)&local_9d1[41];
        }
        v681->f0xf08_16 = v684 + 1;
        *(uint64_u *)(((char *)(v685)) + ((uint64_t)(uint16_t)v684 << 3)) = v552;
        v680->f0xf6_8 = 1;
    }
    sub_143f6a7c0(((struct s_141f128f0_407 *)(sub_145bc84a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(218);
    sub_1412ec180(218, 0, 0);
    v686 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_9d1[17] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v687 = ((struct s_141f128f0_952 *)(*(ptr_u *)(((char *)(v686)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v688 = ((char *)((void *)v687)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v688)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v687->f0x160_64)), ((struct class_1461fd800 *)(v688)));
    v687->f0x197_8 = 1;
    v687->f0x195_8 = 0;
    sub_143f69dc0(this, 67);
    v689 = this->f0x3c_32;
    if (v552 == 0) {
        v690 = v689;
    } else {
        v691 = ((struct s_143f599a0_338 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(v689 - 1) << 3))));
        v692 = (struct s_143f599a0_340 *)sub_144f2e340(((void *)(*(uint64_u *)(v691->f0x80_64 + 32))), v691->f0x88_32);
        v693 = v692->f0xf08_16;
        v694 = (void *)v692->f0xf00_64;
        if (v693 != v692->f0xf0a_16) {
            v695 = v693;
            v696 = v694;
            v690 = v689;
        } else {
            v696 = (void *)sub_144d9c140(8, ((uint64_t)v693 << 3) + 32);
            if (v693 != 0) {
                memcpy(v696, v694, (uint32_t)v693 << 3);
            }
            if (v694 != NULL) {
                sub_144d9c130(((uint64_t)(v694)));
            }
            v697 = *(ptr_u *)&local_9d1[1];
            v692->f0xf0a_16 = v693 + 4;
            v692->f0xf00_64 = (uint64_t)v696;
            v695 = v692->f0xf08_16;
            v690 = *(uint32_u *)v697;
        }
        v698 = *(uint64_u *)&local_9d1[41];
        v692->f0xf08_16 = v695 + 1;
        *(uint64_u *)(((char *)(v696)) + ((uint64_t)(uint16_t)v695 << 3)) = v698;
        v691->f0xf6_8 = 1;
    }
    v699 = *(ptr_u *)(this->f0x40_64 + ((uint64_t)(v690 - 1) << 3));
    *(uint8_t *)(((char *)(v699)) + 244) = 1;
    v700 = ((char *)(v699)) + 217;
    *(uint8_t *)v700 = *(uint8_t *)v700 | 4;
    sub_143f6a7d0(((struct s_14179e3c0_0 *)(sub_145bc8540(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(218);
    sub_1412ec180(218, 0, 0);
    v701 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v702 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v703 = ((char *)((void *)v702)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v703)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v702->f0x160_64)), ((struct class_1461fd800 *)(v703)));
    v702->f0x197_8 = 1;
    v702->f0x195_8 = 1;
    sub_143f69dc0(this, 70);
    if (*(uint64_u *)&local_9d1[17] != 0) {
        v704 = ((struct s_143f599a0_342 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_9d1[1] - 1) << 3))));
        v705 = (struct s_143f599a0_344 *)sub_144f2e340(((void *)(*(uint64_u *)(v704->f0x80_64 + 32))), v704->f0x88_32);
        v706 = v705->f0xf08_16;
        v707 = (void *)v705->f0xf00_64;
        if (v706 != v705->f0xf0a_16) {
            v708 = v706;
            v709 = v707;
        } else {
            *(uint64_u *)&local_9d1[33] = v701;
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
            v701 = *(uint64_u *)&local_9d1[33];
        }
        v710 = *(uint64_u *)&local_9d1[17];
        v705->f0xf08_16 = v708 + 1;
        *(uint64_u *)(((char *)(v709)) + ((uint64_t)(uint16_t)v708 << 3)) = v710;
        v704->f0xf6_8 = 1;
    }
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v711 = ((struct s_141f128f0_118 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v711->f0xd8_32 = v711->f0xd8_32 | 0x400;
    v711->f0xf4_8 = 1;
    sub_143f6a7e0(((struct s_14179e3c0_0 *)(sub_145bc8540(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(218);
    sub_1412ec180(218, 0, 0);
    v712 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v713 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v714 = ((char *)((void *)v713)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v714)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v713->f0x160_64)), ((struct class_1461fd800 *)(v714)));
    v713->f0x197_8 = 1;
    v713->f0x195_8 = 0;
    sub_143f69dc0(this, 71);
    v715 = this->f0x2ac_32 - 1;
    v716 = ((struct s_140140f80_34 *)(*(ptr_u *)(this->f0x2b0_64 + (v715 << 3))));
    v716->f0x119_8 = 0;
    if (v701 != 0) {
        v717 = *(ptr_u *)&local_9d1[1];
        v718 = *(ptr_u *)&local_9d1[9];
        *(uint64_u *)&local_988[16] = v712;
        v719 = ((struct s_143f599a0_348 *)(*(ptr_u *)(*(uint64_u *)v718 + ((uint64_t)(*(uint32_u *)v717 - 1) << 3))));
        v720 = (struct s_143f599a0_350 *)sub_144f2e340(((void *)(*(uint64_u *)(v719->f0x80_64 + 32))), v719->f0x88_32);
        v721 = v720->f0xf08_16;
        v722 = (void *)v720->f0xf00_64;
        if (v721 != v720->f0xf0a_16) {
            v723 = v721;
            v724 = v722;
        } else {
            *(uint64_u *)&local_9d1[33] = v701;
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
            v701 = *(uint64_u *)&local_9d1[33];
            v715 = this->f0x2ac_32 - 1;
        }
        v720->f0xf08_16 = v723 + 1;
        v712 = *(uint64_u *)&local_988[16];
        *(uint64_u *)(((char *)(v724)) + ((uint64_t)(uint16_t)v723 << 3)) = v701;
        v719->f0xf6_8 = 1;
        v716 = ((struct s_140140f80_34 *)(*(ptr_u *)(this->f0x2b0_64 + (v715 << 3))));
    }
    sub_1412ec4f0(((struct s_140141810_41 *)(v716)), 1);
    v725 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v725 = *(uint32_u *)v725 | 0x400;
    sub_1412ec180(116, 0, 1);
    sub_143f6a7f0(((struct s_14179e3c0_0 *)(sub_145bc8540(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(218);
    sub_1412ec180(218, 0, 0);
    v726 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v727 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v728 = ((char *)((void *)v727)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v728)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v727->f0x160_64)), ((struct class_1461fd800 *)(v728)));
    v727->f0x197_8 = 1;
    v727->f0x195_8 = 0;
    sub_143f69dc0(this, 72);
    v729 = *(ptr_u *)&local_9d1[1];
    if (v712 != 0) {
        v730 = *(ptr_u *)&local_9d1[9];
        v731 = *(uint32_u *)v729;
        *(uint64_u *)&local_9d1[33] = v726;
        v732 = ((struct s_143f599a0_353 *)(*(ptr_u *)(*(uint64_u *)v730 + ((uint64_t)(v731 - 1) << 3))));
        v733 = (struct s_143f599a0_355 *)sub_144f2e340(((void *)(*(uint64_u *)(v732->f0x80_64 + 32))), v732->f0x88_32);
        v734 = v733->f0xf08_16;
        v735 = (void *)v733->f0xf00_64;
        if (v734 != v733->f0xf0a_16) {
            v736 = v734;
            v737 = v735;
        } else {
            v737 = (void *)sub_144d9c140(8, ((uint64_t)v734 << 3) + 32);
            if (v734 != 0) {
                memcpy(v737, v735, (uint32_t)v734 << 3);
            }
            if (v735 != NULL) {
                sub_144d9c130(((uint64_t)(v735)));
            }
            v733->f0xf0a_16 = v734 + 4;
            v733->f0xf00_64 = (uint64_t)v737;
            v736 = v733->f0xf08_16;
            v729 = *(ptr_u *)&local_9d1[1];
        }
        v733->f0xf08_16 = v736 + 1;
        *(uint64_u *)(((char *)(v737)) + ((uint64_t)(uint16_t)v736 << 3)) = v712;
        v726 = *(uint64_u *)&local_9d1[33];
        v732->f0xf6_8 = 1;
    }
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v738 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v738 = *(uint32_u *)v738 | 0x400;
    sub_143f6a800(((struct s_141f128f0_407 *)(sub_145bc84a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(218);
    sub_1412ec180(218, 0, 0);
    v739 = *(uint64_u *)&local_9d1[17];
    *(uint64_u *)&local_9d1[33] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    if (v739 != 0) {
        v740 = ((struct s_143f599a0_357 *)(*(ptr_u *)&local_9d1[33]));
        v741 = (struct s_143f599a0_359 *)sub_144f2e340(((void *)(*(uint64_u *)(v740->f0x80_64 + 32))), v740->f0x88_32);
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
            v729 = *(ptr_u *)&local_9d1[1];
        }
        v746 = *(uint64_u *)&local_9d1[17];
        v741->f0xf08_16 = v744 + 1;
        *(uint64_u *)(((char *)(v745)) + ((uint64_t)(uint16_t)v744 << 3)) = v746;
        *(uint8_t *)(*(uint64_u *)&local_9d1[33] + 246) = 1;
    }
    v747 = v726 == 0;
    if (!v747) {
        v748 = ((struct s_143f599a0_361 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v729 - 1) << 3))));
        v749 = (struct s_143f599a0_363 *)sub_144f2e340(((void *)(*(uint64_u *)(v748->f0x80_64 + 32))), v748->f0x88_32);
        v750 = v749->f0xf08_16;
        v751 = (void *)v749->f0xf00_64;
        if (v750 != v749->f0xf0a_16) {
            v752 = v750;
            v753 = v751;
        } else {
            v753 = (void *)sub_144d9c140(8, ((uint64_t)v750 << 3) + 32);
            if (v750 != 0) {
                memcpy(v753, v751, (uint32_t)v750 << 3);
            }
            if (v751 != NULL) {
                sub_144d9c130(((uint64_t)(v751)));
            }
            v749->f0xf0a_16 = v750 + 4;
            v749->f0xf00_64 = (uint64_t)v753;
            v752 = v749->f0xf08_16;
            v729 = *(ptr_u *)&local_9d1[1];
        }
        v749->f0xf08_16 = v752 + 1;
        *(uint64_u *)(((char *)(v753)) + ((uint64_t)(uint16_t)v752 << 3)) = v726;
        v748->f0xf6_8 = 1;
    }
    v754 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v755 = ((char *)((void *)v754)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v755)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v754->f0x160_64)), ((struct class_1461fd800 *)(v755)));
    v754->f0x197_8 = 1;
    v754->f0x195_8 = 0;
    sub_143f69dc0(this, 68);
    v756 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v756 = *(uint32_u *)v756 | 0x400;
    sub_143f6a810(((struct s_141f128f0_407 *)(sub_145bc84a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(218);
    sub_1412ec180(218, 0, 0);
    v757 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_988[16] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v758 = ((struct s_141f128f0_952 *)(*(ptr_u *)(((char *)(v757)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v759 = ((char *)((void *)v758)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v759)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v758->f0x160_64)), ((struct class_1461fd800 *)(v759)));
    v758->f0x197_8 = 1;
    v758->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    if (*(uint64_u *)&local_9d1[17] != 0) {
        v760 = ((struct s_143f599a0_367 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v729 - 1) << 3))));
        v761 = (struct s_143f599a0_369 *)sub_144f2e340(((void *)(*(uint64_u *)(v760->f0x80_64 + 32))), v760->f0x88_32);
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
            v729 = *(ptr_u *)&local_9d1[1];
        }
        v766 = *(uint64_u *)&local_9d1[17];
        v761->f0xf08_16 = v764 + 1;
        *(uint64_u *)(((char *)(v765)) + ((uint64_t)(uint16_t)v764 << 3)) = v766;
        v760->f0xf6_8 = 1;
    }
    if (!v747) {
        v767 = ((struct s_143f599a0_370 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v729 - 1) << 3))));
        v768 = (struct s_143f599a0_372 *)sub_144f2e340(((void *)(*(uint64_u *)(v767->f0x80_64 + 32))), v767->f0x88_32);
        v769 = v768->f0xf08_16;
        v770 = (void *)v768->f0xf00_64;
        if (v769 != v768->f0xf0a_16) {
            v771 = v769;
            v772 = v770;
        } else {
            v772 = (void *)sub_144d9c140(8, ((uint64_t)v769 << 3) + 32);
            if (v769 != 0) {
                memcpy(v772, v770, (uint32_t)v769 << 3);
            }
            if (v770 != NULL) {
                sub_144d9c130(((uint64_t)(v770)));
            }
            v768->f0xf0a_16 = v769 + 4;
            v768->f0xf00_64 = (uint64_t)v772;
            v771 = v768->f0xf08_16;
            v729 = *(ptr_u *)&local_9d1[1];
        }
        v768->f0xf08_16 = v771 + 1;
        *(uint64_u *)(((char *)(v772)) + ((uint64_t)(uint16_t)v771 << 3)) = v726;
        v767->f0xf6_8 = 1;
    }
    sub_143f69dc0(this, 69);
    v773 = *(uint64_u *)&local_988[16];
    v774 = *(uint64_u *)&local_9d1[33];
    v775 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v775 = *(uint32_u *)v775 | 0x400;
    sub_1401467d0(((void *)(this->f0xb8_64)), ((void *)(v773)), ((void *)(v774)));
    sub_143f6a820(((struct s_1437d8190_0 *)(sub_145bb2c80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(140);
    sub_1412ec180(140, 0, 0);
    v776 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v777 = ((char *)((void *)v776)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v777)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v776->f0x160_64)), ((struct class_1461fd800 *)(v777)));
    v776->f0x197_8 = 1;
    v776->f0x195_8 = 0;
    sub_143f69dc0(this, 55);
    v778 = this->f0x3c_32;
    if (*(uint64_u *)&local_950[8] == 0) {
        v779 = v778;
    } else {
        v780 = ((struct s_143f599a0_375 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(v778 - 1) << 3))));
        v781 = (struct s_143f599a0_377 *)sub_144f2e340(((void *)(*(uint64_u *)(v780->f0x80_64 + 32))), v780->f0x88_32);
        v782 = v781->f0xf08_16;
        v783 = (void *)v781->f0xf00_64;
        if (v782 != v781->f0xf0a_16) {
            v784 = v782;
            v785 = v783;
            v779 = v778;
        } else {
            v785 = (void *)sub_144d9c140(8, ((uint64_t)v782 << 3) + 32);
            if (v782 != 0) {
                memcpy(v785, v783, (uint32_t)v782 << 3);
            }
            if (v783 != NULL) {
                sub_144d9c130(((uint64_t)(v783)));
            }
            v781->f0xf0a_16 = v782 + 4;
            v729 = *(ptr_u *)&local_9d1[1];
            v781->f0xf00_64 = (uint64_t)v785;
            v784 = v781->f0xf08_16;
            v779 = *(uint32_u *)v729;
        }
        v786 = *(uint64_u *)&local_950[8];
        v781->f0xf08_16 = v784 + 1;
        *(uint64_u *)(((char *)(v785)) + ((uint64_t)(uint16_t)v784 << 3)) = v786;
        v780->f0xf6_8 = 1;
    }
    v787 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(v779 - 1) << 3)) + 216;
    *(uint32_u *)v787 = *(uint32_u *)v787 | 0x400;
    sub_143f6a830(((struct s_14179e3c0_0 *)(sub_145b4a630(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(199);
    sub_1412ec180(199, 1, 0);
    v788 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v789 = ((char *)((void *)v788)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v789)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v788->f0x160_64)), ((struct class_1461fd800 *)(v789)));
    v788->f0x197_8 = 1;
    v788->f0x195_8 = 0;
    sub_143f69dc0(this, 54);
    sub_1412ec180(17, 0, 0);
    v790 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v790 = *(uint32_u *)v790 | 0x400;
    sub_143f6a840(((struct s_14179e3c0_0 *)(sub_145bc1060(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(194);
    sub_1412ec180(194, 0, 0);
    sub_1412ec180(167, 1, 1);
    v791 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v791 = *(uint32_u *)v791 | 0x400;
    sub_143f6a850(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v792 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v793 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v794 = (struct s_143f599a0_383 *)sub_141d942e0(v793, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v793)) + 2232)));
    v795 = v792->f0x98_32;
    v792->f0x98_32 = v795 + 1;
    v796 = ((char *)((void *)v792)) + ((int64_t)v795 << 4);
    *(ptr_u *)(((char *)(v796)) + 80) = v794;
    *(ptr_u *)(((char *)(v796)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v794->f0x18_64)), ((struct class_1461fd800 *)(v792)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v794)) + 40)), ((struct class_1461fd800 *)(v792)));
    v797 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1000);
    v798 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v798 = *(uint32_u *)v798 | 0x400;
    sub_143f6a860(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_142065220)(*(uint64_u *)&g_14a9b3db0, 232))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v799 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v800 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v801 = (struct s_143f599a0_386 *)sub_141d942e0(v800, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v800)) + 2232)));
    v802 = v799->f0x98_32;
    v799->f0x98_32 = v802 + 1;
    v803 = ((char *)((void *)v799)) + ((int64_t)v802 << 4);
    *(ptr_u *)(((char *)(v803)) + 80) = v801;
    *(ptr_u *)(((char *)(v803)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v801->f0x18_64)), ((struct class_1461fd800 *)(v799)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v801)) + 40)), ((struct class_1461fd800 *)(v799)));
    v804 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v805 = ((char *)((void *)v804)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v805)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v804->f0x160_64)), ((struct class_1461fd800 *)(v805)));
    v804->f0x197_8 = 1;
    v804->f0x195_8 = 0;
    sub_143f69dc0(this, 183);
    v806 = this->f0x3c_32;
    if (v797 == 0) {
        v807 = v806;
    } else {
        v808 = ((struct s_143f599a0_388 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(v806 - 1) << 3))));
        v809 = (struct s_143f599a0_390 *)sub_144f2e340(((void *)(*(uint64_u *)(v808->f0x80_64 + 32))), v808->f0x88_32);
        v810 = v809->f0xf08_16;
        v811 = (void *)v809->f0xf00_64;
        if (v810 != v809->f0xf0a_16) {
            v812 = v810;
            v813 = v811;
            v807 = v806;
        } else {
            v813 = (void *)sub_144d9c140(8, ((uint64_t)v810 << 3) + 32);
            if (v810 != 0) {
                memcpy(v813, v811, (uint32_t)v810 << 3);
            }
            if (v811 != NULL) {
                sub_144d9c130(((uint64_t)(v811)));
            }
            v814 = *(ptr_u *)&local_9d1[1];
            v809->f0xf0a_16 = v810 + 4;
            v809->f0xf00_64 = (uint64_t)v813;
            v812 = v809->f0xf08_16;
            v807 = *(uint32_u *)v814;
        }
        v809->f0xf08_16 = v812 + 1;
        v729 = *(ptr_u *)&local_9d1[1];
        *(uint64_u *)(((char *)(v813)) + ((uint64_t)(uint16_t)v812 << 3)) = v797;
        v808->f0xf6_8 = 1;
    }
    v815 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(v807 - 1) << 3)) + 216;
    *(uint32_u *)v815 = *(uint32_u *)v815 | 0x400;
    sub_143f6a870(((struct s_141f128f0_407 *)(sub_145bc1da0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(275);
    sub_1412ec180(275, 0, 0);
    v816 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v816 = *(uint32_u *)v816 | 0x400;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 500);
    sub_143f6a880(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145bc4e10)(*(uint64_u *)&g_14a9b3db0, 244))));
    sub_141c864b0();
    sub_1412ec470(338);
    sub_1412ec180(338, 0, 0);
    v817 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v818 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v819 = ((char *)((void *)v818)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v819)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v818->f0x160_64)), ((struct class_1461fd800 *)(v819)));
    v818->f0x197_8 = 1;
    v818->f0x195_8 = 0;
    v820 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v820 = *(uint32_u *)v820 | 0x400;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 500);
    sub_143f69dc0(this, 310);
    sub_143f6a890(((struct s_141f128f0_407 *)(sub_145bc4e10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(338);
    sub_1412ec180(338, 0, 0);
    v821 = ((struct s_143f599a0_395 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    if (v817 != 0) {
        v822 = (struct s_143f599a0_397 *)sub_144f2e340(((void *)(*(uint64_u *)(v821->f0x80_64 + 32))), v821->f0x88_32);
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
            v729 = *(ptr_u *)&local_9d1[1];
        }
        v822->f0xf08_16 = v825 + 1;
        *(uint64_u *)(((char *)(v826)) + ((uint64_t)(uint16_t)v825 << 3)) = v817;
        v821->f0xf6_8 = 1;
    }
    v827 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v828 = ((char *)((void *)v827)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v828)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v827->f0x160_64)), ((struct class_1461fd800 *)(v828)));
    v827->f0x197_8 = 1;
    v827->f0x195_8 = 0;
    *(uint32_u *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 272) = 1;
    v829 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v829 = *(uint32_u *)v829 | 0x400;
    sub_143f69dc0(this, 311);
    sub_143f6a8a0(((struct s_141f128f0_407 *)(sub_145bc4e10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(338);
    sub_1412ec180(338, 0, 0);
    if (v821 != NULL) {
        v830 = ((struct s_143f599a0_401 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v729 - 1) << 3))));
        v831 = (struct s_143f599a0_403 *)sub_144f2e340(((void *)(*(uint64_u *)(v830->f0x80_64 + 32))), v830->f0x88_32);
        v832 = v831->f0xf08_16;
        v833 = (void *)v831->f0xf00_64;
        if (v832 != v831->f0xf0a_16) {
            v834 = v832;
            v835 = v833;
        } else {
            v835 = (void *)sub_144d9c140(8, ((uint64_t)v832 << 3) + 32);
            if (v832 != 0) {
                memcpy(v835, v833, (uint32_t)v832 << 3);
            }
            if (v833 != NULL) {
                sub_144d9c130(((uint64_t)(v833)));
            }
            v831->f0xf0a_16 = v832 + 4;
            v831->f0xf00_64 = (uint64_t)v835;
            v834 = v831->f0xf08_16;
            v729 = *(ptr_u *)&local_9d1[1];
        }
        v831->f0xf08_16 = v834 + 1;
        *(ptr_u *)(((char *)(v835)) + ((uint64_t)(uint16_t)v834 << 3)) = v821;
        v830->f0xf6_8 = 1;
    }
    v836 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v837 = ((char *)((void *)v836)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v837)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v836->f0x160_64)), ((struct class_1461fd800 *)(v837)));
    v836->f0x197_8 = 1;
    v836->f0x195_8 = 0;
    *(uint32_u *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 272) = 1;
    v838 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v838 = *(uint32_u *)v838 | 0x400;
    sub_143f69dc0(this, 312);
    *(ptr_u *)local_280 = local_960;
    *(ptr_u *)&local_280[8] = (void *)sub_143f6a8b0;
    *(ptr_u *)&local_280[16] = (void *)sub_140004380;
    *(ptr_u *)&local_280[24] = (void *)sub_140004380;
    sub_141c86590(local_280, 0xb803a507, 0);
    sub_141c864b0();
    v839 = *(ptr_u *)&local_9d1[9];
    v840 = ((struct s_143f599a0_407 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v840->f0xd8_32 = v840->f0xd8_32 | 0x400;
    v841 = (struct s_143f599a0_408 *)v840->f0xe8_64;
    if (v841 != NULL) {
        v842 = v841->f0x60_64;
        if (v842 != 0) {
            ((fn_t)v842)(((uint64_t)v841 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v841, 104);
    }
    v843 = (struct s_143f599a0_408 *)sub_144f97130(104);
    if (v843 != NULL) {
        v843->f0x50_64 = (uint64_t)sub_143f6a8c0;
        v843->f0x58_64 = (uint64_t)sub_140004380;
        v843->f0x60_64 = (uint64_t)sub_140004380;
    }
    v840->f0xe8_64 = (uint64_t)v843;
    *(ptr_u *)local_2a0 = local_960;
    *(ptr_u *)&local_2a0[8] = (void *)sub_141a8daf0;
    *(ptr_u *)&local_2a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2a0[24] = (void *)sub_140004380;
    sub_141c86590(local_2a0, 0x3e8bc53c, 0);
    sub_141c864b0();
    v844 = ((struct s_143f599a0_409 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v729 - 1) << 3))));
    v844->f0xd8_32 = v844->f0xd8_32 | 0x400;
    v845 = (struct s_143f599a0_410 *)v844->f0xe8_64;
    if (v845 != NULL) {
        v846 = v845->f0x60_64;
        if (v846 != 0) {
            ((fn_t)v846)(((uint64_t)v845 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v845, 104);
    }
    v847 = (struct s_143f599a0_410 *)sub_144f97130(104);
    if (v847 != NULL) {
        v847->f0x50_64 = (uint64_t)sub_143f6a8d0;
        v847->f0x58_64 = (uint64_t)sub_140004380;
        v847->f0x60_64 = (uint64_t)sub_140004380;
    }
    v844->f0xe8_64 = (uint64_t)v847;
    sub_143f6a910(((struct s_14179e3c0_0 *)(sub_145dddec0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(174);
    sub_1412ec180(174, 0, 0);
    v848 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v849 = ((char *)((void *)v848)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v849)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v848->f0x160_64)), ((struct class_1461fd800 *)(v849)));
    v848->f0x197_8 = 1;
    v848->f0x195_8 = 0;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 150);
    sub_143f69dc0(this, 25);
    sub_145cecb70();
    sub_143d39390();
    sub_143d3f360();
    sub_143f6a920(((struct s_141f128f0_407 *)(sub_145bc1eb0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(324);
    sub_1412ec180(324, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v850 = *(uint64_u *)local_920;
    v851 = v850 == 0;
    if (!v851) {
        v852 = ((struct s_143f599a0_412 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v729 - 1) << 3))));
        v853 = (struct s_143f599a0_414 *)sub_144f2e340(((void *)(*(uint64_u *)(v852->f0x80_64 + 32))), v852->f0x88_32);
        v854 = v853->f0xf08_16;
        v855 = (void *)v853->f0xf00_64;
        if (v854 != v853->f0xf0a_16) {
            v856 = v854;
            v857 = v855;
        } else {
            v857 = (void *)sub_144d9c140(8, ((uint64_t)v854 << 3) + 32);
            if (v854 != 0) {
                memcpy(v857, v855, (uint32_t)v854 << 3);
            }
            if (v855 != NULL) {
                sub_144d9c130(((uint64_t)(v855)));
            }
            v853->f0xf0a_16 = v854 + 4;
            v853->f0xf00_64 = (uint64_t)v857;
            v856 = v853->f0xf08_16;
            v729 = *(ptr_u *)&local_9d1[1];
        }
        v853->f0xf08_16 = v856 + 1;
        *(uint64_u *)(((char *)(v857)) + ((uint64_t)(uint16_t)v856 << 3)) = v850;
        v852->f0xf6_8 = 1;
        v839 = *(ptr_u *)&local_9d1[9];
    }
    sub_143f6a930(((struct s_141f128f0_407 *)(sub_145b4a8f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(309);
    sub_1412ec180(309, 0, 0);
    v858 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v859 = ((char *)((void *)v858)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v859)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v858->f0x160_64)), ((struct class_1461fd800 *)(v859)));
    v858->f0x197_8 = 1;
    v858->f0x195_8 = 0;
    sub_143f69dc0(this, 259);
    *(uint32_u *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 272) = 1;
    if (!v851) {
        v860 = ((struct s_143f599a0_417 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v729 - 1) << 3))));
        v861 = (struct s_143f599a0_419 *)sub_144f2e340(((void *)(*(uint64_u *)(v860->f0x80_64 + 32))), v860->f0x88_32);
        v862 = v861->f0xf08_16;
        v863 = (void *)v861->f0xf00_64;
        if (v862 != v861->f0xf0a_16) {
            v864 = v862;
            v865 = v863;
        } else {
            v865 = (void *)sub_144d9c140(8, ((uint64_t)v862 << 3) + 32);
            if (v862 != 0) {
                memcpy(v865, v863, (uint32_t)v862 << 3);
            }
            if (v863 != NULL) {
                sub_144d9c130(((uint64_t)(v863)));
            }
            v861->f0xf0a_16 = v862 + 4;
            v861->f0xf00_64 = (uint64_t)v865;
            v864 = v861->f0xf08_16;
            v729 = *(ptr_u *)&local_9d1[1];
        }
        v861->f0xf08_16 = v864 + 1;
        *(uint64_u *)(((char *)(v865)) + ((uint64_t)(uint16_t)v864 << 3)) = v850;
        v860->f0xf6_8 = 1;
        v839 = *(ptr_u *)&local_9d1[9];
    }
    sub_143f6a940(((struct s_141f128f0_407 *)(sub_145b4a8f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(309);
    sub_1412ec180(309, 0, 0);
    v866 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_8e0[8] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v867 = ((struct s_141f128f0_952 *)(*(ptr_u *)(((char *)(v866)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v868 = ((char *)((void *)v867)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v868)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v867->f0x160_64)), ((struct class_1461fd800 *)(v868)));
    v867->f0x197_8 = 1;
    v867->f0x195_8 = 0;
    sub_143f69dc0(this, 260);
    sub_143f6a950(((struct s_141f128f0_407 *)(sub_145b4a6b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(345);
    sub_1412ec180(345, 0, 0);
    if (!v851) {
        v869 = ((struct s_143f599a0_421 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v729 - 1) << 3))));
        v870 = (struct s_143f599a0_423 *)sub_144f2e340(((void *)(*(uint64_u *)(v869->f0x80_64 + 32))), v869->f0x88_32);
        v871 = v870->f0xf08_16;
        v872 = (void *)v870->f0xf00_64;
        if (v871 != v870->f0xf0a_16) {
            v873 = v871;
            v874 = v872;
        } else {
            v874 = (void *)sub_144d9c140(8, ((uint64_t)v871 << 3) + 32);
            if (v871 != 0) {
                memcpy(v874, v872, (uint32_t)v871 << 3);
            }
            if (v872 != NULL) {
                sub_144d9c130(((uint64_t)(v872)));
            }
            v870->f0xf0a_16 = v871 + 4;
            v870->f0xf00_64 = (uint64_t)v874;
            v873 = v870->f0xf08_16;
        }
        v839 = *(ptr_u *)&local_9d1[9];
        v870->f0xf08_16 = v873 + 1;
        *(uint64_u *)(((char *)(v874)) + ((uint64_t)(uint16_t)v873 << 3)) = v850;
        v869->f0xf6_8 = 1;
    }
    sub_143f6a960(((struct s_141f128f0_407 *)(sub_145bc1fc0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(321);
    sub_1412ec180(321, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    sub_145dddf30(((struct s_14016e410_0 *)(*(uint64_u *)&local_9d1[25])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))));
    sub_143f6a970(((struct s_1437d8190_0 *)(sub_145bb5100(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(188);
    sub_1412ec180(188, 0, 0);
    v875 = ((struct s_1439569b0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v876 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v877 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v878 = v877->f0x98_32;
    v877->f0x98_32 = v878 + 1;
    v879 = ((char *)((void *)v877)) + ((int64_t)v878 << 4);
    *(ptr_u *)(((char *)(v879)) + 80) = ((char *)((void *)v875)) + 1424;
    *(ptr_u *)(((char *)(v879)) + 72) = (void *)sub_142067060;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v875->f0x598_64)), ((struct class_1461fd800 *)(v877)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v875)) + 1480)), ((struct class_1461fd800 *)(v877)));
    v880 = ((struct s_14003d350_40 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v880->f0x110_32 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v880)), 1);
    sub_143f6a980(((struct s_1437d8190_0 *)(sub_145bb2c80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(140);
    sub_1412ec180(140, 0, 0);
    v881 = ((struct s_143f599a0_427 *)(*(ptr_u *)&g_14a9b3db0));
    v882 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_920[8] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v883 = ((struct s_140183fc0_32 *)(*(ptr_u *)(((char *)(v882)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v884 = v883->f0x98_32;
    v883->f0x98_32 = v884 + 1;
    v885 = ((char *)((void *)v883)) + ((int64_t)v884 << 4);
    *(ptr_u *)(((char *)(v885)) + 80) = ((char *)((void *)v881)) + 1336;
    *(ptr_u *)(((char *)(v885)) + 72) = (void *)sub_1420a4c80;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v881->f0x540_64)), ((struct class_1461fd800 *)(v883)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v881)) + 1392)), ((struct class_1461fd800 *)(v883)));
    v886 = ((struct s_14003d350_40 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v886->f0x110_32 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v886)), 1);
    sub_143f6a990(((struct s_1437d8190_0 *)(sub_145bb2c80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(140);
    sub_1412ec180(140, 0, 0);
    v887 = ((struct s_143f599a0_427 *)(*(ptr_u *)&g_14a9b3db0));
    v888 = (void *)this->f0x2b0_64;
    *(uint64_u *)&local_950[8] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v889 = ((struct s_140183fc0_32 *)(*(ptr_u *)(((char *)(v888)) + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v890 = v889->f0x98_32;
    v889->f0x98_32 = v890 + 1;
    v891 = ((char *)((void *)v889)) + ((int64_t)v890 << 4);
    *(ptr_u *)(((char *)(v891)) + 80) = ((char *)((void *)v887)) + 1336;
    *(ptr_u *)(((char *)(v891)) + 72) = (void *)sub_1420a4c80;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v887->f0x540_64)), ((struct class_1461fd800 *)(v889)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v887)) + 1392)), ((struct class_1461fd800 *)(v889)));
    v892 = ((struct s_14003d350_40 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v892->f0x110_32 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(v892)), 1);
    v893 = v876 == 0;
    if (!v893) {
        v894 = ((struct s_143f599a0_433 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_9d1[1] - 1) << 3))));
        v895 = (struct s_143f599a0_435 *)sub_144f2e340(((void *)(*(uint64_u *)(v894->f0x80_64 + 32))), v894->f0x88_32);
        v896 = v895->f0xf08_16;
        v897 = (void *)v895->f0xf00_64;
        if (v896 != v895->f0xf0a_16) {
            v898 = v896;
            v899 = v897;
        } else {
            v899 = (void *)sub_144d9c140(8, ((uint64_t)v896 << 3) + 32);
            if (v896 != 0) {
                memcpy(v899, v897, (uint32_t)v896 << 3);
            }
            if (v897 != NULL) {
                sub_144d9c130(((uint64_t)(v897)));
            }
            v895->f0xf0a_16 = v896 + 4;
            v895->f0xf00_64 = (uint64_t)v899;
            v898 = v895->f0xf08_16;
        }
        v839 = *(ptr_u *)&local_9d1[9];
        v895->f0xf08_16 = v898 + 1;
        *(uint64_u *)(((char *)(v899)) + ((uint64_t)(uint16_t)v898 << 3)) = v876;
        v894->f0xf6_8 = 1;
    }
    *(ptr_u *)local_2c0 = local_960;
    *(ptr_u *)&local_2c0[8] = (void *)sub_143f6a9a0;
    *(ptr_u *)&local_2c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2c0[24] = (void *)sub_140004380;
    sub_141c86590(local_2c0, 0xa72d117f, 0);
    v900 = *(uint64_u *)local_920;
    v901 = *(ptr_u *)&local_9d1[1];
    *(uint64_u *)&local_9d1[17] = v900;
    if (v900 != 0) {
        v902 = ((struct s_143f599a0_436 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v903 = (struct s_143f599a0_438 *)sub_144f2e340(((void *)(*(uint64_u *)(v902->f0x80_64 + 32))), v902->f0x88_32);
        v904 = v903->f0xf08_16;
        v905 = (void *)v903->f0xf00_64;
        if (v904 != v903->f0xf0a_16) {
            v906 = v904;
            v907 = v905;
        } else {
            v907 = (void *)sub_144d9c140(8, ((uint64_t)v904 << 3) + 32);
            if (v904 != 0) {
                memcpy(v907, v905, (uint32_t)v904 << 3);
            }
            if (v905 != NULL) {
                sub_144d9c130(((uint64_t)(v905)));
            }
            v903->f0xf0a_16 = v904 + 4;
            v903->f0xf00_64 = (uint64_t)v907;
            v906 = v903->f0xf08_16;
            v900 = *(uint64_u *)&local_9d1[17];
        }
        v839 = *(ptr_u *)&local_9d1[9];
        v903->f0xf08_16 = v906 + 1;
        v901 = *(ptr_u *)&local_9d1[1];
        *(uint64_u *)(((char *)(v907)) + ((uint64_t)(uint16_t)v906 << 3)) = v900;
        v902->f0xf6_8 = 1;
    }
    if (!v893) {
        v908 = ((struct s_143f599a0_439 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v909 = (struct s_143f599a0_441 *)sub_144f2e340(((void *)(*(uint64_u *)(v908->f0x80_64 + 32))), v908->f0x88_32);
        v910 = v909->f0xf08_16;
        v911 = (void *)v909->f0xf00_64;
        if (v910 != v909->f0xf0a_16) {
            v912 = v910;
            v913 = v911;
        } else {
            v913 = (void *)sub_144d9c140(8, ((uint64_t)v910 << 3) + 32);
            if (v910 != 0) {
                memcpy(v913, v911, (uint32_t)v910 << 3);
            }
            if (v911 != NULL) {
                sub_144d9c130(((uint64_t)(v911)));
            }
            v909->f0xf0a_16 = v910 + 4;
            v909->f0xf00_64 = (uint64_t)v913;
            v912 = v909->f0xf08_16;
        }
        v839 = *(ptr_u *)&local_9d1[9];
        v909->f0xf08_16 = v912 + 1;
        v901 = *(ptr_u *)&local_9d1[1];
        *(uint64_u *)(((char *)(v913)) + ((uint64_t)(uint16_t)v912 << 3)) = v876;
        v908->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_920[8] != 0) {
        v914 = ((struct s_143f599a0_442 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v915 = (struct s_143f599a0_444 *)sub_144f2e340(((void *)(*(uint64_u *)(v914->f0x80_64 + 32))), v914->f0x88_32);
        v916 = v915->f0xf08_16;
        v917 = (void *)v915->f0xf00_64;
        if (v916 != v915->f0xf0a_16) {
            v918 = v916;
            v919 = v917;
        } else {
            v919 = (void *)sub_144d9c140(8, ((uint64_t)v916 << 3) + 32);
            if (v916 != 0) {
                memcpy(v919, v917, (uint32_t)v916 << 3);
            }
            if (v917 != NULL) {
                sub_144d9c130(((uint64_t)(v917)));
            }
            v915->f0xf0a_16 = v916 + 4;
            v915->f0xf00_64 = (uint64_t)v919;
            v918 = v915->f0xf08_16;
            v901 = *(ptr_u *)&local_9d1[1];
        }
        v839 = *(ptr_u *)&local_9d1[9];
        v920 = *(uint64_u *)&local_920[8];
        v915->f0xf08_16 = v918 + 1;
        *(uint64_u *)(((char *)(v919)) + ((uint64_t)(uint16_t)v918 << 3)) = v920;
        v914->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_950[8] != 0) {
        v921 = ((struct s_143f599a0_445 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v922 = (struct s_143f599a0_447 *)sub_144f2e340(((void *)(*(uint64_u *)(v921->f0x80_64 + 32))), v921->f0x88_32);
        v923 = v922->f0xf08_16;
        v924 = (void *)v922->f0xf00_64;
        if (v923 != v922->f0xf0a_16) {
            v925 = v923;
            v926 = v924;
        } else {
            v926 = (void *)sub_144d9c140(8, ((uint64_t)v923 << 3) + 32);
            if (v923 != 0) {
                memcpy(v926, v924, (uint32_t)v923 << 3);
            }
            if (v924 != NULL) {
                sub_144d9c130(((uint64_t)(v924)));
            }
            v922->f0xf0a_16 = v923 + 4;
            v922->f0xf00_64 = (uint64_t)v926;
            v925 = v922->f0xf08_16;
            v901 = *(ptr_u *)&local_9d1[1];
        }
        v839 = *(ptr_u *)&local_9d1[9];
        v927 = *(uint64_u *)&local_950[8];
        v922->f0xf08_16 = v925 + 1;
        *(uint64_u *)(((char *)(v926)) + ((uint64_t)(uint16_t)v925 << 3)) = v927;
        v921->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_920[32] != 0) {
        v928 = ((struct s_143f599a0_448 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v929 = (struct s_143f599a0_450 *)sub_144f2e340(((void *)(*(uint64_u *)(v928->f0x80_64 + 32))), v928->f0x88_32);
        v930 = v929->f0xf08_16;
        v931 = (void *)v929->f0xf00_64;
        if (v930 != v929->f0xf0a_16) {
            v932 = v930;
            v933 = v931;
        } else {
            v933 = (void *)sub_144d9c140(8, ((uint64_t)v930 << 3) + 32);
            if (v930 != 0) {
                memcpy(v933, v931, (uint32_t)v930 << 3);
            }
            if (v931 != NULL) {
                sub_144d9c130(((uint64_t)(v931)));
            }
            v929->f0xf0a_16 = v930 + 4;
            v929->f0xf00_64 = (uint64_t)v933;
            v932 = v929->f0xf08_16;
            v901 = *(ptr_u *)&local_9d1[1];
        }
        v839 = *(ptr_u *)&local_9d1[9];
        v934 = *(uint64_u *)&local_920[32];
        v929->f0xf08_16 = v932 + 1;
        *(uint64_u *)(((char *)(v933)) + ((uint64_t)(uint16_t)v932 << 3)) = v934;
        v928->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_988[8] != 0) {
        v935 = ((struct s_143f599a0_451 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v936 = (struct s_143f599a0_453 *)sub_144f2e340(((void *)(*(uint64_u *)(v935->f0x80_64 + 32))), v935->f0x88_32);
        v937 = v936->f0xf08_16;
        v938 = (void *)v936->f0xf00_64;
        if (v937 != v936->f0xf0a_16) {
            v939 = v937;
            v940 = v938;
        } else {
            v940 = (void *)sub_144d9c140(8, ((uint64_t)v937 << 3) + 32);
            if (v937 != 0) {
                memcpy(v940, v938, (uint32_t)v937 << 3);
            }
            if (v938 != NULL) {
                sub_144d9c130(((uint64_t)(v938)));
            }
            v936->f0xf0a_16 = v937 + 4;
            v936->f0xf00_64 = (uint64_t)v940;
            v939 = v936->f0xf08_16;
            v901 = *(ptr_u *)&local_9d1[1];
        }
        v839 = *(ptr_u *)&local_9d1[9];
        v941 = *(uint64_u *)&local_988[8];
        v936->f0xf08_16 = v939 + 1;
        *(uint64_u *)(((char *)(v940)) + ((uint64_t)(uint16_t)v939 << 3)) = v941;
        v935->f0xf6_8 = 1;
    }
    sub_141c864b0();
    v942 = *(uint64_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3)) + 216;
    *(uint32_u *)v942 = *(uint32_u *)v942 | 0x4000;
    *(ptr_u *)local_2e0 = local_960;
    *(ptr_u *)&local_2e0[8] = (void *)sub_143f6a9c0;
    *(ptr_u *)&local_2e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2e0[24] = (void *)sub_140004380;
    sub_141c86590(local_2e0, 0x59fcb63c, 0);
    sub_141c864b0();
    v943 = local_8a0;
    v944 = *(uint32_u *)v901;
    if (v943 == 0) {
        v945 = v944;
    } else {
        v946 = ((struct s_143f599a0_455 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(v944 - 1) << 3))));
        v947 = (struct s_143f599a0_457 *)sub_144f2e340(((void *)(*(uint64_u *)(v946->f0x80_64 + 32))), v946->f0x88_32);
        v948 = v947->f0xf08_16;
        v949 = (void *)v947->f0xf00_64;
        if (v948 != v947->f0xf0a_16) {
            v950 = v948;
            v951 = v949;
            v945 = v944;
        } else {
            v951 = (void *)sub_144d9c140(8, ((uint64_t)v948 << 3) + 32);
            if (v948 != 0) {
                memcpy(v951, v949, (uint32_t)v948 << 3);
            }
            if (v949 != NULL) {
                sub_144d9c130(((uint64_t)(v949)));
            }
            v952 = *(ptr_u *)&local_9d1[1];
            v947->f0xf0a_16 = v948 + 4;
            v947->f0xf00_64 = (uint64_t)v951;
            v950 = v947->f0xf08_16;
            v945 = *(uint32_u *)v952;
        }
        v839 = *(ptr_u *)&local_9d1[9];
        v947->f0xf08_16 = v950 + 1;
        v901 = *(ptr_u *)&local_9d1[1];
        *(uint64_u *)(((char *)(v951)) + ((uint64_t)(uint16_t)v950 << 3)) = v943;
        v946->f0xf6_8 = 1;
    }
    v953 = *(uint64_u *)&local_9d1[17];
    v954 = *(uint64_u *)(*(uint64_u *)v839 + ((uint64_t)(v945 - 1) << 3)) + 232;
    v955 = ((struct s_1401457e0_40 *)(*(ptr_u *)v954));
    if (v955 != NULL) {
        v956 = v955->f0x60_64;
        if (v956 != 0) {
            ((fn_t)v956)(((uint64_t)v955 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v955, 104);
    }
    v957 = (struct s_143f599a0_459 *)sub_144f97130(104);
    if (v957 != NULL) {
        v957->f0x50_64 = 0x143f6a9d0;
        v957->f0x58_64 = (uint64_t)sub_145955790;
        v957->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v954 = v957;
    sub_143f6a9e0(((struct s_141f128f0_407 *)(sub_145b5e910(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(458);
    sub_1412ec180(458, 0, 0);
    v958 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v959 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v960 = (struct s_143f599a0_461 *)sub_145dacbd0(v959, ((struct s_14179e3c0_0 *)(((char *)((void *)v959)) + 2232)));
    v961 = v958->f0x98_32;
    v958->f0x98_32 = v961 + 1;
    v962 = ((char *)((void *)v958)) + ((int64_t)v961 << 4);
    *(ptr_u *)(((char *)(v962)) + 80) = v960;
    *(ptr_u *)(((char *)(v962)) + 72) = (void *)sub_1458be130;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v960->f0x18_64)), ((struct class_1461fd800 *)(v958)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v960)) + 40)), ((struct class_1461fd800 *)(v958)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1000);
    v963 = *(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 328;
    v964 = ((struct s_1401457e0_40 *)(*(ptr_u *)v963));
    if (v964 != NULL) {
        v965 = v964->f0x60_64;
        if (v965 != 0) {
            ((fn_t)v965)(((uint64_t)v964 + 15) & 0xfffffffffffffff0, 1000);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v964, 104);
    }
    v966 = (struct s_143f599a0_463 *)sub_144f97130(104);
    if (v966 != NULL) {
        v966->f0x50_64 = 0x143f6a9d0;
        v966->f0x58_64 = (uint64_t)sub_140004380;
        v966->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v963 = v966;
    sub_143f6a9f0(((struct s_141f128f0_407 *)(sub_1420650d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(298);
    sub_1412ec180(298, 0, 0);
    if (v953 != 0) {
        v967 = ((struct s_143f599a0_464 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v968 = (struct s_143f599a0_466 *)sub_144f2e340(((void *)(*(uint64_u *)(v967->f0x80_64 + 32))), v967->f0x88_32);
        v969 = v968->f0xf08_16;
        v970 = (void *)v968->f0xf00_64;
        if (v969 != v968->f0xf0a_16) {
            v971 = v969;
            v972 = v970;
        } else {
            v972 = (void *)sub_144d9c140(8, ((uint64_t)v969 << 3) + 32);
            if (v969 != 0) {
                memcpy(v972, v970, (uint32_t)v969 << 3);
            }
            if (v970 != NULL) {
                sub_144d9c130(((uint64_t)(v970)));
            }
            v968->f0xf0a_16 = v969 + 4;
            v968->f0xf00_64 = (uint64_t)v972;
            v971 = v968->f0xf08_16;
            v953 = *(uint64_u *)&local_9d1[17];
            v901 = *(ptr_u *)&local_9d1[1];
        }
        v839 = *(ptr_u *)&local_9d1[9];
        v968->f0xf08_16 = v971 + 1;
        *(uint64_u *)(((char *)(v972)) + ((uint64_t)(uint16_t)v971 << 3)) = v953;
        v967->f0xf6_8 = 1;
    }
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1000);
    sub_143f6aa00(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145dddf60)(*(uint64_u *)&g_14a9b3db0, 232))));
    sub_141c864b0();
    sub_1412ec470(305);
    sub_1412ec180(305, 1, 0);
    if (v953 != 0) {
        v973 = ((struct s_143f599a0_467 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v974 = (struct s_143f599a0_469 *)sub_144f2e340(((void *)(*(uint64_u *)(v973->f0x80_64 + 32))), v973->f0x88_32);
        v975 = v974->f0xf08_16;
        v976 = (void *)v974->f0xf00_64;
        if (v975 != v974->f0xf0a_16) {
            v977 = v975;
            v978 = v976;
        } else {
            v978 = (void *)sub_144d9c140(8, ((uint64_t)v975 << 3) + 32);
            if (v975 != 0) {
                memcpy(v978, v976, (uint32_t)v975 << 3);
            }
            if (v976 != NULL) {
                sub_144d9c130(((uint64_t)(v976)));
            }
            v974->f0xf0a_16 = v975 + 4;
            v974->f0xf00_64 = (uint64_t)v978;
            v977 = v974->f0xf08_16;
            v953 = *(uint64_u *)&local_9d1[17];
            v901 = *(ptr_u *)&local_9d1[1];
        }
        v839 = *(ptr_u *)&local_9d1[9];
        v974->f0xf08_16 = v977 + 1;
        *(uint64_u *)(((char *)(v978)) + ((uint64_t)(uint16_t)v977 << 3)) = v953;
        v973->f0xf6_8 = 1;
    }
    v979 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v980 = ((char *)((void *)v979)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v980)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v979->f0x160_64)), ((struct class_1461fd800 *)(v980)));
    v979->f0x197_8 = 1;
    v979->f0x195_8 = 0;
    sub_143f69dc0(this, 251);
    sub_143f6aa10(((struct s_141f128f0_407 *)(sub_145b3f750(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(318);
    sub_1412ec180(318, 0, 0);
    v981 = this->f0x3c_32;
    if (v953 == 0) {
        v982 = v981;
    } else {
        v983 = ((struct s_143f599a0_471 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(v981 - 1) << 3))));
        v984 = (struct s_143f599a0_473 *)sub_144f2e340(((void *)(*(uint64_u *)(v983->f0x80_64 + 32))), v983->f0x88_32);
        v985 = v984->f0xf08_16;
        v986 = (void *)v984->f0xf00_64;
        if (v985 != v984->f0xf0a_16) {
            v987 = v985;
            v988 = v986;
            v982 = v981;
        } else {
            v988 = (void *)sub_144d9c140(8, ((uint64_t)v985 << 3) + 32);
            if (v985 != 0) {
                memcpy(v988, v986, (uint32_t)v985 << 3);
            }
            if (v986 != NULL) {
                sub_144d9c130(((uint64_t)(v986)));
            }
            v984->f0xf0a_16 = v985 + 4;
            v901 = *(ptr_u *)&local_9d1[1];
            v984->f0xf00_64 = (uint64_t)v988;
            v987 = v984->f0xf08_16;
            v982 = *(uint32_u *)v901;
        }
        v839 = *(ptr_u *)&local_9d1[9];
        v984->f0xf08_16 = v987 + 1;
        v953 = *(uint64_u *)&local_9d1[17];
        *(uint64_u *)(((char *)(v988)) + ((uint64_t)(uint16_t)v987 << 3)) = v953;
        v983->f0xf6_8 = 1;
    }
    v989 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(uint32_t)(v982 - 1) << 3)) + 216;
    *(uint32_u *)v989 = *(uint32_u *)v989 | 0x400;
    this->f0x72c_32 = v982;
    sub_143f6aa20(((struct s_141f128f0_407 *)(sub_145b4a110(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(346);
    sub_1412ec180(346, 0, 0);
    if (v953 == 0) {
        v990 = v953;
        v953 = 0;
    } else {
        v991 = ((struct s_143f599a0_475 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v992 = (struct s_143f599a0_477 *)sub_144f2e340(((void *)(*(uint64_u *)(v991->f0x80_64 + 32))), v991->f0x88_32);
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
            v953 = *(uint64_u *)&local_9d1[17];
            v901 = *(ptr_u *)&local_9d1[1];
        }
        v839 = *(ptr_u *)&local_9d1[9];
        v992->f0xf08_16 = v995 + 1;
        *(uint64_u *)(((char *)(v996)) + ((uint64_t)(uint16_t)v995 << 3)) = v953;
        v991->f0xf6_8 = 1;
        v990 = v953;
    }
    sub_143f6aa30(((struct s_141f128f0_407 *)(sub_145bc4f20(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(342);
    sub_1412ec180(342, 0, 0);
    if (v953 != 0) {
        v997 = ((struct s_143f599a0_478 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v998 = (struct s_143f599a0_480 *)sub_144f2e340(((void *)(*(uint64_u *)(v997->f0x80_64 + 32))), v997->f0x88_32);
        v999 = v998->f0xf08_16;
        v1000 = (void *)v998->f0xf00_64;
        if (v999 != v998->f0xf0a_16) {
            v1001 = v999;
            v1002 = v1000;
        } else {
            v1002 = (void *)sub_144d9c140(8, ((uint64_t)v999 << 3) + 32);
            if (v999 != 0) {
                memcpy(v1002, v1000, (uint32_t)v999 << 3);
            }
            if (v1000 != NULL) {
                sub_144d9c130(((uint64_t)(v1000)));
            }
            v998->f0xf0a_16 = v999 + 4;
            v998->f0xf00_64 = (uint64_t)v1002;
            v1001 = v998->f0xf08_16;
            v901 = *(ptr_u *)&local_9d1[1];
        }
        v839 = *(ptr_u *)&local_9d1[9];
        v998->f0xf08_16 = v1001 + 1;
        v990 = *(uint64_u *)&local_9d1[17];
        *(uint64_u *)(((char *)(v1002)) + ((uint64_t)(uint16_t)v1001 << 3)) = v953;
        v997->f0xf6_8 = 1;
    }
    sub_143f6aa40(((struct s_141f128f0_407 *)(sub_145bc4f20(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(342);
    sub_1412ec180(342, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1000);
    v1003 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1004 = ((char *)((void *)v1003)) + 192;
    ((void (*)(FD_ANYARGS))sub_141d3f6b0)(v1004, 232);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1003->f0x160_64)), ((struct class_1461fd800 *)(v1004)));
    v1003->f0x197_8 = 1;
    v1003->f0x195_8 = 0;
    sub_143f69dc0(this, 303);
    if (v990 != 0) {
        v1005 = ((struct s_143f599a0_482 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v1006 = (struct s_143f599a0_484 *)sub_144f2e340(((void *)(*(uint64_u *)(v1005->f0x80_64 + 32))), v1005->f0x88_32);
        v1007 = v1006->f0xf08_16;
        v1008 = (void *)v1006->f0xf00_64;
        if (v1007 != v1006->f0xf0a_16) {
            v1009 = v1007;
            v1010 = v1008;
        } else {
            v1010 = (void *)sub_144d9c140(8, ((uint64_t)v1007 << 3) + 32);
            if (v1007 != 0) {
                memcpy(v1010, v1008, (uint32_t)v1007 << 3);
            }
            if (v1008 != NULL) {
                sub_144d9c130(((uint64_t)(v1008)));
            }
            v1006->f0xf0a_16 = v1007 + 4;
            v1006->f0xf00_64 = (uint64_t)v1010;
            v1009 = v1006->f0xf08_16;
            v990 = *(uint64_u *)&local_9d1[17];
            v901 = *(ptr_u *)&local_9d1[1];
        }
        v839 = *(ptr_u *)&local_9d1[9];
        v1006->f0xf08_16 = v1009 + 1;
        *(uint64_u *)(((char *)(v1010)) + ((uint64_t)(uint16_t)v1009 << 3)) = v990;
        v1005->f0xf6_8 = 1;
    }
    sub_143f6aa50(((struct s_141f128f0_407 *)(sub_145bc4f20(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(342);
    sub_1412ec180(342, 0, 0);
    v1011 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1012 = ((char *)((void *)v1011)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1012)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1011->f0x160_64)), ((struct class_1461fd800 *)(v1012)));
    v1011->f0x197_8 = 1;
    v1011->f0x195_8 = 0;
    sub_143f69dc0(this, 304);
    if (v990 == 0) {
        v1013 = v990;
        v990 = 0;
    } else {
        v1014 = ((struct s_143f599a0_486 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v1015 = (struct s_143f599a0_488 *)sub_144f2e340(((void *)(*(uint64_u *)(v1014->f0x80_64 + 32))), v1014->f0x88_32);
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
            v990 = *(uint64_u *)&local_9d1[17];
            v901 = *(ptr_u *)&local_9d1[1];
        }
        v839 = *(ptr_u *)&local_9d1[9];
        v1015->f0xf08_16 = v1018 + 1;
        *(uint64_u *)(((char *)(v1019)) + ((uint64_t)(uint16_t)v1018 << 3)) = v990;
        v1014->f0xf6_8 = 1;
        v1013 = v990;
    }
    *(uint64_u *)local_960 = 0;
    sub_143d34d40(v990, local_960);
    sub_143f6aa60(((struct s_141f128f0_407 *)(sub_145d998f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(336);
    sub_1412ec180(336, 0, 0);
    v1020 = *(uint64_u *)local_960;
    if (v1020 != 0) {
        v1021 = ((struct s_143f599a0_489 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v1022 = (struct s_143f599a0_491 *)sub_144f2e340(((void *)(*(uint64_u *)(v1021->f0x80_64 + 32))), v1021->f0x88_32);
        v1023 = v1022->f0xf08_16;
        v1024 = (void *)v1022->f0xf00_64;
        if (v1023 != v1022->f0xf0a_16) {
            v1025 = v1023;
            v1026 = v1024;
        } else {
            v1026 = (void *)sub_144d9c140(8, ((uint64_t)v1023 << 3) + 32);
            if (v1023 != 0) {
                memcpy(v1026, v1024, (uint32_t)v1023 << 3);
            }
            if (v1024 != NULL) {
                sub_144d9c130(((uint64_t)(v1024)));
            }
            v1022->f0xf0a_16 = v1023 + 4;
            v1022->f0xf00_64 = (uint64_t)v1026;
            v1025 = v1022->f0xf08_16;
            v901 = *(ptr_u *)&local_9d1[1];
        }
        v839 = *(ptr_u *)&local_9d1[9];
        v1022->f0xf08_16 = v1025 + 1;
        v1013 = *(uint64_u *)&local_9d1[17];
        *(uint64_u *)(((char *)(v1026)) + ((uint64_t)(uint16_t)v1025 << 3)) = v1020;
        v1021->f0xf6_8 = 1;
    }
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v1027 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1028 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1029 = (struct s_143f599a0_493 *)sub_145ab4190(v1028, 7, ((struct s_14179e3c0_0 *)(((char *)((void *)v1028)) + 2432)));
    v1030 = v1027->f0x98_32;
    v1027->f0x98_32 = v1030 + 1;
    v1031 = ((char *)((void *)v1027)) + ((int64_t)v1030 << 4);
    *(ptr_u *)(((char *)(v1031)) + 80) = v1029;
    *(ptr_u *)(((char *)(v1031)) + 72) = (void *)sub_14395bba0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1029->f0x18_64)), ((struct class_1461fd800 *)(v1027)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1029)) + 40)), ((struct class_1461fd800 *)(v1027)));
    v1032 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_9d1[25]));
    sub_145db1070(v1032, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 0);
    v1033 = *(uint64_u *)&local_9d1[57];
    v1034 = *(uint64_u *)&local_8e0[8];
    v1035 = *(uint64_u *)&local_8e0[24];
    local_8b8 = 0;
    sub_143d1cca0(v1013, v1033, v1034, v1035, ((uint64_t)(v1032)), ((uint64_t)(&local_8b8)));
    sub_143d2e820(v1013);
    sub_143f6aa70(((struct s_141f128f0_407 *)(sub_145bc4220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(312);
    sub_1412ec180(312, 0, 0);
    v1036 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1037 = ((char *)((void *)v1036)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1037)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1036->f0x160_64)), ((struct class_1461fd800 *)(v1037)));
    v1036->f0x197_8 = 1;
    v1036->f0x195_8 = 1;
    sub_143f69dc0(this, 273);
    sub_143f6aa80(((struct s_141f128f0_407 *)(sub_145dde000(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(339);
    sub_1412ec180(339, 0, 0);
    if (v1013 != 0) {
        v1038 = ((struct s_143f599a0_495 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v1039 = (struct s_143f599a0_497 *)sub_144f2e340(((void *)(*(uint64_u *)(v1038->f0x80_64 + 32))), v1038->f0x88_32);
        v1040 = v1039->f0xf08_16;
        v1041 = (void *)v1039->f0xf00_64;
        if (v1040 != v1039->f0xf0a_16) {
            v1042 = v1040;
            v1043 = v1041;
        } else {
            v1043 = (void *)sub_144d9c140(8, ((uint64_t)v1040 << 3) + 32);
            if (v1040 != 0) {
                memcpy(v1043, v1041, (uint32_t)v1040 << 3);
            }
            if (v1041 != NULL) {
                sub_144d9c130(((uint64_t)(v1041)));
            }
            v1039->f0xf0a_16 = v1040 + 4;
            v1039->f0xf00_64 = (uint64_t)v1043;
            v1042 = v1039->f0xf08_16;
            v1013 = *(uint64_u *)&local_9d1[17];
            v901 = *(ptr_u *)&local_9d1[1];
        }
        v1039->f0xf08_16 = v1042 + 1;
        v839 = *(ptr_u *)&local_9d1[9];
        *(uint64_u *)(((char *)(v1043)) + ((uint64_t)(uint16_t)v1042 << 3)) = v1013;
        v1038->f0xf6_8 = 1;
    }
    sub_1412ec180(17, 0, 0);
    sub_143f6aa90(((struct s_141f128f0_407 *)(sub_1420650d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(298);
    sub_1412ec180(298, 1, 0);
    v1044 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 50);
    sub_143f6aaa0(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_1420650d0)(*(uint64_u *)&g_14a9b3db0, 50))));
    sub_141c864b0();
    sub_1412ec470(298);
    sub_1412ec180(298, 1, 0);
    if (v1044 != 0) {
        v1045 = ((struct s_143f599a0_498 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v1046 = (struct s_143f599a0_500 *)sub_144f2e340(((void *)(*(uint64_u *)(v1045->f0x80_64 + 32))), v1045->f0x88_32);
        v1047 = v1046->f0xf08_16;
        v1048 = (void *)v1046->f0xf00_64;
        if (v1047 != v1046->f0xf0a_16) {
            v1049 = v1047;
            v1050 = v1048;
        } else {
            v1050 = (void *)sub_144d9c140(8, ((uint64_t)v1047 << 3) + 32);
            if (v1047 != 0) {
                memcpy(v1050, v1048, (uint32_t)v1047 << 3);
            }
            if (v1048 != NULL) {
                sub_144d9c130(((uint64_t)(v1048)));
            }
            v1046->f0xf0a_16 = v1047 + 4;
            v1046->f0xf00_64 = (uint64_t)v1050;
            v1049 = v1046->f0xf08_16;
            v901 = *(ptr_u *)&local_9d1[1];
        }
        v1046->f0xf08_16 = v1049 + 1;
        v1013 = *(uint64_u *)&local_9d1[17];
        *(uint64_u *)(((char *)(v1050)) + ((uint64_t)(uint16_t)v1049 << 3)) = v1044;
        v1045->f0xf6_8 = 1;
        v839 = *(ptr_u *)&local_9d1[9];
    }
    sub_143f69dc0(this, 306);
    v1051 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1052 = ((char *)((void *)v1051)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1052)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1051->f0x160_64)), ((struct class_1461fd800 *)(v1052)));
    v1051->f0x197_8 = 1;
    v1051->f0x195_8 = 0;
    sub_143f6aab0(((struct s_141f128f0_407 *)(sub_1420650d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(298);
    sub_1412ec180(298, 0, 0);
    if (v1013 != 0) {
        v1053 = ((struct s_143f599a0_502 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v1054 = (struct s_143f599a0_504 *)sub_144f2e340(((void *)(*(uint64_u *)(v1053->f0x80_64 + 32))), v1053->f0x88_32);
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
            v1054->f0xf0a_16 = v1055 + 4;
            v1054->f0xf00_64 = (uint64_t)v1058;
            v1057 = v1054->f0xf08_16;
            v1013 = *(uint64_u *)&local_9d1[17];
            v901 = *(ptr_u *)&local_9d1[1];
        }
        v1054->f0xf08_16 = v1057 + 1;
        v839 = *(ptr_u *)&local_9d1[9];
        *(uint64_u *)(((char *)(v1058)) + ((uint64_t)(uint16_t)v1057 << 3)) = v1013;
        v1053->f0xf6_8 = 1;
    }
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 250);
    ((void (*)(FD_ANYARGS))sub_145d95670)(local_8a8, 250);
    sub_145d16cc0();
    *(ptr_u *)local_300 = local_988;
    *(ptr_u *)&local_300[8] = (void *)sub_143f6aac0;
    *(ptr_u *)&local_300[16] = (void *)sub_140004380;
    *(ptr_u *)&local_300[24] = (void *)sub_140004380;
    sub_141c86590(local_300, 0xad02f29b, 0);
    sub_141c864b0();
    v1059 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v1060 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1059));
    if (v1060 != NULL) {
        v1061 = v1060->f0x60_64;
        if (v1061 != 0) {
            ((fn_t)v1061)(((uint64_t)v1060 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1060, 104);
    }
    v1062 = (struct s_143f599a0_506 *)sub_144f97130(104);
    if (v1062 != NULL) {
        v1062->f0x50_64 = (uint64_t)sub_143f6aad0;
        v1062->f0x58_64 = (uint64_t)sub_140004380;
        v1062->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1059 = v1062;
    *(ptr_u *)local_320 = local_988;
    *(ptr_u *)&local_320[8] = (void *)sub_143f6aae0;
    *(ptr_u *)&local_320[16] = (void *)sub_145955790;
    *(ptr_u *)&local_320[24] = (void *)sub_140004380;
    v1063 = (struct s_141c86590_16 *)sub_141c86590(local_320, 0x7559bcbd, 0);
    sub_141c864b0();
    *(ptr_u *)local_340 = local_988;
    *(ptr_u *)&local_340[8] = (void *)sub_143f6aaf0;
    *(ptr_u *)&local_340[16] = (void *)sub_140004380;
    *(ptr_u *)&local_340[24] = (void *)sub_140004380;
    sub_141c86590(local_340, 0xdcc2c2ef, 0);
    v1064 = ((struct s_143f599a0_507 *)(*(ptr_u *)(*(uint64_u *)v839 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
    v1065 = (struct s_143f599a0_509 *)sub_144f2e340(((void *)(*(uint64_u *)(v1064->f0x80_64 + 32))), v1064->f0x88_32);
    v1066 = v1065->f0xf08_16;
    v1067 = (void *)v1065->f0xf00_64;
    if (v1066 != v1065->f0xf0a_16) {
        v1068 = v1066;
        v1069 = v1067;
    } else {
        v1069 = (void *)sub_144d9c140(8, ((uint64_t)v1066 << 3) + 32);
        if (v1066 != 0) {
            memcpy(v1069, v1067, (uint32_t)v1066 << 3);
        }
        if (v1067 != NULL) {
            sub_144d9c130(((uint64_t)(v1067)));
        }
        v1065->f0xf0a_16 = v1066 + 4;
        v1065->f0xf00_64 = (uint64_t)v1069;
        v1068 = v1065->f0xf08_16;
        v901 = *(ptr_u *)&local_9d1[1];
    }
    v1065->f0xf08_16 = v1068 + 1;
    *(ptr_u *)(((char *)(v1069)) + ((uint64_t)(uint16_t)v1068 << 3)) = v1063;
    v1064->f0xf6_8 = 1;
    sub_141c864b0();
    *(ptr_u *)local_360 = local_988;
    *(ptr_u *)&local_360[8] = (void *)sub_1410c8f20;
    *(ptr_u *)&local_360[16] = (void *)sub_145955790;
    *(ptr_u *)&local_360[24] = (void *)sub_140004380;
    sub_141c86590(local_360, 0xb77e34a3, 0);
    if (*(uint64_u *)&local_920[16] != 0) {
        v1070 = ((struct s_143f599a0_510 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v1071 = (struct s_143f599a0_512 *)sub_144f2e340(((void *)(*(uint64_u *)(v1070->f0x80_64 + 32))), v1070->f0x88_32);
        v1072 = v1071->f0xf08_16;
        v1073 = (void *)v1071->f0xf00_64;
        if (v1072 != v1071->f0xf0a_16) {
            v1074 = v1072;
            v1075 = v1073;
        } else {
            v1075 = (void *)sub_144d9c140(8, ((uint64_t)v1072 << 3) + 32);
            if (v1072 != 0) {
                memcpy(v1075, v1073, (uint32_t)v1072 << 3);
            }
            if (v1073 != NULL) {
                sub_144d9c130(((uint64_t)(v1073)));
            }
            v1071->f0xf0a_16 = v1072 + 4;
            v1071->f0xf00_64 = (uint64_t)v1075;
            v1074 = v1071->f0xf08_16;
            v901 = *(ptr_u *)&local_9d1[1];
        }
        v1076 = *(uint64_u *)&local_920[16];
        v1071->f0xf08_16 = v1074 + 1;
        *(uint64_u *)(((char *)(v1075)) + ((uint64_t)(uint16_t)v1074 << 3)) = v1076;
        v1070->f0xf6_8 = 1;
    }
    sub_141c864b0();
    v1077 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v901 - 1) << 3)) + 232;
    v1078 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1077));
    if (v1078 != NULL) {
        v1079 = v1078->f0x60_64;
        if (v1079 != 0) {
            ((fn_t)v1079)(((uint64_t)v1078 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1078, 104);
    }
    v1080 = (struct s_143f599a0_514 *)sub_144f97130(104);
    if (v1080 != NULL) {
        v1080->f0x50_64 = (uint64_t)sub_143f6ab00;
        v1080->f0x58_64 = (uint64_t)sub_145955790;
        v1080->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1077 = v1080;
    *(ptr_u *)local_380 = local_988;
    *(ptr_u *)&local_380[8] = (void *)sub_140f1f4e0;
    *(ptr_u *)&local_380[16] = (void *)sub_145955790;
    *(ptr_u *)&local_380[24] = (void *)sub_140004380;
    sub_141c86590(local_380, 0x46286497, 0);
    sub_141c864b0();
    sub_143f6ab10(((struct s_14002eb40_36 *)(sub_141fe41d0())));
    sub_141c864b0();
    sub_1412ec470(28);
    sub_1412ec180(28, 0, 0);
    v1081 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    sub_1412ec180(88, 0, 1);
    sub_1412ec180(40, 1, 1);
    v1082 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1082 = *(uint32_u *)v1082 | 0x400;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 200);
    sub_143f6ab20(((struct s_14002eb40_36 *)(sub_141fe41d0())));
    sub_141c864b0();
    sub_1412ec470(28);
    sub_1412ec180(28, 0, 0);
    v1083 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    sub_1412ec180(88, 0, 1);
    sub_1412ec180(40, 1, 1);
    v1084 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1084 = *(uint32_u *)v1084 | 0x400;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 200);
    *(ptr_u *)local_3a0 = local_988;
    *(ptr_u *)&local_3a0[8] = (void *)sub_143f6ab30;
    *(ptr_u *)&local_3a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_3a0[24] = (void *)sub_140004380;
    sub_141c86590(local_3a0, 0x646cf2e9, 0);
    sub_141c864b0();
    sub_1412ec180(28, 0, 0);
    v1085 = this->f0x3c_32;
    *(uint64_u *)&local_9d1[17] = v1083;
    if (v1081 == 0) {
        v1086 = v1085;
    } else {
        v1087 = ((struct s_143f599a0_517 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(v1085 - 1) << 3))));
        v1088 = (struct s_143f599a0_519 *)sub_144f2e340(((void *)(*(uint64_u *)(v1087->f0x80_64 + 32))), v1087->f0x88_32);
        v1089 = v1088->f0xf08_16;
        v1090 = (void *)v1088->f0xf00_64;
        if (v1089 != v1088->f0xf0a_16) {
            v1091 = v1089;
            v1092 = v1090;
            v1086 = v1085;
        } else {
            v1092 = (void *)sub_144d9c140(8, ((uint64_t)v1089 << 3) + 32);
            if (v1089 != 0) {
                memcpy(v1092, v1090, (uint32_t)v1089 << 3);
            }
            if (v1090 != NULL) {
                sub_144d9c130(((uint64_t)(v1090)));
            }
            v1093 = *(ptr_u *)&local_9d1[1];
            v1088->f0xf0a_16 = v1089 + 4;
            v1088->f0xf00_64 = (uint64_t)v1092;
            v1091 = v1088->f0xf08_16;
            v1086 = *(uint32_u *)v1093;
        }
        v1088->f0xf08_16 = v1091 + 1;
        *(uint64_u *)(((char *)(v1092)) + ((uint64_t)(uint16_t)v1091 << 3)) = v1081;
        v1087->f0xf6_8 = 1;
        v1083 = *(uint64_u *)&local_9d1[17];
        v901 = *(ptr_u *)&local_9d1[1];
    }
    if (v1083 != 0) {
        v1094 = ((struct s_143f599a0_520 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(uint32_t)(v1086 - 1) << 3))));
        v1095 = (struct s_143f599a0_522 *)sub_144f2e340(((void *)(*(uint64_u *)(v1094->f0x80_64 + 32))), v1094->f0x88_32);
        v1096 = v1095->f0xf08_16;
        v1097 = (void *)v1095->f0xf00_64;
        if (v1096 != v1095->f0xf0a_16) {
            v1098 = v1096;
            v1099 = v1097;
        } else {
            v1099 = (void *)sub_144d9c140(8, ((uint64_t)v1096 << 3) + 32);
            if (v1096 != 0) {
                memcpy(v1099, v1097, (uint32_t)v1096 << 3);
            }
            if (v1097 != NULL) {
                sub_144d9c130(((uint64_t)(v1097)));
            }
            v1095->f0xf0a_16 = v1096 + 4;
            v901 = *(ptr_u *)&local_9d1[1];
            v1095->f0xf00_64 = (uint64_t)v1099;
            v1098 = v1095->f0xf08_16;
            v1086 = *(uint32_u *)v901;
        }
        v1100 = *(uint64_u *)&local_9d1[17];
        v1095->f0xf08_16 = v1098 + 1;
        *(uint64_u *)(((char *)(v1099)) + ((uint64_t)(uint16_t)v1098 << 3)) = v1100;
        v1094->f0xf6_8 = 1;
    }
    v1101 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)((uint32_t)v1086 - 1) << 3)) + 232;
    v1102 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1101));
    if (v1102 != NULL) {
        v1103 = v1102->f0x60_64;
        if (v1103 != 0) {
            ((fn_t)v1103)(((uint64_t)v1102 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1102, 104);
    }
    v1104 = (struct s_143f599a0_524 *)sub_144f97130(104);
    if (v1104 != NULL) {
        v1104->f0x50_64 = (uint64_t)sub_143f6ab40;
        v1104->f0x58_64 = (uint64_t)sub_140004380;
        v1104->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1101 = v1104;
    *(ptr_u *)local_3c0 = local_988;
    *(ptr_u *)&local_3c0[8] = (void *)sub_140ca8610;
    *(ptr_u *)&local_3c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3c0[24] = (void *)sub_140004380;
    sub_141c86590(local_3c0, 0x8a930f52, 0);
    sub_141c864b0();
    v1105 = *(ptr_u *)&local_9d1[9];
    v1106 = ((struct s_143f599a0_525 *)(*(ptr_u *)(*(uint64_u *)v1105 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
    v1106->f0xd8_32 = (v1106->f0xd8_32 & 0xffffbbff) | 0x400;
    v1107 = (struct s_143f599a0_526 *)v1106->f0xe8_64;
    if (v1107 != NULL) {
        v1108 = v1107->f0x60_64;
        if (v1108 != 0) {
            ((fn_t)v1108)(((uint64_t)v1107 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1107, 104);
    }
    v1109 = (struct s_143f599a0_526 *)sub_144f97130(104);
    if (v1109 != NULL) {
        v1109->f0x50_64 = (uint64_t)sub_143f6ab60;
        v1109->f0x58_64 = (uint64_t)sub_140004380;
        v1109->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1106->f0xe8_64 = (uint64_t)v1109;
    *(ptr_u *)local_3e0 = local_988;
    *(ptr_u *)&local_3e0[8] = (void *)sub_140fd0b60;
    *(ptr_u *)&local_3e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3e0[24] = (void *)sub_140004380;
    sub_141c86590(local_3e0, 0x5bd4c41a, 0);
    sub_141c864b0();
    v1110 = *(uint64_u *)(*(uint64_u *)v1105 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3)) + 232;
    v1111 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1110));
    if (v1111 != NULL) {
        v1112 = v1111->f0x60_64;
        if (v1112 != 0) {
            ((fn_t)v1112)(((uint64_t)v1111 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1111, 104);
    }
    v1113 = (struct s_143f599a0_528 *)sub_144f97130(104);
    if (v1113 != NULL) {
        v1113->f0x50_64 = (uint64_t)sub_1406260a0;
        v1113->f0x58_64 = (uint64_t)sub_140004380;
        v1113->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1110 = v1113;
    *(ptr_u *)local_400 = local_988;
    *(ptr_u *)&local_400[8] = (void *)sub_143f6ab70;
    *(ptr_u *)&local_400[16] = (void *)sub_145955790;
    *(ptr_u *)&local_400[24] = (void *)sub_140004380;
    sub_141c86590(local_400, 0x811cd965, 0);
    sub_141c864b0();
    v1114 = *(uint64_u *)(*(uint64_u *)v1105 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3)) + 232;
    v1115 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1114));
    if (v1115 != NULL) {
        v1116 = v1115->f0x60_64;
        if (v1116 != 0) {
            ((fn_t)v1116)(((uint64_t)v1115 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1115, 104);
    }
    v1117 = (struct s_143f599a0_530 *)sub_144f97130(104);
    if (v1117 != NULL) {
        v1117->f0x50_64 = (uint64_t)sub_1404d5790;
        v1117->f0x58_64 = (uint64_t)sub_140004380;
        v1117->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1114 = v1117;
    *(ptr_u *)local_420 = local_988;
    *(ptr_u *)&local_420[8] = (void *)sub_1408261b0;
    *(ptr_u *)&local_420[16] = (void *)sub_145955790;
    *(ptr_u *)&local_420[24] = (void *)sub_140004380;
    sub_141c86590(local_420, 0x5b5e0119, 0);
    if (*(uint64_u *)&local_920[24] != 0) {
        v1118 = ((struct s_143f599a0_531 *)(*(ptr_u *)(*(uint64_u *)v1105 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v1119 = (struct s_143f599a0_533 *)sub_144f2e340(((void *)(*(uint64_u *)(v1118->f0x80_64 + 32))), v1118->f0x88_32);
        v1120 = v1119->f0xf08_16;
        v1121 = (void *)v1119->f0xf00_64;
        if (v1120 != v1119->f0xf0a_16) {
            v1122 = v1120;
            v1123 = v1121;
        } else {
            v1123 = (void *)sub_144d9c140(8, ((uint64_t)v1120 << 3) + 32);
            if (v1120 != 0) {
                memcpy(v1123, v1121, (uint32_t)v1120 << 3);
            }
            if (v1121 != NULL) {
                sub_144d9c130(((uint64_t)(v1121)));
            }
            v1119->f0xf0a_16 = v1120 + 4;
            v1119->f0xf00_64 = (uint64_t)v1123;
            v1122 = v1119->f0xf08_16;
            v901 = *(ptr_u *)&local_9d1[1];
        }
        v1124 = *(uint64_u *)&local_920[24];
        v1105 = *(ptr_u *)&local_9d1[9];
        v1119->f0xf08_16 = v1122 + 1;
        *(uint64_u *)(((char *)(v1123)) + ((uint64_t)(uint16_t)v1122 << 3)) = v1124;
        v1118->f0xf6_8 = 1;
    }
    sub_141c864b0();
    v1125 = *(uint64_u *)(*(uint64_u *)v1105 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3)) + 232;
    v1126 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1125));
    if (v1126 != NULL) {
        v1127 = v1126->f0x60_64;
        if (v1127 != 0) {
            ((fn_t)v1127)(((uint64_t)v1126 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1126, 104);
    }
    v1128 = (struct s_143f599a0_535 *)sub_144f97130(104);
    if (v1128 != NULL) {
        v1128->f0x50_64 = (uint64_t)sub_140427160;
        v1128->f0x58_64 = (uint64_t)sub_140004380;
        v1128->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1125 = v1128;
    *(ptr_u *)local_440 = local_988;
    *(ptr_u *)&local_440[8] = (void *)sub_140babe80;
    *(ptr_u *)&local_440[16] = (void *)sub_145955790;
    *(ptr_u *)&local_440[24] = (void *)sub_140004380;
    sub_141c86590(local_440, 0xd4c79160, 0);
    sub_141c864b0();
    sub_1412ec180(82, 1, 1);
    v1129 = ((struct s_143f599a0_536 *)(*(ptr_u *)(*(uint64_u *)v1105 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
    v1129->f0xd8_32 = v1129->f0xd8_32 | 0x400;
    v1130 = (struct s_143f599a0_537 *)v1129->f0xe8_64;
    if (v1130 != NULL) {
        v1131 = v1130->f0x60_64;
        if (v1131 != 0) {
            ((fn_t)v1131)(((uint64_t)v1130 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1130, 104);
    }
    v1132 = (struct s_143f599a0_537 *)sub_144f97130(104);
    if (v1132 != NULL) {
        v1132->f0x50_64 = (uint64_t)sub_143f6aba0;
        v1132->f0x58_64 = (uint64_t)sub_140004380;
        v1132->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1129->f0xe8_64 = (uint64_t)v1132;
    sub_1439b1210(((struct s_14016e410_0 *)(*(uint64_u *)&local_9d1[25])), local_928);
    sub_143f6abc0(((struct s_14179e3c0_0 *)(sub_145b61a70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0)), *(uint8_t *)&g_1499aac7c != 0 ? (uint32_t)342 : 0x20149))));
    sub_141c864b0();
    sub_1412ec470(463);
    sub_1412ec180(463, 0, 0);
    v1133 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1134 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1135 = (struct s_143f599a0_539 *)sub_142029870(v1134, ((struct s_14179e3c0_0 *)(((char *)((void *)v1134)) + 2232)));
    v1136 = v1133->f0x98_32;
    v1133->f0x98_32 = v1136 + 1;
    v1137 = ((char *)((void *)v1133)) + ((int64_t)v1136 << 4);
    *(ptr_u *)(((char *)(v1137)) + 80) = v1135;
    *(ptr_u *)(((char *)(v1137)) + 72) = (void *)sub_143519540;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1135->f0x18_64)), ((struct class_1461fd800 *)(v1133)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1135)) + 40)), ((struct class_1461fd800 *)(v1133)));
    sub_143f69dc0(this, 247);
    v1138 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    v1139 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1140 = ((char *)((void *)v1139)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1140)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1139->f0x160_64)), ((struct class_1461fd800 *)(v1140)));
    v1139->f0x197_8 = 1;
    v1139->f0x195_8 = 0;
    sub_143f6abd0(((struct s_141f128f0_407 *)(sub_145b619b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(463);
    sub_1412ec180(463, 0, 0);
    v1141 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1142 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1143 = (struct s_143f599a0_542 *)sub_142029870(v1142, ((struct s_14179e3c0_0 *)(((char *)((void *)v1142)) + 2232)));
    v1144 = v1141->f0x98_32;
    v1141->f0x98_32 = v1144 + 1;
    v1145 = ((char *)((void *)v1141)) + ((int64_t)v1144 << 4);
    *(ptr_u *)(((char *)(v1145)) + 80) = v1143;
    *(ptr_u *)(((char *)(v1145)) + 72) = (void *)sub_143519540;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1143->f0x18_64)), ((struct class_1461fd800 *)(v1141)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1143)) + 40)), ((struct class_1461fd800 *)(v1141)));
    v1146 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 250);
    *(uint64_u *)&local_9d1[17] = v1146;
    if (v1138 != 0) {
        v1147 = ((struct s_143f599a0_543 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v1148 = (struct s_143f599a0_545 *)sub_144f2e340(((void *)(*(uint64_u *)(v1147->f0x80_64 + 32))), v1147->f0x88_32);
        v1149 = v1148->f0xf08_16;
        v1150 = (void *)v1148->f0xf00_64;
        if (v1149 != v1148->f0xf0a_16) {
            v1151 = v1149;
            v1152 = v1150;
        } else {
            v1152 = (void *)sub_144d9c140(8, ((uint64_t)v1149 << 3) + 32);
            if (v1149 != 0) {
                memcpy(v1152, v1150, (uint32_t)v1149 << 3);
            }
            if (v1150 != NULL) {
                sub_144d9c130(((uint64_t)(v1150)));
            }
            v1148->f0xf0a_16 = v1149 + 4;
            v1148->f0xf00_64 = (uint64_t)v1152;
            v1151 = v1148->f0xf08_16;
        }
        v1146 = *(uint64_u *)&local_9d1[17];
        v1148->f0xf08_16 = v1151 + 1;
        *(uint64_u *)(((char *)(v1152)) + ((uint64_t)(uint16_t)v1151 << 3)) = v1138;
        v1147->f0xf6_8 = 1;
        v901 = *(ptr_u *)&local_9d1[1];
    }
    sub_143f6abe0(((struct s_141f128f0_407 *)(sub_145b619b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(463);
    sub_1412ec180(463, 0, 0);
    v1153 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1154 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1155 = (struct s_143f599a0_547 *)sub_142029870(v1154, ((struct s_14179e3c0_0 *)(((char *)((void *)v1154)) + 2232)));
    v1156 = v1153->f0x98_32;
    v1153->f0x98_32 = v1156 + 1;
    v1157 = ((char *)((void *)v1153)) + ((int64_t)v1156 << 4);
    *(ptr_u *)(((char *)(v1157)) + 80) = v1155;
    *(ptr_u *)(((char *)(v1157)) + 72) = (void *)sub_143519540;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1155->f0x18_64)), ((struct class_1461fd800 *)(v1153)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1155)) + 40)), ((struct class_1461fd800 *)(v1153)));
    sub_143f69dc0(this, 240);
    v1158 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1159 = ((char *)((void *)v1158)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1159)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1158->f0x160_64)), ((struct class_1461fd800 *)(v1159)));
    v1158->f0x197_8 = 1;
    v1158->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 406) = 1;
    if (v1146 != 0) {
        v1160 = ((struct s_143f599a0_550 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v1161 = (struct s_143f599a0_552 *)sub_144f2e340(((void *)(*(uint64_u *)(v1160->f0x80_64 + 32))), v1160->f0x88_32);
        v1162 = v1161->f0xf08_16;
        v1163 = (void *)v1161->f0xf00_64;
        if (v1162 != v1161->f0xf0a_16) {
            v1164 = v1162;
            v1165 = v1163;
        } else {
            v1165 = (void *)sub_144d9c140(8, ((uint64_t)v1162 << 3) + 32);
            if (v1162 != 0) {
                memcpy(v1165, v1163, (uint32_t)v1162 << 3);
            }
            if (v1163 != NULL) {
                sub_144d9c130(((uint64_t)(v1163)));
            }
            v1161->f0xf0a_16 = v1162 + 4;
            v1161->f0xf00_64 = (uint64_t)v1165;
            v1164 = v1161->f0xf08_16;
            v901 = *(ptr_u *)&local_9d1[1];
        }
        v1166 = *(uint64_u *)&local_9d1[17];
        v1161->f0xf08_16 = v1164 + 1;
        *(uint64_u *)(((char *)(v1165)) + ((uint64_t)(uint16_t)v1164 << 3)) = v1166;
        v1160->f0xf6_8 = 1;
    }
    *(ptr_u *)local_460 = local_988;
    *(ptr_u *)&local_460[8] = (void *)sub_140004870;
    *(ptr_u *)&local_460[16] = (void *)sub_140004380;
    *(ptr_u *)&local_460[24] = (void *)sub_140004380;
    sub_141c86590(local_460, 0x4dbe16b0, 0);
    v1167 = *(ptr_u *)&local_9d1[9];
    v1168 = ((struct s_143f599a0_553 *)(*(ptr_u *)(*(uint64_u *)v1167 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
    v1168->f0xd8_32 = v1168->f0xd8_32 | 0x8000;
    v1169 = (struct s_143f599a0_554 *)v1168->f0xe8_64;
    if (v1169 != NULL) {
        v1170 = v1169->f0x60_64;
        if (v1170 != 0) {
            ((fn_t)v1170)(((uint64_t)v1169 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1169, 104);
    }
    v1171 = (struct s_143f599a0_554 *)sub_144f97130(104);
    if (v1171 != NULL) {
        v1171->f0x50_64 = (uint64_t)sub_140004810;
        v1171->f0x58_64 = (uint64_t)sub_140004380;
        v1171->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1168->f0xe8_64 = (uint64_t)v1171;
    v1172 = *(uint64_u *)(*(uint64_u *)v1167 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3)) + 216;
    *(uint32_u *)v1172 = *(uint32_u *)v1172 | 0x400;
    *(ptr_u *)local_480 = local_988;
    *(ptr_u *)&local_480[8] = (void *)sub_143f6abf0;
    *(ptr_u *)&local_480[16] = (void *)sub_145955790;
    *(ptr_u *)&local_480[24] = (void *)sub_140004380;
    *(uint64_u *)&local_9d1[17] = ((uint64_u)(sub_141c86590(local_480, 0x65b3c1c0, 0)));
    v1173 = ((struct s_143f599a0_556 *)(*(ptr_u *)(*(uint64_u *)v1167 + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
    v1174 = (struct s_143f599a0_558 *)sub_144f2e340(((void *)(*(uint64_u *)(v1173->f0x80_64 + 32))), v1173->f0x88_32);
    v1175 = v1174->f0xf08_16;
    v1176 = (void *)v1174->f0xf00_64;
    if (v1175 != v1174->f0xf0a_16) {
        v1177 = v1175;
        v1178 = v1176;
    } else {
        v1178 = (void *)sub_144d9c140(8, ((uint64_t)v1175 << 3) + 32);
        if (v1175 != 0) {
            memcpy(v1178, v1176, (uint32_t)v1175 << 3);
        }
        if (v1176 != NULL) {
            sub_144d9c130(((uint64_t)(v1176)));
        }
        v1174->f0xf0a_16 = v1175 + 4;
        v1174->f0xf00_64 = (uint64_t)v1178;
        v1177 = v1174->f0xf08_16;
    }
    v1179 = *(uint64_u *)&local_9d1[65];
    v1180 = *(uint64_u *)&local_8e0[16];
    v1174->f0xf08_16 = v1177 + 1;
    *(uint64_u *)(((char *)(v1178)) + ((uint64_t)(uint16_t)v1177 << 3)) = v1180;
    v1173->f0xf6_8 = 1;
    if (v1179 != 0) {
        v1181 = ((struct s_143f599a0_559 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v901 - 1) << 3))));
        v1182 = (struct s_143f599a0_561 *)sub_144f2e340(((void *)(*(uint64_u *)(v1181->f0x80_64 + 32))), v1181->f0x88_32);
        v1183 = v1182->f0xf08_16;
        v1184 = (void *)v1182->f0xf00_64;
        if (v1183 != v1182->f0xf0a_16) {
            v1185 = v1183;
            v1186 = v1184;
        } else {
            v1186 = (void *)sub_144d9c140(8, ((uint64_t)v1183 << 3) + 32);
            if (v1183 != 0) {
                memcpy(v1186, v1184, (uint32_t)v1183 << 3);
            }
            if (v1184 != NULL) {
                sub_144d9c130(((uint64_t)(v1184)));
            }
            v1182->f0xf0a_16 = v1183 + 4;
            v1182->f0xf00_64 = (uint64_t)v1186;
            v1185 = v1182->f0xf08_16;
        }
        v1187 = *(uint64_u *)&local_9d1[65];
        v1182->f0xf08_16 = v1185 + 1;
        *(uint64_u *)(((char *)(v1186)) + ((uint64_t)(uint16_t)v1185 << 3)) = v1187;
        v1181->f0xf6_8 = 1;
    }
    sub_141c864b0();
    v1188 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v901 - 1) << 3)) + 232;
    v1189 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1188));
    if (v1189 != NULL) {
        v1190 = v1189->f0x60_64;
        if (v1190 != 0) {
            ((fn_t)v1190)(((uint64_t)v1189 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1189, 104);
    }
    v1191 = (struct s_143f599a0_563 *)sub_144f97130(104);
    if (v1191 != NULL) {
        v1191->f0x50_64 = (uint64_t)sub_1405ec2c0;
        v1191->f0x58_64 = (uint64_t)sub_140004380;
        v1191->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1188 = v1191;
    sub_143f6ac00(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v1192 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1193 = ((char *)((void *)v1192)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1193)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1192->f0x160_64)), ((struct class_1461fd800 *)(v1193)));
    v1192->f0x197_8 = 1;
    v1192->f0x195_8 = 0;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 133);
    sub_143f69dc0(this, 130);
    v1194 = this->f0x3c_32 - 1;
    v1195 = ((struct s_143f599a0_565 *)(*(ptr_u *)(this->f0x40_64 + (v1194 << 3))));
    v1196 = (struct s_143f599a0_567 *)sub_144f2e340(((void *)(*(uint64_u *)(v1195->f0x80_64 + 32))), v1195->f0x88_32);
    v1197 = v1196->f0xf08_16;
    v1198 = (void *)v1196->f0xf00_64;
    if (v1197 != v1196->f0xf0a_16) {
        v1199 = v1197;
        v1200 = v1198;
    } else {
        v1200 = (void *)sub_144d9c140(8, ((uint64_t)v1197 << 3) + 32);
        if (v1197 != 0) {
            memcpy(v1200, v1198, (uint32_t)v1197 << 3);
        }
        if (v1198 != NULL) {
            sub_144d9c130(((uint64_t)(v1198)));
        }
        v1201 = *(ptr_u *)&local_9d1[1];
        v1196->f0xf0a_16 = v1197 + 4;
        v1196->f0xf00_64 = (uint64_t)v1200;
        v1199 = v1196->f0xf08_16;
        v1194 = *(uint32_u *)v1201 - 1;
    }
    v1202 = *(uint64_u *)&local_9d1[17];
    v1196->f0xf08_16 = v1199 + 1;
    *(uint64_u *)(((char *)(v1200)) + ((uint64_t)(uint16_t)v1199 << 3)) = v1202;
    v1195->f0xf6_8 = 1;
    v1203 = *(uint64_u *)(this->f0x40_64 + (v1194 << 3)) + 216;
    *(uint32_u *)v1203 = *(uint32_u *)v1203 | 0x400;
    sub_143f6ac10(((struct s_141f128f0_407 *)(sub_145dde0a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(225);
    sub_1412ec180(225, 0, 0);
    v1204 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    sub_143f69dc0(this, 83);
    v1205 = ((struct s_140c99400_33 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1205->f0x196_8 = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(v1205)), 250);
    v1206 = ((struct s_141f45850_706 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1206->f0x110_32 = 1;
    v1207 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1208 = (struct s_143f599a0_571 *)sub_145dde140(v1207, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v1207)) + 2152)));
    v1209 = v1206->f0x98_32;
    v1206->f0x98_32 = v1209 + 1;
    v1210 = ((char *)((void *)v1206)) + ((int64_t)v1209 << 4);
    *(ptr_u *)(((char *)(v1210)) + 80) = v1208;
    *(ptr_u *)(((char *)(v1210)) + 72) = (void *)sub_143f6ac20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1208->f0x18_64)), ((struct class_1461fd800 *)(v1206)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1208)) + 40)), ((struct class_1461fd800 *)(v1206)));
    v1211 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1212 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1213 = (struct s_143f599a0_573 *)sub_145dde140(v1212, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v1212)) + 2232)));
    v1214 = v1211->f0x98_32;
    v1211->f0x98_32 = v1214 + 1;
    v1215 = ((char *)((void *)v1211)) + ((int64_t)v1214 << 4);
    *(ptr_u *)(((char *)(v1215)) + 80) = v1213;
    *(ptr_u *)(((char *)(v1215)) + 72) = (void *)sub_143f6ac20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1213->f0x18_64)), ((struct class_1461fd800 *)(v1211)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1213)) + 40)), ((struct class_1461fd800 *)(v1211)));
    v1216 = ((struct s_143f599a0_574 *)(*(ptr_u *)&g_14a9b3db0));
    v1217 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1218 = v1217->f0x98_32;
    v1217->f0x98_32 = v1218 + 1;
    v1219 = ((char *)((void *)v1217)) + ((int64_t)v1218 << 4);
    *(ptr_u *)(((char *)(v1219)) + 80) = ((char *)((void *)v1216)) + 336;
    *(ptr_u *)(((char *)(v1219)) + 72) = (void *)sub_143f6ac20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1216->f0x168_64)), ((struct class_1461fd800 *)(v1217)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1216)) + 376)), ((struct class_1461fd800 *)(v1217)));
    v1220 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1220 = *(uint32_u *)v1220 | 0x400;
    sub_143f6aca0(((struct s_141f128f0_407 *)(sub_145dde0a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(225);
    sub_1412ec180(225, 0, 0);
    if (v1204 != 0) {
        v1221 = *(ptr_u *)&local_9d1[1];
        v1222 = *(ptr_u *)&local_9d1[9];
        *(uint64_u *)&local_9d1[17] = v1204;
        v1223 = ((struct s_143f599a0_577 *)(*(ptr_u *)(*(uint64_u *)v1222 + ((uint64_t)(*(uint32_u *)v1221 - 1) << 3))));
        v1224 = (struct s_143f599a0_579 *)sub_144f2e340(((void *)(*(uint64_u *)(v1223->f0x80_64 + 32))), v1223->f0x88_32);
        v1225 = v1224->f0xf08_16;
        v1226 = (void *)v1224->f0xf00_64;
        if (v1225 != v1224->f0xf0a_16) {
            v1227 = v1225;
            v1228 = v1226;
        } else {
            v1228 = (void *)sub_144d9c140(8, ((uint64_t)v1225 << 3) + 32);
            if (v1225 != 0) {
                memcpy(v1228, v1226, (uint32_t)v1225 << 3);
            }
            if (v1226 != NULL) {
                sub_144d9c130(((uint64_t)(v1226)));
            }
            v1224->f0xf0a_16 = v1225 + 4;
            v1224->f0xf00_64 = (uint64_t)v1228;
            v1227 = v1224->f0xf08_16;
        }
        v1229 = *(uint64_u *)&local_9d1[17];
        v1224->f0xf08_16 = v1227 + 1;
        *(uint64_u *)(((char *)(v1228)) + ((uint64_t)(uint16_t)v1227 << 3)) = v1229;
        v1223->f0xf6_8 = 1;
    }
    sub_143f69dc0(this, 82);
    v1230 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1231 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1232 = (struct s_143f599a0_581 *)sub_145dde140(v1231, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v1231)) + 2152)));
    v1233 = v1230->f0x98_32;
    v1230->f0x98_32 = v1233 + 1;
    v1234 = ((char *)((void *)v1230)) + ((int64_t)v1233 << 4);
    *(ptr_u *)(((char *)(v1234)) + 80) = v1232;
    *(ptr_u *)(((char *)(v1234)) + 72) = (void *)sub_143f6ac20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1232->f0x18_64)), ((struct class_1461fd800 *)(v1230)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1232)) + 40)), ((struct class_1461fd800 *)(v1230)));
    v1235 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1236 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1237 = (struct s_143f599a0_583 *)sub_145dde140(v1236, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v1236)) + 2232)));
    v1238 = v1235->f0x98_32;
    v1235->f0x98_32 = v1238 + 1;
    v1239 = ((char *)((void *)v1235)) + ((int64_t)v1238 << 4);
    *(ptr_u *)(((char *)(v1239)) + 80) = v1237;
    *(ptr_u *)(((char *)(v1239)) + 72) = (void *)sub_143f6ac20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1237->f0x18_64)), ((struct class_1461fd800 *)(v1235)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1237)) + 40)), ((struct class_1461fd800 *)(v1235)));
    v1240 = ((struct s_143f599a0_574 *)(*(ptr_u *)&g_14a9b3db0));
    v1241 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1242 = v1241->f0x98_32;
    v1241->f0x98_32 = v1242 + 1;
    v1243 = ((char *)((void *)v1241)) + ((int64_t)v1242 << 4);
    *(ptr_u *)(((char *)(v1243)) + 80) = ((char *)((void *)v1240)) + 336;
    *(ptr_u *)(((char *)(v1243)) + 72) = (void *)sub_143f6ac20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1240->f0x168_64)), ((struct class_1461fd800 *)(v1241)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1240)) + 376)), ((struct class_1461fd800 *)(v1241)));
    v1244 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1245 = ((char *)((void *)v1244)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1245)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1244->f0x160_64)), ((struct class_1461fd800 *)(v1245)));
    v1244->f0x197_8 = 1;
    v1244->f0x195_8 = 0;
    v1246 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1246 = *(uint32_u *)v1246 | 0x400;
    sub_143f6acb0(((struct s_1437d8190_0 *)(sub_145bba2f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 0, 0);
    sub_143f69dc0(this, 153);
    v1247 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1000);
    v1248 = ((struct s_141f128f0_33 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1249 = ((char *)((void *)v1248)) + 192;
    v1248->f0x110_32 = 5;
    ((void (*)(FD_ANYARGS))sub_141d3f6b0)(v1249, 232);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1248->f0x160_64)), ((struct class_1461fd800 *)(v1249)));
    v1248->f0x197_8 = 1;
    v1248->f0x195_8 = 0;
    sub_1412ec180(82, 1, 1);
    v1250 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1250 = *(uint32_u *)v1250 | 0x400;
    sub_143f6acc0(((struct s_1437d8190_0 *)(sub_145bba2f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 0, 0);
    v1251 = *(ptr_u *)&local_9d1[1];
    if (v1247 != 0) {
        v1252 = ((struct s_143f599a0_590 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v1251 - 1) << 3))));
        v1253 = (struct s_143f599a0_592 *)sub_144f2e340(((void *)(*(uint64_u *)(v1252->f0x80_64 + 32))), v1252->f0x88_32);
        v1254 = v1253->f0xf08_16;
        v1255 = (void *)v1253->f0xf00_64;
        if (v1254 != v1253->f0xf0a_16) {
            v1256 = v1254;
            v1257 = v1255;
        } else {
            v1257 = (void *)sub_144d9c140(8, ((uint64_t)v1254 << 3) + 32);
            if (v1254 != 0) {
                memcpy(v1257, v1255, (uint32_t)v1254 << 3);
            }
            if (v1255 != NULL) {
                sub_144d9c130(((uint64_t)(v1255)));
            }
            v1253->f0xf0a_16 = v1254 + 4;
            v1253->f0xf00_64 = (uint64_t)v1257;
            v1256 = v1253->f0xf08_16;
            v1251 = *(ptr_u *)&local_9d1[1];
        }
        v1253->f0xf08_16 = v1256 + 1;
        *(uint64_u *)(((char *)(v1257)) + ((uint64_t)(uint16_t)v1256 << 3)) = v1247;
        v1252->f0xf6_8 = 1;
    }
    sub_143f69dc0(this, 151);
    v1258 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1259 = ((char *)((void *)v1258)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1259)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1258->f0x160_64)), ((struct class_1461fd800 *)(v1259)));
    v1258->f0x197_8 = 1;
    v1258->f0x195_8 = 0;
    v1260 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1260 = *(uint32_u *)v1260 | 0x400;
    *(ptr_u *)local_4a0 = local_988;
    *(ptr_u *)&local_4a0[8] = (void *)sub_143f6acd0;
    *(ptr_u *)&local_4a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_4a0[24] = (void *)sub_140004380;
    sub_141c86590(local_4a0, 0xb0f571eb, 0);
    sub_141c864b0();
    v1261 = *(ptr_u *)&local_9d1[9];
    v1262 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v1263 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1262));
    if (v1263 != NULL) {
        v1264 = v1263->f0x60_64;
        if (v1264 != 0) {
            ((fn_t)v1264)(((uint64_t)v1263 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1263, 104);
    }
    v1265 = (struct s_143f599a0_596 *)sub_144f97130(104);
    if (v1265 != NULL) {
        v1265->f0x50_64 = (uint64_t)sub_143f6ace0;
        v1265->f0x58_64 = (uint64_t)sub_140004380;
        v1265->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1262 = v1265;
    *(ptr_u *)local_4c0 = local_988;
    *(ptr_u *)&local_4c0[8] = (void *)sub_14571b510;
    *(ptr_u *)&local_4c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4c0[24] = (void *)sub_140004380;
    sub_141c86590(local_4c0, 0x5554dbc4, 0);
    sub_141c864b0();
    v1266 = *(uint64_u *)(*(uint64_u *)v1261 + ((uint64_t)(*(uint32_u *)v1251 - 1) << 3)) + 232;
    v1267 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1266));
    if (v1267 != NULL) {
        v1268 = v1267->f0x60_64;
        if (v1268 != 0) {
            ((fn_t)v1268)(((uint64_t)v1267 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1267, 104);
    }
    v1269 = (struct s_143f599a0_598 *)sub_144f97130(104);
    if (v1269 != NULL) {
        v1269->f0x50_64 = (uint64_t)sub_143f6acf0;
        v1269->f0x58_64 = (uint64_t)sub_140004380;
        v1269->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1266 = v1269;
    sub_1439c2550();
    sub_143f6ad00(((struct s_14179e3c0_0 *)(sub_145d9a950(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(244);
    sub_1412ec180(244, 0, 0);
    v1270 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 900);
    v1271 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1271 = *(uint32_u *)v1271 | 0x400;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v1272 = *(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 328;
    v1273 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1272));
    if (v1273 != NULL) {
        v1274 = v1273->f0x60_64;
        if (v1274 != 0) {
            ((fn_t)v1274)(((uint64_t)v1273 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1273, 104);
    }
    v1275 = (struct s_143f599a0_601 *)sub_144f97130(104);
    if (v1275 != NULL) {
        v1275->f0x50_64 = (uint64_t)sub_14100f9f0;
        v1275->f0x58_64 = (uint64_t)sub_140004380;
        v1275->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1272 = v1275;
    sub_143f6ad10(((struct s_14179e3c0_0 *)(sub_145d9a950(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(244);
    sub_1412ec180(244, 0, 0);
    v1276 = *(uint32_u *)v1251;
    if (v1270 == 0) {
        v1277 = v1276;
    } else {
        v1278 = ((struct s_143f599a0_602 *)(*(ptr_u *)(*(uint64_u *)v1261 + ((uint64_t)(v1276 - 1) << 3))));
        v1279 = (struct s_143f599a0_604 *)sub_144f2e340(((void *)(*(uint64_u *)(v1278->f0x80_64 + 32))), v1278->f0x88_32);
        v1280 = v1279->f0xf08_16;
        v1281 = (void *)v1279->f0xf00_64;
        if (v1280 != v1279->f0xf0a_16) {
            v1282 = v1280;
            v1283 = v1281;
            v1277 = v1276;
        } else {
            v1283 = (void *)sub_144d9c140(8, ((uint64_t)v1280 << 3) + 32);
            if (v1280 != 0) {
                memcpy(v1283, v1281, (uint32_t)v1280 << 3);
            }
            if (v1281 != NULL) {
                sub_144d9c130(((uint64_t)(v1281)));
            }
            v1284 = *(ptr_u *)&local_9d1[1];
            v1279->f0xf0a_16 = v1280 + 4;
            v1279->f0xf00_64 = (uint64_t)v1283;
            v1282 = v1279->f0xf08_16;
            v1277 = *(uint32_u *)v1284;
        }
        v1279->f0xf08_16 = v1282 + 1;
        v1251 = *(ptr_u *)&local_9d1[1];
        *(uint64_u *)(((char *)(v1283)) + ((uint64_t)(uint16_t)v1282 << 3)) = v1270;
        v1278->f0xf6_8 = 1;
        v1261 = *(ptr_u *)&local_9d1[9];
    }
    v1285 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(v1277 - 1) << 3)) + 216;
    *(uint32_u *)v1285 = *(uint32_u *)v1285 | 0x400;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v1286 = *(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 328;
    v1287 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1286));
    if (v1287 != NULL) {
        v1288 = v1287->f0x60_64;
        if (v1288 != 0) {
            ((fn_t)v1288)(((uint64_t)v1287 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1287, 104);
    }
    v1289 = (struct s_143f599a0_607 *)sub_144f97130(104);
    if (v1289 != NULL) {
        v1289->f0x50_64 = (uint64_t)sub_1439b31c0;
        v1289->f0x58_64 = (uint64_t)sub_140004380;
        v1289->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1286 = v1289;
    *(uint64_u *)local_988 = 0;
    sub_144153ee0(local_988);
    *(ptr_u *)local_4e0 = local_9d1;
    *(ptr_u *)&local_4e0[8] = (void *)sub_143f6ad20;
    *(ptr_u *)&local_4e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_4e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_9d1[17] = ((uint64_u)(sub_141c86590(local_4e0, 0x25e85e97, 0)));
    sub_141c864b0();
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(15, 1, 1);
    sub_1412ec180(116, 1, 1);
    v1290 = ((struct s_143f599a0_608 *)(*(ptr_u *)(*(uint64_u *)v1261 + ((uint64_t)(*(uint32_u *)v1251 - 1) << 3))));
    v1290->f0xf4_8 = 2;
    v1290->f0xd9_8 = v1290->f0xd9_8 | 4;
    v1291 = (struct s_143f599a0_609 *)v1290->f0xe8_64;
    if (v1291 != NULL) {
        v1292 = v1291->f0x60_64;
        if (v1292 != 0) {
            ((fn_t)v1292)(((uint64_t)v1291 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1291, 104);
    }
    v1293 = (struct s_143f599a0_609 *)sub_144f97130(104);
    if (v1293 != NULL) {
        v1293->f0x50_64 = (uint64_t)sub_143f6ad30;
        v1293->f0x58_64 = (uint64_t)sub_140004380;
        v1293->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1290->f0xe8_64 = (uint64_t)v1293;
    *(ptr_u *)local_500 = local_9d1;
    *(ptr_u *)&local_500[8] = (void *)sub_1408a98f0;
    *(ptr_u *)&local_500[16] = (void *)sub_145955790;
    *(ptr_u *)&local_500[24] = (void *)sub_140004380;
    *(uint64_u *)&local_9d1[57] = ((uint64_u)(sub_141c86590(local_500, 0x46be269b, 0)));
    sub_141c864b0();
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(15, 1, 1);
    sub_1412ec180(116, 1, 1);
    v1294 = ((struct s_143f599a0_610 *)(*(ptr_u *)(*(uint64_u *)v1261 + ((uint64_t)(*(uint32_u *)v1251 - 1) << 3))));
    v1294->f0xd8_32 = v1294->f0xd8_32 | 0x400;
    v1295 = (struct s_143f599a0_611 *)v1294->f0xe8_64;
    if (v1295 != NULL) {
        v1296 = v1295->f0x60_64;
        if (v1296 != 0) {
            ((fn_t)v1296)(((uint64_t)v1295 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1295, 104);
    }
    v1297 = (struct s_143f599a0_611 *)sub_144f97130(104);
    if (v1297 != NULL) {
        v1297->f0x50_64 = (uint64_t)sub_143f6ad40;
        v1297->f0x58_64 = (uint64_t)sub_140004380;
        v1297->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1294->f0xe8_64 = (uint64_t)v1297;
    *(ptr_u *)local_520 = local_9d1;
    *(ptr_u *)&local_520[8] = (void *)sub_143f6ad50;
    *(ptr_u *)&local_520[16] = (void *)sub_145955790;
    *(ptr_u *)&local_520[24] = (void *)sub_140004380;
    v1298 = (struct s_141c86590_16 *)sub_141c86590(local_520, 0xe1b5f341, 0);
    sub_141c864b0();
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(15, 1, 1);
    sub_1412ec180(116, 1, 1);
    v1299 = ((struct s_143f599a0_612 *)(*(ptr_u *)(*(uint64_u *)v1261 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_9d1[1] - 1) << 3))));
    v1299->f0xd8_32 = v1299->f0xd8_32 | 0x400;
    v1300 = (struct s_143f599a0_613 *)v1299->f0xe8_64;
    if (v1300 != NULL) {
        v1301 = v1300->f0x60_64;
        if (v1301 != 0) {
            ((fn_t)v1301)(((uint64_t)v1300 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1300, 104);
    }
    v1302 = (struct s_143f599a0_613 *)sub_144f97130(104);
    if (v1302 != NULL) {
        v1302->f0x50_64 = (uint64_t)sub_143f6ad60;
        v1302->f0x58_64 = (uint64_t)sub_140004380;
        v1302->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1299->f0xe8_64 = (uint64_t)v1302;
    *(ptr_u *)local_540 = local_9d1;
    *(ptr_u *)&local_540[8] = (void *)sub_141792490;
    *(ptr_u *)&local_540[16] = (void *)sub_145955790;
    *(ptr_u *)&local_540[24] = (void *)sub_140004380;
    *(uint64_u *)&local_988[8] = ((uint64_u)(sub_141c86590(local_540, 0x911ca8a7, 0)));
    sub_141c864b0();
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(15, 1, 1);
    sub_1412ec180(116, 1, 1);
    v1303 = *(uint32_u *)*(uint64_u *)&local_9d1[1] - 1;
    v1304 = ((struct s_143f599a0_614 *)(*(ptr_u *)(*(uint64_u *)v1261 + (v1303 << 3))));
    v1304->f0xd8_32 = v1304->f0xd8_32 | 0x400;
    v1305 = (struct s_143f599a0_616 *)sub_144f2e340(((void *)(*(uint64_u *)(v1304->f0x80_64 + 32))), v1304->f0x88_32);
    v1306 = v1305->f0xf08_16;
    v1307 = (void *)v1305->f0xf00_64;
    if (v1306 != v1305->f0xf0a_16) {
        v1308 = v1306;
        v1309 = v1307;
    } else {
        v1309 = (void *)sub_144d9c140(8, ((uint64_t)v1306 << 3) + 32);
        if (v1306 != 0) {
            memcpy(v1309, v1307, (uint32_t)v1306 << 3);
        }
        if (v1307 != NULL) {
            sub_144d9c130(((uint64_t)(v1307)));
        }
        v1310 = *(ptr_u *)&local_9d1[1];
        v1305->f0xf0a_16 = v1306 + 4;
        v1305->f0xf00_64 = (uint64_t)v1309;
        v1308 = v1305->f0xf08_16;
        v1303 = *(uint32_u *)v1310 - 1;
    }
    v1311 = *(uint64_u *)&local_9d1[17];
    v1305->f0xf08_16 = v1308 + 1;
    *(uint64_u *)(((char *)(v1309)) + ((uint64_t)(uint16_t)v1308 << 3)) = v1311;
    v1312 = *(ptr_u *)&local_9d1[9];
    v1304->f0xf6_8 = 1;
    v1313 = ((struct s_143f599a0_617 *)(*(ptr_u *)(*(uint64_u *)v1312 + (v1303 << 3))));
    v1314 = (struct s_143f599a0_619 *)sub_144f2e340(((void *)(*(uint64_u *)(v1313->f0x80_64 + 32))), v1313->f0x88_32);
    v1315 = v1314->f0xf08_16;
    v1316 = (void *)v1314->f0xf00_64;
    if (v1315 != v1314->f0xf0a_16) {
        v1317 = v1315;
        v1318 = v1316;
    } else {
        v1318 = (void *)sub_144d9c140(8, ((uint64_t)v1315 << 3) + 32);
        if (v1315 != 0) {
            memcpy(v1318, v1316, (uint32_t)v1315 << 3);
        }
        if (v1316 != NULL) {
            sub_144d9c130(((uint64_t)(v1316)));
        }
        v1319 = *(ptr_u *)&local_9d1[1];
        v1314->f0xf0a_16 = v1315 + 4;
        v1314->f0xf00_64 = (uint64_t)v1318;
        v1317 = v1314->f0xf08_16;
        v1303 = *(uint32_u *)v1319 - 1;
    }
    v1320 = *(uint64_u *)&local_9d1[57];
    v1314->f0xf08_16 = v1317 + 1;
    *(uint64_u *)(((char *)(v1318)) + ((uint64_t)(uint16_t)v1317 << 3)) = v1320;
    v1321 = *(ptr_u *)&local_9d1[9];
    v1313->f0xf6_8 = 1;
    v1322 = ((struct s_143f599a0_620 *)(*(ptr_u *)(*(uint64_u *)v1321 + (v1303 << 3))));
    v1323 = (struct s_143f599a0_622 *)sub_144f2e340(((void *)(*(uint64_u *)(v1322->f0x80_64 + 32))), v1322->f0x88_32);
    v1324 = v1323->f0xf08_16;
    v1325 = (void *)v1323->f0xf00_64;
    if (v1324 != v1323->f0xf0a_16) {
        v1326 = v1324;
        v1327 = v1325;
    } else {
        v1327 = (void *)sub_144d9c140(8, ((uint64_t)v1324 << 3) + 32);
        if (v1324 != 0) {
            memcpy(v1327, v1325, (uint32_t)v1324 << 3);
        }
        if (v1325 != NULL) {
            sub_144d9c130(((uint64_t)(v1325)));
        }
        v1328 = *(ptr_u *)&local_9d1[1];
        v1323->f0xf0a_16 = v1324 + 4;
        v1323->f0xf00_64 = (uint64_t)v1327;
        v1326 = v1323->f0xf08_16;
        v1303 = *(uint32_u *)v1328 - 1;
    }
    v1323->f0xf08_16 = v1326 + 1;
    v1329 = *(ptr_u *)&local_9d1[9];
    *(ptr_u *)(((char *)(v1327)) + ((uint64_t)(uint16_t)v1326 << 3)) = v1298;
    v1322->f0xf6_8 = 1;
    v1330 = *(uint64_u *)(*(uint64_u *)v1329 + (v1303 << 3)) + 232;
    v1331 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1330));
    if (v1331 != NULL) {
        v1332 = v1331->f0x60_64;
        if (v1332 != 0) {
            ((fn_t)v1332)(((uint64_t)v1331 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1331, 104);
    }
    v1333 = (struct s_143f599a0_624 *)sub_144f97130(104);
    if (v1333 != NULL) {
        v1333->f0x50_64 = (uint64_t)sub_143f6ad70;
        v1333->f0x58_64 = (uint64_t)sub_140004380;
        v1333->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1330 = v1333;
    *(ptr_u *)local_560 = local_9d1;
    *(ptr_u *)&local_560[8] = (void *)sub_1456edd20;
    *(ptr_u *)&local_560[16] = (void *)sub_145955790;
    *(ptr_u *)&local_560[24] = (void *)sub_140004380;
    v1334 = (struct s_141c86590_16 *)sub_141c86590(local_560, 0x92e70847, 0);
    v1335 = *(ptr_u *)&local_9d1[1];
    *(ptr_u *)&local_9d1[65] = v1334;
    v1336 = *(uint32_u *)v1335 - 1;
    v1337 = ((struct s_143f599a0_625 *)(*(ptr_u *)(*(uint64_u *)v1329 + (v1336 << 3))));
    v1338 = (struct s_143f599a0_627 *)sub_144f2e340(((void *)(*(uint64_u *)(v1337->f0x80_64 + 32))), v1337->f0x88_32);
    v1339 = v1338->f0xf08_16;
    v1340 = (void *)v1338->f0xf00_64;
    if (v1339 != v1338->f0xf0a_16) {
        v1341 = v1339;
        v1342 = v1340;
    } else {
        v1342 = (void *)sub_144d9c140(8, ((uint64_t)v1339 << 3) + 32);
        if (v1339 != 0) {
            memcpy(v1342, v1340, (uint32_t)v1339 << 3);
        }
        if (v1340 != NULL) {
            sub_144d9c130(((uint64_t)(v1340)));
        }
        v1343 = *(ptr_u *)&local_9d1[1];
        v1338->f0xf0a_16 = v1339 + 4;
        v1338->f0xf00_64 = (uint64_t)v1342;
        v1341 = v1338->f0xf08_16;
        v1336 = *(uint32_u *)v1343 - 1;
    }
    v1344 = *(uint64_u *)&local_9d1[17];
    v1338->f0xf08_16 = v1341 + 1;
    *(uint64_u *)(((char *)(v1342)) + ((uint64_t)(uint16_t)v1341 << 3)) = v1344;
    v1345 = *(ptr_u *)&local_9d1[9];
    v1337->f0xf6_8 = 1;
    v1346 = ((struct s_143f599a0_628 *)(*(ptr_u *)(*(uint64_u *)v1345 + (v1336 << 3))));
    v1347 = (struct s_143f599a0_630 *)sub_144f2e340(((void *)(*(uint64_u *)(v1346->f0x80_64 + 32))), v1346->f0x88_32);
    v1348 = v1347->f0xf08_16;
    v1349 = (void *)v1347->f0xf00_64;
    if (v1348 != v1347->f0xf0a_16) {
        v1350 = v1348;
        v1351 = v1349;
    } else {
        v1351 = (void *)sub_144d9c140(8, ((uint64_t)v1348 << 3) + 32);
        if (v1348 != 0) {
            memcpy(v1351, v1349, (uint32_t)v1348 << 3);
        }
        if (v1349 != NULL) {
            sub_144d9c130(((uint64_t)(v1349)));
        }
        v1352 = *(ptr_u *)&local_9d1[1];
        v1347->f0xf0a_16 = v1348 + 4;
        v1347->f0xf00_64 = (uint64_t)v1351;
        v1350 = v1347->f0xf08_16;
        v1336 = *(uint32_u *)v1352 - 1;
    }
    v1353 = *(uint64_u *)&local_9d1[57];
    v1347->f0xf08_16 = v1350 + 1;
    *(uint64_u *)(((char *)(v1351)) + ((uint64_t)(uint16_t)v1350 << 3)) = v1353;
    v1354 = *(ptr_u *)&local_9d1[9];
    v1346->f0xf6_8 = 1;
    v1355 = ((struct s_143f599a0_631 *)(*(ptr_u *)(*(uint64_u *)v1354 + (v1336 << 3))));
    v1356 = (struct s_143f599a0_633 *)sub_144f2e340(((void *)(*(uint64_u *)(v1355->f0x80_64 + 32))), v1355->f0x88_32);
    v1357 = v1356->f0xf08_16;
    v1358 = (void *)v1356->f0xf00_64;
    if (v1357 != v1356->f0xf0a_16) {
        v1359 = v1357;
        v1360 = v1358;
    } else {
        v1360 = (void *)sub_144d9c140(8, ((uint64_t)v1357 << 3) + 32);
        if (v1357 != 0) {
            memcpy(v1360, v1358, (uint32_t)v1357 << 3);
        }
        if (v1358 != NULL) {
            sub_144d9c130(((uint64_t)(v1358)));
        }
        v1361 = *(ptr_u *)&local_9d1[1];
        v1356->f0xf0a_16 = v1357 + 4;
        v1356->f0xf00_64 = (uint64_t)v1360;
        v1359 = v1356->f0xf08_16;
        v1336 = *(uint32_u *)v1361 - 1;
    }
    v1362 = *(ptr_u *)&local_9d1[9];
    v1356->f0xf08_16 = v1359 + 1;
    *(ptr_u *)(((char *)(v1360)) + ((uint64_t)(uint16_t)v1359 << 3)) = v1298;
    v1355->f0xf6_8 = 1;
    v1363 = ((struct s_143f599a0_634 *)(*(ptr_u *)(*(uint64_u *)v1362 + (v1336 << 3))));
    v1364 = (struct s_143f599a0_636 *)sub_144f2e340(((void *)(*(uint64_u *)(v1363->f0x80_64 + 32))), v1363->f0x88_32);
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
    }
    v1369 = *(uint64_u *)&local_988[8];
    v1370 = *(ptr_u *)&local_9d1[1];
    v1364->f0xf08_16 = v1367 + 1;
    *(uint64_u *)(((char *)(v1368)) + ((uint64_t)(uint16_t)v1367 << 3)) = v1369;
    v1363->f0xf6_8 = 1;
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(15, 1, 1);
    sub_1412ec180(116, 1, 1);
    v1371 = *(ptr_u *)&local_9d1[9];
    v1372 = ((struct s_143f599a0_637 *)(*(ptr_u *)(*(uint64_u *)v1371 + ((uint64_t)(*(uint32_u *)v1370 - 1) << 3))));
    v1372->f0xd8_32 = v1372->f0xd8_32 | 0x400;
    v1373 = (struct s_143f599a0_638 *)v1372->f0xe8_64;
    if (v1373 != NULL) {
        v1374 = v1373->f0x60_64;
        if (v1374 != 0) {
            ((fn_t)v1374)(((uint64_t)v1373 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1373, 104);
    }
    v1375 = (struct s_143f599a0_638 *)sub_144f97130(104);
    if (v1375 != NULL) {
        v1375->f0x50_64 = (uint64_t)sub_1420a4d40;
        v1375->f0x58_64 = (uint64_t)sub_140004380;
        v1375->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1372->f0xe8_64 = (uint64_t)v1375;
    *(ptr_u *)local_580 = local_9d1;
    *(ptr_u *)&local_580[8] = (void *)sub_140748630;
    *(ptr_u *)&local_580[16] = (void *)sub_145955790;
    *(ptr_u *)&local_580[24] = (void *)sub_140004380;
    *(uint64_u *)&local_9d1[57] = ((uint64_u)(sub_141c86590(local_580, 0xc6c76b1e, 0)));
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(15, 1, 1);
    sub_1412ec180(116, 1, 1);
    v1376 = ((struct s_143f599a0_639 *)(*(ptr_u *)(*(uint64_u *)v1371 + ((uint64_t)(*(uint32_u *)v1370 - 1) << 3))));
    v1376->f0xd8_32 = v1376->f0xd8_32 | 0x400;
    v1377 = (struct s_143f599a0_640 *)v1376->f0xe8_64;
    if (v1377 != NULL) {
        v1378 = v1377->f0x60_64;
        if (v1378 != 0) {
            ((fn_t)v1378)(((uint64_t)v1377 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1377, 104);
    }
    v1379 = (struct s_143f599a0_640 *)sub_144f97130(104);
    if (v1379 != NULL) {
        v1379->f0x50_64 = (uint64_t)sub_1420a4d40;
        v1379->f0x58_64 = (uint64_t)sub_140004380;
        v1379->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1376->f0xe8_64 = (uint64_t)v1379;
    *(ptr_u *)local_5a0 = local_9d1;
    *(ptr_u *)&local_5a0[8] = (void *)sub_14111a690;
    *(ptr_u *)&local_5a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_5a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_988[8] = ((uint64_u)(sub_141c86590(local_5a0, 0xcf2ea4b8, 0)));
    sub_141c864b0();
    v1380 = *(uint64_u *)(*(uint64_u *)v1371 + ((uint64_t)(*(uint32_u *)v1370 - 1) << 3)) + 216;
    *(uint32_u *)v1380 = *(uint32_u *)v1380 | 0x400;
    *(ptr_u *)local_5c0 = local_9d1;
    *(ptr_u *)&local_5c0[8] = (void *)sub_143f6ad80;
    *(ptr_u *)&local_5c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_5c0[24] = (void *)sub_140004380;
    sub_141c86590(local_5c0, 0x1b7e554a, 0);
    sub_141c864b0();
    v1381 = ((struct s_143f599a0_642 *)(*(ptr_u *)(*(uint64_u *)v1371 + ((uint64_t)(*(uint32_u *)v1370 - 1) << 3))));
    v1382 = (struct s_143f599a0_644 *)sub_144f2e340(((void *)(*(uint64_u *)(v1381->f0x80_64 + 32))), v1381->f0x88_32);
    v1383 = v1382->f0xf08_16;
    v1384 = (void *)v1382->f0xf00_64;
    if (v1383 != v1382->f0xf0a_16) {
        v1385 = v1383;
        v1386 = v1384;
    } else {
        v1386 = (void *)sub_144d9c140(8, ((uint64_t)v1383 << 3) + 32);
        if (v1383 != 0) {
            memcpy(v1386, v1384, (uint32_t)v1383 << 3);
        }
        if (v1384 != NULL) {
            sub_144d9c130(((uint64_t)(v1384)));
        }
        v1382->f0xf0a_16 = v1383 + 4;
        v1382->f0xf00_64 = (uint64_t)v1386;
        v1385 = v1382->f0xf08_16;
        v1370 = *(ptr_u *)&local_9d1[1];
    }
    v1387 = *(uint64_u *)&local_9d1[17];
    v1382->f0xf08_16 = v1385 + 1;
    *(uint64_u *)(((char *)(v1386)) + ((uint64_t)(uint16_t)v1385 << 3)) = v1387;
    v1381->f0xf6_8 = 1;
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(15, 1, 1);
    sub_1412ec180(116, 1, 1);
    v1388 = *(ptr_u *)&local_9d1[9];
    v1389 = ((struct s_143f599a0_645 *)(*(ptr_u *)(*(uint64_u *)v1388 + ((uint64_t)(*(uint32_u *)v1370 - 1) << 3))));
    v1389->f0xd8_32 = v1389->f0xd8_32 | 0x400;
    v1390 = (struct s_143f599a0_646 *)v1389->f0xe8_64;
    if (v1390 != NULL) {
        v1391 = v1390->f0x60_64;
        if (v1391 != 0) {
            ((fn_t)v1391)(((uint64_t)v1390 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1390, 104);
    }
    v1392 = (struct s_143f599a0_646 *)sub_144f97130(104);
    if (v1392 != NULL) {
        v1392->f0x50_64 = (uint64_t)sub_143f6ad90;
        v1392->f0x58_64 = (uint64_t)sub_145955790;
        v1392->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1389->f0xe8_64 = (uint64_t)v1392;
    *(ptr_u *)local_5e0 = local_9d1;
    *(ptr_u *)&local_5e0[8] = (void *)sub_140f150b0;
    *(ptr_u *)&local_5e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_5e0[24] = (void *)sub_140004380;
    v1393 = (struct s_141c86590_16 *)sub_141c86590(local_5e0, 0xef8c6c20, 0);
    sub_141c864b0();
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(15, 1, 1);
    sub_1412ec180(116, 1, 1);
    v1394 = ((struct s_143f599a0_647 *)(*(ptr_u *)(*(uint64_u *)v1388 + ((uint64_t)(*(uint32_u *)v1370 - 1) << 3))));
    v1394->f0xd8_32 = v1394->f0xd8_32 | 0x400;
    v1395 = (struct s_143f599a0_648 *)v1394->f0xe8_64;
    if (v1395 != NULL) {
        v1396 = v1395->f0x60_64;
        if (v1396 != 0) {
            ((fn_t)v1396)(((uint64_t)v1395 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1395, 104);
    }
    v1397 = (struct s_143f599a0_648 *)sub_144f97130(104);
    if (v1397 != NULL) {
        v1397->f0x50_64 = (uint64_t)sub_143f6ad90;
        v1397->f0x58_64 = (uint64_t)sub_140004380;
        v1397->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1394->f0xe8_64 = (uint64_t)v1397;
    *(ptr_u *)local_600 = local_9d1;
    *(ptr_u *)&local_600[8] = (void *)sub_140dd2ef0;
    *(ptr_u *)&local_600[16] = (void *)sub_145955790;
    *(ptr_u *)&local_600[24] = (void *)sub_140004380;
    v1398 = (struct s_141c86590_16 *)sub_141c86590(local_600, 0x8f4b481b, 0);
    sub_141c864b0();
    v1399 = ((struct s_143f599a0_649 *)(*(ptr_u *)(*(uint64_u *)v1388 + ((uint64_t)(*(uint32_u *)v1370 - 1) << 3))));
    v1400 = (struct s_143f599a0_651 *)sub_144f2e340(((void *)(*(uint64_u *)(v1399->f0x80_64 + 32))), v1399->f0x88_32);
    v1401 = v1400->f0xf08_16;
    v1402 = (void *)v1400->f0xf00_64;
    *(ptr_u *)&local_9d1[17] = v1398;
    if (v1401 != v1400->f0xf0a_16) {
        v1403 = v1401;
        v1404 = v1402;
    } else {
        v1404 = (void *)sub_144d9c140(8, ((uint64_t)v1401 << 3) + 32);
        if (v1401 != 0) {
            memcpy(v1404, v1402, (uint32_t)v1401 << 3);
        }
        if (v1402 != NULL) {
            sub_144d9c130(((uint64_t)(v1402)));
        }
        v1400->f0xf0a_16 = v1401 + 4;
        v1400->f0xf00_64 = (uint64_t)v1404;
        v1403 = v1400->f0xf08_16;
    }
    v1400->f0xf08_16 = v1403 + 1;
    *(ptr_u *)(((char *)(v1404)) + ((uint64_t)(uint16_t)v1403 << 3)) = v1393;
    v1399->f0xf6_8 = 1;
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(15, 1, 1);
    sub_1412ec180(116, 1, 1);
    v1405 = *(ptr_u *)&local_9d1[1];
    v1406 = *(ptr_u *)&local_9d1[9];
    v1407 = ((struct s_143f599a0_652 *)(*(ptr_u *)(*(uint64_u *)v1406 + ((uint64_t)(*(uint32_u *)v1405 - 1) << 3))));
    v1407->f0xd8_32 = v1407->f0xd8_32 | 0x400;
    v1408 = (struct s_143f599a0_653 *)v1407->f0xe8_64;
    if (v1408 != NULL) {
        v1409 = v1408->f0x60_64;
        if (v1409 != 0) {
            ((fn_t)v1409)(((uint64_t)v1408 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1408, 104);
    }
    v1410 = (struct s_143f599a0_653 *)sub_144f97130(104);
    if (v1410 != NULL) {
        v1410->f0x50_64 = (uint64_t)sub_143f6ad90;
        v1410->f0x58_64 = (uint64_t)sub_140004380;
        v1410->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1407->f0xe8_64 = (uint64_t)v1410;
    *(ptr_u *)local_620 = local_9d1;
    *(ptr_u *)&local_620[8] = (void *)sub_141326870;
    *(ptr_u *)&local_620[16] = (void *)sub_145955790;
    *(ptr_u *)&local_620[24] = (void *)sub_140004380;
    v1411 = (struct s_141c86590_16 *)sub_141c86590(local_620, 0x7ee2ec90, 0);
    sub_141c864b0();
    v1412 = ((struct s_143f599a0_654 *)(*(ptr_u *)(*(uint64_u *)v1406 + ((uint64_t)(*(uint32_u *)v1405 - 1) << 3))));
    v1413 = (struct s_143f599a0_656 *)sub_144f2e340(((void *)(*(uint64_u *)(v1412->f0x80_64 + 32))), v1412->f0x88_32);
    v1414 = v1413->f0xf08_16;
    v1415 = (void *)v1413->f0xf00_64;
    if (v1414 != v1413->f0xf0a_16) {
        v1416 = v1414;
        v1417 = v1415;
    } else {
        v1417 = (void *)sub_144d9c140(8, ((uint64_t)v1414 << 3) + 32);
        if (v1414 != 0) {
            memcpy(v1417, v1415, (uint32_t)v1414 << 3);
        }
        if (v1415 != NULL) {
            sub_144d9c130(((uint64_t)(v1415)));
        }
        v1413->f0xf0a_16 = v1414 + 4;
        v1413->f0xf00_64 = (uint64_t)v1417;
        v1416 = v1413->f0xf08_16;
    }
    v1418 = *(uint64_u *)&local_9d1[17];
    v1413->f0xf08_16 = v1416 + 1;
    *(uint64_u *)(((char *)(v1417)) + ((uint64_t)(uint16_t)v1416 << 3)) = v1418;
    v1412->f0xf6_8 = 1;
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(15, 1, 1);
    sub_1412ec180(116, 1, 1);
    v1419 = *(ptr_u *)&local_9d1[1];
    v1420 = *(ptr_u *)&local_9d1[9];
    v1421 = ((struct s_143f599a0_657 *)(*(ptr_u *)(*(uint64_u *)v1420 + ((uint64_t)(*(uint32_u *)v1419 - 1) << 3))));
    v1421->f0xd8_32 = v1421->f0xd8_32 | 0x400;
    v1422 = (struct s_143f599a0_658 *)v1421->f0xe8_64;
    if (v1422 != NULL) {
        v1423 = v1422->f0x60_64;
        if (v1423 != 0) {
            ((fn_t)v1423)(((uint64_t)v1422 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1422, 104);
    }
    v1424 = (struct s_143f599a0_658 *)sub_144f97130(104);
    if (v1424 != NULL) {
        v1424->f0x50_64 = (uint64_t)sub_143f6ad90;
        v1424->f0x58_64 = (uint64_t)sub_140004380;
        v1424->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1421->f0xe8_64 = (uint64_t)v1424;
    *(ptr_u *)local_640 = local_9d1;
    *(ptr_u *)&local_640[8] = (void *)sub_140d767e0;
    *(ptr_u *)&local_640[16] = (void *)sub_145955790;
    *(ptr_u *)&local_640[24] = (void *)sub_140004380;
    *(uint64_u *)&local_9d1[17] = ((uint64_u)(sub_141c86590(local_640, 0xd4378c64, 0)));
    sub_141c864b0();
    v1425 = ((struct s_143f599a0_659 *)(*(ptr_u *)(*(uint64_u *)v1420 + ((uint64_t)(*(uint32_u *)v1419 - 1) << 3))));
    v1426 = (struct s_143f599a0_661 *)sub_144f2e340(((void *)(*(uint64_u *)(v1425->f0x80_64 + 32))), v1425->f0x88_32);
    v1427 = v1426->f0xf08_16;
    v1428 = (void *)v1426->f0xf00_64;
    if (v1427 != v1426->f0xf0a_16) {
        v1429 = v1427;
        v1430 = v1428;
    } else {
        v1430 = (void *)sub_144d9c140(8, ((uint64_t)v1427 << 3) + 32);
        if (v1427 != 0) {
            memcpy(v1430, v1428, (uint32_t)v1427 << 3);
        }
        if (v1428 != NULL) {
            sub_144d9c130(((uint64_t)(v1428)));
        }
        v1426->f0xf0a_16 = v1427 + 4;
        v1426->f0xf00_64 = (uint64_t)v1430;
        v1429 = v1426->f0xf08_16;
    }
    v1426->f0xf08_16 = v1429 + 1;
    *(ptr_u *)(((char *)(v1430)) + ((uint64_t)(uint16_t)v1429 << 3)) = v1411;
    v1425->f0xf6_8 = 1;
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(15, 1, 1);
    sub_1412ec180(116, 1, 1);
    v1431 = *(ptr_u *)&local_9d1[1];
    v1432 = *(ptr_u *)&local_9d1[9];
    v1433 = ((struct s_143f599a0_662 *)(*(ptr_u *)(*(uint64_u *)v1432 + ((uint64_t)(*(uint32_u *)v1431 - 1) << 3))));
    v1433->f0xd8_32 = v1433->f0xd8_32 | 0x400;
    v1434 = (struct s_143f599a0_663 *)v1433->f0xe8_64;
    if (v1434 != NULL) {
        v1435 = v1434->f0x60_64;
        if (v1435 != 0) {
            ((fn_t)v1435)(((uint64_t)v1434 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1434, 104);
    }
    v1436 = (struct s_143f599a0_663 *)sub_144f97130(104);
    if (v1436 != NULL) {
        v1436->f0x50_64 = (uint64_t)sub_143f6ad90;
        v1436->f0x58_64 = (uint64_t)sub_140004380;
        v1436->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1433->f0xe8_64 = (uint64_t)v1436;
    *(ptr_u *)local_660 = local_9d1;
    *(ptr_u *)&local_660[8] = (void *)sub_1412f0ce0;
    *(ptr_u *)&local_660[16] = (void *)sub_145955790;
    *(ptr_u *)&local_660[24] = (void *)sub_140004380;
    v1437 = (struct s_141c86590_16 *)sub_141c86590(local_660, 0x4244fb47, 0);
    sub_141c864b0();
    v1438 = ((struct s_143f599a0_664 *)(*(ptr_u *)(*(uint64_u *)v1432 + ((uint64_t)(*(uint32_u *)v1431 - 1) << 3))));
    v1439 = (struct s_143f599a0_666 *)sub_144f2e340(((void *)(*(uint64_u *)(v1438->f0x80_64 + 32))), v1438->f0x88_32);
    v1440 = v1439->f0xf08_16;
    v1441 = (void *)v1439->f0xf00_64;
    if (v1440 != v1439->f0xf0a_16) {
        v1442 = v1440;
        v1443 = v1441;
    } else {
        v1443 = (void *)sub_144d9c140(8, ((uint64_t)v1440 << 3) + 32);
        if (v1440 != 0) {
            memcpy(v1443, v1441, (uint32_t)v1440 << 3);
        }
        if (v1441 != NULL) {
            sub_144d9c130(((uint64_t)(v1441)));
        }
        v1439->f0xf0a_16 = v1440 + 4;
        v1439->f0xf00_64 = (uint64_t)v1443;
        v1442 = v1439->f0xf08_16;
    }
    v1444 = *(uint64_u *)&local_9d1[17];
    v1439->f0xf08_16 = v1442 + 1;
    *(uint64_u *)(((char *)(v1443)) + ((uint64_t)(uint16_t)v1442 << 3)) = v1444;
    v1438->f0xf6_8 = 1;
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(15, 1, 1);
    sub_1412ec180(116, 1, 1);
    v1445 = *(ptr_u *)&local_9d1[1];
    v1446 = ((struct s_143f599a0_667 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v1445 - 1) << 3))));
    v1446->f0xd8_32 = v1446->f0xd8_32 | 0x400;
    v1447 = (struct s_143f599a0_668 *)v1446->f0xe8_64;
    if (v1447 != NULL) {
        v1448 = v1447->f0x60_64;
        if (v1448 != 0) {
            ((fn_t)v1448)(((uint64_t)v1447 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1447, 104);
    }
    v1449 = (struct s_143f599a0_668 *)sub_144f97130(104);
    if (v1449 != NULL) {
        v1449->f0x50_64 = (uint64_t)sub_143f6ad90;
        v1449->f0x58_64 = (uint64_t)sub_140004380;
        v1449->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1446->f0xe8_64 = (uint64_t)v1449;
    *(ptr_u *)local_680 = local_9d1;
    *(ptr_u *)&local_680[8] = (void *)sub_14010e570;
    *(ptr_u *)&local_680[16] = (void *)sub_145955790;
    *(ptr_u *)&local_680[24] = (void *)sub_140004380;
    sub_141c86590(local_680, 0xc6975fd4, 0);
    sub_141c864b0();
    v1450 = *(uint32_u *)v1445 - 1;
    v1451 = ((struct s_143f599a0_669 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + (v1450 << 3))));
    v1452 = (struct s_143f599a0_671 *)sub_144f2e340(((void *)(*(uint64_u *)(v1451->f0x80_64 + 32))), v1451->f0x88_32);
    v1453 = v1452->f0xf08_16;
    v1454 = (void *)v1452->f0xf00_64;
    if (v1453 != v1452->f0xf0a_16) {
        v1455 = v1453;
        v1456 = v1454;
    } else {
        v1456 = (void *)sub_144d9c140(8, ((uint64_t)v1453 << 3) + 32);
        if (v1453 != 0) {
            memcpy(v1456, v1454, (uint32_t)v1453 << 3);
        }
        if (v1454 != NULL) {
            sub_144d9c130(((uint64_t)(v1454)));
        }
        v1457 = *(ptr_u *)&local_9d1[1];
        v1452->f0xf0a_16 = v1453 + 4;
        v1452->f0xf00_64 = (uint64_t)v1456;
        v1455 = v1452->f0xf08_16;
        v1450 = *(uint32_u *)v1457 - 1;
    }
    v1458 = *(ptr_u *)&local_9d1[9];
    v1452->f0xf08_16 = v1455 + 1;
    *(ptr_u *)(((char *)(v1456)) + ((uint64_t)(uint16_t)v1455 << 3)) = v1437;
    v1451->f0xf6_8 = 1;
    v1459 = ((struct s_143f599a0_672 *)(*(ptr_u *)(*(uint64_u *)v1458 + (v1450 << 3))));
    v1460 = (struct s_143f599a0_674 *)sub_144f2e340(((void *)(*(uint64_u *)(v1459->f0x80_64 + 32))), v1459->f0x88_32);
    v1461 = v1460->f0xf08_16;
    v1462 = (void *)v1460->f0xf00_64;
    if (v1461 != v1460->f0xf0a_16) {
        v1463 = v1461;
        v1464 = v1462;
    } else {
        v1464 = (void *)sub_144d9c140(8, ((uint64_t)v1461 << 3) + 32);
        if (v1461 != 0) {
            memcpy(v1464, v1462, (uint32_t)v1461 << 3);
        }
        if (v1462 != NULL) {
            sub_144d9c130(((uint64_t)(v1462)));
        }
        v1465 = *(ptr_u *)&local_9d1[1];
        v1460->f0xf0a_16 = v1461 + 4;
        v1460->f0xf00_64 = (uint64_t)v1464;
        v1463 = v1460->f0xf08_16;
        v1450 = *(uint32_u *)v1465 - 1;
    }
    v1466 = *(uint64_u *)&local_9d1[65];
    v1460->f0xf08_16 = v1463 + 1;
    *(uint64_u *)(((char *)(v1464)) + ((uint64_t)(uint16_t)v1463 << 3)) = v1466;
    v1467 = *(ptr_u *)&local_9d1[9];
    v1459->f0xf6_8 = 1;
    v1468 = ((struct s_143f599a0_675 *)(*(ptr_u *)(*(uint64_u *)v1467 + (v1450 << 3))));
    v1469 = (struct s_143f599a0_677 *)sub_144f2e340(((void *)(*(uint64_u *)(v1468->f0x80_64 + 32))), v1468->f0x88_32);
    v1470 = v1469->f0xf08_16;
    v1471 = (void *)v1469->f0xf00_64;
    if (v1470 != v1469->f0xf0a_16) {
        v1472 = v1470;
        v1473 = v1471;
    } else {
        v1473 = (void *)sub_144d9c140(8, ((uint64_t)v1470 << 3) + 32);
        if (v1470 != 0) {
            memcpy(v1473, v1471, (uint32_t)v1470 << 3);
        }
        if (v1471 != NULL) {
            sub_144d9c130(((uint64_t)(v1471)));
        }
        v1474 = *(ptr_u *)&local_9d1[1];
        v1469->f0xf0a_16 = v1470 + 4;
        v1469->f0xf00_64 = (uint64_t)v1473;
        v1472 = v1469->f0xf08_16;
        v1450 = *(uint32_u *)v1474 - 1;
    }
    v1475 = *(uint64_u *)&local_9d1[57];
    v1469->f0xf08_16 = v1472 + 1;
    *(uint64_u *)(((char *)(v1473)) + ((uint64_t)(uint16_t)v1472 << 3)) = v1475;
    v1476 = *(ptr_u *)&local_9d1[9];
    v1468->f0xf6_8 = 1;
    v1477 = ((struct s_143f599a0_678 *)(*(ptr_u *)(*(uint64_u *)v1476 + (v1450 << 3))));
    v1478 = (struct s_143f599a0_680 *)sub_144f2e340(((void *)(*(uint64_u *)(v1477->f0x80_64 + 32))), v1477->f0x88_32);
    v1479 = v1478->f0xf08_16;
    v1480 = (void *)v1478->f0xf00_64;
    if (v1479 != v1478->f0xf0a_16) {
        v1481 = v1479;
        v1482 = v1480;
    } else {
        v1482 = (void *)sub_144d9c140(8, ((uint64_t)v1479 << 3) + 32);
        if (v1479 != 0) {
            memcpy(v1482, v1480, (uint32_t)v1479 << 3);
        }
        if (v1480 != NULL) {
            sub_144d9c130(((uint64_t)(v1480)));
        }
        v1478->f0xf0a_16 = v1479 + 4;
        v1478->f0xf00_64 = (uint64_t)v1482;
        v1481 = v1478->f0xf08_16;
    }
    v1483 = *(uint64_u *)&local_988[8];
    v1478->f0xf08_16 = v1481 + 1;
    *(uint64_u *)(((char *)(v1482)) + ((uint64_t)(uint16_t)v1481 << 3)) = v1483;
    v1477->f0xf6_8 = 1;
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(15, 1, 1);
    sub_1412ec180(116, 1, 1);
    v1484 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1484 = *(uint32_u *)v1484 | 0x400;
    *(uint64_u *)&local_9d1[17] = ((uint64_u)(sub_1421c25a0(((struct s_140141730_0 *)(this)), 0, 0xf2c20dae)));
    sub_1412ec180(45, 0, 1);
    v1485 = this->f0x3c_32;
    if (*(uint64_u *)&local_9d1[33] == 0) {
        v1486 = v1485;
    } else {
        v1487 = ((struct s_143f599a0_682 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(v1485 - 1) << 3))));
        v1488 = (struct s_143f599a0_684 *)sub_144f2e340(((void *)(*(uint64_u *)(v1487->f0x80_64 + 32))), v1487->f0x88_32);
        v1489 = v1488->f0xf08_16;
        v1490 = (void *)v1488->f0xf00_64;
        if (v1489 != v1488->f0xf0a_16) {
            v1491 = v1489;
            v1492 = v1490;
            v1486 = v1485;
        } else {
            v1492 = (void *)sub_144d9c140(8, ((uint64_t)v1489 << 3) + 32);
            if (v1489 != 0) {
                memcpy(v1492, v1490, (uint32_t)v1489 << 3);
            }
            if (v1490 != NULL) {
                sub_144d9c130(((uint64_t)(v1490)));
            }
            v1493 = *(ptr_u *)&local_9d1[1];
            v1488->f0xf0a_16 = v1489 + 4;
            v1488->f0xf00_64 = (uint64_t)v1492;
            v1491 = v1488->f0xf08_16;
            v1486 = *(uint32_u *)v1493;
        }
        v1494 = *(uint64_u *)&local_9d1[33];
        v1488->f0xf08_16 = v1491 + 1;
        *(uint64_u *)(((char *)(v1492)) + ((uint64_t)(uint16_t)v1491 << 3)) = v1494;
        v1487->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_988[16] != 0) {
        v1495 = ((struct s_143f599a0_685 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(uint32_t)(v1486 - 1) << 3))));
        v1496 = (struct s_143f599a0_687 *)sub_144f2e340(((void *)(*(uint64_u *)(v1495->f0x80_64 + 32))), v1495->f0x88_32);
        v1497 = v1496->f0xf08_16;
        v1498 = (void *)v1496->f0xf00_64;
        if (v1497 != v1496->f0xf0a_16) {
            v1499 = v1497;
            v1500 = v1498;
        } else {
            v1500 = (void *)sub_144d9c140(8, ((uint64_t)v1497 << 3) + 32);
            if (v1497 != 0) {
                memcpy(v1500, v1498, (uint32_t)v1497 << 3);
            }
            if (v1498 != NULL) {
                sub_144d9c130(((uint64_t)(v1498)));
            }
            v1501 = *(ptr_u *)&local_9d1[1];
            v1496->f0xf0a_16 = v1497 + 4;
            v1496->f0xf00_64 = (uint64_t)v1500;
            v1499 = v1496->f0xf08_16;
            v1486 = *(uint32_u *)v1501;
        }
        v1502 = *(uint64_u *)&local_988[16];
        v1496->f0xf08_16 = v1499 + 1;
        *(uint64_u *)(((char *)(v1500)) + ((uint64_t)(uint16_t)v1499 << 3)) = v1502;
        v1495->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_9d1[41] != 0) {
        v1503 = ((struct s_143f599a0_688 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(uint32_t)(v1486 - 1) << 3))));
        v1504 = (struct s_143f599a0_690 *)sub_144f2e340(((void *)(*(uint64_u *)(v1503->f0x80_64 + 32))), v1503->f0x88_32);
        v1505 = v1504->f0xf08_16;
        v1506 = (void *)v1504->f0xf00_64;
        if (v1505 != v1504->f0xf0a_16) {
            v1507 = v1505;
            v1508 = v1506;
        } else {
            v1508 = (void *)sub_144d9c140(8, ((uint64_t)v1505 << 3) + 32);
            if (v1505 != 0) {
                memcpy(v1508, v1506, (uint32_t)v1505 << 3);
            }
            if (v1506 != NULL) {
                sub_144d9c130(((uint64_t)(v1506)));
            }
            v1509 = *(ptr_u *)&local_9d1[1];
            v1504->f0xf0a_16 = v1505 + 4;
            v1504->f0xf00_64 = (uint64_t)v1508;
            v1507 = v1504->f0xf08_16;
            v1486 = *(uint32_u *)v1509;
        }
        v1510 = *(uint64_u *)&local_9d1[41];
        v1504->f0xf08_16 = v1507 + 1;
        *(uint64_u *)(((char *)(v1508)) + ((uint64_t)(uint16_t)v1507 << 3)) = v1510;
        v1503->f0xf6_8 = 1;
    }
    v1511 = *(uint64_u *)local_988;
    if (v1511 != 0) {
        v1512 = ((struct s_143f599a0_691 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(uint32_t)(v1486 - 1) << 3))));
        v1513 = (struct s_143f599a0_693 *)sub_144f2e340(((void *)(*(uint64_u *)(v1512->f0x80_64 + 32))), v1512->f0x88_32);
        v1514 = v1513->f0xf08_16;
        v1515 = (void *)v1513->f0xf00_64;
        if (v1514 != v1513->f0xf0a_16) {
            v1516 = v1514;
            v1517 = v1515;
        } else {
            v1517 = (void *)sub_144d9c140(8, ((uint64_t)v1514 << 3) + 32);
            if (v1514 != 0) {
                memcpy(v1517, v1515, (uint32_t)v1514 << 3);
            }
            if (v1515 != NULL) {
                sub_144d9c130(((uint64_t)(v1515)));
            }
            v1518 = *(ptr_u *)&local_9d1[1];
            v1513->f0xf0a_16 = v1514 + 4;
            v1513->f0xf00_64 = (uint64_t)v1517;
            v1516 = v1513->f0xf08_16;
            v1486 = *(uint32_u *)v1518;
        }
        v1513->f0xf08_16 = v1516 + 1;
        *(uint64_u *)(((char *)(v1517)) + ((uint64_t)(uint16_t)v1516 << 3)) = v1511;
        v1512->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_9d1[49] != 0) {
        v1519 = ((struct s_143f599a0_694 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(uint32_t)(v1486 - 1) << 3))));
        v1520 = (struct s_143f599a0_696 *)sub_144f2e340(((void *)(*(uint64_u *)(v1519->f0x80_64 + 32))), v1519->f0x88_32);
        v1521 = v1520->f0xf08_16;
        v1522 = (void *)v1520->f0xf00_64;
        if (v1521 != v1520->f0xf0a_16) {
            v1523 = v1521;
            v1524 = v1522;
        } else {
            v1524 = (void *)sub_144d9c140(8, ((uint64_t)v1521 << 3) + 32);
            if (v1521 != 0) {
                memcpy(v1524, v1522, (uint32_t)v1521 << 3);
            }
            if (v1522 != NULL) {
                sub_144d9c130(((uint64_t)(v1522)));
            }
            v1525 = *(ptr_u *)&local_9d1[1];
            v1520->f0xf0a_16 = v1521 + 4;
            v1520->f0xf00_64 = (uint64_t)v1524;
            v1523 = v1520->f0xf08_16;
            v1486 = *(uint32_u *)v1525;
        }
        v1526 = *(uint64_u *)&local_9d1[49];
        v1520->f0xf08_16 = v1523 + 1;
        *(uint64_u *)(((char *)(v1524)) + ((uint64_t)(uint16_t)v1523 << 3)) = v1526;
        v1519->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_920[40] != 0) {
        v1527 = ((struct s_143f599a0_697 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(uint32_t)(v1486 - 1) << 3))));
        v1528 = (struct s_143f599a0_699 *)sub_144f2e340(((void *)(*(uint64_u *)(v1527->f0x80_64 + 32))), v1527->f0x88_32);
        v1529 = v1528->f0xf08_16;
        v1530 = (void *)v1528->f0xf00_64;
        if (v1529 != v1528->f0xf0a_16) {
            v1531 = v1529;
            v1532 = v1530;
        } else {
            v1532 = (void *)sub_144d9c140(8, ((uint64_t)v1529 << 3) + 32);
            if (v1529 != 0) {
                memcpy(v1532, v1530, (uint32_t)v1529 << 3);
            }
            if (v1530 != NULL) {
                sub_144d9c130(((uint64_t)(v1530)));
            }
            v1533 = *(ptr_u *)&local_9d1[1];
            v1528->f0xf0a_16 = v1529 + 4;
            v1528->f0xf00_64 = (uint64_t)v1532;
            v1531 = v1528->f0xf08_16;
            v1486 = *(uint32_u *)v1533;
        }
        v1534 = *(uint64_u *)&local_920[40];
        v1528->f0xf08_16 = v1531 + 1;
        *(uint64_u *)(((char *)(v1532)) + ((uint64_t)(uint16_t)v1531 << 3)) = v1534;
        v1527->f0xf6_8 = 1;
    }
    v1535 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)((uint32_t)v1486 - 1) << 3)) + 216;
    *(uint32_u *)v1535 = *(uint32_u *)v1535 | 0x4000;
    sub_143f6ada0(((struct s_141f128f0_407 *)(sub_145db0a50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    sub_145c8e970(((struct s_14016e410_0 *)(*(uint64_u *)&local_9d1[25])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 0);
    v1536 = this->f0x3c_32;
    v1537 = v1536 - 1;
    v1538 = ((struct s_143f599a0_701 *)(*(ptr_u *)(this->f0x40_64 + (v1537 << 3))));
    v1539 = (struct s_143f599a0_703 *)sub_144f2e340(((void *)(*(uint64_u *)(v1538->f0x80_64 + 32))), v1538->f0x88_32);
    v1540 = v1539->f0xf08_16;
    v1541 = (void *)v1539->f0xf00_64;
    if (v1540 != v1539->f0xf0a_16) {
        v1542 = v1540;
        v1543 = v1541;
        v1544 = v1536;
    } else {
        v1543 = (void *)sub_144d9c140(8, ((uint64_t)v1540 << 3) + 32);
        if (v1540 != 0) {
            memcpy(v1543, v1541, (uint32_t)v1540 << 3);
        }
        if (v1541 != NULL) {
            sub_144d9c130(((uint64_t)(v1541)));
        }
        v1545 = *(ptr_u *)&local_9d1[1];
        v1539->f0xf0a_16 = v1540 + 4;
        v1539->f0xf00_64 = (uint64_t)v1543;
        v1546 = *(uint32_u *)v1545;
        v1542 = v1539->f0xf08_16;
        v1537 = v1546 - 1;
        v1544 = v1546;
    }
    v1547 = *(uint64_u *)&local_9d1[17];
    v1539->f0xf08_16 = v1542 + 1;
    *(uint64_u *)(((char *)(v1543)) + ((uint64_t)(uint16_t)v1542 << 3)) = v1547;
    v1548 = *(ptr_u *)&local_9d1[9];
    v1538->f0xf6_8 = 1;
    v1549 = ((struct s_143f599a0_704 *)(*(ptr_u *)(*(uint64_u *)v1548 + (v1537 << 3))));
    v1550 = (struct s_143f599a0_706 *)sub_144f2e340(((void *)(*(uint64_u *)(v1549->f0x80_64 + 32))), v1549->f0x88_32);
    v1551 = v1550->f0xf08_16;
    v1552 = (void *)v1550->f0xf00_64;
    if (v1551 != v1550->f0xf0a_16) {
        v1553 = v1551;
        v1554 = v1552;
        v1555 = *(ptr_u *)&local_9d1[1];
    } else {
        v1554 = (void *)sub_144d9c140(8, ((uint64_t)v1551 << 3) + 32);
        if (v1551 != 0) {
            memcpy(v1554, v1552, (uint32_t)v1551 << 3);
        }
        if (v1552 != NULL) {
            sub_144d9c130(((uint64_t)(v1552)));
        }
        v1550->f0xf0a_16 = v1551 + 4;
        v1555 = *(ptr_u *)&local_9d1[1];
        v1550->f0xf00_64 = (uint64_t)v1554;
        v1553 = v1550->f0xf08_16;
        v1544 = *(uint32_u *)v1555;
    }
    v1556 = *(uint64_u *)&local_950[16];
    v1557 = *(uint64_u *)&local_988[24];
    v1550->f0xf08_16 = v1553 + 1;
    *(uint64_u *)(((char *)(v1554)) + ((uint64_t)(uint16_t)v1553 << 3)) = v1557;
    v1549->f0xf6_8 = 1;
    if (v1556 != 0) {
        v1558 = ((struct s_143f599a0_707 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(uint32_t)(v1544 - 1) << 3))));
        v1559 = (struct s_143f599a0_709 *)sub_144f2e340(((void *)(*(uint64_u *)(v1558->f0x80_64 + 32))), v1558->f0x88_32);
        v1560 = v1559->f0xf08_16;
        v1561 = (void *)v1559->f0xf00_64;
        if (v1560 != v1559->f0xf0a_16) {
            v1562 = v1560;
            v1563 = v1561;
        } else {
            v1563 = (void *)sub_144d9c140(8, ((uint64_t)v1560 << 3) + 32);
            if (v1560 != 0) {
                memcpy(v1563, v1561, (uint32_t)v1560 << 3);
            }
            if (v1561 != NULL) {
                sub_144d9c130(((uint64_t)(v1561)));
            }
            v1559->f0xf0a_16 = v1560 + 4;
            v1555 = *(ptr_u *)&local_9d1[1];
            v1559->f0xf00_64 = (uint64_t)v1563;
            v1562 = v1559->f0xf08_16;
            v1544 = *(uint32_u *)v1555;
        }
        v1564 = *(uint64_u *)&local_950[16];
        v1559->f0xf08_16 = v1562 + 1;
        *(uint64_u *)(((char *)(v1563)) + ((uint64_t)(uint16_t)v1562 << 3)) = v1564;
        v1558->f0xf6_8 = 1;
    }
    v1565 = ((struct s_143f599a0_710 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)((uint32_t)v1544 - 1) << 3))));
    v1565->f0xd8_32 = v1565->f0xd8_32 & 0xffffffbf;
    *(ptr_u *)&local_9d1[49] = v1565;
    v1566 = (struct s_143f599a0_712 *)sub_144f2e340(((void *)(*(uint64_u *)(v1565->f0x80_64 + 32))), v1565->f0x88_32);
    v1566->f0xf28_16 = 0;
    v1566->f0xf2c_8 = 3;
    sub_143f6adb0(((struct s_14179e3c0_0 *)(sub_145aede70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(190);
    sub_1412ec180(190, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    sub_145db1360(((struct s_14016e410_0 *)(*(uint64_u *)&local_9d1[25])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 0);
    v1567 = this->f0x3c_32 - 1;
    v1568 = ((struct s_143f599a0_713 *)(*(ptr_u *)(this->f0x40_64 + (v1567 << 3))));
    v1569 = (struct s_143f599a0_715 *)sub_144f2e340(((void *)(*(uint64_u *)(v1568->f0x80_64 + 32))), v1568->f0x88_32);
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
        v1555 = *(ptr_u *)&local_9d1[1];
        v1569->f0xf00_64 = (uint64_t)v1573;
        v1572 = v1569->f0xf08_16;
        v1567 = *(uint32_u *)v1555 - 1;
    }
    v1574 = *(uint64_u *)&local_9d1[17];
    v1569->f0xf08_16 = v1572 + 1;
    *(uint64_u *)(((char *)(v1573)) + ((uint64_t)(uint16_t)v1572 << 3)) = v1574;
    v1575 = *(ptr_u *)&local_9d1[9];
    v1568->f0xf6_8 = 1;
    v1576 = ((struct s_143f599a0_716 *)(*(ptr_u *)(*(uint64_u *)v1575 + (v1567 << 3))));
    v1577 = (struct s_143f599a0_718 *)sub_144f2e340(((void *)(*(uint64_u *)(v1576->f0x80_64 + 32))), v1576->f0x88_32);
    v1578 = v1577->f0xf08_16;
    v1579 = (void *)v1577->f0xf00_64;
    if (v1578 != v1577->f0xf0a_16) {
        v1580 = v1578;
        v1581 = v1579;
    } else {
        v1581 = (void *)sub_144d9c140(8, ((uint64_t)v1578 << 3) + 32);
        if (v1578 != 0) {
            memcpy(v1581, v1579, (uint32_t)v1578 << 3);
        }
        if (v1579 != NULL) {
            sub_144d9c130(((uint64_t)(v1579)));
        }
        v1577->f0xf0a_16 = v1578 + 4;
        v1555 = *(ptr_u *)&local_9d1[1];
        v1577->f0xf00_64 = (uint64_t)v1581;
        v1580 = v1577->f0xf08_16;
        v1567 = *(uint32_u *)v1555 - 1;
    }
    v1582 = *(uint64_u *)&local_988[24];
    v1577->f0xf08_16 = v1580 + 1;
    *(uint64_u *)(((char *)(v1581)) + ((uint64_t)(uint16_t)v1580 << 3)) = v1582;
    v1576->f0xf6_8 = 1;
    v1583 = ((struct s_143f599a0_719 *)(*(ptr_u *)(this->f0x40_64 + (v1567 << 3))));
    v1584 = v1583->f0xd8_32 & 0xfffffbbf;
    *(ptr_u *)&local_9d1[41] = v1583;
    v1583->f0xd8_32 = v1584 | 0x400;
    v1585 = (struct s_143f599a0_721 *)sub_144f2e340(((void *)(*(uint64_u *)(v1583->f0x80_64 + 32))), v1583->f0x88_32);
    v1585->f0xf28_16 = 0;
    v1585->f0xf2c_8 = 1;
    sub_143f6adc0(((struct s_14179e3c0_0 *)(sub_145aeddf0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(305);
    sub_1412ec180(305, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    sub_145db12d0(((struct s_14016e410_0 *)(*(uint64_u *)&local_9d1[25])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 0);
    v1586 = this->f0x3c_32 - 1;
    v1587 = ((struct s_143f599a0_722 *)(*(ptr_u *)(this->f0x40_64 + (v1586 << 3))));
    v1588 = (struct s_143f599a0_724 *)sub_144f2e340(((void *)(*(uint64_u *)(v1587->f0x80_64 + 32))), v1587->f0x88_32);
    v1589 = v1588->f0xf08_16;
    v1590 = (void *)v1588->f0xf00_64;
    if (v1589 != v1588->f0xf0a_16) {
        v1591 = v1589;
        v1592 = v1590;
    } else {
        v1592 = (void *)sub_144d9c140(8, ((uint64_t)v1589 << 3) + 32);
        if (v1589 != 0) {
            memcpy(v1592, v1590, (uint32_t)v1589 << 3);
        }
        if (v1590 != NULL) {
            sub_144d9c130(((uint64_t)(v1590)));
        }
        v1588->f0xf0a_16 = v1589 + 4;
        v1555 = *(ptr_u *)&local_9d1[1];
        v1588->f0xf00_64 = (uint64_t)v1592;
        v1591 = v1588->f0xf08_16;
        v1586 = *(uint32_u *)v1555 - 1;
    }
    v1593 = *(uint64_u *)&local_9d1[17];
    v1588->f0xf08_16 = v1591 + 1;
    *(uint64_u *)(((char *)(v1592)) + ((uint64_t)(uint16_t)v1591 << 3)) = v1593;
    v1594 = *(ptr_u *)&local_9d1[9];
    v1587->f0xf6_8 = 1;
    v1595 = ((struct s_143f599a0_725 *)(*(ptr_u *)(*(uint64_u *)v1594 + (v1586 << 3))));
    v1596 = (struct s_143f599a0_727 *)sub_144f2e340(((void *)(*(uint64_u *)(v1595->f0x80_64 + 32))), v1595->f0x88_32);
    v1597 = v1596->f0xf08_16;
    v1598 = (void *)v1596->f0xf00_64;
    if (v1597 != v1596->f0xf0a_16) {
        v1599 = v1597;
        v1600 = v1598;
    } else {
        v1600 = (void *)sub_144d9c140(8, ((uint64_t)v1597 << 3) + 32);
        if (v1597 != 0) {
            memcpy(v1600, v1598, (uint32_t)v1597 << 3);
        }
        if (v1598 != NULL) {
            sub_144d9c130(((uint64_t)(v1598)));
        }
        v1596->f0xf0a_16 = v1597 + 4;
        v1555 = *(ptr_u *)&local_9d1[1];
        v1596->f0xf00_64 = (uint64_t)v1600;
        v1599 = v1596->f0xf08_16;
        v1586 = *(uint32_u *)v1555 - 1;
    }
    v1601 = *(uint64_u *)&local_988[24];
    v1596->f0xf08_16 = v1599 + 1;
    *(uint64_u *)(((char *)(v1600)) + ((uint64_t)(uint16_t)v1599 << 3)) = v1601;
    v1602 = *(ptr_u *)&local_9d1[9];
    v1595->f0xf6_8 = 1;
    v1603 = ((struct s_143f599a0_728 *)(*(ptr_u *)(*(uint64_u *)v1602 + (v1586 << 3))));
    v1603->f0xd8_32 = v1603->f0xd8_32 & 0xffffffbf;
    v1604 = (struct s_143f599a0_730 *)sub_144f2e340(((void *)(*(uint64_u *)(v1603->f0x80_64 + 32))), v1603->f0x88_32);
    v1604->f0xf28_16 = 0;
    v1604->f0xf2c_8 = 4;
    *(ptr_u *)local_6a0 = local_9d1;
    *(ptr_u *)&local_6a0[8] = (void *)sub_143f6add0;
    *(ptr_u *)&local_6a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_6a0[24] = (void *)sub_140004380;
    v1605 = (struct s_141c86590_16 *)sub_141c86590(local_6a0, 0x1d07122, 0);
    v1606 = *(uint32_u *)v1555;
    v1607 = *(ptr_u *)v1602;
    *(ptr_u *)&local_9d1[25] = v1605;
    v1608 = ((struct s_143f599a0_731 *)(*(ptr_u *)(((char *)(v1607)) + ((uint64_t)(v1606 - 1) << 3))));
    v1609 = (struct s_143f599a0_733 *)sub_144f2e340(((void *)(*(uint64_u *)(v1608->f0x80_64 + 32))), v1608->f0x88_32);
    v1610 = v1609->f0xf08_16;
    v1611 = (void *)v1609->f0xf00_64;
    if (v1610 != v1609->f0xf0a_16) {
        v1612 = v1610;
        v1613 = v1611;
        v1614 = v1606;
    } else {
        v1613 = (void *)sub_144d9c140(8, ((uint64_t)v1610 << 3) + 32);
        if (v1610 != 0) {
            memcpy(v1613, v1611, (uint32_t)v1610 << 3);
        }
        if (v1611 != NULL) {
            sub_144d9c130(((uint64_t)(v1611)));
        }
        v1615 = *(ptr_u *)&local_9d1[1];
        v1609->f0xf0a_16 = v1610 + 4;
        v1609->f0xf00_64 = (uint64_t)v1613;
        v1612 = v1609->f0xf08_16;
        v1614 = *(uint32_u *)v1615;
    }
    v1616 = *(uint64_u *)&local_9d1[49];
    v1617 = *(ptr_u *)&local_9d1[9];
    v1609->f0xf08_16 = v1612 + 1;
    *(uint64_u *)(((char *)(v1613)) + ((uint64_t)(uint16_t)v1612 << 3)) = v1616;
    v1608->f0xf6_8 = 1;
    v1618 = ((struct s_143f599a0_734 *)(*(ptr_u *)(*(uint64_u *)v1617 + ((uint64_t)(uint32_t)(v1614 - 1) << 3))));
    v1619 = (struct s_143f599a0_736 *)sub_144f2e340(((void *)(*(uint64_u *)(v1618->f0x80_64 + 32))), v1618->f0x88_32);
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
        v1624 = *(ptr_u *)&local_9d1[1];
        v1619->f0xf0a_16 = v1620 + 4;
        v1619->f0xf00_64 = (uint64_t)v1623;
        v1622 = v1619->f0xf08_16;
        v1614 = *(uint32_u *)v1624;
    }
    v1625 = *(uint64_u *)&local_9d1[41];
    v1626 = *(ptr_u *)&local_9d1[9];
    v1619->f0xf08_16 = v1622 + 1;
    *(uint64_u *)(((char *)(v1623)) + ((uint64_t)(uint16_t)v1622 << 3)) = v1625;
    v1618->f0xf6_8 = 1;
    v1627 = ((struct s_143f599a0_737 *)(*(ptr_u *)(*(uint64_u *)v1626 + ((uint64_t)(uint32_t)(v1614 - 1) << 3))));
    v1628 = (struct s_143f599a0_739 *)sub_144f2e340(((void *)(*(uint64_u *)(v1627->f0x80_64 + 32))), v1627->f0x88_32);
    v1629 = v1628->f0xf08_16;
    v1630 = (void *)v1628->f0xf00_64;
    if (v1629 != v1628->f0xf0a_16) {
        v1631 = v1629;
        v1632 = v1630;
    } else {
        v1632 = (void *)sub_144d9c140(8, ((uint64_t)v1629 << 3) + 32);
        if (v1629 != 0) {
            memcpy(v1632, v1630, (uint32_t)v1629 << 3);
        }
        if (v1630 != NULL) {
            sub_144d9c130(((uint64_t)(v1630)));
        }
        v1633 = *(ptr_u *)&local_9d1[1];
        v1628->f0xf0a_16 = v1629 + 4;
        v1628->f0xf00_64 = (uint64_t)v1632;
        v1631 = v1628->f0xf08_16;
        v1614 = *(uint32_u *)v1633;
    }
    v1628->f0xf08_16 = v1631 + 1;
    *(ptr_u *)(((char *)(v1632)) + ((uint64_t)(uint16_t)v1631 << 3)) = v1603;
    v1627->f0xf6_8 = 1;
    v1634 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)((uint32_t)v1614 - 1) << 3)) + 216;
    *(uint32_u *)v1634 = *(uint32_u *)v1634 | 0x4000;
    sub_143f6ae30(((struct s_141f128f0_407 *)(sub_145b3f640(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(252);
    sub_1412ec180(252, 0, 0);
    v1635 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1636 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1637 = (struct s_143f599a0_742 *)sub_145dde240(v1636, ((struct s_14179e3c0_0 *)(((char *)((void *)v1636)) + 2232)));
    v1638 = v1635->f0x98_32;
    v1635->f0x98_32 = v1638 + 1;
    v1639 = ((char *)((void *)v1635)) + ((int64_t)v1638 << 4);
    *(ptr_u *)(((char *)(v1639)) + 80) = v1637;
    *(ptr_u *)(((char *)(v1639)) + 72) = (void *)sub_143f6ae40;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1637->f0x18_64)), ((struct class_1461fd800 *)(v1635)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1637)) + 40)), ((struct class_1461fd800 *)(v1635)));
    v1640 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1641 = ((char *)((void *)v1640)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1641)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1640->f0x160_64)), ((struct class_1461fd800 *)(v1641)));
    v1640->f0x197_8 = 1;
    v1640->f0x195_8 = 0;
    sub_143f69dc0(this, 146);
    v1642 = ((struct s_143f599a0_744 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v1643 = (struct s_143f599a0_746 *)sub_144f2e340(((void *)(*(uint64_u *)(v1642->f0x80_64 + 32))), v1642->f0x88_32);
    v1644 = v1643->f0xf08_16;
    v1645 = (void *)v1643->f0xf00_64;
    if (v1644 != v1643->f0xf0a_16) {
        v1646 = v1644;
        v1647 = v1645;
    } else {
        v1647 = (void *)sub_144d9c140(8, ((uint64_t)v1644 << 3) + 32);
        if (v1644 != 0) {
            memcpy(v1647, v1645, (uint32_t)v1644 << 3);
        }
        if (v1645 != NULL) {
            sub_144d9c130(((uint64_t)(v1645)));
        }
        v1643->f0xf0a_16 = v1644 + 4;
        v1643->f0xf00_64 = (uint64_t)v1647;
        v1646 = v1643->f0xf08_16;
    }
    v1648 = *(uint64_u *)&local_9d1[49];
    v1649 = *(ptr_u *)&local_9d1[1];
    v1643->f0xf08_16 = v1646 + 1;
    *(uint64_u *)(((char *)(v1647)) + ((uint64_t)(uint16_t)v1646 << 3)) = v1648;
    v1642->f0xf6_8 = 1;
    *(ptr_u *)local_6c0 = local_9d1;
    *(ptr_u *)&local_6c0[8] = (void *)sub_143f6aed0;
    *(ptr_u *)&local_6c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_6c0[24] = (void *)sub_140004380;
    v1650 = (struct s_141c86590_16 *)sub_141c86590(local_6c0, 0x86c87b5b, 0);
    v1651 = ((struct s_143f599a0_747 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v1649 - 1) << 3))));
    v1652 = (struct s_143f599a0_749 *)sub_144f2e340(((void *)(*(uint64_u *)(v1651->f0x80_64 + 32))), v1651->f0x88_32);
    v1653 = v1652->f0xf08_16;
    v1654 = (void *)v1652->f0xf00_64;
    if (v1653 != v1652->f0xf0a_16) {
        v1655 = v1653;
        v1656 = v1654;
    } else {
        v1656 = (void *)sub_144d9c140(8, ((uint64_t)v1653 << 3) + 32);
        if (v1653 != 0) {
            memcpy(v1656, v1654, (uint32_t)v1653 << 3);
        }
        if (v1654 != NULL) {
            sub_144d9c130(((uint64_t)(v1654)));
        }
        v1652->f0xf0a_16 = v1653 + 4;
        v1652->f0xf00_64 = (uint64_t)v1656;
        v1655 = v1652->f0xf08_16;
    }
    v1657 = *(uint64_u *)&local_9d1[25];
    v1652->f0xf08_16 = v1655 + 1;
    *(uint64_u *)(((char *)(v1656)) + ((uint64_t)(uint16_t)v1655 << 3)) = v1657;
    v1651->f0xf6_8 = 1;
    sub_141c864b0();
    sub_1412ec180(88, 0, 1);
    sub_1412ec180(17, 0, 0);
    v1658 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1658 = *(uint32_u *)v1658 | 0x400;
    sub_143f6aef0(((struct s_1437d8190_0 *)(sub_145b741d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(128);
    sub_1412ec180(128, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v1659 = ((struct s_143f599a0_751 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v1660 = (struct s_143f599a0_753 *)sub_144f2e340(((void *)(*(uint64_u *)(v1659->f0x80_64 + 32))), v1659->f0x88_32);
    v1661 = v1660->f0xf08_16;
    v1662 = (void *)v1660->f0xf00_64;
    if (v1661 != v1660->f0xf0a_16) {
        v1663 = v1661;
        v1664 = v1662;
    } else {
        v1664 = (void *)sub_144d9c140(8, ((uint64_t)v1661 << 3) + 32);
        if (v1661 != 0) {
            memcpy(v1664, v1662, (uint32_t)v1661 << 3);
        }
        if (v1662 != NULL) {
            sub_144d9c130(((uint64_t)(v1662)));
        }
        v1660->f0xf0a_16 = v1661 + 4;
        v1660->f0xf00_64 = (uint64_t)v1664;
        v1663 = v1660->f0xf08_16;
    }
    v1660->f0xf08_16 = v1663 + 1;
    *(ptr_u *)(((char *)(v1664)) + ((uint64_t)(uint16_t)v1663 << 3)) = v1650;
    v1659->f0xf6_8 = 1;
    sub_1412ec180(0, 0, 0);
    *(ptr_u *)local_6e0 = local_9d1;
    *(ptr_u *)&local_6e0[8] = (void *)sub_140283b60;
    *(ptr_u *)&local_6e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_6e0[24] = (void *)sub_140004380;
    v1665 = (struct s_141c86590_16 *)sub_141c86590(local_6e0, 0x88c64952, 0);
    v1666 = *(ptr_u *)&local_9d1[1];
    v1667 = *(uint64_u *)&local_960[8];
    *(ptr_u *)&local_9d1[49] = v1665;
    v1668 = *(uint32_u *)v1666;
    if (v1667 == 0) {
        v1669 = v1668;
    } else {
        v1670 = ((struct s_143f599a0_754 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(v1668 - 1) << 3))));
        v1671 = (struct s_143f599a0_756 *)sub_144f2e340(((void *)(*(uint64_u *)(v1670->f0x80_64 + 32))), v1670->f0x88_32);
        v1672 = v1671->f0xf08_16;
        v1673 = (void *)v1671->f0xf00_64;
        if (v1672 != v1671->f0xf0a_16) {
            v1674 = v1672;
            v1675 = v1673;
            v1669 = v1668;
        } else {
            v1675 = (void *)sub_144d9c140(8, ((uint64_t)v1672 << 3) + 32);
            if (v1672 != 0) {
                memcpy(v1675, v1673, (uint32_t)v1672 << 3);
            }
            if (v1673 != NULL) {
                sub_144d9c130(((uint64_t)(v1673)));
            }
            v1676 = *(ptr_u *)&local_9d1[1];
            v1671->f0xf0a_16 = v1672 + 4;
            v1671->f0xf00_64 = (uint64_t)v1675;
            v1674 = v1671->f0xf08_16;
            v1669 = *(uint32_u *)v1676;
        }
        v1677 = *(uint64_u *)&local_960[8];
        v1671->f0xf08_16 = v1674 + 1;
        *(uint64_u *)(((char *)(v1675)) + ((uint64_t)(uint16_t)v1674 << 3)) = v1677;
        v1670->f0xf6_8 = 1;
    }
    v1678 = v1669 - 1;
    v1679 = ((struct s_143f599a0_757 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + (v1678 << 3))));
    v1680 = (struct s_143f599a0_759 *)sub_144f2e340(((void *)(*(uint64_u *)(v1679->f0x80_64 + 32))), v1679->f0x88_32);
    v1681 = v1680->f0xf08_16;
    v1682 = (void *)v1680->f0xf00_64;
    if (v1681 != v1680->f0xf0a_16) {
        v1683 = v1681;
        v1684 = v1682;
    } else {
        v1684 = (void *)sub_144d9c140(8, ((uint64_t)v1681 << 3) + 32);
        if (v1681 != 0) {
            memcpy(v1684, v1682, (uint32_t)v1681 << 3);
        }
        if (v1682 != NULL) {
            sub_144d9c130(((uint64_t)(v1682)));
        }
        v1685 = *(ptr_u *)&local_9d1[1];
        v1680->f0xf0a_16 = v1681 + 4;
        v1680->f0xf00_64 = (uint64_t)v1684;
        v1683 = v1680->f0xf08_16;
        v1678 = *(uint32_u *)v1685 - 1;
    }
    v1686 = *(uint64_u *)&local_9d1[17];
    v1680->f0xf08_16 = v1683 + 1;
    *(uint64_u *)(((char *)(v1684)) + ((uint64_t)(uint16_t)v1683 << 3)) = v1686;
    v1687 = *(ptr_u *)&local_9d1[9];
    v1679->f0xf6_8 = 1;
    v1688 = ((struct s_143f599a0_760 *)(*(ptr_u *)(*(uint64_u *)v1687 + (v1678 << 3))));
    v1689 = (struct s_143f599a0_762 *)sub_144f2e340(((void *)(*(uint64_u *)(v1688->f0x80_64 + 32))), v1688->f0x88_32);
    v1690 = v1689->f0xf08_16;
    v1691 = (void *)v1689->f0xf00_64;
    if (v1690 != v1689->f0xf0a_16) {
        v1692 = v1690;
        v1693 = v1691;
    } else {
        v1693 = (void *)sub_144d9c140(8, ((uint64_t)v1690 << 3) + 32);
        if (v1690 != 0) {
            memcpy(v1693, v1691, (uint32_t)v1690 << 3);
        }
        if (v1691 != NULL) {
            sub_144d9c130(((uint64_t)(v1691)));
        }
        v1689->f0xf0a_16 = v1690 + 4;
        v1689->f0xf00_64 = (uint64_t)v1693;
        v1692 = v1689->f0xf08_16;
    }
    v1689->f0xf08_16 = v1692 + 1;
    *(ptr_u *)(((char *)(v1693)) + ((uint64_t)(uint16_t)v1692 << 3)) = v1659;
    v1688->f0xf6_8 = 1;
    sub_141c864b0();
    v1694 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1694 = *(uint32_u *)v1694 | 0x400;
    sub_143f6af00(((struct s_1437d8190_0 *)(sub_145b741d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(128);
    sub_1412ec180(128, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v1695 = ((struct s_143f599a0_764 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v1695->f0xd8_32 = v1695->f0xd8_32 | 0x400;
    v1696 = (struct s_143f599a0_766 *)sub_144f2e340(((void *)(*(uint64_u *)(v1695->f0x80_64 + 32))), v1695->f0x88_32);
    v1697 = v1696->f0xf08_16;
    v1698 = (void *)v1696->f0xf00_64;
    if (v1697 != v1696->f0xf0a_16) {
        v1699 = v1697;
        v1700 = v1698;
        v1701 = *(ptr_u *)&local_9d1[1];
    } else {
        v1700 = (void *)sub_144d9c140(8, ((uint64_t)v1697 << 3) + 32);
        v1701 = *(ptr_u *)&local_9d1[1];
        if (v1697 != 0) {
            memcpy(v1700, v1698, (uint32_t)v1697 << 3);
        }
        if (v1698 != NULL) {
            sub_144d9c130(((uint64_t)(v1698)));
        }
        v1696->f0xf0a_16 = v1697 + 4;
        v1696->f0xf00_64 = (uint64_t)v1700;
        v1699 = v1696->f0xf08_16;
    }
    v1702 = *(uint64_u *)&local_9d1[49];
    v1696->f0xf08_16 = v1699 + 1;
    *(uint64_u *)(((char *)(v1700)) + ((uint64_t)(uint16_t)v1699 << 3)) = v1702;
    v1695->f0xf6_8 = 1;
    sub_1412ec180(0, 0, 0);
    *(ptr_u *)local_700 = local_9d1;
    *(ptr_u *)&local_700[8] = (void *)sub_140c5f820;
    *(ptr_u *)&local_700[16] = (void *)sub_145955790;
    *(ptr_u *)&local_700[24] = (void *)sub_140004380;
    v1703 = (struct s_141c86590_16 *)sub_141c86590(local_700, 0x3531d2ff, 0);
    v1704 = *(ptr_u *)&local_9d1[9];
    *(ptr_u *)&local_9d1[49] = v1703;
    v1705 = ((struct s_143f599a0_767 *)(*(ptr_u *)(*(uint64_u *)v1704 + ((uint64_t)(*(uint32_u *)v1701 - 1) << 3))));
    v1706 = (struct s_143f599a0_769 *)sub_144f2e340(((void *)(*(uint64_u *)(v1705->f0x80_64 + 32))), v1705->f0x88_32);
    v1707 = v1706->f0xf08_16;
    v1708 = (void *)v1706->f0xf00_64;
    if (v1707 != v1706->f0xf0a_16) {
        v1709 = v1707;
        v1710 = v1708;
    } else {
        v1710 = (void *)sub_144d9c140(8, ((uint64_t)v1707 << 3) + 32);
        if (v1707 != 0) {
            memcpy(v1710, v1708, (uint32_t)v1707 << 3);
        }
        if (v1708 != NULL) {
            sub_144d9c130(((uint64_t)(v1708)));
        }
        v1706->f0xf0a_16 = v1707 + 4;
        v1706->f0xf00_64 = (uint64_t)v1710;
        v1709 = v1706->f0xf08_16;
    }
    v1706->f0xf08_16 = v1709 + 1;
    *(ptr_u *)(((char *)(v1710)) + ((uint64_t)(uint16_t)v1709 << 3)) = v1695;
    v1705->f0xf6_8 = 1;
    sub_141c864b0();
    v1711 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1711 = *(uint32_u *)v1711 | 0x400;
    sub_143f6af10(((struct s_14179e3c0_0 *)(sub_141d3f780(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 1, 0);
    v1712 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1713 = ((char *)((void *)v1712)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1713)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1712->f0x160_64)), ((struct class_1461fd800 *)(v1713)));
    v1712->f0x197_8 = 1;
    v1712->f0x195_8 = 0;
    sub_143f69dc0(this, 86);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    *(uint8_t *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)) + 406) = 1;
    v1714 = this->f0x3c_32 - 1;
    v1715 = ((struct s_143f599a0_773 *)(*(ptr_u *)(this->f0x40_64 + (v1714 << 3))));
    v1716 = (struct s_143f599a0_775 *)sub_144f2e340(((void *)(*(uint64_u *)(v1715->f0x80_64 + 32))), v1715->f0x88_32);
    v1717 = v1716->f0xf08_16;
    v1718 = (void *)v1716->f0xf00_64;
    if (v1717 != v1716->f0xf0a_16) {
        v1719 = v1717;
        v1720 = v1718;
    } else {
        v1720 = (void *)sub_144d9c140(8, ((uint64_t)v1717 << 3) + 32);
        if (v1717 != 0) {
            memcpy(v1720, v1718, (uint32_t)v1717 << 3);
        }
        if (v1718 != NULL) {
            sub_144d9c130(((uint64_t)(v1718)));
        }
        v1721 = *(ptr_u *)&local_9d1[1];
        v1716->f0xf0a_16 = v1717 + 4;
        v1716->f0xf00_64 = (uint64_t)v1720;
        v1719 = v1716->f0xf08_16;
        v1714 = *(uint32_u *)v1721 - 1;
    }
    v1722 = *(uint64_u *)&local_9d1[17];
    v1716->f0xf08_16 = v1719 + 1;
    *(uint64_u *)(((char *)(v1720)) + ((uint64_t)(uint16_t)v1719 << 3)) = v1722;
    v1723 = *(ptr_u *)&local_9d1[9];
    v1715->f0xf6_8 = 1;
    v1724 = ((struct s_143f599a0_776 *)(*(ptr_u *)(*(uint64_u *)v1723 + (v1714 << 3))));
    v1725 = (struct s_143f599a0_778 *)sub_144f2e340(((void *)(*(uint64_u *)(v1724->f0x80_64 + 32))), v1724->f0x88_32);
    v1726 = v1725->f0xf08_16;
    v1727 = (void *)v1725->f0xf00_64;
    if (v1726 != v1725->f0xf0a_16) {
        v1728 = v1726;
        v1729 = v1727;
    } else {
        v1729 = (void *)sub_144d9c140(8, ((uint64_t)v1726 << 3) + 32);
        if (v1726 != 0) {
            memcpy(v1729, v1727, (uint32_t)v1726 << 3);
        }
        if (v1727 != NULL) {
            sub_144d9c130(((uint64_t)(v1727)));
        }
        v1725->f0xf0a_16 = v1726 + 4;
        v1725->f0xf00_64 = (uint64_t)v1729;
        v1728 = v1725->f0xf08_16;
    }
    v1730 = *(uint64_u *)&local_9d1[25];
    v1725->f0xf08_16 = v1728 + 1;
    *(uint64_u *)(((char *)(v1729)) + ((uint64_t)(uint16_t)v1728 << 3)) = v1730;
    v1724->f0xf6_8 = 1;
    sub_1412ec180(74, 0, 1);
    sub_1412ec180(82, 0, 1);
    v1731 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1731 = *(uint32_u *)v1731 | 0x400;
    v1732 = *(uint64_u *)local_920;
    *(uint64_u *)&local_9d1[25] = v1732;
    sub_143835db0(v1732);
    sub_1421c25a0(((struct s_140141730_0 *)(this)), 1, 0x8a7883ba);
    v1733 = this->f0x3c_32 - 1;
    v1734 = ((struct s_143f599a0_780 *)(*(ptr_u *)(this->f0x40_64 + (v1733 << 3))));
    v1735 = (struct s_143f599a0_782 *)sub_144f2e340(((void *)(*(uint64_u *)(v1734->f0x80_64 + 32))), v1734->f0x88_32);
    v1736 = v1735->f0xf08_16;
    v1737 = (void *)v1735->f0xf00_64;
    if (v1736 != v1735->f0xf0a_16) {
        v1738 = v1736;
        v1739 = v1737;
        v1740 = *(ptr_u *)&local_9d1[1];
    } else {
        v1739 = (void *)sub_144d9c140(8, ((uint64_t)v1736 << 3) + 32);
        if (v1736 != 0) {
            memcpy(v1739, v1737, (uint32_t)v1736 << 3);
        }
        if (v1737 != NULL) {
            sub_144d9c130(((uint64_t)(v1737)));
        }
        v1740 = *(ptr_u *)&local_9d1[1];
        v1735->f0xf0a_16 = v1736 + 4;
        v1735->f0xf00_64 = (uint64_t)v1739;
        v1738 = v1735->f0xf08_16;
        v1733 = *(uint32_u *)v1740 - 1;
    }
    v1741 = *(uint64_u *)&local_9d1[17];
    v1735->f0xf08_16 = v1738 + 1;
    v1742 = *(ptr_u *)&local_9d1[9];
    *(uint64_u *)(((char *)(v1739)) + ((uint64_t)(uint16_t)v1738 << 3)) = v1741;
    v1734->f0xf6_8 = 1;
    v1743 = *(uint64_u *)(*(uint64_u *)v1742 + (v1733 << 3)) + 216;
    *(uint32_u *)v1743 = *(uint32_u *)v1743 | 0x4000;
    *(ptr_u *)local_720 = local_9d1;
    *(ptr_u *)&local_720[8] = (void *)sub_140004870;
    *(ptr_u *)&local_720[16] = (void *)sub_145955790;
    *(ptr_u *)&local_720[24] = (void *)sub_140004380;
    sub_141c86590(local_720, 0x4ed9e854, 0);
    v1744 = *(uint64_u *)(*(uint64_u *)v1742 + ((uint64_t)(*(uint32_u *)v1740 - 1) << 3)) + 232;
    v1745 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1744));
    if (v1745 != NULL) {
        v1746 = v1745->f0x60_64;
        if (v1746 != 0) {
            ((fn_t)v1746)(((uint64_t)v1745 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1745, 104);
    }
    v1747 = (struct s_143f599a0_785 *)sub_144f97130(104);
    if (v1747 != NULL) {
        v1747->f0x50_64 = (uint64_t)sub_140004810;
        v1747->f0x58_64 = (uint64_t)sub_140004380;
        v1747->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1744 = v1747;
    v1748 = ((struct s_143f599a0_786 *)(*(ptr_u *)(*(uint64_u *)v1742 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_9d1[1] - 1) << 3))));
    v1749 = (struct s_143f599a0_788 *)sub_144f2e340(((void *)(*(uint64_u *)(v1748->f0x80_64 + 32))), v1748->f0x88_32);
    v1750 = v1749->f0xf08_16;
    v1751 = (void *)v1749->f0xf00_64;
    if (v1750 != v1749->f0xf0a_16) {
        v1752 = v1750;
        v1753 = v1751;
    } else {
        v1753 = (void *)sub_144d9c140(8, ((uint64_t)v1750 << 3) + 32);
        if (v1750 != 0) {
            memcpy(v1753, v1751, (uint32_t)v1750 << 3);
        }
        if (v1751 != NULL) {
            sub_144d9c130(((uint64_t)(v1751)));
        }
        v1749->f0xf0a_16 = v1750 + 4;
        v1749->f0xf00_64 = (uint64_t)v1753;
        v1752 = v1749->f0xf08_16;
    }
    v1754 = *(uint64_u *)&local_9d1[49];
    v1749->f0xf08_16 = v1752 + 1;
    *(uint64_u *)(((char *)(v1753)) + ((uint64_t)(uint16_t)v1752 << 3)) = v1754;
    v1748->f0xf6_8 = 1;
    sub_141c864b0();
    *(ptr_u *)local_740 = local_9d1;
    *(ptr_u *)&local_740[8] = (void *)sub_143f6af20;
    *(ptr_u *)&local_740[16] = (void *)sub_145955790;
    *(ptr_u *)&local_740[24] = (void *)sub_140004380;
    sub_141c86590(local_740, 0xb1f07060, 0);
    v1755 = *(uint32_u *)*(uint64_u *)&local_9d1[1] - 1;
    v1756 = ((struct s_143f599a0_789 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + (v1755 << 3))));
    v1757 = (struct s_143f599a0_791 *)sub_144f2e340(((void *)(*(uint64_u *)(v1756->f0x80_64 + 32))), v1756->f0x88_32);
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
        v1762 = *(ptr_u *)&local_9d1[1];
        v1757->f0xf0a_16 = v1758 + 4;
        v1757->f0xf00_64 = (uint64_t)v1761;
        v1760 = v1757->f0xf08_16;
        v1755 = *(uint32_u *)v1762 - 1;
    }
    v1763 = *(uint64_u *)&local_9d1[17];
    v1757->f0xf08_16 = v1760 + 1;
    *(uint64_u *)(((char *)(v1761)) + ((uint64_t)(uint16_t)v1760 << 3)) = v1763;
    v1764 = *(ptr_u *)&local_9d1[9];
    v1756->f0xf6_8 = 1;
    v1765 = ((struct s_143f599a0_792 *)(*(ptr_u *)(*(uint64_u *)v1764 + (v1755 << 3))));
    v1766 = (struct s_143f599a0_794 *)sub_144f2e340(((void *)(*(uint64_u *)(v1765->f0x80_64 + 32))), v1765->f0x88_32);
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
    }
    v1766->f0xf08_16 = v1769 + 1;
    *(ptr_u *)(((char *)(v1770)) + ((uint64_t)(uint16_t)v1769 << 3)) = v1715;
    v1765->f0xf6_8 = 1;
    sub_141c864b0();
    v1771 = *(ptr_u *)&local_9d1[1];
    v1772 = *(ptr_u *)&local_9d1[9];
    v1773 = *(uint64_u *)(*(uint64_u *)v1772 + ((uint64_t)(*(uint32_u *)v1771 - 1) << 3)) + 216;
    *(uint32_u *)v1773 = *(uint32_u *)v1773 | 0x4000;
    sub_143f6af40(((struct s_141f128f0_407 *)(sub_145d99990(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(323);
    sub_1412ec180(323, 0, 0);
    v1774 = ((struct s_143f599a0_796 *)(*(ptr_u *)(*(uint64_u *)v1772 + ((uint64_t)(*(uint32_u *)v1771 - 1) << 3))));
    v1775 = (struct s_143f599a0_798 *)sub_144f2e340(((void *)(*(uint64_u *)(v1774->f0x80_64 + 32))), v1774->f0x88_32);
    v1776 = v1775->f0xf08_16;
    v1777 = (void *)v1775->f0xf00_64;
    if (v1776 != v1775->f0xf0a_16) {
        v1778 = v1776;
        v1779 = v1777;
    } else {
        v1779 = (void *)sub_144d9c140(8, ((uint64_t)v1776 << 3) + 32);
        if (v1776 != 0) {
            memcpy(v1779, v1777, (uint32_t)v1776 << 3);
        }
        if (v1777 != NULL) {
            sub_144d9c130(((uint64_t)(v1777)));
        }
        v1775->f0xf0a_16 = v1776 + 4;
        v1775->f0xf00_64 = (uint64_t)v1779;
        v1778 = v1775->f0xf08_16;
        v1771 = *(ptr_u *)&local_9d1[1];
    }
    v1780 = *(uint64_u *)&local_988[32];
    v1781 = *(uint64_u *)&local_950[32];
    v1775->f0xf08_16 = v1778 + 1;
    *(uint64_u *)(((char *)(v1779)) + ((uint64_t)(uint16_t)v1778 << 3)) = v1781;
    v1774->f0xf6_8 = 1;
    if (v1780 != 0) {
        v1782 = ((struct s_143f599a0_799 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v1771 - 1) << 3))));
        v1783 = (struct s_143f599a0_801 *)sub_144f2e340(((void *)(*(uint64_u *)(v1782->f0x80_64 + 32))), v1782->f0x88_32);
        v1784 = v1783->f0xf08_16;
        v1785 = (void *)v1783->f0xf00_64;
        if (v1784 != v1783->f0xf0a_16) {
            v1786 = v1784;
            v1787 = v1785;
        } else {
            v1787 = (void *)sub_144d9c140(8, ((uint64_t)v1784 << 3) + 32);
            if (v1784 != 0) {
                memcpy(v1787, v1785, (uint32_t)v1784 << 3);
            }
            if (v1785 != NULL) {
                sub_144d9c130(((uint64_t)(v1785)));
            }
            v1783->f0xf0a_16 = v1784 + 4;
            v1783->f0xf00_64 = (uint64_t)v1787;
            v1786 = v1783->f0xf08_16;
            v1771 = *(ptr_u *)&local_9d1[1];
        }
        v1788 = *(uint64_u *)&local_988[32];
        v1783->f0xf08_16 = v1786 + 1;
        *(uint64_u *)(((char *)(v1787)) + ((uint64_t)(uint16_t)v1786 << 3)) = v1788;
        v1782->f0xf6_8 = 1;
    }
    v1789 = local_8b8;
    if (v1789 != 0) {
        v1790 = ((struct s_143f599a0_802 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v1771 - 1) << 3))));
        v1791 = (struct s_143f599a0_804 *)sub_144f2e340(((void *)(*(uint64_u *)(v1790->f0x80_64 + 32))), v1790->f0x88_32);
        v1792 = v1791->f0xf08_16;
        v1793 = (void *)v1791->f0xf00_64;
        if (v1792 != v1791->f0xf0a_16) {
            v1794 = v1792;
            v1795 = v1793;
        } else {
            v1795 = (void *)sub_144d9c140(8, ((uint64_t)v1792 << 3) + 32);
            if (v1792 != 0) {
                memcpy(v1795, v1793, (uint32_t)v1792 << 3);
            }
            if (v1793 != NULL) {
                sub_144d9c130(((uint64_t)(v1793)));
            }
            v1791->f0xf0a_16 = v1792 + 4;
            v1791->f0xf00_64 = (uint64_t)v1795;
            v1794 = v1791->f0xf08_16;
            v1771 = *(ptr_u *)&local_9d1[1];
        }
        v1791->f0xf08_16 = v1794 + 1;
        *(uint64_u *)(((char *)(v1795)) + ((uint64_t)(uint16_t)v1794 << 3)) = v1789;
        v1790->f0xf6_8 = 1;
    }
    v1796 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1797 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1798 = (struct s_143f599a0_806 *)sub_145ab4310(v1797, 7, ((struct s_14179e3c0_0 *)(((char *)((void *)v1797)) + 2432)));
    v1799 = v1796->f0x98_32;
    v1796->f0x98_32 = v1799 + 1;
    v1800 = ((char *)((void *)v1796)) + ((int64_t)v1799 << 4);
    *(ptr_u *)(((char *)(v1800)) + 80) = v1798;
    *(ptr_u *)(((char *)(v1800)) + 72) = (void *)sub_14395bc30;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1798->f0x18_64)), ((struct class_1461fd800 *)(v1796)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1798)) + 40)), ((struct class_1461fd800 *)(v1796)));
    v1801 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1801 = *(uint32_u *)v1801 | 0x400;
    sub_143f6af50(((struct s_141f128f0_407 *)(sub_145dddd80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(254);
    sub_1412ec180(254, 0, 0);
    v1802 = ((struct s_143f599a0_316 *)(*(ptr_u *)&g_14a9b3db0));
    v1803 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1804 = v1803->f0x98_32;
    v1803->f0x98_32 = v1804 + 1;
    v1805 = ((char *)((void *)v1803)) + ((int64_t)v1804 << 4);
    *(ptr_u *)(((char *)(v1805)) + 80) = ((char *)((void *)v1802)) + 672;
    *(ptr_u *)(((char *)(v1805)) + 72) = (void *)sub_143f6a640;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1802->f0x2b8_64)), ((struct class_1461fd800 *)(v1803)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1802)) + 712)), ((struct class_1461fd800 *)(v1803)));
    v1806 = ((struct s_143f599a0_810 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v1807 = (struct s_143f599a0_812 *)sub_144f2e340(((void *)(*(uint64_u *)(v1806->f0x80_64 + 32))), v1806->f0x88_32);
    v1808 = v1807->f0xf08_16;
    v1809 = (void *)v1807->f0xf00_64;
    if (v1808 != v1807->f0xf0a_16) {
        v1810 = v1808;
        v1811 = v1809;
    } else {
        v1811 = (void *)sub_144d9c140(8, ((uint64_t)v1808 << 3) + 32);
        if (v1808 != 0) {
            memcpy(v1811, v1809, (uint32_t)v1808 << 3);
        }
        if (v1809 != NULL) {
            sub_144d9c130(((uint64_t)(v1809)));
        }
        v1807->f0xf0a_16 = v1808 + 4;
        v1807->f0xf00_64 = (uint64_t)v1811;
        v1810 = v1807->f0xf08_16;
        v1771 = *(ptr_u *)&local_9d1[1];
    }
    v1812 = *(uint64_u *)&local_988[32];
    v1813 = *(uint64_u *)&local_950[32];
    v1807->f0xf08_16 = v1810 + 1;
    *(uint64_u *)(((char *)(v1811)) + ((uint64_t)(uint16_t)v1810 << 3)) = v1813;
    v1806->f0xf6_8 = 1;
    if (v1812 != 0) {
        v1814 = ((struct s_143f599a0_813 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_9d1[9] + ((uint64_t)(*(uint32_u *)v1771 - 1) << 3))));
        v1815 = (struct s_143f599a0_815 *)sub_144f2e340(((void *)(*(uint64_u *)(v1814->f0x80_64 + 32))), v1814->f0x88_32);
        v1816 = v1815->f0xf08_16;
        v1817 = (void *)v1815->f0xf00_64;
        if (v1816 != v1815->f0xf0a_16) {
            v1818 = v1816;
            v1819 = v1817;
        } else {
            v1819 = (void *)sub_144d9c140(8, ((uint64_t)v1816 << 3) + 32);
            if (v1816 != 0) {
                memcpy(v1819, v1817, (uint32_t)v1816 << 3);
            }
            if (v1817 != NULL) {
                sub_144d9c130(((uint64_t)(v1817)));
            }
            v1815->f0xf0a_16 = v1816 + 4;
            v1815->f0xf00_64 = (uint64_t)v1819;
            v1818 = v1815->f0xf08_16;
        }
        v1820 = *(uint64_u *)&local_988[32];
        v1815->f0xf08_16 = v1818 + 1;
        *(uint64_u *)(((char *)(v1819)) + ((uint64_t)(uint16_t)v1818 << 3)) = v1820;
        v1814->f0xf6_8 = 1;
    }
    v1821 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1822 = ((char *)((void *)v1821)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1822)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1821->f0x160_64)), ((struct class_1461fd800 *)(v1822)));
    v1821->f0x197_8 = 1;
    v1821->f0x195_8 = 0;
    sub_143f69dc0(this, 148);
    v1823 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1823 = *(uint32_u *)v1823 | 0x400;
    *(ptr_u *)local_760 = local_9d1;
    *(ptr_u *)&local_760[8] = (void *)sub_143f6af60;
    *(ptr_u *)&local_760[16] = (void *)sub_140004380;
    *(ptr_u *)&local_760[24] = (void *)sub_140004380;
    v1824 = (struct s_141c86590_16 *)sub_141c86590(local_760, 0x97038e94, 0);
    v1825 = this->f0x3c_32 - 1;
    v1826 = ((struct s_143f599a0_818 *)(*(ptr_u *)(this->f0x40_64 + (v1825 << 3))));
    v1827 = (struct s_143f599a0_820 *)sub_144f2e340(((void *)(*(uint64_u *)(v1826->f0x80_64 + 32))), v1826->f0x88_32);
    v1828 = v1827->f0xf08_16;
    v1829 = (void *)v1827->f0xf00_64;
    *(ptr_u *)&local_9d1[17] = v1824;
    if (v1828 != v1827->f0xf0a_16) {
        v1830 = v1828;
        v1831 = v1829;
    } else {
        v1831 = (void *)sub_144d9c140(8, ((uint64_t)v1828 << 3) + 32);
        if (v1828 != 0) {
            memcpy(v1831, v1829, (uint32_t)v1828 << 3);
        }
        if (v1829 != NULL) {
            sub_144d9c130(((uint64_t)(v1829)));
        }
        v1832 = *(ptr_u *)&local_9d1[1];
        v1827->f0xf0a_16 = v1828 + 4;
        v1827->f0xf00_64 = (uint64_t)v1831;
        v1830 = v1827->f0xf08_16;
        v1825 = *(uint32_u *)v1832 - 1;
    }
    v1833 = *(uint64_u *)&local_8e0[32];
    v1827->f0xf08_16 = v1830 + 1;
    *(uint64_u *)(((char *)(v1831)) + ((uint64_t)(uint16_t)v1830 << 3)) = v1833;
    v1834 = *(ptr_u *)&local_9d1[9];
    v1826->f0xf6_8 = 1;
    v1835 = ((struct s_143f599a0_821 *)(*(ptr_u *)(*(uint64_u *)v1834 + (v1825 << 3))));
    v1836 = (struct s_143f599a0_823 *)sub_144f2e340(((void *)(*(uint64_u *)(v1835->f0x80_64 + 32))), v1835->f0x88_32);
    v1837 = v1836->f0xf08_16;
    v1838 = (void *)v1836->f0xf00_64;
    if (v1837 != v1836->f0xf0a_16) {
        v1839 = v1837;
        v1840 = v1838;
        v1841 = *(ptr_u *)&local_9d1[1];
    } else {
        v1840 = (void *)sub_144d9c140(8, ((uint64_t)v1837 << 3) + 32);
        v1841 = *(ptr_u *)&local_9d1[1];
        if (v1837 != 0) {
            memcpy(v1840, v1838, (uint32_t)v1837 << 3);
        }
        if (v1838 != NULL) {
            sub_144d9c130(((uint64_t)(v1838)));
        }
        v1836->f0xf0a_16 = v1837 + 4;
        v1836->f0xf00_64 = (uint64_t)v1840;
        v1839 = v1836->f0xf08_16;
    }
    v1842 = *(uint64_u *)&local_950[32];
    v1843 = *(uint64_u *)&local_988[32];
    v1836->f0xf08_16 = v1839 + 1;
    *(uint64_u *)(((char *)(v1840)) + ((uint64_t)(uint16_t)v1839 << 3)) = v1842;
    v1835->f0xf6_8 = 1;
    v1844 = *(ptr_u *)&local_9d1[9];
    if (v1843 != 0) {
        v1845 = ((struct s_143f599a0_824 *)(*(ptr_u *)(*(uint64_u *)v1844 + ((uint64_t)(*(uint32_u *)v1841 - 1) << 3))));
        v1846 = (struct s_143f599a0_826 *)sub_144f2e340(((void *)(*(uint64_u *)(v1845->f0x80_64 + 32))), v1845->f0x88_32);
        v1847 = v1846->f0xf08_16;
        v1848 = (void *)v1846->f0xf00_64;
        if (v1847 != v1846->f0xf0a_16) {
            v1849 = v1847;
            v1850 = v1848;
        } else {
            v1850 = (void *)sub_144d9c140(8, ((uint64_t)v1847 << 3) + 32);
            if (v1847 != 0) {
                memcpy(v1850, v1848, (uint32_t)v1847 << 3);
            }
            if (v1848 != NULL) {
                sub_144d9c130(((uint64_t)(v1848)));
            }
            v1846->f0xf0a_16 = v1847 + 4;
            v1846->f0xf00_64 = (uint64_t)v1850;
            v1849 = v1846->f0xf08_16;
        }
        v1851 = *(uint64_u *)&local_988[32];
        v1846->f0xf08_16 = v1849 + 1;
        *(uint64_u *)(((char *)(v1850)) + ((uint64_t)(uint16_t)v1849 << 3)) = v1851;
        v1845->f0xf6_8 = 1;
        v1844 = *(ptr_u *)&local_9d1[9];
    }
    sub_141c864b0();
    v1852 = *(uint64_u *)(*(uint64_u *)v1844 + ((uint64_t)(*(uint32_u *)v1841 - 1) << 3)) + 216;
    *(uint32_u *)v1852 = *(uint32_u *)v1852 | 0x4000;
    *(ptr_u *)local_780 = local_9d1;
    *(ptr_u *)&local_780[8] = (void *)sub_143f6af80;
    *(ptr_u *)&local_780[16] = (void *)sub_140004380;
    *(ptr_u *)&local_780[24] = (void *)sub_140004380;
    sub_141c86590(local_780, 0x738e8752, 0);
    v1853 = *(uint32_u *)v1841;
    v1854 = ((struct s_143f599a0_828 *)(*(ptr_u *)(*(uint64_u *)v1844 + ((uint64_t)(v1853 - 1) << 3))));
    v1855 = (struct s_143f599a0_830 *)sub_144f2e340(((void *)(*(uint64_u *)(v1854->f0x80_64 + 32))), v1854->f0x88_32);
    v1856 = v1855->f0xf08_16;
    v1857 = (void *)v1855->f0xf00_64;
    if (v1856 != v1855->f0xf0a_16) {
        v1858 = v1856;
        v1859 = v1857;
        v1860 = v1853;
    } else {
        v1859 = (void *)sub_144d9c140(8, ((uint64_t)v1856 << 3) + 32);
        if (v1856 != 0) {
            memcpy(v1859, v1857, (uint32_t)v1856 << 3);
        }
        if (v1857 != NULL) {
            sub_144d9c130(((uint64_t)(v1857)));
        }
        v1861 = *(ptr_u *)&local_9d1[1];
        v1855->f0xf0a_16 = v1856 + 4;
        v1855->f0xf00_64 = (uint64_t)v1859;
        v1858 = v1855->f0xf08_16;
        v1860 = *(uint32_u *)v1861;
    }
    v1862 = *(uint64_u *)&local_920[48];
    v1855->f0xf08_16 = v1858 + 1;
    *(uint64_u *)(((char *)(v1859)) + ((uint64_t)(uint16_t)v1858 << 3)) = v1862;
    v1854->f0xf6_8 = 1;
    v1863 = *(ptr_u *)&local_9d1[9];
    v1864 = *(uint64_u *)local_950;
    if (v1864 != 0) {
        v1865 = ((struct s_143f599a0_831 *)(*(ptr_u *)(*(uint64_u *)v1863 + ((uint64_t)(uint32_t)(v1860 - 1) << 3))));
        v1866 = (struct s_143f599a0_833 *)sub_144f2e340(((void *)(*(uint64_u *)(v1865->f0x80_64 + 32))), v1865->f0x88_32);
        v1867 = v1866->f0xf08_16;
        v1868 = (void *)v1866->f0xf00_64;
        if (v1867 != v1866->f0xf0a_16) {
            v1869 = v1867;
            v1870 = v1868;
        } else {
            v1870 = (void *)sub_144d9c140(8, ((uint64_t)v1867 << 3) + 32);
            if (v1867 != 0) {
                memcpy(v1870, v1868, (uint32_t)v1867 << 3);
            }
            if (v1868 != NULL) {
                sub_144d9c130(((uint64_t)(v1868)));
            }
            v1871 = *(ptr_u *)&local_9d1[1];
            v1866->f0xf0a_16 = v1867 + 4;
            v1866->f0xf00_64 = (uint64_t)v1870;
            v1869 = v1866->f0xf08_16;
            v1860 = *(uint32_u *)v1871;
        }
        v1863 = *(ptr_u *)&local_9d1[9];
        v1866->f0xf08_16 = v1869 + 1;
        *(uint64_u *)(((char *)(v1870)) + ((uint64_t)(uint16_t)v1869 << 3)) = v1864;
        v1865->f0xf6_8 = 1;
    }
    v1872 = *(ptr_u *)&local_9d1[1];
    if (*(uint64_u *)&local_9d1[25] != 0) {
        v1873 = ((struct s_143f599a0_834 *)(*(ptr_u *)(*(uint64_u *)v1863 + ((uint64_t)(uint32_t)(v1860 - 1) << 3))));
        v1874 = (struct s_143f599a0_836 *)sub_144f2e340(((void *)(*(uint64_u *)(v1873->f0x80_64 + 32))), v1873->f0x88_32);
        v1875 = v1874->f0xf08_16;
        v1876 = (void *)v1874->f0xf00_64;
        if (v1875 != v1874->f0xf0a_16) {
            v1877 = v1875;
            v1878 = v1876;
        } else {
            v1878 = (void *)sub_144d9c140(8, ((uint64_t)v1875 << 3) + 32);
            if (v1875 != 0) {
                memcpy(v1878, v1876, (uint32_t)v1875 << 3);
            }
            if (v1876 != NULL) {
                sub_144d9c130(((uint64_t)(v1876)));
            }
            v1874->f0xf0a_16 = v1875 + 4;
            v1874->f0xf00_64 = (uint64_t)v1878;
            v1877 = v1874->f0xf08_16;
            v1860 = *(uint32_u *)v1872;
        }
        v1879 = *(uint64_u *)&local_9d1[25];
        v1874->f0xf08_16 = v1877 + 1;
        *(uint64_u *)(((char *)(v1878)) + ((uint64_t)(uint16_t)v1877 << 3)) = v1879;
        v1863 = *(ptr_u *)&local_9d1[9];
        v1873->f0xf6_8 = 1;
    }
    v1880 = ((struct s_143f599a0_837 *)(*(ptr_u *)(*(uint64_u *)v1863 + ((uint64_t)((uint32_t)v1860 - 1) << 3))));
    v1881 = (struct s_143f599a0_839 *)sub_144f2e340(((void *)(*(uint64_u *)(v1880->f0x80_64 + 32))), v1880->f0x88_32);
    v1882 = v1881->f0xf08_16;
    v1883 = (void *)v1881->f0xf00_64;
    if (v1882 != v1881->f0xf0a_16) {
        v1884 = v1882;
        v1885 = v1883;
    } else {
        v1885 = (void *)sub_144d9c140(8, ((uint64_t)v1882 << 3) + 32);
        if (v1882 != 0) {
            memcpy(v1885, v1883, (uint32_t)v1882 << 3);
        }
        if (v1883 != NULL) {
            sub_144d9c130(((uint64_t)(v1883)));
        }
        v1881->f0xf0a_16 = v1882 + 4;
        v1881->f0xf00_64 = (uint64_t)v1885;
        v1884 = v1881->f0xf08_16;
    }
    v1886 = *(uint64_u *)&local_9d1[17];
    v1881->f0xf08_16 = v1884 + 1;
    *(uint64_u *)(((char *)(v1885)) + ((uint64_t)(uint16_t)v1884 << 3)) = v1886;
    v1880->f0xf6_8 = 1;
    sub_141c864b0();
    v1887 = *(ptr_u *)&local_9d1[9];
    v1888 = *(uint64_u *)(*(uint64_u *)v1887 + ((uint64_t)(*(uint32_u *)v1872 - 1) << 3)) + 216;
    *(uint32_u *)v1888 = *(uint32_u *)v1888 | 0x4000;
    *(ptr_u *)local_7a0 = local_9d1;
    *(ptr_u *)&local_7a0[8] = (void *)sub_14143f3f0;
    *(ptr_u *)&local_7a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_7a0[24] = (void *)sub_140004380;
    sub_141c86590(local_7a0, 0x60bf0191, 0);
    sub_141c864b0();
    v1889 = ((struct s_143f599a0_841 *)(*(ptr_u *)(*(uint64_u *)v1887 + ((uint64_t)(*(uint32_u *)v1872 - 1) << 3))));
    v1890 = (struct s_143f599a0_843 *)sub_144f2e340(((void *)(*(uint64_u *)(v1889->f0x80_64 + 32))), v1889->f0x88_32);
    v1890->f0xf28_16 = 78;
    v1890->f0xf2c_8 = 0;
    sub_141704df0(1);
    sub_141794930(254);
    v1891 = *(uint64_u *)(*(uint64_u *)v1887 + ((uint64_t)(*(uint32_u *)v1872 - 1) << 3)) + 232;
    v1892 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1891));
    if (v1892 != NULL) {
        v1893 = v1892->f0x60_64;
        if (v1893 != 0) {
            ((fn_t)v1893)(((uint64_t)v1892 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1892, 104);
    }
    v1894 = (struct s_143f599a0_845 *)sub_144f97130(104);
    if (v1894 != NULL) {
        v1894->f0x50_64 = (uint64_t)sub_143f6afa0;
        v1894->f0x58_64 = (uint64_t)sub_145955790;
        v1894->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1891 = v1894;
    sub_143f6afb0(((struct s_14179e3c0_0 *)(sub_145dde320(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(206);
    sub_1412ec180(206, 0, 0);
    v1895 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v1896 = ((char *)((void *)v1895)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1896)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1895->f0x160_64)), ((struct class_1461fd800 *)(v1896)));
    v1895->f0x197_8 = 1;
    v1895->f0x195_8 = 0;
    sub_143f69dc0(this, 63);
    sub_143f6afc0(((struct s_14179e3c0_0 *)(sub_145dde320(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(206);
    sub_1412ec180(206, 0, 0);
    *(ptr_u *)local_7c0 = local_9d1;
    *(ptr_u *)&local_7c0[8] = (void *)sub_143f6afd0;
    *(ptr_u *)&local_7c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_7c0[24] = (void *)sub_140004380;
    sub_141c86590(local_7c0, 0x427ddb0b, 0);
    if (*(uint64_u *)&local_950[24] != 0) {
        v1897 = ((struct s_143f599a0_847 *)(*(ptr_u *)(*(uint64_u *)v1887 + ((uint64_t)(*(uint32_u *)v1872 - 1) << 3))));
        v1898 = (struct s_143f599a0_849 *)sub_144f2e340(((void *)(*(uint64_u *)(v1897->f0x80_64 + 32))), v1897->f0x88_32);
        v1899 = v1898->f0xf08_16;
        v1900 = (void *)v1898->f0xf00_64;
        if (v1899 != v1898->f0xf0a_16) {
            v1901 = v1899;
            v1902 = v1900;
        } else {
            v1902 = (void *)sub_144d9c140(8, ((uint64_t)v1899 << 3) + 32);
            if (v1899 != 0) {
                memcpy(v1902, v1900, (uint32_t)v1899 << 3);
            }
            if (v1900 != NULL) {
                sub_144d9c130(((uint64_t)(v1900)));
            }
            v1898->f0xf0a_16 = v1899 + 4;
            v1898->f0xf00_64 = (uint64_t)v1902;
            v1901 = v1898->f0xf08_16;
            v1872 = *(ptr_u *)&local_9d1[1];
        }
        v1903 = *(uint64_u *)&local_950[24];
        v1898->f0xf08_16 = v1901 + 1;
        *(uint64_u *)(((char *)(v1902)) + ((uint64_t)(uint16_t)v1901 << 3)) = v1903;
        v1897->f0xf6_8 = 1;
        v1887 = *(ptr_u *)&local_9d1[9];
    }
    this->f0x488_64 = (uint64_t)sub_143f6aff0;
    this->f0x490_32 = 0;
    this->f0x494_16 = 261;
    *(ptr_u *)local_7e0 = local_9d1;
    *(ptr_u *)&local_7e0[8] = (void *)sub_143f6b030;
    *(ptr_u *)&local_7e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_7e0[24] = (void *)sub_140004380;
    v1904 = (struct s_141c86590_16 *)sub_141c86590(local_7e0, 0xc52b91d, 0);
    v1905 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v1906 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1905));
    if (v1906 != NULL) {
        v1907 = v1906->f0x60_64;
        if (v1907 != 0) {
            ((fn_t)v1907)(((uint64_t)v1906 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1906, 104);
    }
    v1908 = (struct s_143f599a0_851 *)sub_144f97130(104);
    if (v1908 != NULL) {
        v1908->f0x50_64 = (uint64_t)sub_143f6b040;
        v1908->f0x58_64 = (uint64_t)sub_145955790;
        v1908->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1905 = v1908;
    *(ptr_u *)local_800 = local_9d1;
    *(ptr_u *)&local_800[8] = (void *)sub_14093d640;
    *(ptr_u *)&local_800[16] = (void *)sub_145955790;
    *(ptr_u *)&local_800[24] = (void *)sub_140004380;
    v1909 = (struct s_141c86590_16 *)sub_141c86590(local_800, 0xc8a7a878, 0);
    v1910 = *(uint32_u *)v1872;
    *(ptr_u *)&local_9d1[25] = v1909;
    v1911 = v1910 - 1;
    v1912 = ((struct s_143f599a0_852 *)(*(ptr_u *)(*(uint64_u *)v1887 + (v1911 << 3))));
    v1913 = (struct s_143f599a0_854 *)sub_144f2e340(((void *)(*(uint64_u *)(v1912->f0x80_64 + 32))), v1912->f0x88_32);
    v1914 = v1913->f0xf08_16;
    v1915 = (void *)v1913->f0xf00_64;
    if (v1914 != v1913->f0xf0a_16) {
        v1916 = v1914;
        v1917 = v1915;
    } else {
        v1917 = (void *)sub_144d9c140(8, ((uint64_t)v1914 << 3) + 32);
        if (v1914 != 0) {
            memcpy(v1917, v1915, (uint32_t)v1914 << 3);
        }
        if (v1915 != NULL) {
            sub_144d9c130(((uint64_t)(v1915)));
        }
        v1918 = *(ptr_u *)&local_9d1[1];
        v1913->f0xf0a_16 = v1914 + 4;
        v1913->f0xf00_64 = (uint64_t)v1917;
        v1916 = v1913->f0xf08_16;
        v1911 = *(uint32_u *)v1918 - 1;
    }
    v1919 = *(ptr_u *)&local_9d1[9];
    v1913->f0xf08_16 = v1916 + 1;
    v1920 = *(ptr_u *)&local_9d1[1];
    *(ptr_u *)(((char *)(v1917)) + ((uint64_t)(uint16_t)v1916 << 3)) = v1904;
    v1912->f0xf6_8 = 1;
    v1921 = ((struct s_143f599a0_855 *)(*(ptr_u *)(*(uint64_u *)v1919 + (v1911 << 3))));
    v1921->f0xd8_32 = v1921->f0xd8_32 | 0x400;
    v1922 = (struct s_143f599a0_856 *)v1921->f0xe8_64;
    if (v1922 != NULL) {
        v1923 = v1922->f0x60_64;
        if (v1923 != 0) {
            ((fn_t)v1923)(((uint64_t)v1922 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1922, 104);
    }
    v1924 = (struct s_143f599a0_856 *)sub_144f97130(104);
    if (v1924 != NULL) {
        v1924->f0x50_64 = (uint64_t)sub_143f6b050;
        v1924->f0x58_64 = (uint64_t)sub_140004380;
        v1924->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1921->f0xe8_64 = (uint64_t)v1924;
    *(ptr_u *)local_820 = local_9d1;
    *(ptr_u *)&local_820[8] = (void *)sub_140c4af90;
    *(ptr_u *)&local_820[16] = (void *)sub_145955790;
    *(ptr_u *)&local_820[24] = (void *)sub_140004380;
    sub_141c86590(local_820, 0xa5a685ed, 0);
    v1925 = *(uint32_u *)v1920 - 1;
    v1926 = ((struct s_143f599a0_857 *)(*(ptr_u *)(*(uint64_u *)v1919 + (v1925 << 3))));
    v1927 = (struct s_143f599a0_859 *)sub_144f2e340(((void *)(*(uint64_u *)(v1926->f0x80_64 + 32))), v1926->f0x88_32);
    v1928 = v1927->f0xf08_16;
    v1929 = (void *)v1927->f0xf00_64;
    if (v1928 != v1927->f0xf0a_16) {
        v1930 = v1928;
        v1931 = v1929;
    } else {
        v1931 = (void *)sub_144d9c140(8, ((uint64_t)v1928 << 3) + 32);
        if (v1928 != 0) {
            memcpy(v1931, v1929, (uint32_t)v1928 << 3);
        }
        if (v1929 != NULL) {
            sub_144d9c130(((uint64_t)(v1929)));
        }
        v1932 = *(ptr_u *)&local_9d1[1];
        v1927->f0xf0a_16 = v1928 + 4;
        v1927->f0xf00_64 = (uint64_t)v1931;
        v1930 = v1927->f0xf08_16;
        v1925 = *(uint32_u *)v1932 - 1;
    }
    v1933 = *(ptr_u *)&local_9d1[9];
    v1927->f0xf08_16 = v1930 + 1;
    v1934 = *(ptr_u *)&local_9d1[1];
    *(ptr_u *)(((char *)(v1931)) + ((uint64_t)(uint16_t)v1930 << 3)) = v1904;
    v1926->f0xf6_8 = 1;
    v1935 = *(uint64_u *)(*(uint64_u *)v1933 + (v1925 << 3)) + 232;
    v1936 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1935));
    if (v1936 != NULL) {
        v1937 = v1936->f0x60_64;
        if (v1937 != 0) {
            ((fn_t)v1937)(((uint64_t)v1936 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1936, 104);
    }
    v1938 = (struct s_143f599a0_861 *)sub_144f97130(104);
    if (v1938 != NULL) {
        v1938->f0x50_64 = (uint64_t)sub_14048dea0;
        v1938->f0x58_64 = (uint64_t)sub_140004380;
        v1938->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1935 = v1938;
    *(ptr_u *)local_840 = local_9d1;
    *(ptr_u *)&local_840[8] = (void *)sub_140cae420;
    *(ptr_u *)&local_840[16] = (void *)sub_145955790;
    *(ptr_u *)&local_840[24] = (void *)sub_140004380;
    sub_141c86590(local_840, 0xbbb15887, 0);
    v1939 = *(uint32_u *)v1934 - 1;
    v1940 = ((struct s_143f599a0_862 *)(*(ptr_u *)(*(uint64_u *)v1933 + (v1939 << 3))));
    v1941 = (struct s_143f599a0_864 *)sub_144f2e340(((void *)(*(uint64_u *)(v1940->f0x80_64 + 32))), v1940->f0x88_32);
    v1942 = v1941->f0xf08_16;
    v1943 = (void *)v1941->f0xf00_64;
    if (v1942 != v1941->f0xf0a_16) {
        v1944 = v1942;
        v1945 = v1943;
    } else {
        v1945 = (void *)sub_144d9c140(8, ((uint64_t)v1942 << 3) + 32);
        if (v1942 != 0) {
            memcpy(v1945, v1943, (uint32_t)v1942 << 3);
        }
        if (v1943 != NULL) {
            sub_144d9c130(((uint64_t)(v1943)));
        }
        v1946 = *(ptr_u *)&local_9d1[1];
        v1941->f0xf0a_16 = v1942 + 4;
        v1941->f0xf00_64 = (uint64_t)v1945;
        v1944 = v1941->f0xf08_16;
        v1939 = *(uint32_u *)v1946 - 1;
    }
    v1947 = *(ptr_u *)&local_9d1[9];
    v1941->f0xf08_16 = v1944 + 1;
    *(ptr_u *)(((char *)(v1945)) + ((uint64_t)(uint16_t)v1944 << 3)) = v1904;
    v1940->f0xf6_8 = 1;
    v1948 = ((struct s_143f599a0_865 *)(*(ptr_u *)(*(uint64_u *)v1947 + (v1939 << 3))));
    v1949 = (struct s_143f599a0_867 *)sub_144f2e340(((void *)(*(uint64_u *)(v1948->f0x80_64 + 32))), v1948->f0x88_32);
    v1950 = v1949->f0xf08_16;
    v1951 = (void *)v1949->f0xf00_64;
    if (v1950 != v1949->f0xf0a_16) {
        v1952 = v1950;
        v1953 = v1951;
    } else {
        v1953 = (void *)sub_144d9c140(8, ((uint64_t)v1950 << 3) + 32);
        if (v1950 != 0) {
            memcpy(v1953, v1951, (uint32_t)v1950 << 3);
        }
        if (v1951 != NULL) {
            sub_144d9c130(((uint64_t)(v1951)));
        }
        v1954 = *(ptr_u *)&local_9d1[1];
        v1949->f0xf0a_16 = v1950 + 4;
        v1949->f0xf00_64 = (uint64_t)v1953;
        v1952 = v1949->f0xf08_16;
        v1939 = *(uint32_u *)v1954 - 1;
    }
    v1955 = *(uint64_u *)&local_9d1[25];
    v1956 = *(ptr_u *)&local_9d1[9];
    v1949->f0xf08_16 = v1952 + 1;
    *(uint64_u *)(((char *)(v1953)) + ((uint64_t)(uint16_t)v1952 << 3)) = v1955;
    v1948->f0xf6_8 = 1;
    v1957 = *(ptr_u *)&local_9d1[1];
    v1958 = ((struct s_143f599a0_868 *)(*(ptr_u *)(*(uint64_u *)v1956 + (v1939 << 3))));
    v1958->f0xd8_32 = v1958->f0xd8_32 | 0x400;
    v1959 = (struct s_143f599a0_869 *)v1958->f0xe8_64;
    if (v1959 != NULL) {
        v1960 = v1959->f0x60_64;
        if (v1960 != 0) {
            ((fn_t)v1960)(((uint64_t)v1959 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1959, 104);
    }
    v1961 = (struct s_143f599a0_869 *)sub_144f97130(104);
    if (v1961 != NULL) {
        v1961->f0x50_64 = (uint64_t)sub_1420a4d60;
        v1961->f0x58_64 = (uint64_t)sub_140004380;
        v1961->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1958->f0xe8_64 = (uint64_t)v1961;
    *(ptr_u *)local_860 = local_9d1;
    *(ptr_u *)&local_860[8] = (void *)sub_140521990;
    *(ptr_u *)&local_860[16] = (void *)sub_145955790;
    *(ptr_u *)&local_860[24] = (void *)sub_140004380;
    v1962 = (struct s_141c86590_16 *)sub_141c86590(local_860, 0x8949aace, 0);
    v1963 = *(uint32_u *)v1957;
    *(ptr_u *)&local_9d1[25] = v1962;
    v1964 = v1963 - 1;
    v1965 = ((struct s_143f599a0_870 *)(*(ptr_u *)(*(uint64_u *)v1956 + (v1964 << 3))));
    v1966 = (struct s_143f599a0_872 *)sub_144f2e340(((void *)(*(uint64_u *)(v1965->f0x80_64 + 32))), v1965->f0x88_32);
    v1967 = v1966->f0xf08_16;
    v1968 = (void *)v1966->f0xf00_64;
    if (v1967 != v1966->f0xf0a_16) {
        v1969 = v1967;
        v1970 = v1968;
    } else {
        v1970 = (void *)sub_144d9c140(8, ((uint64_t)v1967 << 3) + 32);
        if (v1967 != 0) {
            memcpy(v1970, v1968, (uint32_t)v1967 << 3);
        }
        if (v1968 != NULL) {
            sub_144d9c130(((uint64_t)(v1968)));
        }
        v1971 = *(ptr_u *)&local_9d1[1];
        v1966->f0xf0a_16 = v1967 + 4;
        v1966->f0xf00_64 = (uint64_t)v1970;
        v1969 = v1966->f0xf08_16;
        v1964 = *(uint32_u *)v1971 - 1;
    }
    v1972 = *(ptr_u *)&local_9d1[9];
    v1966->f0xf08_16 = v1969 + 1;
    v1973 = *(ptr_u *)&local_9d1[1];
    *(ptr_u *)(((char *)(v1970)) + ((uint64_t)(uint16_t)v1969 << 3)) = v1904;
    v1965->f0xf6_8 = 1;
    v1974 = *(uint64_u *)(*(uint64_u *)v1972 + (v1964 << 3)) + 232;
    v1975 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1974));
    if (v1975 != NULL) {
        v1976 = v1975->f0x60_64;
        if (v1976 != 0) {
            ((fn_t)v1976)(((uint64_t)v1975 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1975, 104);
    }
    v1977 = (struct s_143f599a0_874 *)sub_144f97130(104);
    if (v1977 != NULL) {
        v1977->f0x50_64 = (uint64_t)sub_143f6b080;
        v1977->f0x58_64 = (uint64_t)sub_140004380;
        v1977->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1974 = v1977;
    *(ptr_u *)local_880 = local_9d1;
    *(ptr_u *)&local_880[8] = (void *)sub_141195380;
    *(ptr_u *)&local_880[16] = (void *)sub_145955790;
    *(ptr_u *)&local_880[24] = (void *)sub_140004380;
    sub_141c86590(local_880, 0x94938a90, 0);
    v1978 = *(uint32_u *)v1973 - 1;
    v1979 = ((struct s_143f599a0_875 *)(*(ptr_u *)(*(uint64_u *)v1972 + (v1978 << 3))));
    v1980 = (struct s_143f599a0_877 *)sub_144f2e340(((void *)(*(uint64_u *)(v1979->f0x80_64 + 32))), v1979->f0x88_32);
    v1981 = v1980->f0xf08_16;
    v1982 = (void *)v1980->f0xf00_64;
    if (v1981 != v1980->f0xf0a_16) {
        v1983 = v1981;
        v1984 = v1982;
    } else {
        v1984 = (void *)sub_144d9c140(8, ((uint64_t)v1981 << 3) + 32);
        if (v1981 != 0) {
            memcpy(v1984, v1982, (uint32_t)v1981 << 3);
        }
        if (v1982 != NULL) {
            sub_144d9c130(((uint64_t)(v1982)));
        }
        v1985 = *(ptr_u *)&local_9d1[1];
        v1980->f0xf0a_16 = v1981 + 4;
        v1980->f0xf00_64 = (uint64_t)v1984;
        v1983 = v1980->f0xf08_16;
        v1978 = *(uint32_u *)v1985 - 1;
    }
    v1986 = *(ptr_u *)&local_9d1[9];
    v1980->f0xf08_16 = v1983 + 1;
    *(ptr_u *)(((char *)(v1984)) + ((uint64_t)(uint16_t)v1983 << 3)) = v1904;
    v1979->f0xf6_8 = 1;
    v1987 = ((struct s_143f599a0_878 *)(*(ptr_u *)(*(uint64_u *)v1986 + (v1978 << 3))));
    v1988 = (struct s_143f599a0_880 *)sub_144f2e340(((void *)(*(uint64_u *)(v1987->f0x80_64 + 32))), v1987->f0x88_32);
    v1989 = v1988->f0xf08_16;
    v1990 = (void *)v1988->f0xf00_64;
    if (v1989 != v1988->f0xf0a_16) {
        v1991 = v1989;
        v1992 = *(uint64_u *)&local_9d1[25];
        v1993 = v1990;
    } else {
        v1993 = (void *)sub_144d9c140(8, ((uint64_t)v1989 << 3) + 32);
        v1992 = *(uint64_u *)&local_9d1[25];
        if (v1989 != 0) {
            memcpy(v1993, v1990, (uint32_t)v1989 << 3);
        }
        v1994 = *(ptr_u *)&local_9d1[1];
        if (v1990 != NULL) {
            sub_144d9c130(((uint64_t)(v1990)));
        }
        v1988->f0xf0a_16 = v1989 + 4;
        v1988->f0xf00_64 = (uint64_t)v1993;
        v1991 = v1988->f0xf08_16;
        v1978 = *(uint32_u *)v1994 - 1;
    }
    v1995 = *(ptr_u *)&local_9d1[9];
    v1988->f0xf08_16 = v1991 + 1;
    *(uint64_u *)(((char *)(v1993)) + ((uint64_t)(uint16_t)v1991 << 3)) = v1992;
    v1987->f0xf6_8 = 1;
    v1996 = *(uint64_u *)(*(uint64_u *)v1995 + (v1978 << 3)) + 232;
    v1997 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1996));
    if (v1997 != NULL) {
        v1998 = v1997->f0x60_64;
        if (v1998 != 0) {
            ((fn_t)v1998)(((uint64_t)v1997 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1997, 104);
    }
    v1999 = (struct s_143f599a0_882 *)sub_144f97130(104);
    if (v1999 != NULL) {
        v1999->f0x50_64 = (uint64_t)sub_143f6b090;
        v1999->f0x58_64 = (uint64_t)sub_140004380;
        v1999->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1996 = v1999;
    this->sub_143f6b0c0();
    if ((int32_t)this->f0x2ac_32 >= 1) {
        v2000 = 0;
        do {
            sub_14257f800(((struct s_14257f800_0 *)(*(uint64_u *)(this->f0x2b0_64 + (v2000 << 3)))), __noarg, __noarg);
            v2000 = v2000 + 1;
        } while (v2000 < (int32_t)this->f0x2ac_32);
    }
    sub_145003110(((struct s_140147100_32 *)(this)));
    return;
}

int32_t sub_143f69cd0(void *a1)
{
    struct s_143f69cd0_32 *v1;
    uint64_t v2;
    void *v3, *v6, *v9;
    struct s_143f69cd0_33 *v4;
    uint32_t v5, v7, v10;
    uint8_t v8;

    v1 = ((struct s_143f69cd0_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x540_64;
    v3 = ((char *)((void *)v1)) + 1280;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)v1 + 1295) & 0xfffffffffffffff0);
    }
    v1->f0x530_64 = (uint64_t)sub_143fb22c0;
    v1->f0x538_64 = (uint64_t)sub_1422b2820;
    v1->f0x540_64 = (uint64_t)sub_140004380;
    v4 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149977318));
    if (v4 == NULL) {
        return sub_144e6a4b0(((struct s_1401424c0_35 *)(v3)), 0xffffffff);
    }
    if (v4->f0xc_32 == 0) {
        return sub_144e6a4b0(((struct s_1401424c0_35 *)(v3)), 0xffffffff);
    }
    v5 = 0;
    do {
        v6 = (void *)v4->f0x0_64;
        v7 = v5 & 0x1ffff;
        v8 = (v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2)) & v4->f0x30_32) != 0);
        if (v8 != 0) goto continue_b8;
        v9 = ((char *)(v6)) + v7 * v4->f0x8_32;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 2))(v9, v6, v8)   - 1 <= 2) {
            sub_144e6a930(((struct s_1401424c0_35 *)(v3)), v5, 7, 0);
        }
    continue_b8:
        v10 = v5 + 1;
        v5 = v10;
    } while (v5 < v4->f0xc_32);
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(v3)), 0xffffffff);
}

void sub_143f69db0(struct s_14179e3c0_0 *a1)
{
    sub_143fb1990(a1); return;
}

void sub_143f69dc0(struct class_146567010 *a1, uint32_t a2)
{
    *(uint64_u *)(a1->f0x440_64 + ((uint64_t)a2 << 3)) = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3));
    return;
}

void sub_143f69df0(struct s_143fb10e0_0 *a1)
{
    sub_143fb10e0(a1); return;
}

void sub_143f69e00(struct s_143fb0880_0 *a1)
{
    sub_143fb0880(a1); return;
}

void sub_143f69e10(struct s_14179e3c0_0 *a1)
{
    sub_143fb0020(a1); return;
}

void sub_143f69e20(struct s_14179e3c0_0 *a1)
{
    sub_143faf6f0(a1); return;
}

void sub_143f69e30(struct s_14179e3c0_0 *a1)
{
    sub_143faedd0(a1); return;
}

int8_t sub_143f69e40(void)
{
    struct s_143f69e40_32 *v1;
    uint16_t v2;

    v1 = ((struct s_143f69e40_32 *)(*(ptr_u *)&g_14ab760a0));
    v2 = atomic_add16((uint64_t)&v1->f0x4f0_16, 0xffff);
    if (v2 == 1) {
        sub_1402b5780(((struct class_146186550 *)(v1)), v1->f0x724_32, 0);
    }
    return 1;
}

int8_t sub_143f69e70(void)
{
    sub_142d150d0(((struct s_142d150d0_0 *)(*(uint64_u *)&g_149977310)));
    return 1;
}

int8_t sub_143f69e90(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            *(uint8_t *)&g_149977320 = 1;
        }
    }
    sub_1400b06f0(1, 1);
    *(uint8_t *)&g_149977321 = 1;
    return 1;
}

void sub_143f69ed0(struct s_14179e3c0_0 *a1)
{
    sub_143fae4f0(a1); return;
}

void sub_143f69ee0(struct s_143fadc00_0 *a1)
{
    sub_143fadc00(a1); return;
}

void sub_143f69ef0(struct s_143fad2d0_0 *a1)
{
    sub_143fad2d0(a1); return;
}

void sub_143f69f00(struct s_143fac9e0_0 *a1)
{
    sub_143fac9e0(a1); return;
}

void sub_143f69f10(struct s_143fac0f0_0 *a1)
{
    sub_143fac0f0(a1); return;
}

void sub_143f69f20(struct s_143fab810_0 *a1)
{
    sub_143fab810(a1); return;
}

int8_t sub_143f69f30(void)
{
    sub_140c5dcf0(((struct s_1400f3720_67 *)(*(uint64_u *)&g_149dc5c30)));
    return 1;
}

int8_t sub_143f69f50(void)
{
    sub_1416b75d0(((struct s_140d90640_0 *)(*(uint64_u *)&g_149dc5c30)));
    return 1;
}

int8_t sub_143f69f70(void)
{
    return *(uint8_t *)(*(uint64_u *)&g_149dc5c30 + 0x56d1) != 0;
}

void sub_143f69f90(void)
{
    sub_143faafd0(); return;
}

int8_t sub_143f69fa0(void)
{
    sub_144da6590();
    return 1;
}

int8_t sub_143f69fb0(void)
{
    sub_141306b80();
    return 1;
}

void sub_143f69fc0(struct s_143faa620_0 *a1)
{
    sub_143faa620(a1); return;
}

void sub_143f69fd0(struct s_143fa9d40_0 *a1)
{
    sub_143fa9d40(a1); return;
}

void sub_143f69fe0(struct s_143fa9450_0 *a1)
{
    sub_143fa9450(a1); return;
}

void sub_143f69ff0(struct s_143fa8b00_0 *a1)
{
    sub_143fa8b00(a1); return;
}

void sub_143f6a000(struct s_143fa8210_0 *a1)
{
    sub_143fa8210(a1); return;
}

void sub_143f6a010(struct s_143fa7920_0 *a1)
{
    sub_143fa7920(a1); return;
}

void sub_143f6a020(struct s_143fa6fc0_0 *a1)
{
    sub_143fa6fc0(a1); return;
}

void sub_143f6a030(struct s_143fa6670_0 *a1)
{
    sub_143fa6670(a1); return;
}

int8_t sub_143f6a040(struct s_143f6a040_0 *a1, uint16_t a2)
{
    struct s_143f6a040_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_143f6a040_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1d8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_143f6a0c0(struct s_143fa5cc0_0 *a1)
{
    sub_143fa5cc0(a1); return;
}

void sub_143f6a0d0(struct s_143fa5310_0 *a1)
{
    sub_143fa5310(a1); return;
}

void sub_143f6a0e0(struct s_143fa4a00_0 *a1)
{
    sub_143fa4a00(a1); return;
}

void sub_143f6a0f0(struct s_143fa41a0_0 *a1)
{
    sub_143fa41a0(a1); return;
}

void sub_143f6a100(struct s_143fa3950_0 *a1)
{
    sub_143fa3950(a1); return;
}

void sub_143f6a110(struct s_143fa3100_0 *a1)
{
    sub_143fa3100(a1); return;
}

int8_t sub_143f6a120(void)
{
    sub_1436dde40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)));
    return 1;
}

int8_t sub_143f6a140(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_14a9b3e18 + 3892) != 0;
}

void sub_143f6a160(struct s_143fa2800_0 *a1)
{
    sub_143fa2800(a1); return;
}

int8_t sub_143f6a170(void)
{
    sub_145571800();
    return 1;
}

void sub_143f6a180(struct s_143fa1f30_0 *a1)
{
    sub_143fa1f30(a1); return;
}

void sub_143f6a190(struct s_143fa1590_0 *a1)
{
    sub_143fa1590(a1); return;
}

int8_t sub_143f6a1a0(struct s_143f6a1a0_0 *a1, uint16_t a2)
{
    struct s_143f6a1a0_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_143f6a1a0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab1f8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

int8_t sub_143f6a220(void)
{
    sub_141f985a0(((struct s_14006abe0_32 *)(*(uint64_u *)&g_14ab56e38)));
    return 1;
}

int8_t sub_143f6a240(void)
{
    return *(uint64_u *)&g_14ab56e38 != 0;
}

void sub_143f6a250(struct s_143fa0ce0_0 *a1)
{
    sub_143fa0ce0(a1); return;
}

void sub_143f6a260(struct s_143fa03f0_0 *a1)
{
    sub_143fa03f0(a1); return;
}

void sub_143f6a270(struct s_14179e3c0_0 *a1)
{
    sub_143f9fad0(a1); return;
}

void sub_143f6a280(struct s_14179e3c0_0 *a1)
{
    sub_143f9f9d0(a1); return;
}

void sub_143f6a290(struct s_143f9efa0_0 *a1)
{
    sub_143f9efa0(a1); return;
}

void sub_143f6a2a0(struct s_143f9e650_0 *a1)
{
    sub_143f9e650(a1); return;
}

int8_t sub_143f6a2b0(struct s_143f6a2b0_0 *a1, uint16_t a2)
{
    struct s_143f6a2b0_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_143f6a2b0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a21b6a8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_143f6a330(struct s_143f9dc30_0 *a1)
{
    sub_143f9dc30(a1); return;
}

int8_t sub_143f6a340(struct s_143f6a340_0 *a1, uint16_t a2)
{
    struct s_143f6a340_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_143f6a340_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_143f6a3c0(struct s_143f9d2e0_0 *a1)
{
    sub_143f9d2e0(a1); return;
}

int8_t sub_143f6a3d0(struct s_143f6a3d0_0 *a1, uint16_t a2)
{
    struct s_143f6a3d0_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_143f6a3d0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab178));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_143f6a450(struct s_143f9c890_0 *a1)
{
    sub_143f9c890(a1); return;
}

void sub_143f6a460(struct s_143f9bfc0_0 *a1)
{
    sub_143f9bfc0(a1); return;
}

int8_t sub_143f6a470(struct s_143f6a470_0 *a1, uint16_t a2)
{
    struct s_143f6a470_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_143f6a470_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab258));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_143f6a4f0(struct s_143f9b5f0_0 *a1)
{
    sub_143f9b5f0(a1); return;
}

void sub_143f6a500(struct s_143f9ac60_0 *a1)
{
    sub_143f9ac60(a1); return;
}

void sub_143f6a510(struct s_143f9a2d0_0 *a1)
{
    sub_143f9a2d0(a1); return;
}

void sub_143f6a520(struct s_143f999c0_0 *a1)
{
    sub_143f999c0(a1); return;
}

void sub_143f6a530(struct s_143f99010_0 *a1)
{
    sub_143f99010(a1); return;
}

int32_t sub_143f6a540(void)
{
    return atomic_xchg32((uint64_t)&g_149978390, 0);
}

void sub_143f6a550(struct s_143f98720_0 *a1)
{
    sub_143f98720(a1); return;
}

int32_t sub_143f6a560(void)
{
    return atomic_xchg32((uint64_t)&g_149978394, 0);
}

void sub_143f6a570(struct s_143f97dc0_0 *a1)
{
    sub_143f97dc0(a1); return;
}

void sub_143f6a580(struct s_143f974b0_0 *a1)
{
    sub_143f974b0(a1); return;
}

void sub_143f6a590(struct s_143f96bd0_0 *a1)
{
    sub_143f96bd0(a1); return;
}

void sub_143f6a5a0(struct s_143f962d0_0 *a1)
{
    sub_143f962d0(a1); return;
}

void sub_143f6a5b0(struct s_143f95810_0 *a1)
{
    sub_143f95810(a1); return;
}

void sub_143f6a5c0(struct s_143f94ea0_0 *a1)
{
    sub_143f94ea0(a1); return;
}

void sub_143f6a5d0(struct s_143f945b0_0 *a1)
{
    sub_143f945b0(a1); return;
}

void sub_143f6a5e0(struct s_143f93cc0_0 *a1)
{
    sub_143f93cc0(a1); return;
}

void sub_143f6a5f0(struct s_143f93260_0 *a1)
{
    sub_143f93260(a1); return;
}

void sub_143f6a600(struct s_143f92920_0 *a1)
{
    sub_143f92920(a1); return;
}

void sub_143f6a610(struct s_143f92030_0 *a1)
{
    sub_143f92030(a1); return;
}

void sub_143f6a620(struct s_14179e3c0_0 *a1)
{
    sub_143f91750(a1); return;
}

void sub_143f6a630(struct s_143f90ea0_0 *a1)
{
    sub_143f90ea0(a1); return;
}

int8_t sub_143f6a640(struct s_143f6a640_0 *a1, uint16_t a2)
{
    struct s_143f6a640_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_143f6a640_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab130));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_143f6a6c0(struct s_143f90610_0 *a1)
{
    sub_143f90610(a1); return;
}

void sub_143f6a6d0(struct s_143f8fc80_0 *a1)
{
    sub_143f8fc80(a1); return;
}

int8_t sub_143f6a6e0(void)
{
    struct s_143f6a6e0_32 *v1;
    int32_t v2;
    uint64_t v3, v4;

    v1 = ((struct s_140f9a040_0 *)(*(ptr_u *)&g_149975268));
    v2 = v1->f0x2000_32;
    if (v2 != 0) {
        v3 = (int64_t)v2 << 3;
        v4 = 0;
        do {
            sub_14282f210(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v1)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return 1;
}

void sub_143f6a720(struct s_143f8f430_0 *a1)
{
    sub_143f8f430(a1); return;
}

void sub_143f6a730(struct s_143f8eb30_0 *a1)
{
    sub_143f8eb30(a1); return;
}

void sub_143f6a740(struct s_143f8e230_0 *a1)
{
    sub_143f8e230(a1); return;
}

void sub_143f6a750(struct s_143f8d910_0 *a1)
{
    sub_143f8d910(a1); return;
}

void sub_143f6a760(struct s_143f8cf40_0 *a1)
{
    sub_143f8cf40(a1); return;
}

int8_t sub_143f6a770(void)
{
    sub_1407e4b60(((struct s_1407e4b60_0 *)(*(uint64_u *)&g_149dc5c30)));
    return 1;
}

int8_t sub_143f6a790(void)
{
    return (*(uint8_t *)(*(uint64_u *)&g_149dc5c30 + 160) & 2) >> 1;
}

void sub_143f6a7b0(struct s_143f8c6e0_0 *a1)
{
    sub_143f8c6e0(a1); return;
}

void sub_143f6a7c0(struct s_143f8bdf0_0 *a1)
{
    sub_143f8bdf0(a1); return;
}

void sub_143f6a7d0(struct s_14179e3c0_0 *a1)
{
    sub_143f8b510(a1); return;
}
