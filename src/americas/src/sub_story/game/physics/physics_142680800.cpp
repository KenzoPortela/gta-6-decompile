#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140038190.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_14004b940.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/control/control_14006fc20.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14008c650.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400be6e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401016a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_1401044c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_140117ee0.h"
#include "americas/src/sub_story/game/network/network_1401184e0.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_140167e60.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_14017d650.h"
#include "americas/src/sub_story/game/physics/physics_14017d6c0.h"
#include "americas/src/sub_story/game/physics/physics_14017d740.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/physics/physics_1401a67d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bfba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_1401f2f50.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/peds/peds_1402396c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1402664e0.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/task/ai_1402b17b0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/animation/animation_14036d750.h"
#include "americas/src/sub_story/game/animation/animation_14036e160.h"
#include "americas/src/sub_story/game/network/network_140375780.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403e3760.h"
#include "americas/src/sub_story/game/physics/physics_1403e3bb0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/stats/stats_14044f7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/task/ai_140554af0.h"
#include "americas/src/sub_story/game/audio/audio_14055ff50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/scene/scene_1405e9ed0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9f40.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/scene/scene_14063a3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/physics/physics_1406529a0.h"
#include "americas/src/sub_story/game/physics/physics_1406544c0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c26a0.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793750.h"
#include "americas/src/sub_story/game/physics/physics_1407e0060.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/control/control_140a1a2b0.h"
#include "americas/src/sub_story/game/scene/scene_140a2c340.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/peds/peds_140a5a2f0.h"
#include "americas/src/sub_story/game/physics/physics_140a5a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140a827b0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/scene/scene_140aecac0.h"
#include "americas/src/sub_story/game/script/script_140aecf80.h"
#include "americas/src/sub_story/game/network/network_140b58c40.h"
#include "americas/src/sub_story/game/peds/peds_140c37720.h"
#include "americas/src/sub_story/game/peds/peds_140c37b70.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/script/script_140c95450.h"
#include "americas/src/sub_story/game/system/system_140ca00e0.h"
#include "americas/src/sub_story/game/physics/physics_140ca83c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/peds/peds_140e43a60.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f458b0.h"
#include "americas/src/sub_story/game/physics/physics_140f45c90.h"
#include "americas/src/sub_story/game/system/system_140f471a0.h"
#include "americas/src/sub_story/game/scene/scene_14102e070.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/physics/physics_141091050.h"
#include "americas/src/sub_story/game/system/system_1410a2c10.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/physics/physics_14124c580.h"
#include "americas/src/sub_story/game/physics/physics_141297be0.h"
#include "americas/src/sub_story/game/scene/scene_1412993b0.h"
#include "americas/src/sub_story/game/physics/physics_1412e2bc0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/physics/physics_141362d70.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/network/network_14149a140.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141648db0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a1ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_141700820.h"
#include "americas/src/sub_story/game/physics/physics_14173ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_141784450.h"
#include "americas/src/sub_story/game/audio/audio_1417a9f80.h"
#include "americas/src/sub_story/game/network/network_1417e1580.h"
#include "americas/src/sub_story/game/network/network_1417ffff0.h"
#include "americas/src/sub_story/game/network/network_141800040.h"
#include "americas/src/sub_story/game/network/network_14184d410.h"
#include "americas/src/sub_story/game/audio/audio_1418d0800.h"
#include "americas/src/sub_story/game/physics/physics_141959520.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/peds/peds_14197bf70.h"
#include "americas/src/sub_story/game/physics/physics_1419b4010.h"
#include "americas/src/sub_story/game/system/system_141a0e5d0.h"
#include "americas/src/sub_story/game/audio/audio_141a44110.h"
#include "americas/src/sub_story/game/streaming/streaming_141a62450.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce9610.h"
#include "americas/src/sub_story/game/audio/audio_141cf0cb0.h"
#include "americas/src/sub_story/game/system/system_141dadc90.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e396a0.h"
#include "americas/src/sub_story/game/script/script_141f96480.h"
#include "americas/src/sub_story/game/system/system_141f96530.h"
#include "americas/src/sub_story/game/scene/scene_141f96920.h"
#include "americas/src/sub_story/game/physics/physics_141f97170.h"
#include "americas/src/sub_story/game/script/script_141f972a0.h"
#include "americas/src/sub_story/game/script/script_141f974a0.h"
#include "americas/src/sub_story/game/physics/physics_141f97620.h"
#include "americas/src/sub_story/game/audio/audio_1420f2a80.h"
#include "americas/src/sub_story/game/physics/physics_142119fb0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/physics/physics_14267f0e0.h"
#include "americas/src/sub_story/game/physics/physics_142680520.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/physics/physics_1447c1b70.h"
#include "americas/src/sub_story/game/physics/physics_1447c1bc0.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/physics/physics_144bac770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/network/network_144da45d0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144daa360.h"
#include "americas/src/sub_story/game/network/network_144dac930.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/system/system_144e33d10.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144e34f50.h"
#include "americas/src/sub_story/game/system/system_144e34fb0.h"
#include "americas/src/sub_story/game/system/system_144e35030.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/physics/physics_144e8ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/system/system_144f527c0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_145034300.h"
#include "americas/src/sub_story/game/physics/physics_1450348a0.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"
#include "americas/src/sub_story/game/physics/physics_145034ac0.h"
#include "americas/src/sub_story/game/physics/physics_1450354d0.h"
#include "americas/src/sub_story/game/physics/physics_145035af0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_14506e3e0.h"
#include "americas/src/sub_story/game/system/system_14507af30.h"
#include "americas/src/sub_story/game/task/ai_1450b75e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14517e960.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14521b7f0.h"
#include "americas/src/sub_story/game/system/system_145239bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14527ab10.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"
#include "americas/src/sub_story/game/frontend/frontend_145318170.h"
#include "americas/src/sub_story/game/physics/physics_1453181e0.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"
#include "americas/src/sub_story/game/physics/physics_14532db20.h"
#include "americas/src/sub_story/game/physics/physics_14532db80.h"
#include "americas/src/sub_story/game/physics/physics_14532dc90.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/physics/physics_1453808b0.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/scene/scene_14542c780.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/physics/physics_145459790.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b4ed0.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/system/system_1454f1380.h"
#include "americas/src/sub_story/game/system/system_145566200.h"
#include "americas/src/sub_story/game/system/system_145566290.h"
#include "americas/src/sub_story/game/physics/physics_1455b1100.h"
#include "americas/src/sub_story/game/peds/peds_1455b1160.h"
#include "americas/src/sub_story/game/peds/peds_1455b1200.h"
#include "americas/src/sub_story/game/peds/peds_1455b13c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_1456aa0e0.h"
#include "americas/src/sub_story/game/scene/scene_1456e0860.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/audio/audio_1458367a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a50380.h"
#include "americas/src/sub_story/game/audio/audio_145a51130.h"
#include "americas/src/sub_story/game/network/network_145ab6ac0.h"
#include "americas/src/sub_story/game/network/network_145abcd00.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc6b50.h"
#include "americas/src/sub_story/game/scene/scene_145bd6fa0.h"
#include "americas/src/sub_story/game/physics/physics_145e51360.h"
#include "americas/src/sub_story/game/stats/stats_145eb84d0.h"
#include "americas/src/sub_story/game/stats/stats_145eb8930.h"
#include "americas/src/sub_story/game/stats/stats_145eb89e0.h"
#include "americas/src/sub_story/game/stats/stats_145eb8a90.h"
#include "americas/src/sub_story/game/physics/physics_145f297a0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"

void sub_142680800(struct s_142680800_0 *a1, struct s_142680800_1 *a2)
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
    struct s_142680800_0 *v1, *v4, *v5, *v73, *v85, *v88, *v89, *v175, *v200, *v224, *v228, *v229, *v231,
        *v233, *v235, *v236, *v326;
    struct s_142680800_34 *v2, *v6, *v86, *v90, *v117, *v172, *v190, *v201, *v234, *v461, *v479;
    uint64_t v3, v29, v30, v31, v34, v35, v36, v38, v40, v41, v75, v76, v78, v79, v83, v84, v91, v99,
        v101, v102, v105, v108, v109, v110, v111, v112, v113, v116, v131, v134, v135, v139, v140, v146,
        v149, v151, v152, v154, v157, v160, v163, v167, v186, v212, v225, v226, v227, v232, v237, v321,
        v324, v325, v327, v328, v405, v411, v412, v413, v417, v421, v426, v427, v432, v433, v434, v441,
        v453, v456, v459, v460, v462, v464, v465, v469, v477, v481, v482, v484, v485, v498, v500, v504,
        v506, v507, v509, v513, v515, v517, v520, v521;
    struct s_142680800_39 *v7;
    uint32_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v32, v33, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v82, v138, v150, v153,
        v159, v174, v176, v194, v206, v207, v209, v319, v440, v472, v510, v514;
    struct s_142680800_44 *v37;
    bool v39, v93, v98, v122, v182;
    uint16_t v72, v77, v81, v130, v136, v137, v155, v156, v158, v162, v173, v204, v320, v415, v452, v455,
        v463, v467, v471, v473, v475, v492, v494, v496, v502, v512;
    struct s_142680800_50 *v74;
    struct s_142680800_51 *v80;
    struct s_142680800_38 *v87;
    int32_t v92;
    uint8_t v94, v95, v100, v103, v104, v106, v107, v123, v129, v133, v145, v169, v170, v177, v178, v185,
        v187, v188, v193, v211, v457, v458, v470, v474, v489, v511, v519;
    struct s_14017dc60_0 *v96, *v132, *v219, *v406;
    struct s_142680800_49 *v97, *v407, *v408, *v409, *v414, *v443, *v444, *v447, *v448;
    struct s_142680800_52 *v114;
    void *v115, *v125, *v126, *v141, *v147, *v166, *v168, *v179, *v213, *v323, *v410, *v416, *v442, *v449,
        *v450, *v451, *v466, *v468, *v480, *v486, *v497, *v501, *v508;
    struct s_142680800_36 *v118, *v127, *v203;
    struct s_142680800_53 *v119, *v161, *v164, *v476, *v478, *v518;
    struct s_142680800_37 *v120;
    struct s_142680800_54 *v121;
    struct s_140328540_0 *v124;
    uint16_t v128, v144, v165, v184, v189;
    uint128_t v142, v143, v148, v171, v181, v183, v191, v192, v195, v196, v197, v202, v205, v208, v210,
        v214, v215, v216, v217, v218, v220, v221, v222, v223, v239, v240, v241, v242, v243, v244, v245,
        v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261,
        v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277,
        v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293,
        v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309,
        v310, v311, v312, v313, v314, v315, v316, v317, v318, v329, v330, v331, v332, v333, v334, v335,
        v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351,
        v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367,
        v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383,
        v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v399,
        v400, v401, v402, v403, v404, v420, v422, v423, v424, v425, v430;
    float v180, v445, v446;
    struct s_142680800_58 *v198;
    struct s_142680800_59 *v199;
    struct s_141f96530_1 *v230;
    struct s_142680800_61 *v238;
    struct s_142680800_65 *v322;
    v256_t v418, v419, v428, v429, v431, v435, v436, v437, v438, v439;
    struct s_142680800_70 *v454;
    struct s_142680800_78 *v483, *v499;
    struct s_142680800_41 *v487, *v505, *v516;
    struct s_142680800_86 *v488;
    struct s_142680800_87 *v490;
    struct s_142680800_88 *v491;
    struct s_142680800_89 *v493;
    struct s_142680800_91 *v495;
    struct s_142680800_81 *v503;
    uint8_t local_308[12];
    uint8_t local_2f8[12];
    uint128_t local_2e8;
    uint8_t local_2d8[24];
    uint8_t local_2c0[24];
    uint128_t local_2a8;
    uint8_t local_298[16];
    uint8_t local_288[48];
    uint8_t local_258[192];
    uint8_t local_198[176];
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
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_142680800_0 *)a1->f0x4a0_64;
    *(ptr_u *)&local_198[152] = a2;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_142680800_0 *)a1->f0x468_64;
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v2 = (struct s_142680800_34 *)a1->f0x100_64;
            if (__builtin_expect(!!((v2->f0x1bb_8 & 8) != 0), 0)) {
                v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x1a8_64 + 24) + 24) + 108);
                goto L_b14;
            }
            if (__builtin_expect(!!(v2->f0x1a0_64 != 0), 1)) {
                v3 = *(uint32_u *)(v2->f0x178_64 + 468);
                goto L_b14;
            }
            v1 = (struct s_142680800_0 *)a2->f0x1090_64;
            if (v1 == NULL) {
                v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x1a8_64 + 24) + 24) + 108);
                goto L_b14;
            }
            if (v2->f0x155_8 != 3) {
                v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x1a8_64 + 24) + 24) + 108);
                goto L_b14;
            }
        }
    }
    for (;;) {
        v4 = (struct s_142680800_0 *)v1->f0x4a0_64;
        if (v4 != NULL) {
            v1 = v4;
            continue;
        }
        v5 = (struct s_142680800_0 *)v1->f0x468_64;
        if (v5 == NULL) break;
        v1 = v5;
    }
    v6 = (struct s_142680800_34 *)v1->f0x100_64;
    if ((v6->f0x1bb_8 & 8) != 0) {
        v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v6->f0x1a8_64 + 24) + 24) + 108);
    } else if (v6->f0x1a0_64 != 0) {
        v3 = *(uint32_u *)(v6->f0x178_64 + 468);
    } else {
        v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v6->f0x1a8_64 + 24) + 24) + 108);
    }
L_b14:
    v7 = ((struct s_14095ed30_1 *)(*(ptr_u *)&local_198[152]));
    v8 = v7->f0xc_32;
    v9 = v7->f0x0_32;
    v10 = v7->f0x4_32;
    v11 = v7->f0x8_32;
    *(uint32_u *)&local_288[16] = v7->f0x30_32;
    v12 = v7->f0x34_32;
    *(uint32_u *)&local_198[168] = v8;
    v13 = v7->f0x10_32;
    *(uint32_u *)&local_258[76] = v12;
    v14 = v7->f0x38_32;
    *(uint32_u *)&local_198[144] = v13;
    v15 = v7->f0x14_32;
    *(uint32_u *)&local_258[80] = v14;
    v16 = v7->f0x3c_32;
    *(uint32_u *)&local_198[128] = v15;
    v17 = v7->f0x18_32;
    *(uint32_u *)&local_258[84] = v16;
    v18 = v7->f0x40_32;
    *(uint32_u *)&local_258[176] = v17;
    v19 = v7->f0x1c_32;
    *(uint32_u *)&local_258[88] = v18;
    v20 = v7->f0x44_32;
    *(uint32_u *)&local_198[164] = v19;
    v21 = v7->f0x20_32;
    *(uint32_u *)&local_258[148] = v20;
    v22 = v7->f0x48_32;
    *(uint32_u *)&local_198[120] = v21;
    v23 = v7->f0x24_32;
    *(uint32_u *)&local_258[144] = v22;
    v24 = v7->f0x4c_32;
    *(uint32_u *)&local_258[152] = v23;
    v25 = v7->f0x28_32;
    *(uint32_u *)&local_258[140] = v24;
    v26 = v7->f0x50_32;
    *(uint32_u *)&local_258[160] = v25;
    v27 = v7->f0x2c_32;
    *(uint32_u *)&local_258[136] = v26;
    v28 = v7->f0x54_32;
    *(uint32_u *)&local_258[168] = v27;
    v29 = (int64_t)((int32_t)(v3 - 1) >> 5) << 2;
    v30 = v29 + 4;
    *(uint32_u *)&local_258[132] = v28;
    v31 = (v29 + 19) & 0xfffffffffffffff0;
    *(uint32_u *)&local_258[128] = v7->f0x58_32;
    *(uint32_u *)&local_258[124] = v7->f0x5c_32;
    *(uint32_u *)&local_258[120] = v7->f0x60_32;
    *(uint32_u *)&local_258[116] = v7->f0x64_32;
    *(uint32_u *)&local_258[112] = v7->f0x68_32;
    *(uint32_u *)&local_258[108] = v7->f0x6c_32;
    *(uint32_u *)&local_258[104] = v7->f0x70_32;
    *(uint32_u *)&local_258[100] = v7->f0x74_32;
    v32 = v7->f0x78_32;
    v33 = v7->f0x7c_32;
    *(uint32_u *)&local_258[96] = v32;
    *(uint32_u *)&local_258[92] = v33;
    ((void (*)(FD_ANYARGS))__chkstk)((uint8_t)v33, (uint8_t)v32);
    v34 = (uint64_t)local_308 - v31;
    memset(((void *)(v34)), 0, v30);
    *(uint64_u *)&local_198[64] = 0;
    *(uint64_u *)local_308 = v34;
    *(uint16_u *)&local_308[10] = v3;
    *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_198 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_198[72] = 0xffffffffffffffff;
    *(ptr_u *)&local_198[80] = local_308;
    *(uint32_u *)&local_198[88] = v3;
    *(uint16_u *)&local_308[8] = (uint16_t)((v3 + 31) >> 5);
    *(uint32_u *)&local_198[92] = 0xffffffff;
    *(uint32_u *)&local_198[96] = 0xffffffff;
    *(uint64_u *)&local_198[104] = 0;
    if (__builtin_expect(!!(*(uint32_u *)(a1->f0x100_64 + 16) == 0), 0)) {
        v35 = 0;
        v36 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5000) != 0) {
            v36 = 0;
            v35 = 0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5002) != 0) {
                v36 = 0;
                v35 = 0;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994) == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) != 0), 0)) {
                        v36 = 1;
                        v35 = 0;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v35 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0;
                        v36 = 1;
                    }
                } else {
                    v36 = 0;
                    v35 = 0;
                }
            }
        }
    }
    sub_140c37720(((struct s_140c37720_0 *)(local_2d8)), ((struct s_1400716e0_0 *)(&g_14aad4568)), ((uint64_t)(&g_1477aee08)), (uint8_t)v35);
    sub_140c37720(((struct s_140c37720_0 *)(local_2c0)), ((struct s_1400716e0_0 *)(&g_14a95de00)), ((uint64_t)(&g_1477aee40)), (uint8_t)v36);
    v37 = ((struct s_142680800_44 *)(*(ptr_u *)&local_198[152]));
    if ((uint8_t)v35 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
        *(uint16_u *)v38 = *(uint16_u *)v38 + 1;
    }
    v39 = (uint8_t)v36 == 0;
    if (!v39) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994;
        *(uint16_u *)v40 = *(uint16_u *)v40 + 1;
    }
    *(uint64_u *)&local_288[40] = v35;
    if (v9 != -1) {
        v41 = v9;
        v42 = 31;
    } else if (v10 != -1) {
        v41 = v10;
        v42 = 63;
    } else if (v11 != -1) {
        v41 = v11;
        v42 = 95;
    } else {
        v43 = *(uint32_u *)&local_198[168];
        if (v43 != -1) {
            v41 = v43;
            v42 = 127;
        } else {
            v44 = *(uint32_u *)&local_198[144];
            if (v44 != -1) {
                v41 = v44;
                v42 = 159;
            } else {
                v45 = *(uint32_u *)&local_198[128];
                if (v45 != -1) {
                    v41 = v45;
                    v42 = 191;
                } else {
                    v46 = *(uint32_u *)&local_258[176];
                    if (v46 != -1) {
                        v41 = v46;
                        v42 = 223;
                    } else {
                        v47 = *(uint32_u *)&local_198[164];
                        if (v47 != -1) {
                            v41 = v47;
                            v42 = 255;
                        } else {
                            v48 = *(uint32_u *)&local_198[120];
                            if (v48 != -1) {
                                v41 = v48;
                                v42 = 287;
                            } else {
                                v49 = *(uint32_u *)&local_258[152];
                                if (v49 != -1) {
                                    v41 = v49;
                                    v42 = 319;
                                } else {
                                    v50 = *(uint32_u *)&local_258[160];
                                    if (v50 != -1) {
                                        v41 = v50;
                                        v42 = 351;
                                    } else {
                                        v51 = *(uint32_u *)&local_258[168];
                                        if (v51 != -1) {
                                            v41 = v51;
                                            v42 = 383;
                                        } else {
                                            v52 = *(uint32_u *)&local_288[16];
                                            if (v52 != -1) {
                                                v41 = v52;
                                                v42 = 415;
                                            } else {
                                                v53 = *(uint32_u *)&local_258[76];
                                                if (v53 != -1) {
                                                    v41 = v53;
                                                    v42 = 447;
                                                } else {
                                                    v54 = *(uint32_u *)&local_258[80];
                                                    if (v54 != -1) {
                                                        v41 = v54;
                                                        v42 = 479;
                                                    } else {
                                                        v55 = *(uint32_u *)&local_258[84];
                                                        if (v55 != -1) {
                                                            v41 = v55;
                                                            v42 = 511;
                                                        } else {
                                                            v56 = *(uint32_u *)&local_258[88];
                                                            if (v56 != -1) {
                                                                v41 = v56;
                                                                v42 = 543;
                                                            } else {
                                                                v57 = *(uint32_u *)&local_258[148];
                                                                if (v57 != -1) {
                                                                    v41 = v57;
                                                                    v42 = 575;
                                                                } else {
                                                                    v58 = *(uint32_u *)&local_258[144];
                                                                    if (v58 != -1) {
                                                                        v41 = v58;
                                                                        v42 = 607;
                                                                    } else {
                                                                        v59 = *(uint32_u *)&local_258[140];
                                                                        if (v59 != -1) {
                                                                            v41 = v59;
                                                                            v42 = 639;
                                                                        } else {
                                                                            v60 = *(uint32_u *)&local_258[136];
                                                                            if (v60 != -1) {
                                                                                v41 = v60;
                                                                                v42 = 671;
                                                                            } else {
                                                                                v61 = *(uint32_u *)&local_258[132];
                                                                                if (v61 != -1) {
                                                                                    v41 = v61;
                                                                                    v42 = 703;
                                                                                } else {
                                                                                    v62 = *(uint32_u *)&local_258[128];
                                                                                    if (v62 != -1) {
                                                                                        v41 = v62;
                                                                                        v42 = 735;
                                                                                    } else {
                                                                                        v63 = *(uint32_u *)&local_258[124];
                                                                                        if (v63 != -1) {
                                                                                            v41 = v63;
                                                                                            v42 = 767;
                                                                                        } else {
                                                                                            v64 = *(uint32_u *)&local_258[120];
                                                                                            if (v64 != -1) {
                                                                                                v41 = v64;
                                                                                                v42 = 799;
                                                                                            } else {
                                                                                                v65 = *(uint32_u *)&local_258[116];
                                                                                                if (v65 != -1) {
                                                                                                    v41 = v65;
                                                                                                    v42 = 831;
                                                                                                } else {
                                                                                                    v66 = *(uint32_u *)&local_258[112];
                                                                                                    if (v66 != -1) {
                                                                                                        v41 = v66;
                                                                                                        v42 = 863;
                                                                                                    } else {
                                                                                                        v67 = *(uint32_u *)&local_258[108];
                                                                                                        if (v67 != -1) {
                                                                                                            v41 = v67;
                                                                                                            v42 = 895;
                                                                                                        } else {
                                                                                                            v68 = *(uint32_u *)&local_258[104];
                                                                                                            if (v68 != -1) {
                                                                                                                v41 = v68;
                                                                                                                v42 = 927;
                                                                                                            } else {
                                                                                                                v69 = *(uint32_u *)&local_258[100];
                                                                                                                if (v69 != -1) {
                                                                                                                    v41 = v69;
                                                                                                                    v42 = 959;
                                                                                                                } else {
                                                                                                                    v70 = *(uint32_u *)&local_258[96];
                                                                                                                    if (v70 != -1) {
                                                                                                                        v41 = v70;
                                                                                                                        v42 = 991;
                                                                                                                    } else {
                                                                                                                        v71 = *(uint32_u *)&local_258[92];
                                                                                                                        if (v71 == -1) {
                                                                                                                            v72 = 0xffff;
                                                                                                                            goto L_b67;
                                                                                                                        }
                                                                                                                        v41 = v71;
                                                                                                                        v42 = 1023;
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
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v72 = v42 - clz32(~(uint32_t)v41 & (uint32_t)(v41 + 1));
L_b67:
    a1->f0x514_16 = v72;
    sub_142683610(((struct s_14002cd70_0 *)(a1->f0x100_64)), a1->f0x4a0_64, ((struct s_142683610_2 *)(local_198)), v37);
    if (*(uint8_t *)&local_198[64] != 1 || *(uint16_u *)&local_198[76] != 0) {
        sub_14532d530();
        v73 = (struct s_142680800_0 *)v37->f0x1090_64;
        sub_140a827b0(((struct s_14002cd70_0 *)(a1->f0x100_64)), ((struct class_14667b360 *)(a1->f0x108_64)), ((struct s_140a827b0_2 *)(local_198)), v73);
        sub_14532c950(a1, ((uint64_t)(local_198)), v73);
        v74 = (struct s_142680800_50 *)a1->f0x190_64;
        if (v74 == NULL) {
            v75 = 0;
            v76 = 0;
        } else {
            v77 = v74->f0x12_16;
            v78 = (uint32_t)(((uint64_t)v77 << 3) + 15) & 0xfffffff0;
            __chkstk();
            v75 = v34 - v78;
            if (v77 == 0) {
                v34 = v75;
                v76 = 0;
            } else {
                v79 = 0;
                do {
                    if ((*(uint32_u *)(*(uint64_u *)(a1->f0x190_64 + 8) + ((uint64_t)((uint32_t)v79 >> 5) << 2)) >> ((uint32_t)v79 & 0x1f)) & 1) {
                        if (v79 >= a1->f0x178_16) {
                            v80 = NULL;
                            goto continue_b87;
                        }
                        v81 = *(uint16_u *)(a1->f0x170_64 + (v79 << 1));
                        if (v81 != 0xffff) {
                            v80 = ((struct s_140036d30_32 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x108_64 + 112) + ((uint64_t)v81 << 3))));
                            if (v80 != NULL) {
                                v82 = atomic_add32((uint64_t)&v80->f0x3c_32, 1);
                                goto continue_b87;
                            }
                        }
                    }
                    v80 = NULL;
                continue_b87:
                    *(ptr_u *)(v75 + (v79 << 3)) = v80;
                    v79 = v79 + 1;
                } while (v77 != v79);
                v76 = v77;
                v34 = v75;
            }
        }
        *(uint64_u *)&local_258[152] = v36;
        *(uint64_u *)&local_258[160] = v75;
        *(uint64_u *)&local_258[168] = v76;
        *(ptr_u *)&local_198[8] = local_298;
        *(ptr_u *)&local_198[16] = local_288;
        *(uint128_t *)local_298 = 0;
        *(uint128_t *)local_288 = 0;
        v83 = *(uint16_u *)&local_198[78];
        v84 = ((uint32_t)(v83 * 6 + 15) & 0xfffffff0) + ((uint64_t)((int64_t)*(int16_u *)&local_198[76] * 24 + 15) & 0xfffffffffffffff0) + (((((*(int16_u *)&local_198[72] + (uint64_t)*(uint16_u *)&local_198[74]) << 1) + 15) & 0xfffffffffffffff0) + *(uint64_u *)&local_198[24]);
        *(uint64_u *)&local_198[24] = v84;
        v85 = (struct s_142680800_0 *)a1->f0x4a0_64;
        if (__builtin_expect(!!(v85 == NULL), 0)) {
            v85 = (struct s_142680800_0 *)a1->f0x468_64;
            if (__builtin_expect(!!(v85 == NULL), 1)) {
                v86 = (struct s_142680800_34 *)a1->f0x100_64;
                if (__builtin_expect(!!((v86->f0x1bb_8 & 8) != 0), 0)) {
                    v87 = ((struct s_14002cb00_35 *)(*(ptr_u *)(*(uint64_u *)(v86->f0x1a8_64 + 24) + 24)));
                    goto L_b103;
                }
                if (v86->f0x1a0_64 != 0) {
                    v87 = (struct s_142680800_38 *)sub_144f64c10(((void *)(v86->f0x178_64)), 0);
                    goto L_b103;
                }
                v85 = (struct s_142680800_0 *)v37->f0x1090_64;
                if (v85 == NULL) {
                    v87 = ((struct s_14002cb00_35 *)(*(ptr_u *)(*(uint64_u *)(v86->f0x1a8_64 + 24) + 24)));
                    goto L_b103;
                }
                if (v86->f0x155_8 != 3) {
                    v87 = ((struct s_14002cb00_35 *)(*(ptr_u *)(*(uint64_u *)(v86->f0x1a8_64 + 24) + 24)));
                    goto L_b103;
                }
            }
        }
        for (;;) {
            v88 = (struct s_142680800_0 *)v85->f0x4a0_64;
            if (v88 != NULL) {
                v85 = v88;
                continue;
            }
            v89 = (struct s_142680800_0 *)v85->f0x468_64;
            if (v89 == NULL) break;
            v85 = v89;
        }
        v90 = (struct s_142680800_34 *)v85->f0x100_64;
        if ((v90->f0x1bb_8 & 8) != 0) {
            v87 = ((struct s_14002cb00_35 *)(*(ptr_u *)(*(uint64_u *)(v90->f0x1a8_64 + 24) + 24)));
        } else if (v90->f0x1a0_64 != 0) {
            v87 = (struct s_142680800_38 *)sub_144f64c10(((void *)(v90->f0x178_64)), 0);
        } else {
            v87 = ((struct s_14002cb00_35 *)(*(ptr_u *)(*(uint64_u *)(v90->f0x1a8_64 + 24) + 24)));
        }
    L_b103:
        v91 = a1->f0xf0_64;
        v92 = *(uint32_u *)&local_198[88];
        v93 = v91 == 0;
        v94 = (v92 <= v87->f0x6c_16) | v93;
        v95 = a1->f0x51b_8;
        if ((v95 & 0x20) == 0 || v94 != 0) {
            *(uint64_u *)&local_198[32] = *(uint64_u *)&local_198[32] + ((uint64_t)((int64_t)v92 * 6 + 15) & 0xfffffffffffffff0);
        }
        v96 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_198[40]));
        if ((((v95 & 0x40) == 0) | v94) != 0) {
            v96 = ((struct s_14002eb40_35 *)(((char *)((void *)v96)) + ((uint64_t)((int64_t)*(int32_u *)&local_198[92] * 10 + 15) & 0xfffffffffffffff0)));
            *(ptr_u *)&local_198[40] = v96;
        }
        v97 = (struct s_142680800_49 *)a1->f0x108_64;
        v98 = v97 == NULL;
        if (v98) {
            v99 = 0;
        } else {
            v99 = v97->f0x98_16;
        }
        v100 = *(uint8_t *)&local_198[64];
        v101 = v84 + *(uint64_u *)&local_198[32];
        v102 = v100 != 0 ? v99 : v83;
        v103 = (v99 >= v83) | v93;
        v104 = a1->f0x51c_8;
        if (__builtin_expect(!!((((v104 & 2) == 0) & v103) != 1), 1)) {
            if (v100 == 0) {
                v105 = *(uint64_u *)&local_198[48];
            } else {
                v105 = *(uint64_u *)&local_198[48];
                if ((v104 & 1) == 0) {
                    v105 = v105 + 176;
                    *(uint64_u *)&local_198[48] = v105;
                    if ((v98 | v103) == 0) {
                        v106 = v97->f0x9c_8;
                        if (((v97->f0x88_64 != 0) & v106) == 1) {
                            *(uint8_t *)&local_198[68] = 1;
                        }
                        if ((v106 & 2) != 0) {
                            *(uint8_t *)&local_198[69] = 1;
                        }
                    }
                }
            }
        } else {
            v107 = *(uint8_t *)&local_198[70];
            if ((v98 | v107) != 0) {
                v108 = (v75 & 0xffffffffffffff00) | v107;
            } else {
                v108 = (v75 & 0xffffffffffffff00) | (uint8_t)(v97->f0xa0_64 != 0);
            }
            v109 = *(int32_u *)&local_198[96];
            *(uint8_t *)(v34 - 16) = 0;
            v105 = sub_1406529a0(v102, v109, v108, 0, __unset(stack_28)) + 176;
            *(uint64_u *)&local_198[48] = v105;
        }
        if (*(uint8_t *)&local_198[68] == 1) {
            v110 = sub_140652a20(v83 > v102 ? v83 : v102);
            *(uint64_u *)&local_198[56] = *(uint64_u *)&local_198[56] + v110;
        }
        v111 = v101 + (uint64_t)v96;
        if (*(uint8_t *)&local_198[69] != 1) {
            v112 = *(uint64_u *)&local_198[56];
        } else {
            v113 = sub_140652b70(v83 > v102 ? v83 : v102);
            v112 = v113 + *(uint64_u *)&local_198[56];
            *(uint64_u *)&local_198[56] = v112;
        }
        v114 = ((struct s_142680800_52 *)(*(ptr_u *)&local_198[152]));
        v115 = (void *)(v111 + v105);
        if (v112 == 0) {
            if (v91 != 0) {
                v116 = a1->f0xf8_64;
                goto L_b137;
            }
        } else {
            if (!v93) {
                if (a1->f0xf8_64 == 0) {
                    *(uint8_t *)&local_198[71] = 0;
                    v116 = sub_144d9c140(16, v112);
                    a1->f0xf8_64 = v116;
                    v91 = a1->f0xf0_64;
                    goto L_b137;
                }
                *(uint64_u *)&local_198[56] = 0;
                v116 = a1->f0xf8_64;
                goto L_b137;
            }
            *(uint8_t *)&local_198[71] = 1;
            v115 = ((char *)(v115)) + v112;
        }
        v91 = sub_144d9c140(16, ((uint64_t)(v115)));
        a1->f0xf0_64 = v91;
        v116 = a1->f0xf8_64;
    L_b137:
        *(uint64_u *)local_298 = v91;
        *(uint64_u *)local_288 = v116;
        sub_1426837c0(a1, ((struct s_1426837c0_1 *)(local_198)));
        sub_1426839b0(a1, ((struct s_1426839b0_1 *)(local_198)));
        sub_14532cec0(a1, ((struct s_14532d650_1 *)(local_198)), ((struct s_140007c20_0 *)(v114->f0x1090_64)), 0);
        sub_140793750(a1, ((struct s_140793750_1 *)(local_198)));
        v117 = (struct s_142680800_34 *)a1->f0x100_64;
        if (v114->f0x1098_8 == 1) {
            v118 = (struct s_142680800_36 *)v117->f0x1a8_64;
            v119 = (struct s_142680800_53 *)v114->f0x1090_64;
            if (v118->f0xd8_16 != 0xffff) {
                v120 = (struct s_142680800_37 *)v118->f0x18_64;
                if (__builtin_expect(!!(v120 != NULL && a1->f0x110_64 == 0), 1)) {
                    v121 = (struct s_142680800_54 *)v117->f0x1a0_64;
                    v122 = *(uint16_u *)(v120->f0x18_64 + 108) != 0;
                    if (v121 == NULL) {
                        v123 = v122;
                        sub_1403283c0(v117, v119);
                        v117 = (struct s_142680800_34 *)a1->f0x100_64;
                        v121 = (struct s_142680800_54 *)v117->f0x1a0_64;
                        goto L_b147;
                    }
                    if (v122) {
                        v123 = 1;
                        goto L_b147;
                    }
                    goto L_b150;
                }
            }
            if (v117->f0x1a0_64 != 0) goto L_b150;
            v123 = 0;
            sub_1403283c0(v117, v119);
            v117 = (struct s_142680800_34 *)a1->f0x100_64;
            v121 = (struct s_142680800_54 *)v117->f0x1a0_64;
        L_b147:
            if (v123 != 0 && v121 != NULL) {
                v124 = (struct s_140328540_0 *)sub_144f97130(480);
                sub_140328550(v124);
                a1->f0x110_64 = (uint64_t)v124;
                v125 = ((char *)((void *)v117)) + 80;
                v126 = ((char *)((void *)v121)) + 24;
                sub_140328540(v124, v121->f0x14_32, v126, v125);
                v117 = (struct s_142680800_34 *)a1->f0x100_64;
            }
        }
    L_b150:
        a1->f0x518_8 = a1->f0x518_8 & 1;
        a1->f0x519_8 = 0;
        a1->f0x51a_8 = a1->f0x51a_8 & 0xfe;
        a1->f0x51c_8 = a1->f0x51c_8 | 0x80;
        v127 = (struct s_142680800_36 *)v117->f0x1a8_64;
        v128 = v127->f0x34_16;
        *(ptr_u *)&local_198[144] = v127;
        if (v128 >= 1) {
            v129 = *(uint8_t *)&local_198[64];
            v130 = *(uint16_u *)&local_198[76];
            v131 = *(uint64_u *)local_198;
            *(uint64_u *)&local_198[128] = v128;
            *(uint64_u *)&local_198[120] = v131;
            *(uint8_t *)&local_198[164] = v129 << 1;
            *(uint16_u *)&local_258[176] = v130;
            v132 = NULL;
            v133 = __clobbered_r9;
            v134 = v128;
            do {
                if (__builtin_expect(!!((*(uint32_u *)(((char *)((void *)v114)) + ((uint64_t)((uint32_t)(uint64_t)v132 >> 5) << 2)) >> ((uint32_t)(uint64_t)v132 & 0x1f)) & 1), 1)) {
                    *(uint16_u *)(a1->f0x180_64 + ((uint64_t)v132 << 1)) = 0xffff;
                    v135 = *(uint64_u *)(*(uint64_u *)(a1->f0x100_64 + 424) + 32) + (uint64_t)v132 * 112;
                    v136 = *(uint16_u *)(v135 + 26);
                    v137 = *(uint16_u *)(v135 + 32);
                    if (v136 < v137) {
                        v138 = v137 + ~(uint32_t)v136;
                        memset(((void *)(((uint64_t)v136 << 1) + a1->f0x170_64)), ((uint64_t)v138 & 0xffffffffffffff00) | 255, ((uint64_t)(uint16_t)v138 << 1) + 2);
                        v133 = __clobbered_r9;
                    }
                } else {
                    v139 = (uint64_t)v132 * 112;
                    v140 = *(uint64_u *)(*(uint64_u *)&local_198[144] + 32) + v139;
                    v141 = (void *)(v140 + 40);
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)v141,   &v142);
                    if ((f32_lessgreater(as_f32((uint32_t)v142), 0.0f) | f32_unordered(as_f32((uint32_t)v142), 0.0f)) == 0) {
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v140 + 44),   &v143);
                        if (as_f32((uint32_t)v143) > 0.0f) {
                            v144 = *(uint16_u *)(v140 + 22);
                            if (v144 != -1 && !((*(uint32_u *)(((char *)((void *)v114)) + ((uint64_t)((uint32_t)v144 >> 5) << 2)) >> ((uint32_t)(uint16_t)v144 & 0x1f)) & 1)) {
                                v145 = a1->f0x519_8;
                                a1->f0x519_8 = v145 | 1;
                                if (*(int8_t *)(v140 + 3) >= 0) {
                                    a1->f0x519_8 = v145 | 3;
                                }
                            }
                        }
                    }
                    v146 = *(uint64_u *)v140;
                    if ((v146 >> 28) & 1) {
                        a1->f0x519_8 = a1->f0x519_8 | 4;
                        v146 = *(uint64_u *)v140;
                    }
                    if ((v146 >> 29) & 1) {
                        a1->f0x519_8 = a1->f0x519_8 | 8;
                        v146 = *(uint64_u *)v140;
                    }
                    if ((v146 >> 33) & 1) {
                        a1->f0x519_8 = a1->f0x519_8 | 0x10;
                        v146 = *(uint64_u *)v140;
                    }
                    if ((v146 >> 34) & 1) {
                        a1->f0x519_8 = a1->f0x519_8 | 0x20;
                        v146 = *(uint64_u *)v140;
                    }
                    if ((v146 >> 30) & 1 && (*(uint8_t *)(a1->f0x100_64 + 444) & 8) == 0) {
                        a1->f0x519_8 = a1->f0x519_8 | 0x40;
                    }
                    v147 = (void *)(v140 + 46);
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)v147,   &v148);
                    if (as_f32((uint32_t)v148) > 0.0f) {
                        a1->f0x519_8 = a1->f0x519_8 | 0x80;
                    }
                    v149 = *(uint64_u *)v140;
                    if (((uint8_t)v149 & 8) != 0) {
                        a1->f0x51a_8 = a1->f0x51a_8 | 1;
                        v149 = *(uint64_u *)v140;
                    }
                    if (!((v149 >> 32) & 1)) {
                        a1->f0x51c_8 = a1->f0x51c_8 & 0x7f;
                    }
                    v150 = a1->f0x154_32;
                    a1->f0x154_32 = v150 + 1;
                    v151 = (uint64_t)v150 * 24 + a1->f0x158_64;
                    v152 = (uint64_t)v132 << 1;
                    *(uint16_u *)(a1->f0x180_64 + v152) = v150;
                    v153 = v114->f0x84_32;
                    *(uint16_u *)&local_198[168] = a1->f0x164_16;
                    if (v153 == 0) {
                        v133 = 0;
                    } else {
                        v133 = 0.0f > *(float_u *)(((char *)((void *)v114)) + ((uint64_t)v132 << 2) + 136);
                    }
                    v154 = *(uint64_u *)(*(uint64_u *)(a1->f0x100_64 + 424) + 32) + v139;
                    v155 = *(uint16_u *)(v154 + 26);
                    v156 = *(uint16_u *)(v154 + 32);
                    if (v155 < v156) {
                        v157 = v155;
                        do {
                            if ((v157 < *(uint16_u *)(v140 + 28) ? 0 : 2 - (uint32_t)(v157 < *(uint16_u *)(v140 + 30))) != v133) {
                                v158 = 0xffff;
                                goto continue_b190;
                            }
                            v159 = a1->f0x164_32;
                            a1->f0x164_32 = v159 + 1;
                            v160 = (uint64_t)v159 * 6 + a1->f0x168_64;
                            v161 = (struct s_142680800_53 *)v114->f0x1090_64;
                            if (v161 != NULL && v157 < v161->f0x178_16) {
                                v162 = *(uint16_u *)(v161->f0x170_64 + (v157 << 1));
                                if (v162 != 0xffff) {
                                    v163 = v161->f0x168_64 + (uint64_t)v162 * 6;
                                    *(uint16_u *)(v160 + 4) = *(uint16_u *)(v163 + 4);
                                    v114 = ((struct s_142680800_52 *)(*(ptr_u *)&local_198[152]));
                                    *(uint32_u *)v160 = *(uint32_u *)v163;
                                    *(uint16_u *)(v160 + 2) = v150;
                                    v158 = v159;
                                    goto continue_b190;
                                }
                            }
                            *(uint16_u *)v160 = v157;
                            *(uint8_t *)(v160 + 4) = 0;
                            *(uint16_u *)(v160 + 2) = v150;
                            v158 = v159;
                        continue_b190:
                            *(uint16_u *)(a1->f0x170_64 + (v157 << 1)) = v158;
                            v157 = v157 + 1;
                        } while (v156 != v157);
                        v133 = v133;
                    }
                    v164 = (struct s_142680800_53 *)v114->f0x1090_64;
                    if (v164 != NULL) {
                        v165 = *(uint16_u *)(v164->f0x180_64 + v152);
                        if (v165 != -1) {
                            v166 = (void *)v164->f0x158_64;
                            v167 = (uint32_t)v165;
                            v168 = ((char *)(v166)) + v167 * 24;
                            *(uint64_u *)(v151 + 16) = *(uint64_u *)(((char *)(v168)) + 16);
                            *(uint128_u *)v151 = *(uint128_u *)v168;
                            v169 = *(uint8_t *)(v151 + 21) & 0xfd;
                            v170 = ((int8_t)(*(uint8_t *)(((char *)(v168)) + 21) << 6) >> 7) & *(uint8_t *)&local_198[164];
                            goto L_b202;
                        }
                    }
                    *(uint16_u *)(v151 + 8) = (uint16_t)(uint64_t)v132;
                    __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v140 + 50),   &v171);
                    *(uint64_u *)v151 = v171;
                    v172 = (struct s_142680800_34 *)a1->f0x100_64;
                    if (__builtin_expect(!!(v172->f0x155_8 != 3), 0)) {
                        v173 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_198[120] + 32) + v139 + 16);
                    } else {
                        v174 = *(uint32_u *)(*(uint64_u *)(v172->f0x1a8_64 + 32) + v139 + 8);
                        *(uint32_u *)local_258 = 0;
                        if (v172->f0x1a0_64 == 0) {
                            v175 = (struct s_142680800_0 *)a1->f0x468_64;
                            if (v175 == NULL) {
                                v175 = (struct s_142680800_0 *)a1->f0x4a0_64;
                            }
                            v172 = (struct s_142680800_34 *)v175->f0x100_64;
                        }
                        sub_14006feb0(((struct class_146699e40 *)(v172->f0x178_64)), v174, local_258);
                        v173 = *(uint32_u *)local_258;
                        v133 = __clobbered_r9;
                    }
                    *(uint16_u *)(v151 + 14) = v173;
                    *(uint16_u *)(v151 + 16) = *(uint16_u *)(v140 + 18);
                    v176 = *(uint32_u *)v140 & 0x8200;
                    v177 = *(uint8_t *)(v151 + 21);
                    *(uint8_t *)(v151 + 20) = 3;
                    v169 = v177 & 0xfc;
                    v170 = v176 == 0x8000;
                L_b202:
                    v178 = v169 | v170;
                    v179 = (void *)(v151 + 21);
                    *(uint8_t *)v179 = v178;
                    if (*(uint16_u *)(v140 + 28) == *(uint16_u *)(v140 + 26)) {
                        v180 = -1.0f;
                    } else if (v114->f0x84_32 == 0) {
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v140 + 50),   &v181);
                        v180 = as_f32((uint32_t)v181);
                    } else {
                        v180 = *(float_u *)(((char *)((void *)v114)) + ((uint64_t)v132 << 2) + 136);
                        v182 = f32_unordered(v180, 3.4028235e38f);
                        if (!f32_lessgreater(v180, 3.4028235e38f) && !v182) {
                            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v140 + 50),   &v183);
                            v180 = as_f32((uint32_t)v183);
                        }
                    }
                    *(float_u *)v151 = v180;
                    v184 = *(uint16_u *)(v140 + 22);
                    if (v184 == -1) {
                        v185 = 0;
                    } else {
                        v186 = (uint32_t)v184;
                        v185 = *(uint16_u *)(a1->f0x180_64 + (v186 << 1)) == 0xffff;
                    }
                    v187 = v178 & 0xfe;
                    v188 = ((v185 ^ 1) & v178) | v187;
                    *(uint8_t *)v179 = v188;
                    v189 = *(uint16_u *)&local_258[176];
                    *(uint8_t *)v179 = (v114->f0x0_8 & 1) == 0 ? (uint32_t)v188 : ((*(uint32_u *)v140 >> 25) & 1 ? (uint32_t)v187 : (uint32_t)v188);
                    *(uint16_u *)(v151 + 10) = *(uint16_u *)&local_198[168];
                    *(uint16_u *)(v151 + 12) = a1->f0x164_16;
                    *(uint16_u *)(v151 + 18) = 0xffff;
                    if (v189 < 2) {
                        if ((*(uint8_t *)v140 & 2) == 0) {
                            v190 = (struct s_142680800_34 *)a1->f0x100_64;
                            if ((v190->f0x1b8_8 & 1) != 0 && ((v190->f0x1a_8 & 0x20) == 0 || (v190->f0x1c_8 & 8) != 0)) goto L_142681b90;
                        }
                    } else {
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v140 + 66),   &v191);
                        if (as_f32((uint32_t)v191) >= 0.0f) {
                            a1->f0x518_8 = a1->f0x518_8 | 2;
                        }
                    }
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)v141,   &v192);
                    if (as_f32((uint32_t)v192) >= 0.0f) {
                        v193 = a1->f0x518_8;
                        a1->f0x518_8 = v193 | 4;
                        if (*(int8_t *)(v140 + 3) >= 0) {
                            a1->f0x518_8 = v193 | 0xc;
                        }
                    }
                L_142681b90:
                    v194 = *(uint64_u *)v140;
                    if ((int16_t)v194 > -1 || (*(uint8_t *)v179 & 1) != 0) {
                        v134 = *(uint64_u *)&local_198[128];
                    } else {
                        v134 = *(uint64_u *)&local_198[128];
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v140 + 64),   &v195);
                        if (as_f32((uint32_t)v195) >= 0.0f) {
                            a1->f0x518_8 = a1->f0x518_8 | 0x10;
                            v194 = *(uint64_u *)v140;
                        }
                    }
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v140 + 50),   &v196);
                    if ((!f32_lessgreater(as_f32((uint32_t)v196), 0.0f) & !f32_unordered(as_f32((uint32_t)v196), 0.0f)) == 0) {
                        if ((v194 & 0x80001) != 0) {
                            a1->f0x518_8 = a1->f0x518_8 | 0x20;
                            v194 = *(uint64_u *)v140;
                        } else {
                            __unknown("unlifted vcvtph2ps",   *(uint16_u *)v147,   &v197);
                            if (as_f32((uint32_t)v197) > 0.0f) {
                                a1->f0x518_8 = a1->f0x518_8 | 0x20;
                                v194 = *(uint64_u *)v140;
                            }
                        }
                    }
                    if ((v194 >> 10) & 1) {
                        a1->f0x518_8 = a1->f0x518_8 | 0x40;
                    }
                }
                v132 = ((struct s_14002eb40_35 *)(((char *)((void *)v132)) + 1));
            } while ((uint64_t)v132 != v134);
            v117 = (struct s_142680800_34 *)a1->f0x100_64;
        }
        v117->f0x170_64 = (uint64_t)a1;
        sub_142683ba0(a1, ((struct s_140040120_33 *)(*(uint64_u *)(*(uint64_u *)local_198 + 80))), v114);
        sub_14532c460(a1, ((struct s_14532c460_1 *)(local_198)), ((void *)(v114->f0x1090_64)));
        v198 = (struct s_142680800_58 *)a1->f0x450_64;
        while (v198 != NULL) {
            sub_14532beb0(v198, 0);
            v198 = (struct s_142680800_58 *)v198->f0x438_64;
        }
        v199 = (struct s_142680800_59 *)a1->f0x488_64;
        while (v199 != NULL) {
            sub_14532beb0(v199, 0);
            v199 = (struct s_142680800_59 *)v199->f0x478_64;
        }
        if (*(int16_u *)&local_198[76] >= 1) {
            if (*(uint8_t *)&local_198[65] != 1) {
                sub_141f96480(a1);
            } else {
                a1->f0x51a_8 = a1->f0x51a_8 & 0xfd;
            }
            v200 = (struct s_142680800_0 *)a1->f0x468_64;
            sub_14532dc90(((struct s_140007c20_0 *)(v200 == NULL ? (uint64_t)a1 : (uint64_t)v200)));
            *(uint64_u *)&local_198[168] = v114->f0x1090_64;
            sub_145022920(a1, 1);
            if (*(uint8_t *)&local_198[65] == 0) {
                v201 = (struct s_142680800_34 *)a1->f0x100_64;
                v202 = *(uint128_t *)(((char *)((void *)v201)) + 96);
                v203 = (struct s_142680800_36 *)v201->f0x1a8_64;
                v204 = v203->f0x36_16;
                v205 = v_shuffle32x4(v202, *(uint128_u *)(((char *)((void *)v201)) + 112), 3, 0, 7, 4);
                if (v204 == 0) {
                    v206 = 0;
                } else {
                    v206 = 0;
                    for (;;) {
                        if (((uint16_t (*)(FD_ANYARGS))VCALL(v201, 129))(v201, v206)   != 0xffff) break;
                        v207 = v206 + 1;
                        if (v204 == (uint16_t)v207) goto L_b302;
                        v206 = v207;
                    }
                }
                if ((uint16_t)v206 < v204) {
                    v208 = v_eq32x4(xmm13, xmm13);
                    *(ptr_u *)&local_198[144] = v203;
                    v209 = movemask32x4(v_fcmp_oeq32x4(v_fadd32x4(v_shuffle32x4(v202, v205, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v210 = v_fadd32x4(v_shuffle32x4(v202, v202, 3, 3, 7, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(uint32_u *)&local_198[120] = ((uint64_t)v209 & 0xffffffffffffff00) | ((uint8_t)v209 & 7);
                    v211 = *(uint8_t *)&local_198[64];
                    *(uint128_t *)&local_288[16] = v210;
                    *(uint8_t *)&local_198[164] = v211;
                    *(uint64_u *)&local_258[176] = 0x8000000080000000;
                    *(uint64_u *)&local_258[184] = 0x8000000080000000;
                    for (;;) {
                        v212 = (uint16_t)v206;
                        v213 = (void *)(((uint32_t)(v212 * 5) << 4) + v203->f0x28_64);
                        if (*(uint64_u *)&local_198[168] == 0) {
                            if (a1->f0x4a0_64 == 0) {
                                sub_144fcb040(((struct s_144fcb040_0 *)(v213)), local_258, v203);
                                v214 = *(uint128_t *)local_258;
                                v215 = *(uint128_t *)&local_258[16];
                                v216 = *(uint128_t *)&local_258[32];
                                v217 = v_fmul32x4(*(uint128_t *)&local_288[16], *(uint128_u *)&local_258[48]);
                                v218 = *(uint128_u *)(((char *)(v213)) + 56);
                                v219 = ((struct s_14002eb40_35 *)(*(ptr_u *)(((char *)(v213)) + 48)));
                                v220 = v214;
                                v221 = v215;
                                v222 = v216;
                                v223 = v217;
                                goto L_b267;
                            }
                            v224 = (struct s_142680800_0 *)v201->f0x170_64;
                            v225 = v34 - 32;
                            v226 = VCALL(v201, 129)(v201, v206);
                            v227 = (uint64_t)(uint32_t)*(int16_u *)(v224->f0x168_64 + (uint64_t)(uint16_t)v226 * 6 + 2) * 24;
                            v228 = (struct s_142680800_0 *)a1->f0x4a0_64;
                            v229 = v228 == NULL ? a1 : v228;
                            v230 = (struct s_141f96530_1 *)(((uint32_t)((uint64_t)*(uint16_u *)(a1->f0x158_64 + v227 + 18) * 5) << 1) + v229->f0x1d8_64);
                        } else {
                            if (*(uint8_t *)(a1->f0x100_64 + 341) == 3 || *(uint64_u *)(*(uint64_u *)&local_198[168] + 1184) != 0) {
                                v231 = (struct s_142680800_0 *)v201->f0x170_64;
                                v232 = VCALL(v201, 129)(v201, v206);
                                v233 = (struct s_142680800_0 *)a1->f0x4a0_64;
                                v234 = (struct s_142680800_34 *)a1->f0x100_64;
                                v235 = v233 == NULL ? a1 : v233;
                                if (v234->f0x1a0_64 == 0) {
                                    v236 = (struct s_142680800_0 *)a1->f0x468_64;
                                    v234 = ((struct s_14002cd70_0 *)(*(ptr_u *)((v236 != NULL ? (uint64_t)v236 : (uint64_t)v233) + 256)));
                                }
                                v237 = *(uint16_u *)(a1->f0x158_64 + (uint64_t)(uint32_t)*(int16_u *)(v231->f0x168_64 + (uint64_t)(uint16_t)v232 * 6 + 2) * 24 + 18);
                                v238 = (struct s_142680800_61 *)sub_144e35030(((void *)(v234->f0x178_64)), (uint32_t)*(int16_u *)(v235->f0x1d8_64 + v237 * 10 + 6));
                                v239 = *(uint128_t *)v213;
                                v240 = *(uint32_u *)(((char *)(v213)) + 12);
                                v241 = v_shuffle32x4(v240, v240, 0, 0, 0, 0);
                                v242 = v_fadd32x4(v239, v239);
                                v243 = v_shuffle32x4(v239, v239, 1, 2, 4, 7);
                                v244 = v_shuffle32x4(v239, v239, 2, 0, 5, 7);
                                v245 = v_shuffle32x4(v242, v242, 1, 2, 4, 7);
                                v246 = v_shuffle32x4(v242, v242, 2, 0, 5, 7);
                                v247 = v_fmuladd32x4(v244, v242, v_fmul32x4(v245, v241));
                                v248 = v_fmuladd32x4(v_fneg32x4(v241), v246, v_fmul32x4(v243, v242));
                                v249 = v_fmuladd32x4(v_fneg32x4(v246), v244, v_fneg32x4(v_fmuladd32x4(v243, v245, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                v250 = v_shuffle32x4(v247, v248, 0, 5, 2, 3);
                                v251 = v_shuffle32x4(v249, v247, 0, 5, 2, 3);
                                v252 = v_shuffle32x4(v251, v250, 0, 4, 1, 5);
                                v253 = v_shuffle32x4(v248, v249, 0, -1, 5, -1);
                                v254 = v_shuffle32x4(v_shuffle32x4(v248, v249, 2, 6, 3, 7), v_shuffle32x4(v247, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                v255 = v_shuffle32x4(v252, v253, 0, 4, 1, 5);
                                v256 = v_shuffle32x4(v252, v253, 2, 6, 3, 7);
                                v257 = v_fmuladd32x4(v254, v254, v_fmuladd32x4(v256, v256, v_fmul32x4(v255, v255)));
                                v258 = rsqrtps(v257);
                                v259 = v_shuffle32x4(v_fmul32x4(v257, v257), 0, 0, 1, 2, 7);
                                v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
                                v261 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v258, v258), v257), u128(0x3f0000003f000000, 0x3f0000003f000000)), v258, v258);
                                v262 = (uint32_t)v261;
                                v263 = v_fmul32x4(v_shuffle32x4(v262, v262, 0, 0, 0, 0), v_shuffle32x4(v248, v251, 4, 5, 2, 3));
                                v264 = v_fmul32x4(v_shuffle32x4(v261, v261, 1, 1, 5, 5), v_shuffle32x4(v247, v_shuffle32x4(v248, v249, 0, 5, 2, 3), 4, 5, 2, 3));
                                v265 = v_fmul32x4(v_shuffle32x4(v261, v261, 2, 2, 6, 6), v_shuffle32x4(v249, v250, 4, 5, 2, 3));
                                v266 = v_shuffle32x4(v265, v_shuffle32x4(v263, v264, 0, 5, 2, 3), 4, 5, 2, 3);
                                v267 = v_fadd32x4(v_shuffle32x4(v266, v266, 2, 0, 5, 6), v_shuffle32x4(v266, v266, 1, 2, 4, 5));
                                v268 = v_fadd32x4(v267, v_shuffle32x4(v266, v266, 0, 1, 6, 4));
                                v269 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v266, v267), v268, 0, 1, 2, 7));
                                v270 = (uint32_t)v_fcmp_olt32x4(0, v268);
                                v271 = v_shuffle32x4(v_shuffle32x4(v263, v264, 4, 5, 2, 3), v265, 0, 5, 2, 3);
                                v272 = v_shuffle32x4(v271, v271, 1, 2, 4, 4);
                                v273 = rsqrtps(v269);
                                v274 = v_shuffle32x4(v264, v264, 1, 1, 5, 5);
                                v275 = v_shuffle32x4(v265, v265, 2, 2, 6, 6);
                                v276 = v_shuffle32x4(v_shuffle32x4(v264, v265, 4, 5, 2, 3), v263, 2, 0, 5, 4);
                                v277 = (uint32_t)v263;
                                v278 = v_shuffle32x4(v277, v277, 0, 0, 0, 0);
                                v279 = v_fadd32x4(v272, v276);
                                v280 = v_fsub32x4(v276, v272);
                                v281 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v273, v273), v269), u128(0x3f0000003f000000, 0x3f0000003f000000)), v273, v273));
                                v282 = v_shuffle32x4(v279, v280, 4, 1, 2, 3);
                                v283 = v_shuffle32x4(v279, v280, 0, 5, 2, 3);
                                v284 = (uint32_t)v281;
                                v285 = *(uint128_t *)v238;
                                v286 = v_select32x4(v_shuffle32x4(v270, v270, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v281, v281, 3, 3, 7, 7), v_shuffle32x4(v280, v269, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v278, v275) & v_fcmp_olt32x4(v274, v275), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v279, v280, 1, 0, 6, 6), v269, 0, 1, 6, 3), v_shuffle32x4(v281, v281, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v278, v274), v_fmul32x4(v_shuffle32x4(v281, v281, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v283, v283, 1, 2), v269, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v284, v284, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v282, v282, 0, 2, 5, 4), v269, 4, 1, 2, 3)))));
                                v287 = v_fmul32x4(v286, v286);
                                v288 = v_fadd32x4(v_shuffle32x4(v287, v287, 0, 2, 4, 6), v_shuffle32x4(v287, v287, 1, 3, 5, 7));
                                v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
                                v290 = rsqrtps(v289);
                                v291 = v_select32x4(v_fcmp_une32x4(0, v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7))), v_fmul32x4(v286, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v290, v290), v289), u128(0x3f0000003f000000, 0x3f0000003f000000)), v290, v290)), u128(0x3f80000000000000, 0x0));
                                v292 = v_fmul32x4(*(uint128_t *)(((char *)(v213)) + 16), *(uint128_u *)(((char *)((void *)v238)) + 32));
                                v293 = v_shuffle32x4(v285, v285, 1, 2, 4, 7);
                                v294 = v_fneg32x4(v_shuffle32x4(v285, v285, 2, 0, 5, 7));
                                v295 = v_fmuladd32x4(v294, v_shuffle32x4(v292, v292, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v292, v292, 2, 0, 5, 7), v293));
                                v296 = v_fadd32x4(v295, v295);
                                v297 = v238->f0x8_32;
                                v298 = v238->f0xc_32;
                                v299 = v_shuffle32x4(v298, v298, 0, 0, 0, 0);
                                v300 = v238->f0x4_32;
                                v301 = v291 ^ *(uint128_u *)&local_258[176];
                                v302 = v238->f0x0_32;
                                v303 = v_shuffle32x4(v301, v291, 0, 5, 2, 7);
                                v304 = v_shuffle32x4(v301, v291, 4, 1, 2, 7);
                                v305 = v_fmuladd32x4(v_shuffle32x4(v297, v297, 0, 0, 0, 0), v_shuffle32x4(v304, v304, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v300, v300, 0, 0, 0, 0), v_shuffle64x2(v291, v301, 1, 2), v_fmuladd32x4(v_shuffle32x4(v302, v302, 0, 0, 0, 0), v_shuffle32x4(v303, v303, 3, 2, 5, 4), v_fmul32x4(v291, v299))));
                                v306 = v_fmul32x4(v305, v305);
                                v307 = v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7));
                                v308 = v_fadd32x4(v_shuffle32x4(v307, v307, 0, 2, 4, 6), v_shuffle32x4(v307, v307, 1, 3, 5, 7));
                                v309 = rsqrtps(v308);
                                v310 = v_fmul32x4(v305, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v309, v309), v308), u128(0x3f0000003f000000, 0x3f0000003f000000)), v309, v309));
                                v311 = v_fadd32x4(v310, v310);
                                v312 = v_shuffle32x4(v310, v310, 3, 3, 7, 7);
                                v313 = v_shuffle32x4(v310, v310, 1, 2, 4, 7);
                                v314 = v_shuffle32x4(v311, v311, 1, 2, 4, 7);
                                v315 = v_fmul32x4(v314, v312);
                                v316 = v_shuffle32x4(v310, v310, 2, 0, 5, 7);
                                v317 = v_fmuladd32x4(v313, v314, u128(0xbf800000bf800000, 0xbf800000bf800000));
                                v318 = v_shuffle32x4(v311, v311, 2, 0, 5, 7);
                                v217 = v_fadd32x4(v_fmuladd32x4(v299, v296, v_fadd32x4(v292, *(uint128_u *)(((char *)((void *)v238)) + 16))), v_fmuladd32x4(v294, v_shuffle32x4(v296, v296, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v296, v296, 2, 0, 5, 7), v293)));
                                goto L_b265;
                            }
                            v319 = *(uint32_u *)(*(uint64_u *)&local_198[168] + 376);
                            if ((((uint16_t)v206 >= (uint16_t)v319) | (v319 <= (uint16_t)v206)) == 0) {
                                v320 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_198[168] + 368) + (v212 << 1));
                                if (v320 != 0xffff) {
                                    v321 = (uint32_t)v320 << 6;
                                    v322 = ((struct s_142680800_65 *)(*(ptr_u *)(*(uint64_u *)&local_198[168] + 264)));
                                    v323 = (void *)v322->f0x88_64;
                                    v324 = v322->f0x78_64 + v321;
                                    v214 = *(uint128_t *)v324;
                                    v215 = *(uint128_t *)(v324 + 16);
                                    v216 = *(uint128_t *)(v324 + 32);
                                    v217 = *(uint128_t *)(v324 + 48);
                                    v325 = v322->f0x80_64 + v321;
                                    v220 = *(uint128_t *)v325;
                                    v221 = *(uint128_t *)(v325 + 16);
                                    v222 = *(uint128_t *)(v325 + 32);
                                    v223 = *(uint128_t *)(v325 + 48);
                                    v219 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v322->f0x70_64 + ((uint64_t)v320 << 3))));
                                    if (v323 == NULL) {
                                        v218 = v_eq32x4(v210, v210);
                                        goto L_b267;
                                    }
                                    v218 = *(uint128_u *)(((char *)(v323)) + ((uint32_t)v320 << 4));
                                    goto L_b267;
                                }
                            }
                            v326 = (struct s_142680800_0 *)v201->f0x170_64;
                            v225 = v34 - 32;
                            v327 = VCALL(v201, 129)(v201, v206);
                            v328 = (uint64_t)(uint32_t)*(int16_u *)(v326->f0x168_64 + (uint64_t)(uint16_t)v327 * 6 + 2) * 24;
                            v229 = a1;
                            v230 = (struct s_141f96530_1 *)(((uint32_t)((uint64_t)*(uint16_u *)(a1->f0x158_64 + v328 + 18) * 5) << 1) + a1->f0x1d8_64);
                        }
                        sub_141f96530(v229, v230, local_258);
                        v329 = *(uint128_t *)v213;
                        v330 = *(uint32_u *)(((char *)(v213)) + 12);
                        v331 = v_shuffle32x4(v330, v330, 0, 0, 0, 0);
                        v332 = v_fadd32x4(v329, v329);
                        v333 = v_shuffle32x4(v329, v329, 1, 2, 4, 7);
                        v334 = v_shuffle32x4(v329, v329, 2, 0, 5, 7);
                        v335 = v_shuffle32x4(v332, v332, 1, 2, 4, 7);
                        v336 = v_shuffle32x4(v332, v332, 2, 0, 5, 7);
                        v337 = v_fmuladd32x4(v334, v332, v_fmul32x4(v335, v331));
                        v338 = v_fmuladd32x4(v_fneg32x4(v331), v336, v_fmul32x4(v333, v332));
                        v339 = v_fmuladd32x4(v_fneg32x4(v336), v334, v_fneg32x4(v_fmuladd32x4(v333, v335, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v340 = v_shuffle32x4(v337, v338, 0, 5, 2, 3);
                        v341 = v_shuffle32x4(v339, v337, 0, 5, 2, 3);
                        v342 = v_shuffle32x4(v341, v340, 0, 4, 1, 5);
                        v343 = v_shuffle32x4(v338, v339, 0, -1, 5, -1);
                        v344 = v_shuffle32x4(v_shuffle32x4(v338, v339, 2, 6, 3, 7), v_shuffle32x4(v337, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v345 = v_shuffle32x4(v342, v343, 0, 4, 1, 5);
                        v346 = v_shuffle32x4(v342, v343, 2, 6, 3, 7);
                        v347 = v_fmuladd32x4(v344, v344, v_fmuladd32x4(v346, v346, v_fmul32x4(v345, v345)));
                        v348 = rsqrtps(v347);
                        v349 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v348, v348), v347), u128(0x3f0000003f000000, 0x3f0000003f000000)), v348, v348);
                        v350 = (uint32_t)v349;
                        v351 = v_fmul32x4(v_shuffle32x4(v350, v350, 0, 0, 0, 0), v_shuffle32x4(v338, v341, 4, 5, 2, 3));
                        v352 = v_fmul32x4(v_shuffle32x4(v349, v349, 1, 1, 5, 5), v_shuffle32x4(v337, v_shuffle32x4(v338, v339, 0, 5, 2, 3), 4, 5, 2, 3));
                        v353 = v_fmul32x4(v_shuffle32x4(v339, v340, 4, 5, 2, 3), v_shuffle32x4(v349, v349, 2, 2, 6, 6));
                        v354 = v_shuffle32x4(v353, v_shuffle32x4(v351, v352, 0, 5, 2, 3), 4, 5, 2, 3);
                        v355 = v_shuffle32x4(v_shuffle32x4(v351, v352, 4, 5, 2, 3), v353, 0, 5, 2, 3);
                        v356 = v_shuffle32x4(v_fmul32x4(v347, v347), 0, 0, 1, 2, 7);
                        v357 = v_shuffle32x4(v355, v355, 1, 2, 4, 4);
                        v358 = v_fadd32x4(v_shuffle32x4(v356, v356, 0, 2, 4, 6), v_shuffle32x4(v356, v356, 1, 3, 5, 7));
                        v359 = v_fadd32x4(v_shuffle32x4(v354, v354, 2, 0, 5, 6), v_shuffle32x4(v354, v354, 1, 2, 4, 5));
                        v360 = v_fadd32x4(v359, v_shuffle32x4(v354, v354, 0, 1, 6, 4));
                        v361 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v354, v359), v360, 0, 1, 2, 7));
                        v362 = rsqrtps(v361);
                        v363 = v_shuffle32x4(v352, v352, 1, 1, 5, 5);
                        v364 = v_shuffle32x4(v353, v353, 2, 2, 6, 6);
                        v365 = v_shuffle32x4(v_shuffle32x4(v352, v353, 4, 5, 2, 3), v351, 2, 0, 5, 4);
                        v366 = (uint32_t)v351;
                        v367 = v_shuffle32x4(v366, v366, 0, 0, 0, 0);
                        v368 = v_fadd32x4(v357, v365);
                        v369 = v_fsub32x4(v365, v357);
                        v370 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v362, v362), v361), u128(0x3f0000003f000000, 0x3f0000003f000000)), v362, v362));
                        v371 = v_shuffle32x4(v368, v369, 4, 1, 2, 3);
                        v372 = v_shuffle32x4(v368, v369, 0, 5, 2, 3);
                        v373 = (uint32_t)v370;
                        v374 = (uint32_t)v_fcmp_olt32x4(0, v360);
                        v375 = v_select32x4(v_shuffle32x4(v374, v374, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v370, v370, 3, 3, 7, 7), v_shuffle32x4(v369, v361, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v367, v364) & v_fcmp_olt32x4(v363, v364), v_fmul32x4(v_shuffle32x4(v370, v370, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v368, v369, 1, 0, 6, 6), v361, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v367, v363), v_fmul32x4(v_shuffle32x4(v370, v370, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v372, v372, 1, 2), v361, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v371, v371, 0, 2, 5, 4), v361, 4, 1, 2, 3), v_shuffle32x4(v373, v373, 0, 0, 0, 0)))));
                        v376 = v_fmul32x4(v375, v375);
                        v377 = v_fadd32x4(v_shuffle32x4(v376, v376, 0, 2, 4, 6), v_shuffle32x4(v376, v376, 1, 3, 5, 7));
                        v378 = v_fadd32x4(v_shuffle32x4(v377, v377, 0, 2, 4, 6), v_shuffle32x4(v377, v377, 1, 3, 5, 7));
                        v379 = rsqrtps(v378);
                        v380 = v_select32x4(v_fcmp_une32x4(0, v_fadd32x4(v_shuffle32x4(v358, v358, 0, 2, 4, 6), v_shuffle32x4(v358, v358, 1, 3, 5, 7))), v_fmul32x4(v375, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v379, v379), v378), u128(0x3f0000003f000000, 0x3f0000003f000000)), v379, v379)), u128(0x3f80000000000000, 0x0));
                        v381 = *(uint128_t *)local_258;
                        v382 = v_fmul32x4(*(uint128_t *)&local_258[32], *(uint128_u *)(((char *)(v213)) + 16));
                        v383 = v_shuffle32x4(v381, v381, 1, 2, 4, 7);
                        v384 = v_fneg32x4(v_shuffle32x4(v381, v381, 2, 0, 5, 7));
                        v385 = v_fmuladd32x4(v384, v_shuffle32x4(v382, v382, 1, 2, 4, 7), v_fmul32x4(v383, v_shuffle32x4(v382, v382, 2, 0, 5, 7)));
                        v386 = v_fadd32x4(v385, v385);
                        v387 = *(uint32_u *)&local_258[8];
                        v388 = *(uint32_u *)&local_258[12];
                        v389 = v_shuffle32x4(v388, v388, 0, 0, 0, 0);
                        v390 = *(uint32_u *)&local_258[4];
                        v391 = v380 ^ *(uint128_u *)&local_258[176];
                        v392 = *(uint32_u *)local_258;
                        v393 = v_shuffle32x4(v391, v380, 0, 5, 2, 7);
                        v394 = v_shuffle32x4(v391, v380, 4, 1, 2, 7);
                        v395 = v_fmuladd32x4(v_shuffle32x4(v387, v387, 0, 0, 0, 0), v_shuffle32x4(v394, v394, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v390, v390, 0, 0, 0, 0), v_shuffle64x2(v380, v391, 1, 2), v_fmuladd32x4(v_shuffle32x4(v392, v392, 0, 0, 0, 0), v_shuffle32x4(v393, v393, 3, 2, 5, 4), v_fmul32x4(v380, v389))));
                        v396 = v_fmul32x4(v395, v395);
                        v397 = v_fadd32x4(v_shuffle32x4(v396, v396, 0, 2, 4, 6), v_shuffle32x4(v396, v396, 1, 3, 5, 7));
                        v398 = v_fadd32x4(v_shuffle32x4(v397, v397, 0, 2, 4, 6), v_shuffle32x4(v397, v397, 1, 3, 5, 7));
                        v399 = rsqrtps(v398);
                        v400 = v_fmul32x4(v395, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v399, v399), v398), u128(0x3f0000003f000000, 0x3f0000003f000000)), v399, v399));
                        v311 = v_fadd32x4(v400, v400);
                        v312 = v_shuffle32x4(v400, v400, 3, 3, 7, 7);
                        v313 = v_shuffle32x4(v400, v400, 1, 2, 4, 7);
                        v401 = v_shuffle32x4(v311, v311, 1, 2, 4, 7);
                        v315 = v_fmul32x4(v401, v312);
                        v316 = v_shuffle32x4(v400, v400, 2, 0, 5, 7);
                        v317 = v_fmuladd32x4(v313, v401, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        v318 = v_shuffle32x4(v311, v311, 2, 0, 5, 7);
                        v217 = v_fadd32x4(v_fmuladd32x4(v389, v386, v_fadd32x4(v382, *(uint128_u *)&local_258[16])), v_fmuladd32x4(v384, v_shuffle32x4(v386, v386, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v386, v386, 2, 0, 5, 7), v383)));
                        v34 = v225 + 32;
                    L_b265:
                        v402 = v_fmuladd32x4(v316, v311, v315);
                        v403 = v_fmuladd32x4(v_fneg32x4(v318), v316, v_fneg32x4(v317));
                        v404 = v_fmuladd32x4(v_fneg32x4(v312), v318, v_fmul32x4(v313, v311));
                        v214 = v_shuffle32x4(v404, v_shuffle32x4(v403, v402, 0, 5, 2, 3), 4, 5, 2, 3);
                        v215 = v_shuffle32x4(v402, v_shuffle32x4(v404, v403, 0, 5, 2, 3), 4, 5, 2, 3);
                        v216 = v_shuffle32x4(v403, v_shuffle32x4(v402, v404, 0, 5, 2, 3), 4, 5, 2, 3);
                        v218 = *(uint128_u *)(((char *)(v213)) + 56);
                        v219 = ((struct s_14002eb40_35 *)(*(ptr_u *)(((char *)(v213)) + 48)));
                        v220 = v214;
                        v221 = v215;
                        v222 = v216;
                        v223 = v217;
                    L_b267:
                        *(uint128_t *)&local_198[128] = v218;
                        v405 = VCALL(v201, 129)(v201, v206);
                        if (v219 != NULL) {
                            if ((uint64_t)v219 == *(uint64_u *)(((char *)(v213)) + 48)) {
                                if (*(uint8_t *)&local_198[120] == 7) goto L_1426827e5;
                                local_2a8 = *(uint128_t *)&local_288[16];
                                v406 = (struct s_14017dc60_0 *)sub_145ab6ac0(((struct s_14107e2e0_76 *)(v219)), &local_2a8);
                            } else {
                                if ((*(uint8_t *)&local_198[164] & 1) != 0) goto L_1426827e5;
                                v406 = (struct s_14017dc60_0 *)sub_145034810(((struct s_14107e2e0_76 *)(v219)));
                            }
                            v407 = (struct s_142680800_49 *)a1->f0x108_64;
                            *(uint8_t *)(v34 - 16) = 1;
                            sub_1450349c0(v407, (uint16_t)v405, v406, 1, __unset(stack_28));
                            v203 = ((struct s_14002ca80_1 *)(*(ptr_u *)&local_198[144]));
                            if (v406 == NULL) goto L_b275;
                            sub_14017dc60(v406, 0);
                            goto L_b275;
                        }
                    L_1426827e5:
                        v408 = (struct s_142680800_49 *)a1->f0x108_64;
                        *(uint8_t *)(v34 - 16) = 1;
                        sub_1450349c0(v408, (uint16_t)v405, v219, 1, __unset(stack_28));
                        v203 = ((struct s_14002ca80_1 *)(*(ptr_u *)&local_198[144]));
                    L_b275:
                        v409 = (struct s_142680800_49 *)a1->f0x108_64;
                        v410 = (void *)v409->f0x88_64;
                        if (v410 != NULL) {
                            if ((v409->f0x9c_8 & 1) != 0) {
                                *(uint128_u *)(((char *)(v410)) + ((uint32_t)(uint16_t)v405 << 4)) = *(uint128_t *)&local_198[128];
                            }
                        }
                        v411 = (uint32_t)(uint16_t)v405 << 6;
                        v412 = v409->f0x78_64 + v411;
                        *(uint128_t *)v412 = v214;
                        *(uint128_t *)(v412 + 16) = v215;
                        *(uint128_t *)(v412 + 32) = v216;
                        *(uint128_t *)(v412 + 48) = v217;
                        v409->f0x9c_8 = v409->f0x9c_8 | 4;
                        v413 = *(uint64_u *)(a1->f0x108_64 + 128) + v411;
                        *(uint128_t *)v413 = v220;
                        *(uint128_t *)(v413 + 16) = v221;
                        *(uint128_t *)(v413 + 32) = v222;
                        *(uint128_t *)(v413 + 48) = v223;
                        v414 = (struct s_142680800_49 *)a1->f0x108_64;
                        v415 = v414->f0x9a_16;
                        if (v415 != 0) {
                            v416 = (void *)v414->f0x78_64;
                            v417 = (uint32_t)((uint64_t)v415 + 7) >> 3 << 9;
                            v418 = zext256_64((uint64_t)v415 - 1);
                            v419 = v_shuffle64x4(v418, v418, 0, 0, 0, 0);
                            v420 = u128(0x1, 0x0);
                            v421 = 0;
                            v422 = u128(0x3, 0x2);
                            v423 = u128(0x5, 0x4);
                            v424 = u128(0x7, 0x6);
                            do {
                                v425 = trunc128_256(v419) ^ u128(0x8000000000000000, 0x8000000000000000);
                                v426 = v_truncsats32to16x4(v_sgt64x2(v420 ^ u128(0x8000000000000000, 0x8000000000000000), v425));
                                v427 = v_truncsats32to16x4(v208 ^ (((uint128_t)v426 << 64) | v426));
                                if (((uint8_t)v427 & 1) != 0) {
                                    *(uint32_u *)(((char *)(v416)) + v421 + 60) = 0;
                                }
                                if (((uint8_t)(v427 >> 16) & 1) != 0) {
                                    *(uint32_u *)(((char *)(v416)) + v421 + 124) = 0;
                                }
                                v428 = xor256(v419, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                v429 = concat256_128(v422, v420);
                                v430 = v_truncsats32to16x8(v419);
                                v431 = concat256_128(v430, v_truncsats32to16x8(v_sgt64x4(xor256(v429, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v428)));
                                v432 = v_truncsats32to16x4(v208 ^ extract128_256(v_shuffle64x4(v431, v431, 0, 2, 1, 3), 128));
                                if (((uint8_t)v432 & 1) != 0) {
                                    *(uint32_u *)(((char *)(v416)) + v421 + 188) = 0;
                                }
                                if (((uint8_t)(v432 >> 16) & 1) != 0) {
                                    *(uint32_u *)(((char *)(v416)) + v421 + 252) = 0;
                                }
                                v433 = v_truncsats32to16x4(v_sgt64x2(v423 ^ u128(0x8000000000000000, 0x8000000000000000), v425));
                                v434 = v_truncsats32to16x4(v208 ^ (((uint128_t)v433 << 64) | v433));
                                if (((uint8_t)(v434 >> 32) & 1) != 0) {
                                    *(uint32_u *)(((char *)(v416)) + v421 + 316) = 0;
                                }
                                if (((uint8_t)(v434 >> 48) & 1) != 0) {
                                    *(uint32_u *)(((char *)(v416)) + v421 + 380) = 0;
                                }
                                v435 = concat256_128(v424, v423);
                                v436 = v_sgt64x4(xor256(v435, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v428);
                                v437 = concat256_128(v_truncsats32to16x8(v436), v430);
                                if (((uint8_t)(v_truncsats32to16x4(v208 ^ extract128_256(v_shuffle64x4(v437, v437, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                                    *(uint32_u *)(((char *)(v416)) + v421 + 444) = 0;
                                }
                                if (((uint8_t)(v_truncsats32to16x4(v208 ^ extract128_256(v_shuffle16x16(v436, v436, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                                    *(uint32_u *)(((char *)(v416)) + v421 + 508) = 0;
                                }
                                v421 = v421 + 512;
                                v438 = v_add64x4(v429, v256(0x8, 0x8, 0x8, 0x8));
                                v439 = v_add64x4(v435, v256(0x8, 0x8, 0x8, 0x8));
                                v420 = trunc128_256(v438);
                                v422 = extract128_256(v438, 128);
                                v423 = trunc128_256(v439);
                                v424 = extract128_256(v439, 128);
                            } while (v417 != v421);
                        }
                        do {
                            v440 = v206 + 1;
                            if ((uint16_t)v440 >= v204) goto L_b302;
                            v441 = VCALL(v201, 129)(v201, v440,   &v210);
                            v206 = v440;
                        } while ((uint16_t)v441 == 0xffff);
                        v206 = v440;
                    }
                }
            L_b302:
                v442 = *(ptr_u *)&local_198[104];
                v443 = (struct s_142680800_49 *)a1->f0x108_64;
                local_2e8 = *(uint128_t *)(((char *)(v442)) + 80);
                sub_144ee47b0(v443, &local_2e8);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v442, 6))(v442, local_258)   != 0) {
                    v444 = (struct s_142680800_49 *)a1->f0x108_64;
                    v445 = 128.0f * *(float_u *)&local_258[4];
                    v446 = 128.0f * *(float_u *)&local_258[8];
                    v444->f0x9d_8 = f32_to_i32_trunc(128.0f * *(float_u *)local_258);
                    v444->f0x9e_8 = f32_to_i32_trunc(v445);
                    v444->f0x9f_8 = f32_to_i32_trunc(v446);
                }
                v114 = ((struct s_142680800_52 *)(*(ptr_u *)&local_198[152]));
                if (*(uint64_u *)(*(uint64_u *)&local_198[104] + 160) != 0) {
                    v447 = (struct s_142680800_49 *)a1->f0x108_64;
                    if (*(uint8_t *)&local_198[64] != 1) {
                        if (v447->f0xa0_64 != 0) {
                            sub_14124c580(((struct class_14667b360 *)(v447)), *(uint16_u *)&local_198[78], 0);
                        }
                    } else {
                        sub_145035af0(v447, 1);
                    }
                }
                v448 = (struct s_142680800_49 *)a1->f0x108_64;
                v449 = (void *)v448->f0x78_64;
                v450 = (void *)v448->f0x80_64;
                if (v450 != v449) {
                    memcpy(v450, v449, (uint32_t)v448->f0x9a_16 << 6);
                    v448 = (struct s_142680800_49 *)a1->f0x108_64;
                }
                sub_1450354d0(v448);
            }
            sub_14542c780(a1, ((struct s_14542c780_1 *)(local_198)), ((struct s_140007c20_0 *)(v114->f0x1090_64)));
        }
        sub_14532d4c0();
        v451 = *(ptr_u *)&local_258[160];
        v452 = *(uint64_u *)&local_258[168];
        if (a1->f0x190_64 != 0) {
            if (v452 != 0) {
                v453 = 0;
                do {
                    v454 = ((struct s_14002eb40_35 *)(*(ptr_u *)(((char *)(v451)) + (v453 << 3))));
                    if (v454 == NULL) goto continue_b331;
                    if (v453 < a1->f0x178_16) {
                        v455 = *(uint16_u *)(a1->f0x170_64 + (v453 << 1));
                        if (v455 != 0xffff && (uint64_t)v454 == *(uint64_u *)(*(uint64_u *)(a1->f0x108_64 + 112) + ((uint64_t)v455 << 3))) {
                            sub_14017dc60(v454, 0);
                            goto continue_b331;
                        }
                    }
                    v456 = *(uint64_u *)(a1->f0x190_64 + 8) + ((uint64_t)((uint32_t)v453 >> 5) << 2);
                    *(uint32_u *)v456 = *(uint32_u *)v456 & rol32(0xfffffffe, (uint8_t)v453 & 0x1f);
                    if ((int32_t)v454->f0x3c_32 < 3) {
                        sub_14017dc60(v454, 0);
                    } else {
                        sub_142684040(v454, ((struct s_14107e2e0_77 *)(a1->f0x190_64)));
                        sub_14017dc60(v454, 0);
                    }
                continue_b331:
                    v453 = v453 + 1;
                } while (v452 != v453);
            }
        }
        v457 = (*(uint16_u *)&local_198[76] != 0) | *(uint8_t *)&local_198[64];
        if (v457 == 0) {
            sub_141959520(a1);
        }
        v458 = *(uint64_u *)&local_288[40];
        if (*(uint8_t *)&local_258[152] != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v459 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994;
            *(uint16_u *)v459 = *(uint16_u *)v459 - 1;
        }
        if (v458 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v460 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
            *(uint16_u *)v460 = *(uint16_u *)v460 - 1;
        }
        sub_140c37b70(((struct s_140c37b70_0 *)(local_2c0)));
        sub_140c37b70(((struct s_140c37b70_0 *)(local_2d8)));
        if (v457 == 0) {
            return;
        }
        v461 = (struct s_142680800_34 *)a1->f0x100_64;
        if (v461->f0x10_32 != 0) {
            if (*(uint8_t *)&local_198[64] != 1) {
                v462 = v461->f0x1a8_64 + 16;
                v463 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)v462 + 32) + 154);
                if (v463 == 0) goto L_b357;
                v464 = (uint32_t)(((uint64_t)v463 << 1) + 15) & 0xfffffff0;
                __chkstk();
                v465 = v34 - v464;
                v466 = (void *)a1->f0x170_64;
                v467 = a1->f0x178_16;
                v468 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v462 + 32) + 112);
                v469 = 0;
                v470 = 0;
                for (;;) {
                    v471 = *(uint16_u *)(*(uint64_u *)(((char *)(v468)) + (v469 << 3)) + 18);
                    if (v471 >= v467) {
                        *(uint16_u *)(v465 + (v469 << 1)) = 0xffff;
                        v469 = v469 + 1;
                        if (v469 == v463) {
                            v472 = v463;
                            goto L_b356;
                        }
                        v470 = 1;
                    } else {
                        v473 = *(uint16_u *)(((char *)(v466)) + ((uint64_t)v471 << 1));
                        *(uint16_u *)(v465 + (v469 << 1)) = v473;
                        v469 = v469 + 1;
                        v474 = v470 | (v473 == 0xffff);
                        if (v469 == v463) break;
                        v470 = v474;
                    }
                }
                if ((v474 & 1) == 0) goto L_b357;
                v472 = v463;
            } else {
                v475 = *(uint16_u *)(v114->f0x1090_64 + 356);
                if (v475 == 0) {
                    v465 = 0;
                    v476 = (struct s_142680800_53 *)v114->f0x1090_64;
                    sub_142684320(v476->f0x164_32, ((void *)(v476->f0x168_64)), ((void *)(v465)), a1);
                    v472 = v475;
                } else {
                    v477 = (uint32_t)(((uint64_t)v475 << 1) + 15) & 0xfffffff0;
                    __chkstk();
                    v465 = v34 - v477;
                    v478 = (struct s_142680800_53 *)v114->f0x1090_64;
                    sub_142684320(v478->f0x164_32, ((void *)(v478->f0x168_64)), ((void *)(v465)), a1);
                    v472 = v475;
                }
            }
        L_b356:
            *(uint64_u *)local_2f8 = v465;
            *(uint32_u *)&local_2f8[8] = v472;
            sub_14184d410(((struct s_14069d190_33 *)(v461)), ((struct s_14001b020_1 *)(local_2f8)));
            sub_1402b17b0(((struct s_14002cd70_0 *)(a1->f0x100_64)));
        }
    L_b357:
        if (*(uint8_t *)&local_198[65] == 0) {
            v479 = (struct s_142680800_34 *)a1->f0x100_64;
            if ((v479->f0x1c_8 & 8) == 0 && v479->f0x38_64 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v480 = (void *)*(uint64_t __seg_gs *)0x58;
                    v479 = (struct s_142680800_34 *)a1->f0x100_64;
                    v481 = *(uint64_u *)v480 + 4840;
                    if (*(uint8_t *)(*(uint64_u *)(((char *)(v480)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v481 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                }
                if (*(uint16_u *)v481 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v482 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    if (*(uint16_u *)v482 == 0) {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v482 = *(uint16_u *)v482 + 1;
                    v483 = (struct s_142680800_78 *)v479->f0x38_64;
                    if (v483 == NULL) {
                        v484 = 0xffffffff;
                    } else {
                        *(ptr_u *)&local_198[168] = v483;
                        v485 = v483->f0xa8_64;
                        v486 = (void *)*(uint64_t __seg_gs *)0x58;
                        v487 = ((struct s_142680800_41 *)(*(ptr_u *)v486));
                        v488 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v486)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v489 = v488->f0x8_8;
                        v484 = 0;
                        v490 = ((struct s_140038110_0 *)(((char *)((void *)v487)) + 4848));
                        for (;;) {
                            if (v489 == 0) {
                                sub_1455db994();
                                v491 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v489 = v491->f0x8_8;
                            }
                            v492 = v487->f0x12ea_16;
                            if (v484 >= v492) break;
                            if (v489 == 0) {
                                sub_1455db994();
                                v493 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v489 = v493->f0x8_8;
                            }
                            if (v490->f0x0_64 == v485) {
                                v490->f0x8_16 = v490->f0x8_16 + 1;
                                v114 = ((struct s_142680800_52 *)(*(ptr_u *)&local_198[152]));
                                goto L_b366;
                            }
                            v484 = v484 + 1;
                            v490 = ((struct s_140038110_0 *)(((char *)((void *)v490)) + 16));
                        }
                        if (v489 == 0) {
                            sub_1455db994();
                            v494 = v487->f0x12ea_16;
                            v114 = ((struct s_142680800_52 *)(*(ptr_u *)&local_198[152]));
                            v495 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v487->f0x12ea_16 = (uint32_t)v494 + 1;
                            if (v495->f0x8_8 != 0) {
                                v496 = v494;
                            } else {
                                sub_1455db994();
                                v496 = v494;
                            }
                        } else {
                            v114 = ((struct s_142680800_52 *)(*(ptr_u *)&local_198[152]));
                            v487->f0x12ea_16 = v492 + 1;
                            v496 = v492;
                        }
                        v497 = *(ptr_u *)(*(uint64_u *)&local_198[168] + 168);
                        v498 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v496 << 4);
                        *(ptr_u *)(v498 + 4848) = v497;
                        *(uint16_u *)(v498 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v497)) + 8)));
                        v484 = v496;
                    }
                } else {
                    v484 = 0xffffffff;
                }
            L_b366:
                v499 = ((struct s_14002eb40_47 *)(*(ptr_u *)(a1->f0x100_64 + 56)));
                if (v499 != NULL) {
                    sub_140a1a2b0(((struct s_1402357a0_36 *)(v499->f0xa8_64)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)v481 == 0) {
                    if ((int32_t)v484 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v500 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v484 << 4);
                        v501 = (void *)(v500 + 4856);
                        v502 = *(uint16_u *)v501;
                        *(uint16_u *)v501 = v502 - 1;
                        if (v502 == 1) {
                            v503 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v500 + 4848)));
                            v504 = v503->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v505 = ((struct s_142680800_41 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v505->f0x1440_8 = 1;
                                v506 = sub_1400063f0();
                                v505->f0x1438_64 = v506;
                            } else {
                                v506 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v506 != v504) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v503)) + 8)));
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v507 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v507 = *(uint16_u *)v507 - 1;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v508 = (void *)*(uint64_t __seg_gs *)0x58;
                        v509 = *(uint64_u *)v508 + 4976;
                        v510 = (uint32_t)*(uint16_u *)v509 - 1;
                        v511 = *(uint8_t *)(*(uint64_u *)(((char *)(v508)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v509 = v510;
                        if (v511 != 0) {
                            v512 = v510;
                        } else {
                            sub_1455db994();
                            v512 = *(uint16_u *)v509;
                        }
                    } else {
                        v513 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v514 = (uint32_t)*(uint16_u *)v513 - 1;
                        *(uint16_u *)v513 = v514;
                        v512 = v514;
                    }
                    if (v512 == 0) {
                        v515 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v516 = ((struct s_142680800_41 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v516->f0x1440_8 = 1;
                            v517 = sub_1400063f0();
                            v516->f0x1438_64 = v517;
                        } else {
                            v517 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v517 != v515) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                        }
                    }
                }
            }
        }
        if (v114->f0x1099_8 == 1) {
            v518 = (struct s_142680800_53 *)v114->f0x1090_64;
            if (v518 != NULL && v518->f0x118_64 != 0) {
                sub_141a44350(a1, v518, 0);
                return;
            }
        }
        sub_1413632e0(a1->f0x144_32, ((void *)(a1->f0x148_64)));
    } else {
        sub_141959520(a1);
        v519 = *(uint64_u *)&local_288[40];
        if (!v39) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v520 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994;
            *(uint16_u *)v520 = *(uint16_u *)v520 - 1;
        }
        if (v519 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v521 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
            *(uint16_u *)v521 = *(uint16_u *)v521 - 1;
        }
        sub_140c37b70(((struct s_140c37b70_0 *)(local_2c0)));
        sub_140c37b70(((struct s_140c37b70_0 *)(local_2d8)));
    }
    return;
}

int32_t sub_1426835e0(int32_t a1, void *a2, void *a3)
{
    uint64_t v1;

    if (a1 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint64_u *)(((char *)(a2)) + (v1 << 3)) != (uint64_t)a3) {
        v1 = v1 + 1;
        if (__builtin_expect(!!((uint32_t)a1 == v1), 0)) {
            return 0xffffffff;
        }
    }
    return v1;
}

void sub_142683610(struct s_142683610_0 *a1, uint64_t a2, struct s_142683610_2 *a3, struct s_142683610_3 *a4)
{
    struct s_142683610_32 *v1;
    uint8_t v2;
    struct s_142683610_33 *v3;
    uint32_t v4, v6, v8;
    uint16_t v5, v7;
    uint64_t v9, v10, v11, v13, v14, v15, v16;
    void *v12;

    v1 = (struct s_142683610_32 *)a4->f0x1090_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x100_64 == (uint64_t)a1;
    } else {
        v2 = 0;
    }
    a3->f0x40_8 = v2;
    if (__builtin_expect(!!(ne1_256(or256(or256(*(v256_u *)(((char *)((void *)a4)) + 64), *(v256_u *)a4), or256(*(v256_u *)(((char *)((void *)a4)) + 96), *(v256_u *)(((char *)((void *)a4)) + 32))), v256(0, 0, 0, 0)) || a4->f0x84_32 != 0 || a4->f0x1090_64 != 0), 0)) {
        a3->f0x41_8 = 0;
        v3 = (struct s_142683610_33 *)a1->f0x1a8_64;
        a3->f0x0_64 = (uint64_t)v3;
        v4 = v3->f0x34_32;
        a3->f0x48_32 = v4;
        v5 = v4;
    } else {
        a3->f0x41_8 = a2 == 0;
        v3 = (struct s_142683610_33 *)a1->f0x1a8_64;
        a3->f0x0_64 = (uint64_t)v3;
        v6 = v3->f0x34_32;
        a3->f0x48_32 = v6;
        if (__builtin_expect(!!(a2 == 0), 1)) {
            a3->f0x4c_16 = v6;
            v7 = *(uint16_u *)(*(uint64_u *)(v3->f0x10_64 + 32) + 154);
            a3->f0x4e_16 = v7;
            return;
        }
        v5 = v6;
    }
    if (__builtin_expect(!!((int16_t)v5 < 1), 0)) {
        v8 = 0;
        v7 = 0;
    } else {
        v9 = v5;
        if (__builtin_expect(!!(a4->f0x84_32 != 0), 0)) {
            v10 = 0;
            v8 = 0;
            v7 = 0;
            v11 = 26;
            do {
                if (!((*(uint32_u *)(((char *)((void *)a4)) + ((uint64_t)((uint32_t)v10 >> 5) << 2)) >> ((uint32_t)v10 & 0x1f)) & 1)) {
                    v12 = (void *)v3->f0x20_64;
                    v13 = (uint32_t)(0.0f > *(float_u *)(((char *)((void *)a4)) + (v10 << 2) + 136)) << 2;
                    v8 = v8 + 1;
                    v7 = v7 + *(uint16_u *)(((char *)(v12)) + ((int64_t)*(int32_u *)(g_146161460 + v13) << 1) + v11) - *(uint16_u *)(((char *)(v12)) + ((int64_t)*(int32_u *)(g_1466c7130 + v13) << 1) + v11);
                }
                v10 = v10 + 1;
                v11 = v11 + 112;
            } while (v9 != v10);
        } else {
            v14 = 0;
            v8 = 0;
            v7 = 0;
            v15 = 28;
            do {
                if (!((*(uint32_u *)(((char *)((void *)a4)) + ((uint64_t)((uint32_t)v14 >> 5) << 2)) >> ((uint32_t)v14 & 0x1f)) & 1)) {
                    v16 = v3->f0x20_64 + v15;
                    v8 = v8 + 1;
                    v7 = v7 + *(uint16_u *)v16 - *(uint16_u *)(v16 - 2);
                }
                v14 = v14 + 1;
                v15 = v15 + 112;
            } while (v9 != v14);
        }
    }
    a3->f0x4c_16 = v8;
    a3->f0x4e_16 = v7;
    return;
}

void sub_1426837c0(struct s_1426837c0_0 *a1, struct s_1426837c0_1 *a2)
{
    void *v1, *v4;
    uint64_t v2, v11, v15;
    uint8_t v3;
    uint128_t v5, v6;
    bool v7;
    struct s_1426837c0_1 *v8;
    struct class_14667b360 *v9, *v13, *v14;
    uint16_t v10;
    struct s_145034300_1 *v12;
    uint128_t local_58;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x30_64;
    v3 = (v2 != 0) & (v1 != NULL);
    if (a2->f0x40_8 != 1) {
        v4 = (void *)a1->f0x100_64;
        v5 = *(uint128_t *)(((char *)(v4)) + 96);
        v6 = v_shuffle32x4(v5, *(uint128_u *)(((char *)(v4)) + 112), 3, 0, 7, 4);
        v7 = v3 == 0;
        if (__builtin_expect(!!(v7), 0)) {
            v8 = a2;
        } else {
            sub_14532db80(((void *)(*(uint64_u *)v1)), v2);
            *(uint64_u *)v1 = *(uint64_u *)v1 + v2;
            v8 = (struct s_1426837c0_1 *)__clobbered_rdx;
        }
        if (a2->f0x41_8 != 1) {
            v9 = (struct class_14667b360 *)sub_144f97130(176);
            if (v9 != NULL) {
                ((struct class_14667b360 *)(v9))->ctor();
            }
            a1->f0x108_64 = (uint64_t)v9;
            v10 = a2->f0x4e_16;
            if (v10 != 0) {
                sub_145034ac0(((struct s_14002eb40_35 *)(v9)), v10, 1, v3);
                if (a2->f0x46_8 == 1) {
                    sub_141091050(((struct class_14667b360 *)(a1->f0x108_64)), a2->f0x4e_16);
                }
            }
        } else {
            v11 = a2->f0x8_64;
            v12 = (struct s_145034300_1 *)a2->f0x68_64;
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fadd32x4(v_shuffle32x4(v5, v6, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f8000003f800000, 0x3f8000003f800000))) & 7) != 7) {
                local_58 = v_fadd32x4(v_shuffle32x4(v5, v5, 3, 3, 7, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v13 = (struct class_14667b360 *)sub_14017d650(v12, &local_58, v11);
            } else {
                v13 = (struct class_14667b360 *)sub_14017d6c0(v12, ((uint64_t)v8 & 0xffffffffffffff00) | 1, 0, 0, 0, v11);
            }
            a1->f0x108_64 = (uint64_t)v13;
        }
        if (!v7) {
            sub_14532db20(); return;
        }
        a1->f0x51c_8 = a1->f0x51c_8 | 3;
    } else {
        if (v3 != 0) {
            *(uint64_u *)v1 = *(uint64_u *)v1 + v2;
        }
        v14 = (struct class_14667b360 *)a1->f0x108_64;
        if (a2->f0x4e_16 <= v14->f0x98_16) {
            sub_145034960(((struct s_14002eb40_35 *)(v14)));
            *(uint16_u *)(a1->f0x108_64 + 154) = a2->f0x4e_16;
        } else {
            v15 = v14->f0xa0_64;
            sub_1450348a0(((struct s_14002eb40_35 *)(v14)));
            sub_145034ac0(((struct s_14002eb40_35 *)(a1->f0x108_64)), a2->f0x4e_16, 1, 0);
            if (v15 != 0 || a2->f0x46_8 == 1) {
                sub_141091050(((struct class_14667b360 *)(a1->f0x108_64)), a2->f0x4e_16);
            }
            a1->f0x51c_8 = a1->f0x51c_8 | 2;
        }
    }
    return;
}

void sub_1426839b0(struct s_1426839b0_0 *a1, struct s_1426839b0_1 *a2)
{
    void *v1, *v12, *v16;
    uint64_t v2, v5, v9, v14, v18;
    bool v3;
    int16_t v4, v6, v10;
    uint16_t v7, v11, v15;
    int64_t v8;
    uint32_t v13, v17;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = ((v2 == 0) | (v1 == NULL)) == 0;
    if (__builtin_expect(!!(v3), 0)) {
        sub_14532db80(((void *)(*(uint64_u *)v1)), v2);
        *(uint64_u *)v1 = *(uint64_u *)v1 + v2;
    } else if (a2->f0x40_8 != 0) {
        a1->f0x154_32 = 0;
        a1->f0x164_32 = 0;
        v4 = a2->f0x4c_16;
        if (v4 > 0) {
            v5 = (uint32_t)v4;
            goto L_b7;
        }
        return;
    }
    v7 = a2->f0x4a_16;
    v6 = a2->f0x48_16;
    v8 = v6 + (uint64_t)v7;
    v9 = sub_144f97130(v8 > -1 ? v8 << 1 : -1);
    a1->f0x170_64 = v9;
    a1->f0x178_32 = v7;
    a1->f0x180_64 = v9 + ((uint64_t)v7 << 1);
    a1->f0x188_32 = v6;
    a1->f0x154_32 = 0;
    a1->f0x164_32 = 0;
    v10 = a2->f0x4c_16;
    if (__builtin_expect(!!(v10 < 1), 0)) {
        if (v3) {
            sub_14532db20(); return;
        }
        return;
    }
    if (__builtin_expect(!!(v3), 0)) {
        a1->f0x158_64 = sub_144f97130(((int64_t)v10 << 3) + ((int64_t)v10 << 4));
        a1->f0x150_32 = v10;
        v11 = a2->f0x4e_16;
        a1->f0x168_64 = sub_144f97130(((uint64_t)v11 << 1) + ((uint64_t)v11 << 2));
        a1->f0x160_32 = v11;
        sub_14532db20(); return;
    }
    v5 = (uint32_t)v10;
L_b7:
    if (a1->f0x150_32 < (uint32_t)v5) {
        v12 = (void *)sub_144d9c140(4, (uint32_t)(v5 << 3) * 3);
        v13 = a1->f0x154_32;
        if (v13 != 0) {
            memcpy(v12, ((void *)(a1->f0x158_64)), ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4));
        }
        v14 = a1->f0x158_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x158_64 = (uint64_t)v12;
        a1->f0x150_32 = v5;
    }
    v15 = a2->f0x4e_16;
    if (a1->f0x160_32 >= v15) {
        a1->f0x51b_8 = a1->f0x51b_8 | 0x10;
        return;
    }
    v16 = (void *)sub_144d9c140(2, ((uint64_t)v15 << 1) + ((uint64_t)v15 << 2));
    v17 = a1->f0x164_32;
    if (v17 != 0) {
        memcpy(v16, ((void *)(a1->f0x168_64)), ((uint64_t)v17 << 1) + ((uint64_t)v17 << 2));
    }
    v18 = a1->f0x168_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x168_64 = (uint64_t)v16;
    a1->f0x160_32 = v15;
    a1->f0x51b_8 = a1->f0x51b_8 | 0x10;
    return;
}

void sub_142683ba0(struct s_142683ba0_0 *a1, struct s_142683ba0_1 *a2, struct s_142683ba0_2 *a3)
{
    struct s_142683ba0_32 *v1, *v33;
    uint16_t v2, v30, v49;
    bool v3, v18, v19;
    uint64_t v4, v6, v7, v16, v17, v24, v25, v26, v43, v46, v47, v52, v53;
    void *v5, *v8, *v15, *v21, *v27, *v31, *v45, *v48, *v51;
    int16_t v9, v10, v11, v12, v23, v28, v29, v38, v50, v54;
    struct s_142683ba0_34 *v13;
    struct s_142683ba0_35 *v14;
    uint32_t v20, v22;
    uint128_t v32, v42;
    struct s_142683ba0_33 *v34;
    struct s_142683ba0_37 *v35;
    float v36, v37, v41;
    struct s_142683ba0_38 *v39;
    struct s_142683ba0_39 *v40;
    struct s_142683ba0_40 *v44;
    uint8_t local_a8[12];
    uint64_t local_98;
    uint8_t local_80[24];

    v1 = (struct s_142683ba0_32 *)a3->f0x1090_64;
    if (v1 != NULL && v1->f0x1a8_16 != 0) {
        a2 = ((struct s_140040120_33 *)(((char *)((void *)v1)) + 416));
    } else if (a2 == NULL) {
        return;
    }
    v2 = a2->f0x8_16;
    v3 = v2 == 0;
    if (v3) {
        v4 = 0;
    } else {
        v5 = (void *)a2->f0x0_64;
        v6 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v7 = 0;
        v4 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            v9 = *(uint16_u *)(((char *)(v8)) + 16);
            if ((*(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)((uint32_t)v9 >> 5) << 2)) >> ((uint32_t)(uint16_t)v9 & 0x1f)) & 1) goto continue_b8;
            v10 = *(uint16_u *)(((char *)(v8)) + 18);
            if (v10 == -1 || !((*(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)((uint32_t)v10 >> 5) << 2)) >> ((uint32_t)(uint16_t)v10 & 0x1f)) & 1)) {
                v4 = (uint32_t)v4 + 1;
            }
        continue_b8:
            v7 = v7 + 24;
        } while (v6 != v7);
    }
    if (v1 == NULL || v1->f0x1a8_16 == 0) {
        sub_145351650(((struct s_145351650_0 *)(local_a8)), ((struct class_146208640 *)(a1->f0x100_64)));
        v11 = *(uint16_u *)&local_a8[8];
        v12 = *(uint16_u *)&local_a8[10];
        if (v11 < v12) {
            v13 = ((struct s_142683ba0_34 *)(*(ptr_u *)local_a8));
            v14 = (struct s_142683ba0_35 *)v13->f0x170_64;
            v15 = *(ptr_u *)(v13->f0x1a8_64 + 32);
            v16 = (uint16_t)v11;
            v17 = (uint16_t)v11;
            do {
                v18 = v14 == NULL;
                if (!v18) {
                    v17 = *(uint16_u *)(v14->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v16 * 24 + 8);
                }
                v19 = (*(uint32_u *)(((char *)(v15)) + (int64_t)(int16_t)v17 * 112) >> 10) & 1;
                v20 = v16 + 1;
                v17 = v20;
                *(uint16_u *)&local_a8[8] = v20;
                v4 = (v4 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v4 + v19);
                if (v18 || (int16_t)v20 >= v12) goto continue_b27;
                v21 = (void *)v14->f0x158_64;
                v17 = (int16_t)v20;
                v22 = (uint32_t)v16 + 2;
                for (;;) {
                    v23 = *(uint16_u *)(((char *)(v21)) + (uint64_t)(uint32_t)v17 * 24 + 8);
                    if (v23 != -1 && *(uint16_u *)(v14->f0x180_64 + ((uint64_t)(uint32_t)v23 << 1)) != 0xffff) break;
                    *(uint16_u *)&local_a8[8] = v22;
                    v17 = v17 + 1;
                    if ((uint64_t)v12 == v17) goto break_b28;
                    v22 = v22 + 1;
                }
            continue_b27:
                v16 = (uint32_t)v17;
            } while ((int16_t)v17 < v12);
        }
    break_b28:
        if (local_98 != 0) {
            sub_1405e9f40(((struct s_1405e9f40_0 *)(&local_98)));
        }
    }
    sub_142685290(((struct s_141cc0aa0_0 *)(((char *)((void *)a1)) + 416)));
    if (a1->f0x1aa_16 < (uint16_t)v4) {
        sub_142685300(((struct s_141cc0aa0_0 *)(((char *)((void *)a1)) + 416)), (uint16_t)v4, a1->f0x1a8_16);
    }
    if (!v3) {
        v24 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v25 = 0;
        do {
            v26 = a2->f0x0_64 + v25;
            v27 = (void *)(v26 + 16);
            v28 = *(uint16_u *)v27;
            if ((*(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)((uint32_t)v28 >> 5) << 2)) >> ((uint32_t)(uint16_t)v28 & 0x1f)) & 1) goto continue_b35;
            v29 = *(uint16_u *)(v26 + 18);
            if (__builtin_expect(!!(v29 != -1), 1)) {
                if ((*(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)((uint32_t)v29 >> 5) << 2)) >> ((uint32_t)(uint16_t)v29 & 0x1f)) & 1) goto continue_b35;
            }
            v30 = a1->f0x1a8_16;
            v31 = (void *)a1->f0x1a0_64;
            a1->f0x1a8_16 = v30 + 1;
            *(uint64_u *)(((char *)(v31)) + (uint64_t)v30 * 24 + 16) = *(uint64_u *)v27;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v26 + 22),   &v32);
            if (as_f32((uint32_t)v32) >= 0.0f) {
                a1->f0x518_8 = a1->f0x518_8 | 0x80;
            }
        continue_b35:
            v25 = v25 + 24;
        } while (v24 != v25);
    }
    v33 = (struct s_142683ba0_32 *)a3->f0x1090_64;
    if (v33 != NULL && v33->f0x1a8_16 != 0) {
        return;
    }
    v34 = (struct s_142683ba0_33 *)a1->f0x100_64;
    v35 = (struct s_142683ba0_37 *)v34->f0x1a8_64;
    v36 = v35->f0xbc_f32;
    v37 = v35->f0xc4_f32;
    sub_145351650(((struct s_145351650_0 *)(local_a8)), v34);
    v38 = *(uint16_u *)&local_a8[8];
    if (v38 < *(int16_u *)&local_a8[10]) {
        v39 = ((struct s_142683ba0_38 *)(*(ptr_u *)local_a8));
        v40 = (struct s_142683ba0_39 *)v39->f0x170_64;
        v41 = v36 / f32_max_x86(1.0f, v37);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, (uint128_t)as_u32(v41), 4, 1, 2, 3),   &v42);
        v43 = (uint16_t)v38;
        do {
            v44 = (struct s_142683ba0_40 *)v39->f0x1a8_64;
            if (__builtin_expect(!!(v40 == NULL), 0)) {
                v45 = (void *)v44->f0x20_64;
                v46 = (int64_t)(int16_t)v43 * 112;
            } else {
                v43 = *(int16_u *)(v40->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v43 * 24 + 8);
                v45 = (void *)v44->f0x20_64;
                v46 = v43 * 112;
            }
            if ((*(uint8_t *)(((char *)(v45)) + v46 + 1) & 4) != 0) {
                ((struct class_146209118 *)((struct class_146209118 *)local_80))->ctor_14();
                *(uint16_u *)&local_80[16] = v43;
                *(uint16_u *)&local_80[18] = 0xffff;
                *(uint16_u *)&local_80[22] = v42;
                v47 = a1->f0x1a8_16;
                v48 = (void *)a1->f0x1a0_64;
                a1->f0x1a8_16 = v47 + 1;
                *(uint64_u *)(((char *)(v48)) + v47 * 24 + 16) = *(uint64_u *)&local_80[16];
                *(ptr_u *)local_80 = (void *)&g_146209118;
                sub_144faf870(((struct class_146209118 *)(local_80)));
                if (v41 >= 0.0f) {
                    a1->f0x518_8 = a1->f0x518_8 | 0x80;
                }
            }
            v49 = *(uint16_u *)&local_a8[8];
            v43 = (uint64_t)v49 + 1;
            *(uint16_u *)&local_a8[8] = v43;
            v39 = ((struct s_142683ba0_38 *)(*(ptr_u *)local_a8));
            v50 = *(uint16_u *)&local_a8[10];
            v40 = (struct s_142683ba0_39 *)v39->f0x170_64;
            if ((((int16_t)v43 < v50) & (v40 != NULL)) != 1) continue;
            v51 = (void *)v40->f0x158_64;
            v52 = 1 - (uint32_t)(uint16_t)v50;
            v43 = (int16_t)v43;
            v53 = (uint32_t)v49 + 2;
            for (;;) {
                v54 = *(uint16_u *)(((char *)(v51)) + (uint64_t)(uint32_t)v43 * 24 + 8);
                if (v54 != -1 && *(uint16_u *)(v40->f0x180_64 + ((uint64_t)(uint32_t)v54 << 1)) != 0xffff) break;
                *(uint16_u *)&local_a8[8] = v53;
                if ((uint16_t)(v52 + v53 + 1) == 2) goto L_b59;
                v43 = v43 + 1;
                v53 = (uint32_t)v53 + 1;
            }
        } while ((int16_t)v43 < v50);
    }
L_b59:
    if (local_98 == 0) {
        return;
    }
    sub_1405e9f40(((struct s_1405e9f40_0 *)(&local_98)));
    return;
}

void sub_142684040(struct s_142684040_0 *a1, struct s_142684040_1 *a2)
{
    uint32_t v1, v2, v4, v6, v11, v13, v14, v16, v17, v18, v19, v20, v22, v27, v30, v32, v34, v42, v44,
        v46;
    bool v3, v7, v15, v23, v31, v36, v40, v43, v48, v52;
    uint64_t v5, v8, v21, v24, v29, v41;
    void *v9, *v10, *v25, *v26;
    uint16_t v12, v28;
    uint64_t v33, v35, v37, v38, v39, v45, v47, v49, v50, v51;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1477aede0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1477aede0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1477aedf8;
            v5 = *(uint32_u *)&g_1477aedfc;
            for (;;) {
                if ((uint32_t)v5 == v4) break;
                v6 = atomic_cas32((uint64_t)&g_1477aedfc, (uint32_t)v5, (uint32_t)(v5 + 1));
                v7 = (uint32_t)v5 == v6;
                v8 = v7 ? v5 : (uint64_t)v6;
                if ((uint32_t)v5 == v6) {
                    v9 = *(ptr_u *)&g_1477aee00;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 4);
                        *(ptr_u *)v10 = a1;
                        *(ptr_u *)(((char *)(v10)) + 8) = a2;
                    }
                    if ((uint32_t)v8 == v4) break;
                    v11 = atomic_add32((uint64_t)&a1->f0x3c_32, 1);
                    v12 = atomic_add16((uint64_t)&a2->f0x18_16, 1);
                    sub_140323580(((struct s_14002cd70_36 *)(&g_1477aede0))); return;
                }
                v5 = v8;
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_1477aede0)));
            v13 = *(uint32_u *)&g_1477aede0;
            for (;;) {
                if ((v13 & 0x10000ff) == 0) {
                    v14 = atomic_cas32((uint64_t)&g_1477aede0, v13, v13 | 0x1000000);
                    v15 = v13 == v14;
                    if (v13 != v14) {
                        v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                        continue;
                    }
                    v16 = *(uint32_u *)&g_1477aedf8;
                    if (*(uint32_u *)&g_1477aedfc != v16) {
                        v17 = v16;
                    } else {
                        sub_141080050();
                        v18 = *(uint32_u *)&g_1477aedf8;
                        v19 = v18 << 1;
                        v20 = v19 > 8 ? v19 : 8;
                        if (__builtin_expect(!!(v18 < v20), 0)) {
                            sub_1456e0860(v20);
                        }
                        sub_14107fff0();
                        v17 = *(uint32_u *)&g_1477aedf8;
                    }
                    v21 = *(uint32_u *)&g_1477aedfc;
                    for (;;) {
                        if ((uint32_t)v21 == v17) break;
                        v22 = atomic_cas32((uint64_t)&g_1477aedfc, (uint32_t)v21, (uint32_t)(v21 + 1));
                        v23 = (uint32_t)v21 == v22;
                        v24 = v23 ? v21 : (uint64_t)v22;
                        if ((uint32_t)v21 == v22) {
                            v25 = *(ptr_u *)&g_1477aee00;
                            if (v25 != NULL) {
                                v26 = ((char *)(v25)) + ((uint64_t)(uint32_t)v24 << 4);
                                *(ptr_u *)v26 = a1;
                                *(ptr_u *)(((char *)(v26)) + 8) = a2;
                            }
                            if ((uint32_t)v24 == v17) break;
                            v27 = atomic_add32((uint64_t)&a1->f0x3c_32, 1);
                            v28 = atomic_add16((uint64_t)&a2->f0x18_16, 1);
                            break;
                        }
                        v21 = v24;
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(&g_1477aede0))); return;
                }
                v29 = v13;
                v30 = atomic_cas32((uint64_t)&g_1477aede0, v13, v13 + 0x10000);
                v31 = v13 == v30;
                if (v13 != v30) {
                    v13 = v31 ? v29 : (uint64_t)v30;
                    continue;
                }
                v32 = ((uint32_t)*(uint64_u *)&g_1477aedf0 >> 7) & 0xffffff;
                if (v32 != 0) {
                    v33 = *(uint64_u *)&g_1477aedf0;
                    v34 = v32;
                    for (;;) {
                        if (__builtin_expect(!!(v33 < 4294967296), 0)) {
                            pause();
                            v33 = *(uint64_u *)&g_1477aedf0;
                        } else {
                            v35 = atomic_cas64((uint64_t)&g_1477aedf0, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                            v36 = v33 == v35;
                            v37 = v36 ? v33 : v35;
                            if (v33 == v37) goto L_b41;
                            v33 = v37;
                        }
                        if (v34 == 1) break;
                        v34 = v34 - 1;
                    }
                }
                v38 = *(uint64_u *)&g_1477aedf0;
                do {
                    local_40 = v38;
                    for (; v38 <= 4294967295; v38 = local_40) {
                        if ((uint8_t)sub_140006180(&g_1477aedf0, 1, &local_40) != 0) goto L_b41;
                    }
                    v39 = atomic_cas64((uint64_t)&g_1477aedf0, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                    v40 = v38 == v39;
                    v38 = v40 ? v38 : v39;
                } while (local_40 != (uint64_t)v38);
            L_b41:
                v13 = v29;
            }
        } else {
            v41 = v1;
            v42 = atomic_cas32((uint64_t)&g_1477aede0, v1, v1 + 256);
            v43 = v1 == v42;
            if (v1 != v42) {
                v1 = v43 ? v41 : (uint64_t)v42;
                continue;
            }
            v44 = ((uint32_t)*(uint64_u *)&g_1477aede8 >> 7) & 0xffffff;
            if (v44 != 0) {
                v45 = *(uint64_u *)&g_1477aede8;
                v46 = v44;
                for (;;) {
                    if (__builtin_expect(!!(v45 < 4294967296), 0)) {
                        pause();
                        v45 = *(uint64_u *)&g_1477aede8;
                    } else {
                        v47 = atomic_cas64((uint64_t)&g_1477aede8, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                        v48 = v45 == v47;
                        v49 = v48 ? v45 : v47;
                        if (v45 == v49) goto L_b17;
                        v45 = v49;
                    }
                    if (v46 == 1) break;
                    v46 = v46 - 1;
                }
            }
            v50 = *(uint64_u *)&g_1477aede8;
            do {
                local_40 = v50;
                for (; v50 <= 4294967295; v50 = local_40) {
                    if ((uint8_t)sub_140006180(&g_1477aede8, 1, &local_40) != 0) goto L_b17;
                }
                v51 = atomic_cas64((uint64_t)&g_1477aede8, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
                v52 = v50 == v51;
                v50 = v52 ? v50 : v51;
            } while (local_40 != (uint64_t)v50);
        L_b17:
            v1 = v41;
        }
    }
}

void sub_142684320(uint32_t a1, void *a2, void *a3, struct s_142684320_3 *a4)
{
    uint32_t v1;
    uint16_t v2, v4, v5;
    uint64_t v3;

    v1 = a1 & 0xffff;
    if (v1 == 0) {
        return;
    }
    v2 = a4->f0x178_16;
    v3 = 0;
    do {
        v4 = *(uint16_u *)a2;
        if (__builtin_expect(!!(v4 >= v2), 0)) {
            v5 = 0xffff;
        } else {
            v5 = *(uint16_u *)(a4->f0x170_64 + ((uint64_t)v4 << 1));
        }
        *(uint16_u *)(((char *)(a3)) + (v3 << 1)) = v5;
        v3 = v3 + 1;
        a2 = ((char *)(a2)) + 6;
    } while (v1 != v3);
    return;
}

void *sub_142684370(struct s_142684370_0 *a1, struct s_142684370_1 *a2, struct s_142684490_0 *a3, uint32_t a4)
{
    struct s_142684370_32 *v1;
    uint64_t v2, v6;
    struct class_146209280 *v3;
    uint32_t v4, v5;
    void *v7;

    v1 = (struct s_142684370_32 *)a2->f0x1a8_64;
    if ((v1->f0xb9_8 & 4) == 0) {
        a3 = NULL;
        return (void *)a3;
    }
    if (v1->f0xa0_64 == 0) {
        a3 = NULL;
        return (void *)a3;
    }
    if (a3 != NULL) {
        sub_14532d530();
        v2 = sub_142684490(a3, a2);
        sub_14532d4c0();
        if ((uint8_t)v2 != 0) {
            return (void *)a3;
        }
    }
    sub_14532d530();
    v3 = (struct class_146209280 *)sub_144f97130(688);
    if (v3 != NULL) {
        ((struct class_146209280 *)(v3))->ctor();
    }
    if (__builtin_expect(!!((uint8_t)sub_142684880(v3, a2, v1->f0xa0_64, ((struct s_1414e0810_1 *)(a3)), (uint8_t)a4) == 0), 1)) {
        v3->vt->vf0(v3, 1);
        v3 = NULL;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(a1)));
        v4 = a1->f0x24_32;
        if (v4 == a1->f0x20_32) {
            v5 = v4 >> 1;
            ((void * (*)(FD_ANYARGS))sub_145791040)(((char *)((void *)a1)) + 32, (v4 > 1 ? v5 : 1) + v4, (uint8_t)v5);
            v6 = a1->f0x24_32;
        } else {
            v6 = v4;
        }
        v7 = (void *)a1->f0x28_64;
        a1->f0x24_32 = v6 + 1;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v3;
        sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
    }
    sub_14532d4c0();
    a3 = (struct s_142684490_0 *)v3;
    return (void *)a3;
}

int8_t sub_142684490(struct s_142684490_0 *a1, struct s_142684490_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1401f2f50_0 *v1;
    void *v2, *v12, *v21, *v24, *v26, *v27, *v28, *v29, *v31, *v33, *v34, *v35, *v37, *v38, *v39;
    uint16_t v3, v15;
    uint32_t v4, v13, v18;
    uint64_t v5, v6, v7, v8, v9, v10, v14, v16, v17, v19, v20, v22, v25, v32;
    struct s_142684490_32 *v11;
    struct s_142684490_34 *v23;
    v256_t v30, v36, v40;
    uint8_t local_168[48];
    uint8_t local_138[184];
    uint8_t local_80[64];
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
    v1 = (struct s_1401f2f50_0 *)a2->f0x170_64;
    v2 = (void *)sub_144f485a0(a2);
    v3 = (uint16_t)sub_1401f2f50(v1, ((struct s_14002ca80_1 *)(a2->f0x1a8_64)));
    v4 = *(uint32_u *)(*(uint64_u *)v2 + 468);
    if (v3 == 0) {
        v5 = 0;
        v6 = (uint64_t)local_168;
    } else {
        v7 = (uint32_t)(((uint64_t)v3 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v5 = (uint64_t)local_168 - v7;
        v6 = v5;
    }
    *(uint64_u *)&local_80[48] = v5;
    if (v4 == 0) {
        *(uint64_u *)(v6 - 32) = v5;
        *(uint32_u *)(v6 - 16) = 0;
        *(uint64_u *)(v6 - 24) = 0;
        v8 = v6 - 64;
        v9 = 0;
    } else {
        v10 = (((uint64_t)v4 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v9 = v6 - v10;
        *(uint32_u *)(v9 - 16) = v4;
        *(uint64_u *)(v9 - 24) = v9;
        *(uint64_u *)(v9 - 32) = v5;
        v8 = v9 - 64;
    }
    sub_142684e10(a2, ((struct s_142684e10_1 *)(v1)), v2, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    v11 = (struct s_142684490_32 *)a2->f0x1a8_64;
    v12 = (void *)v11->f0xa8_64;
    a1->f0x250_64 = (uint64_t)a2;
    a1->f0x258_16 = 0;
    if (v12 != NULL) {
        v13 = (uint32_t)strlen(v12);
        v14 = v13 < 31 ? (int64_t)(int32_t)v13 : 31;
        memcpy(((char *)((void *)a1)) + 602, v12, v14);
        *(uint8_t *)(((char *)((void *)a1)) + v14 + 602) = 0;
        a1->f0x258_16 = v14;
        v11 = (struct s_142684490_32 *)a2->f0x1a8_64;
    }
    v15 = v11->f0x36_16;
    v16 = *(uint64_u *)&local_80[48];
    *(uint64_u *)local_168 = v9;
    *(uint32_u *)&local_168[8] = v4;
    *(uint64_u *)local_80 = v16;
    *(uint32_u *)&local_80[8] = v3;
    *(uint16_u *)(v8 + 48) = v15;
    v17 = sub_1447e5b20(((struct s_140238170_32 *)(a1)), ((struct s_140150cf0_32 *)(a2)), ((struct s_140040120_33 *)(local_80)), local_168, __unset(stack_28));
    if ((uint8_t)v17 == 0) {
        return v17;
    }
    *(uint8_t *)&local_80[63] = v17;
    v18 = a1->f0x294_32;
    *(ptr_u *)&local_80[40] = local_168;
    *(ptr_u *)&local_80[32] = ((char *)((void *)a1)) + 656;
    if (v18 == 0) {
        v19 = 0;
        ((void (*)(FD_ANYARGS))sub_145eb84d0)(*(uint64_u *)&local_80[32], v19,   &v20);
        return (v20 & 0xffffffffffffff00) | *(uint8_t *)&local_80[63];
    }
    v21 = (void *)a1->f0x298_64;
    *(uint64_u *)&local_80[40] = *(uint64_u *)&local_80[40] + 192;
    v22 = (uint64_t)v18 * 224;
    v23 = ((struct s_140001830_35 *)(*(ptr_u *)&local_80[40]));
    v24 = ((char *)(v21)) + 192;
    *(uint64_u *)&local_80[24] = v22;
    *(ptr_u *)&local_80[16] = v24;
    v25 = 0;
    v19 = v18;
    do {
        v26 = ((char *)(v24)) + v25;
        if ((*(uint8_t *)(a1->f0x130_64 + *(uint16_u *)(((char *)(v26)) - 190)) & 7) == 5) {
            v27 = ((char *)(v26)) - 192;
            v28 = (void *)a1->f0x298_64;
            v29 = ((char *)(v26)) - 144;
            v30 = *(v256_u *)v27;
            v31 = ((char *)(v26)) - 176;
            v32 = a1->f0x294_32 - 1;
            *(v256_u *)&local_168[16] = *(v256_u *)v31;
            *(v256_u *)local_168 = v30;
            *(uint32_u *)&local_80[48] = v19;
            memcpy(local_138, v29, 144);
            v33 = ((char *)(v26)) + 16;
            v23->f0x10_64 = *(uint64_u *)v33;
            v34 = ((char *)(v28)) + v32 * 224;
            v35 = ((char *)(v34)) + 48;
            *(uint128_t *)v23 = *(uint128_t *)v26;
            v36 = *(v256_u *)v34;
            v37 = ((char *)(v34)) + 16;
            *(v256_u *)v31 = *(v256_u *)v37;
            *(v256_u *)v27 = v36;
            *(uint128_t *)v29 = *(uint128_t *)v35;
            *(uint128_t *)(((char *)(v26)) - 128) = *(uint128_t *)(((char *)(v34)) + 64);
            *(uint128_t *)(((char *)(v26)) - 112) = *(uint128_t *)(((char *)(v34)) + 80);
            *(uint128_t *)(((char *)(v26)) - 96) = *(uint128_t *)(((char *)(v34)) + 96);
            *(uint128_t *)(((char *)(v26)) - 80) = *(uint128_t *)(((char *)(v34)) + 112);
            *(uint128_t *)(((char *)(v26)) - 64) = *(uint128_t *)(((char *)(v34)) + 128);
            *(uint128_t *)(((char *)(v26)) - 48) = *(uint128_t *)(((char *)(v34)) + 144);
            *(uint128_t *)(((char *)(v26)) - 32) = *(uint128_t *)(((char *)(v34)) + 160);
            *(uint128_t *)(((char *)(v26)) - 16) = *(uint128_t *)(((char *)(v34)) + 176);
            v38 = ((char *)(v34)) + 208;
            *(uint64_u *)v33 = *(uint64_u *)v38;
            v39 = ((char *)(v34)) + 192;
            *(uint128_t *)v26 = *(uint128_t *)v39;
            v40 = *(v256_u *)&local_168[16];
            *(v256_u *)v34 = *(v256_u *)local_168;
            *(v256_u *)v37 = v40;
            memcpy(v35, local_138, 144);
            v22 = *(uint64_u *)&local_80[24];
            v24 = *(ptr_u *)&local_80[16];
            v19 = *(uint32_u *)&local_80[48] - 1;
            *(uint128_t *)v39 = *(uint128_t *)v23;
            *(uint64_u *)v38 = v23->f0x10_64;
        }
        v25 = v25 + 224;
    } while (v22 != v25);
    ((void (*)(FD_ANYARGS))sub_145eb84d0)(*(uint64_u *)&local_80[32], v19,   &v20);
    return (v20 & 0xffffffffffffff00) | *(uint8_t *)&local_80[63];
}

int32_t sub_142684880(struct class_146209280 *a1, struct s_142684880_1 *a2, uint64_t a3, struct s_142684e10_3 *a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1401f2f50_0 *v1;
    void *v2, *v12, *v31, *v33, *v34, *v37;
    uint16_t v3, v15;
    uint32_t v4, v13, v19, v21, v24, v27, v28, v38;
    uint64_t v5, v6, v7, v8, v9, v14, v16, v18, v23, v25, v30, v32, v40;
    struct s_142684880_32 *v10;
    uint8_t v11;
    struct s_142684880_34 *v17;
    struct s_1454f1380_0 *v20;
    struct s_142684880_35 *v22;
    struct s_142684880_36 *v26, *v29, *v39;
    v256_t v35, v36;
    uint8_t local_78[12];
    uint8_t local_68[40];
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
    v1 = (struct s_1401f2f50_0 *)a2->f0x170_64;
    *(uint64_u *)&local_68[24] = a3;
    v2 = (void *)sub_144f485a0(a2);
    v3 = (uint16_t)sub_1401f2f50(v1, ((struct s_14002ca80_1 *)(a2->f0x1a8_64)));
    v4 = *(uint32_u *)(*(uint64_u *)v2 + 468);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v5 = 0;
        v6 = (uint64_t)local_78;
    } else {
        v7 = (uint32_t)(((uint64_t)v3 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v5 = (uint64_t)local_78 - v7;
        v6 = v5;
    }
    *(ptr_u *)&local_68[16] = a4;
    *(uint64_u *)&local_68[32] = v5;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        *(uint64_u *)(v6 - 32) = v5;
        *(uint32_u *)(v6 - 16) = 0;
        *(uint64_u *)(v6 - 24) = 0;
        sub_142684e10(a2, ((struct s_142684e10_1 *)(v1)), v2, a4, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        v8 = 0;
    } else {
        v9 = (((uint64_t)v4 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v6 = v6 - v9;
        *(uint64_u *)(v6 - 32) = v5;
        *(uint32_u *)(v6 - 16) = v4;
        *(uint64_u *)(v6 - 24) = v6;
        sub_142684e10(a2, ((struct s_142684e10_1 *)(v1)), v2, a4, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        v8 = v6;
    }
    if (a1->f0x78_64 != 0) {
        ((struct class_14667be80 *)(a1))->sub_1412e2e60();
    }
    v10 = (struct s_142684880_32 *)a2->f0x1a8_64;
    v11 = a5;
    v12 = (void *)v10->f0xa8_64;
    a1->f0x250_64 = (uint64_t)a2;
    a1->f0x258_16 = 0;
    if (v12 != NULL) {
        v13 = (uint32_t)strlen(v12);
        v14 = v13 < 31 ? (int64_t)(int32_t)v13 : 31;
        memcpy(((char *)((void *)a1)) + 602, v12, v14);
        v11 = a5;
        *(uint8_t *)(((char *)((void *)a1)) + v14 + 602) = 0;
        a1->f0x258_16 = v14;
        v10 = (struct s_142684880_32 *)a2->f0x1a8_64;
    }
    v15 = v10->f0x36_16;
    v16 = *(uint64_u *)&local_68[32];
    *(uint64_u *)local_78 = v8;
    *(uint32_u *)&local_78[8] = v4;
    *(uint64_u *)local_68 = v16;
    *(uint32_u *)&local_68[8] = v3;
    v17 = ((struct s_142684880_34 *)(*(ptr_u *)&local_68[16]));
    v18 = *(uint64_u *)&local_68[24];
    *(uint8_t *)(v6 - 8) = v11;
    *(ptr_u *)(v6 - 32) = local_78;
    *(uint16_u *)(v6 - 16) = v15;
    *(ptr_u *)(v6 - 24) = v17;
    if ((uint8_t)sub_1447e5360(a1, v18, ((struct s_140150cf0_32 *)(a2)), ((struct s_140040120_33 *)(local_68)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40)) == 0) {
        v19 = 0;
    } else {
        if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(a2->f0x170_64)), 0) != 0) {
            return 0;
        }
        if (v17 == NULL) {
            return 1;
        }
        sub_1447e5d10(a1, a2, v17);
        v20 = (struct s_1454f1380_0 *)v17->f0xe0_64;
        if (v20 != NULL) {
            if (a1->f0xe0_64 != 0) {
                sub_1454f1380(v20, ((struct s_1454f1380_1 *)(((char *)((void *)v20)) + 1352)), 0);
                sub_1447f35f0(((struct s_140179e90_34 *)(a1->f0xe0_64)), ((struct s_1447f35f0_1 *)(v17->f0xe0_64 + 1352)), 0, 0xffffffff);
            }
        }
        v21 = v17->f0x294_32;
        if (v21 != 0) {
            v22 = (struct s_142684880_35 *)v17->f0x298_64;
            v23 = (uint64_t)v21 * 224 + (uint64_t)v22;
            do {
                if ((*(uint8_t *)(a1->f0x130_64 + v22->f0x2_16) & 7) == 5) goto continue_b32;
                v24 = a1->f0x294_32;
                if (v24 != a1->f0x290_32) {
                    v25 = v24;
                    v26 = (struct s_142684880_36 *)a1->f0x298_64;
                } else {
                    v27 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                    v26 = (struct s_142684880_36 *)sub_144d9c140(16, (uint64_t)v27 * 224);
                    v28 = a1->f0x294_32;
                    v29 = (struct s_142684880_36 *)a1->f0x298_64;
                    if (v28 != 0) {
                        v30 = (uint64_t)v28 * 224;
                        v31 = ((char *)((void *)v29)) + 192;
                        v32 = 0;
                        do {
                            v33 = ((char *)((void *)v26)) + v32;
                            if (v33 != NULL) {
                                v34 = ((char *)(v31)) + v32;
                                v35 = *(v256_u *)(((char *)(v34)) - 192);
                                *(v256_u *)(((char *)(v33)) + 16) = *(v256_u *)(((char *)(v34)) - 176);
                                *(v256_u *)v33 = v35;
                                *(uint128_t *)(((char *)(v33)) + 48) = *(uint128_t *)(((char *)(v34)) - 144);
                                *(uint128_t *)(((char *)(v33)) + 64) = *(uint128_t *)(((char *)(v34)) - 128);
                                *(uint128_t *)(((char *)(v33)) + 80) = *(uint128_t *)(((char *)(v34)) - 112);
                                *(uint128_t *)(((char *)(v33)) + 96) = *(uint128_t *)(((char *)(v34)) - 96);
                                *(uint128_t *)(((char *)(v33)) + 112) = *(uint128_t *)(((char *)(v34)) - 80);
                                *(uint128_t *)(((char *)(v33)) + 128) = *(uint128_t *)(((char *)(v34)) - 64);
                                *(uint128_t *)(((char *)(v33)) + 144) = *(uint128_t *)(((char *)(v34)) - 48);
                                *(uint128_t *)(((char *)(v33)) + 160) = *(uint128_t *)(((char *)(v34)) - 32);
                                *(uint128_t *)(((char *)(v33)) + 176) = *(uint128_t *)(((char *)(v34)) - 16);
                                *(uint128_t *)(((char *)(v33)) + 192) = *(uint128_t *)v34;
                                *(uint64_u *)(((char *)(v33)) + 208) = *(uint64_u *)(((char *)(v34)) + 16);
                            }
                            v32 = v32 + 224;
                        } while (v30 != v32);
                        v29 = (struct s_142684880_36 *)a1->f0x298_64;
                    }
                    if (v29 != NULL) {
                        sub_144d9c130(((uint64_t)(v29)));
                    }
                    a1->f0x298_64 = (uint64_t)v26;
                    a1->f0x290_32 = v27;
                    v25 = a1->f0x294_32;
                }
                a1->f0x294_32 = v25 + 1;
                if (v26 != NULL) {
                    v36 = *(v256_u *)v22;
                    v37 = ((char *)((void *)v26)) + (uint64_t)(uint32_t)v25 * 224;
                    *(v256_u *)(((char *)(v37)) + 16) = *(v256_u *)(((char *)((void *)v22)) + 16);
                    *(v256_u *)v37 = v36;
                    *(uint128_t *)(((char *)(v37)) + 48) = *(uint128_t *)(((char *)((void *)v22)) + 48);
                    *(uint128_t *)(((char *)(v37)) + 64) = *(uint128_t *)(((char *)((void *)v22)) + 64);
                    *(uint128_t *)(((char *)(v37)) + 80) = *(uint128_t *)(((char *)((void *)v22)) + 80);
                    *(uint128_t *)(((char *)(v37)) + 96) = *(uint128_t *)(((char *)((void *)v22)) + 96);
                    *(uint128_t *)(((char *)(v37)) + 112) = *(uint128_t *)(((char *)((void *)v22)) + 112);
                    *(uint128_t *)(((char *)(v37)) + 128) = *(uint128_t *)(((char *)((void *)v22)) + 128);
                    *(uint128_t *)(((char *)(v37)) + 144) = *(uint128_t *)(((char *)((void *)v22)) + 144);
                    *(uint128_t *)(((char *)(v37)) + 160) = *(uint128_t *)(((char *)((void *)v22)) + 160);
                    *(uint128_t *)(((char *)(v37)) + 176) = *(uint128_t *)(((char *)((void *)v22)) + 176);
                    *(uint128_t *)(((char *)(v37)) + 192) = *(uint128_t *)(((char *)((void *)v22)) + 192);
                    *(uint64_u *)(((char *)(v37)) + 208) = v22->f0xd0_64;
                }
            continue_b32:
                v22 = ((struct s_142684880_35 *)(((char *)((void *)v22)) + 224));
            } while ((uint64_t)v22 != v23);
        }
        v38 = a1->f0x294_32;
        if (v38 == 0) {
            return 1;
        }
        v39 = (struct s_142684880_36 *)a1->f0x298_64;
        v40 = (uint64_t)v38 * 224;
        do {
            if (v39->f0xc4_32 == 0) {
                sub_1419b4320(((struct s_140238170_32 *)(a1)), v39);
            }
            v39 = ((struct s_1419b4270_32 *)(((char *)((void *)v39)) + 224));
            v40 = v40 - 224;
        } while (v40 != 0);
        v19 = 1;
    }
    return v19;
}

void sub_142684e10(struct s_142684e10_0 *a1, struct s_142684e10_1 *a2, void *a3, struct s_142684e10_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v2;
    uint32_t v3, v6, v7, v18;
    int16_t v4;
    uint64_t v5, v8, v10, v14, v22;
    struct s_144da5a50_0 *v9;
    int32_t v11, v12;
    struct s_142684e10_33 *v13, *v16, *v20;
    bool v15;
    struct s_142684e10_34 *v17, *v21;
    int64_t v19;
    int16_t v23;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a7;
    v4 = *(uint16_u *)(a1->f0x1a8_64 + 54);
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(a1, 129))(a1, (uint32_t)v5)   != 0xffff) break;
            v6 = (uint32_t)v5 + 1;
            if (v4 == (uint16_t)v6) goto L_142684ebf;
            v5 = v6;
        }
    }
    if ((uint16_t)v5 < v4) {
        for (;;) {
            *(uint16_u *)(((char *)(v1)) + ((uint64_t)((uint16_t (*)(FD_ANYARGS))VCALL(a1, 129))(a1, (uint32_t)v5)   << 1)) = v5;
            do {
                v7 = v5 + 1;
                if ((uint16_t)v7 >= v4) goto L_142684ebf;
                v8 = VCALL(a1, 129)(a1, v7);
                v5 = (uint32_t)v5 + 1;
            } while ((uint16_t)v8 == 0xffff);
        }
    }
L_142684ebf:
    memset(v2, 0, (uint64_t)v3 << 2);
    if (v3 == 0) {
        return;
    }
    v9 = ((struct class_146699e40 *)(*(ptr_u *)a3));
    v10 = 0;
    do {
        v11 = (uint32_t)sub_144e2c200(v9, (uint32_t)v10);
        if (v11 != -1) {
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v2)) + ((int64_t)v11 << 2)) == 1), 0)) {
                *(uint32_u *)(((char *)(v2)) + (v10 << 2)) = 1;
                goto continue_b22;
            }
        }
        v12 = a2->f0x1c4_32;
        if (__builtin_expect(!!(v12 <= (int32_t)v10), 0)) {
            v13 = (struct s_142684e10_33 *)a2->f0x100_64;
            v14 = v13->f0x1a0_64;
            local_48 = (uint64_t)v13;
            local_50 = v14;
            v15 = v14 != 0;
            if (v15) {
                v16 = v13;
            } else {
                v17 = (struct s_142684e10_34 *)a2->f0x468_64;
                if (v17 == NULL) {
                    v17 = (struct s_142684e10_34 *)a2->f0x4a0_64;
                }
                v16 = (struct s_142684e10_33 *)v17->f0x100_64;
            }
            if (*(int32_u *)(v16->f0x178_64 + 468) <= (int32_t)v10) {
                v18 = 0;
                goto L_b17;
            }
            v19 = (uint32_t)v10;
            for (;;) {
                if (v15) {
                    v20 = v13;
                } else {
                    v21 = (struct s_142684e10_34 *)a2->f0x468_64;
                    if (v21 == NULL) {
                        v21 = (struct s_142684e10_34 *)a2->f0x4a0_64;
                    }
                    v20 = (struct s_142684e10_33 *)v21->f0x100_64;
                }
                v19 = sub_144e2c200(((struct class_146699e40 *)(v20->f0x178_64)), (uint32_t)v19);
                if ((uint32_t)v19 == -1) {
                    v18 = 0;
                    goto L_b17;
                }
                if ((int32_t)v19 < v12) {
                    v22 = a2->f0x1c8_64 + (uint64_t)(uint32_t)v19 * 6 + 2;
                    break;
                }
            }
        } else {
            v22 = a2->f0x1c8_64 + v10 * 6 + 2;
        }
        v23 = *(uint16_u *)v22;
        if (v23 == -1) {
            v18 = 0;
        } else {
            v18 = *(uint16_u *)(a2->f0x180_64 + ((uint64_t)(uint32_t)v23 << 1)) == 0xffff;
        }
    L_b17:
        *(uint32_u *)(((char *)(v2)) + (v10 << 2)) = v18;
        if (a4 == NULL) goto continue_b22;
        if (v10 >= a4->f0x10c_32) goto continue_b22;
        if (*(uint32_u *)(a4->f0x110_64 + (v10 << 7) + 12) == 1 && v18 == 0) {
            *(uint32_u *)(((char *)(v2)) + (v10 << 2)) = 1;
        }
    continue_b22:
        v10 = v10 + 1;
    } while (v10 != v3);
    return;
}

int32_t class_146209280::vf1()
{
    return this->f0x294_32;
}

void sub_142685050(struct s_142685050_0 *a1, uint16_t a2, void *a3, void *a4)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v4, v36, v37;
    v256_t v5, v9, v15, v35;
    struct s_142685050_32 *v6;
    void *v8, *v10, *v13, *v19;
    int16_t v11;
    uint128_t v12, v14, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34;
    uint8_t local_d8[48];
    uint8_t local_a8[48];

    v1 = a2;
    v2 = a2;
    v3 = (uint64_t)(v1 >> 5) << 2;
    if ((*(uint32_u *)(*(uint64_u *)a1->f0x0_64 + v3) >> (v1 & 0x1f)) & 1) {
        v4 = *(uint64_u *)a1->f0x8_64 + ((uint32_t)(v2 * 3) << 4);
        v5 = *(v256_u *)v4;
        *(v256_u *)(((char *)(a3)) + 16) = *(v256_u *)(v4 + 16);
        *(v256_u *)a3 = v5;
    } else {
        v6 = (struct s_142685050_32 *)a1->f0x10_64;
        v7 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        v8 = (void *)(v6->f0x1d8_64 + v2 * 10);
        sub_144e34f50(v6, local_d8, *(uint8_t *)a1->f0x18_64, ((struct s_1410e79b0_0 *)(v8)));
        v9 = *(v256_u *)local_d8;
        v10 = ((char *)(a3)) + 16;
        *(v256_u *)v10 = *(v256_u *)&local_d8[16];
        *(v256_u *)a3 = v9;
        v11 = *(uint16_u *)(((char *)(v8)) + 4);
        if (v11 == 0xffff) {
            if (*(uint8_t *)a1->f0x20_64 == 1) {
                v12 = *(uint128_t *)a1->f0x28_64;
                v13 = ((char *)(a3)) + 32;
                v14 = v_fmul32x4(v12, *(uint128_u *)v13);
                *(uint128_t *)v10 = v_fmul32x4(v12, *(uint128_u *)v10);
                *(uint128_t *)v13 = v14;
            }
        } else {
            v15 = *(v256_u *)(((char *)(a4)) + 16);
            *(v256_u *)local_a8 = *(v256_u *)a4;
            *(v256_u *)&local_a8[16] = v15;
            sub_142685050(((struct s_142685050_0 *)(a4)), v11, local_d8, local_a8);
            v16 = *(uint128_t *)&local_d8[32];
            v17 = *(uint128_t *)local_d8;
            v18 = *(uint32_u *)&local_d8[8];
            v19 = ((char *)(a3)) + 32;
            v20 = v_fmul32x4(v16, *(uint128_u *)v19);
            v21 = v_fmul32x4(v16, *(uint128_u *)v10);
            v22 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
            v23 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
            v24 = v_fmuladd32x4(v23, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v22, v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
            v25 = v_fadd32x4(v24, v24);
            v26 = *(uint32_u *)local_d8;
            v27 = *(uint32_u *)&local_d8[12];
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v29 = *(uint32_u *)&local_d8[4];
            v30 = v_fadd32x4(v_fmuladd32x4(v28, v25, v_fadd32x4(v21, *(uint128_u *)&local_d8[16])), v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v22)));
            v31 = *(uint128_t *)a3;
            v32 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
            v33 = v_shuffle32x4(v32, v31, 0, 5, 2, 7);
            v34 = v_shuffle32x4(v32, v31, 4, 1, 2, 7);
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle64x2(v31, v32, 1, 2), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 3, 2, 5, 4), v_fmul32x4(v31, v28))));
            *(uint128_t *)v10 = v30;
            *(uint128_t *)v19 = v20;
        }
        v35 = *(v256_u *)a3;
        v36 = *(uint64_u *)a1->f0x8_64 + ((uint32_t)(v2 * 3) << 4);
        *(v256_u *)(v36 + 16) = *(v256_u *)v10;
        *(v256_u *)v36 = v35;
        v37 = *(uint64_u *)a1->f0x0_64 + v3;
        *(uint32_u *)v37 = *(uint32_u *)v37 | v7;
    }
    return;
}

void sub_142685290(struct s_142685290_0 *a1)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v2;
        v4 = (uint64_t)((uint32_t)v1 << 3) * 3;
        for (;;) {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 24;
            v5 = v4 - 24;
            if (v4 == 24) break;
            v4 = v5;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_142685300(struct s_142685300_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v13;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v14;
    struct class_146209118 *v10;
    uint16_t v12;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    if (a2 == 0) {
        v3 = 0;
    } else {
        v3 = sub_144d9c140(8, (v2 << 3) + (v2 << 4));
    }
    v4 = a3;
    if (a3 != 0) {
        v5 = (v4 << 3) + (v4 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = ((char *)(v1)) + v6;
                *(uint64_u *)(((char *)(v7)) + 8) = *(uint64_u *)(((char *)(v8)) + 8);
                *(ptr_u *)v7 = (void *)&g_146209118;
                *(uint64_u *)(((char *)(v7)) + 16) = *(uint64_u *)(((char *)(v8)) + 16);
            }
            v6 = v6 + 24;
        } while (v5 != v6);
    }
    if (a3 != a2) {
        v9 = (v4 << 3) + (v4 << 4);
        v10 = (struct class_146209118 *)(v3 + v9);
        v11 = (v2 << 3) + (v2 << 4) - v9;
        do {
            if (v10 != NULL) {
                ((struct class_146209118 *)(v10))->ctor_14();
                v10->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
            }
            v10 = ((struct class_146209118 *)(((char *)((void *)v10)) + 24));
            v11 = v11 - 24;
        } while (v11 != 0);
    }
    v12 = a1->f0xa_16;
    if (v12 != 0) {
        v13 = v1;
        v14 = (uint64_t)((uint32_t)v12 << 3) * 3;
        do {
            VCALL(v13, 0)(v13, 0);
            v13 = ((char *)(v13)) + 24;
            v14 = v14 - 24;
        } while (v14 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}

void sub_142685410(struct s_142685410_0 *a1)
{
    struct s_142685410_32 *v1;
    struct s_1403283c0_1 *v2;
    struct s_142685410_33 *v3;
    struct s_142685410_34 *v4;
    struct s_142685410_36 *v5;
    bool v6;
    uint8_t v7, v15;
    struct s_140328540_0 *v8;
    void *v9, *v10;
    int32_t v11, v14;
    uint64_t v12;
    int64_t v13;

    sub_14532d530();
    v1 = (struct s_142685410_32 *)a1->f0x100_64;
    v2 = (struct s_1403283c0_1 *)a1->f0x468_64;
    v3 = (struct s_142685410_33 *)v1->f0x1a8_64;
    if (__builtin_expect(!!(v3->f0xd8_16 != 0xffff), 1)) {
        v4 = (struct s_142685410_34 *)v3->f0x18_64;
        if (v4 != NULL && a1->f0x110_64 == 0) {
            v5 = (struct s_142685410_36 *)v1->f0x1a0_64;
            v6 = *(uint16_u *)(v4->f0x18_64 + 108) != 0;
            if (v5 == NULL) {
                v7 = v6;
                sub_1403283c0(v1, v2);
                v1 = (struct s_142685410_32 *)a1->f0x100_64;
                v5 = (struct s_142685410_36 *)v1->f0x1a0_64;
                goto L_b9;
            }
            if (v6) {
                v7 = 1;
                goto L_b9;
            }
            goto L_b12;
        }
    }
    if (v1->f0x1a0_64 == 0) {
        v7 = 0;
        sub_1403283c0(v1, v2);
        v1 = (struct s_142685410_32 *)a1->f0x100_64;
        v5 = (struct s_142685410_36 *)v1->f0x1a0_64;
    L_b9:
        if (v7 != 0 && v5 != NULL) {
            v8 = (struct s_140328540_0 *)sub_144f97130(480);
            sub_140328550(v8);
            a1->f0x110_64 = (uint64_t)v8;
            v9 = ((char *)((void *)v1)) + 80;
            v10 = ((char *)((void *)v5)) + 24;
            sub_140328540(v8, v5->f0x14_32, v10, v9);
        }
    }
L_b12:
    sub_14532d4c0();
    v11 = a1->f0x1c4_32;
    if (v11 < 1) {
        return;
    }
    v12 = 5;
    v13 = 0;
    v14 = v11;
    do {
        v15 = *(uint8_t *)(a1->f0x1c8_64 + v12);
        if (v15 != 0) {
            sub_144ec9110(a1, (uint32_t)v13, v15);
            v14 = a1->f0x1c4_32;
        }
        v13 = v13 + 1;
        v12 = v12 + 6;
    } while (v13 < v14);
    return;
}

void sub_142685530(struct s_142685530_0 *a1, struct s_142685530_1 *a2)
{
    uint64_t v1, v4;
    struct s_142685530_0 *v2;
    void *v3;

    v1 = a2->f0x488_64;
    if (v1 == 0) {
        v2 = (struct s_142685530_0 *)a2->f0x490_64;
        if (v2 != NULL) {
            a1->f0x480_64 = a2->f0x490_64;
            v2->f0x478_64 = (uint64_t)a1;
            a2->f0x490_64 = (uint64_t)a1;
            if (a2->f0x488_64 == 0) {
                a2->f0x488_64 = (uint64_t)a1;
            }
        } else {
            v3 = ((char *)((void *)a2)) + 1168;
            *(ptr_u *)v3 = a1;
            a2->f0x488_64 = (uint64_t)a1;
        }
    } else {
        a1->f0x478_64 = v1;
        v4 = a2->f0x488_64 + 1152;
        *(ptr_u *)v4 = a1;
        a2->f0x488_64 = (uint64_t)a1;
    }
    a2->f0x498_64 = a2->f0x498_64 + 1;
    a1->f0x4a0_64 = (uint64_t)a2;
    return;
}

void sub_1426855b0(struct s_1426855b0_0 *a1, uint8_t a2)
{
    struct s_1426855b0_32 *v1, *v16;
    struct s_1426855b0_33 *v2;
    struct s_1426855b0_34 *v3;
    float v4;
    struct s_1426855b0_35 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13;
    uint64_t v14, v20, v21, v24, v25, v26, v28, v30, v45, v48;
    uint32_t v15, v18, v29, v31, v32, v39, v46, v47;
    struct s_1426855b0_36 *v17;
    uint32_t v19, v22, v23, v27;
    void *v33, *v34, *v40;
    struct s_1426855b0_44 *v35;
    struct s_1426855b0_46 *v36;
    int16_t v37, v38, v43, v44, v51, v52;
    struct s_1426855b0_48 *v41;
    struct s_1426855b0_50 *v42;
    struct s_1426855b0_40 *v49;
    struct s_1426855b0_42 *v50;
    uint8_t local_378[40];
    uint8_t local_350[8];
    uint8_t local_348[8];
    uint8_t local_33c[4];
    uint128_t local_338;
    uint8_t local_328[56];
    uint8_t local_2e8[200];
    uint8_t local_21c[428];

    v1 = (struct s_1426855b0_32 *)a1->f0x100_64;
    if (v1->f0x10_32 == 0) {
        return;
    }
    v2 = (struct s_1426855b0_33 *)v1->f0x1a8_64;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v3 = (struct s_1426855b0_34 *)a1->f0x108_64;
        if (v3->f0x9a_16 != 0) {
            v4 = v2->f0xbc_f32;
            if (v4 != 0.0f) {
                v5 = (struct s_1426855b0_35 *)v3->f0x78_64;
                v6 = *(uint128_t *)(((char *)((void *)v5)) + 16);
                v7 = *(uint128_t *)v5;
                v8 = *(uint128_t *)(((char *)((void *)v5)) + 32);
                v9 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
                v10 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
                v11 = v5->f0x34_32;
                v12 = v5->f0x30_32;
                v13 = v5->f0x38_32;
                local_338 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v9, v10, 0, 4, 1, 5)))));
                sub_142685b40(a1, &local_338, -1.0f, 0xffffffff00000000);
            }
        }
    }
    if ((v2->f0xb9_8 & 0x40) == 0) {
        return;
    }
    v14 = a1->f0x100_64 + 24;
    *(uint8_t *)v14 = *(uint8_t *)v14 | 8;
    *(uint64_u *)&local_2e8[192] = 10;
    *(uint64_u *)&local_21c[36] = 10;
    *(uint64_u *)&local_21c[84] = 10;
    *(uint64_u *)&local_21c[132] = 10;
    *(uint64_u *)&local_21c[180] = 10;
    *(uint64_u *)&local_21c[228] = 10;
    *(uint64_u *)&local_21c[276] = 10;
    *(uint64_u *)&local_21c[324] = 10;
    *(uint64_u *)&local_21c[372] = 10;
    *(uint64_u *)&local_21c[420] = 10;
    if (__builtin_expect(!!((int32_t)a1->f0x1c4_32 >= 1), 1)) {
        v15 = 0;
        do {
            v16 = (struct s_1426855b0_32 *)a1->f0x100_64;
            if (v16->f0x1a0_64 == 0) {
                v17 = (struct s_1426855b0_36 *)a1->f0x468_64;
                if (v17 == NULL) {
                    v17 = (struct s_1426855b0_36 *)a1->f0x4a0_64;
                }
                v16 = (struct s_1426855b0_32 *)v17->f0x100_64;
            }
            v18 = *(uint32_u *)(((char *)(sub_144e35030(((void *)(v16->f0x178_64)), v15))) + 28);
            v19 = (uint32_t)sub_1426870f0(((struct s_14002cb00_35 *)(*(uint64_u *)(v2->f0x18_64 + 24))), v18);
            if (v19 != -1 && v19 != 0 && v19 <= 9) {
                v20 = (uint64_t)local_378 + (int64_t)v19 * 48;
                v21 = v20 + 340;
                v22 = *(uint32_u *)v21;
                *(uint32_u *)v21 = v22 + 1;
                *(uint32_u *)(v20 + 336 + ((int64_t)v22 << 2) + 8) = v15;
            }
            v23 = v15 + 1;
            v15 = v23;
        } while ((int32_t)v15 < (int32_t)a1->f0x1c4_32);
    }
    *(uint32_u *)local_328 = 14;
    *(uint16_u *)&local_328[4] = 257;
    *(uint8_t *)&local_328[6] = 0;
    *(uint64_u *)&local_328[8] = 0xffffffff00000000;
    *(uint64_u *)&local_328[16] = 0xffffffff00000000;
    *(uint8_t *)&local_328[42] = 0;
    *(uint16_u *)&local_328[40] = 256;
    *(uint64_u *)&local_328[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_328[32] = 0x3f80000000000000;
    *(uint8_t *)&local_328[44] = 0;
    *(uint64_u *)&local_328[48] = 0x461c4000;
    *(v256_u *)local_2e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_2e8[18] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_2e8[50] = 1;
    *(uint64_u *)&local_2e8[64] = 0x3f8000003f800000;
    *(uint64_u *)&local_2e8[72] = 0x3f8000003f800000;
    *(uint64_u *)&local_2e8[80] = 0x3f0000003f000000;
    *(uint64_u *)&local_2e8[88] = 0x3f0000003f000000;
    *(uint8_t *)&local_2e8[96] = 0;
    *(uint64_u *)&local_2e8[112] = 0x3f8000003f800000;
    *(uint64_u *)&local_2e8[120] = 0x3f8000003f800000;
    *(uint64_u *)&local_2e8[128] = 0x3f8000003f800000;
    *(uint64_u *)&local_2e8[136] = 0x3f8000003f800000;
    *(uint64_u *)&local_2e8[144] = 0;
    *(uint64_u *)&local_2e8[160] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2e8[168] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2e8[176] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2e8[184] = 0x7f7fffff7f7fffff;
    v24 = 0;
    v25 = (uint64_t)local_21c;
    do {
        v26 = (uint64_t)local_378 + v24 * 48;
        v27 = *(uint32_u *)(v26 + 340);
        if (v27 == 0) goto continue_b51;
        if (v27 != 1) {
            if (v27 < 2) goto continue_b51;
            v28 = (int64_t)v27 - 1;
            v29 = *(uint32_u *)(v26 + 344);
            v30 = 0;
            do {
                v31 = *(uint32_u *)(v25 + (v30 << 2));
                sub_14540c4c0(((struct class_146208640 *)(a1->f0x100_64)), ((struct s_1402c5990_0 *)(local_350)), v29);
                sub_14540c4c0(((struct class_146208640 *)(a1->f0x100_64)), ((struct s_1402c5990_0 *)(local_348)), v31);
                v32 = *(uint32_u *)local_350;
                v33 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v34 = ((char *)(v33)) + ((uint32_t)(uint16_t)v32 << 4);
                if (*(uint16_u *)(((char *)(v34)) + 8) != (uint16_t)(v32 >> 16)) goto continue_b50;
                v35 = ((struct s_1426855b0_44 *)(*(ptr_u *)v34));
                if (v35 == NULL) goto continue_b50;
                v36 = ((struct s_140039400_35 *)(*(ptr_u *)(v35->f0x8_64 + 32)));
                if (v36 == NULL) goto continue_b50;
                if (v36->f0x10_8 == 6) {
                    v37 = *(uint16_u *)&local_350[4];
                    if (v37 != 0xfffe) {
                        v38 = (uint16_t)sub_1403dc2f0(v35, v37);
                        if (v38 == 0xffff || v38 >= v36->f0x9a_16) goto continue_b50;
                        if (*(uint64_u *)(v36->f0x70_64 + ((uint64_t)v38 << 3)) == 0) goto continue_b50;
                        v33 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    }
                }
                v39 = *(uint32_u *)local_348;
                v40 = ((char *)(v33)) + ((uint32_t)(uint16_t)v39 << 4);
                if (*(uint16_u *)(((char *)(v40)) + 8) != (uint16_t)(v39 >> 16)) goto continue_b50;
                v41 = ((struct s_1426855b0_48 *)(*(ptr_u *)v40));
                if (v41 == NULL) goto continue_b50;
                v42 = ((struct s_140039400_35 *)(*(ptr_u *)(v41->f0x8_64 + 32)));
                if (v42 == NULL) goto continue_b50;
                if (v42->f0x10_8 == 6) {
                    v43 = *(uint16_u *)&local_348[4];
                    if (v43 != 0xfffe) {
                        v44 = (uint16_t)sub_1403dc2f0(v41, v43);
                        if (v44 == 0xffff || v44 >= v42->f0x9a_16) goto continue_b50;
                        if (*(uint64_u *)(v42->f0x70_64 + ((uint64_t)v44 << 3)) == 0) goto continue_b50;
                    }
                }
                *(uint64_u *)&local_328[8] = *(uint64_u *)local_350;
                v45 = *(uint64_u *)local_348;
                *(uint64_u *)&local_328[16] = v45;
                sub_141700820(((struct s_14002e3c0_40 *)(a1->f0x100_64 + 376)), local_2e8, v29, __noarg);
                sub_141236280(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), ((struct s_14025a090_1 *)(local_33c)), ((struct s_14006aff0_33 *)(local_328)));
            continue_b50:
                v30 = v30 + 1;
                v29 = v31;
            } while (v28 != v30);
        } else {
            v46 = *(uint32_u *)(v26 + 344);
            sub_14540c4c0(((struct class_146208640 *)(a1->f0x100_64)), ((struct s_1402c5990_0 *)(local_350)), v46);
            v47 = *(uint32_u *)local_350;
            v48 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v47 << 4);
            if (*(uint16_u *)(v48 + 8) != (uint16_t)(v47 >> 16)) goto continue_b51;
            v49 = ((struct s_1426855b0_40 *)(*(ptr_u *)v48));
            if (v49 == NULL) goto continue_b51;
            v50 = ((struct s_140039400_35 *)(*(ptr_u *)(v49->f0x8_64 + 32)));
            if (v50 == NULL) goto continue_b51;
            if (v50->f0x10_8 == 6) {
                v51 = *(uint16_u *)&local_350[4];
                if (v51 != 0xfffe) {
                    v52 = (uint16_t)sub_1403dc2f0(v49, v51);
                    if (v52 == 0xffff || v52 >= v50->f0x9a_16) goto continue_b51;
                    if (*(uint64_u *)(v50->f0x70_64 + ((uint64_t)v52 << 3)) == 0) goto continue_b51;
                }
            }
            sub_141700820(((struct s_14002e3c0_40 *)(a1->f0x100_64 + 376)), local_2e8, v46, __noarg);
            *(uint64_u *)&local_328[8] = *(uint64_u *)local_350;
            *(uint64_u *)&local_328[16] = 0xffffffff00000000;
            sub_141236280(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), ((struct s_14025a090_1 *)(local_348)), ((struct s_14006aff0_33 *)(local_328)));
        }
    continue_b51:
        v24 = v24 + 1;
        v25 = v25 + 48;
    } while (v24 != 10);
    return;
}

void sub_142685b40(struct s_142685b40_0 *a1, void *a2, float a3, uint64_t a4)
{
    uint64_t v1, v22, v25, v33, v40, v50, v53, v59, v71, v79, v88, v95, v109, v118, v121, v122, v131,
        v134, v150, v159, v194, v196, v204, v234;
    struct s_142685b40_32 *v2, *v4, *v101, *v127;
    struct s_142685b40_33 *v3;
    void *v5, *v12, *v13, *v42, *v123, *v132, *v137, *v138, *v183;
    bool v6, v7, v8, v100, v236, v241, v245;
    uint128_t v9, v10, v14, v15, v16, v17, v23, v24, v26, v27, v28, v29, v30, v34, v35, v36, v43, v44,
        v51, v52, v63, v64, v65, v72, v73, v80, v81, v82, v89, v90, v107, v108, v110, v111, v112, v113,
        v114, v115, v116, v117, v120, v125, v128, v129, v130, v136, v139, v140, v141, v142, v145, v146,
        v147, v148, v151, v152, v153, v154, v155, v156, v157, v158, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v184, v185, v186, v187, v190, v191, v192, v193, v197, v198, v199, v200, v201, v202, v203,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231;
    uint32_t v11, v45, v46, v54, v55, v56, v66, v67, v74, v75, v83, v84, v91, v92, v98, v99, v124, v133,
        v232, v233, v235, v237, v239;
    struct s_142685b40_45 *v18;
    struct s_142685b40_47 *v19;
    int16_t v20, v21, v39, v149, v195;
    struct s_142685b40_48 *v31;
    uint8_t v32, v60, v62, v105;
    struct s_142685b40_49 *v37;
    struct s_142685b40_51 *v38;
    struct s_142685b40_52 *v41;
    struct s_142685b40_67 *v47;
    struct s_142685b40_68 *v48;
    struct s_142685b40_69 *v49;
    struct s_142685b40_71 *v57;
    struct s_142685b40_72 *v58;
    struct s_142685b40_55 *v61;
    struct s_142685b40_56 *v68;
    struct s_142685b40_57 *v69;
    struct s_142685b40_58 *v70;
    struct s_142685b40_59 *v76;
    struct s_142685b40_60 *v77;
    struct s_142685b40_61 *v78;
    struct s_142685b40_62 *v85;
    struct s_142685b40_63 *v86;
    struct s_142685b40_64 *v87;
    struct s_142685b40_65 *v93;
    struct s_142685b40_66 *v94;
    struct s_140c95450_0 *v96;
    struct s_142685b40_34 *v97;
    struct s_142685b40_35 *v102;
    struct s_142685b40_37 *v103;
    struct s_142685b40_38 *v104;
    struct s_142685b40_43 *v106;
    struct s_1412362a0_0 *v119;
    v256_t v126;
    struct s_142685b40_39 *v135;
    struct s_142685b40_40 *v143;
    struct s_142685b40_42 *v144;
    struct s_142685b40_74 *v188;
    struct s_142685b40_76 *v189;
    uint64_t v238, v240, v242, v243, v244;
    uint32_t local_254;
    uint8_t local_250[24];
    uint8_t local_238[264];
    uint8_t local_130[72];

    if (__builtin_expect(!!((int8_t)a1->f0x51a_8 < 0), 1)) {
        return;
    }
    v1 = a4 >> 32;
    sub_142687170(a1);
    sub_1451986d0(((struct s_14002cd70_0 *)(a1->f0x100_64)), ((struct s_1402c5990_0 *)(local_250)));
    v2 = (struct s_142685b40_32 *)a1->f0x100_64;
    v3 = (struct s_142685b40_33 *)VCALL(v2, 140)(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_142685b40_32 *)a1->f0x100_64;
        if (VCALL(v4, 139)(v4, 1)   == 0) {
            if ((int32_t)v3->f0x3c_32 < 1) {
                v5 = NULL;
            } else {
                v5 = (void *)v3->f0x40_64;
            }
            v6 = (int32_t)v3->f0x2c_32 > 0;
            v7 = (int32_t)v3->f0x1c_32 > 0;
            v8 = v5 != NULL;
            if (v5 != NULL) {
                if ((v7 | (v6 + (uint32_t)v8)) != 0) {
                    v9 = *(uint128_t *)v5;
                    v10 = *(uint128_t *)(((char *)(v5)) + 16);
                    v11 = *(uint32_u *)local_250;
                    v12 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    *(uint128_t *)&local_250[8] = v_fmul32x4(v_fadd32x4(v10, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v13 = ((char *)(v12)) + ((uint32_t)(uint16_t)v11 << 4);
                    if (*(uint16_u *)(((char *)(v13)) + 8) != (uint16_t)(v11 >> 16)) {
                        v14 = 0x3f800000;
                        v15 = u128(0x3f800000, 0x0);
                        v16 = 0x3f80000000000000;
                        v17 = 0;
                    } else {
                        v18 = ((struct s_142685b40_45 *)(*(ptr_u *)v13));
                        if (v18 == NULL) {
                            v14 = 0x3f800000;
                            v15 = u128(0x3f800000, 0x0);
                            v16 = 0x3f80000000000000;
                            v17 = 0;
                        } else {
                            v19 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v18->f0x8_64 + 32)));
                            if (__builtin_expect(!!(v19 == NULL), 1)) {
                                v14 = 0x3f800000;
                                v15 = u128(0x3f800000, 0x0);
                                v16 = 0x3f80000000000000;
                                v17 = 0;
                            } else if (v19->f0x10_8 != 6) {
                                v14 = 0x3f800000;
                                v15 = u128(0x3f800000, 0x0);
                                v16 = 0x3f80000000000000;
                                v17 = 0;
                            } else {
                                v20 = *(uint16_u *)&local_250[4];
                                if (v20 == 0xfffe) {
                                    v14 = 0x3f800000;
                                    v15 = u128(0x3f800000, 0x0);
                                    v16 = 0x3f80000000000000;
                                    v17 = 0;
                                } else {
                                    v21 = (uint16_t)sub_1403dc2f0(v18, v20);
                                    if (v21 == 0xffff || v21 >= v19->f0x9a_16) {
                                        v14 = 0x3f800000;
                                        v15 = u128(0x3f800000, 0x0);
                                        v16 = 0x3f80000000000000;
                                        v17 = 0;
                                    } else {
                                        v22 = v19->f0x78_64 + ((uint32_t)v21 << 6);
                                        v14 = *(uint128_t *)v22;
                                        v15 = *(uint128_t *)(v22 + 32);
                                        v16 = *(uint128_t *)(v22 + 16);
                                        v17 = *(uint128_t *)(v22 + 48);
                                    }
                                }
                            }
                        }
                    }
                    v23 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
                    v24 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
                    v25 = *(uint64_u *)local_250;
                    *(uint32_u *)local_238 = 10;
                    v26 = v_fsub32x4(v10, v9);
                    v27 = v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v28 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
                    v29 = (uint32_t)v17;
                    v30 = v_shuffle32x4(v23, v24, 2, 6, 3, 7);
                    *(uint16_u *)&local_238[4] = 257;
                    *(uint8_t *)&local_238[6] = 0;
                    *(uint8_t *)&local_238[42] = 0;
                    *(uint16_u *)&local_238[40] = 256;
                    *(uint64_u *)&local_238[24] = 0x3f8000003f800000;
                    *(uint64_u *)&local_238[32] = 0x3f80000000000000;
                    *(uint32_u *)&local_238[52] = 0;
                    *(uint64_u *)&local_238[8] = v25;
                    *(uint64_u *)&local_238[16] = a4;
                    *(uint128_t *)&local_238[64] = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v30, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0)))));
                    *(uint128_t *)&local_238[80] = v_fadd32x4(*(uint128_t *)&local_250[8], *(uint128_u *)a2);
                    *(uint16_u *)&local_238[96] = 257;
                    v31 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    v32 = a3 > 0.0f;
                    *(uint8_t *)&local_238[44] = v32;
                    *(float_u *)&local_238[48] = a3;
                    *(uint128_t *)&local_238[160] = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fmul32x4(v26, u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v33 = v31->f0x28_64 + ((uint32_t)(uint16_t)a4 << 4);
                    if (*(uint16_u *)(v33 + 8) != (uint16_t)(a4 >> 16)) {
                        v34 = 0x3f800000;
                        v35 = 0x3f80000000000000;
                        v36 = u128(0x3f800000, 0x0);
                    } else {
                        v37 = ((struct s_142685b40_49 *)(*(ptr_u *)v33));
                        if (v37 == NULL) {
                            v34 = 0x3f800000;
                            v35 = 0x3f80000000000000;
                            v36 = u128(0x3f800000, 0x0);
                        } else {
                            v38 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v37->f0x8_64 + 32)));
                            if (v38 == NULL) {
                                v34 = 0x3f800000;
                                v35 = 0x3f80000000000000;
                                v36 = u128(0x3f800000, 0x0);
                            } else if ((((uint16_t)(a4 >> 32) == 0xfffe) | (v38->f0x10_8 != 6)) != 0) {
                                v34 = 0x3f800000;
                                v35 = 0x3f80000000000000;
                                v36 = u128(0x3f800000, 0x0);
                            } else {
                                v39 = (uint16_t)sub_1403dc2f0(v37, (uint16_t)(uint32_t)(a4 >> 32));
                                if (v39 == 0xffff || v39 >= v38->f0x9a_16) {
                                    v34 = 0x3f800000;
                                    v35 = 0x3f80000000000000;
                                    v36 = u128(0x3f800000, 0x0);
                                } else {
                                    v40 = v38->f0x78_64 + ((uint32_t)v39 << 6);
                                    v34 = *(uint128_t *)v40;
                                    v35 = *(uint128_t *)(v40 + 16);
                                    v36 = *(uint128_t *)(v40 + 32);
                                }
                            }
                        }
                    }
                    v41 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    *(uint128_t *)&local_238[112] = v34;
                    *(uint128_t *)&local_238[128] = v35;
                    *(uint128_t *)&local_238[144] = v36;
                    v42 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v41->f0x28_64 + ((uint32_t)(uint16_t)v25 << 4)) + 8) + 32);
                    v43 = *(uint128_t *)(((char *)(v42)) + 32);
                    v44 = *(uint128_t *)(((char *)(v42)) + 48);
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fsub32x4(v43, v44), v26)) & 7) != 0) {
                        sub_141236280(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), ((struct s_14025a090_1 *)(local_130)), ((struct s_14006aff0_33 *)(local_238)));
                        v45 = a1->f0x4b4_32;
                        a1->f0x4b4_32 = v45 + 1;
                        v46 = *(uint32_u *)local_130;
                        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v45 << 2) + 1208) = v46;
                        v47 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
                        v48 = (struct s_142685b40_68 *)sub_14517ef70(((void *)(v47->f0x20bb0_64)), v46);
                        if (v48 != NULL) {
                            v49 = (struct s_142685b40_69 *)sub_144f97130(104);
                            if (v49 != NULL) {
                                v50 = ((uint64_t)v49 + 15) & 0xfffffffffffffff0;
                                if (v50 != 0) {
                                    *(ptr_u *)v50 = a1;
                                    v47 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
                                }
                                v49->f0x50_64 = (uint64_t)sub_1426871d0;
                                v49->f0x58_64 = (uint64_t)sub_1401167b0;
                                v49->f0x60_64 = (uint64_t)sub_140004380;
                            }
                            v48->f0x8_64 = (uint64_t)v49;
                            v48->f0x44_8 = 1;
                            v48->f0x34_64 = 0x3f800000;
                        }
                        v51 = *(uint128_u *)&local_238[8];
                        v52 = *(uint128_u *)&local_238[24];
                        v54 = *(uint32_u *)&local_238[40];
                        v53 = *(uint64_u *)&local_238[48];
                        *(uint32_u *)local_130 = 8;
                        *(uint16_u *)&local_130[4] = 257;
                        *(uint8_t *)&local_130[6] = 0;
                        *(uint128_u *)&local_130[8] = v51;
                        *(uint128_u *)&local_130[24] = v52;
                        *(uint32_u *)&local_130[40] = v54;
                        *(uint8_t *)&local_130[44] = v32;
                        *(uint64_u *)&local_130[48] = v53;
                        sub_141236280(((struct class_14668ad08 *)(((char *)((void *)v47)) + 0x20ba0)), ((struct s_14025a090_1 *)(&local_254)), ((struct s_14006aff0_33 *)(local_130)));
                        v55 = a1->f0x4b4_32;
                        a1->f0x4b4_32 = v55 + 1;
                        v56 = local_254;
                        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v55 << 2) + 1208) = v56;
                        v57 = (struct s_142685b40_71 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v56);
                        if (v57 == NULL) {
                            return;
                        }
                        v58 = (struct s_142685b40_72 *)sub_144f97130(104);
                        if (v58 != NULL) {
                            v59 = ((uint64_t)v58 + 15) & 0xfffffffffffffff0;
                            if (v59 != 0) {
                                *(ptr_u *)v59 = a1;
                            }
                            v58->f0x50_64 = (uint64_t)sub_1426871d0;
                            v58->f0x58_64 = (uint64_t)sub_1401167b0;
                            v58->f0x60_64 = (uint64_t)sub_140004380;
                        }
                        v57->f0x8_64 = (uint64_t)v58;
                        v57->f0x44_8 = 1;
                        v57->f0x34_64 = 0x3f800000;
                        return;
                    }
                    v60 = 0;
                    v61 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
                    do {
                        v62 = v60 & 1;
                        if (v62 != 0) {
                            v63 = 0xffffffff;
                        } else {
                            v63 = 0;
                        }
                        v64 = v_fsub32x4(v_select32x4(v63, v43, v44), v17);
                        v65 = (uint32_t)v64;
                        *(uint128_t *)&local_238[64] = v_fmuladd32x4(v27, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v28, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
                        sub_141236280(((struct class_14668ad08 *)(((char *)((void *)v61)) + 0x20ba0)), ((struct s_14025a090_1 *)(local_130)), ((struct s_14006aff0_33 *)(local_238)));
                        v66 = a1->f0x4b4_32;
                        a1->f0x4b4_32 = v66 + 1;
                        v67 = *(uint32_u *)local_130;
                        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v66 << 2) + 1208) = v67;
                        v68 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
                        v69 = (struct s_142685b40_57 *)sub_14517ef70(((void *)(v68->f0x20bb0_64)), v67);
                        if (v69 != NULL) {
                            v70 = (struct s_142685b40_58 *)sub_144f97130(104);
                            if (v70 != NULL) {
                                v71 = ((uint64_t)v70 + 15) & 0xfffffffffffffff0;
                                if (v71 != 0) {
                                    *(ptr_u *)v71 = a1;
                                    v68 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
                                }
                                v70->f0x50_64 = (uint64_t)sub_1426871d0;
                                v70->f0x58_64 = (uint64_t)sub_1401167b0;
                                v70->f0x60_64 = (uint64_t)sub_140004380;
                            }
                            v69->f0x8_64 = (uint64_t)v70;
                            v69->f0x44_8 = 1;
                            v69->f0x34_64 = 0x3f800000;
                        }
                        v72 = v_fsub32x4(v_select32x4(v_shuffle32x4(v63, 0xffffffff, 0, 1, 4, 3), v43, v44), v17);
                        v73 = (uint32_t)v72;
                        *(uint128_t *)&local_238[64] = v_fmuladd32x4(v27, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v28, v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
                        sub_141236280(((struct class_14668ad08 *)(((char *)((void *)v68)) + 0x20ba0)), ((struct s_14025a090_1 *)(local_130)), ((struct s_14006aff0_33 *)(local_238)));
                        v74 = a1->f0x4b4_32;
                        a1->f0x4b4_32 = v74 + 1;
                        v75 = *(uint32_u *)local_130;
                        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v74 << 2) + 1208) = v75;
                        v76 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
                        v77 = (struct s_142685b40_60 *)sub_14517ef70(((void *)(v76->f0x20bb0_64)), v75);
                        if (v77 != NULL) {
                            v78 = (struct s_142685b40_61 *)sub_144f97130(104);
                            if (v78 != NULL) {
                                v79 = ((uint64_t)v78 + 15) & 0xfffffffffffffff0;
                                if (v79 != 0) {
                                    *(ptr_u *)v79 = a1;
                                    v76 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
                                }
                                v78->f0x50_64 = (uint64_t)sub_1426871d0;
                                v78->f0x58_64 = (uint64_t)sub_1401167b0;
                                v78->f0x60_64 = (uint64_t)sub_140004380;
                            }
                            v77->f0x8_64 = (uint64_t)v78;
                            v77->f0x44_8 = 1;
                            v77->f0x34_64 = 0x3f800000;
                        }
                        v80 = v_shuffle32x4(v63, 0xffffffff, 0, 4, 2, 3);
                        v81 = v_fsub32x4(v_select32x4(v80, v43, v44), v17);
                        v82 = (uint32_t)v81;
                        *(uint128_t *)&local_238[64] = v_fmuladd32x4(v27, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v28, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
                        sub_141236280(((struct class_14668ad08 *)(((char *)((void *)v76)) + 0x20ba0)), ((struct s_14025a090_1 *)(local_130)), ((struct s_14006aff0_33 *)(local_238)));
                        v83 = a1->f0x4b4_32;
                        a1->f0x4b4_32 = v83 + 1;
                        v84 = *(uint32_u *)local_130;
                        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v83 << 2) + 1208) = v84;
                        v85 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
                        v86 = (struct s_142685b40_63 *)sub_14517ef70(((void *)(v85->f0x20bb0_64)), v84);
                        if (v86 != NULL) {
                            v87 = (struct s_142685b40_64 *)sub_144f97130(104);
                            if (v87 != NULL) {
                                v88 = ((uint64_t)v87 + 15) & 0xfffffffffffffff0;
                                if (v88 != 0) {
                                    *(ptr_u *)v88 = a1;
                                    v85 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
                                }
                                v87->f0x50_64 = (uint64_t)sub_1426871d0;
                                v87->f0x58_64 = (uint64_t)sub_1401167b0;
                                v87->f0x60_64 = (uint64_t)sub_140004380;
                            }
                            v86->f0x8_64 = (uint64_t)v87;
                            v86->f0x44_8 = 1;
                            v86->f0x34_64 = 0x3f800000;
                        }
                        v89 = v_fsub32x4(v_select32x4(v_shuffle32x4(v80, 0xffffffff, 0, 1, 4, 3), v43, v44), v17);
                        v90 = (uint32_t)v89;
                        *(uint128_t *)&local_238[64] = v_fmuladd32x4(v27, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v28, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
                        sub_141236280(((struct class_14668ad08 *)(((char *)((void *)v85)) + 0x20ba0)), ((struct s_14025a090_1 *)(local_130)), ((struct s_14006aff0_33 *)(local_238)));
                        v91 = a1->f0x4b4_32;
                        a1->f0x4b4_32 = v91 + 1;
                        v92 = *(uint32_u *)local_130;
                        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v91 << 2) + 1208) = v92;
                        v61 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
                        v93 = (struct s_142685b40_65 *)sub_14517ef70(((void *)(v61->f0x20bb0_64)), v92);
                        if (v93 == NULL) goto continue_b92;
                        v94 = (struct s_142685b40_66 *)sub_144f97130(104);
                        if (v94 != NULL) {
                            v95 = ((uint64_t)v94 + 15) & 0xfffffffffffffff0;
                            if (v95 != 0) {
                                *(ptr_u *)v95 = a1;
                                v61 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
                            }
                            v94->f0x50_64 = (uint64_t)sub_1426871d0;
                            v94->f0x58_64 = (uint64_t)sub_1401167b0;
                            v94->f0x60_64 = (uint64_t)sub_140004380;
                        }
                        v93->f0x8_64 = (uint64_t)v94;
                        v93->f0x44_8 = 1;
                        v93->f0x34_64 = 0x3f800000;
                    continue_b92:
                        v60 = 1;
                    } while (v62 == 0);
                    return;
                }
            }
        }
    }
    *(uint64_u *)&local_250[8] = a4;
    *(uint64_u *)&local_238[256] = v1;
    v96 = (struct s_140c95450_0 *)sub_141e396a0();
    sub_140c95450(v96, ((struct s_140c95450_1 *)(local_130)), *(uint64_u *)(a1->f0x100_64 + 424));
    v97 = ((struct s_14002cd70_36 *)(*(ptr_u *)&local_130[8]));
    v98 = v97->f0x0_32;
    for (;;) {
    continue_b4:
        if (__builtin_expect(!!((v98 & 0x10000ff) == 0), 1)) {
            v99 = atomic_cas32((uint64_t)v97, v98, v98 | 0x1000000);
            v100 = v98 == v99;
            if (v98 != v99) {
                v98 = v100 ? (uint64_t)v98 : (uint64_t)v99;
                continue;
            }
            v101 = (struct s_142685b40_32 *)a1->f0x100_64;
            v102 = (struct s_142685b40_35 *)v101->f0x1a8_64;
            v103 = ((struct s_142685b40_37 *)(*(ptr_u *)(*(uint64_u *)v102->f0x40_64 + 16)));
            if (v103 != NULL) {
                if (*(uint16_u *)a1->f0x180_64 != 0xffff) {
                    v104 = (struct s_142685b40_38 *)v103->f0x0_64;
                    v105 = v104->f0x8c_8;
                    if (!(v105 == 0)) {
                        if (v105 != 1) goto L_b44;
                        v120 = sub_145f297a0(((struct s_1400525e0_33 *)(v104)));
                        v121 = *(uint64_u *)local_250;
                        if (as_f32((uint32_t)v120) > 0.0f) {
                            *(uint32_u *)local_238 = 2;
                            *(uint16_u *)&local_238[4] = 257;
                            *(uint8_t *)&local_238[6] = 0;
                            *(uint8_t *)&local_238[42] = 0;
                            v122 = *(uint64_u *)&local_250[8];
                            *(uint16_u *)&local_238[40] = 256;
                            *(uint64_u *)&local_238[24] = 0x3f8000003f800000;
                            *(uint64_u *)&local_238[32] = 0x3f80000000000000;
                            *(uint32_u *)&local_238[52] = 0;
                            *(uint64_u *)&local_238[64] = 0;
                            *(uint64_u *)&local_238[72] = 0x3f800000;
                            *(uint64_u *)&local_238[80] = 0;
                            *(uint64_u *)&local_238[88] = 0x3f800000;
                            *(uint32_u *)&local_238[96] = v120;
                            *(uint64_u *)&local_238[8] = v121;
                            *(uint64_u *)&local_238[16] = v122;
                            *(uint8_t *)&local_238[44] = a3 > 0.0f;
                            v123 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                            *(float_u *)&local_238[48] = a3;
                            sub_141236280(((struct class_14668ad08 *)(v123)), ((struct s_14025a090_1 *)(&local_254)), ((struct s_14006aff0_33 *)(local_238)));
                            v124 = a1->f0x4b4_32;
                            a1->f0x4b4_32 = v124 + 1;
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v124 << 2) + 1208) = local_254;
                            v104 = (struct s_142685b40_38 *)v103->f0x0_64;
                        }
                        v125 = sub_1447c1b70(((struct s_1417f0790_46 *)(v104)));
                        if (as_f32((uint32_t)v125) > 0.0f) {
                            *(uint32_u *)local_238 = 15;
                            *(uint16_u *)&local_238[4] = 257;
                            *(uint8_t *)&local_238[6] = 0;
                            *(uint8_t *)&local_238[42] = 0;
                            *(uint16_u *)&local_238[40] = 256;
                            *(uint64_u *)&local_238[24] = 0x3f8000003f800000;
                            *(uint64_u *)&local_238[32] = 0x3f80000000000000;
                            v126 = *(v256_t *)&g_1461615a0;
                            *(uint32_u *)&local_238[52] = 0;
                            *(v256_u *)&local_238[88] = v126;
                            *(uint64_u *)&local_238[120] = 0;
                            *(uint32_u *)&local_238[128] = 0x7f7fffff;
                            *(uint16_u *)&local_238[208] = 0;
                            *(v256_u *)&local_238[144] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_238[176] = v256(0, 0, 0, 0);
                            v127 = (struct s_142685b40_32 *)a1->f0x100_64;
                            v128 = v103->f0x70_32;
                            v129 = v103->f0x74_32;
                            v130 = v103->f0x78_32;
                            v131 = *(uint64_u *)&local_250[8];
                            *(uint128_t *)&local_238[64] = v_fmuladd32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v127)) + 112), v_fmuladd32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v127)) + 96), v_fmul32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v127)) + 80))));
                            *(uint64_u *)&local_238[8] = v121;
                            *(uint64_u *)&local_238[16] = v131;
                            *(uint8_t *)&local_238[44] = a3 > 0.0f;
                            v132 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                            *(float_u *)&local_238[48] = a3;
                            *(uint32_u *)&local_238[80] = v125 ^ u128(0x8000000080000000, 0x8000000080000000);
                            *(uint32_u *)&local_238[84] = v125;
                            sub_141236280(((struct class_14668ad08 *)(v132)), ((struct s_14025a090_1 *)(&local_254)), ((struct s_14006aff0_33 *)(local_238)));
                            v133 = a1->f0x4b4_32;
                            a1->f0x4b4_32 = v133 + 1;
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v133 << 2) + 1208) = local_254;
                        }
                        *(uint32_u *)local_238 = 14;
                        *(uint16_u *)&local_238[4] = 257;
                        v134 = *(uint64_u *)&local_250[8];
                        *(uint8_t *)&local_238[6] = 0;
                        *(uint8_t *)&local_238[42] = 0;
                        *(uint16_u *)&local_238[40] = 256;
                        *(uint64_u *)&local_238[24] = 0x3f8000003f800000;
                        *(uint64_u *)&local_238[32] = 0x3f80000000000000;
                        *(uint32_u *)&local_238[52] = 0;
                        *(v256_u *)&local_238[64] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_238[82] = v256(0, 0, 0, 0);
                        *(uint8_t *)&local_238[114] = 1;
                        *(uint64_u *)&local_238[128] = 0x3f8000003f800000;
                        *(uint64_u *)&local_238[136] = 0x3f8000003f800000;
                        *(uint64_u *)&local_238[144] = 0x3f0000003f000000;
                        *(uint64_u *)&local_238[152] = 0x3f0000003f000000;
                        *(uint8_t *)&local_238[160] = 0;
                        *(uint64_u *)&local_238[176] = 0x3f8000003f800000;
                        *(uint64_u *)&local_238[184] = 0x3f8000003f800000;
                        *(uint64_u *)&local_238[192] = 0x3f8000003f800000;
                        *(uint64_u *)&local_238[200] = 0x3f8000003f800000;
                        *(uint64_u *)&local_238[208] = 0;
                        v135 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                        *(uint64_u *)&local_238[224] = 0xff7fffffff7fffff;
                        *(uint64_u *)&local_238[232] = 0xff7fffffff7fffff;
                        *(uint64_u *)&local_238[240] = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_238[248] = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_238[8] = v121;
                        *(uint64_u *)&local_238[16] = v134;
                        *(uint8_t *)&local_238[44] = a3 > 0.0f;
                        *(float_u *)&local_238[48] = a3;
                        *(uint128_t *)&local_238[80] = *(uint128_t *)a2;
                        v136 = *(uint128_t *)a2;
                        v137 = (void *)v135->f0x28_64;
                        v138 = ((char *)(v137)) + ((uint32_t)(uint16_t)v121 << 4);
                        if (*(uint16_u *)(((char *)(v138)) + 8) != (uint16_t)(v121 >> 16)) {
                            v139 = 0;
                            v140 = 0x3f800000;
                            v141 = 0x3f80000000000000;
                            v142 = u128(0x3f800000, 0x0);
                        } else {
                            v143 = ((struct s_142685b40_40 *)(*(ptr_u *)v138));
                            if (v143 == NULL) {
                                v139 = 0;
                                v140 = 0x3f800000;
                                v141 = 0x3f80000000000000;
                                v142 = u128(0x3f800000, 0x0);
                            } else {
                                v144 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v143->f0x8_64 + 32)));
                                if (v144 == NULL) {
                                    v145 = 0x3f800000;
                                    v146 = 0x3f80000000000000;
                                    v147 = u128(0x3f800000, 0x0);
                                    v148 = 0;
                                } else if ((uint16_t)(v121 >> 32) == 0xfffe) {
                                    v145 = 0x3f800000;
                                    v146 = 0x3f80000000000000;
                                    v147 = u128(0x3f800000, 0x0);
                                    v148 = 0;
                                } else if (v144->f0x10_8 != 6) {
                                    v145 = 0x3f800000;
                                    v146 = 0x3f80000000000000;
                                    v147 = u128(0x3f800000, 0x0);
                                    v148 = 0;
                                } else {
                                    v149 = (uint16_t)sub_1403dc2f0(v143, (uint16_t)(uint32_t)(v121 >> 32));
                                    if (v149 == 0xffff) {
                                        v145 = 0x3f800000;
                                        v146 = 0x3f80000000000000;
                                        v147 = u128(0x3f800000, 0x0);
                                        v148 = 0;
                                    } else if (v149 >= v144->f0x9a_16) {
                                        v145 = 0x3f800000;
                                        v146 = 0x3f80000000000000;
                                        v147 = u128(0x3f800000, 0x0);
                                        v148 = 0;
                                    } else {
                                        v150 = v144->f0x78_64 + ((uint32_t)v149 << 6);
                                        v145 = *(uint128_t *)v150;
                                        v146 = *(uint128_t *)(v150 + 16);
                                        v147 = *(uint128_t *)(v150 + 32);
                                        v148 = *(uint128_t *)(v150 + 48);
                                    }
                                }
                                v151 = *(uint128_t *)(((char *)((void *)v143)) + 128);
                                v152 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v143)) + 96), 4, 5, 6, 3);
                                v153 = *(uint128_t *)(((char *)((void *)v143)) + 80);
                                v137 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                v154 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v151, v151, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v155 = v_fmuladd32x4(v_shuffle64x2(v154, v154, 1, 3), 0x4200000042000000, v151);
                                v156 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v157 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v156), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v156, v156);
                                v158 = v_fround_rtz32x4(v_fmul32x4(v155, v157));
                                v159 = v_truncsats32to16x4(v_ftosi_rtz32x4(v158));
                                v160 = ((uint128_t)v159 << 64) | v159;
                                *(uint128_t *)&local_130[56] = v160;
                                v161 = v_shuffle32x4(v_shuffle32x4(v155, v_fmuladd32x4(v_fneg32x4(v158), u128(0x4200000042000000, 0x4200000042000000), v155), 4, 5, 2, 3), v160, 0, 1, 2, 4);
                                v162 = v_shuffle32x4(v_fmul32x4(v145, v145), 0, 0, 1, 2, 7);
                                v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                                v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                                v165 = rsqrtps(v164);
                                v166 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v164) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v165, v165), v164), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v165, v165), v164);
                                v167 = rcpps(v166);
                                v168 = v_select32x4(v_fcmp_oeq32x4(v166, v166 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v166, v167, u128(0xbf800000bf800000, 0xbf800000bf800000))), v167, v167));
                                v169 = v_fmul32x4(v145, v168);
                                v170 = v_fmul32x4(v146, v168);
                                v171 = v_fmul32x4(v147, v168);
                                v172 = (uint32_t)v169;
                                v173 = (uint32_t)v170;
                                v174 = (uint32_t)v171;
                                v175 = (uint32_t)v148;
                                v176 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v143)) + 112), 4, 5, 6, 3);
                                v177 = v_fmuladd32x4(v176, v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_fmuladd32x4(v152, v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_fmuladd32x4(v153, v_shuffle32x4(v175, v175, 0, 0, 0, 0), v161)));
                                v178 = v_shuffle32x4(v177, (uint128_t)*(uint32_u *)&local_130[56], 0, 1, 2, 4);
                                v179 = v_fround_rtz32x4(v_fmul32x4(v178, v157));
                                v180 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v179));
                                v139 = v_shuffle32x4(v_shuffle32x4(v177, v_fmuladd32x4(v_fneg32x4(v179), u128(0x4200000042000000, 0x4200000042000000), v178), 4, 5, 2, 3), v_add16x8(v161, v_shuffle32x4(v180, v180, 0, 0, 0, 0)), 0, 1, 2, 7);
                                v140 = v_fmuladd32x4(v176, v_shuffle32x4(v169, v169, 2, 2, 6, 6), v_fmuladd32x4(v152, v_shuffle32x4(v169, v169, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v153)));
                                v141 = v_shuffle32x4(v_fmuladd32x4(v176, v_shuffle32x4(v170, v170, 2, 2, 6, 6), v_fmuladd32x4(v152, v_shuffle32x4(v170, v170, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v153))), 0, 0, 1, 2, 7);
                                v142 = v_shuffle32x4(v_fmuladd32x4(v176, v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_fmuladd32x4(v152, v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v153))), 0, 0, 1, 2, 7);
                            }
                        }
                        v181 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v139, v139, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v182 = (uint32_t)v136;
                        v183 = ((char *)(v137)) + ((uint32_t)(uint16_t)v134 << 4);
                        if (*(uint16_u *)(((char *)(v183)) + 8) != (uint16_t)(v134 >> 16)) {
                            v184 = 0;
                            v185 = 0x3f800000;
                            v186 = u128(0x3f800000, 0x0);
                            v187 = 0x3f80000000000000;
                        } else {
                            v188 = ((struct s_142685b40_74 *)(*(ptr_u *)v183));
                            if (v188 == NULL) {
                                v184 = 0;
                                v185 = 0x3f800000;
                                v186 = u128(0x3f800000, 0x0);
                                v187 = 0x3f80000000000000;
                            } else {
                                v189 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v188->f0x8_64 + 32)));
                                if (v189 == NULL) {
                                    v190 = 0x3f800000;
                                    v191 = 0x3f80000000000000;
                                    v192 = u128(0x3f800000, 0x0);
                                    v193 = 0;
                                } else {
                                    v194 = *(uint64_u *)&local_238[256];
                                    if ((((uint16_t)v194 == 0xfffe) | (v189->f0x10_8 != 6)) != 0) {
                                        v190 = 0x3f800000;
                                        v191 = 0x3f80000000000000;
                                        v192 = u128(0x3f800000, 0x0);
                                        v193 = 0;
                                    } else {
                                        v195 = (uint16_t)sub_1403dc2f0(v188, v194);
                                        if (v195 == 0xffff) {
                                            v190 = 0x3f800000;
                                            v191 = 0x3f80000000000000;
                                            v192 = u128(0x3f800000, 0x0);
                                            v193 = 0;
                                        } else if (v195 >= v189->f0x9a_16) {
                                            v190 = 0x3f800000;
                                            v191 = 0x3f80000000000000;
                                            v192 = u128(0x3f800000, 0x0);
                                            v193 = 0;
                                        } else {
                                            v196 = v189->f0x78_64 + ((uint32_t)v195 << 6);
                                            v190 = *(uint128_t *)v196;
                                            v191 = *(uint128_t *)(v196 + 16);
                                            v192 = *(uint128_t *)(v196 + 32);
                                            v193 = *(uint128_t *)(v196 + 48);
                                        }
                                    }
                                }
                                v197 = *(uint128_t *)(((char *)((void *)v188)) + 128);
                                v198 = *(uint128_t *)(((char *)((void *)v188)) + 80);
                                v199 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v197, v197, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v200 = v_fmuladd32x4(v_shuffle64x2(v199, v199, 1, 3), 0x4200000042000000, v197);
                                v201 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v202 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v201), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v201, v201);
                                v203 = v_fround_rtz32x4(v_fmul32x4(v200, v202));
                                v204 = v_truncsats32to16x4(v_ftosi_rtz32x4(v203));
                                v205 = ((uint128_t)v204 << 64) | v204;
                                v206 = v_shuffle32x4(v_shuffle32x4(v200, v_fmuladd32x4(v_fneg32x4(v203), u128(0x4200000042000000, 0x4200000042000000), v200), 4, 5, 2, 3), v205, 0, 1, 2, 4);
                                v207 = v_shuffle32x4(v_fmul32x4(v190, v190), 0, 0, 1, 2, 7);
                                v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                                v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                                v210 = rsqrtps(v209);
                                v211 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v188)) + 96), 4, 5, 6, 3);
                                v212 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v209) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v210, v210), v209), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210), v209);
                                v213 = rcpps(v212);
                                v214 = v_select32x4(v_fcmp_oeq32x4(v212, v212 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v212, v213, u128(0xbf800000bf800000, 0xbf800000bf800000))), v213, v213));
                                v215 = v_fmul32x4(v190, v214);
                                v216 = v_fmul32x4(v191, v214);
                                v217 = v_fmul32x4(v214, v192);
                                v218 = (uint32_t)v215;
                                v219 = (uint32_t)v216;
                                v220 = (uint32_t)v217;
                                v221 = (uint32_t)v193;
                                v222 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v188)) + 112), 4, 5, 6, 3);
                                v223 = v_fmuladd32x4(v222, v_shuffle32x4(v193, v193, 2, 2, 2, 2), v_fmuladd32x4(v211, v_shuffle32x4(v193, v193, 1, 1, 1, 1), v_fmuladd32x4(v198, v_shuffle32x4(v221, v221, 0, 0, 0, 0), v206)));
                                v224 = v_shuffle32x4(v223, v205, 0, 1, 2, 4);
                                v225 = v_fround_rtz32x4(v_fmul32x4(v224, v202));
                                v226 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v225));
                                v184 = v_shuffle32x4(v_shuffle32x4(v223, v_fmuladd32x4(v_fneg32x4(v225), u128(0x4200000042000000, 0x4200000042000000), v224), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v226, v226, 0, 0, 0, 0), v206), 0, 1, 2, 7);
                                v185 = v_fmuladd32x4(v222, v_shuffle32x4(v215, v215, 2, 2, 6, 6), v_fmuladd32x4(v211, v_shuffle32x4(v215, v215, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v218, v218, 0, 0, 0, 0), v198)));
                                v186 = v_shuffle32x4(v_fmuladd32x4(v222, v_shuffle32x4(v217, v217, 2, 2, 6, 6), v_fmuladd32x4(v211, v_shuffle32x4(v217, v217, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v220, v220, 0, 0, 0, 0), v198))), 0, 0, 1, 2, 7);
                                v187 = v_shuffle32x4(v_fmuladd32x4(v222, v_shuffle32x4(v216, v216, 2, 2, 6, 6), v_fmuladd32x4(v211, v_shuffle32x4(v216, v216, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0), v198))), 0, 0, 1, 2, 7);
                            }
                        }
                        v227 = v_shuffle32x4(v185, v186, 0, 4, 1, 5);
                        v119 = (struct s_1412362a0_0 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                        v228 = v_shuffle32x4(v187, 0, 0, 4, 1, 5);
                        v229 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v184, v184, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v230 = v_fadd32x4(v_fmuladd32x4(v142, v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v141, v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmuladd32x4(v140, v_shuffle32x4(v182, v182, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v181, v181, 1, 3), 0x4200000042000000, v139)))), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v229, v229, 1, 3)), 0x4200000042000000, v_fneg32x4(v184)));
                        v231 = (uint32_t)v230;
                        *(uint128_t *)&local_238[96] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v185, v186, 2, 6, 3, 7), v_shuffle32x4(v187, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v230, v230, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v227, v228, 2, 6, 3, 7), v_shuffle32x4(v230, v230, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v231, v231, 0, 0, 0, 0), v_shuffle32x4(v227, v228, 0, 4, 1, 5))));
                        *(uint8_t *)&local_238[112] = 1;
                        v118 = (uint64_t)&local_254;
                    } else {
                        v106 = (struct s_142685b40_43 *)v102->f0x20_64;
                        v107 = v104->f0x80_64;
                        v108 = v104->f0x88_32;
                        *(uint32_u *)local_238 = 6;
                        *(uint16_u *)&local_238[4] = 257;
                        *(uint8_t *)&local_238[6] = 0;
                        *(uint8_t *)&local_238[42] = 0;
                        *(uint16_u *)&local_238[40] = 256;
                        v109 = *(uint64_u *)local_250;
                        *(uint64_u *)&local_238[24] = 0x3f8000003f800000;
                        *(uint64_u *)&local_238[32] = 0x3f80000000000000;
                        *(uint32_u *)&local_238[52] = 0;
                        v110 = v_fadd32x4(v107, v_shuffle32x4(v108, v108, 0, 0, 0, 0));
                        *(uint64_u *)&local_238[112] = 0x40490fdbc0490fdb;
                        *(uint64_u *)&local_238[120] = 0x40490fdbc0490fdb;
                        *(uint64_u *)&local_238[128] = 0;
                        *(uint32_u *)&local_238[140] = 0x40000000;
                        *(uint64_u *)&local_238[8] = v109;
                        *(uint64_u *)&local_238[16] = *(uint64_u *)&local_250[8];
                        *(uint8_t *)&local_238[44] = a3 > 0.0f;
                        *(float_u *)&local_238[48] = a3;
                        *(uint128_t *)&local_238[64] = *(uint128_t *)a2;
                        *(uint8_t *)&local_238[80] = 1;
                        v111 = v103->f0x70_32;
                        v112 = v103->f0x74_32;
                        v113 = v103->f0x78_32;
                        *(uint128_t *)&local_238[96] = v_fmuladd32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v101)) + 112), v_fmuladd32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v101)) + 96), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v101)) + 80))));
                        *(uint8_t *)&local_238[144] = 1;
                        __unknown("unlifted vcvtph2ps",   v106->f0x44_16,   &v114);
                        *(uint32_u *)&local_238[136] = v114;
                        if (as_f32((uint32_t)v_shuffle32x4(v110, v110, 1, 1, 3, 3)) >= as_f32((uint32_t)v110)) {
                            *(uint64_u *)&local_238[112] = v110;
                            v115 = v106->f0x38_32;
                            __unknown("unlifted vcvtph2ps",   v115,   &v116);
                            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v115, v115, 1, 1, 1, 1, 4, 5, 6, 7),   &v117);
                            *(uint64_u *)&local_238[128] = v116;
                            if ((!(as_f32((uint32_t)v116) > 0.0f) & !(as_f32((uint32_t)v117) > 0.0f)) == 0) {
                                *(uint64_u *)&local_238[120] = 0;
                            }
                        }
                        v118 = (uint64_t)&local_254;
                        v119 = (struct s_1412362a0_0 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                    }
                    sub_141236280(v119, ((struct s_14025a090_1 *)(v118)), ((struct s_14006aff0_33 *)(local_238)));
                    v232 = *(uint32_u *)v118;
                    if (v232 >= 0x10000) {
                        a1->f0x68_32 = 0x41c90fdb;
                        v233 = a1->f0x4b4_32;
                        a1->f0x4b4_32 = v233 + 1;
                        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v233 << 2) + 1208) = v232;
                    }
                }
            }
        L_b44:
            sub_140465670(v97);
            sub_141f96920(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_14000d780_32 *)(local_130)));
            break;
        }
        v234 = v98;
        v235 = atomic_cas32((uint64_t)v97, v98, v98 + 0x10000);
        v236 = v98 == v235;
        if (v98 != v235) {
            v98 = v236 ? v234 : (uint64_t)v235;
            continue;
        }
        v237 = ((uint32_t)v97->f0x10_64 >> 7) & 0xffffff;
        v238 = v97->f0x10_64;
        v239 = v237;
        while (v239 != 0) {
            if (__builtin_expect(!!(v238 < 4294967296), 0)) {
                pause();
                v238 = v97->f0x10_64;
            } else {
                v240 = atomic_cas64((uint64_t)&v97->f0x10_64, (uint64_t)v238, (uint64_t)(v238 + -4294967296));
                v241 = v238 == v240;
                v242 = v241 ? v238 : v240;
                if (v238 == v242) {
                    v98 = v234;
                    goto continue_b4;
                }
                v238 = v242;
            }
            v239 = v239 - 1;
        }
        v243 = v97->f0x10_64;
        do {
            *(uint64_u *)local_238 = v243;
            for (; v243 <= 4294967295; v243 = *(uint64_u *)local_238) {
                if ((uint8_t)sub_140006180(((char *)((void *)v97)) + 16, 1, local_238) != 0) {
                    v98 = v234;
                    goto continue_b4;
                }
            }
            v244 = atomic_cas64((uint64_t)&v97->f0x10_64, (uint64_t)v243, (uint64_t)(v243 + -4294967296));
            v245 = v243 == v244;
            v243 = v245 ? v243 : v244;
        } while (*(uint64_u *)local_238 != (uint64_t)v243);
        v98 = v234;
    }
    return;
}

int32_t sub_1426870f0(struct s_1426870f0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint32_t v2;
    void *v3, *v4;
    uint8_t local_13[3];

    v1 = (uint32_t)sub_1407e0060(a1, a2);
    if (v1 == -1) {
        v2 = 0xffffffff;
    } else {
        v3 = *(ptr_u *)(a1->f0x28_64 + (int64_t)v1 * 80 + 48);
        v4 = (void *)strstr(v3, ((void *)("constraint_")));
        if (((v4 != v3) | (v4 == NULL)) != 0) {
            v2 = 0xffffffff;
        } else {
            *(uint8_t *)&local_13[2] = 0;
            strncpy(local_13, ((char *)(v4)) + 11, 2);
            v2 = (uint32_t)atoi(local_13);
        }
    }
    return v2;
}

void sub_142687170(struct s_142687170_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x4b4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 << 2;
        v3 = 0;
        for (;;) {
            sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), *(uint32_u *)(((char *)((void *)a1)) + v3 + 1208));
            v3 = v3 + 4;
            if (v2 == v3) break;
        }
    }
    a1->f0x4b4_32 = 0;
    return;
}

void sub_1426871d0(void *a1)
{
    sub_142687170(((struct s_140007c20_0 *)(*(uint64_u *)a1))); return;
}

void class_146208640::vf142(uint64_t a2)
{
    struct s_1426871e0_32 *v1;

    if ((this->f0x1bb_8 & 8) == 0) {
        v1 = (struct s_1426871e0_32 *)this->f0x170_64;
        if (v1 != NULL) {
            sub_14532beb0(v1, 0);
            sub_142687230(((struct s_14002cd70_0 *)(v1->f0x100_64)), ((struct class_146699e40 *)(v1->f0x110_64)), a2); return;
        }
    }
    return;
}

int8_t sub_142687230(struct s_142687230_0 *a1, struct s_1440a8ba0_0 *a2, uint64_t a3)
{
    uint64_t rax;
    struct s_142687230_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_142687230_32 *)a1->f0x1a0_64;
    v2 = v1 == NULL;
    if (!(((a2 == NULL) | v2) != 0)) {
        v3 = sub_1440a8ba0(a2, v1->f0x14_32, ((char *)((void *)v1)) + 24, a3, ((uint64_t)(((char *)((void *)a1)) + 80)));
    } else {
        v3 = (rax & 0xffffffffffffff00) | v2;
    }
    return v3;
}

int32_t sub_142687280(struct s_142687280_0 *a1)
{
    float v1;
    struct s_142687280_34 *v2;
    uint32_t v3, v4, v7, v9, v11, v13;
    bool v5, v10, v15, v19;
    struct s_142687280_35 *v6, *v21;
    uint64_t v8;
    int64_t v12, v14, v16, v17, v18;
    void *v20;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = a1->f0xbc_f32;
    if (v1 == 0.0f) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2852) == 1) {
        sub_140c95450(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_140c95450_1 *)(local_50)), ((uint64_t)(a1)));
        v2 = ((struct s_14002cd70_36 *)(*(ptr_u *)&local_50[8]));
        v3 = v2->f0x0_32;
        for (;;) {
            if (__builtin_expect(!!((v3 & 0x1ff0000) == 0), 1)) {
                v4 = atomic_cas32((uint64_t)v2, v3, v3 + 1);
                v5 = v3 == v4;
                if (v3 != v4) {
                    v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                    continue;
                }
                v6 = ((struct s_140007340_32 *)(*(ptr_u *)a1->f0x40_64));
                if (v6 == NULL) {
                    v7 = 0;
                } else {
                    v7 = ((uint64_t)a1 & 0xffffffffffffff00) | v6->f0x18_8;
                }
                sub_140323580(v2);
                sub_141f96920(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_14000d780_32 *)(local_50)));
                return v7;
            }
            v8 = v3;
            v9 = atomic_cas32((uint64_t)v2, v3, v3 + 256);
            v10 = v3 == v9;
            if (v3 != v9) {
                v3 = v10 ? v8 : (uint64_t)v9;
                continue;
            }
            v11 = ((uint32_t)v2->f0x8_64 >> 7) & 0xffffff;
            if (v11 != 0) {
                v12 = v2->f0x8_64;
                v13 = v11;
                for (;;) {
                    if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                        pause();
                        v12 = v2->f0x8_64;
                    } else {
                        v14 = atomic_cas64((uint64_t)&v2->f0x8_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                        v15 = v12 == v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) goto L_b20;
                        v12 = v16;
                    }
                    if (v13 == 1) break;
                    v13 = v13 - 1;
                }
            }
            v17 = v2->f0x8_64;
            do {
                local_58 = v17;
                for (; v17 <= 4294967295; v17 = local_58) {
                    if ((uint8_t)sub_140006180(((char *)((void *)v2)) + 8, 1, &local_58) != 0) goto L_b20;
                }
                v18 = atomic_cas64((uint64_t)&v2->f0x8_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                v19 = v17 == v18;
                v17 = v19 ? v17 : v18;
            } while (local_58 != (uint64_t)v17);
        L_b20:
            v3 = v8;
        }
    }
    v20 = (void *)a1->f0x40_64;
    if (v20 != NULL) {
        v21 = ((struct s_140007340_32 *)(*(ptr_u *)v20));
        if (v21 != NULL) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | v21->f0x18_8;
        }
    }
    return 0;
}

int32_t sub_142687400(struct s_142687400_0 *a1)
{
    struct s_140c95450_0 *v1;
    struct s_142687400_32 *v2;
    uint32_t v3, v4, v6, v8, v10, v12;
    bool v5, v9, v14, v18;
    uint64_t v7;
    uint64_t v11, v13, v15, v16, v17;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (struct s_140c95450_0 *)sub_141e396a0();
    sub_140c95450(v1, ((struct s_140c95450_1 *)(local_50)), a1->f0x1a8_64);
    v2 = ((struct s_14002cd70_36 *)(*(ptr_u *)&local_50[8]));
    v3 = v2->f0x0_32;
    for (;;) {
        if ((v3 & 0x1ff0000) == 0) {
            v4 = atomic_cas32((uint64_t)v2, v3, v3 + 1);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            if (VCALL(a1, 140)(a1)   != 0 || *(uint64_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x1a8_64 + 64) + 16) != 0) {
                v6 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(VCALL(a1, 139)(a1, 0)   == 0);
            } else {
                v6 = 0;
            }
            sub_140323580(v2);
            sub_141f96920(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_14000d780_32 *)(local_50)));
            return v6;
        }
        v7 = v3;
        v8 = atomic_cas32((uint64_t)v2, v3, v3 + 256);
        v9 = v3 == v8;
        if (v3 != v8) {
            v3 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)v2->f0x8_64 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = v2->f0x8_64;
            v12 = v10;
            for (;;) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = v2->f0x8_64;
                } else {
                    v13 = atomic_cas64((uint64_t)&v2->f0x8_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = v2->f0x8_64;
        do {
            local_58 = v16;
            for (; v16 <= 4294967295; v16 = local_58) {
                if ((uint8_t)sub_140006180(((char *)((void *)v2)) + 8, 1, &local_58) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&v2->f0x8_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_58 != (uint64_t)v16);
    L_b17:
        v3 = v7;
    }
}

struct class_146208640 *class_146208640::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

uint64_t class_146208640__vf1(void)
{
    return (uint64_t)&g_146c243f0;
}

int32_t class_146208640::vf5(void *a2)
{
    struct s_1426875a0_32 *v1;
    uint32_t v2, v4;
    struct s_1426875a0_33 *v3;

    v1 = (struct s_1426875a0_32 *)this->f0x170_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1426875a0_33 *)v1->f0x450_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = 0;
            do {
                v2 = v4 + 1;
                *(uint64_u *)(*(uint64_u *)a2 + ((uint64_t)v4 << 3)) = v3->f0x100_64;
                v3 = (struct s_1426875a0_33 *)v3->f0x438_64;
                v4 = v2;
            } while (v3 != NULL);
        }
    }
    return v2;
}

__regs_t class_146208640::vf7(uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t x1)
{
    uint16_t v1, v3, v19, v23, v35, v39, v40, v47, v50;
    struct s_1426875e0_33 *v2;
    void *v4, *v6, *v10, *v22, *v24;
    struct s_1426875e0_35 *v5;
    int16_t v7, v11, v12, v20, v27, v29, v30, v45;
    uint64_t v8, v9, v13, v14, v15, v17, v21, v25, v26, v28, v33, v36, v38, v41, v48;
    int32_t v16;
    uint32_t v18, v42, v43, v44;
    uint128_t v31;
    struct class_146208640 *v32;
    struct s_1426875e0_36 *v34;
    struct s_1426875e0_37 *v37;
    struct s_1426875e0_38 *v46;
    struct s_1426875e0_39 *v49;
    uint8_t local_88;
    uint8_t local_80[33];

    if (a5 != 0) {
        if (this->f0x156_8 == 2) {
            v1 = (uint16_t)sub_140193d70(this, a2, 1);
            if (v1 != 0xffff) {
                v2 = (struct s_1426875e0_33 *)this->f0x1a8_64;
                v3 = *(uint16_u *)(v2->f0x28_64 + ((uint32_t)((uint64_t)v1 * 5) << 4) + 72);
                if (v3 != 0xffff) {
                    v4 = (void *)v2->f0x40_64;
                    if (v4 != NULL) {
                        v5 = (struct s_1426875e0_35 *)this->f0x170_64;
                        v6 = *(ptr_u *)(*(uint64_u *)v4 + 8);
                        v7 = v3;
                        for (;;) {
                            v8 = v7;
                            if (*(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v7 << 3)) == 0) goto continue_142687677;
                            v9 = v2->f0x20_64;
                            *(ptr_u *)local_80 = this;
                            v10 = (void *)(v9 + v8 * 112);
                            v11 = *(uint16_u *)(((char *)(v10)) + 20);
                            v12 = *(uint16_u *)(((char *)(v10)) + 24) + v11;
                            if (v5 == NULL) {
                                *(uint16_u *)&local_80[8] = v11;
                                *(uint16_u *)&local_80[10] = v12;
                            } else {
                                if (v11 == -1) {
                                    v13 = (v9 & 0xffffffffffff0000) | 0xffff;
                                } else {
                                    v13 = *(uint16_u *)(v5->f0x180_64 + ((uint64_t)(uint32_t)v11 << 1));
                                }
                                v14 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((uint16_t)v13 == 0xffff);
                                if ((uint16_t)v13 != 0xffff) {
                                    v15 = (uint16_t)v11;
                                } else {
                                    v16 = (int32_t)v12 - 1;
                                    if (v16 > v11) {
                                        v17 = (uint32_t)(uint16_t)v11 + 1;
                                        v15 = v17;
                                        for (;;) {
                                            v18 = (v17 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v17 + 1);
                                            if ((uint16_t)v17 == 0xffff) {
                                                v13 = (v13 & 0xffffffffffff0000) | 0xffff;
                                            } else {
                                                v14 = v5->f0x180_64;
                                                v13 = *(uint16_u *)(v14 + ((uint64_t)(uint32_t)(int16_t)v15 << 1));
                                            }
                                            v14 = (v14 & 0xffffffffffffff00) | (uint8_t)((uint16_t)v13 == 0xffff);
                                            if ((uint16_t)v13 != 0xffff) break;
                                            v19 = v18;
                                            if (v16 <= (int16_t)v15) {
                                                v15 = v19;
                                                break;
                                            }
                                            v17 = v18;
                                            v15 = v19;
                                        }
                                    } else {
                                        v15 = (uint16_t)v11;
                                    }
                                }
                                *(uint16_u *)&local_80[8] = v13;
                                if ((uint8_t)v14 == 0) {
                                    v20 = v5->f0x154_16;
                                    if (v20 <= (int16_t)v13) {
                                        v21 = (uint32_t)v13;
                                    } else {
                                        v22 = (void *)v5->f0x158_64;
                                        v21 = (int16_t)v13;
                                        v23 = (uint16_t)v20 - (uint32_t)v13;
                                        while (*(int16_u *)(((char *)(v22)) + (uint64_t)(uint32_t)v21 * 24 + 8) < v12) {
                                            if (v23 == 1) {
                                                v21 = (uint16_t)v20;
                                                break;
                                            }
                                            v21 = v21 + 1;
                                            v23 = v23 - 1;
                                        }
                                    }
                                } else {
                                    v21 = (v15 & 0xffffffffffff0000) | 0xffff;
                                }
                                *(uint16_u *)&local_80[10] = v21;
                                if (__builtin_expect(!!((int16_t)v13 < (int16_t)v21), 1)) {
                                    v25 = (int16_t)v13;
                                    v24 = (void *)v5->f0x158_64;
                                    for (;;) {
                                        v26 = (uint32_t)v25;
                                        v27 = *(uint16_u *)(((char *)(v24)) + v26 * 24 + 8);
                                        if (v27 == -1) goto continue_b23;
                                        if (__builtin_expect(!!(*(uint16_u *)(v5->f0x180_64 + ((uint64_t)(uint32_t)v27 << 1)) != 0xffff), 1)) {
                                            v21 = v26;
                                            break;
                                        }
                                    continue_b23:
                                        v25 = v25 + 1;
                                        if ((uint16_t)v21 == (uint16_t)v25) break;
                                    }
                                    *(uint16_u *)&local_80[8] = v21;
                                }
                            }
                            *(uint128_u *)&local_80[16] = 0;
                            *(uint8_t *)&local_80[32] = 0;
                            ((void (*)(FD_ANYARGS))sub_145566290)(local_80,   &v28);
                            v29 = *(uint16_u *)&local_80[8];
                            v30 = *(uint16_u *)&local_80[10];
                            if (v29 >= v30) {
                                v31 = 0;
                            } else {
                                v32 = ((struct class_146208640 *)(*(ptr_u *)local_80));
                                v33 = (uint16_t)v29;
                                v34 = (struct s_1426875e0_36 *)v32->f0x170_64;
                                v31 = 0;
                                for (;;) {
                                    if (v34 == NULL) {
                                        v35 = v33;
                                    } else {
                                        v35 = *(uint16_u *)(v34->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v33 * 24 + 8);
                                    }
                                    v36 = (uint32_t)sub_1454e3ba0(v34, v35) << 2;
                                    v37 = (struct s_1426875e0_37 *)v32->f0x1a8_64;
                                    v28 = *(int32_u *)(g_146161460 + v36);
                                    v38 = (int64_t)(int16_t)v35 * 112 + v37->f0x20_64;
                                    v39 = *(uint16_u *)(v38 + ((int64_t)*(int32_u *)(g_1466c7130 + v36) << 1) + 26);
                                    v40 = *(uint16_u *)(v38 + (v28 << 1) + 26);
                                    if (__builtin_expect(!!(v39 >= v40), 0)) {
                                        v41 = v39;
                                    } else {
                                        v41 = v39;
                                        for (;;) {
                                            v28 = v32->vt->vf129(v32, (uint32_t)v41);
                                            if ((uint16_t)v28 != 0xffff) break;
                                            v42 = (uint32_t)v41 + 1;
                                            if (v40 == (uint16_t)v42) goto L_b40;
                                            v41 = v42;
                                        }
                                    }
                                    if ((uint16_t)v41 < v40) {
                                        for (;;) {
                                            v28 = v37->f0x28_64;
                                            v31 = insert128(v31, as_u32(as_f32((uint32_t)v31) + *(float_u *)(v28 + ((uint32_t)((uint64_t)(uint16_t)v41 * 5) << 4) + 44)), 0, 32);
                                            do {
                                                v43 = v41 + 1;
                                                if ((uint16_t)v43 >= v40) goto L_b40;
                                                v28 = v32->vt->vf129(v32, v43);
                                                v41 = (uint32_t)v41 + 1;
                                            } while ((uint16_t)v28 == 0xffff);
                                        }
                                    }
                                L_b40:
                                    v34 = (struct s_1426875e0_36 *)v32->f0x170_64;
                                    v44 = (uint32_t)v33 + 1;
                                    if (v34 == NULL) {
                                        v33 = v44;
                                        goto continue_b47;
                                    }
                                    if ((int16_t)v44 >= v30) {
                                        v33 = v44;
                                        goto continue_b47;
                                    }
                                    v28 = v34->f0x158_64;
                                    v33 = (int16_t)v44;
                                    for (;;) {
                                        v45 = *(uint16_u *)(v28 + (uint64_t)(uint32_t)v33 * 24 + 8);
                                        if (v45 != -1) {
                                            if (*(uint16_u *)(v34->f0x180_64 + ((uint64_t)(uint32_t)v45 << 1)) != 0xffff) break;
                                        }
                                        v33 = v33 + 1;
                                        if (__builtin_expect(!!((uint16_t)v30 == (uint16_t)v33), 1)) {
                                            v33 = (uint16_t)v30;
                                            goto break_b49;
                                        }
                                    }
                                continue_b47:
                                    if ((int16_t)v33 >= v30) break;
                                }
                            break_b49:
                                *(uint16_u *)&local_80[8] = v33;
                            }
                            v46 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_80[16]));
                            if (v46 == NULL) {
                                return __regs(  v28,   v31);
                            }
                            v28 = *(uint64_u *)&local_80[24];
                            v47 = *(uint16_u *)v28;
                            *(uint16_u *)v28 = v47 - 1;
                            if (v47 != 1) {
                                return __regs(  v28,   v31);
                            }
                            v48 = v46->f0x18_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v49 = ((struct s_140007c20_0 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v49->f0x1440_8 = 1;
                                v28 = sub_1400063f0();
                                v49->f0x1438_64 = v28;
                            } else {
                                v28 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v28 != v48) {
                                v28 = sub_1402c59f0(v46);
                            }
                            return __regs(  v28,   v31);
                        continue_142687677:
                            v50 = *(uint16_u *)(v2->f0x20_64 + v8 * 112 + 22);
                            if ((uint8_t)sub_144e3f970(v5, v50) != 0 || v50 == 0xffff) {
                                break;
                            } else {
                                v7 = v50;
                            }
                        }
                    }
                }
            }
            local_88 = 0;
            a3 = (uint32_t)a3;
            a4 = (uint32_t)a4;
            v28 = ((uint64_t (*)(FD_ANYARGS))class_14651ccc0__vf7)((struct class_14651ccc0 *)this, a2, a3, a4,   &v31);
            return __regs(  v28,   v31);
        }
    }
    local_88 = 0;
    v28 = ((uint64_t (*)(FD_ANYARGS))class_14651ccc0__vf7)((struct class_14651ccc0 *)this, a2, a3, a4,   &v31);
    return __regs(  v28,   v31);
}

void *sub_142687a00(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x3f8000003f800000;
    return a2;
}

uint64_t class_146208640::vf16()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_142687a20_32 *v1;
    uint32_t v2, v7, v10, v19, v20, v32;
    bool v3;
    uint64_t v4, v5, v6, v8, v9, v12, v14, v15, v17, v21, v39, v40, v45;
    struct s_142687a20_33 *v11;
    uint16_t v13;
    void *v16, *v49;
    float v18, v26;
    uint128_t v22, v23, v24, v25, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v42, v43, v44,
        v46, v47, v50, v52;
    struct s_142687a20_35 *v41;
    struct class_146208640 *v48;
    struct s_142687a20_34 *v51;
    uint8_t local_1b8[12];
    uint8_t local_1a8[12];
    uint8_t local_198[12];
    uint8_t local_188[12];
    uint8_t local_178[12];
    uint8_t local_168[12];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[112];
    uint8_t local_b8[32];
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
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = (struct s_142687a20_32 *)this->f0x170_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    *(ptr_u *)&local_b8[24] = v1;
    v2 = v1->f0x164_32;
    *(uint64_u *)&local_128[104] = v2;
    v3 = (uint16_t)v2 == 0;
    if (v3) {
        v4 = 0;
        v5 = 0;
        v6 = (uint64_t)local_1b8;
    } else {
        v7 = (uint16_t)v2;
        v8 = v7 << 5;
        __chkstk();
        v5 = (uint64_t)local_1b8 - v8;
        v9 = v7 << 4;
        __chkstk();
        v4 = v5 - v9;
        v6 = v4;
    }
    *(uint64_u *)local_1b8 = v4;
    *(uint64_u *)local_1a8 = v5;
    v10 = (uint16_t)v2;
    *(uint32_u *)&local_1b8[8] = v10;
    *(uint32_u *)&local_1a8[8] = v10;
    sub_14521b7f0(this, local_128);
    *(ptr_u *)&local_b8[16] = this;
    sub_1450b75e0(((struct class_146535930 *)(this)), ((struct s_14007c4d0_32 *)(local_128)), ((uint64_t)(local_1a8)), ((struct s_140004ce0_1 *)(local_1b8)));
    if (v3) {
        v11 = ((struct s_142687a20_33 *)(*(ptr_u *)&local_b8[24]));
        *(uint64_u *)&local_128[32] = 0x3f800000;
        *(uint64_u *)&local_128[40] = 0;
        *(uint64_u *)&local_128[56] = 0;
        *(uint64_u *)&local_128[48] = 0x3f80000000000000;
        *(uint64_u *)&local_128[64] = 0;
        *(uint64_u *)&local_128[72] = 0x3f800000;
        *(uint128_t *)&local_128[80] = 0;
        v12 = 0;
        v13 = 0xffff;
    } else {
        v14 = (uint32_t)*(uint16_u *)&local_128[104] << 6;
        __chkstk();
        v12 = v6 - v14;
        v11 = ((struct s_142687a20_33 *)(*(ptr_u *)&local_b8[24]));
        v15 = (uint64_t)(uint16_t)v2 << 3;
        v16 = *(ptr_u *)(v11->f0x108_64 + 112);
        v17 = 0;
        v18 = 0.0f;
        v19 = ((uint64_t)local_1b8 & 0xffffffffffff0000) | 0xffff;
        v20 = 0;
        do {
            v21 = v5 + (v17 << 2);
            v22 = *(uint128_t *)v21;
            v23 = *(uint32_u *)(v21 + 12);
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = *(uint128_t *)(v21 + 16);
            v26 = *(float_u *)(v4 + (v17 << 1) + 12);
            v27 = v_fadd32x4(v22, v22);
            v28 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
            v29 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
            v30 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
            v31 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
            v32 = v26 > v18 ? v20 : v19;
            v33 = v_fmuladd32x4(v29, v27, v_fmul32x4(v30, v24));
            v34 = v_fmuladd32x4(v_fneg32x4(v24), v31, v_fmul32x4(v28, v27));
            v35 = v_fmuladd32x4(v_fneg32x4(v31), v29, v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v36 = v_shuffle32x4(v35, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3);
            v37 = v_shuffle32x4(v34, v_shuffle32x4(v35, v33, 0, 5, 2, 3), 4, 5, 2, 3);
            v38 = v_shuffle32x4(v33, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3);
            v39 = v12 + (v17 << 3);
            *(uint128_t *)v39 = v37;
            *(uint128_t *)(v39 + 16) = v38;
            *(uint128_t *)(v39 + 32) = v36;
            v40 = v39 + 48;
            *(uint128_t *)v40 = v25;
            v41 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(((char *)(v16)) + v17)));
            if (v41 != NULL) {
                v42 = v41->f0x50_32;
                v43 = v41->f0x54_32;
                v44 = v41->f0x58_32;
                *(uint128_t *)v40 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v36, v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v38, v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v37, v25)));
            }
            v17 = v17 + 8;
            v18 = f32_max_x86(v26, v18);
            v19 = v32;
            v20 = v20 + 1;
        } while (v15 != v17);
        *(uint64_u *)&local_128[32] = 0x3f800000;
        *(uint64_u *)&local_128[40] = 0;
        *(uint64_u *)&local_128[48] = 0x3f80000000000000;
        *(uint64_u *)&local_128[56] = 0;
        *(uint64_u *)&local_128[64] = 0;
        *(uint64_u *)&local_128[72] = 0x3f800000;
        *(uint128_t *)&local_128[80] = 0;
        if (__builtin_expect(!!((uint16_t)v32 == 0xffff), 0)) {
            v6 = v12;
            v13 = 0xffff;
        } else if ((*(uint8_t *)(*(uint64_u *)&local_b8[16] + 26) & 0x20) != 0) {
            v6 = v12;
            v13 = v32;
        } else {
            v45 = v12 + ((uint32_t)(uint16_t)v32 << 6);
            v46 = *(uint128_t *)(v45 + 32);
            *(uint128_t *)&local_128[64] = v46;
            *(v256_u *)&local_128[32] = *(v256_u *)v45;
            v6 = v12;
            v13 = v32;
        }
    }
    *(uint64_u *)local_198 = v12;
    *(uint64_u *)local_188 = v4;
    *(uint32_u *)&local_198[8] = v10;
    *(uint32_u *)&local_188[8] = v10;
    sub_1455b1160((uint16_t)v2, local_188, local_198, local_128);
    v47 = *(uint128_t *)&local_128[80];
    v48 = ((struct class_146208640 *)(*(ptr_u *)&local_b8[16]));
    local_158 = v47;
    *(uint128_t *)local_b8 = 0;
    v49 = (void *)(uint64_t)v48->vt;
    *(uint8_t *)(v6 - 16) = 0;
    if (((uint8_t (*)(FD_ANYARGS))((struct class_146208640_vtbl *)v49)->vf21)(v48, &local_158, local_198, local_b8)   == 0) {
        v50 = *(uint128_t *)&local_128[80];
        *(uint128_t *)local_b8 = v50;
    } else {
        v50 = *(uint128_t *)local_b8;
    }
    v51 = (struct s_142687a20_34 *)v11->f0x108_64;
    local_138 = v50;
    sub_144ee47b0(v51, &local_138);
    v52 = *(uint128_t *)local_b8;
    *(uint64_u *)local_178 = v12;
    *(uint64_u *)local_168 = v4;
    *(uint32_u *)&local_178[8] = v10;
    *(uint32_u *)&local_168[8] = v10;
    *(uint128_t *)&local_128[80] = v52;
    sub_1455b1200((uint16_t)v2, local_168, local_178, local_128);
    sub_1453808b0(((struct s_140007c20_0 *)(v11)), *(uint32_u *)local_128);
    local_148 = *(uint128_t *)&local_128[16];
    v1 = (struct s_142687a20_32 *)((struct class_1466227b0 *)((struct class_1466227b0 *)v11))->vf14(&local_148, v13);
    return (uint64_t)v1;
}

int8_t class_146208640::vf26()
{
    void *v1;

    v1 = (void *)this->f0x170_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (*(int8_t *)(this->f0x1a8_64 + 186) > -1) {
            return ((this->f0x1b_8 & 0x20) >> 5) | 0;
        }
    } else if ((*(uint8_t *)(((char *)(v1)) + 1305) & 0x40) == 0) {
        return ((this->f0x1b_8 & 0x20) >> 5) | 0;
    }
    return ((this->f0x1b_8 & 0x20) >> 5) | 1;
}

int16_t class_146208640::vf34()
{
    uint16_t v1;

    v1 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 32) + 46);
    __unknown("unlifted vcvtph2ps",   v1);
    return v1;
}

int32_t class_146208640::vf44(struct s_140aecac0_1 *a2, void *a3)
{
    void *rsi;
    int64_t rbp;
    struct s_142687e80_33 *v1, *v5, *v32, *v45, *v60, *v122, *v176;
    struct s_142687e80_34 *v2;
    struct s_144e25610_0 *v3, *v68, *v180;
    uint32_t v4, v36, v39, v51, v55, v57, v63, v73, v75, v79, v83, v89, v92, v97, v98, v104, v112, v131,
        v144, v145, v148, v150, v152, v177, v182, v183, v189;
    int8_t v6, v17, v37, v41, v42, v43, v105, v187;
    uint128_t v7, v88, v91, v108, v133, v138, v160, v161;
    struct s_142687e80_35 *v8, *v9, *v13, *v15, *v31, *v34, *v40, *v62, *v121, *v175;
    uint64_t v10, v12, v14, v25, v27, v33, v38, v52, v65, v69, v85, v93, v94, v101, v103, v111, v114,
        v115, v116, v124, v127, v129, v130, v132, v134, v135, v136, v137, v141, v147, v166, v167;
    struct s_142687e80_38 *v11, *v26;
    struct s_142687e80_45 *v16;
    struct s_142687e80_46 *v18;
    struct s_142687e80_47 *v19;
    uint16_t v20, v22, v29, v61, v64, v87, v95, v96, v120, v159, v163, v174, v181, v184, v188;
    struct s_142687e80_48 *v21;
    struct s_142687e80_83 *v23;
    void *v24, *v28, *v35, *v56, *v86, *v113, *v119, *v140, *v165, *v170, *v173, *v178;
    struct s_142687e80_40 *v30;
    float v44, v48, v53, v74, v107, v109, v139, v162;
    uint16_t v46, v47, v49, v58, v66, v70, v77, v78, v90, v117, v123, v128, v164, v168, v172, v179;
    struct s_142687e80_51 *v50;
    bool v54, v146, v149, v154, v158, v185, v186;
    struct s_142687e80_52 *v59;
    int64_t v67, v72, v82, v151, v153, v155, v156, v157;
    struct s_142687e80_53 *v71;
    struct s_142687e80_55 *v76;
    struct s_142687e80_72 *v80;
    struct s_142687e80_73 *v81;
    struct s_142687e80_74 *v84;
    struct s_142687e80_75 *v99;
    struct s_142687e80_76 *v100;
    struct s_142687e80_78 *v102;
    struct s_142687e80_79 *v106;
    struct s_142687e80_81 *v110;
    struct s_142687e80_82 *v118;
    struct s_142687e80_57 *v125;
    struct s_142687e80_58 *v126;
    struct s_140c95450_0 *v142;
    struct s_142687e80_62 *v143;
    struct s_142687e80_67 *v169;
    struct s_142687e80_68 *v171;
    uint32_t local_180;
    uint32_t local_17c;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[8];
    uint8_t local_160[4];
    uint8_t local_159[9];
    uint64_t local_150;
    uint8_t local_148[40];
    uint64_t local_120;
    uint8_t local_118[40];
    uint64_t local_f0;

    v1 = (struct s_142687e80_33 *)this->f0x1a8_64;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf143)(this)   != 0) {
        return 0;
    }
    v2 = ((struct s_140f45e00_41 *)(*(ptr_u *)&g_14a95dee0));
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2->f0x20df8_64))(((char *)((void *)v2)) + 0x20de0, this)   == 0) {
        return 0;
    }
    v3 = (struct s_144e25610_0 *)this->f0x170_64;
    sub_1402e0eb0(local_159);
    if (*(uint8_t *)local_159 != 1) {
        v4 = 0;
        sub_1402e0ea0();
        return v4;
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1450bba00(((struct s_140007c20_0 *)(v3)));
    }
    v5 = (struct s_142687e80_33 *)this->f0x1a8_64;
    v6 = this->f0x1c_8 & 0x18;
    local_170 = (uint64_t)v3;
    *(ptr_u *)&local_148[32] = a3;
    local_178 = (uint64_t)v1;
    v7 = v5->f0xbc_32;
    if (v6 == 0 || (this->f0x1a_8 & 0x40) != 0) {
        *(uint32_u *)local_160 = 0;
    } else {
        v8 = (struct s_142687e80_35 *)*(uint64_t __seg_gs *)0x58;
        if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = (struct s_142687e80_35 *)*(uint64_t __seg_gs *)0x58;
            v8 = (struct s_142687e80_35 *)v9->f0x0_64;
            rsi = ((char *)((void *)v8)) + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = (struct s_142687e80_35 *)__clobbered_rcx;
            }
        } else {
            rsi = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840);
        }
        if (*(uint16_u *)rsi == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v10 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            v8 = (struct s_142687e80_35 *)*(uint64_t __seg_gs *)0x58;
            if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = (struct s_142687e80_35 *)__clobbered_rcx;
            }
            *(uint16_u *)v10 = *(uint16_u *)v10 + 1;
            v11 = (struct s_142687e80_38 *)this->f0x38_64;
            if (v11 == NULL) {
                v12 = 0xffffffff;
            } else {
                *(ptr_u *)&local_159[1] = a2;
                v13 = (struct s_142687e80_35 *)*(uint64_t __seg_gs *)0x58;
                v14 = v11->f0xa8_64;
                v15 = (struct s_142687e80_35 *)v13->f0x0_64;
                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)((void *)v13)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v17 = v16->f0x8_8;
                v8 = v15;
                v12 = 0;
                v18 = ((struct s_140038110_0 *)(((char *)((void *)v15)) + 4848));
                for (;;) {
                    if (v17 == 0) {
                        sub_1455db994();
                        v8 = (struct s_142687e80_35 *)*(uint64_t __seg_gs *)0x58;
                        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)((void *)v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v17 = v19->f0x8_8;
                    }
                    v20 = v15->f0x12ea_16;
                    if (v12 >= v20) break;
                    if (v17 == 0) {
                        sub_1455db994();
                        v8 = (struct s_142687e80_35 *)*(uint64_t __seg_gs *)0x58;
                        v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)((void *)v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v17 = v21->f0x8_8;
                    }
                    if (v18->f0x0_64 == v14) {
                        v18->f0x8_16 = v18->f0x8_16 + 1;
                        v1 = (struct s_142687e80_33 *)local_178;
                        a2 = ((struct s_140aecac0_1 *)(*(ptr_u *)&local_159[1]));
                        a3 = *(ptr_u *)&local_148[32];
                        rbp = v20;
                        goto L_b14;
                    }
                    v12 = v12 + 1;
                    v18 = ((struct s_140038110_0 *)(((char *)((void *)v18)) + 16));
                }
                if (v17 == 0) {
                    sub_1455db994();
                    v22 = v15->f0x12ea_16;
                    a3 = *(ptr_u *)&local_148[32];
                    v1 = (struct s_142687e80_33 *)local_178;
                    v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v15->f0x12ea_16 = (uint32_t)v22 + 1;
                    if (v23->f0x8_8 != 0) {
                        rbp = v22;
                    } else {
                        sub_1455db994();
                        rbp = v22;
                    }
                } else {
                    a3 = *(ptr_u *)&local_148[32];
                    v1 = (struct s_142687e80_33 *)local_178;
                    v15->f0x12ea_16 = v20 + 1;
                    rbp = v20;
                }
                a2 = ((struct s_140aecac0_1 *)(*(ptr_u *)&local_159[1]));
                v24 = (void *)v11->f0xa8_64;
                v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)rbp << 4);
                *(ptr_u *)(v25 + 4848) = v24;
                *(uint16_u *)(v25 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v24)) + 8)));
                v8 = (struct s_142687e80_35 *)__clobbered_rcx;
                v12 = (uint16_t)rbp;
            }
        } else {
            v12 = 0xffffffff;
        }
    L_b14:
        v26 = (struct s_142687e80_38 *)this->f0x38_64;
        *(uint32_u *)local_160 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v26 != NULL);
        if (v26 != NULL) {
            v7 = v26->f0xbc_32;
        }
        v3 = (struct s_144e25610_0 *)local_170;
        v5 = ((struct s_142687e80_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (v5->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v5);
        }
        if (__builtin_expect(!!(*(uint16_u *)rsi == 0), 1)) {
            if (__builtin_expect(!!((int32_t)v12 >= 0), 0)) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v12 << 4);
                v28 = (void *)(v27 + 4856);
                v29 = *(uint16_u *)v28;
                *(uint16_u *)v28 = v29 - 1;
                if (v29 == 1) {
                    v30 = ((struct s_140026960_0 *)(*(ptr_u *)(v27 + 4848)));
                    rsi = (void *)v30->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v31 = ((struct s_142687e80_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v31->f0x1440_8 = 1;
                        v32 = (struct s_142687e80_33 *)sub_1400063f0();
                        v31->f0x1438_64 = (uint64_t)v32;
                        v3 = (struct s_144e25610_0 *)local_170;
                    } else {
                        v32 = ((struct s_142687e80_33 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176)));
                    }
                    if (v32 != rsi) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v30)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v33 = *(uint16_u *)v33 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v34 = (struct s_142687e80_35 *)*(uint64_t __seg_gs *)0x58;
                v35 = (void *)(v34->f0x0_64 + 4976);
                v36 = (uint32_t)*(uint16_u *)v35 - 1;
                v37 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)v34)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v35 = v36;
                if (v37 != 0) {
                    v5 = (struct s_142687e80_33 *)(uint64_t)v36;
                } else {
                    sub_1455db994();
                    v5 = (struct s_142687e80_33 *)(uint64_t)*(uint16_u *)v35;
                    rsi = v35;
                }
            } else {
                v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v39 = (uint32_t)*(uint16_u *)v38 - 1;
                *(uint16_u *)v38 = v39;
                v5 = (struct s_142687e80_33 *)(uint64_t)v39;
            }
            if ((uint16_t)(uint64_t)v5 == 0) {
                rsi = *(ptr_u *)&g_14a95ded0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v40 = ((struct s_142687e80_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v40->f0x1440_8 = 1;
                    v5 = (struct s_142687e80_33 *)sub_1400063f0();
                    v40->f0x1438_64 = (uint64_t)v5;
                } else {
                    v5 = ((struct s_142687e80_33 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176)));
                }
                if (v5 != rsi) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402c59f0)(&g_14a95deb8,   &v5);
                }
            }
        }
    }
    v41 = this->f0x1b8_8;
    v42 = v41;
    if ((v41 & 1) != 0) {
        v43 = this->f0x1a_8 & 0x20;
        if (v43 == 0 || (this->f0x1c_8 & 8) != 0 || (this->f0x1ba_8 & 2) == 0) {
            if (((as_f32((uint32_t)v7) >= 0.0f) & (v43 >> 5)) != 0) {
                v44 = 0.0f;
                goto L_b61;
            }
            goto L_b84;
        }
    }
    if (as_f32((uint32_t)v7) >= 0.0f) {
        v44 = 0.0f;
    L_b61:
        v45 = (struct s_142687e80_33 *)this->f0x1a8_64;
        if (v45->f0x50_64 == 0 || v44 > v45->f0xc4_f32) {
            sub_145351650(((struct s_145351650_0 *)(&local_150)), this);
            v46 = *(uint16_u *)local_148;
            v47 = *(uint16_u *)&local_148[2];
            if (v46 >= v47) {
                v48 = 0.0f;
            } else {
                v49 = v1->f0x32_16;
                v50 = ((struct s_1401f2f70_44 *)(*(ptr_u *)(local_150 + 368)));
                v51 = (uint16_t)v46;
                v52 = (uint16_t)v46;
                v53 = 0.0f;
                do {
                    v54 = v50 == NULL;
                    if (!v54) {
                        v52 = *(uint16_u *)(v50->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v51 * 24 + 8);
                    }
                    if ((int16_t)v52 >= v49) {
                        v48 = v53;
                        break;
                    }
                    v55 = (int64_t)(int16_t)v51 + 1;
                    v52 = v55;
                    v48 = v53 + *(float_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)(int16_t)v51 << 2) + 96);
                    v53 = v48;
                    *(uint16_u *)local_148 = v55;
                    if (v54 || (int16_t)v55 >= v47) goto continue_b75;
                    v56 = (void *)v50->f0x158_64;
                    v52 = (int16_t)v55;
                    v57 = v51 + 2;
                    for (;;) {
                        v58 = *(uint16_u *)(((char *)(v56)) + (uint64_t)(uint32_t)v52 * 24 + 8);
                        if (v58 != -1) {
                            rsi = (void *)v50->f0x180_64;
                            if (*(uint16_u *)(((char *)(rsi)) + ((uint64_t)(uint32_t)v58 << 1)) != 0xffff) break;
                        }
                        *(uint16_u *)local_148 = v57;
                        v52 = v52 + 1;
                        if ((uint64_t)v47 == v52) goto break_b76;
                        v57 = v57 + 1;
                    }
                continue_b75:
                    v51 = v52;
                } while ((int16_t)v52 < v47);
            }
        break_b76:
            v59 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_148[8]));
            if (__builtin_expect(!!(v59 == NULL), 1)) {
                v60 = (struct s_142687e80_33 *)(uint64_t)v47;
            } else {
                v60 = ((struct s_142687e80_33 *)(*(ptr_u *)&local_148[16]));
                v61 = v60->f0x0_16;
                v60->f0x0_16 = v61 - 1;
                if (v61 == 1) {
                    rsi = (void *)v59->f0x18_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v62 = ((struct s_142687e80_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v62->f0x1440_8 = 1;
                        v60 = (struct s_142687e80_33 *)sub_1400063f0();
                        v62->f0x1438_64 = (uint64_t)v60;
                        v3 = (struct s_144e25610_0 *)local_170;
                    } else {
                        v60 = ((struct s_142687e80_33 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176)));
                    }
                    if (v60 != rsi) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402c59f0)(v59,   &v60);
                    }
                }
            }
            if (v48 >= as_f32((uint32_t)v7)) {
                a2->f0x58_16 = 0xffff;
                v63 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v48), 0, 32) & insert128(v7, as_u32(as_f32((uint32_t)v7) / v48), 0, 32);
                *(uint32_u *)a3 = v63;
                a2->f0x50_32 = v63;
                a2->f0x54_f32 = v48;
                v4 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
                sub_1402e0ea0();
                return v4;
            }
            v42 = this->f0x1b8_8;
        }
    }
L_b84:
    if ((v42 & 1) == 0) {
        rsi = (void *)0xffffffff;
    } else if ((this->f0x1a_8 & 0x20) == 0 || (this->f0x1c_8 & 8) != 0) {
        v64 = *(uint16_u *)(local_178 + 50);
        *(uint16_u *)local_168 = v64;
        if (((v3 == NULL) & (v64 == 1)) != 0) {
            v65 = 0;
            rsi = (void *)0xffffffff;
            goto L_b92;
        }
        v66 = *(uint16_u *)(local_178 + 52);
        if (v66 < 1) {
            rsi = (void *)0xffffffff;
            v3 = (struct s_144e25610_0 *)(uint64_t)(uint16_t)v66;
        } else {
            v67 = *(int16_u *)local_168;
            v68 = (struct s_144e25610_0 *)this->f0x170_64;
            rbp = 0;
            rsi = (void *)0xffffffff;
            v69 = 22;
            v3 = (struct s_144e25610_0 *)(uint64_t)(uint16_t)v66;
            for (;;) {
                if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v68)), rbp) == 0) {
                    if (rbp >= v67) {
                        if (local_170 == 0) goto continue_b195;
                        v70 = *(uint16_u *)(*(uint64_u *)(local_178 + 32) + v69);
                        if (v70 == -1 || *(uint16_u *)(*(uint64_u *)(local_170 + 384) + ((uint64_t)(uint32_t)v70 << 1)) == 0xffff) {
                            v71 = (struct s_142687e80_53 *)local_170;
                            v65 = rbp;
                            goto L_b89;
                        }
                    } else {
                        if ((uint32_t)(uint64_t)rsi != -1) {
                            rsi = (void *)0xffffffff;
                            goto L_b88;
                        }
                        v3 = (struct s_144e25610_0 *)(uint64_t)*(uint16_u *)local_168;
                        rsi = (void *)(uint64_t)(uint32_t)rbp;
                    }
                }
            continue_b195:
                v72 = rbp + 1;
                if (v72 < (int16_t)(uint64_t)v3) {
                    rbp = v72;
                    v69 = v69 + 112;
                } else {
                    break;
                }
            }
        }
    } else {
        rsi = (void *)0xffffffff;
    }
L_b88:
    v71 = (struct s_142687e80_53 *)local_170;
    v65 = (uint32_t)(uint64_t)rsi;
    if (v71 != NULL) {
    L_b89:
        if ((v71->f0x518_8 & 2) != 0) goto L_b93;
        *(uint64_u *)local_168 = v65;
        v73 = ((uint64_t)rbp & 0xffffffffffff0000) | 0xffff;
        v74 = 0.0f;
        v75 = 0;
        goto L_b99;
    }
L_b92:
    if (__builtin_expect(!!((*(uint8_t *)(this->f0x1a8_64 + 187) & 8) == 0), 1)) {
        *(uint64_u *)local_168 = v65;
        v73 = ((uint64_t)rbp & 0xffffffffffff0000) | 0xffff;
        v74 = 0.0f;
        v75 = 0;
        goto L_b99;
    }
L_b93:
    v76 = ((struct s_140615d80_39 *)(*(ptr_u *)&g_14a95dee0));
    v73 = ((uint64_t)rbp & 0xffffffffffff0000) | 0xffff;
    *(uint64_u *)local_168 = v65;
    if (__builtin_expect(!!(v76->f0x20c36_8 != 1), 0)) {
        v74 = 0.0f;
        v75 = 0;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5001) != 0), 1)) {
            v74 = 0.0f;
            v75 = 0;
        } else if ((this->f0x1c_8 & 4) != 0) {
            sub_145351650(((struct s_145351650_0 *)(&local_150)), this);
            v77 = *(uint16_u *)local_148;
            v78 = *(uint16_u *)&local_148[2];
            if (v77 >= v78) {
                v79 = ((uint64_t)v3 & 0xffffffffffff0000) | 0xffff;
                v74 = 0.0f;
                v75 = 0;
            } else {
                v80 = (struct s_142687e80_72 *)local_150;
                v81 = (struct s_142687e80_73 *)v80->f0x170_64;
                v82 = (uint16_t)v77;
                v74 = 0.0f;
                v83 = (uint16_t)v78;
                v79 = ((uint64_t)v3 & 0xffffffffffff0000) | 0xffff;
                v75 = 0;
                do {
                    v84 = (struct s_142687e80_74 *)v80->f0x1a8_64;
                    if (v81 == NULL) {
                        v85 = (int16_t)v82;
                        v86 = (void *)v84->f0x20_64;
                        v87 = *(uint16_u *)(((char *)(v86)) + v85 * 112 + 66);
                        __unknown("unlifted vcvtph2ps",   v87,   &v88);
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v88) >= 0.0f)), 0)) {
                            v89 = (uint32_t)v82 + 1;
                            *(uint16_u *)local_148 = v89;
                            v82 = v89;
                            v81 = NULL;
                            continue;
                        }
                    } else {
                        v86 = (void *)v84->f0x20_64;
                        v90 = *(uint16_u *)(v81->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v82 * 24 + 8);
                        v87 = *(uint16_u *)(((char *)(v86)) + (int64_t)v90 * 112 + 66);
                        __unknown("unlifted vcvtph2ps",   v87,   &v91);
                        if (!(as_f32((uint32_t)v91) >= 0.0f)) {
                            v92 = (uint32_t)v82 + 1;
                            *(uint16_u *)local_148 = v92;
                            v82 = v92;
                            goto L_b219;
                        }
                        v82 = (uint16_t)v90;
                        v85 = v90;
                    }
                    v93 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v80->f0x170_64)), v82) << 2;
                    v94 = v85 * 112 + (uint64_t)v86;
                    v95 = *(uint16_u *)(v94 + ((int64_t)*(int32_u *)(g_1466c7130 + v93) << 1) + 26);
                    v96 = *(uint16_u *)(v94 + ((int64_t)*(int32_u *)(g_146161460 + v93) << 1) + 26);
                    if (v95 >= v96) {
                        v97 = v95;
                    } else {
                        v97 = v95;
                        for (;;) {
                            if (((uint16_t (*)(FD_ANYARGS))VCALL(v80, 129))(v80, v97)   != 0xffff) break;
                            v98 = v97 + 1;
                            if (v96 == (uint16_t)v98) {
                                v97 = v96;
                                break;
                            }
                            v97 = v98;
                        }
                    }
                    sub_14032bdc0(v80->f0x10_32, ((struct s_1402c5990_0 *)(&local_f0)), (uint16_t)v97);
                    sub_1406a2ab0(((struct s_1406a2840_0 *)(local_118)), local_f0);
                    v99 = ((struct s_142687e80_75 *)(*(ptr_u *)local_118));
                    if (v99 != NULL) {
                        v100 = (struct s_142687e80_76 *)v99->f0x20_64;
                        if (__builtin_expect(!!(v100 != NULL && (v100->f0x26e_8 & 2) != 0), 0)) {
                            v101 = sub_1401c0010(v99, *(uint16_u *)(*(uint64_u *)(v99->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_118[8] * 432 + 386));
                            v102 = ((struct s_140003340_34 *)(*(ptr_u *)local_118));
                            if (v102 == NULL) {
                                v103 = 0;
                            } else {
                                v104 = v102->f0x10_32;
                                v103 = v104 + (v104 == 0);
                            }
                            v105 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v100)), ((uint64_t)(uint16_t)v101 << 32) | v103 | 0xffff000000000000);
                            if (v105 != 255) {
                                v106 = ((struct s_1401787d0_41 *)(*(ptr_u *)(((char *)((void *)v100)) + ((uint64_t)v105 << 3) + 1048)));
                                if (v106 != NULL) {
                                    v107 = v106->f0x388_f32;
                                    if (v107 > 0.0f) {
                                        __unknown("unlifted vcvtph2ps",   v87,   &v108);
                                        v109 = as_f32((uint32_t)v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32((uint32_t)v108)), 0, 32), (uint128_t)as_u32(v107 / as_f32((uint32_t)v108)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
                                        if (v109 > 1.0f && v109 > v74) {
                                            v110 = ((struct s_140117ee0_0 *)(*(ptr_u *)(local_150 + 368)));
                                            if (v110 == NULL) {
                                                v111 = (uint64_t)local_148;
                                            } else {
                                                v111 = v110->f0x158_64 + (uint64_t)(uint32_t)*(int16_u *)local_148 * 24 + 8;
                                            }
                                            v74 = v109;
                                            v79 = *(uint16_u *)v111;
                                            v75 = as_u32(v107);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    sub_1406a2840(((struct s_1406a2840_0 *)(local_118)));
                    v80 = (struct s_142687e80_72 *)local_150;
                    v83 = *(uint16_u *)&local_148[2];
                    v81 = (struct s_142687e80_73 *)v80->f0x170_64;
                    v112 = *(uint32_u *)local_148 + 1;
                    *(uint16_u *)local_148 = v112;
                    if (__builtin_expect(!!(v81 == NULL), 0)) {
                        v82 = v112;
                        v81 = NULL;
                        continue;
                    }
                    v82 = v112;
                L_b219:
                    if ((int16_t)v82 >= (int16_t)v83) continue;
                    v113 = (void *)v81->f0x158_64;
                    v114 = -v83;
                    v115 = (int16_t)v82;
                    v116 = (uint32_t)(v82 + 1);
                    for (;;) {
                        v82 = (uint32_t)v115;
                        v117 = *(uint16_u *)(((char *)(v113)) + v82 * 24 + 8);
                        if (v117 != -1 && *(uint16_u *)(v81->f0x180_64 + ((uint64_t)(uint32_t)v117 << 1)) != 0xffff) break;
                        *(uint16_u *)local_148 = v116;
                        if ((uint16_t)(v114 + v116 + 1) == 1) {
                            rsi = (void *)g_146161460;
                            goto L_b246;
                        }
                        v115 = v115 + 1;
                        v116 = (uint32_t)v116 + 1;
                    }
                } while ((int16_t)v82 < (int16_t)v83);
                rsi = (void *)g_146161460;
            }
        L_b246:
            v118 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_148[8]));
            v73 = v79;
            if (v118 != NULL) {
                v119 = *(ptr_u *)&local_148[16];
                v120 = *(uint16_u *)v119;
                *(uint16_u *)v119 = v120 - 1;
                if (v120 == 1) {
                    rsi = (void *)v118->f0x18_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v121 = ((struct s_142687e80_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v121->f0x1440_8 = 1;
                        v122 = (struct s_142687e80_33 *)sub_1400063f0();
                        v121->f0x1438_64 = (uint64_t)v122;
                    } else {
                        v122 = ((struct s_142687e80_33 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176)));
                    }
                    if (v122 != rsi) {
                        sub_1402c59f0(v118);
                    }
                }
            }
        } else {
            v74 = 0.0f;
            v75 = 0;
        }
    }
L_b99:
    sub_145351650(((struct s_145351650_0 *)(&local_150)), this);
    v123 = *(uint16_u *)local_148;
    local_180 = v73;
    if (v123 >= *(int16_u *)&local_148[2]) {
        local_17c = 0;
    } else {
        v124 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        local_17c = 0;
        *(uint64_u *)&local_118[32] = v124 + 2852;
        v125 = (struct s_142687e80_57 *)local_150;
        v126 = (struct s_142687e80_58 *)v125->f0x170_64;
        v127 = (uint16_t)v123;
        do {
            if (__builtin_expect(!!(v126 != NULL), 0)) {
                v127 = *(uint16_u *)(v126->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v127 * 24 + 8);
            }
            v128 = v127;
            if (local_170 != 0) {
                if (__builtin_expect(!!((uint16_t)v127 == 0xffff), 1)) {
                    v128 = 0xffff;
                } else {
                    v128 = *(uint16_u *)(*(uint64_u *)(local_170 + 384) + ((uint64_t)(uint32_t)(int16_t)v127 << 1));
                }
            }
            v129 = (int64_t)(int16_t)v127 * 112 + *(uint64_u *)(v125->f0x1a8_64 + 32);
            v130 = sub_145566200(((struct s_14002cd70_38 *)(this->f0x170_64)), ((struct s_14002ca80_1 *)(this->f0x1a8_64)), (uint16_t)v127);
            v131 = *(uint64_u *)local_168;
            if (__builtin_expect(!!(*(uint8_t *)local_160 == 0 || (int16_t)v127 >= *(int16_u *)(local_178 + 50)), 1)) {
                if ((uint8_t)v130 == 0) {
                    v132 = 40;
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v129 + v132),   &v133);
                } else {
                    v134 = sub_1426913d0((__clobbered_rcx & 0xffffffffffffff00) | this->f0x1bd_8, *(uint64_u *)v129);
                    v131 = *(uint64_u *)local_168;
                    if ((uint8_t)v134 != 0) {
                        v135 = 64;
                    } else {
                        v135 = 40;
                    }
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v129 + v135),   &v133);
                }
            } else {
                v133 = v7;
            }
            if (*(int8_t *)(v129 + 3) <= -1) {
                if (((*(uint8_t *)&g_14a95de58 | *(uint8_t *)&g_14a95de5a) & 1) != 0) {
                    v133 = 0xbf800000;
                }
            }
            v136 = (uint32_t)v128;
            v137 = (uint64_t)a2 + (v136 << 2) + 96;
            if (__builtin_expect(!!(*(float_u *)v137 > 0.0f), 1)) {
                if (__builtin_expect(!!(!(as_f32((uint32_t)v133) >= 0.0f)), 0)) {
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v129 + 64),   &v138);
                    if (!(as_f32((uint32_t)v138) >= 0.0f)) goto L_b155;
                }
                if (v131 != (uint32_t)(int16_t)v127) {
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf189)(this)   != 0), 0)) {
                        if (!(as_f32((uint32_t)v133) > 1e-6f)) {
                            v139 = as_f32((uint32_t)(~insert128(v133, (uint32_t)-(int32_t)(as_f32((uint32_t)v133) < 0.0f), 0, 32) & 0x7f7fffff));
                        } else {
                            v139 = *(float_u *)v137 / as_f32((uint32_t)v133);
                        }
                        if (v139 > 1.0f && v139 > v74) {
                            v75 = *(uint32_u *)v137;
                            local_17c = 0;
                            local_180 = v127;
                            v74 = v139;
                        }
                    }
                }
                if ((uint8_t)v130 == 0) {
                    if ((uint16_t)v127 != 0) goto L_b155;
                    v140 = *(ptr_u *)&local_118[32];
                    *(uint64_u *)&local_118[24] = v136;
                    if (!(*(uint8_t *)v140 != 1)) {
                        *(ptr_u *)&local_159[1] = a2;
                        v142 = (struct s_140c95450_0 *)sub_141e396a0();
                        sub_140c95450(v142, ((struct s_140c95450_1 *)(local_118)), local_178);
                        v143 = ((struct s_14002cd70_36 *)(*(ptr_u *)&local_118[8]));
                        v144 = v143->f0x0_32;
                        for (;;) {
                        continue_b134:
                            if ((v144 & 0x1ff0000) == 0) {
                                v145 = atomic_cas32((uint64_t)v143, v144, v144 + 1);
                                v146 = v144 == v145;
                                if (v144 == v145) break;
                                v144 = v146 ? (uint64_t)v144 : (uint64_t)v145;
                            } else {
                                v147 = v144;
                                v148 = atomic_cas32((uint64_t)v143, v144, v144 + 256);
                                v149 = v144 == v148;
                                if (v144 != v148) {
                                    v144 = v149 ? v147 : (uint64_t)v148;
                                    continue;
                                }
                                v150 = ((uint32_t)v143->f0x8_64 >> 7) & 0xffffff;
                                v151 = v143->f0x8_64;
                                v152 = v150;
                                while (v152 != 0) {
                                    if (v151 < 4294967296) {
                                        pause();
                                        v151 = v143->f0x8_64;
                                    } else {
                                        v153 = atomic_cas64((uint64_t)&v143->f0x8_64, (uint64_t)v151, (uint64_t)(v151 + -4294967296));
                                        v154 = v151 == v153;
                                        v155 = v154 ? v151 : v153;
                                        if (v151 == v155) {
                                            v144 = v147;
                                            goto continue_b134;
                                        }
                                        v151 = v155;
                                    }
                                    v152 = v152 - 1;
                                }
                                v156 = v143->f0x8_64;
                                do {
                                    local_120 = v156;
                                    for (; v156 <= 4294967295; v156 = local_120) {
                                        if ((uint8_t)sub_140006180(((char *)((void *)v143)) + 8, 1, &local_120) != 0) {
                                            v144 = v147;
                                            goto continue_b134;
                                        }
                                    }
                                    v157 = atomic_cas64((uint64_t)&v143->f0x8_64, (uint64_t)v156, (uint64_t)(v156 + -4294967296));
                                    v158 = v156 == v157;
                                    v156 = v158 ? v156 : v157;
                                } while (local_120 != (uint64_t)v156);
                                v144 = v147;
                            }
                        }
                        v141 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)(local_178 + 64) + 16);
                        sub_140323580(v143);
                        sub_141f96920(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_14000d780_32 *)(local_118)));
                        a2 = ((struct s_140aecac0_1 *)(*(ptr_u *)&local_159[1]));
                    } else {
                        v141 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)(local_178 + 64) + 16);
                    }
                    if (v141 == 0) goto L_b155;
                    if ((this->f0x1b8_8 & 1) != 0) goto L_b155;
                    v136 = *(uint64_u *)&local_118[24];
                }
                v159 = *(uint16_u *)(v129 + 64);
                __unknown("unlifted vcvtph2ps",   v159,   &v160);
                if (__builtin_expect(!!(!(as_f32((uint32_t)v160) > 1e-6f)), 0)) {
                    __unknown("unlifted vcvtph2ps",   v159,   &v161);
                    if (!(as_f32((uint32_t)v161) >= 0.0f)) goto L_b155;
                    v162 = 3.4028235e38f;
                } else {
                    v162 = *(float_u *)(((char *)((void *)a2)) + (v136 << 2) + 96) / as_f32((uint32_t)v160);
                }
                if (v162 > 1.0f && v162 > v74) {
                    v75 = *(uint32_u *)(((char *)((void *)a2)) + (v136 << 2) + 96);
                    local_17c = ((uint64_t)v159 & 0xffffffffffffff00) | 1;
                    local_180 = v127;
                    v74 = v162;
                }
            }
        L_b155:
            v163 = *(uint16_u *)local_148;
            v127 = (uint64_t)v163 + 1;
            *(uint16_u *)local_148 = v127;
            v125 = (struct s_142687e80_57 *)local_150;
            v164 = *(uint16_u *)&local_148[2];
            v126 = (struct s_142687e80_58 *)v125->f0x170_64;
            if ((((int16_t)v127 < v164) & (v126 != NULL)) != 1) continue;
            v165 = (void *)v126->f0x158_64;
            v166 = 1 - (uint32_t)(uint16_t)v164;
            v127 = (int16_t)v127;
            v167 = (uint32_t)v163 + 2;
            for (;;) {
                v168 = *(uint16_u *)(((char *)(v165)) + (uint64_t)(uint32_t)v127 * 24 + 8);
                if (v168 != -1) {
                    if (*(uint16_u *)(v126->f0x180_64 + ((uint64_t)(uint32_t)v168 << 1)) != 0xffff) break;
                }
                *(uint16_u *)local_148 = v167;
                if ((uint16_t)(v166 + v167 + 1) == 2) {
                    rsi = (void *)0x100000000;
                    goto L_b168;
                }
                v127 = v127 + 1;
                v167 = (uint32_t)v167 + 1;
            }
        } while ((int16_t)v127 < v164);
        rsi = (void *)0x100000000;
    }
L_b168:
    v169 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_148[8]));
    v170 = *(ptr_u *)&local_148[32];
    v171 = (struct s_142687e80_68 *)local_178;
    v172 = local_180;
    if (v169 != NULL) {
        v173 = *(ptr_u *)&local_148[16];
        v174 = *(uint16_u *)v173;
        *(uint16_u *)v173 = v174 - 1;
        if (v174 == 1) {
            rsi = (void *)v169->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v175 = ((struct s_142687e80_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v175->f0x1440_8 = 1;
                v176 = (struct s_142687e80_33 *)sub_1400063f0();
                v172 = local_180;
                v175->f0x1438_64 = (uint64_t)v176;
            } else {
                v176 = ((struct s_142687e80_33 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176)));
            }
            if (v176 != rsi) {
                sub_1402c59f0(v169);
            }
        }
    }
    if ((uint8_t)this->sub_140aecac0(a2) != 0) {
        *(uint32_u *)v170 = a2->f0x50_32;
        v4 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
        sub_1402e0ea0();
        return v4;
    }
    if (v172 == -1) {
        v4 = 0;
        sub_1402e0ea0();
        return v4;
    }
    v177 = (uint32_t)~(int32_t)-(int32_t)(v74 == 3.4028235e38f) & as_u32(1.0f / v74);
    *(uint32_u *)v170 = v177;
    rsi = (void *)v171->f0x20_64;
    v178 = ((char *)(rsi)) + (int64_t)v172 * 112;
    if (__builtin_expect(!!(*(uint16_u *)(((char *)(v178)) + 22) == 0xffff), 1)) {
        v179 = v171->f0x32_16;
        if (__builtin_expect(!!(v179 >= 2), 0)) {
            v180 = (struct s_144e25610_0 *)this->f0x170_64;
            v181 = (uint32_t)(uint16_t)v179 - 1;
            v182 = 0;
            do {
                v183 = ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v180)), v181) ^ 1) + v182;
                v184 = v181 - 1;
                v185 = v181 != 0;
                v186 = v183 > 1;
                v181 = v184;
                v182 = v183;
            } while (!v186 && v185);
            if (__builtin_expect(!!(v186), 1)) {
                v187 = local_17c;
                v188 = local_180;
                goto L_b179;
            }
        }
        v189 = local_17c;
        if (((uint8_t)v189 & 1) == 0) {
            v187 = v189;
            v188 = -(int32_t)((*(uint8_t *)v178 & 2) == 0) | local_180;
            rsi = v178;
        } else {
            v187 = v189;
            v188 = local_180;
        }
    } else {
        v187 = local_17c;
        v188 = local_180;
    }
L_b179:
    a2->f0x50_32 = v177;
    a2->f0x54_32 = v75;
    a2->f0x5a_8 = v187 & 1;
    a2->f0x58_16 = v188;
    v4 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    sub_1402e0ea0();
    return v4;
}

int32_t class_146208640::vf49(void *a2)
{
    struct s_1426958f0_0 *v1, *v2;

    v1 = (struct s_1426958f0_0 *)this->vt->vf138(this, 0, 0, 0, 0, 0);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_1426958f0_0 *)sub_1426958f0(v1, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int32_t class_146208640::vf50(struct s_140026270_2 *a2)
{
    struct class_146208640 *self = this;
    uint64_t rax;
    struct s_142695850_0 *v1;

    v1 = (struct s_142695850_0 *)self->f0x170_64;
    if (v1 != NULL) {
        rax = sub_142695850(v1, a2);
        self = (struct class_146208640 *)__clobbered_rcx;
    }
    return ((uint64_t)self & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)rax);
}

void class_146208640::vf51(uint64_t a2)
{
    if (this->f0x170_64 == 0) {
        return;
    }
    sub_142695840(a2); return;
}

int32_t class_146208640::vf60(uint16_t a2)
{
    struct s_144e98ae0_0 *v1;
    struct s_1426892a0_32 *v2, *v3;
    uint64_t v4;

    v1 = (struct s_144e98ae0_0 *)this->f0x170_64;
    v2 = (struct s_1426892a0_32 *)sub_144e98ae0(v1);
    if (v2 == NULL) {
        v3 = v2;
    } else {
        v4 = sub_1447f2db0(((struct s_140238170_32 *)(v2)), a2);
        if ((uint32_t)v4 != 0xffff) {
            v3 = (struct s_1426892a0_32 *)sub_14048f6d0(v2->f0x12c_32, ((void *)(v2->f0x130_64)), (uint32_t)v4);
            v1 = (struct s_144e98ae0_0 *)__clobbered_rcx;
        } else {
            v1 = (struct s_144e98ae0_0 *)__clobbered_rcx;
            v3 = NULL;
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
}

int8_t class_146208640::vf61(uint16_t a2, void *a3)
{
    struct s_144e98ae0_0 *v1;
    struct s_1447f2db0_0 *v2;
    struct s_142689300_32 *v3;
    uint64_t v4;

    *(uint32_u *)a3 = 0xffff;
    v1 = (struct s_144e98ae0_0 *)this->f0x170_64;
    v2 = (struct s_1447f2db0_0 *)sub_144e98ae0(v1);
    if (v2 == NULL) {
        v3 = (struct s_142689300_32 *)sub_14507af30(v1);
        if (v3 == NULL) {
            return 0;
        }
        v4 = v3->f0x2c_16;
    } else {
        v4 = sub_1447f2db0(v2, a2);
    }
    *(uint32_u *)a3 = v4;
    return (uint32_t)v4 != 0xffff;
}

int8_t class_146208640::vf65(struct s_14002cd70_0 *a2)
{
    void *rbp;
    struct s_142689360_33 *v1;
    struct s_142689360_34 *v2;
    uint128_t v3, v5;
    uint64_t v4, v8, v11, v12, v14, v15, v28, v31, v35, v37, v38, v40, v44, v46, v48, v49, v51, v54, v55,
        v57, v59, v72, v75, v79, v81, v82, v84, v88, v90, v92;
    uint8_t v6, v19, v42, v58, v63, v86;
    uint32_t v7, v41, v45, v50, v85, v89;
    struct s_142689360_36 *v9;
    void *v10, *v16, *v27, *v32, *v39, *v53, *v60, *v67, *v71, *v76, *v83;
    struct s_142689360_41 *v13, *v29;
    struct s_142689360_38 *v17, *v36, *v47, *v61, *v80, *v91;
    struct s_142689360_45 *v18;
    struct s_142689360_46 *v20;
    struct s_142689360_47 *v21;
    uint16_t v22, v24, v26, v33, v43, v65, v68, v70, v77, v87;
    struct s_142689360_48 *v23;
    struct s_142689360_73 *v25;
    struct s_142689360_42 *v30, *v74;
    struct s_142689360_51 *v34;
    struct s_142689360_57 *v52;
    struct s_142689360_60 *v56, *v73;
    struct s_142689360_63 *v62;
    struct s_142689360_64 *v64;
    struct s_142689360_65 *v66;
    struct s_142689360_75 *v69;
    struct s_142689360_68 *v78;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = (struct s_142689360_33 *)this->f0x170_64;
    if (v1 == NULL) {
        v2 = ((struct s_140001830_35 *)(*(ptr_u *)*(uint64_u *)(this->f0x1a8_64 + 64)));
        if (v2->f0x10_64 == 0) {
            return 1;
        }
        v3 = *(uint128_u *)&g_14ab440c8;
        *(uint64_u *)&local_58[16] = *(uint64_u *)&g_14ab440d8;
        *(uint128_t *)local_58 = v3;
        sub_144e43930(a2, ((struct s_14016a100_0 *)(&local_60)));
        v2 = (struct s_142689360_34 *)sub_140441670(a2, local_60, ((struct s_140004330_32 *)(local_58)));
        if ((uint8_t)(uint64_t)v2 != 0) {
            return 1;
        }
    } else {
        sub_1450bba00(v1);
        v4 = sub_1455b1100(v1);
        if ((uint8_t)v4 != 0) {
            if ((uint8_t)sub_142695780(((struct s_140e80030_38 *)(v1)), a2->f0x10_32) != 0) {
                return 0;
            }
            v5 = *(uint128_u *)&g_14ab440c8;
            *(uint64_u *)&local_58[16] = *(uint64_u *)&g_14ab440d8;
            *(uint128_t *)local_58 = v5;
            sub_144e43930(a2, ((struct s_14016a100_0 *)(&local_60)));
            v4 = sub_140441670(a2, local_60, ((struct s_140004330_32 *)(local_58)));
            if ((uint8_t)v4 == 0) {
                return 0;
            }
        }
        v6 = this->f0x1b9_8;
        v2 = (struct s_142689360_34 *)((v4 & 0xffffffffffffff00) | v6);
        if ((v6 & 2) != 0) {
            v7 = v1->f0x4a8_32;
            v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
            if (*(uint16_u *)(v8 + 8) == (uint16_t)(v7 >> 16)) {
                v9 = ((struct class_146208640 *)(*(ptr_u *)v8));
                if (v9 != NULL) {
                    if (__builtin_expect(!!((void *)v9 == a2), 1)) {
                        return 0;
                    }
                    if (v9->f0x38_64 != 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v10 = (void *)*(uint64_t __seg_gs *)0x58;
                            v11 = *(uint64_u *)v10 + 4840;
                            if (*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                        }
                        if (*(uint16_u *)v11 == 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                            if (*(uint16_u *)v12 == 0) {
                                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            *(uint16_u *)v12 = *(uint16_u *)v12 + 1;
                            v13 = (struct s_142689360_41 *)v9->f0x38_64;
                            if (v13 == NULL) {
                                v14 = 0xffffffff;
                                rbp = NULL;
                                goto L_b37;
                            }
                            local_78 = (uint64_t)v9;
                            local_68 = v11;
                            local_70 = (uint64_t)v13;
                            v16 = (void *)*(uint64_t __seg_gs *)0x58;
                            v15 = v13->f0xa8_64;
                            v17 = ((struct s_140064630_40 *)(*(ptr_u *)v16));
                            v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v19 = v18->f0x8_8;
                            v14 = 0;
                            v20 = ((struct s_140038110_0 *)(((char *)((void *)v17)) + 4848));
                            for (;;) {
                                if (__builtin_expect(!!(v19 == 0), 0)) {
                                    sub_1455db994();
                                    v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v19 = v21->f0x8_8;
                                }
                                v22 = v17->f0x12ea_16;
                                if (v14 >= v22) break;
                                if (v19 == 0) {
                                    sub_1455db994();
                                    v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v19 = v23->f0x8_8;
                                }
                                if (v20->f0x0_64 == v15) {
                                    v20->f0x8_16 = v20->f0x8_16 + 1;
                                    v9 = (struct s_142689360_36 *)local_78;
                                    rbp = ((char *)((void *)v17)) + 4842;
                                    v11 = local_68;
                                    goto L_b17;
                                }
                                v14 = v14 + 1;
                                v20 = ((struct s_140038110_0 *)(((char *)((void *)v20)) + 16));
                            }
                            if (v19 == 0) {
                                sub_1455db994();
                                v24 = v17->f0x12ea_16;
                                v9 = (struct s_142689360_36 *)local_78;
                                v11 = local_68;
                                v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v17->f0x12ea_16 = (uint32_t)v24 + 1;
                                if (v25->f0x8_8 != 0) {
                                    v26 = v24;
                                } else {
                                    sub_1455db994();
                                    v26 = v24;
                                }
                            } else {
                                v9 = (struct s_142689360_36 *)local_78;
                                v11 = local_68;
                                v17->f0x12ea_16 = v22 + 1;
                                v26 = v22;
                            }
                            v27 = *(ptr_u *)(local_70 + 168);
                            v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v26 << 4);
                            *(ptr_u *)(v28 + 4848) = v27;
                            *(uint16_u *)(v28 + 4856) = 1;
                            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v27)) + 8)));
                            rbp = ((char *)((void *)v17)) + 4842;
                            v14 = v26;
                        } else {
                            v14 = 0xffffffff;
                        }
                    L_b17:
                        v29 = (struct s_142689360_41 *)v9->f0x38_64;
                        if (v29 == NULL) {
                            rbp = NULL;
                        } else {
                            v30 = (struct s_142689360_42 *)a2->f0x38_64;
                            if (v30 == NULL) {
                                rbp = NULL;
                            } else {
                                rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v29->f0xa8_64 == v30->f0xa8_64));
                            }
                        }
                    L_b37:
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint16_u *)v11 == 0) {
                            if ((int32_t)v14 >= 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v14 << 4);
                                v32 = (void *)(v31 + 4856);
                                v33 = *(uint16_u *)v32;
                                *(uint16_u *)v32 = v33 - 1;
                                if (v33 == 1) {
                                    v34 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v31 + 4848)));
                                    v35 = v34->f0x20_64;
                                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                        v36 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                        v36->f0x1440_8 = 1;
                                        v37 = sub_1400063f0();
                                        v36->f0x1438_64 = v37;
                                    } else {
                                        v37 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                    }
                                    if (v37 != v35) {
                                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v34)) + 8)));
                                    }
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                                    *(uint16_u *)v38 = *(uint16_u *)v38 - 1;
                                }
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v39 = (void *)*(uint64_t __seg_gs *)0x58;
                                v40 = *(uint64_u *)v39 + 4976;
                                v41 = (uint32_t)*(uint16_u *)v40 - 1;
                                v42 = *(uint8_t *)(*(uint64_u *)(((char *)(v39)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint16_u *)v40 = v41;
                                if (v42 != 0) {
                                    v43 = v41;
                                } else {
                                    sub_1455db994();
                                    v43 = *(uint16_u *)v40;
                                }
                            } else {
                                v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                                v45 = (uint32_t)*(uint16_u *)v44 - 1;
                                *(uint16_u *)v44 = v45;
                                v43 = v45;
                            }
                            if (v43 == 0) {
                                v46 = *(uint64_u *)&g_14a95ded0;
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                    v47 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                    v47->f0x1440_8 = 1;
                                    v48 = sub_1400063f0();
                                    v47->f0x1438_64 = v48;
                                } else {
                                    v48 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                }
                                if (v48 != v46) {
                                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                                }
                            }
                        }
                        if (__builtin_expect(!!((uint8_t)(uint64_t)rbp != 0), 0)) {
                            return 0;
                        }
                    }
                    v49 = sub_1416a1ed0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v9, a2);
                    if ((uint8_t)v49 != 0) {
                        return 0;
                    }
                    v2 = (struct s_142689360_34 *)((v49 & 0xffffffffffffff00) | this->f0x1b9_8);
                }
            }
        }
        if (((uint8_t)(uint64_t)v2 & 4) == 0) {
            return 1;
        }
        v50 = v1->f0x4ac_32;
        v2 = (struct s_142689360_34 *)(uint64_t)((uint32_t)(uint16_t)v50 << 4);
        v51 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v2;
        if (*(uint16_u *)(v51 + 8) != (uint16_t)(v50 >> 16)) {
            return 1;
        }
        v52 = ((struct class_146208640 *)(*(ptr_u *)v51));
        if (v52 == NULL) {
            return 1;
        }
        if ((void *)v52 == a2) {
            return 0;
        }
        if (v52->f0x38_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v53 = (void *)*(uint64_t __seg_gs *)0x58;
                v54 = *(uint64_u *)v53 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v53)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            if (*(uint16_u *)v54 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v55 == 0) {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v55 = *(uint16_u *)v55 + 1;
                v56 = (struct s_142689360_60 *)v52->f0x38_64;
                if (v56 == NULL) {
                    v57 = 0xffffffff;
                    v58 = 0;
                    goto L_b93;
                }
                local_78 = (uint64_t)v56;
                v59 = v56->f0xa8_64;
                v60 = (void *)*(uint64_t __seg_gs *)0x58;
                v61 = ((struct s_140064630_40 *)(*(ptr_u *)v60));
                v62 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v60)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v63 = v62->f0x8_8;
                v57 = 0;
                rbp = ((char *)((void *)v61)) + 4848;
                for (;;) {
                    if (v63 == 0) {
                        sub_1455db994();
                        v64 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v63 = v64->f0x8_8;
                    }
                    v65 = v61->f0x12ea_16;
                    if (v57 >= v65) break;
                    if (v63 == 0) {
                        sub_1455db994();
                        v66 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v63 = v66->f0x8_8;
                    }
                    if (*(uint64_u *)rbp == v59) {
                        v67 = ((char *)(rbp)) + 8;
                        *(uint16_u *)v67 = *(uint16_u *)v67 + 1;
                        goto L_b73;
                    }
                    v57 = v57 + 1;
                    rbp = ((char *)(rbp)) + 16;
                }
                if (v63 == 0) {
                    sub_1455db994();
                    v68 = v61->f0x12ea_16;
                    v69 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v61->f0x12ea_16 = (uint32_t)v68 + 1;
                    if (v69->f0x8_8 != 0) {
                        v70 = v68;
                    } else {
                        sub_1455db994();
                        v70 = v68;
                    }
                } else {
                    v61->f0x12ea_16 = v65 + 1;
                    v70 = v65;
                }
                v71 = *(ptr_u *)(local_78 + 168);
                v72 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v70 << 4);
                *(ptr_u *)(v72 + 4848) = v71;
                *(uint16_u *)(v72 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v71)) + 8)));
                v57 = v70;
            } else {
                v57 = 0xffffffff;
            }
        L_b73:
            v73 = (struct s_142689360_60 *)v52->f0x38_64;
            if (v73 == NULL) {
                v58 = 0;
            } else {
                v74 = (struct s_142689360_42 *)a2->f0x38_64;
                if (v74 == NULL) {
                    v58 = 0;
                } else {
                    v58 = v73->f0xa8_64 == v74->f0xa8_64;
                }
            }
        L_b93:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!(*(uint16_u *)v54 == 0), 1)) {
                if ((int32_t)v57 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v75 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v57 << 4);
                    v76 = (void *)(v75 + 4856);
                    v77 = *(uint16_u *)v76;
                    *(uint16_u *)v76 = v77 - 1;
                    if (v77 == 1) {
                        v78 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v75 + 4848)));
                        v79 = v78->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v80 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v80->f0x1440_8 = 1;
                            v81 = sub_1400063f0();
                            v80->f0x1438_64 = v81;
                        } else {
                            v81 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (__builtin_expect(!!(v81 != v79), 0)) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v78)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v82 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v82 = *(uint16_u *)v82 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v83 = (void *)*(uint64_t __seg_gs *)0x58;
                    v84 = *(uint64_u *)v83 + 4976;
                    v85 = (uint32_t)*(uint16_u *)v84 - 1;
                    v86 = *(uint8_t *)(*(uint64_u *)(((char *)(v83)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v84 = v85;
                    if (v86 != 0) {
                        v87 = v85;
                    } else {
                        sub_1455db994();
                        v87 = *(uint16_u *)v84;
                    }
                } else {
                    v88 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v89 = (uint32_t)*(uint16_u *)v88 - 1;
                    *(uint16_u *)v88 = v89;
                    v87 = v89;
                }
                if (v87 == 0) {
                    v90 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v91 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v91->f0x1440_8 = 1;
                        v92 = sub_1400063f0();
                        v91->f0x1438_64 = v92;
                    } else {
                        v92 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v92 != v90) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
            if (v58 != 0) {
                return 0;
            }
        }
        v2 = (struct s_142689360_34 *)sub_1416a1ed0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v52, a2);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return 1;
        }
    }
    return 0;
}

int8_t class_146208640::vf88(float a2)
{
    struct s_142689e50_32 *v1;
    void *v2;
    uint128_t v3;
    uint64_t v4;

    v1 = (struct s_142689e50_32 *)this->f0x1a8_64;
    if ((v1->f0xb8_8 & 2) != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = VCALL(v2, 6)(v2,   &v4);
        v1 = (struct s_142689e50_32 *)((v4 & 0xffffffffffffff00) | 2);
        if (as_f32((uint32_t)v3) >= *(float_u *)&g_1477aec14) {
            return (uint64_t)v1;
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(a2 > 0.03f);
}

uint64_t class_14651ccc0::vf94()
{
    return this->vt->vf93(this);
}

int8_t class_146208640::vf97(struct s_142689eb0_1 *a2)
{
    struct s_142689eb0_32 *v1;
    uint8_t v2;
    bool v3;
    uint32_t v4;
    uint64_t v5, v6;

    v1 = (struct s_142689eb0_32 *)this->f0x1a8_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((this->f0x1b8_8 & 1) == 0) {
        if (a2->f0x11_8 != 1) {
            return 0;
        }
        if (0.0f > v1->f0xbc_f32) {
            return 0;
        }
    }
    v2 = this->f0x1a_8;
    v3 = (this->f0x1c_8 & 8) == 0;
    if ((v2 & 0x10) == 0) {
        if (((v2 >> 5) & v3) == 0 && this->f0x28_64 == 0) goto L_b13;
    }
    if (a2->f0x11_8 == 1) {
        if (!(0.0f > v1->f0xbc_f32)) goto L_b13;
    }
    if ((v1->f0xba_8 & 4) == 0) {
        if (a2->f0xc_16 == 0xfffe) {
            return 0;
        }
        v4 = a2->f0x8_32;
        if (v4 == 0 || v4 != this->f0x10_32) {
            return 0;
        }
        v5 = sub_140193d70(this, a2->f0x8_64, 1);
        if (*(int16_u *)(v1->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v5 * 5) << 4) + 72) < (int16_t)v1->f0x32_16 && (v1->f0xba_8 & 4) == 0) {
            return 0;
        }
    }
L_b13:
    v6 = sub_1450f0660(((struct s_1401f2f70_45 *)(this->f0x1a8_64)), this->f0x1b8_8);
    if ((uint8_t)v6 == 0) {
        return (this->f0x170_64 != 0) | ((this->f0x1b9_8 & 0x10) == 0);
    }
    return 0;
}

int32_t class_146208640::vf98(struct s_140c62a40_1 *a2, void *a3)
{
    uint32_t v1, v9, v47, v51, v58;
    uint64_t v2, v3, v8, v20, v22, v23, v36, v38, v41, v43, v44, v50, v53, v55;
    void *v4, *v11, *v12, *v19, *v24, *v35, *v39, *v45;
    uint16_t v5, v30, v32, v34, v40, v49;
    struct s_142689fb0_35 *v6, *v46;
    struct s_142689fb0_37 *v7;
    struct s_142689fb0_34 *v10;
    uint128_t v13;
    int16_t v14;
    bool v15, v62;
    float v16, v54, v56;
    struct s_142689fb0_36 *v17, *v57;
    uint8_t v18, v27, v48, v59, v60, v61, v63;
    struct s_142689fb0_41 *v21, *v37;
    struct s_142689fb0_39 *v25, *v42, *v52;
    struct s_142689fb0_48 *v26;
    struct s_142689fb0_49 *v28;
    struct s_142689fb0_50 *v29;
    struct s_142689fb0_51 *v31;
    struct s_142689fb0_53 *v33;

    v1 = a2->f0x0_32;
    v2 = v1 >> 16;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        return 0;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 25))(v4, 0, 0, v2)   == 0) {
        return 0;
    }
    if (0.0f >= a2->f0x14_f32) {
        return 0;
    }
    v5 = (uint16_t)sub_140193d70(this, a2->f0x0_64, 1);
    if (v5 == 0xffff) {
        v6 = (struct s_142689fb0_35 *)0xffff;
    } else {
        v6 = (struct s_142689fb0_35 *)(uint64_t)*(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v5 * 5) << 4) + 72);
    }
    v7 = (struct s_142689fb0_37 *)sub_144e98ae0(((struct s_140007c20_0 *)(this->f0x170_64)));
    if (v7 != NULL) {
        v8 = sub_144fb1a90(((struct s_14002cd70_0 *)(this)), (uint16_t)(uint64_t)v6);
        if ((uint32_t)v8 != -1) {
            v9 = (uint32_t)sub_145318170(((struct s_140238170_36 *)(v7->f0x78_64)), (uint32_t)v8);
            if (v9 != 0xffff && (*(uint8_t *)(v7->f0x130_64 + v9) & 7) != 4) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((uint16_t)(uint64_t)v6 != 0xffff), 1)) {
        v10 = (struct s_142689fb0_34 *)this->f0x1a8_64;
        v11 = (void *)v10->f0x20_64;
        v12 = ((char *)(v11)) + (int64_t)(int16_t)(uint64_t)v6 * 112;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v12)) + 102),   &v13);
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v13))), 1)) {
            v14 = *(uint16_u *)(((char *)(v12)) + 104);
            v15 = v14 >= (int16_t)v10->f0x32_16;
            if (v15 || (this->f0x1c_8 & 0x18) == 0) {
                v16 = a2->f0x14_f32;
                v17 = (struct s_142689fb0_36 *)this->f0x170_64;
                if ((uint8_t)sub_144e3f970(v17, (uint16_t)v14) == 0) {
                    if (*(int8_t *)(((char *)(v11)) + (int64_t)v14 * 112 + 3) > -1 || (*(uint8_t *)&g_14a95de5a == 0 && (*(uint8_t *)&g_14a95de58 & 1) == 0)) {
                        v18 = v16 >= as_f32((uint32_t)v13);
                        goto L_b74;
                    }
                }
                if ((uint8_t)sub_144e3f970(v17, (uint16_t)(uint64_t)v6) != 0 || (*(int8_t *)(((char *)(v12)) + 3) <= -1 && (*(uint8_t *)&g_14a95de5a != 0 || (*(uint8_t *)&g_14a95de58 & 1) != 0))) goto L_b78;
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v12)) + 40),   &v13);
                if (v15) {
                    v18 = (uint32_t)(v_fcmp_ole32x4(0, v13) & v_fcmp_ole32x4(v13, (uint128_t)as_u32(v16)));
                } else if ((this->f0x1c_8 & 0x18) == 0) {
                    v18 = (uint32_t)(v_fcmp_ole32x4(0, v13) & v_fcmp_ole32x4(v13, (uint128_t)as_u32(v16)));
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v19 = (void *)*(uint64_t __seg_gs *)0x58;
                        v6 = (struct s_142689fb0_35 *)(*(uint64_u *)v19 + 4840);
                        if (*(uint8_t *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v6 = (struct s_142689fb0_35 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840);
                    }
                    if (v6->f0x0_16 == 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        if (__builtin_expect(!!(*(uint16_u *)v20 == 0), 0)) {
                            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        *(uint16_u *)v20 = *(uint16_u *)v20 + 1;
                        v21 = (struct s_142689fb0_41 *)this->f0x38_64;
                        if (v21 == NULL) {
                            v22 = 0xffffffff;
                        } else {
                            v24 = (void *)*(uint64_t __seg_gs *)0x58;
                            v23 = v21->f0xa8_64;
                            v25 = ((struct s_140ca0e80_40 *)(*(ptr_u *)v24));
                            v26 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v24)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v27 = v26->f0x8_8;
                            v22 = 0;
                            v28 = ((struct s_140038110_0 *)(((char *)((void *)v25)) + 4848));
                            for (;;) {
                                if (v27 == 0) {
                                    sub_1455db994();
                                    v29 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v27 = v29->f0x8_8;
                                }
                                v30 = v25->f0x12ea_16;
                                if (v22 >= v30) break;
                                if (v27 == 0) {
                                    sub_1455db994();
                                    v31 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v27 = v31->f0x8_8;
                                }
                                if (v28->f0x0_64 == v23) {
                                    v28->f0x8_16 = v28->f0x8_16 + 1;
                                    goto L_b32;
                                }
                                v22 = v22 + 1;
                                v28 = ((struct s_140038110_0 *)(((char *)((void *)v28)) + 16));
                            }
                            if (v27 == 0) {
                                sub_1455db994();
                                v32 = v25->f0x12ea_16;
                                v33 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v25->f0x12ea_16 = (uint32_t)v32 + 1;
                                if (v33->f0x8_8 != 0) {
                                    v34 = v32;
                                } else {
                                    sub_1455db994();
                                    v34 = v32;
                                }
                            } else {
                                v25->f0x12ea_16 = v30 + 1;
                                v34 = v30;
                            }
                            v35 = (void *)v21->f0xa8_64;
                            v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v34 << 4);
                            *(ptr_u *)(v36 + 4848) = v35;
                            *(uint16_u *)(v36 + 4856) = 1;
                            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v35)) + 8)));
                            v22 = v34;
                        }
                    } else {
                        v22 = 0xffffffff;
                    }
                L_b32:
                    v37 = (struct s_142689fb0_41 *)this->f0x38_64;
                    if (v37 != NULL) {
                        v13 = v37->f0xbc_32;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (__builtin_expect(!!(v6->f0x0_16 != 0), 0)) {
                        v18 = (uint32_t)(v_fcmp_ole32x4(0, v13) & v_fcmp_ole32x4(v13, (uint128_t)as_u32(v16)));
                    } else {
                        if ((int32_t)v22 >= 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v22 << 4);
                            v39 = (void *)(v38 + 4856);
                            v40 = *(uint16_u *)v39;
                            *(uint16_u *)v39 = v40 - 1;
                            if (v40 == 1) {
                                v6 = ((struct s_140007c20_0 *)(*(ptr_u *)(v38 + 4848)));
                                v41 = v6->f0x20_64;
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                    v42 = ((struct s_140ca0e80_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                    v42->f0x1440_8 = 1;
                                    v43 = sub_1400063f0();
                                    v42->f0x1438_64 = v43;
                                } else {
                                    v43 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                }
                                if (v43 != v41) {
                                    v6 = ((struct s_140007c20_0 *)(((char *)((void *)v6)) + 8));
                                    sub_1402c59f0(v6);
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                                *(uint16_u *)v44 = *(uint16_u *)v44 - 1;
                            }
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v45 = (void *)*(uint64_t __seg_gs *)0x58;
                            v46 = (struct s_142689fb0_35 *)(*(uint64_u *)v45 + 4976);
                            v47 = (uint32_t)v46->f0x0_16 - 1;
                            v48 = *(uint8_t *)(*(uint64_u *)(((char *)(v45)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            v46->f0x0_16 = v47;
                            if (v48 != 0) {
                                v49 = v47;
                            } else {
                                sub_1455db994();
                                v49 = v46->f0x0_16;
                                v6 = v46;
                            }
                        } else {
                            v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                            v51 = (uint32_t)*(uint16_u *)v50 - 1;
                            *(uint16_u *)v50 = v51;
                            v49 = v51;
                        }
                        if (v49 != 0) {
                            v18 = (uint32_t)(v_fcmp_ole32x4(0, v13) & v_fcmp_ole32x4(v13, (uint128_t)as_u32(v16)));
                        } else {
                            v6 = ((struct s_140007c20_0 *)(*(ptr_u *)&g_14a95ded0));
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                v52 = ((struct s_140ca0e80_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v52->f0x1440_8 = 1;
                                v53 = sub_1400063f0();
                                v52->f0x1438_64 = v53;
                            } else {
                                v53 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v53 == (uint64_t)v6) {
                                v18 = (uint32_t)(v_fcmp_ole32x4(0, v13) & v_fcmp_ole32x4(v13, (uint128_t)as_u32(v16)));
                            } else {
                                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                                v18 = (uint32_t)(v_fcmp_ole32x4(0, v13) & v_fcmp_ole32x4(v13, (uint128_t)as_u32(v16)));
                            }
                        }
                    }
                }
            L_b74:
                if (__builtin_expect(!!(a3 != NULL && (v18 & 1) != 0), 0)) {
                    v54 = as_f32((uint32_t)v13) / v16;
                    *(float_u *)a3 = v54;
                    return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                }
                if ((v18 & 1) != 0) {
                    return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
L_b78:
    if (__builtin_expect(!!((uint8_t)sub_140a5a2f0(a2->f0x8_64) != 2), 0)) {
        v55 = 0;
    } else {
        v55 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf191)(this);
    }
    v56 = a2->f0x18_f32;
    if (!(v56 >= as_f32((uint32_t)sub_142680520((uint8_t)v55)))) {
        return 0;
    }
    v57 = (struct s_142689fb0_36 *)this->f0x170_64;
    if (v57 == NULL) {
        v58 = *(uint32_u *)(this->f0x1a8_64 + 184);
        v59 = (v58 >> 21) & 1;
        v60 = (v58 >> 22) & 1;
    } else {
        v61 = v57->f0x519_8;
        v60 = (v61 & 8) >> 3;
        v59 = (v61 & 4) >> 2;
    }
    v62 = v56 >= 20.0f;
    v63 = (uint8_t)v55 | v59;
    v6 = (struct s_142689fb0_35 *)((v55 & 0xffffffffffffff00) | v63);
    if (v63 != 0 || (v62 & v60) != 0) {
        if (__builtin_expect(!!(a3 == NULL), 1)) {
            return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        }
        v54 = 3.4028235e38f;
        *(float_u *)a3 = v54;
        return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

uint64_t class_146208640::vf106()
{
    struct s_14268a730_33 *v1;
    void *v2;
    struct s_14268a730_36 *v3, *v20;
    struct s_14268a730_35 *v4;
    uint32_t v5, v6, v9, v11, v13;
    bool v7, v10, v15, v19;
    uint64_t v8;
    int64_t v12, v14, v16, v17, v18;
    uint8_t v21;
    struct s_14521a560_0 *v22;
    uint64_t local_60;
    uint8_t local_58[16];

    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->vf106();
    v1 = (struct s_14268a730_33 *)this->f0x1a8_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2852) != 1) {
        v2 = (void *)v1->f0x40_64;
        if (v2 != NULL) {
            v3 = ((struct s_140007340_32 *)(*(ptr_u *)v2));
            if (v3 != NULL && v3->f0x18_8 != 0) goto L_b27;
        }
    } else {
        sub_140c95450(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_140c95450_1 *)(local_58)), ((uint64_t)(v1)));
        v4 = ((struct s_14002cd70_36 *)(*(ptr_u *)&local_58[8]));
        v5 = v4->f0x0_32;
        for (;;) {
            if ((v5 & 0x1ff0000) == 0) {
                v6 = atomic_cas32((uint64_t)v4, v5, v5 + 1);
                v7 = v5 == v6;
                if (v5 == v6) break;
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = atomic_cas32((uint64_t)v4, v5, v5 + 256);
                v10 = v5 == v9;
                if (__builtin_expect(!!(v5 != v9), 1)) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = ((uint32_t)v4->f0x8_64 >> 7) & 0xffffff;
                if (v11 != 0) {
                    v12 = v4->f0x8_64;
                    v13 = v11;
                    for (;;) {
                        if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                            pause();
                            v12 = v4->f0x8_64;
                        } else {
                            v14 = atomic_cas64((uint64_t)&v4->f0x8_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                            v15 = v12 == v14;
                            v16 = v15 ? v12 : v14;
                            if (v12 == v16) goto L_b18;
                            v12 = v16;
                        }
                        if (v13 == 1) break;
                        v13 = v13 - 1;
                    }
                }
                v17 = v4->f0x8_64;
                do {
                    local_60 = v17;
                    for (; v17 <= 4294967295; v17 = local_60) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v4)) + 8, 1, &local_60) != 0) goto L_b18;
                    }
                    v18 = atomic_cas64((uint64_t)&v4->f0x8_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v19 = v17 == v18;
                    v17 = v19 ? v17 : v18;
                } while (local_60 != (uint64_t)v17);
            L_b18:
                v5 = v8;
            }
        }
        v20 = ((struct s_140007340_32 *)(*(ptr_u *)v1->f0x40_64));
        if (v20 == NULL) {
            sub_140323580(v4);
            sub_141f96920(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_14000d780_32 *)(local_58)));
        } else {
            v21 = v20->f0x18_8;
            sub_140323580(v4);
            sub_141f96920(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_14000d780_32 *)(local_58)));
            if (v21 != 0) goto L_b27;
        }
    }
    v22 = (struct s_14521a560_0 *)this->vt->vf139(this, 1);
    if (v22 == NULL) {
        return (uint64_t)v22;
    }
L_b27:
    v22 = (struct s_14521a560_0 *)this->vt->vf138(this, 0, 0, 0, 0, 0);
    if (v22 == NULL) {
        return (uint64_t)v22;
    }
    return sub_14521a560(v22);
}

void *sub_14268a910(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    *(uint128_t *)a2 = *(uint128_t *)a5;
    return a2;
}

int16_t class_146208640::vf126()
{
    return *(uint16_u *)(this->f0x1a8_64 + 54);
}

int16_t class_146208640::vf127()
{
    return sub_1401f2f50(((struct s_140007c20_0 *)(this->f0x170_64)), ((struct s_14002ca80_1 *)(this->f0x1a8_64)));
}

int16_t class_146208640::vf129(uint16_t a2)
{
    struct s_14268a960_32 *v1;
    uint64_t v2;

    v1 = (struct s_14268a960_32 *)this->f0x170_64;
    if (v1 == NULL) {
        v2 = *(uint64_u *)(this->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)a2 * 5) << 4) + 74;
    } else {
        if (v1->f0x178_16 <= a2) {
            return 0xffff;
        }
        v2 = ((uint32_t)a2 << 1) + v1->f0x170_64;
    }
    return *(uint16_u *)v2;
}

int16_t class_146208640::vf130(uint16_t a2)
{
    struct s_14268a9b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14268a9b0_32 *)this->f0x170_64;
    if (v1 == NULL) {
        v2 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x1a8_64 + 16) + 32) + 112) + ((uint64_t)a2 << 3)) + 18;
    } else {
        if (v1->f0x164_16 <= a2) {
            return 0xffff;
        }
        v2 = ((uint32_t)((uint64_t)a2 * 3) << 1) + v1->f0x168_64;
    }
    return *(uint16_u *)v2;
}

struct s_1402c5990_0 *class_146208640::vf132(struct s_1402c5990_0 *a2)
{
    uint64_t rbp;
    struct s_14268aa00_32 *v1;
    uint64_t v2, v7;
    struct s_14268aa00_33 *v3, *v6, *v8;
    int64_t v4, v16, v20, v24;
    struct s_14268aa00_35 *v5;
    struct s_14268aa00_36 *v9;
    int32_t v10, v11, v19, v30;
    struct s_14268aa00_37 *v12, *v14, *v17, *v23, *v26, *v28;
    bool v13, v25;
    struct s_14268aa00_38 *v15, *v18, *v27, *v29;
    void *v21, *v22;

    v1 = (struct s_14268aa00_32 *)this->f0x38_64;
    if (v1 != NULL) {
        v2 = v1->f0xb0_64;
        a2->f0x0_64 = v2;
        if ((uint16_t)(v2 >> 32) != 0xfffe && (uint16_t)(v2 >> 32) != 0) {
            return a2;
        }
        v3 = (struct s_14268aa00_33 *)this->f0x170_64;
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            return a2;
        }
        if (__builtin_expect(!!(v3->f0x4a0_64 == 0), 1)) {
            return a2;
        }
        v4 = (uint32_t)*(int16_u *)(v3->f0x158_64 + 14);
        for (;;) {
            v5 = (struct s_14268aa00_35 *)v3->f0x100_64;
            if (v5->f0x1a0_64 == 0) {
                v6 = (struct s_14268aa00_33 *)v3->f0x468_64;
                if (v6 == NULL) {
                    v6 = (struct s_14268aa00_33 *)v3->f0x4a0_64;
                }
                v5 = (struct s_14268aa00_35 *)v6->f0x100_64;
            }
            v7 = sub_144e2c200(((struct class_146699e40 *)(v5->f0x178_64)), (uint32_t)v4);
            v8 = (struct s_14268aa00_33 *)v3->f0x4a0_64;
            v4 = (uint32_t)v7;
            v9 = (struct s_14268aa00_36 *)sub_1426956a0(((struct s_14268aa00_33 *)(v8 == NULL ? (uint64_t)v3 : (uint64_t)v8)), (uint32_t)v7);
            if (__builtin_expect(!!((int32_t)v7 < 1 || v9 == NULL), 1)) {
                if (v9 == NULL) {
                    return a2;
                }
                v10 = v9->f0x1c4_32;
                break;
            }
            v11 = v9->f0x1c4_32;
            if (__builtin_expect(!!(v11 <= (int32_t)v7), 0)) {
                v12 = (struct s_14268aa00_37 *)v9->f0x100_64;
                v13 = v12->f0x1a0_64 != 0;
                if (v13) {
                    v14 = v12;
                } else {
                    v15 = (struct s_14268aa00_38 *)v9->f0x468_64;
                    if (v15 == NULL) {
                        v15 = (struct s_14268aa00_38 *)v9->f0x4a0_64;
                    }
                    v14 = (struct s_14268aa00_37 *)v15->f0x100_64;
                }
                rbp = (rbp & 0xffffffffffff0000) | 0xffff;
                if (*(int32_u *)(v14->f0x178_64 + 468) <= (int32_t)v7) goto continue_b16;
                v16 = v4;
                do {
                    if (v13) {
                        v17 = v12;
                    } else {
                        v18 = (struct s_14268aa00_38 *)v9->f0x468_64;
                        if (v18 == NULL) {
                            v18 = (struct s_14268aa00_38 *)v9->f0x4a0_64;
                        }
                        v17 = (struct s_14268aa00_37 *)v18->f0x100_64;
                    }
                    v19 = (uint32_t)sub_144e2c200(((struct class_146699e40 *)(v17->f0x178_64)), v16);
                    if (v19 == -1) goto continue_b16;
                    v16 = (uint32_t)v19;
                } while (v19 >= v11);
                v20 = (uint32_t)v19;
                v21 = (void *)v9->f0x1c8_64;
            } else {
                v20 = v4;
                v21 = (void *)v9->f0x1c8_64;
                rbp = (rbp & 0xffffffffffff0000) | 0xffff;
            }
            v22 = ((char *)(v21)) + v20 * 6;
            if ((*(uint8_t *)(((char *)(v22)) + 4) & 4) != 0) {
                rbp = *(uint16_u *)(((char *)(v22)) + 2);
            }
        continue_b16:
            if ((uint16_t)rbp != 0xffff) {
                v10 = v11;
                break;
            }
        }
        v23 = (struct s_14268aa00_37 *)v9->f0x100_64;
        if (__builtin_expect(!!(v10 > (int32_t)v7), 0)) {
            v24 = *(uint16_u *)(v9->f0x1c8_64 + (uint64_t)(uint32_t)v4 * 6 + 2);
            sub_144e25b10(v23, a2, v24);
            return a2;
        }
        v25 = v23->f0x1a0_64 != 0;
        if (v25) {
            v26 = v23;
        } else {
            v27 = (struct s_14268aa00_38 *)v9->f0x468_64;
            if (v27 == NULL) {
                v27 = (struct s_14268aa00_38 *)v9->f0x4a0_64;
            }
            v26 = (struct s_14268aa00_37 *)v27->f0x100_64;
        }
        if (*(int32_u *)(v26->f0x178_64 + 468) <= (int32_t)v7) {
            v24 = (__clobbered_r8 & 0xffffffffffff0000) | 0xffff;
            sub_144e25b10(v23, a2, v24);
            return a2;
        }
        do {
            if (v25) {
                v28 = v23;
            } else {
                v29 = (struct s_14268aa00_38 *)v9->f0x468_64;
                if (v29 == NULL) {
                    v29 = (struct s_14268aa00_38 *)v9->f0x4a0_64;
                }
                v28 = (struct s_14268aa00_37 *)v29->f0x100_64;
            }
            v30 = (uint32_t)sub_144e2c200(((struct class_146699e40 *)(v28->f0x178_64)), (uint32_t)v4);
            if (v30 == -1) {
                v24 = (__clobbered_r8 & 0xffffffffffff0000) | 0xffff;
                sub_144e25b10(v23, a2, v24);
                return a2;
            }
            v4 = (uint32_t)v30;
        } while (v30 >= v10);
        v4 = (uint32_t)v30;
        v24 = *(uint16_u *)(v9->f0x1c8_64 + (uint64_t)(uint32_t)v4 * 6 + 2);
        sub_144e25b10(v23, a2, v24);
        return a2;
    }
    a2->f0x0_64 = 0xffffffff00000000;
    return a2;
}

int8_t class_14651ccc0::vf134()
{
    struct s_14268ac90_32 *v1;

    v1 = (struct s_14268ac90_32 *)this->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0xd1_8;
}

uint128_t class_146208640__vf149(uint64_t a1, struct s_14268acb0_1 *a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtph2ps",   a2->f0x4c_32,   &v1);
    return v1;
}

int16_t class_146208640::vf150(int16_t a2)
{
    uint16_t v1;

    v1 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 76);
    __unknown("unlifted vcvtph2ps",   v1);
    return v1;
}

int16_t class_146208640__vf151(uint64_t a1, struct s_14268acf0_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x4a_16;
    __unknown("unlifted vcvtph2ps",   v1);
    return v1;
}

int16_t class_146208640::vf152(int16_t a2)
{
    uint16_t v1;

    v1 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 74);
    __unknown("unlifted vcvtph2ps",   v1);
    return v1;
}

int16_t class_146208640__vf153(uint64_t a1, struct s_14268ad30_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x4e_16;
    __unknown("unlifted vcvtph2ps",   v1);
    return v1;
}

int16_t class_146208640::vf154(int16_t a2)
{
    uint16_t v1;

    v1 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 78);
    __unknown("unlifted vcvtph2ps",   v1);
    return v1;
}

int16_t class_146208640__vf155(uint64_t a1, struct s_14268ad70_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x6e_16;
    __unknown("unlifted vcvtph2ps",   v1);
    return v1;
}

int16_t class_146208640::vf156(int16_t a2)
{
    uint16_t v1;

    v1 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 110);
    __unknown("unlifted vcvtph2ps",   v1);
    return v1;
}

uint128_t class_146208640__vf157(uint64_t a1, struct s_14268adb0_1 *a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtph2ps",   a2->f0x50_32,   &v1);
    return v1;
}

int16_t class_146208640::vf158(int16_t a2)
{
    uint16_t v1;

    v1 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 80);
    __unknown("unlifted vcvtph2ps",   v1);
    return v1;
}

int16_t class_146208640__vf159(uint64_t a1, struct s_14268adf0_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x52_16;
    __unknown("unlifted vcvtph2ps",   v1);
    return v1;
}

int16_t class_146208640::vf160(int16_t a2)
{
    uint16_t v1;

    v1 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 82);
    __unknown("unlifted vcvtph2ps",   v1);
    return v1;
}

uint128_t class_146208640__vf161(uint64_t a1, struct s_14268ae30_1 *a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtph2ps",   a2->f0x54_32,   &v1);
    return v1;
}

int16_t class_146208640::vf162(int16_t a2)
{
    uint16_t v1;

    v1 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 84);
    __unknown("unlifted vcvtph2ps",   v1);
    return v1;
}

int16_t class_146208640__vf163(uint64_t a1, struct s_14268ae70_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x56_16;
    __unknown("unlifted vcvtph2ps",   v1);
    return v1;
}

int16_t class_146208640::vf164(int16_t a2)
{
    uint16_t v1;

    v1 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 86);
    __unknown("unlifted vcvtph2ps",   v1);
    return v1;
}

uint128_t class_146208640__vf165(uint64_t a1, struct s_14268aeb0_1 *a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtph2ps",   a2->f0x58_32,   &v1);
    return v1;
}

int16_t class_146208640::vf166(int16_t a2)
{
    uint16_t v1;

    v1 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 88);
    __unknown("unlifted vcvtph2ps",   v1);
    return v1;
}

int8_t class_146208640::vf170()
{
    struct s_14268aef0_32 *v1;
    struct s_14268aef0_33 *v2;

    v1 = (struct s_14268aef0_32 *)this->f0x170_64;
    if (v1 != NULL) {
        v2 = (struct s_14268aef0_33 *)v1->f0x468_64;
        if (v2 != NULL) {
            if (v2->f0x118_64 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t class_146208640::vf171()
{
    struct s_14268af20_32 *v1;

    v1 = (struct s_14268af20_32 *)this->f0x1a8_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0xd4_32;
}

int32_t class_146208640::vf176(uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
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
    uint64_t v1, v6, v10, v14, v22, v24, v26, v27, v28, v31, v32, v41, v43, v44, v45, v48, v52, v54, v56,
        v62, v63, v73, v74, v75, v78, v79, v81, v82, v83, v85, v86, v87, v90, v96, v97, v98, v99;
    int16_t v2, v3, v4, v18, v29, v30, v53, v84, v95;
    uint8_t v5;
    struct s_14268af40_33 *v7;
    struct s_14268af40_34 *v8;
    struct s_14268af40_35 *v9;
    bool v11;
    void *v12, *v16, *v20, *v64, *v91, *v92;
    uint32_t v13, v15, v17, v33, v34, v49, v55, v72, v80, v88, v89;
    struct s_14268af40_36 *v19;
    uint16_t v21, v46, v47, v94;
    struct s_14268af40_37 *v23;
    struct s_14268af40_38 *v25;
    uint128_t v35, v36, v37, v38, v42, v50, v51, v57, v58, v59, v60, v65, v66, v67, v68, v69, v70, v71,
        v76, v77;
    struct s_1454e3ba0_0 *v39;
    struct s_14268af40_43 *v40, *v61;
    struct s_14268af40_46 *v93;
    uint8_t local_1308[128];
    uint8_t local_1288[4122];
    uint8_t local_268[128];
    uint8_t local_1e8[128];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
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
    __chkstk();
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
    v1 = this->f0x170_64;
    v2 = a2;
    *(uint64_u *)&local_138[40] = a4;
    *(uint64_u *)&local_138[32] = a3;
    *(uint64_u *)&local_138[56] = v1;
    sub_145351650(((struct s_145351650_0 *)(local_1308)), this);
    v3 = *(uint16_u *)&local_1308[8];
    v4 = *(uint16_u *)&local_1308[10];
    v5 = 1;
    if (v3 >= v4) {
        v6 = (uint16_t)v3;
    } else {
        v7 = ((struct s_14268af40_33 *)(*(ptr_u *)local_1308));
        v8 = (struct s_14268af40_34 *)v7->f0x170_64;
        v9 = (struct s_14268af40_35 *)v7->f0x1a8_64;
        v10 = (uint16_t)v3;
        v6 = (uint16_t)v3;
        do {
            v11 = v8 == NULL;
            if (v11) {
                v12 = (void *)v9->f0x20_64;
                if ((*(uint8_t *)(((char *)(v12)) + (int64_t)(int16_t)v10 * 112 + 1) & 0x40) != 0) {
                    v13 = (uint32_t)v10 + 1;
                    *(uint16_u *)&local_1308[8] = v13;
                    v6 = v13;
                    goto continue_b16;
                }
                v14 = (uint32_t)*(uint64_u *)(((char *)(v12)) + (int64_t)(int16_t)v6 * 112) & 4;
            } else {
                v6 = *(int16_u *)(v8->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v10 * 24 + 8);
                v14 = (uint32_t)*(uint64_u *)(v9->f0x20_64 + v6 * 112) & 0x4004;
            }
            if (v14 == 0 && (uint16_t)v6 != (uint16_t)a2) {
                v5 = 0;
                goto L_b19;
            }
            v15 = v10 + 1;
            v6 = v15;
            *(uint16_u *)&local_1308[8] = v15;
            if (v11 || (int16_t)v15 >= v4) goto continue_b16;
            v16 = (void *)v8->f0x158_64;
            v6 = (int16_t)v15;
            v17 = (uint32_t)v10 + 2;
            for (;;) {
                v18 = *(uint16_u *)(((char *)(v16)) + (uint64_t)(uint32_t)v6 * 24 + 8);
                if (v18 != -1) {
                    if (*(uint16_u *)(v8->f0x180_64 + ((uint64_t)(uint32_t)v18 << 1)) != 0xffff) break;
                }
                *(uint16_u *)&local_1308[8] = v17;
                v6 = v6 + 1;
                if ((uint64_t)v4 == v6) goto L_b19;
                v17 = v17 + 1;
            }
        continue_b16:
            v10 = (uint32_t)v6;
        } while ((int16_t)v6 < v4);
    }
L_b19:
    v19 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_1308[16]));
    *(uint32_u *)&local_138[76] = a2;
    if (v19 != NULL) {
        v20 = *(ptr_u *)&local_1308[24];
        v21 = *(uint16_u *)v20;
        *(uint16_u *)v20 = v21 - 1;
        if (v21 == 1) {
            v22 = v19->f0x18_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v23 = ((struct s_14149a140_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v23->f0x1440_8 = 1;
                v24 = sub_1400063f0();
                v2 = *(uint32_u *)&local_138[76];
                v23->f0x1438_64 = v24;
                v6 = __clobbered_r8;
            } else {
                v24 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v24 != v22) {
                sub_1402c59f0(v19);
                v6 = __clobbered_r8;
            }
        }
    }
    v25 = (struct s_14268af40_38 *)this->f0x1a8_64;
    v26 = v2;
    *(uint64_u *)&local_138[64] = v26;
    v27 = v26 * 112;
    v28 = v25->f0x20_64 + v27;
    v29 = *(uint16_u *)(v28 + 20);
    v30 = *(uint16_u *)(v28 + 24) + v29;
    if (v29 < v30) {
        if (v5 == 0) {
            v31 = v29;
            do {
                if (v31 == -1) goto continue_b37;
                if (*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_138[56] + 384) + ((uint64_t)(uint32_t)v31 << 1)) == 0xffff) goto continue_b37;
                local_148 = 0;
                *(uint128_t *)local_138 = 0;
                if (sub_140f458b0(this, (uint16_t)v31, a5, 0, ((uint64_t)(local_138)), 0, a6, ((uint64_t)(&local_148)), 0) == 0) {
                    sub_14149a140(this, (uint32_t)v31, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                }
            continue_b37:
                v31 = v31 + 1;
            } while ((uint64_t)v30 != v31);
        } else {
            v32 = v29;
            do {
                if (v32 == -1) goto continue_b30;
                if (*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_138[56] + 384) + ((uint64_t)(uint32_t)v32 << 1)) != 0xffff) {
                    sub_14149a140(this, (uint32_t)v32, (v6 & 0xffffffffffffff00) | 1);
                    v6 = __clobbered_r8;
                }
            continue_b30:
                v32 = v32 + 1;
            } while ((uint64_t)v30 != v32);
        }
    }
    v33 = *(uint32_u *)&local_138[76];
    if ((uint16_t)v33 == 0xffff || *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_138[56] + 384) + ((uint64_t)*(uint32_u *)&local_138[64] << 1)) == 0xffff) {
        v34 = 0;
    } else {
        v35 = *(uint128_t *)(((char *)((void *)this)) + 128);
        v36 = *(uint128_t *)(((char *)((void *)this)) + 80);
        v37 = *(uint128_t *)(((char *)((void *)this)) + 96);
        v38 = *(uint128_t *)(((char *)((void *)this)) + 112);
        v39 = (struct s_1454e3ba0_0 *)this->f0x170_64;
        v40 = ((struct s_14002eb40_35 *)(*(ptr_u *)(this->f0x8_64 + 32)));
        v41 = v40->f0x88_64;
        v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint64_u *)&local_138[48] = v41;
        v43 = -(int32_t)(v41 == 0);
        v44 = (uint32_t)sub_1454e3ba0(v39, (uint16_t)v33) << 2;
        v45 = v27 + *(uint64_u *)(this->f0x1a8_64 + 32);
        v46 = *(uint16_u *)(v45 + ((int64_t)*(int32_u *)(g_1466c7130 + v44) << 1) + 26);
        v47 = *(uint16_u *)(v45 + ((int64_t)*(int32_u *)(g_146161460 + v44) << 1) + 26);
        if (__builtin_expect(!!(v46 >= v47), 0)) {
            v48 = v46;
        } else {
            v48 = v46;
            for (;;) {
                if (((uint16_t (*)(FD_ANYARGS))this->vt->vf129)(this, (uint32_t)v48)   != 0xffff) break;
                v49 = (uint32_t)v48 + 1;
                if (__builtin_expect(!!(v47 == (uint16_t)v49), 0)) {
                    v50 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v51 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v52 = v43;
                    v53 = v33;
                    goto L_b58;
                }
                v48 = v49;
            }
        }
        if ((uint16_t)v48 >= v47) {
            v50 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v51 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v52 = v43;
            v53 = v33;
        } else {
            *(uint128_t *)&local_138[16] = v36;
            *(uint64_u *)&local_138[64] = v43;
            v50 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v51 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            for (;;) {
                v54 = (uint32_t)v48;
                v55 = ((uint16_t (*)(FD_ANYARGS))this->vt->vf129)(this, v54);
                v56 = v40->f0x78_64 + (v55 << 6);
                v57 = *(uint128_t *)v56;
                v58 = *(uint128_t *)(v56 + 16);
                v59 = *(uint128_t *)(v56 + 32);
                v60 = *(uint128_t *)(v56 + 48);
                v61 = ((struct s_14002eb40_35 *)(*(ptr_u *)(this->f0x8_64 + 32)));
                v62 = this->vt->vf129(this, v54);
                if (*(uint64_u *)&local_138[48] != 0) {
                    v63 = v40->f0x88_64 + (v55 << 4);
                    v43 = v43 | *(uint64_u *)v63;
                    *(uint64_u *)&local_138[64] = *(uint64_u *)&local_138[64] | *(uint64_u *)(v63 + 8);
                }
                v53 = *(uint32_u *)&local_138[76];
                v52 = *(uint64_u *)&local_138[64];
                v64 = *(ptr_u *)(v61->f0x70_64 + ((uint64_t)(uint16_t)v62 << 3));
                v65 = *(uint128_t *)(((char *)(v64)) + 32);
                v66 = v_fmul32x4(v_fadd32x4(v65, *(uint128_u *)(((char *)(v64)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v67 = v_fsub32x4(v65, v66);
                v68 = (uint32_t)v67;
                v69 = v_fmuladd32x4(v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                v70 = (uint32_t)v66;
                v71 = v_fmuladd32x4(v59, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmuladd32x4(v57, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v60)));
                v50 = v_fmin_x86_32x4(v50, v_fsub32x4(v71, v69));
                v51 = v_fmax_x86_32x4(v51, v_fadd32x4(v69, v71));
                do {
                    v72 = v48 + 1;
                    if ((uint16_t)v72 >= v47) {
                        v36 = *(uint128_t *)&local_138[16];
                        goto L_b58;
                    }
                    v73 = this->vt->vf129(this, v72);
                    v48 = (uint32_t)v48 + 1;
                } while ((uint16_t)v73 == 0xffff);
            }
        }
    L_b58:
        v74 = v43 & this->f0xf8_64;
        v75 = v52 & this->f0x100_64;
        *(uint32_u *)&local_1308[100] = 8;
        *(uint128_t *)local_1308 = v36;
        *(uint128_t *)&local_1308[16] = v37;
        *(uint128_t *)&local_1308[32] = v38;
        v76 = v_fmul32x4(v_fadd32x4(v50, v51), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v77 = (uint32_t)v76;
        *(uint128_t *)&local_1308[48] = v_fmuladd32x4(v38, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmuladd32x4(v36, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v35))));
        *(uint128_t *)&local_1308[64] = v_fmul32x4(v_fsub32x4(v51, v50), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint64_u *)&local_1308[80] = v75;
        *(uint64_u *)&local_1308[88] = v74;
        *(uint32_u *)&local_1308[96] = this->f0x10_32;
        *(uint8_t *)&local_1308[104] = this->f0x1ba_8 & 1;
        sub_14444abe0(local_1308);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v78 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v79 = *(uint64_u *)v78;
        if (v79 == 0) {
            *(v256_u *)&local_1308[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1308[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1308[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_1308 = v256(0, 0, 0, 0);
        }
        *(uint64_u *)local_1288 = 1024;
        *(uint8_t *)&local_1288[4104] = 0;
        *(uint64_u *)&local_1288[4112] = 0;
        *(uint16_u *)&local_1288[4120] = 256;
        sub_14107e240(((struct s_140007c20_0 *)(*(uint64_u *)&local_138[56])), ((struct s_1400cacd0_33 *)(local_1308)));
        v80 = (uint32_t)1 << ((uint8_t)v53 & 0x1f);
        v81 = (uint64_t)local_1288 + ((uint64_t)((uint32_t)v53 >> 5) << 2);
        v82 = v81 - 128;
        *(uint32_u *)v82 = *(uint32_u *)v82 | v80;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v79 = *(uint64_u *)v78;
        }
        if (v79 == 0) {
            *(v256_u *)&local_1e8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1e8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
        }
        v83 = v81 + 4256;
        *(uint32_u *)v83 = *(uint32_u *)v83 | v80;
        v84 = *(uint16_u *)(this->f0x1a8_64 + 52);
        v85 = (uint64_t)((int64_t)v84 * 5 + 111) & 0xfffffffffffffff0;
        __chkstk();
        v86 = (uint64_t)local_1308 - v85;
        v87 = (int64_t)v84 << 2;
        *(v256_u *)v86 = v256(0, 0, 0, 0);
        *(uint64_u *)(v86 + 32) = 0xffffffff00000000;
        *(uint64_u *)(v86 + 48) = 0;
        *(uint8_t *)(v86 + 56) = 0;
        *(uint32_u *)(v86 + 64) = 0;
        *(uint64_u *)(v86 + 80) = 0;
        *(uint16_u *)(v86 + 90) = 256;
        *(uint16_u *)(v86 + 92) = v84;
        memset(((void *)(v86 + 96)), 0, v87);
        memset(((void *)(v86 + v87 + 96)), 0, (int64_t)v84);
        v88 = *(uint32_u *)&local_138[76];
        v89 = a6;
        v90 = a5;
        *(uint16_u *)(v86 + 88) = v88;
        *(uint64_u *)(v86 + 40) = v90;
        *(uint32_u *)(v86 + 52) = v89;
        *(uint8_t *)(v86 + 57) = (uint8_t)sub_140a5a2f0(v90);
        this->vt->vf183(this, local_1e8, 0, v86);
        v91 = *(ptr_u *)&local_138[32];
        local_158 = *(uint128_t *)v91;
        local_168 = *(uint128_t *)*(uint64_u *)&local_138[40];
        v92 = (void *)(uint64_t)this->vt;
        *(uint32_u *)(v86 - 16) = v89;
        ((struct class_146208640_vtbl *)v92)->vf186(this, v88, &local_158, &local_168);
        v93 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_138[56]));
        sub_14107e2e0(v93, ((struct s_14107e2e0_1 *)(local_1308)));
        this->f0x1bb_8 = this->f0x1bb_8 | 0x20;
        v94 = v93->f0x154_16;
        v34 = ((uint64_t)v89 & 0xffffffffffffff00) | (uint8_t)(v94 != 0);
        if (v94 == 0) {
            return v34;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v78 == 0) {
            *(v256_u *)&local_268[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_268[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_268 = v256(0, 0, 0, 0);
        }
        sub_141f972a0(this, local_268);
        v95 = *(uint16_u *)(this->f0x1a8_64 + 52);
        v96 = (uint64_t)((int64_t)v95 * 5 + 111) & 0xfffffffffffffff0;
        __chkstk();
        v97 = v86 - v96;
        v98 = (int64_t)v95 << 2;
        *(v256_u *)v97 = v256(0, 0, 0, 0);
        *(uint64_u *)(v97 + 32) = 0xffffffff00000000;
        *(uint64_u *)(v97 + 48) = 0;
        *(uint8_t *)(v97 + 56) = 0;
        *(uint32_u *)(v97 + 64) = 0;
        *(uint64_u *)(v97 + 80) = 0;
        *(uint16_u *)(v97 + 90) = 256;
        *(uint16_u *)(v97 + 92) = v95;
        memset(((void *)(v97 + 96)), 0, v98);
        memset(((void *)(v97 + v98 + 96)), 0, (int64_t)v95);
        v99 = a5;
        *(uint16_u *)(v97 + 88) = *(uint32_u *)&local_138[76];
        *(uint64_u *)(v97 + 40) = v99;
        *(uint8_t *)(v97 + 57) = (uint8_t)sub_140a5a2f0(v99);
        sub_14268e570(this, local_268, ((struct s_140f45c90_1 *)(v97)), 0);
    }
    return v34;
}

void sub_14268b9f0(struct s_14268b9f0_0 *a1, struct class_146208640 *a2)
{
    struct class_146208c80 *v1;

    v1 = (struct class_146208c80 *)a1->f0x0_64;
    if (v1 == NULL) {
        sub_140ca83c0(a1, a2, 0);
        sub_145459790(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x10_64 + 133), (__clobbered_r9 & 0xffffffffffffff00) | 1); return;
    }
    if (v1->f0x155_8 != 3) {
        return;
    }
    sub_141360630(((struct class_146208640 *)(v1))); return;
}

void sub_14268ba50(struct s_14268ba50_0 *a1, struct s_14268ba50_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    int16_t v1, v15;
    uint128_t v2, v6, v9, v10, v11, v12, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87;
    uint64_t v3, v16;
    void *v4, *v14, *v17, *v18, *v42, *v88;
    v256_t v5, v7, v8, v19, v20, v21;
    uint32_t v13;
    uint8_t local_118[64];

    v1 = a2->f0x40_16;
    if ((int32_t)a1->f0x1d4_32 <= v1) {
        return;
    }
    v2 = *(uint128_t *)a5;
    if (__builtin_expect(!!(v1 == -1), 1)) {
        v3 = a1->f0x0_64 + (uint64_t)a1->f0x1d8_32 * 48;
        v4 = (void *)(v3 + 16);
        *(v256_u *)&local_118[16] = *(v256_u *)v4;
        v5 = *(v256_u *)v3;
        v6 = *(uint128_t *)&local_118[32];
        *(v256_u *)&local_118[16] = *(v256_u *)v4;
        *(v256_u *)local_118 = v5;
        v7 = *(v256_u *)v4;
        *(uint128_t *)&local_118[48] = *(uint128_t *)&local_118[16];
        v8 = *(v256_u *)v3;
        v9 = trunc128_256(v7);
        v10 = extract128_256(v7, 128);
        v11 = trunc128_256(v8);
        v12 = extract128_256(v8, 128);
    } else {
        v14 = (void *)a1->f0x0_64;
        v13 = a1->f0x1d8_32;
        v15 = *(uint16_u *)(((char *)(v14)) + (int64_t)v13 * 96 + ((int64_t)v1 << 1) + 48);
        if (v15 == -1) {
            sub_144da5ae0(a1, local_118, (uint32_t)v1);
            v6 = *(uint128_t *)&local_118[32];
            sub_144da5ae0(a1, local_118, (uint32_t)v1);
            *(uint128_t *)&local_118[48] = *(uint128_t *)&local_118[16];
            sub_144da5ae0(a1, local_118, (uint32_t)v1);
            a3 = (uint32_t)a3;
            goto L_b5;
        }
        v16 = (int64_t)v15 * 48 + ((uint64_t)v14 + (uint64_t)(uint32_t)v13 * 48);
        v17 = (void *)(v16 + 64);
        *(v256_u *)&local_118[16] = *(v256_u *)v17;
        v18 = (void *)(v16 + 48);
        v19 = *(v256_u *)v18;
        v6 = *(uint128_t *)&local_118[32];
        *(v256_u *)&local_118[16] = *(v256_u *)v17;
        *(v256_u *)local_118 = v19;
        v20 = *(v256_u *)v17;
        *(uint128_t *)&local_118[48] = *(uint128_t *)&local_118[16];
        v21 = *(v256_u *)v18;
        v9 = trunc128_256(v20);
        v10 = extract128_256(v20, 128);
        v11 = trunc128_256(v21);
        v12 = extract128_256(v21, 128);
    }
    *(v256_u *)&local_118[16] = concat256_128(v10, v9);
    *(v256_u *)local_118 = concat256_128(v12, v11);
L_b5:
    v22 = *(uint128_t *)local_118;
    v23 = *(uint32_u *)&local_118[12];
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_fadd32x4(v22, v22);
    v26 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v28 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v30 = *(uint128_t *)(((char *)(a4)) + 16);
    v31 = v_fmuladd32x4(v_fneg32x4(v24), v29, v_fmul32x4(v26, v25));
    v32 = v_fmuladd32x4(v27, v25, v_fmul32x4(v28, v24));
    v33 = (uint32_t)v6;
    v34 = v_fmuladd32x4(v_fneg32x4(v29), v27, v_fneg32x4(v_fmuladd32x4(v26, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v35 = *(uint128_t *)a4;
    v36 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v2), v_shuffle32x4(v31, v_shuffle32x4(v34, v32, 0, 5, 2, 3), 4, 5, 2, 3));
    v37 = *(uint128_t *)(((char *)(a4)) + 32);
    v38 = (uint32_t)v36;
    v39 = v_fmuladd32x4(v37, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v35)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v39, 0)) & 7) == 0) {
        return;
    }
    v40 = a2->f0xc_32;
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = (void *)a6;
    v43 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), v2), v_shuffle32x4(v34, v_shuffle32x4(v32, v31, 0, 5, 2, 3), 4, 5, 2, 3));
    v44 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v2), v_shuffle32x4(v32, v_shuffle32x4(v31, v34, 0, 5, 2, 3), 4, 5, 2, 3));
    v45 = (uint32_t)v44;
    v46 = (uint32_t)v43;
    v47 = v_fmuladd32x4(v37, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v35)));
    v48 = *(uint128_t *)a2;
    v49 = v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v35)));
    v50 = v_fadd32x4(v48, v48);
    v51 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    v52 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v53 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
    v54 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
    v55 = v_fmuladd32x4(v_fneg32x4(v41), v54, v_fmul32x4(v52, v50));
    v56 = v_fmuladd32x4(v51, v50, v_fmul32x4(v53, v41));
    v57 = v_fmuladd32x4(v_fneg32x4(v54), v51, v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v58 = (uint32_t)v55;
    v59 = (uint32_t)v57;
    v60 = v_fmuladd32x4(v49, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v39)));
    v61 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
    v62 = v_fmuladd32x4(v49, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v39)));
    v63 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
    v64 = v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v62, v62, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v62, v62, 1, 2, 4, 7), v61));
    v65 = v_fmuladd32x4(v_fneg32x4(v61), v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v63));
    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = rsqrtps(v68);
    v70 = v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69));
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
        v70 = 0x3f800000;
        v71 = 0x3f80000000000000;
        v72 = u128(0x3f800000, 0x0);
        v73 = 0;
    } else {
        v74 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = rsqrtps(v76);
        v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v60);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v70 = 0x3f800000;
            v71 = 0x3f80000000000000;
            v72 = u128(0x3f800000, 0x0);
            v73 = 0;
        } else {
            v78 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = rsqrtps(v80);
            v72 = v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v70 = 0x3f800000;
                v71 = 0x3f80000000000000;
                v72 = u128(0x3f800000, 0x0);
                v73 = 0;
            } else {
                v82 = v_fmul32x4(v2, *(uint128_u *)&local_118[48]);
                v83 = (uint32_t)v82;
                v84 = a2->f0x10_32;
                v85 = a2->f0x14_32;
                v86 = a2->f0x18_32;
                v73 = v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v49, v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v47, v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v39, v_fmuladd32x4(v_shuffle32x4(v82, v82, 2, 2, 6, 6), v37, v_fmuladd32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), v30, v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v35, *(uint128_u *)(((char *)(a4)) + 48)))))));
                v87 = v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v87, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v70 = 0x3f800000;
                    v71 = 0x3f80000000000000;
                    v72 = u128(0x3f800000, 0x0);
                    v73 = 0;
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v87, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                    v70 = 0x3f800000;
                    v71 = 0x3f80000000000000;
                    v72 = u128(0x3f800000, 0x0);
                    v73 = 0;
                }
            }
        }
    }
    v88 = ((char *)(v42)) + ((uint32_t)(uint16_t)a3 << 6);
    *(uint128_t *)v88 = v70;
    *(uint128_t *)(((char *)(v88)) + 16) = v71;
    *(uint128_t *)(((char *)(v88)) + 32) = v72;
    *(uint128_t *)(((char *)(v88)) + 48) = v73;
    return;
}

void sub_14268c020(struct s_14268c020_0 *a1, uint16_t a2)
{
    void *v1, *v3, *v7;
    uint32_t v2, v5, v6;
    int32_t v4, v9;
    v256_t v8;

    v1 = (void *)a1->f0x1e8_64;
    v2 = a2;
    v3 = ((char *)(v1)) + (v2 << 6);
    v4 = *(uint32_u *)(((char *)(v3)) + 28);
    v5 = a1->f0x1e4_32 - 1;
    if (v2 == v5) {
        v6 = v5;
    } else {
        v7 = ((char *)(v1)) + ((uint64_t)v5 << 6);
        v8 = *(v256_u *)v7;
        *(v256_u *)(((char *)(v3)) + 32) = *(v256_u *)(((char *)(v7)) + 32);
        *(v256_u *)v3 = v8;
        v9 = *(uint32_u *)(((char *)(v7)) + 28);
        sub_144e2c4b0(((void *)(a1->f0x1c8_64)), ((void *)(a1->f0x1d8_64)), (uint32_t)(v9 >> 16), (uint8_t)v9, a2);
        v6 = a1->f0x1e4_32 - 1;
    }
    a1->f0x1e4_32 = v6;
    sub_14268c0d0(((void *)(a1->f0x1c8_64)), ((void *)(a1->f0x1d8_64)), (uint32_t)(v4 >> 16), (uint8_t)v4); return;
}

void sub_14268c0d0(void *a1, void *a2, uint32_t a3, uint8_t a4)
{
    *(uint16_u *)(((char *)(a2)) + (uint64_t)*(uint16_u *)(((char *)(a1)) + (uint64_t)a3 * 6) * 10 + ((uint64_t)a4 << 1)) = 0xffff;
    return;
}

void sub_14268c0f0(struct s_14268c0f0_0 *a1, uint8_t a2)
{
    a1->f0x1b8_8 = (a2 << 6) | (a1->f0x1b8_8 & 0x3f) | 0x80;
    return;
}

uint64_t class_14651ccc0__vf1(void)
{
    return (uint64_t)&g_14a21b748;
}

uint64_t class_146208c80::vf6()
{
    struct s_14268c120_32 *v1;

    v1 = (struct s_14268c120_32 *)this->f0x160_64;
    if (v1 != NULL) {
        return *(uint64_u *)v1->f0x10_64;
    }
    if (__builtin_expect(!!((this->f0x154_8 & 1) == 0), 0)) {
        return 0;
    }
    return this->f0x48_64;
}

void *class_14651ccc0__vf19(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0xffffffffffffffff;
    *(v256_u *)(((char *)(a2)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a2)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a2)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a2)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a2)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a2)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a2)) + 193) = v256(0, 0, 0, 0);
    return a2;
}

int8_t class_14651ccc0::vf26()
{
    return (this->f0x1b_8 & 0x20) >> 5;
}

int8_t class_146208c80::vf65(uint64_t a2)
{
    struct class_146208c80 *self = this;
    void *v1;
    uint64_t v2;
    uint8_t v3;

    if ((self->f0x290_8 & 1) != 0) {
        v1 = (void *)sub_1401bfba0(((struct class_146208640 *)(self)));
        if (v1 != NULL) {
            v2 = VCALL(v1, 65)(v1, a2);
            v3 = 1;
            self = (struct class_146208c80 *)(uint64_t)(uint32_t)v2;
            return v3 & (uint8_t)(uint64_t)self;
        }
        self = (struct class_146208c80 *)__clobbered_rcx;
    }
    return 0 & (uint8_t)(uint64_t)self;
}

int32_t class_146208c80::vf68(struct class_14651ccc0 *a2, uint64_t a3)
{
    uint64_t rsi;
    void *rax;
    uint64_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((this->f0x290_8 & 1) != 0) {
        rax = (void *)sub_1401bfba0(((struct class_146208640 *)(this)));
        if (__builtin_expect(!!(rax != NULL && (this->f0x1c_8 & 8) != 0), 1)) {
            rax = (void *)VCALL(rax, 68)(rax, a2, a3);
            v1 = 0;
        }
    }
    return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (uint8_t)(uint64_t)rax) & 1);
}

void class_146208c80::vf74()
{
    void *v1;

    if ((this->f0x290_8 & 1) != 0) {
        v1 = (void *)sub_1401bfba0(((struct class_146208640 *)(this)));
        if (v1 != NULL) {
            VCALL(v1, 74)(v1); return;
        }
    }
    return;
}

uint64_t class_146208c80::vf94()
{
    void *v1;

    v1 = (void *)sub_1401bfba0(((struct class_146208640 *)(this)));
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 94)(v1);
}

void *class_146208c80::vf115(void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint32_t a9)
{
    void *v1, *v2, *v3, *v9, *v20, *v27, *v34, *v45, *v52;
    uint64_t v4, v5, v7, v8, v21, v25, v26, v30, v32, v33, v35, v39, v41, v43, v44, v48, v50, v51, v53,
        v57, v59, v61;
    struct s_14268c2a0_36 *v6, *v22;
    struct s_14268c2a0_34 *v10, *v31, *v42, *v49, *v60;
    struct s_14268c2a0_44 *v11;
    uint8_t v12, v24, v37, v55;
    struct s_14268c2a0_45 *v13;
    struct s_14268c2a0_46 *v14;
    uint16_t v15, v17, v19, v28, v38, v46, v56;
    struct s_14268c2a0_47 *v16;
    struct s_14268c2a0_55 *v18;
    uint32_t v23, v36, v40, v54, v58;
    struct s_14268c2a0_39 *v29;
    struct s_14268c2a0_50 *v47;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    if ((this->f0x290_8 & 1) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return a2;
    }
    v2 = (void *)sub_1401bfba0(((struct class_146208640 *)(this)));
    if (v2 == NULL || (this->f0x1c_8 & 8) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return a2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v4 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v5 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
        v6 = (struct s_14268c2a0_36 *)this->f0x38_64;
        if (v6 == NULL) {
            v7 = 0xffffffff;
        } else {
            local_78 = a4;
            local_80 = v4;
            local_70 = (uint64_t)v6;
            v8 = v6->f0xa8_64;
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = ((struct s_140064630_40 *)(*(ptr_u *)v9));
            v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v12 = v11->f0x8_8;
            v7 = 0;
            v13 = ((struct s_140038110_0 *)(((char *)((void *)v10)) + 4848));
            for (;;) {
                if (v12 == 0) {
                    sub_1455db994();
                    v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v12 = v14->f0x8_8;
                }
                v15 = v10->f0x12ea_16;
                if (v7 >= v15) break;
                if (v12 == 0) {
                    sub_1455db994();
                    v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v12 = v16->f0x8_8;
                }
                if (v13->f0x0_64 == v8) {
                    v13->f0x8_16 = v13->f0x8_16 + 1;
                    v1 = (void *)a5;
                    a4 = local_78;
                    v4 = local_80;
                    goto L_b10;
                }
                v7 = v7 + 1;
                v13 = ((struct s_140038110_0 *)(((char *)((void *)v13)) + 16));
            }
            if (v12 == 0) {
                sub_1455db994();
                v17 = v10->f0x12ea_16;
                v1 = (void *)a5;
                a4 = local_78;
                v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v10->f0x12ea_16 = (uint32_t)v17 + 1;
                if (v18->f0x8_8 != 0) {
                    v19 = v17;
                } else {
                    sub_1455db994();
                    v19 = v17;
                }
            } else {
                v1 = (void *)a5;
                a4 = local_78;
                v10->f0x12ea_16 = v15 + 1;
                v19 = v15;
            }
            v4 = local_80;
            v20 = *(ptr_u *)(local_70 + 168);
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v19 << 4);
            *(ptr_u *)(v21 + 4848) = v20;
            *(uint16_u *)(v21 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v20)) + 8)));
            v7 = v19;
        }
    } else {
        v7 = 0xffffffff;
    }
L_b10:
    v22 = (struct s_14268c2a0_36 *)this->f0x38_64;
    if (v22 != NULL) {
        v23 = a9;
        v24 = a8;
        v25 = a6;
        local_58 = *(uint128_t *)a7;
        local_68 = *(uint128_t *)v1;
        VCALL(v2, 115)(v2, a2, v22->f0xb0_64, a4, &local_68, v25, &local_58, v24, v23);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v4 != 0) {
            return a2;
        }
        if (__builtin_expect(!!((int32_t)v7 >= 0), 0)) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v7 << 4);
            v27 = (void *)(v26 + 4856);
            v28 = *(uint16_u *)v27;
            *(uint16_u *)v27 = v28 - 1;
            if (v28 == 1) {
                v29 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v26 + 4848)));
                v30 = v29->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v31 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v31->f0x1440_8 = 1;
                    v32 = sub_1400063f0();
                    v31->f0x1438_64 = v32;
                } else {
                    v32 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v32 != v30) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v29)) + 8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v33 = *(uint16_u *)v33 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v34 = (void *)*(uint64_t __seg_gs *)0x58;
            v35 = *(uint64_u *)v34 + 4976;
            v36 = (uint32_t)*(uint16_u *)v35 - 1;
            v37 = *(uint8_t *)(*(uint64_u *)(((char *)(v34)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v35 = v36;
            if (v37 != 0) {
                v38 = v36;
            } else {
                sub_1455db994();
                v38 = *(uint16_u *)v35;
            }
        } else {
            v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v40 = (uint32_t)*(uint16_u *)v39 - 1;
            *(uint16_u *)v39 = v40;
            v38 = v40;
        }
        if (__builtin_expect(!!(v38 != 0), 1)) {
            return a2;
        }
        v41 = *(uint64_u *)&g_14a95ded0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v42 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v42->f0x1440_8 = 1;
            v43 = sub_1400063f0();
            v42->f0x1438_64 = v43;
        } else {
            v43 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v43 == v41) {
            return a2;
        }
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
        return a2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v4 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return a2;
    }
    if (__builtin_expect(!!((int32_t)v7 >= 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v7 << 4);
        v45 = (void *)(v44 + 4856);
        v46 = *(uint16_u *)v45;
        *(uint16_u *)v45 = v46 - 1;
        if (__builtin_expect(!!(v46 == 1), 0)) {
            v47 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v44 + 4848)));
            v48 = v47->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v49 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v49->f0x1440_8 = 1;
                v50 = sub_1400063f0();
                v49->f0x1438_64 = v50;
            } else {
                v50 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v50 != v48) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v47)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v51 = *(uint16_u *)v51 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v52 = (void *)*(uint64_t __seg_gs *)0x58;
        v53 = *(uint64_u *)v52 + 4976;
        v54 = (uint32_t)*(uint16_u *)v53 - 1;
        v55 = *(uint8_t *)(*(uint64_u *)(((char *)(v52)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v53 = v54;
        if (v55 != 0) {
            v56 = v54;
        } else {
            sub_1455db994();
            v56 = *(uint16_u *)v53;
        }
    } else {
        v57 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v58 = (uint32_t)*(uint16_u *)v57 - 1;
        *(uint16_u *)v57 = v58;
        v56 = v58;
    }
    if (__builtin_expect(!!(v56 != 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return a2;
    }
    v59 = *(uint64_u *)&g_14a95ded0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v60 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v60->f0x1440_8 = 1;
        v61 = sub_1400063f0();
        v60->f0x1438_64 = v61;
    } else {
        v61 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v61 != v59) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return a2;
}

void sub_14268ca10(struct s_14268ca10_0 *a1)
{
    struct s_14268ca10_32 *v1;
    struct s_14268ca10_33 *v2, *v23;
    struct s_14268ca10_34 *v3;
    struct s_14268ca10_35 *v4;
    struct s_14268ca10_37 *v5;
    bool v6;
    uint8_t v7, v15;
    struct s_140328540_0 *v8;
    void *v9, *v10;
    int32_t v11, v14;
    uint64_t v12, v19, v20, v21, v22;
    int64_t v13;
    struct s_14268cc40_0 *v16;
    struct s_14268cc40_1 *v17;
    struct s_14268ca10_38 *v18;
    uint8_t local_69[1];
    uint128_t local_68;
    uint8_t local_50[32];

    a1->f0x51b_8 = a1->f0x51b_8 | 1;
    v1 = (struct s_14268ca10_32 *)a1->f0x4a0_64;
    if (v1 == NULL) {
        return;
    }
    sub_14532d530();
    v2 = (struct s_14268ca10_33 *)a1->f0x100_64;
    v3 = (struct s_14268ca10_34 *)v2->f0x1a8_64;
    if (__builtin_expect(!!(v3->f0xd8_16 != 0xffff), 1)) {
        v4 = (struct s_14268ca10_35 *)v3->f0x18_64;
        if (v4 != NULL && a1->f0x110_64 == 0) {
            v5 = (struct s_14268ca10_37 *)v2->f0x1a0_64;
            v6 = *(uint16_u *)(v4->f0x18_64 + 108) != 0;
            if (v5 == NULL) {
                v7 = v6;
                sub_1403283c0(v2, v1);
                v2 = (struct s_14268ca10_33 *)a1->f0x100_64;
                v5 = (struct s_14268ca10_37 *)v2->f0x1a0_64;
                goto L_b10;
            }
            if (v6) {
                v7 = 1;
                goto L_b10;
            }
            goto L_b13;
        }
    }
    if (v2->f0x1a0_64 == 0) {
        v7 = 0;
        sub_1403283c0(v2, v1);
        v2 = (struct s_14268ca10_33 *)a1->f0x100_64;
        v5 = (struct s_14268ca10_37 *)v2->f0x1a0_64;
    L_b10:
        if (v7 != 0 && v5 != NULL) {
            v8 = (struct s_140328540_0 *)sub_144f97130(480);
            sub_140328550(v8);
            a1->f0x110_64 = (uint64_t)v8;
            v9 = ((char *)((void *)v2)) + 80;
            v10 = ((char *)((void *)v5)) + 24;
            sub_140328540(v8, v5->f0x14_32, v10, v9);
        }
    }
L_b13:
    sub_14532d4c0();
    v11 = a1->f0x1c4_32;
    if (v11 >= 1) {
        v12 = 5;
        v13 = 0;
        v14 = v11;
        do {
            v15 = *(uint8_t *)(a1->f0x1c8_64 + v12);
            if (v15 != 0) {
                sub_144ec9110(a1, (uint32_t)v13, v15);
                v14 = a1->f0x1c4_32;
            }
            v13 = v13 + 1;
            v12 = v12 + 6;
        } while (v13 < v14);
    }
    v16 = (struct s_14268cc40_0 *)a1->f0x128_64;
    if (v16 != NULL) {
        v17 = (struct s_14268cc40_1 *)v1->f0x118_64;
        if (v17 == NULL) {
            sub_1417ffff0(a1);
        } else {
            sub_14268cc40(v16, v17);
        }
    }
    sub_140007c20(a1, 0);
    v18 = ((struct s_140167d60_34 *)(*(ptr_u *)&g_149fe6500));
    v19 = v1->f0x100_64;
    v20 = a1->f0x100_64;
    v21 = v18->f0x1f0_64;
    *(ptr_u *)local_50 = local_69;
    *(ptr_u *)&local_50[8] = (void *)sub_140004380;
    *(ptr_u *)&local_50[16] = (void *)sub_140004380;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    a1->f0x510_32 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v21))(((char *)((void *)v18)) + 472, v20, v19, 0, local_50);
    sub_14532beb0(a1, v1);
    sub_144e34670(((struct s_140007c20_0 *)(*(uint64_u *)(a1->f0x100_64 + 368))));
    sub_14002eb40(((struct s_14002cd70_0 *)(a1->f0x100_64)), 1, 0);
    v22 = a1->f0x100_64 + 443;
    *(uint8_t *)v22 = *(uint8_t *)v22 | 0x80;
    v23 = (struct s_14268ca10_33 *)a1->f0x100_64;
    VCALL(v23, 16)(v23);
    local_68 = 0;
    sub_141297be0(((struct s_14002cd70_0 *)(a1->f0x100_64)), ((uint64_t)(&local_68)));
    return;
}

void sub_14268cc40(struct s_14268cc40_0 *a1, struct s_14268cc40_1 *a2)
{
    struct s_14268cc40_32 *v1;
    void *v2, *v20, *v21, *v22, *v23, *v29, *v31, *v33, *v41, *v44, *v61;
    uint64_t v3, v4, v6, v26, v27, v28, v42, v63, v64;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v24, v30, v32, v34, v35,
        v36, v37, v38, v39, v40, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v65, v66, v67;
    int64_t v25, v62;

    a1->f0x24_16 = 0;
    v1 = (struct s_14268cc40_32 *)a1->f0x10_64;
    a1->f0x2e_16 = 0;
    v2 = (void *)a1->f0x78_64;
    v3 = v1->f0x30_64 + (uint64_t)a1->f0x2c_16 * 22 + 12;
    v4 = v1->f0x20_64 + ((uint32_t)((uint64_t)*(uint16_u *)v3 * 3) << 4);
    v5 = *(uint128_t *)(v4 + 16);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(v4 + 32);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v5;
    v6 = a2->f0x110_64 + ((uint32_t)*(uint16_u *)v3 << 7);
    v7 = *(uint128_t *)(v6 + 48);
    v8 = *(uint128_t *)(v6 + 32);
    v9 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = v_shuffle32x4(v9, v7, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v13 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_fneg32x4(v12);
    v15 = v_fmuladd32x4(v14, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
    v16 = v_fadd32x4(v15, v15);
    v17 = *(uint32_u *)(v6 + 60);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_fadd32x4(v_fmuladd32x4(v18, v16, v8), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v11)));
    v20 = ((char *)(v2)) + 32;
    *(uint128_t *)v20 = v_shuffle32x4(0, *(uint128_u *)v20, 0, 1, 2, 7);
    *(uint64_u *)(((char *)(v2)) + 48) = 0;
    *(uint64_u *)(((char *)(v2)) + 56) = 0x3f80000000000000;
    v21 = ((char *)(v2)) + 96;
    *(uint128_t *)v21 = v_shuffle32x4(0, *(uint128_u *)v21, 0, 1, 2, 7);
    *(uint64_u *)(((char *)(v2)) + 112) = 0;
    *(uint64_u *)(((char *)(v2)) + 120) = 0x3f80000000000000;
    v22 = (void *)a1->f0x78_64;
    *(uint128_t *)v22 = v_shuffle32x4(0, *(uint128_u *)v22, 0, 1, 2, 7);
    *(uint64_u *)(((char *)(v22)) + 16) = 0;
    *(uint64_u *)(((char *)(v22)) + 24) = 0x3f80000000000000;
    v23 = ((char *)(v22)) + 64;
    *(uint128_t *)v23 = v_shuffle32x4(0, *(uint128_u *)v23, 0, 1, 2, 7);
    *(uint64_u *)(((char *)(v22)) + 80) = 0;
    *(uint64_u *)(((char *)(v22)) + 88) = 0x3f80000000000000;
    if (__builtin_expect(!!((int32_t)a1->f0x74_32 >= 2), 0)) {
        v24 = (uint32_t)v9;
        v25 = 1;
        v26 = 128;
        v27 = 50;
        do {
            v25 = v25 + 1;
            v28 = a1->f0x78_64 + v26;
            v29 = (void *)(v28 + 32);
            v30 = *(uint128_t *)v29;
            v31 = (void *)(v28 + 48);
            v32 = *(uint128_t *)v31;
            v33 = *(ptr_u *)(a1->f0x18_64 + 32);
            v34 = v_fmuladd32x4(v13, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v11));
            v35 = v_fadd32x4(v34, v34);
            v36 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
            v37 = v_fmuladd32x4(v13, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmuladd32x4(v11, v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_fmuladd32x4(v18, v35, v_fsub32x4(v30, v19))));
            v38 = v_shuffle32x4(v36, v32, 0, 5, 2, 7);
            v39 = v_shuffle32x4(v36, v32, 4, 1, 2, 7);
            *(uint128_t *)v29 = v_shuffle32x4(v37, v30, 0, 1, 2, 7);
            v40 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_shuffle64x2(v32, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 3, 2, 5, 4), v_fmul32x4(v32, v18))));
            *(uint128_t *)v31 = v40;
            v41 = (void *)(v28 + 96);
            *(uint128_t *)v41 = v_shuffle32x4(v37, *(uint128_u *)v41, 0, 1, 2, 7);
            *(uint128_t *)(v28 + 112) = v40;
            v42 = a1->f0x78_64 + ((uint32_t)*(uint16_u *)(((char *)(v33)) + v27) << 7);
            v43 = v_fsub32x4(v37, *(uint128_u *)(v42 + 32));
            v44 = (void *)(v42 + 48);
            v45 = *(uint128_t *)v44;
            v46 = v_shuffle32x4(v45 ^ u128(0x8000000080000000, 0x8000000080000000), v45, 0, 1, 2, 7);
            v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
            v48 = v_fneg32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7));
            v49 = v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v47, v_shuffle32x4(v43, v43, 2, 0, 5, 7)));
            v50 = v_fadd32x4(v49, v49);
            v51 = *(uint32_u *)(v42 + 52);
            v52 = *(uint32_u *)(v42 + 60);
            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            v54 = *(uint32_u *)(v42 + 56);
            v55 = v_fadd32x4(v_fmuladd32x4(v53, v50, v43), v_fmuladd32x4(v48, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v47)));
            v56 = *(uint32_u *)v44;
            v57 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
            v58 = v_shuffle32x4(v57, v40, 0, 5, 2, 7);
            v59 = v_shuffle32x4(v57, v40, 4, 1, 2, 7);
            *(uint128_t *)v28 = v_shuffle32x4(v55, *(uint128_u *)v28, 0, 1, 2, 7);
            v60 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0)), v_shuffle32x4(v59, v59, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle64x2(v40, v57, 1, 2), v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v58, v58, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v53, v40))))));
            *(uint128_t *)(v28 + 16) = v60;
            v61 = (void *)(v28 + 64);
            *(uint128_t *)v61 = v_shuffle32x4(v55, *(uint128_u *)v61, 0, 1, 2, 7);
            *(uint128_t *)(v28 + 80) = v60;
            v26 = v26 + 128;
            v27 = v27 + 48;
        } while (v25 < (int32_t)a1->f0x74_32);
    }
    if (a1->f0x2a_16 > a1->f0x28_16) {
        v62 = 0;
        v63 = 0;
        do {
            v62 = v62 + 1;
            v64 = a1->f0x68_64 + v63;
            v65 = *(uint128_t *)v64;
            v66 = v_fmuladd32x4(v13, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v11));
            v67 = v_fadd32x4(v66, v66);
            *(uint128_t *)v64 = v_fmuladd32x4(v13, v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_fmuladd32x4(v11, v_shuffle32x4(v67, v67, 2, 0, 5, 7), v_fmuladd32x4(v18, v67, v_fsub32x4(v65, v19))));
            v63 = v63 + 16;
        } while (v62 < (int64_t)(a1->f0x2a_16 - (uint64_t)a1->f0x28_16));
    }
    return;
}

void *class_146209258::sub_14268d040(struct s_14268d040_1 *a2)
{
    struct class_146209258 *self = this;
    int32_t v1, v2, v5, v11, v18, v21, v23, v25;
    bool v3, v22, v27, v31;
    void *v4, *v10;
    uint64_t v6, v9, v13, v16, v20;
    struct s_14268d040_33 *v7, *v8, *v14;
    struct s_14095f550_0 *v12;
    float v15;
    struct s_14268d040_34 *v17;
    uint128_t v19;
    int64_t v24, v26, v28, v29, v30;
    uint8_t local_78[16];
    uint128_t local_68;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&g_14a95dee0 + 0x20c34) != 0), 0)) {
        return NULL;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)self->f0xe0_64))(((char *)((void *)self)) + 200)   == 0 || a2->f0x10b4_8 != 0), 0)) {
        return NULL;
    }
    *(ptr_u *)&local_78[8] = a2;
    v1 = self->f0x168_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x168_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)self->f0x48_64;
            v5 = self->f0x44_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 3;
                v7 = ((struct s_140007c20_0 *)(*(ptr_u *)v4));
                v8 = NULL;
                v9 = 8;
                for (;;) {
                    if (__builtin_expect(!!((uint8_t)sub_14268d2c0(self->f0x8_32, v7) != 0), 0)) {
                        v8 = (uint8_t)((struct class_146208c60 *)(*(uint64_u *)&g_149fe6500))->sub_1456aa0e0(((struct s_14002cd70_0 *)(v7->f0x100_64))) == 0 ? v7 : v8;
                    }
                    v7 = ((struct s_140007c20_0 *)(*(ptr_u *)(((char *)(v4)) + v9)));
                    if (v7 == NULL) break;
                    if (v6 == v9) break;
                    v9 = v9 + 8;
                }
                if (v8 != NULL) goto L_b36;
                v4 = (void *)self->f0x48_64;
            }
            v10 = (void *)(*(uint64_u *)&g_149fe6500 + 336);
            v11 = self->f0x44_32;
            if (__builtin_expect(!!(v11 == 0), 0)) {
                v12 = NULL;
                sub_14268d440(((struct s_1400f70b0_0 *)(((char *)((void *)self)) + 360)), 1);
                return (void *)v12;
            }
            v13 = (uint64_t)v11 << 3;
            v14 = ((struct s_140007c20_0 *)(*(ptr_u *)v4));
            v15 = 3.4028235e38f;
            v8 = NULL;
            v16 = 8;
            for (;;) {
                if ((uint8_t)sub_14268d2c0(self->f0x8_32, v14) != 0) {
                    v17 = (struct s_14268d040_34 *)v14->f0x100_64;
                    v18 = *(uint32_u *)(*(uint64_u *)(v17->f0x8_64 + 32) + 20);
                    local_68 = *(uint128_t *)(((char *)((void *)v17)) + 128);
                    v19 = sub_14268d320(v18, &local_68, v10);
                    v8 = v15 > as_f32((uint32_t)v19) ? v14 : v8;
                    v15 = f32_min_x86(as_f32((uint32_t)v19), v15);
                }
                v14 = ((struct s_140007c20_0 *)(*(ptr_u *)(((char *)(v4)) + v16)));
                if (v14 == NULL) break;
                if (v13 != v16) {
                    v16 = v16 + 8;
                } else {
                    break;
                }
            }
            if (v8 == NULL) {
                v12 = NULL;
                sub_14268d440(((struct s_1400f70b0_0 *)(((char *)((void *)self)) + 360)), 1);
                return (void *)v12;
            }
        L_b36:
            self->sub_140337db0(v8, 0);
            v12 = (struct s_14095f550_0 *)self->sub_14095f500(((struct s_14095f550_1 *)(*(uint64_u *)&local_78[8])), 0);
            sub_14268d440(((struct s_1400f70b0_0 *)(((char *)((void *)self)) + 360)), 1);
            return (void *)v12;
        }
        v20 = v1;
        v21 = atomic_cas32((uint64_t)&self->f0x168_32, v1, v1 + 0x10000);
        v22 = v1 == v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)self->f0x178_64 >> 7) & 0xffffff;
        if (v23 != 0) {
            v24 = self->f0x178_64;
            v25 = v23;
            for (;;) {
                if (__builtin_expect(!!(v24 < 4294967296), 0)) {
                    pause();
                    v24 = self->f0x178_64;
                } else {
                    v26 = atomic_cas64((uint64_t)&self->f0x178_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v27 = v24 == v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b20;
                    v24 = v28;
                }
                if (v25 == 1) break;
                v25 = v25 - 1;
            }
        }
        v29 = self->f0x178_64;
        do {
            *(uint64_u *)local_78 = v29;
            for (; v29 <= 4294967295; v29 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 376, 1, local_78) != 0) goto L_b20;
            }
            v30 = atomic_cas64((uint64_t)&self->f0x178_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (*(uint64_u *)local_78 != (uint64_t)v29);
    L_b20:
        v1 = v20;
    }
}

int8_t sub_14268d2c0(uint32_t a1, struct s_14268d2c0_1 *a2)
{
    struct s_14268d2c0_32 *v1;
    bool v2, v3;
    uint64_t v4;
    uint8_t v5;

    v1 = (struct s_14268d2c0_32 *)a2->f0x100_64;
    v2 = a2->f0x4fc_32 < a1 - 1;
    v3 = (a2->f0x51a_8 & 0x40) == 0;
    v4 = VCALL(v1, 169)(v1);
    v5 = (((uint8_t)sub_14268e3b0(((struct s_14002cd70_0 *)(a2->f0x100_64))) | (uint8_t)v4) ^ 1) & (v3 & v2);
    return v5;
}

float sub_14268d320(float a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    float v13, v14, v15;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)(a3)) + 16);
    v3 = *(uint128_t *)(((char *)(a3)) + 32);
    v4 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = *(uint128_t *)a3;
    v7 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v1), *(uint128_u *)(((char *)(a3)) + 48));
    v8 = v_shuffle32x4(v6, v3, 0, 4, 1, 5);
    v9 = (uint32_t)v7;
    v10 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v6, v3, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v8, v4, 2, 6, 3, 7), v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v8, v4, 0, 4, 1, 5))));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13));
    return f32_max_x86((1.0f - f32_min_x86(1.0f, v15 * 0.0033333334f)) * (as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)) * -0.25f / v15 + 0.75f), 0.0f) / a1;
}

void sub_14268d440(struct s_14268d440_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v15;
    bool v3, v7, v13, v16, v18, v21;
    int64_t v10, v12, v19, v20;
    uint64_t v11, v14, v17;
    uint64_t local_38;

    if ((a2 & 1) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    for (;;) {
        v2 = atomic_cas32((uint64_t)a1, v1, v1 & 0xfeffffff);
        v3 = v1 == v2;
        v4 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        if (v1 != v2) {
            v1 = v4;
        } else {
            break;
        }
    }
    if ((v4 & 0xff0000) == 0) {
        if ((v4 & 0xff00) == 0) {
            return;
        }
        v5 = a1->f0x0_32;
        for (;;) {
            v6 = atomic_cas32((uint64_t)a1, v5, v5 & 0xffff00ff);
            v7 = v5 == v6;
            v8 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            if (v5 != v6) {
                v5 = v8;
            } else {
                break;
            }
        }
        v9 = (v8 >> 8) & 0xff;
        if (v9 == 0) {
            return;
        }
        v10 = a1->f0x8_64;
        v11 = (uint64_t)v9 << 32;
        local_38 = v10;
        for (;;) {
            if (v10 < 0) {
                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 8, v9, &local_38) != 0) break;
                v10 = local_38;
            } else {
                v12 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v10, v10 + v11);
                v13 = v10 == v12;
                v10 = v13 ? v10 : v12;
                if (local_38 == (uint64_t)v10) break;
                local_38 = v10;
            }
        }
    } else {
        v14 = v4 & 0xfeffffff;
        do {
            if (((uint32_t)v14 & 0xff0000) == 0) {
                return;
            }
            v15 = atomic_cas32((uint64_t)a1, (uint32_t)v14, (uint32_t)(v14 - 0x10000));
            v16 = (uint32_t)v14 == v15;
            v17 = v16 ? (uint64_t)(uint32_t)v14 : (uint64_t)v15;
            v18 = (uint32_t)v14 != v15;
            if (v18) {
                v14 = v17;
            } else {
                v19 = a1->f0x10_64;
                for (;;) {
                    local_38 = v19;
                    for (;;) {
                        if (v19 > -1) {
                            v20 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v19, (uint64_t)(v19 + 4294967296));
                            v21 = v19 == v20;
                            v19 = v21 ? v19 : v20;
                            if (local_38 == (uint64_t)v19) goto break_b15;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 16, 1, &local_38) != 0) goto break_b15;
                        v19 = local_38;
                    }
                }
            }
        break_b15:;
        } while (v18);
    }
    return;
}

void sub_14268d570(struct s_14268d570_0 *a1)
{
    struct s_14268d570_32 *rdi;
    struct s_14268d570_34 *v1;
    struct s_14268d570_35 *v2;
    uint8_t v3, v10, v11, v14, v21, v22, v45, v74;
    struct s_14268d570_37 *v4, *v5, *v25, *v37, *v39, *v40, *v42, *v68, *v69;
    struct s_14268d570_38 *v6;
    struct s_14268d570_40 *v7, *v66;
    uint16_t v8, v18, v64, v82, v96;
    struct s_14268d570_41 *v9;
    struct s_14268d570_42 *v12;
    struct s_14268d570_44 *v13;
    bool v15, v50, v53, v58, v62;
    uint64_t v16, v19, v30, v35, v38, v51, v65, v67, v71, v72, v76, v77, v78, v79, v80, v81, v85, v86,
        v87, v88, v89, v92, v93, v94, v95, v98, v99, v101, v102, v103, v104;
    struct s_14268d570_32 *v17, *v90;
    struct s_14268d570_47 *v20;
    struct s_14268d570_48 *v23;
    struct s_14268d570_49 *v24;
    uint32_t v26, v48, v49, v52, v54, v56;
    uint128_t v27, v28, v29, v31, v32, v33, v34, v36;
    float v41;
    void *v43, *v83, *v84, *v97, *v100;
    struct s_14268d570_51 *v44, *v63;
    struct s_140c95450_0 *v46;
    struct s_14268d570_50 *v47;
    uint64_t v55, v57, v59, v60, v61;
    struct s_14268d570_52 *v70;
    struct s_140993d40_0 *v73;
    int8_t v75;
    struct s_145eb89e0_1 *v91;
    uint8_t local_110[9];
    uint8_t local_100[40];
    uint8_t local_d8[64];
    uint8_t local_98[64];
    uint128_t local_58;

    if (a1->f0x100_64 != 0) {
        if (a1->f0x468_64 == 0) {
            sub_141959660(a1);
            if (a1->f0x510_32 != -1) {
                v1 = ((struct s_14006fd70_32 *)(*(ptr_u *)&g_149fe6500));
                ((fn_t)v1->f0x230_64)(((char *)((void *)v1)) + 536, a1->f0x100_64);
            }
        } else {
            sub_1403e3bb0(a1, 1);
        }
        if (a1->f0x4a0_64 == 0) {
            while (a1->f0x498_64 != 0) {
                rdi = (struct s_14268d570_32 *)a1->f0x488_64;
                v2 = (struct s_14268d570_35 *)rdi->f0x100_64;
                v2->f0x48_64 = 0;
                v2->f0x154_8 = v2->f0x154_8 & 0xfe;
                v3 = rdi->f0x518_8;
                if ((v3 & 1) == 0) {
                    rdi->f0x518_8 = v3 | 1;
                    sub_145022920(rdi, 1);
                    *(uint32_u *)&g_149251cf4 = 1;
                }
                sub_140007c20(rdi, 1);
                ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_140337970(rdi);
            }
        } else {
            sub_140007c20(a1, 0);
        }
        v4 = (struct s_14268d570_37 *)a1->f0x100_64;
        VCALL(v4, 180)(v4);
        v5 = (struct s_14268d570_37 *)a1->f0x100_64;
        v6 = (struct s_14268d570_38 *)v5->f0x1a8_64;
        if (__builtin_expect(!!(v5->f0x10_32 != 0), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v7 = ((struct s_14268d570_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                *(uint64_u *)local_110 = 0;
                v8 = v7->f0x13a4_16;
                *(uint8_t *)&local_110[8] = v8 == 0;
                if (v8 != 0) goto L_b16;
                *(ptr_u *)local_110 = (void *)&g_14aad4568;
                sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                goto L_b16;
            }
        }
        *(uint64_u *)local_110 = 0;
        *(uint8_t *)&local_110[8] = 0;
    L_b16:
        v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v10 = v9->f0x8_8;
        v11 = v10;
        if (*(uint32_u *)(a1->f0x100_64 + 16) != 0) {
            if (v10 == 0) {
                sub_1455db994();
                v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v11 = v12->f0x8_8;
            }
            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) {
                if (v11 == 0) {
                    sub_1455db994();
                    v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v11 = v13->f0x8_8;
                }
                v14 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0;
                goto L_b28;
            }
        }
        v14 = 0;
    L_b28:
        if (v11 == 0) {
            sub_1455db994();
        }
        v15 = v14 == 0;
        if (v15) {
            v16 = 0;
            v17 = NULL;
        } else {
            v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v18 = *(uint16_u *)v16;
            *(uint16_u *)v16 = (uint32_t)v18 + 1;
            if (v18 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
                v17 = (struct s_14268d570_32 *)&g_14aad4568;
            } else {
                v17 = (struct s_14268d570_32 *)&g_14aad4568;
            }
        }
        if (*(uint32_u *)(a1->f0x100_64 + 16) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994) == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint8_t *)&local_100[8] = 1;
                *(ptr_u *)local_100 = (void *)&g_14a95de00;
                sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
                v19 = (uint64_t)&g_14a95de00;
                goto L_b43;
            }
        }
        *(uint64_u *)local_100 = 0;
        *(uint8_t *)&local_100[8] = 0;
        v19 = 0;
    L_b43:
        v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v21 = v20->f0x8_8;
        v22 = v21;
        if (__builtin_expect(!!(*(uint32_u *)(a1->f0x100_64 + 16) != 0), 1)) {
            if (v21 == 0) {
                sub_1455db994();
                v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v22 = v23->f0x8_8;
            }
            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994) == 0) {
                if (v22 != 0) goto L_b50;
                sub_1455db994();
                v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v22 = v24->f0x8_8;
            }
        }
        if (v22 == 0) {
            sub_1455db994();
        }
    L_b50:
        v25 = (struct s_14268d570_37 *)a1->f0x100_64;
        v26 = v25->f0x10_32;
        if ((v25->f0x1b9_8 & 0x30) == 0) {
            if (v26 == 0) {
                sub_14063a740(((struct s_14063a740_0 *)(v25)), local_d8);
                v27 = *(uint128_t *)&local_d8[48];
                *(uint128_t *)local_98 = *(uint128_t *)local_d8;
                v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v29 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28), v27));
                v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
                *(uint128_t *)&local_98[48] = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), ((uint128_t)v30 << 64) | v30, 0, 1, 2, 4);
                v31 = v_shuffle32x4(0, *(uint128_u *)&local_d8[32], 4, 5, 6, 3);
                *(uint128_t *)&local_98[16] = v_shuffle32x4(0, *(uint128_u *)&local_d8[16], 4, 5, 6, 3);
                *(uint128_t *)&local_98[32] = v31;
                sub_14506e3e0(v25, local_98);
                rdi = v17;
            } else {
                if ((v25->f0x1c_8 & 8) == 0) {
                    if (v25->f0x156_8 == 1) {
                        *(uint8_t *)local_98 = 0;
                        sub_1414b2d80(v25, local_98, 0);
                        v25 = (struct s_14268d570_37 *)a1->f0x100_64;
                    }
                    if ((v25->f0x1d_8 & 2) == 0 && ((v25->f0x1a_8 & 0x20) == 0 || (v25->f0x1c_8 & 8) != 0)) {
                        sub_14063a740(((struct s_14063a740_0 *)(v25)), local_d8);
                        v32 = *(uint128_t *)&local_d8[48];
                        *(uint128_t *)local_98 = *(uint128_t *)local_d8;
                        v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v34 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33), v32));
                        v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
                        *(uint128_t *)&local_98[48] = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), ((uint128_t)v35 << 64) | v35, 0, 1, 2, 4);
                        v36 = v_shuffle32x4(0, *(uint128_u *)&local_d8[32], 4, 5, 6, 3);
                        *(uint128_t *)&local_98[16] = v_shuffle32x4(0, *(uint128_u *)&local_d8[16], 4, 5, 6, 3);
                        *(uint128_t *)&local_98[32] = v36;
                        sub_140375780(v25, ((struct s_140066da0_32 *)(local_98)));
                        v37 = (struct s_14268d570_37 *)a1->f0x100_64;
                        VCALL(v37, 89)(v37);
                        v25 = (struct s_14268d570_37 *)a1->f0x100_64;
                        rdi = v17;
                    }
                }
                v38 = sub_142687280(((struct s_14002ca80_1 *)(v25->f0x1a8_64)));
                v39 = (struct s_14268d570_37 *)a1->f0x100_64;
                if ((uint8_t)v38 == 0 || ((v39->f0x1a_8 & 0x20) != 0 && (v39->f0x1c_8 & 8) == 0)) {
                    if ((uint8_t)sub_142687280(((struct s_14002ca80_1 *)(v39->f0x1a8_64))) == 0) {
                        v40 = (struct s_14268d570_37 *)a1->f0x100_64;
                        if ((v40->f0x1a_8 & 0x20) != 0 && (v40->f0x1c_8 & 8) == 0) {
                            *(uint8_t *)local_98 = 0;
                            *(uint64_u *)&local_98[4] = 0x100000000;
                            sub_1454357e0(v40, 0, ((struct s_1454357e0_2 *)(local_98)));
                        }
                    }
                } else {
                    sub_14102e070(v39, *(uint32_u *)(v39->f0x1a8_64 + 188), 1, 0);
                }
            }
            v41 = v6->f0xbc_f32;
            v42 = (struct s_14268d570_37 *)a1->f0x100_64;
            if (v41 != 0.0f) {
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2852) != 1) {
                    v43 = (void *)v6->f0x40_64;
                    if (v43 != NULL) {
                        v44 = ((struct s_140007340_32 *)(*(ptr_u *)v43));
                        if (v44 != NULL) {
                            v45 = v44->f0x18_8;
                            goto L_b100;
                        }
                    }
                    v45 = 0;
                } else {
                    *(uint64_u *)&local_100[16] = v16;
                    *(ptr_u *)&local_100[24] = v17;
                    v46 = (struct s_140c95450_0 *)sub_141e396a0();
                    *(ptr_u *)&local_100[32] = v6;
                    sub_140c95450(v46, ((struct s_140c95450_1 *)(local_98)), ((uint64_t)(v6)));
                    v47 = ((struct s_14002cd70_36 *)(*(ptr_u *)&local_98[8]));
                    v48 = v47->f0x0_32;
                    for (;;) {
                        if (__builtin_expect(!!((v48 & 0x1ff0000) == 0), 1)) {
                            v49 = atomic_cas32((uint64_t)v47, v48, v48 + 1);
                            v50 = v48 == v49;
                            if (v48 == v49) break;
                            v48 = v50 ? (uint64_t)v48 : (uint64_t)v49;
                        } else {
                            v51 = v48;
                            v52 = atomic_cas32((uint64_t)v47, v48, v48 + 256);
                            v53 = v48 == v52;
                            if (v48 != v52) {
                                v48 = v53 ? v51 : (uint64_t)v52;
                                continue;
                            }
                            v54 = ((uint32_t)v47->f0x8_64 >> 7) & 0xffffff;
                            if (v54 != 0) {
                                v55 = v47->f0x8_64;
                                v56 = v54;
                                for (;;) {
                                    if (__builtin_expect(!!(v55 < 4294967296), 0)) {
                                        pause();
                                        v55 = v47->f0x8_64;
                                    } else {
                                        v57 = atomic_cas64((uint64_t)&v47->f0x8_64, (uint64_t)v55, (uint64_t)(v55 + -4294967296));
                                        v58 = v55 == v57;
                                        v59 = v58 ? v55 : v57;
                                        if (v55 == v59) goto L_b91;
                                        v55 = v59;
                                    }
                                    if (v56 == 1) break;
                                    v56 = v56 - 1;
                                }
                            }
                            v60 = v47->f0x8_64;
                            do {
                                *(uint64_u *)local_d8 = v60;
                                for (; v60 <= 4294967295; v60 = *(uint64_u *)local_d8) {
                                    if ((uint8_t)sub_140006180(((char *)((void *)v47)) + 8, 1, local_d8) != 0) goto L_b91;
                                }
                                v61 = atomic_cas64((uint64_t)&v47->f0x8_64, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                                v62 = v60 == v61;
                                v60 = v62 ? v60 : v61;
                            } while (*(uint64_u *)local_d8 != (uint64_t)v60);
                        L_b91:
                            v48 = v51;
                        }
                    }
                    v6 = ((struct s_14002ca80_1 *)(*(ptr_u *)&local_100[32]));
                    v17 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_100[24]));
                    v16 = *(uint64_u *)&local_100[16];
                    v63 = ((struct s_140007340_32 *)(*(ptr_u *)v6->f0x40_64));
                    if (v63 == NULL) {
                        v45 = 0;
                    } else {
                        v45 = v63->f0x18_8;
                    }
                    sub_140323580(v47);
                    sub_141f96920(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_14000d780_32 *)(local_98)));
                    v19 = *(uint64_u *)local_100;
                }
            } else {
                v45 = 1;
            }
        L_b100:
            v42->f0x1b8_8 = (v42->f0x1b8_8 & 0xfe) | v45;
        } else if (v26 != 0) {
            sub_1454352a0(v25);
        }
        if (v19 != 0) {
            sub_14098cf70(local_100);
        }
        if (!v15) {
            v64 = *(uint16_u *)v16;
            *(uint16_u *)v16 = v64 - 1;
            if (v64 == 1) {
                v65 = v17->f0x18_64;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v66 = ((struct s_14268d570_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v66->f0x1440_8 = 1;
                    v67 = sub_1400063f0();
                    v66->f0x1438_64 = v67;
                } else {
                    v67 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v67 != v65) {
                    sub_1402c59f0(v17);
                }
            }
        }
        if (*(uint64_u *)local_110 != 0) {
            sub_14098cf70(local_110);
        }
        sub_1451f3770(((struct s_14002cd70_0 *)(a1->f0x100_64)), ((struct class_146622850 *)(v6->f0x10_64)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
        v68 = (struct s_14268d570_37 *)a1->f0x100_64;
        v68->f0x170_64 = 0;
        if (v68->f0x10_32 != 0) {
            if (v68->f0x156_8 == 1) {
                local_58 = 0;
                sub_141297be0(v68, ((uint64_t)(&local_58)));
                v68 = (struct s_14268d570_37 *)a1->f0x100_64;
            }
            sub_144ee3c00(v68);
            v68 = (struct s_14268d570_37 *)a1->f0x100_64;
        }
        VCALL(v68, 181)(v68);
        sub_14098d490(a1);
        sub_14532d530();
        v69 = (struct s_14268d570_37 *)a1->f0x100_64;
        v70 = (struct s_14268d570_52 *)v69->f0x30_64;
        if (v70 != NULL) {
            v71 = v70->f0x18_64;
            v70->f0x14_32 = 0;
            if (v71 != 0) {
                sub_144d9c130(v71);
            }
            v70->f0x10_32 = 0;
            v70->f0x18_64 = 0;
            v70->f0x4_32 = 0;
            v72 = v70->f0x8_64;
            if (v72 != 0) {
                sub_144d9c130(v72);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v70, 32);
            v69 = (struct s_14268d570_37 *)a1->f0x100_64;
        }
        v69->f0x30_64 = 0;
        sub_141363250(a1);
        sub_141ce9610(a1);
        sub_1417ffff0(a1);
        sub_141363380(a1);
        v73 = (struct s_140993d40_0 *)a1->f0x110_64;
        if (v73 != NULL) {
            sub_140993d40(v73);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v73, 224);
        }
        a1->f0x110_64 = 0;
        sub_141f97170(a1);
        sub_1450348a0(((struct s_14002eb40_35 *)(a1->f0x108_64)));
        a1->f0x18_64 = 0;
        sub_14542c750(a1, 0);
        sub_1451f3820(((struct class_146622850 *)(a1)), 0);
        sub_14017dc60(((struct s_14002eb40_35 *)(a1->f0x108_64)), a1->f0x51c_8 & 1);
        v74 = a1->f0x51b_8;
        v75 = v74;
        if ((v74 & 0x10) != 0) {
            v76 = a1->f0x170_64;
            if (v76 != 0) {
                sub_144d9c130(v76);
            }
            a1->f0x154_32 = 0;
            v77 = a1->f0x158_64;
            if (v77 != 0) {
                sub_144d9c130(v77);
            }
            a1->f0x158_64 = 0;
            a1->f0x150_32 = 0;
            a1->f0x164_32 = 0;
            v78 = a1->f0x168_64;
            if (v78 == 0) {
            } else {
                sub_144d9c130(v78);
            }
            a1->f0x168_64 = 0;
            a1->f0x160_32 = 0;
            v75 = a1->f0x51b_8;
        } else {
            *(v256_u *)&a1->f0x150_32 = v256(0, 0, 0, 0);
        }
        if ((v75 & 0x20) != 0) {
            a1->f0x1c4_32 = 0;
            v79 = a1->f0x1c8_64;
            if (v79 != 0) {
                sub_144d9c130(v79);
                v75 = a1->f0x51b_8;
            }
            a1->f0x1c8_64 = 0;
            a1->f0x1c0_32 = 0;
        } else {
            *(uint128_t *)&a1->f0x1c0_32 = 0;
        }
        if ((v75 & 0x40) != 0) {
            a1->f0x1d4_32 = 0;
            v80 = a1->f0x1d8_64;
            if (v80 != 0) {
                sub_144d9c130(v80);
                v75 = a1->f0x51b_8;
            }
            a1->f0x1d8_64 = 0;
            a1->f0x1d0_32 = 0;
        } else {
            *(uint128_t *)&a1->f0x1d0_32 = 0;
        }
        if (v75 <= -1) {
            a1->f0x144_32 = 0;
            v81 = a1->f0x148_64;
            if (v81 != 0) {
                sub_144d9c130(v81);
            }
            a1->f0x148_64 = 0;
            a1->f0x140_32 = 0;
        }
        a1->f0x108_64 = 0;
        *(v256_u *)&a1->f0x170_64 = v256(0, 0, 0, 0);
        v82 = a1->f0x1aa_16;
        v83 = (void *)a1->f0x1a0_64;
        if (__builtin_expect(!!(v82 != 0), 0)) {
            v84 = v83;
            v85 = (uint64_t)((uint32_t)v82 << 3) * 3;
            for (;;) {
                VCALL(v84, 0)(v84, 0);
                v84 = ((char *)(v84)) + 24;
                v86 = v85 - 24;
                if (v85 == 24) break;
                v85 = v86;
            }
        }
        if (__builtin_expect(!!(v83 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v83)));
        }
        a1->f0x1a0_64 = 0;
        a1->f0x1a8_32 = 0;
        a1->f0x1e4_32 = 0;
        v87 = a1->f0x1e8_64;
        if (v87 != 0) {
            sub_144d9c130(v87);
        }
        a1->f0x1e8_64 = 0;
        a1->f0x1e0_32 = 0;
        v88 = a1->f0xf0_64;
        if (v88 != 0) {
            sub_144d9c130(v88);
            a1->f0xf0_64 = 0;
        }
        v89 = a1->f0xf8_64;
        if (v89 != 0) {
            sub_144d9c130(v89);
            a1->f0xf8_64 = 0;
        }
        sub_14532d4c0();
    }
    a1->f0x4b0_64 = 8;
    if (a1->f0x498_64 != 0) {
        for (;;) {
            v90 = (struct s_14268d570_32 *)a1->f0x488_64;
            if (v90 != NULL) {
                sub_145eb8930(((struct s_145eb8930_0 *)(((char *)((void *)a1)) + 1160)), v90);
                if (a1->f0x498_64 == 0) break;
            }
        }
    }
    if (a1->f0x460_64 != 0) {
        for (;;) {
            v91 = (struct s_145eb89e0_1 *)a1->f0x450_64;
            if (v91 != NULL) {
                sub_145eb89e0(((struct s_145eb89e0_0 *)(((char *)((void *)a1)) + 1104)), v91);
                if (a1->f0x460_64 == 0) break;
            }
        }
    }
    a1->f0x1f0_64 = 48;
    a1->f0x1e4_32 = 0;
    v92 = a1->f0x1e8_64;
    if (v92 != 0) {
        sub_144d9c130(v92);
    }
    a1->f0x1e0_32 = 0;
    a1->f0x1e8_64 = 0;
    a1->f0x1d4_32 = 0;
    v93 = a1->f0x1d8_64;
    if (v93 != 0) {
        sub_144d9c130(v93);
    }
    a1->f0x1d0_32 = 0;
    a1->f0x1d8_64 = 0;
    a1->f0x1c4_32 = 0;
    v94 = a1->f0x1c8_64;
    if (v94 != 0) {
        sub_144d9c130(v94);
    }
    a1->f0x1c0_32 = 0;
    a1->f0x1c8_64 = 0;
    a1->f0x1b4_32 = 0;
    v95 = a1->f0x1b8_64;
    if (v95 != 0) {
        sub_144d9c130(v95);
    }
    a1->f0x1b0_32 = 0;
    a1->f0x1b8_64 = 0;
    v96 = a1->f0x1aa_16;
    if (v96 != 0) {
        v97 = (void *)a1->f0x1a0_64;
        v98 = (uint64_t)((uint32_t)v96 << 3) * 3;
        v99 = 0;
        do {
            v100 = ((char *)(v97)) + v99;
            VCALL(v100, 0)(v100, 0);
            v99 = v99 + 24;
        } while (v98 != v99);
        if (v97 != NULL) {
            sub_144d9c130(((uint64_t)(v97)));
        }
    }
    a1->f0x164_32 = 0;
    v101 = a1->f0x168_64;
    if (v101 != 0) {
        sub_144d9c130(v101);
    }
    a1->f0x160_32 = 0;
    a1->f0x168_64 = 0;
    a1->f0x154_32 = 0;
    v102 = a1->f0x158_64;
    if (v102 != 0) {
        sub_144d9c130(v102);
    }
    a1->f0x150_32 = 0;
    a1->f0x158_64 = 0;
    a1->f0x144_32 = 0;
    v103 = a1->f0x148_64;
    if (v103 != 0) {
        sub_144d9c130(v103);
    }
    a1->f0x140_32 = 0;
    a1->f0x148_64 = 0;
    a1->f0x134_32 = 0;
    v104 = a1->f0x138_64;
    if (v104 != 0) {
        sub_144d9c130(v104);
    }
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    ((struct class_1466e1f70 *)((struct class_1466e1f70 *)a1))->dtor();
    return;
}

int8_t sub_14268e3b0(struct s_14268e3b0_0 *a1)
{
    uint64_t v1, v12, v24;
    uint8_t v2, v11;
    struct s_14268e3b0_33 *v3;
    void *v4;
    struct s_14268e3b0_36 *v5, *v10;
    struct s_14268e3b0_35 *v6;
    uint32_t v7, v8, v13, v15, v17;
    bool v9, v14, v19, v23;
    uint64_t v16, v18, v20, v21, v22;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = VCALL(a1, 140)(a1);
    v2 = 1;
    if (v1 != 0) {
        return v2;
    }
    v3 = (struct s_14268e3b0_33 *)a1->f0x1a8_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2852) != 1) {
        v4 = (void *)v3->f0x40_64;
        if (v4 != NULL) {
            v5 = ((struct s_140007340_32 *)(*(ptr_u *)v4));
            if (__builtin_expect(!!(v5 != NULL && v5->f0x18_8 != 0), 0)) {
                return v2;
            }
        }
    } else {
        sub_140c95450(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_140c95450_1 *)(local_58)), ((uint64_t)(v3)));
        v6 = ((struct s_14002cd70_36 *)(*(ptr_u *)&local_58[8]));
        v7 = v6->f0x0_32;
        for (;;) {
            if (__builtin_expect(!!((v7 & 0x1ff0000) == 0), 0)) {
                v8 = atomic_cas32((uint64_t)v6, v7, v7 + 1);
                v9 = v7 == v8;
                if (v7 != v8) {
                    v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((struct s_140007340_32 *)(*(ptr_u *)v3->f0x40_64));
                if (v10 == NULL) {
                    sub_140323580(v6);
                    sub_141f96920(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_14000d780_32 *)(local_58)));
                    break;
                }
                v11 = v10->f0x18_8;
                sub_140323580(v6);
                sub_141f96920(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_14000d780_32 *)(local_58)));
                v2 = 1;
                if (v11 == 0) break;
                return v2;
            }
            v12 = v7;
            v13 = atomic_cas32((uint64_t)v6, v7, v7 + 256);
            v14 = v7 == v13;
            if (__builtin_expect(!!(v7 != v13), 1)) {
                v7 = v14 ? v12 : (uint64_t)v13;
                continue;
            }
            v15 = ((uint32_t)v6->f0x8_64 >> 7) & 0xffffff;
            if (v15 != 0) {
                v16 = v6->f0x8_64;
                v17 = v15;
                for (;;) {
                    if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                        pause();
                        v16 = v6->f0x8_64;
                    } else {
                        v18 = atomic_cas64((uint64_t)&v6->f0x8_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                        v19 = v16 == v18;
                        v20 = v19 ? v16 : v18;
                        if (v16 == v20) goto L_b19;
                        v16 = v20;
                    }
                    if (v17 == 1) break;
                    v17 = v17 - 1;
                }
            }
            v21 = v6->f0x8_64;
            do {
                local_60 = v21;
                for (; v21 <= 4294967295; v21 = local_60) {
                    if ((uint8_t)sub_140006180(((char *)((void *)v6)) + 8, 1, &local_60) != 0) goto L_b19;
                }
                v22 = atomic_cas64((uint64_t)&v6->f0x8_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                v23 = v21 == v22;
                v21 = v23 ? v21 : v22;
            } while (local_60 != (uint64_t)v21);
        L_b19:
            v7 = v12;
        }
    }
    v24 = VCALL(a1, 139)(a1, 1);
    return v24 != 0;
}

void *sub_14268e570(struct s_14268e570_0 *a1, void *a2, struct s_14268e570_2 *a3, void *a4)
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
    struct s_14268e570_55 *v1;
    struct s_14268e570_33 *v2, *v71, *v182, *v185, *v207, *v211;
    void *v3, *v27, *v28, *v52, *v136, *v144, *v171, *v174, *v196, *v200, *v212, *v214, *v217, *v226,
        *v227, *v265, *v271, *v287, *v293, *v303, *v304;
    uint64_t v4, v5, v6, v9, v16, v19, v23, v26, v29, v32, v33, v35, v37, v39, v41, v45, v47, v51, v53,
        v54, v57, v59, v60, v68, v134, v135, v141, v143, v152, v154, v162, v163, v167, v168, v169, v172,
        v173, v175, v181, v183, v187, v190, v191, v192, v193, v194, v197, v198, v199, v206, v209, v215,
        v216, v224, v228, v242, v250, v252, v260, v263, v264, v272, v276, v291, v295;
    uint32_t v7, v8, v25, v40, v50, v56, v67, v69, v70, v132, v142, v151, v153, v158, v160, v161, v164,
        v170, v176, v186, v195, v201, v213, v241, v251, v305;
    uint8_t v10, v11, v17, v22, v34, v61;
    float v12, v286;
    uint128_t v13, v43, v46, v58, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v155, v156, v157, v159, v221, v222, v229, v230, v231, v232,
        v233, v234, v235, v236, v237, v239, v240, v243, v244, v245, v253, v254, v255, v261, v262, v266,
        v267, v268, v269, v270, v275, v277, v278, v279, v280, v281, v282, v283, v284, v285, v289, v292,
        v294, v296, v297, v298, v299;
    struct s_14268e570_36 *v14, *v30;
    int16_t v15, v31, v36, v44, v48, v65, v223;
    struct s_14268e570_37 *v18;
    v256_t v20, v21, v62, v63, v64, v72, v137, v138, v139, v140, v145, v146, v147, v148, v149, v218, v219,
        v220, v273, v288, v300, v301;
    struct s_14268e570_38 *v24;
    int64_t v38;
    int16_t v42, v179, v189, v204, v208, v225, v248, v249, v258, v259;
    struct s_14268e570_47 *v49;
    struct s_14268e570_45 *v55;
    struct s_144e3f970_0 *v66;
    uint32_t v127, v130, v131, v178, v203;
    struct s_14268e570_49 *v128;
    struct s_14268e570_51 *v129;
    struct s_145318170_0 *v133;
    struct s_14268e570_56 *v150;
    struct s_14268e570_57 *v165;
    struct s_1405e9ed0_1 *v166;
    struct s_14268e570_62 *v177, *v202;
    struct s_14268e570_63 *v180, *v184, *v205, *v210;
    struct s_14268e570_65 *v188;
    struct s_14268e570_72 *v238;
    struct s_14268e570_74 *v246;
    struct s_14268e570_76 *v247;
    struct s_14268e570_78 *v256;
    struct s_14268e570_80 *v257;
    struct s_1412362a0_0 *v274, *v290;
    struct s_14268e570_81 *v302;
    uint8_t local_2788[128];
    uint8_t local_2708[4153];
    uint8_t local_16c8[4250];
    uint8_t local_628[145];
    uint8_t local_588[210];
    uint8_t local_4a8[12];
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_468[225];
    uint8_t local_378[97];
    uint8_t local_308[60];
    uint8_t local_2c8[44];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[128];
    uint8_t local_1b8[64];
    uint8_t local_174[4];
    uint8_t local_170[8];
    uint8_t local_168[128];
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
    __chkstk();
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
    if (eq1_256(or256(or256(*(v256_u *)(((char *)(a2)) + 64), *(v256_u *)a2), or256(*(v256_u *)(((char *)(a2)) + 96), *(v256_u *)(((char *)(a2)) + 32))), v256(0, 0, 0, 0))) {
        v1 = NULL;
    } else {
        v2 = (struct s_14268e570_33 *)a1->f0x170_64;
        sub_1450bba00(v2);
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_1b8[32] = a1->f0x1a8_64;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (*(uint64_u *)v4 == 0) {
            *(v256_u *)&local_238[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_238[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_238 = v256(0, 0, 0, 0);
        }
        *(uint32_u *)local_1b8 = 0;
        *(uint16_u *)&local_1b8[4] = 0xffff;
        *(ptr_u *)&local_1b8[8] = a2;
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2000;
        *(uint64_u *)&local_168[56] = v5;
        v6 = *(uint64_u *)v5;
        if (v6 == 0) {
            *(ptr_u *)*(uint64_u *)&local_168[56] = local_1b8;
            v6 = (uint64_t)local_1b8;
        }
        v7 = *(uint32_u *)v6;
        *(ptr_u *)&local_168[64] = a2;
        *(ptr_u *)&local_168[112] = a3;
        *(ptr_u *)&local_168[104] = a1;
        *(ptr_u *)&local_168[120] = a2;
        *(uint64_u *)&local_1b8[16] = v4;
        v8 = v7 + 1;
        *(uint32_u *)v6 = v8;
        if (v8 > 3) {
            v9 = (uint64_t)local_2788;
        } else {
            *(ptr_u *)&local_168[32] = v2;
            v10 = a3->f0x39_8;
            if (v10 != 2) {
                v11 = 0;
            } else {
                v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 191))(a1, v8);
            }
            v12 = a3->f0x30_f32;
            v13 = sub_142680520(v11);
            v14 = (struct s_14268e570_36 *)a1->f0x1a8_64;
            v15 = v14->f0x34_16;
            if (v15 < 1) {
                *(uint32_u *)&local_168[80] = 0;
            } else {
                *(uint32_u *)&local_168[80] = 0;
                *(ptr_u *)&local_168[64] = ((char *)((void *)a3)) + 16;
                v16 = 0;
                r12 = 0;
                do {
                    if (a4 == NULL) {
                        v17 = 0;
                    } else {
                        v17 = (*(uint32_u *)(((char *)(a4)) + ((uint64_t)((uint32_t)v16 >> 5) << 2)) >> ((uint32_t)v16 & 0x1f)) & 1;
                    }
                    v18 = ((struct s_14268e570_37 *)(*(ptr_u *)&local_168[112]));
                    if (v18->f0x39_8 == 0) {
                        v19 = 0;
                    } else {
                        v20 = *(v256_t *)&g_146161620;
                        v21 = zext256_64(*(uint64_u *)(v14->f0x20_64 + r12));
                        v22 = movemask64x4(v_eq64x4(and256(v_shuffle64x4(v21, v21, 0, 0, 0, 0), v20), v20));
                        v19 = sub_1426907e0(v18->f0x28_32, v22 & 1, (v22 & 2) >> 1, (v22 & 4) >> 2, v22 >> 3, v12 >= as_f32((uint32_t)v13), v12 >= 20.0f, v11);
                    }
                    a1 = ((struct class_146208640 *)(*(ptr_u *)&local_168[104]));
                    if ((v17 | (uint8_t)v19) != 1) goto continue_b23;
                    v23 = sub_144e3f970(((struct s_140007c20_0 *)(a1->f0x170_64)), (uint16_t)v16);
                    *(uint32_u *)&local_168[80] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v23 == 0) {
                        v24 = ((struct s_14005c400_32 *)(*(ptr_u *)&local_168[112]));
                        v25 = v24->f0x34_32;
                        v26 = v24->f0x28_64;
                        v27 = *(ptr_u *)&local_168[64];
                        local_288 = *(uint128_t *)v24;
                        local_278 = *(uint128_t *)v27;
                        VCALL(a1, 176)(a1, (uint32_t)v16, &local_278, &local_288, v26, v25);
                    }
                continue_b23:
                    v16 = v16 + 1;
                    r12 = r12 + 112;
                } while ((uint64_t)v15 != v16);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v28 = *(ptr_u *)&local_168[120];
            v29 = *(uint64_u *)&local_168[112];
            if (*(uint64_u *)*(uint64_u *)&local_1b8[16] == 0) {
                *(v256_u *)&local_2788[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2788[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2788[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_2788 = v256(0, 0, 0, 0);
            }
            v30 = (struct s_14268e570_36 *)a1->f0x1a8_64;
            v31 = v30->f0x34_16;
            if (v31 < 1) {
                v9 = (uint64_t)local_2788;
            } else {
                *(uint64_u *)&local_168[64] = v29 + 16;
                v32 = 0;
                v33 = 0;
                v9 = (uint64_t)local_2788;
                v34 = 1;
                do {
                    v35 = (uint64_t)((uint32_t)v32 >> 5) << 2;
                    if (!((*(uint32_u *)(((char *)(v28)) + v35) >> ((uint32_t)v32 & 0x1f)) & 1)) {
                        v36 = *(uint16_u *)(v30->f0x20_64 + v33 + 22);
                        if (v36 == -1) goto continue_b54;
                        if (!((*(uint32_u *)(local_2708 + ((uint64_t)((uint32_t)v36 >> 5) << 2) - 128) >> ((uint32_t)(uint16_t)v36 & 0x1f)) & 1)) goto continue_b54;
                    }
                    v37 = (uint64_t)local_2708 + v35 - 128;
                    *(uint32_u *)v37 = *(uint32_u *)v37 | ((uint32_t)1 << ((uint8_t)v32 & 0x1f));
                    v38 = (uint32_t)v32;
                    if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(a1->f0x170_64)), (uint16_t)v32) != 0) goto continue_b54;
                    v39 = v30->f0x20_64 + v33;
                    v40 = *(uint64_u *)v39;
                    if ((v34 & (uint8_t)((v40 >> 12) & 1)) == 1) {
                        v41 = *(uint64_u *)*(uint64_u *)&local_168[56] + 4;
                        v42 = *(uint16_u *)v41;
                        if (v32 != v42) {
                            *(uint16_u *)v41 = v32;
                            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v39 + 50),   &v43);
                            sub_142690870(a1, v38, v43 ^ u128(0x8000000080000000, 0x8000000080000000), 0xffffffff00000000, 0, 0);
                            v44 = *(uint16_u *)(v39 + 22);
                            if (v44 != -1 && *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_168[32] + 384) + ((uint64_t)(uint32_t)v44 << 1)) != 0xffff) {
                                v45 = *(uint64_u *)(*(uint64_u *)&local_168[112] + 40);
                                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_1b8[32] + 32) + (int64_t)v44 * 112 + 50),   &v46);
                                sub_142690870(a1, (int64_t)v44, v46 ^ u128(0x8000000080000000, 0x8000000080000000), v45, 0, 0);
                            }
                            *(uint16_u *)(*(uint64_u *)*(uint64_u *)&local_168[56] + 4) = v42;
                            v47 = sub_144e3f970(((struct s_140007c20_0 *)(a1->f0x170_64)), (uint16_t)v32);
                            if ((uint8_t)v47 != 0) {
                                *(uint32_u *)&local_168[80] = (v47 & 0xffffffffffffff00) | 1;
                                v28 = *(ptr_u *)&local_168[120];
                                v34 = 0;
                                goto continue_b54;
                            }
                            v40 = *(uint64_u *)v39;
                            *(uint32_u *)&local_168[80] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        }
                    }
                    if ((v40 >> 14) & 1) {
                        v48 = *(uint16_u *)(v39 + 22);
                        if (v48 != -1) {
                            if (*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_168[32] + 384) + ((uint64_t)(uint32_t)v48 << 1)) != 0xffff) {
                                if ((*(uint32_u *)(local_2708 + ((uint64_t)((uint32_t)v48 >> 5) << 2) - 128) >> ((uint32_t)(uint16_t)v48 & 0x1f)) & 1) goto L_b42;
                            }
                        }
                        v49 = ((struct s_14005c400_32 *)(*(ptr_u *)&local_168[112]));
                        v50 = v49->f0x34_32;
                        v51 = v49->f0x28_64;
                        v52 = *(ptr_u *)&local_168[64];
                        local_268 = *(uint128_t *)v49;
                        local_258 = *(uint128_t *)v52;
                        v53 = v9 - 48;
                        v54 = VCALL(a1, 176)(a1, v38, &local_258, &local_268, v51, v50);
                        v9 = v53 + 48;
                        *(uint32_u *)&local_168[80] = (v54 & 0xffffffffffffff00) | 1;
                        goto L_b53;
                    }
                L_b42:
                    if (((uint8_t)v40 & 4) != 0) {
                        v55 = ((struct s_14005c400_32 *)(*(ptr_u *)&local_168[112]));
                        v56 = v55->f0x34_32;
                        v57 = v55->f0x28_64;
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v39 + 50),   &v58);
                        v59 = v9 - 48;
                        v60 = sub_142690870(a1, v38, v58 ^ u128(0x8000000080000000, 0x8000000080000000), v57, v56, 0);
                        v9 = v59 + 48;
                        *(uint32_u *)&local_168[80] = (v60 & 0xffffffffffffff00) | 1;
                        v28 = *(ptr_u *)&local_168[120];
                        v34 = 0;
                        goto continue_b54;
                    }
                L_b53:
                    v28 = *(ptr_u *)&local_168[120];
                    v34 = 0;
                continue_b54:
                    v32 = v32 + 1;
                    v33 = v33 + 112;
                } while ((uint64_t)v31 != v32);
            }
            v61 = *(uint8_t *)&local_168[80] & 1;
            *(ptr_u *)&local_168[64] = v28;
            if (__builtin_expect(!!(v61 != 0), 0)) {
                v62 = *(v256_u *)v28;
                v63 = *(v256_u *)(((char *)(v28)) + 32);
                v64 = *(v256_u *)(((char *)(v28)) + 64);
                *(v256_u *)&local_238[96] = *(v256_u *)(((char *)(v28)) + 96);
                *(v256_u *)&local_238[64] = v64;
                *(v256_u *)&local_238[32] = v63;
                *(v256_u *)local_238 = v62;
                v65 = *(uint16_u *)(a1->f0x1a8_64 + 52);
                if (v65 >= 1) {
                    v66 = ((struct s_140007c20_0 *)(*(ptr_u *)(*(uint64_u *)&local_168[104] + 368)));
                    v67 = 0;
                    do {
                        v68 = (uint64_t)local_2708 + ((uint64_t)(v67 >> 5) << 2) + 9424;
                        v69 = *(uint32_u *)v68;
                        if (!((v69 >> (v67 & 0x1f)) & 1)) goto continue_b61;
                        if ((uint8_t)sub_144e3f970(v66, (uint16_t)v67) != 0) {
                            *(uint32_u *)v68 = ~((uint32_t)1 << ((uint8_t)v67 & 0x1f)) & v69;
                        }
                    continue_b61:
                        v70 = v67 + 1;
                        v67 = v70;
                    } while ((uint32_t)v65 != v67);
                }
                if (eq1_256(or256(or256(*(v256_u *)&local_238[64], *(v256_u *)local_238), or256(*(v256_u *)&local_238[96], *(v256_u *)&local_238[32])), v256(0, 0, 0, 0))) {
                    v1 = NULL;
                    goto L_b218;
                }
                a1 = ((struct class_146208640 *)(*(ptr_u *)&local_168[104]));
                *(ptr_u *)&local_168[64] = local_238;
            }
            v2 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_168[32]));
            a3 = ((struct s_140f45c90_1 *)(*(ptr_u *)&local_168[112]));
        }
        v71 = (struct s_14268e570_33 *)v2->f0x4a0_64;
        sub_144e346f0(((struct s_140007c20_0 *)(v71 == NULL ? (uint64_t)v2 : (uint64_t)v71)));
        *(uint64_u *)local_378 = a1->f0x1a8_64;
        *(uint64_u *)&local_378[8] = 0;
        *(uint32_u *)&local_378[16] = 2;
        *(uint8_t *)&local_378[96] = 1;
        v72 = *(v256_u *)(((char *)((void *)a1)) + 112);
        *(v256_u *)&local_378[32] = *(v256_u *)(((char *)((void *)a1)) + 80);
        *(v256_u *)&local_378[64] = v72;
        VCALL(a1, 19)(a1, local_468, (uint32_t)(int16_t)a3->f0x58_16);
        if (*(uint32_u *)local_468 == -1) {
            v1 = NULL;
        } else {
            if (a1->f0x155_8 == 3 && *(uint8_t *)&local_468[224] == 0) {
                if (v2->f0x4a0_64 == 0) {
                    v73 = *(uint128_t *)&local_468[112];
                    v74 = *(uint32_u *)&local_468[124];
                    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                    v76 = v_fadd32x4(v73, v73);
                    v77 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
                    v78 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
                    v79 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
                    v80 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
                    v81 = v_fmuladd32x4(v_fneg32x4(v75), v80, v_fmul32x4(v77, v76));
                    v82 = v_fmuladd32x4(v78, v76, v_fmul32x4(v79, v75));
                    v83 = v_fmuladd32x4(v_fneg32x4(v80), v78, v_fneg32x4(v_fmuladd32x4(v77, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v84 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&local_468[144]);
                    v85 = v_shuffle32x4(v81, v_shuffle32x4(v83, v82, 0, 5, 2, 3), 4, 5, 2, 3);
                    v86 = v_shuffle32x4(v_shuffle32x4(v82, v_shuffle32x4(v81, v83, 0, 5, 2, 3), 4, 5, 2, 3), v84, 0, 1, 2, 4);
                    v87 = v_shuffle32x4(v_shuffle32x4(v83, v_shuffle32x4(v82, v81, 0, 5, 2, 3), 4, 5, 2, 3), v84, 0, 1, 2, 6);
                    v88 = *(uint128_t *)&local_468[128];
                } else {
                    v89 = *(uint128_t *)&local_468[64];
                    v90 = *(uint32_u *)&local_468[76];
                    v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
                    v92 = *(uint128_t *)&local_468[160];
                    v93 = *(uint128_t *)&local_468[80];
                    v94 = v_fadd32x4(v89, v89);
                    v95 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
                    v96 = v_shuffle32x4(v89, v89, 2, 0, 5, 7);
                    v97 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
                    v98 = v_shuffle32x4(v94, v94, 2, 0, 5, 7);
                    v99 = v_fmuladd32x4(v96, v94, v_fmul32x4(v97, v91));
                    v100 = v_fmuladd32x4(v_fneg32x4(v91), v98, v_fmul32x4(v95, v94));
                    v101 = v_fmuladd32x4(v_fneg32x4(v98), v96, v_fneg32x4(v_fmuladd32x4(v95, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v102 = v_shuffle32x4(v100, v_shuffle32x4(v101, v99, 0, 5, 2, 3), 4, 5, 2, 3);
                    v103 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&local_468[96]);
                    v104 = v_shuffle32x4(v_shuffle32x4(v99, v_shuffle32x4(v100, v101, 0, 5, 2, 3), 4, 5, 2, 3), v103, 0, 1, 2, 4);
                    v105 = v_shuffle32x4(v_shuffle32x4(v101, v_shuffle32x4(v99, v100, 0, 5, 2, 3), 4, 5, 2, 3), v103, 0, 1, 2, 6);
                    v106 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v103, v103, 0, 0, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_468[208]);
                    v107 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                    v110 = rsqrtps(v109);
                    v111 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v109) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v109);
                    v112 = rcpps(v111);
                    v113 = v_select32x4(v_fcmp_oeq32x4(v111 ^ u128(0x8000000080000000, 0x8000000080000000), v111), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v111, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))), v112, v112));
                    v114 = v_fmul32x4(v113, *(uint128_u *)&local_468[176]);
                    v115 = v_fmul32x4(v113, v92);
                    v116 = v_fmul32x4(v113, *(uint128_u *)&local_468[192]);
                    v117 = (uint32_t)v115;
                    v118 = (uint32_t)v114;
                    v119 = (uint32_t)v106;
                    v120 = (uint32_t)v116;
                    v121 = v_fadd32x4(v111, u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v122 = v_fmuladd32x4(v105, v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmuladd32x4(v102, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v93)));
                    v123 = v_shuffle32x4(v122, v93, 0, 1, 2, 7);
                    v124 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v125 = v_fround_rtz32x4(v_fmul32x4(v123, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v124), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v124, v124)));
                    v126 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v125));
                    v85 = v_fmuladd32x4(v105, v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v102)));
                    v86 = v_shuffle32x4(v_fmuladd32x4(v105, v_shuffle32x4(v114, v114, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v102))), v121, 0, 1, 2, 4);
                    v87 = v_shuffle32x4(v_fmuladd32x4(v105, v_shuffle32x4(v116, v116, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v116, v116, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v102))), v121, 0, 1, 2, 6);
                    v88 = v_shuffle32x4(v_shuffle32x4(v122, v_fmuladd32x4(v_fneg32x4(v125), u128(0x4200000042000000, 0x4200000042000000), v123), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v93), 0, 1, 2, 7);
                }
                *(uint128_t *)&local_378[32] = v85;
                *(uint128_t *)&local_378[48] = v86;
                *(uint128_t *)&local_378[64] = v87;
                *(uint128_t *)&local_378[80] = v88;
            }
            v127 = *(uint32_u *)&local_468[4];
            v128 = (struct s_14268e570_49 *)sub_144e98ae0(((struct s_140007c20_0 *)(a1->f0x170_64)));
            *(uint64_u *)&local_168[32] = v127;
            if (__builtin_expect(!!(v128 != NULL && v127 != -1), 1)) {
                v129 = ((struct s_14002cb00_35 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x1a8_64 + 24) + 24)));
                if (v127 < v129->f0x6c_16) {
                    if ((uint32_t)sub_1453181e0(((struct s_140238170_36 *)(v128->f0x78_64)), (uint32_t)v127) != 0xffff) {
                        v130 = v127 + 1;
                        v131 = *(uint16_u *)(v129->f0x28_64 + (int64_t)v127 * 80 + 78);
                        if (v130 < v131) {
                            v132 = v130;
                            do {
                                v133 = (struct s_145318170_0 *)v128->f0x78_64;
                                if ((uint32_t)sub_1453181e0(v133, v132) == 0xffff) goto continue_b88;
                                v134 = sub_145318170(v133, v132);
                                if ((uint8_t)sub_14048f6d0(v128->f0x12c_32, ((void *)(v128->f0x130_64)), (uint32_t)v134) == 0) goto continue_b88;
                                v135 = sub_144e25cf0(a1, v132);
                                if ((uint16_t)v135 != 0xffff) {
                                    if ((uint16_t)v135 != *(uint16_u *)(*(uint64_u *)&local_168[112] + 88)) {
                                        sub_14149a140(a1, (uint32_t)v135, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                                        v128 = (struct s_14268e570_49 *)sub_144e98ae0(((struct s_140007c20_0 *)(a1->f0x170_64)));
                                        if (*(uint64_u *)&local_168[64] == *(uint64_u *)&local_168[120]) {
                                            v136 = *(ptr_u *)&local_168[120];
                                            v137 = *(v256_u *)v136;
                                            v138 = *(v256_u *)(((char *)(v136)) + 32);
                                            v139 = *(v256_u *)(((char *)(v136)) + 64);
                                            v140 = *(v256_u *)(((char *)(v136)) + 96);
                                            *(ptr_u *)&local_168[64] = local_238;
                                            *(v256_u *)&local_238[96] = v140;
                                            *(v256_u *)&local_238[64] = v139;
                                            *(v256_u *)&local_238[32] = v138;
                                            *(v256_u *)local_238 = v137;
                                        }
                                        v141 = (uint64_t)local_2708 + ((uint64_t)((uint32_t)(int16_t)v135 >> 5) << 2) + 9424;
                                        *(uint32_u *)v141 = *(uint32_u *)v141 & rol32(0xfffffffe, (uint8_t)v135 & 0x1f);
                                        if (ne1_256(or256(or256(*(v256_u *)&local_238[64], *(v256_u *)local_238), or256(*(v256_u *)&local_238[96], *(v256_u *)&local_238[32])), v256(0, 0, 0, 0))) goto continue_b88;
                                        v1 = NULL;
                                        goto L_b218;
                                    }
                                }
                            continue_b88:
                                v142 = v132 + 1;
                                v132 = v142;
                            } while ((uint32_t)v131 != v132);
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v143 = *(uint64_u *)&local_168[112];
            if (*(uint64_u *)*(uint64_u *)&local_1b8[16] == 0) {
                *(v256_u *)&local_2788[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2788[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2788[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_2788 = v256(0, 0, 0, 0);
            }
            *(uint64_u *)local_2708 = 1024;
            *(uint8_t *)&local_2708[4104] = 0;
            *(uint64_u *)&local_2708[4112] = 0;
            *(uint16_u *)&local_2708[4120] = 256;
            *(uint128_t *)&local_2708[4128] = 0;
            *(uint128_u *)&local_2708[4137] = 0;
            sub_14107e240(v2, ((struct s_1400cacd0_33 *)(local_2788)));
            v144 = *(ptr_u *)&local_168[64];
            v145 = *(v256_u *)v144;
            v146 = *(v256_u *)(((char *)(v144)) + 32);
            v147 = *(v256_u *)(((char *)(v144)) + 64);
            v148 = *(v256_u *)(((char *)(v144)) + 96);
            *(v256_u *)local_2788 = v145;
            *(v256_u *)&local_2788[32] = v146;
            v149 = v_eq32x8(v145, v145);
            *(v256_u *)&local_2788[64] = v147;
            *(v256_u *)&local_2788[96] = v148;
            *(v256_u *)local_2788 = xor256(v149, *(v256_u *)local_2788);
            *(v256_u *)&local_2788[32] = xor256(v149, *(v256_u *)&local_2788[32]);
            *(v256_u *)&local_2788[64] = xor256(v149, *(v256_u *)&local_2788[64]);
            *(v256_u *)&local_2788[96] = xor256(v149, *(v256_u *)&local_2788[96]);
            *(ptr_u *)&local_2708[4112] = v2;
            if (a1->f0x155_8 == 3) {
                *(uint32_u *)&local_378[16] = 3;
            }
            v1 = (struct s_14268e570_55 *)((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_14095e9b0(((struct s_1401774e0_33 *)(local_378)), ((struct s_14095e9b0_2 *)(local_2788)));
            if (v1 != NULL) {
                v150 = (struct s_14268e570_56 *)v1->f0x170_64;
                if (v1->f0x155_8 == 3) {
                    sub_14268ca10(v150);
                }
                v150->f0x4f4_64 = v2->f0x4f4_64;
                v1->f0x1b8_8 = v1->f0x1b8_8 | 1;
                v1->f0x1b_8 = v1->f0x1b_8 | 0x80;
                if (v150->f0x468_64 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 170))(v1)   != 0) {
                        sub_140f471a0(v150);
                    }
                }
                v151 = v1->f0x10_32;
                *(ptr_u *)&local_168[80] = v150;
                if (v151 != 0) {
                    if (v150->f0x164_16 == 0) {
                        v152 = (__clobbered_r8 & 0xffffffffffff0000) | 0xffff;
                    } else {
                        v152 = *(uint16_u *)v150->f0x168_64;
                    }
                    sub_14032bdc0(a1->f0x10_32, ((struct s_1402c5990_0 *)(local_628)), v152);
                    v153 = *(uint32_u *)local_628;
                    *(ptr_u *)&local_168[16] = v128;
                    if (v153 == 0) {
                        sub_144e43930(((struct s_14002cd70_0 *)(a1)), ((struct s_14016a100_0 *)(local_16c8)));
                        v154 = *(uint64_u *)local_16c8;
                        *(uint64_u *)local_628 = v154;
                    } else {
                        v154 = *(uint64_u *)local_628;
                    }
                    v155 = *(uint128_t *)(((char *)((void *)v1)) + 128);
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v156);
                    v157 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v155, v155, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_498 = v_fmuladd32x4(v_shuffle64x2(v157, v157, 1, 3), 0x4200000042000000, v155);
                    v158 = (uint32_t)(uint16_t)v156 | 0x10000;
                    sub_1402396c0(local_16c8, ((struct s_14002cd70_0 *)(a1)), v154, &local_498, v158);
                    sub_142690b90(local_588, ((struct s_14002cd70_0 *)(a1)), v154, v158);
                    v159 = *(uint128_t *)local_16c8;
                    local_488 = *(uint128_t *)local_588;
                    local_478 = v159;
                    sub_14197bf70(v1, &local_478, &local_488);
                    sub_144ee3c00(v1);
                    v160 = v2->f0x164_32;
                    v161 = v160 & 0xffff;
                    if (v161 == 0) {
                        v162 = 0;
                    } else {
                        v163 = (uint32_t)(((uint64_t)(uint16_t)v160 << 1) + 15) & 0xfffffff0;
                        __chkstk();
                        v9 = v9 - v163;
                        v162 = v9;
                    }
                    v128 = ((struct s_140238170_32 *)(*(ptr_u *)&local_168[16]));
                    v150 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_168[80]));
                    sub_142684320(v160, ((void *)(v2->f0x168_64)), ((void *)(v162)), v150);
                    *(uint64_u *)local_4a8 = v162;
                    *(uint32_u *)&local_4a8[8] = v161;
                    sub_14444c520(a1, ((struct s_14001b020_1 *)(local_4a8)), v1);
                    if (v150->f0x468_64 == 0) {
                        sub_144dac930(v150);
                    }
                    v143 = *(uint64_u *)&local_168[112];
                }
                *(uint32_u *)&local_168[120] = 0;
                if (v128 != NULL) {
                    v164 = *(uint64_u *)&local_168[32];
                    if (v164 != -1) {
                        sub_1410a2d80(v128);
                        sub_142119fb0(v128, ((struct s_140150cf0_32 *)(a1)), v164, ((void *)(v150->f0x148_64)));
                        if ((uint32_t)sub_1453181e0(((struct s_140238170_36 *)(v128->f0x78_64)), v164) == 0xffff) {
                            *(uint32_u *)&local_168[120] = 0;
                        } else if ((uint8_t)sub_142691060(v150, v2, v164) == 0) {
                            *(uint32_u *)&local_168[120] = 0;
                        } else {
                            v165 = (struct s_14268e570_57 *)v150->f0x488_64;
                            *(ptr_u *)&local_168[16] = v128;
                            *(ptr_u *)&local_168[32] = v1;
                            while (v165 != NULL) {
                                v166 = (struct s_1405e9ed0_1 *)v165->f0x4a0_64;
                                local_248 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v165->f0x100_64 + 424) + 24) + 24) + 40) + 16);
                                v167 = sub_1405e9ed0(&local_248, v166);
                                v168 = sub_1426910d0(v2, ((struct s_140007c20_0 *)(*(uint64_u *)&local_168[80])), (uint32_t)v167);
                                if ((uint32_t)v168 == -1) {
                                    v169 = 0xffffffff;
                                } else {
                                    v169 = (uint32_t)sub_144da5a50(((struct class_146699e40 *)(a1->f0x1a0_64)), (uint32_t)v168);
                                }
                                sub_142691100(v165, v2, (uint32_t)v167, v169);
                                v165 = (struct s_14268e570_57 *)v165->f0x478_64;
                            }
                            v170 = v2->f0x134_32;
                            v150 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_168[80]));
                            if (v170 != 0) {
                                v171 = (void *)v2->f0x138_64;
                                v172 = (uint64_t)v170 << 3;
                                v173 = (v172 + 15) & 0xfffffffffffffff0;
                                __chkstk();
                                v9 = v9 - v173;
                                v174 = ((char *)(v171)) + v172;
                                v175 = v9;
                                v176 = 0;
                                do {
                                    v177 = ((struct s_14268e570_62 *)(*(ptr_u *)v171));
                                    v178 = v2->f0x1c4_32;
                                    v179 = v177->f0x24_16;
                                    if (__builtin_expect(!!(v178 <= v179), 0)) {
                                        v180 = (struct s_14268e570_63 *)v2->f0x100_64;
                                        v181 = v180->f0x1a0_64;
                                        *(ptr_u *)&local_168[120] = v180;
                                        *(uint64_u *)&local_1b8[48] = v181;
                                        if (v181 == 0) {
                                            v182 = (struct s_14268e570_33 *)v2->f0x468_64;
                                            if (v182 == NULL) {
                                                v182 = (struct s_14268e570_33 *)v2->f0x4a0_64;
                                            }
                                            v180 = (struct s_14268e570_63 *)v182->f0x100_64;
                                        }
                                        v150 = (struct s_14268e570_56 *)(((uint64_t)v150 & 0xffffffffffff0000) | 0xffff);
                                        if (__builtin_expect(!!(*(int32_u *)(v180->f0x178_64 + 468) > v179), 0)) {
                                            *(uint64_u *)&local_168[8] = v175;
                                            v183 = v179;
                                            do {
                                                if (*(uint64_u *)&local_1b8[48] != 0) {
                                                    v184 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_168[120]));
                                                } else {
                                                    v185 = (struct s_14268e570_33 *)v2->f0x468_64;
                                                    if (v185 == NULL) {
                                                        v185 = (struct s_14268e570_33 *)v2->f0x4a0_64;
                                                    }
                                                    v184 = (struct s_14268e570_63 *)v185->f0x100_64;
                                                }
                                                v183 = sub_144e2c200(((struct class_146699e40 *)(v184->f0x178_64)), (uint32_t)v183);
                                                if ((uint32_t)v183 == -1) {
                                                    v175 = *(uint64_u *)&local_168[8];
                                                    goto L_b128;
                                                }
                                                v175 = *(uint64_u *)&local_168[8];
                                            } while ((int32_t)v183 >= v178);
                                            v150 = (struct s_14268e570_56 *)(uint64_t)*(uint16_u *)(v2->f0x1c8_64 + (uint64_t)(uint32_t)v183 * 6 + 2);
                                        }
                                    } else {
                                        v186 = v179;
                                        v150 = (struct s_14268e570_56 *)(uint64_t)*(uint16_u *)(v2->f0x1c8_64 + (uint64_t)v186 * 6 + 2);
                                    }
                                L_b128:
                                    if ((*(uint32_u *)(*(uint64_u *)&local_168[64] + ((uint64_t)((uint32_t)(int16_t)(uint64_t)v150 >> 5) << 2)) >> ((uint32_t)(uint16_t)(uint64_t)v150 & 0x1f)) & 1) {
                                        *(ptr_u *)(v175 + ((uint64_t)v176 << 3)) = v177;
                                        v176 = v176 + 1;
                                    }
                                    v171 = ((char *)(v171)) + 8;
                                } while (v171 != v174);
                                v150 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_168[80]));
                                if (v176 != 0) {
                                    *(uint64_u *)&local_168[120] = (uint64_t)v176 << 3;
                                    v187 = 0;
                                    do {
                                        v188 = ((struct s_14268e570_62 *)(*(ptr_u *)(v175 + v187)));
                                        v189 = v188->f0x24_16;
                                        v190 = sub_1426910d0(v150, v2, v189);
                                        v191 = sub_144da5a50(((struct class_146699e40 *)(*(uint64_u *)(*(uint64_u *)&local_168[104] + 416))), v189);
                                        v192 = sub_1426911a0(v2, v150, (uint32_t)v191);
                                        v193 = v188->f0x18_64;
                                        *(uint32_u *)(v9 - 16) = v192;
                                        sub_1426911f0(v2, v193, v150, (uint32_t)v190, __unset(stack_28));
                                        v187 = v187 + 8;
                                    } while (*(uint64_u *)&local_168[120] != v187);
                                }
                            }
                            v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_168[32]));
                            ((void (*)(FD_ANYARGS))sub_1402b17b0)(v1,   &v194);
                            a1 = ((struct class_146208640 *)(*(ptr_u *)&local_168[104]));
                            v128 = ((struct s_140238170_32 *)(*(ptr_u *)&local_168[16]));
                            *(uint32_u *)&local_168[120] = (v194 & 0xffffffffffffff00) | 1;
                        }
                        sub_144e73290(v150, 1);
                        sub_144e346f0(v150);
                        sub_1410a2dd0(v128, 1);
                        v195 = v2->f0x134_32;
                        if (v195 == 0) {
                            v143 = *(uint64_u *)&local_168[112];
                        } else {
                            v196 = (void *)v2->f0x138_64;
                            v197 = (uint64_t)v195 << 3;
                            *(ptr_u *)&local_168[32] = v1;
                            v198 = (v197 + 15) & 0xfffffffffffffff0;
                            __chkstk();
                            v199 = v9 - v198;
                            v200 = ((char *)(v196)) + v197;
                            v201 = 0;
                            do {
                                v202 = ((struct s_14268e570_62 *)(*(ptr_u *)v196));
                                v203 = v2->f0x1c4_32;
                                v204 = v202->f0x24_16;
                                if (__builtin_expect(!!(v203 <= v204), 0)) {
                                    v205 = (struct s_14268e570_63 *)v2->f0x100_64;
                                    v206 = v205->f0x1a0_64;
                                    *(ptr_u *)&local_168[16] = v205;
                                    *(uint64_u *)&local_1b8[48] = v206;
                                    if (v206 == 0) {
                                        v207 = (struct s_14268e570_33 *)v2->f0x468_64;
                                        if (v207 == NULL) {
                                            v207 = (struct s_14268e570_33 *)v2->f0x4a0_64;
                                        }
                                        v205 = (struct s_14268e570_63 *)v207->f0x100_64;
                                    }
                                    v208 = 0xffff;
                                    if (*(int32_u *)(v205->f0x178_64 + 468) > v204) {
                                        *(ptr_u *)&local_168[8] = v200;
                                        v209 = v204;
                                        do {
                                            if (__builtin_expect(!!(*(uint64_u *)&local_1b8[48] != 0), 0)) {
                                                v210 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_168[16]));
                                            } else {
                                                v211 = (struct s_14268e570_33 *)v2->f0x468_64;
                                                if (v211 == NULL) {
                                                    v211 = (struct s_14268e570_33 *)v2->f0x4a0_64;
                                                }
                                                v210 = (struct s_14268e570_63 *)v211->f0x100_64;
                                            }
                                            v209 = sub_144e2c200(((struct class_146699e40 *)(v210->f0x178_64)), (uint32_t)v209);
                                            if ((uint32_t)v209 == -1) {
                                                v200 = *(ptr_u *)&local_168[8];
                                                goto L_b155;
                                            }
                                            v200 = *(ptr_u *)&local_168[8];
                                        } while ((int32_t)v209 >= v203);
                                        v212 = (void *)v2->f0x1c8_64;
                                        v208 = *(uint16_u *)(((char *)(v212)) + (uint64_t)(uint32_t)v209 * 6 + 2);
                                    }
                                } else {
                                    v213 = v204;
                                    v214 = (void *)v2->f0x1c8_64;
                                    v208 = *(uint16_u *)(((char *)(v214)) + (uint64_t)v213 * 6 + 2);
                                }
                            L_b155:
                                if ((*(uint32_u *)(*(uint64_u *)&local_168[64] + ((uint64_t)((uint32_t)(int16_t)v208 >> 5) << 2)) >> ((uint32_t)v208 & 0x1f)) & 1) {
                                    *(uint64_u *)(v199 + ((uint64_t)v201 << 3)) = v202->f0x18_64;
                                    v201 = v201 + 1;
                                }
                                v196 = ((char *)(v196)) + 8;
                            } while (v196 != v200);
                            if (v201 == 0) {
                                a1 = ((struct class_146208640 *)(*(ptr_u *)&local_168[104]));
                                v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_168[32]));
                                v143 = *(uint64_u *)&local_168[112];
                            } else {
                                v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_168[32]));
                                v215 = (uint64_t)v201 << 3;
                                v216 = 0;
                                do {
                                    sub_142691340(v2, *(uint64_u *)(v199 + v216));
                                    v216 = v216 + 8;
                                } while (v215 != v216);
                                a1 = ((struct class_146208640 *)(*(ptr_u *)&local_168[104]));
                                v143 = *(uint64_u *)&local_168[112];
                            }
                            v150 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_168[80]));
                        }
                    }
                }
                VCALL(a1, 183)(a1, *(uint64_u *)&local_168[64], v1, v143);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)*(uint64_u *)&local_1b8[16] == 0) {
                    *(v256_u *)&local_16c8[96] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_16c8[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_16c8[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_16c8 = v256(0, 0, 0, 0);
                }
                *(uint64_u *)&local_16c8[128] = 1024;
                *(uint8_t *)&local_16c8[4232] = 0;
                *(uint64_u *)&local_16c8[4240] = 0;
                *(uint16_u *)&local_16c8[4248] = 256;
                sub_14107e240(v2, ((struct s_1400cacd0_33 *)(local_16c8)));
                v217 = *(ptr_u *)&local_168[64];
                v218 = *(v256_u *)&local_16c8[32];
                v219 = *(v256_u *)&local_16c8[64];
                v220 = *(v256_u *)&local_16c8[96];
                *(v256_u *)local_16c8 = or256(*(v256_u *)local_16c8, *(v256_u *)v217);
                *(v256_u *)&local_16c8[32] = or256(v218, *(v256_u *)(((char *)(v217)) + 32));
                *(v256_u *)&local_16c8[64] = or256(v219, *(v256_u *)(((char *)(v217)) + 64));
                *(v256_u *)&local_16c8[96] = or256(v220, *(v256_u *)(((char *)(v217)) + 96));
                ((uint64_t (*)(FD_ANYARGS))sub_14107e2e0)(v2, local_16c8,   &v221,   &v222);
                v223 = *(uint16_u *)(v150->f0x158_64 + 8);
                v224 = *(uint64_u *)(*(uint64_u *)&local_1b8[32] + 32) + (int64_t)v223 * 112;
                v225 = *(uint16_u *)(v224 + 22);
                if (((v225 == 0xffff) | ((uint8_t)sub_1426913d0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1bd_8, *(uint64_u *)v224) ^ 1)) == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(a1->f0x170_64)), v225) == 0), 1)) {
                        v226 = *(ptr_u *)(*(uint64_u *)&local_1b8[32] + 64);
                        if (v226 != NULL) {
                            v227 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v226 + 8) + ((uint64_t)(uint32_t)v223 << 3));
                            if (v227 != NULL) {
                                v228 = ((int8_t (*)(FD_ANYARGS))sub_1426913e0)(v1, (uint16_t)v223, local_308, local_2c8,   &v221,   &v222);
                                if ((uint8_t)v228 != 0) {
                                    v229 = *(uint128_t *)(((char *)((void *)a1)) + 128);
                                    v230 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                                    v231 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                                    v232 = *(uint32_u *)&local_308[36];
                                    v233 = v_shuffle32x4(v232, v232, 0, 0, 0, 0);
                                    v234 = *(uint32_u *)&local_308[40];
                                    v235 = v_shuffle32x4(v234, v234, 0, 0, 0, 0);
                                    v236 = *(uint32_u *)&local_308[48];
                                    v237 = *(uint32_u *)&local_308[56];
                                    v238 = ((struct s_14268e570_72 *)(*(ptr_u *)v227));
                                    *(uint128_t *)&local_168[64] = *(uint128_t *)(((char *)((void *)a1)) + 96);
                                    *(uint128_t *)&local_1b8[32] = v229;
                                    v239 = *(uint32_u *)&local_308[32];
                                    v240 = *(uint32_u *)&local_308[52];
                                    *(uint128_t *)&local_168[32] = v230;
                                    *(uint128_t *)&local_168[80] = v_shuffle32x4(v239, v239, 0, 0, 0, 0);
                                    *(uint128_t *)&local_1b8[16] = v_shuffle32x4(v240, v240, 0, 0, 0, 0);
                                    sub_144e25b10(((struct s_14002cd70_0 *)(a1)), ((struct s_1402c5990_0 *)(local_170)), v225);
                                    sub_144e25b10(v1, ((struct s_1402c5990_0 *)(local_168)), (uint16_t)v223);
                                    v241 = *(uint32_u *)local_170;
                                    v242 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v241 << 4);
                                    if (__builtin_expect(!!(*(uint16_u *)(v242 + 8) != (uint16_t)(v241 >> 16)), 0)) {
                                        v243 = u128(0x3f800000, 0x0);
                                        v244 = 0x3f80000000000000;
                                        v245 = 0x3f800000;
                                    } else {
                                        v246 = ((struct s_14268e570_74 *)(*(ptr_u *)v242));
                                        if (v246 == NULL) {
                                            v243 = u128(0x3f800000, 0x0);
                                            v244 = 0x3f80000000000000;
                                            v245 = 0x3f800000;
                                        } else {
                                            v247 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v246->f0x8_64 + 32)));
                                            if (v247 == NULL) {
                                                v243 = u128(0x3f800000, 0x0);
                                                v244 = 0x3f80000000000000;
                                                v245 = 0x3f800000;
                                            } else if (v247->f0x10_8 != 6) {
                                                v243 = u128(0x3f800000, 0x0);
                                                v244 = 0x3f80000000000000;
                                                v245 = 0x3f800000;
                                            } else {
                                                v248 = *(uint16_u *)&local_170[4];
                                                if (v248 == 0xfffe) {
                                                    v243 = u128(0x3f800000, 0x0);
                                                    v244 = 0x3f80000000000000;
                                                    v245 = 0x3f800000;
                                                } else {
                                                    v249 = (uint16_t)sub_1403dc2f0(v246, v248);
                                                    if (v249 == 0xffff || v249 >= v247->f0x9a_16) {
                                                        v243 = u128(0x3f800000, 0x0);
                                                        v244 = 0x3f80000000000000;
                                                        v245 = 0x3f800000;
                                                    } else {
                                                        v250 = v247->f0x78_64 + ((uint32_t)v249 << 6);
                                                        v243 = *(uint128_t *)(v250 + 32);
                                                        v244 = *(uint128_t *)(v250 + 16);
                                                        v245 = *(uint128_t *)v250;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v251 = *(uint32_u *)local_168;
                                    a1 = ((struct class_146208640 *)(*(ptr_u *)&local_168[104]));
                                    v252 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v251 << 4);
                                    if (__builtin_expect(!!(*(uint16_u *)(v252 + 8) != (uint16_t)(v251 >> 16)), 0)) {
                                        v253 = 0x3f800000;
                                        v254 = u128(0x3f800000, 0x0);
                                        v255 = 0x3f80000000000000;
                                    } else {
                                        v256 = ((struct s_14268e570_78 *)(*(ptr_u *)v252));
                                        if (v256 == NULL) {
                                            v253 = 0x3f800000;
                                            v254 = u128(0x3f800000, 0x0);
                                            v255 = 0x3f80000000000000;
                                        } else {
                                            v257 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v256->f0x8_64 + 32)));
                                            if (v257 == NULL) {
                                                v253 = 0x3f800000;
                                                v254 = u128(0x3f800000, 0x0);
                                                v255 = 0x3f80000000000000;
                                            } else if (v257->f0x10_8 != 6) {
                                                v253 = 0x3f800000;
                                                v254 = u128(0x3f800000, 0x0);
                                                v255 = 0x3f80000000000000;
                                            } else {
                                                v258 = *(uint16_u *)&local_168[4];
                                                if (v258 == 0xfffe) {
                                                    v253 = 0x3f800000;
                                                    v254 = u128(0x3f800000, 0x0);
                                                    v255 = 0x3f80000000000000;
                                                } else {
                                                    *(uint128_t *)&local_168[16] = v244;
                                                    v259 = (uint16_t)sub_1403dc2f0(v256, v258);
                                                    if (v259 == 0xffff) {
                                                        v253 = 0x3f800000;
                                                        v254 = u128(0x3f800000, 0x0);
                                                        v255 = 0x3f80000000000000;
                                                        v244 = *(uint128_t *)&local_168[16];
                                                    } else {
                                                        v244 = *(uint128_t *)&local_168[16];
                                                        if (v259 >= v257->f0x9a_16) {
                                                            v253 = 0x3f800000;
                                                            v254 = u128(0x3f800000, 0x0);
                                                            v255 = 0x3f80000000000000;
                                                        } else {
                                                            v260 = v257->f0x78_64 + ((uint32_t)v259 << 6);
                                                            v253 = *(uint128_t *)v260;
                                                            v254 = *(uint128_t *)(v260 + 32);
                                                            v255 = *(uint128_t *)(v260 + 16);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v261 = *(uint128_t *)&local_168[80];
                                    if (v238->f0x8c_8 != 2) {
                                        *(uint128_t *)&local_168[16] = v244;
                                        v262 = *(uint128_t *)&local_1b8[32];
                                        *(uint128_t *)&local_1b8[48] = v243;
                                        v263 = *(uint64_u *)local_170;
                                        v264 = *(uint64_u *)local_168;
                                        v265 = *(ptr_u *)&g_14a95dee0;
                                        *(uint32_u *)local_16c8 = 14;
                                        *(uint16_u *)&local_16c8[4] = 257;
                                        *(uint8_t *)&local_16c8[6] = 0;
                                        *(uint8_t *)&local_16c8[42] = 0;
                                        *(uint16_u *)&local_16c8[40] = 256;
                                        v266 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v262, v262, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v267 = *(uint128_t *)&local_168[32];
                                        v268 = *(uint128_t *)&local_168[64];
                                        v269 = v_fmuladd32x4(v231, v_shuffle32x4(v237, v237, 0, 0, 0, 0), v_fmuladd32x4(v268, *(uint128_t *)&local_1b8[16], v_fmuladd32x4(v267, v_shuffle32x4(v236, v236, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v266, v266, 1, 3), 0x4200000042000000, v262))));
                                        *(uint64_u *)&local_16c8[24] = 0x3f8000003f800000;
                                        *(uint64_u *)&local_16c8[32] = 0x3f80000000000000;
                                        *(uint8_t *)&local_16c8[44] = 0;
                                        *(uint64_u *)&local_16c8[48] = 0x461c4000;
                                        *(uint16_u *)&local_16c8[112] = 0;
                                        *(v256_u *)&local_16c8[80] = v256(0, 0, 0, 0);
                                        *(uint8_t *)&local_16c8[114] = 1;
                                        *(uint64_u *)&local_16c8[128] = 0x3f8000003f800000;
                                        *(uint64_u *)&local_16c8[136] = 0x3f8000003f800000;
                                        *(uint64_u *)&local_16c8[144] = 0x3f0000003f000000;
                                        *(uint64_u *)&local_16c8[152] = 0x3f0000003f000000;
                                        *(uint8_t *)&local_16c8[160] = 0;
                                        *(uint64_u *)&local_16c8[176] = 0x3f8000003f800000;
                                        *(uint64_u *)&local_16c8[184] = 0x3f8000003f800000;
                                        *(uint64_u *)&local_16c8[192] = 0x3f8000003f800000;
                                        *(uint64_u *)&local_16c8[200] = 0x3f8000003f800000;
                                        *(uint64_u *)&local_16c8[208] = 0;
                                        *(uint64_u *)&local_16c8[224] = 0xff7fffffff7fffff;
                                        *(uint64_u *)&local_16c8[232] = 0xff7fffffff7fffff;
                                        *(uint64_u *)&local_16c8[240] = 0x7f7fffff7f7fffff;
                                        *(uint64_u *)&local_16c8[248] = 0x7f7fffff7f7fffff;
                                        *(uint64_u *)&local_16c8[8] = v263;
                                        *(uint64_u *)&local_16c8[16] = v264;
                                        *(uint128_t *)&local_16c8[64] = v269;
                                        sub_141236280(((struct class_14668ad08 *)(((char *)(v265)) + 0x20ba0)), ((struct s_14025a090_1 *)(local_588)), ((struct s_14006aff0_33 *)(local_16c8)));
                                        v270 = v_fmuladd32x4(v235, v231, v_fmuladd32x4(v233, v268, v_fmul32x4(v261, v267))) ^ u128(0x8000000080000000, 0x8000000080000000);
                                        if (__builtin_expect(!!(v238->f0x8c_8 == 0), 1)) {
                                            v271 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                                            *(uint32_u *)local_628 = 3;
                                            *(uint16_u *)&local_628[4] = 257;
                                            *(uint8_t *)&local_628[6] = 0;
                                            *(uint8_t *)&local_628[42] = 0;
                                            *(uint16_u *)&local_628[40] = 256;
                                            *(uint64_u *)&local_628[24] = 0x3f8000003f800000;
                                            *(uint64_u *)&local_628[32] = 0x3f80000000000000;
                                            *(uint8_t *)&local_628[44] = 0;
                                            *(uint64_u *)&local_628[48] = 0x461c4000;
                                            *(uint64_u *)&local_628[80] = 0;
                                            *(uint64_u *)&local_628[88] = 0x3f800000;
                                            *(uint64_u *)&local_628[96] = 0;
                                            *(uint64_u *)&local_628[104] = 0x3f800000;
                                            *(uint8_t *)&local_628[112] = 0;
                                            *(uint64_u *)&local_628[128] = 0;
                                            *(uint64_u *)&local_628[136] = 0x3f80000000000000;
                                            *(uint8_t *)&local_628[144] = 0;
                                            *(uint64_u *)&local_628[8] = v263;
                                            *(uint64_u *)&local_628[16] = v264;
                                            *(uint128_t *)&local_628[64] = v270;
                                            sub_141236280(((struct class_14668ad08 *)(v271)), ((struct s_14025a090_1 *)(local_588)), ((struct s_14006aff0_33 *)(local_628)));
                                            v272 = v238->f0x80_64;
                                            if (!(6.2831855f > as_f32((uint32_t)v_shuffle32x4((uint128_t)v272, (uint128_t)v272, 1, 1, 3, 3)) - as_f32((uint32_t)v272))) {
                                                v222 = v272;
                                                v221 = 0;
                                                a1 = ((struct class_146208640 *)(*(ptr_u *)&local_168[104]));
                                                v1->f0x1b9_8 = v1->f0x1b9_8 | 2;
                                                goto L_b213;
                                            }
                                            v273 = *(v256_t *)&g_1461615a0;
                                            v274 = (struct s_1412362a0_0 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                                            *(uint32_u *)local_588 = 15;
                                            *(uint16_u *)&local_588[4] = 257;
                                            *(uint8_t *)&local_588[6] = 0;
                                            *(uint8_t *)&local_588[42] = 0;
                                            *(uint16_u *)&local_588[40] = 256;
                                            *(uint64_u *)&local_588[24] = 0x3f8000003f800000;
                                            *(uint64_u *)&local_588[32] = 0x3f80000000000000;
                                            *(uint8_t *)&local_588[44] = 0;
                                            *(uint64_u *)&local_588[48] = 0x461c4000;
                                            *(v256_u *)&local_588[88] = v273;
                                            *(uint64_u *)&local_588[120] = 0;
                                            *(uint32_u *)&local_588[128] = 0x7f7fffff;
                                            *(uint16_u *)&local_588[208] = 0;
                                            *(v256_u *)&local_588[144] = v256(0, 0, 0, 0);
                                            *(v256_u *)&local_588[176] = v256(0, 0, 0, 0);
                                            *(uint64_u *)&local_588[8] = v263;
                                            *(uint64_u *)&local_588[16] = v264;
                                            *(uint128_t *)&local_588[64] = v270;
                                            v275 = v238->f0x88_32;
                                            *(uint64_u *)&local_588[80] = v_fadd32x4((uint128_t)v272, v_shuffle32x4(v275, v275, 0, 0, 0, 0));
                                            v276 = (uint64_t)local_174;
                                            ((void (*)(FD_ANYARGS))sub_141236280)(v274, v276, local_588,   &v221,   &v222);
                                            a1 = ((struct class_146208640 *)(*(ptr_u *)&local_168[104]));
                                            v1->f0x1b9_8 = v1->f0x1b9_8 | 2;
                                            goto L_b213;
                                        }
                                        v277 = *(uint128_t *)&local_1b8[48];
                                        v278 = *(uint128_t *)&local_168[16];
                                        v279 = v_shuffle32x4(v245, v277, 0, 4, 1, 5);
                                        v280 = v_shuffle32x4(v278, 0, 0, 4, 1, 5);
                                        v281 = v_shuffle32x4(v255, 0, 0, 4, 1, 5);
                                        v282 = *(uint32_u *)&local_2c8[40];
                                        v283 = *(uint32_u *)&local_2c8[36];
                                        v284 = v_shuffle32x4(v253, v254, 0, 4, 1, 5);
                                        v285 = *(uint32_u *)&local_2c8[32];
                                        v286 = as_f32((uint32_t)sub_145f297a0(((struct s_1400525e0_33 *)(v238)))) * 57.295776f;
                                        v287 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                                        *(uint32_u *)local_628 = 2;
                                        *(uint16_u *)&local_628[4] = 257;
                                        *(uint8_t *)&local_628[6] = 0;
                                        *(uint8_t *)&local_628[42] = 0;
                                        *(uint16_u *)&local_628[40] = 256;
                                        *(uint64_u *)&local_628[24] = 0x3f8000003f800000;
                                        *(uint64_u *)&local_628[32] = 0x3f80000000000000;
                                        *(uint8_t *)&local_628[44] = 0;
                                        *(uint64_u *)&local_628[48] = 0x461c4000;
                                        *(uint128_t *)&local_628[64] = v_fmuladd32x4(v235, v_shuffle32x4(v_shuffle32x4(v245, v277, 2, 6, 3, 7), v_shuffle32x4(v278, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v233, v_shuffle32x4(v279, v280, 2, 6, 3, 7), v_fmul32x4(v261, v_shuffle32x4(v279, v280, 0, 4, 1, 5))));
                                        *(uint128_t *)&local_628[80] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v253, v254, 2, 6, 3, 7), v_shuffle32x4(v255, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v282, v282, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v284, v281, 2, 6, 3, 7), v_shuffle32x4(v283, v283, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v285, v285, 0, 0, 0, 0), v_shuffle32x4(v284, v281, 0, 4, 1, 5))));
                                        *(float_u *)&local_628[96] = v286;
                                        *(uint64_u *)&local_628[8] = v263;
                                        *(uint64_u *)&local_628[16] = v264;
                                        ((void (*)(FD_ANYARGS))sub_141236280)(v287, local_588, local_628,   &v221,   &v222);
                                        if (v238->f0x7c_8 == 1) {
                                            a1 = ((struct class_146208640 *)(*(ptr_u *)&local_168[104]));
                                            v1->f0x1b9_8 = v1->f0x1b9_8 | 2;
                                            goto L_b213;
                                        }
                                        v288 = *(v256_t *)&g_1461615a0;
                                        *(uint32_u *)local_588 = 15;
                                        *(uint16_u *)&local_588[4] = 257;
                                        *(uint8_t *)&local_588[6] = 0;
                                        *(uint8_t *)&local_588[42] = 0;
                                        *(uint16_u *)&local_588[40] = 256;
                                        *(uint64_u *)&local_588[24] = 0x3f8000003f800000;
                                        *(uint64_u *)&local_588[32] = 0x3f80000000000000;
                                        *(uint8_t *)&local_588[44] = 0;
                                        *(uint64_u *)&local_588[48] = 0x461c4000;
                                        *(v256_u *)&local_588[88] = v288;
                                        *(uint64_u *)&local_588[120] = 0;
                                        *(uint32_u *)&local_588[128] = 0x7f7fffff;
                                        *(uint16_u *)&local_588[208] = 0;
                                        *(v256_u *)&local_588[144] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_588[176] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_588[8] = v263;
                                        *(uint64_u *)&local_588[16] = v264;
                                        *(uint128_t *)&local_588[64] = v270;
                                        *(uint32_u *)&local_588[80] = (uint32_t)sub_1447c1bc0(((struct s_1417f0790_46 *)(v238)));
                                        v289 = sub_1447c1b70(((struct s_1417f0790_46 *)(v238)));
                                        v290 = (struct s_1412362a0_0 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                                        *(uint32_u *)&local_588[84] = v289;
                                        v291 = (uint64_t)local_174;
                                        ((void (*)(FD_ANYARGS))sub_141236280)(v290, v291, local_588,   &v221,   &v222);
                                        a1 = ((struct class_146208640 *)(*(ptr_u *)&local_168[104]));
                                    } else {
                                        v292 = *(uint32_u *)&local_2c8[36];
                                        v293 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                                        *(uint32_u *)local_16c8 = 11;
                                        *(uint16_u *)&local_16c8[4] = 257;
                                        *(uint8_t *)&local_16c8[6] = 0;
                                        *(uint8_t *)&local_16c8[42] = 0;
                                        *(uint16_u *)&local_16c8[40] = 256;
                                        v294 = v_shuffle32x4(v255, 0, 0, 4, 1, 5);
                                        *(uint64_u *)&local_16c8[24] = 0x3f8000003f800000;
                                        *(uint64_u *)&local_16c8[32] = 0x3f80000000000000;
                                        *(uint8_t *)&local_16c8[44] = 0;
                                        *(uint32_u *)&local_16c8[48] = 0x461c4000;
                                        v295 = *(uint64_u *)local_170;
                                        *(v256_u *)&local_16c8[52] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_16c8[64] = v256(0, 0, 0, 0);
                                        *(uint16_u *)&local_16c8[112] = 1;
                                        *(v256_u *)&local_16c8[128] = v256(0, 0, 0, 0);
                                        v296 = v_shuffle32x4(v253, v254, 0, 4, 1, 5);
                                        *(uint8_t *)&local_16c8[160] = 1;
                                        *(uint32_u *)&local_16c8[164] = 0;
                                        v297 = *(uint32_u *)&local_2c8[32];
                                        *(uint64_u *)&local_16c8[8] = v295;
                                        *(uint64_u *)&local_16c8[16] = *(uint64_u *)local_168;
                                        v298 = *(uint32_u *)&local_2c8[40];
                                        *(uint128_t *)&local_16c8[96] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v253, v254, 2, 6, 3, 7), v_shuffle32x4(v255, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v298, v298, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v296, v294, 2, 6, 3, 7), v_shuffle32x4(v292, v292, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v297, v297, 0, 0, 0, 0), v_shuffle32x4(v296, v294, 0, 4, 1, 5)))));
                                        v299 = (uint128_t)as_u32(v1->f0x6c_f32 + 1.0f);
                                        *(uint64_u *)&local_16c8[56] = v_fmul32x4(v_shuffle32x4(v299, v299, 0, 0, 0, 0), (uint128_t)v238->f0x80_64);
                                        ((void (*)(FD_ANYARGS))sub_141236280)(v293, local_588, local_16c8,   &v221,   &v222);
                                    }
                                    v1->f0x1b9_8 = v1->f0x1b9_8 | 2;
                                }
                            }
                        }
                    }
                }
            L_b213:
                if (((uint8_t)*(uint32_u *)&local_168[120] | (*(uint32_u *)local_468 == -1)) == 0) {
                    v300 = concat256_128(v221, v222);
                    v301 = v_eq32x8(v300, v300);
                    *(v256_u *)&local_16c8[112] = v301;
                    *(ptr_u *)local_588 = local_16c8;
                    *(v256_u *)&local_16c8[96] = v301;
                    *(v256_u *)&local_16c8[64] = v301;
                    *(v256_u *)&local_16c8[32] = v301;
                    *(v256_u *)local_16c8 = v301;
                    *(uint32_u *)&local_588[8] = 0x4740024;
                    sub_14002eb40(((struct s_14002cd70_0 *)(a1)), 0, local_588);
                    VCALL(v1, 18)(v1, 0);
                    sub_14002eb40(v1, 0, local_588);
                    sub_1402b3bd0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                    v1->f0x1c_8 = v1->f0x1c_8 | 0x20;
                }
                v302 = ((struct s_14268e570_81 *)(*(ptr_u *)&local_168[112]));
                if (3.4028235e38f > v302->f0x50_f32 && v302->f0x5a_8 != 4) {
                    sub_141784450(((struct class_146208640 *)(v1)));
                }
            }
        }
    L_b218:
        v303 = *(ptr_u *)&local_168[56];
        v304 = *(ptr_u *)v303;
        v305 = *(uint32_u *)v304;
        *(uint32_u *)v304 = v305 - 1;
        if (v305 == 1) {
            *(uint64_u *)v303 = 0;
        }
    }
    return (void *)v1;
}

int8_t sub_1426907e0(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v3, v4, v8, v9, v10, v11;
    struct s_1426907e0_33 *v5;
    void *v6, *v7;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = a8;
    v5 = (struct s_1426907e0_33 *)(uint64_t)((uint32_t)(uint16_t)a1 << 4);
    v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v7 = ((char *)(v6)) + (uint64_t)v5;
    if (*(uint16_u *)(((char *)(v7)) + 8) == (uint16_t)(a1 >> 16)) {
        v5 = ((struct s_140095710_34 *)(*(ptr_u *)v7));
        if (v5 != NULL && (v5->f0x1f_8 & 4) != 0) {
            return 0;
        }
        v6 = v7;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v8 = *(uint8_t *)&g_14a95de58 | *(uint8_t *)&g_14a95de5a;
    } else {
        v8 = 0;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v9 = *(uint8_t *)&g_14a95de59 | *(uint8_t *)&g_14a95de5a;
    } else {
        v9 = 0;
    }
    v10 = 1;
    if (((v8 | v9) & v4) != 0) {
        return v10;
    }
    v11 = v3 & v2;
    if (a4 == 0 && v4 == 0) {
        if (v11 != 0) {
            return v10;
        }
        return 0;
    }
    if ((v11 | v1) == 0) {
        return 0;
    }
    return v10;
}

uint64_t sub_142690870(struct s_142690870_0 *a1, uint32_t a2, float a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    struct s_142690870_32 *v1;
    int16_t v2;
    uint8_t v3;
    uint32_t v4;
    void *v5, *v33;
    struct s_142690870_34 *v6;
    uint128_t v7, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31;
    int16_t v8, v9;
    uint64_t v17;
    float v32;
    uint8_t local_d0[6];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_142690870_32 *)VCALL(a1, 144)(a1);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142690870_32 *)VCALL(a1, 138)(a1, 0, 0, 0, 0, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint16_t)a2 == 0xffff) {
        v2 = 0xffff;
    } else {
        v2 = *(uint16_u *)(v1->f0x180_64 + ((uint64_t)(uint32_t)(int16_t)a2 << 1));
    }
    if (v2 == -1) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142690870_32 *)v1->f0x158_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = a6;
    v4 = a5;
    v5 = ((char *)((void *)v1)) + (uint64_t)(uint32_t)v2 * 24;
    sub_144e25b10(((struct s_14002cd70_0 *)(a1)), ((struct s_1402c5990_0 *)(local_d0)), (uint16_t)a2);
    v6 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a1->f0x8_64 + 32)));
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = 0;
    } else if (v6->f0x10_8 != 6) {
        v7 = 0;
    } else {
        v8 = *(uint16_u *)&local_d0[4];
        if (v8 == 0xfffe) {
            v7 = 0;
        } else {
            v9 = (uint16_t)sub_1403dc2f0(a1, v8);
            if (__builtin_expect(!!(v9 == 0xffff || v9 >= v6->f0x9a_16), 0)) {
                v7 = 0;
            } else {
                v7 = *(uint128_t *)(v6->f0x78_64 + ((uint32_t)v9 << 6) + 48);
            }
        }
    }
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v11 = (uint32_t)v7;
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v10);
    v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v15 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14);
    v16 = v_fround_rtz32x4(v_fmul32x4(v13, v15));
    v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    v18 = ((uint128_t)v17 << 64) | v17;
    v19 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v18, 0, 1, 2, 4);
    v20 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 112), 4, 5, 6, 3), v_shuffle32x4(v7, v7, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 96), 4, 5, 6, 3), v_shuffle32x4(v7, v7, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 80), v19)));
    v21 = v_shuffle32x4(v20, v18, 0, 1, 2, 4);
    v22 = v_fround_rtz32x4(v_fmul32x4(v21, v15));
    v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    v24 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v19, v_shuffle32x4(v23, v23, 0, 0, 0, 0)), 0, 1, 2, 7);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v24);
    v27 = v_fsub32x4(v26, v13);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    local_c8 = v26;
    v32 = a3 - *(float_u *)v5;
    local_b8 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30), v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), 0x3f800000), v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0));
    v33 = (void *)a1->f0x0_64;
    v1 = (struct s_142690870_32 *)VTCALL(v33, 168)(a1, a2, v33, &local_c8, &local_b8, a4, v4, v3);
    return (uint64_t)v1;
}

void sub_142690b90(void *a1, struct s_142690b90_1 *a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v7, *v18, *v20, *v21, *v23, *v30;
    uint64_t v2, v3, v5, v6, v19, v22, v26, v28, v29, v31, v35, v37, v39;
    struct s_142690b90_38 *v4;
    struct s_142690b90_34 *v8, *v27, *v38;
    struct s_142690b90_39 *v9;
    uint8_t v10, v33;
    struct s_142690b90_40 *v11;
    struct s_142690b90_41 *v12;
    uint16_t v13, v15, v17, v24, v34;
    struct s_142690b90_42 *v14;
    struct s_142690b90_49 *v16;
    struct s_142690b90_45 *v25;
    uint32_t v32, v36;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v2 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v3 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
        v4 = (struct s_142690b90_38 *)a2->f0x38_64;
        if (v4 == NULL) {
            v5 = 0xffffffff;
        } else {
            local_54 = a4;
            local_50 = (uint64_t)a1;
            local_48 = (uint64_t)v4;
            v6 = v4->f0xa8_64;
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = ((struct s_140064630_40 *)(*(ptr_u *)v7));
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v10 = v9->f0x8_8;
            v5 = 0;
            v11 = ((struct s_140038110_0 *)(((char *)((void *)v8)) + 4848));
            for (;;) {
                if (v10 == 0) {
                    sub_1455db994();
                    v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = v12->f0x8_8;
                }
                v13 = v8->f0x12ea_16;
                if (v5 >= v13) break;
                if (v10 == 0) {
                    sub_1455db994();
                    v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = v14->f0x8_8;
                }
                if (v11->f0x0_64 == v6) {
                    v11->f0x8_16 = v11->f0x8_16 + 1;
                    goto L_b5;
                }
                v5 = v5 + 1;
                v11 = ((struct s_140038110_0 *)(((char *)((void *)v11)) + 16));
            }
            if (v10 == 0) {
                sub_1455db994();
                v15 = v8->f0x12ea_16;
                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v8->f0x12ea_16 = (uint32_t)v15 + 1;
                if (v16->f0x8_8 != 0) {
                    v17 = v15;
                } else {
                    sub_1455db994();
                    v17 = v15;
                }
            } else {
                v8->f0x12ea_16 = v13 + 1;
                v17 = v13;
            }
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v17 << 4);
            v18 = (void *)v4->f0xa8_64;
            *(ptr_u *)(v19 + 4848) = v18;
            *(uint16_u *)(v19 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v18)) + 8)));
            v5 = v17;
        }
    } else {
        v5 = 0xffffffff;
    }
L_b5:
    v20 = (void *)a2->f0x28_64;
    if (__builtin_expect(!!(v20 != NULL), 1)) {
        if ((uint8_t)sub_140038aa0(a3) == 0) {
            *(uint128_t *)a1 = *(uint128_t *)(((char *)(v20)) + 176);
            goto L_b26;
        }
    }
    v21 = (void *)a2->f0x20_64;
    if (v21 == NULL) {
        sub_14026fee0(a1, a2, a3, a4);
    } else {
        VCALL(v21, 20)(v21, a1);
    }
L_b26:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint16_u *)v2 != 0), 0)) {
        return;
    }
    if ((int32_t)v5 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v5 << 4);
        v23 = (void *)(v22 + 4856);
        v24 = *(uint16_u *)v23;
        *(uint16_u *)v23 = v24 - 1;
        if (v24 == 1) {
            v25 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v22 + 4848)));
            v26 = v25->f0x20_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v27 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v27->f0x1440_8 = 1;
                v28 = sub_1400063f0();
                v27->f0x1438_64 = v28;
            } else {
                v28 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v28 != v26) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v25)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v29 = *(uint16_u *)v29 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v30 = (void *)*(uint64_t __seg_gs *)0x58;
        v31 = *(uint64_u *)v30 + 4976;
        v32 = (uint32_t)*(uint16_u *)v31 - 1;
        v33 = *(uint8_t *)(*(uint64_u *)(((char *)(v30)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v31 = v32;
        if (v33 != 0) {
            v34 = v32;
        } else {
            sub_1455db994();
            v34 = *(uint16_u *)v31;
        }
    } else {
        v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v36 = (uint32_t)*(uint16_u *)v35 - 1;
        *(uint16_u *)v35 = v36;
        v34 = v36;
    }
    if (v34 != 0) {
        return;
    }
    v37 = *(uint64_u *)&g_14a95ded0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v38 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v38->f0x1440_8 = 1;
        v39 = sub_1400063f0();
        v38->f0x1438_64 = v39;
    } else {
        v39 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (__builtin_expect(!!(v39 != v37), 1)) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8))); return;
    }
    return;
}

int8_t sub_142691060(struct s_142691060_0 *a1, struct s_142691060_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;

    v1 = sub_142691cb0(((struct s_140004b40_0 *)(*(uint64_u *)&g_149095be0)), ((struct s_14002cd70_0 *)(a1->f0x100_64)), a3, ((struct s_14048ec90_0 *)(a2->f0x118_64)));
    a1->f0x120_64 = v1;
    if (v1 != 0) {
        v2 = a3;
        v3 = (v2 << 1) + (v2 << 2);
        *(uint8_t *)(a1->f0x1c8_64 + v3 + 5) = *(uint8_t *)(a2->f0x1c8_64 + v3 + 5);
    }
    return v1 != 0;
}

int32_t sub_1426910d0(struct s_142691c70_0 *a1, struct s_142691c30_0 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_142691c30(a2, a3);
    return sub_142691c70(a1, (uint32_t)v1);
}

void sub_142691100(struct s_142691100_0 *a1, struct s_142691c30_0 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1426919b0_0 *v1;
    struct s_142691100_32 *v2;
    uint64_t v3;

    v1 = (struct s_1426919b0_0 *)a1->f0x128_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142691100_32 *)a1->f0x4a0_64;
    if (__builtin_expect(!!(v2->f0x120_64 != 0), 0)) {
        v3 = sub_1426911a0(a2, v2, a4);
        if (__builtin_expect(!!((((uint32_t)v3 == -1) | (a3 == -1)) == 0), 1)) {
            sub_1426919b0(v1, v2, (uint16_t)a3, (uint32_t)v3);
            sub_145e51360(((struct s_14002cd70_0 *)(a1->f0x100_64)), ((struct s_140066da0_32 *)(v2->f0x100_64 + 80))); return;
        }
    }
    sub_1417ffff0(a1); return;
}

int32_t sub_1426911a0(struct s_142691c30_0 *a1, struct s_142691c70_0 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_142691c30(a1, a3);
    v2 = sub_142691c70(a1, (uint32_t)v1);
    v3 = (uint32_t)sub_142691c70(a2, (uint32_t)v1);
    return (uint32_t)v2 == -1 ? (uint32_t)v2 : (v3 != -1 ? a3 - (uint32_t)v2 + v3 : v3);
}

void sub_1426911f0(struct s_1426911f0_0 *a1, uint64_t a2, struct s_1426911f0_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v7, v10, v11;
    void *v2, *v4, *v5, *v9;
    struct s_1426919b0_0 *v6;
    uint64_t v8, v12;

    v1 = a5;
    if (a3->f0x120_64 == 0) {
        sub_142691340(a1, a2); return;
    }
    if (__builtin_expect(!!(((v1 == -1) | (a4 == -1)) != 0), 0)) {
        sub_142691340(a1, a2); return;
    }
    v2 = (void *)a1->f0x138_64;
    v3 = a1->f0x134_32;
    v4 = ((char *)(v2)) + ((uint64_t)(uint32_t)sub_142691980(v3, v2, a2) << 3);
    v5 = ((char *)(v4)) + 8;
    v6 = ((struct class_146209270 *)(*(ptr_u *)v4));
    memmove(v4, v5, ((uint64_t)(((char *)(v2)) + ((uint64_t)v3 << 3) - (uint64_t)v5)));
    a1->f0x134_32 = a1->f0x134_32 - 1;
    v7 = a3->f0x134_32;
    if (v7 != a3->f0x130_32) {
        v8 = v7;
        v9 = (void *)a3->f0x138_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
        v11 = a3->f0x134_32;
        if (v11 != 0) {
            memcpy(v9, ((void *)(a3->f0x138_64)), (uint64_t)v11 << 3);
        }
        v12 = a3->f0x138_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a3->f0x138_64 = (uint64_t)v9;
        a3->f0x130_32 = v10;
        v8 = a3->f0x134_32;
    }
    a3->f0x134_32 = v8 + 1;
    *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
    sub_1426919b0(v6, a3, (uint16_t)a4, v1); return;
}

void sub_142691340(struct s_142691340_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7;
    uint64_t v3, v4;

    v1 = a1->f0x134_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x138_64;
    v3 = 0;
    for (;;) {
        v4 = v3 << 3;
        if (*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + v4) + 24) == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    sub_14532d530();
    sub_141800040(((struct s_141800040_0 *)(*(uint64_u *)&g_149095be0)), ((struct class_146209270 *)(*(uint64_u *)(a1->f0x138_64 + v4))));
    v5 = (void *)a1->f0x138_64;
    v6 = ((char *)(v5)) + v4;
    v7 = ((char *)(v6)) + 8;
    memmove(v6, v7, ((uint64_t)(((char *)(v5)) + ((uint64_t)a1->f0x134_32 << 3) - (uint64_t)v7)));
    a1->f0x134_32 = a1->f0x134_32 - 1;
    sub_14532d4c0(); return;
}

int8_t sub_1426913d0(uint8_t a1, uint64_t a2)
{
    return (a1 ^ 1) & (uint8_t)(((uint32_t)a2 & 0x40) >> 6);
}

int8_t sub_1426913e0(struct s_1426913e0_0 *a1, int16_t a2, void *a3, void *a4)
{
    struct s_1426913e0_32 *v1, *v9, *v65, *v66;
    struct s_1426913e0_33 *v2;
    void *v3, *v7, *v10, *v20, *v31, *v33, *v84, *v86;
    uint64_t v4, v8, v11, v12;
    struct s_1426913e0_35 *v5;
    uint16_t v6;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v63, v64, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v85, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113;
    uint16_t v61;
    v256_t v62;
    uint8_t local_e8[44];
    uint8_t local_b8[44];

    v1 = (struct s_1426913e0_32 *)a1->f0x170_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_1426913e0_33 *)a1->f0x1a8_64;
    v3 = (void *)v2->f0x40_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (uint32_t)a2;
    v5 = ((struct s_1426913e0_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v3 + 8) + (v4 << 3))));
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0;
    }
    if (a2 == -1) {
        return 0;
    }
    if (*(uint16_u *)(v2->f0x20_64 + (int64_t)a2 * 112 + 22) == 0xffff) {
        return 0;
    }
    v6 = *(uint16_u *)(v1->f0x180_64 + (v4 << 1));
    v7 = (void *)v1->f0x158_64;
    if (((v7 != NULL) & (v6 != -1)) != 1) {
        return 0;
    }
    v8 = *(uint16_u *)(((char *)(v7)) + (uint64_t)(uint32_t)v6 * 24 + 18);
    v9 = (struct s_1426913e0_32 *)v1->f0x4a0_64;
    if (v9 == NULL) {
        v10 = (void *)v1->f0x1d8_64;
        v11 = v8 * 5;
        v9 = v1;
        v12 = (uint64_t)local_e8;
    } else {
        v10 = (void *)v9->f0x1d8_64;
        v11 = v8 * 5;
        v12 = (uint64_t)local_e8;
    }
    sub_141f96530(v9, ((struct s_14000cce0_39 *)(((char *)(v10)) + (v11 << 1))), ((void *)(v12)));
    v13 = *(uint128_t *)local_e8;
    v14 = *(uint32_u *)&local_e8[12];
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = *(uint128_t *)&local_e8[16];
    v17 = v_fadd32x4(v13, v13);
    v18 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v20 = ((char *)(a4)) + 48;
    *(uint128_t *)v20 = v16;
    v21 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v23 = v_fmuladd32x4(v19, v17, v_fmul32x4(v21, v15));
    v24 = v_fmuladd32x4(v_fneg32x4(v15), v22, v_fmul32x4(v18, v17));
    v25 = v_fmuladd32x4(v_fneg32x4(v22), v19, v_fneg32x4(v_fmuladd32x4(v18, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v26 = *(uint32_u *)&local_e8[32];
    v27 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v24, v_shuffle32x4(v25, v23, 0, 5, 2, 3), 4, 5, 2, 3));
    v28 = *(uint32_u *)&local_e8[36];
    v29 = v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v23, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3));
    v30 = *(uint32_u *)&local_e8[40];
    *(uint128_t *)a4 = v27;
    v31 = ((char *)(a4)) + 16;
    *(uint128_t *)v31 = v29;
    v32 = v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v25, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3));
    v33 = ((char *)(a4)) + 32;
    *(uint128_t *)v33 = v32;
    v34 = v5->f0x50_32;
    v35 = v5->f0x54_32;
    v36 = v5->f0x58_32;
    v37 = v5->f0x68_32;
    v38 = v5->f0x60_32;
    v39 = v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v27)));
    v40 = v5->f0x64_32;
    v41 = v5->f0x80_32;
    v42 = v5->f0x84_32;
    v43 = v_fmuladd32x4(v32, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v27)));
    v44 = v5->f0x88_32;
    v45 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
    v46 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v47 = v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 1, 2, 4, 7), v45));
    v48 = v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v46));
    v49 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    v53 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rsqrtps(v55);
    v57 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v48);
    *(uint128_t *)v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v43);
    *(uint128_t *)v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v47);
    *(uint128_t *)v20 = v_fmuladd32x4(v32, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v16)));
    v61 = *(uint16_u *)(((char *)(v10)) + v8 * 10 + 4);
    if (v61 == 0xffff) {
        v62 = *(v256_u *)&v5->f0x10_32;
        *(v256_u *)(((char *)(a3)) + 32) = *(v256_u *)(((char *)((void *)v5)) + 48);
        *(v256_u *)a3 = v62;
        v63 = *(uint128_u *)(((char *)((void *)a1)) + 96);
        v64 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v63, v63, 3, 3, 3, 3)), *(uint128_u *)(((char *)(a3)) + 48));
    } else {
        v65 = (struct s_1426913e0_32 *)v1->f0x4a0_64;
        v66 = v65 == NULL ? v1 : v65;
        sub_141f96530(v66, ((struct s_14000cce0_39 *)(((uint32_t)((uint64_t)v61 * 5) << 1) + v66->f0x1d8_64)), local_b8);
        v67 = *(uint128_t *)local_b8;
        v68 = *(uint32_u *)&local_b8[12];
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v70 = *(uint128_t *)&local_b8[16];
        v71 = v_fadd32x4(v67, v67);
        v72 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
        v73 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
        *(uint128_t *)(((char *)(a3)) + 48) = v70;
        v74 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
        v75 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
        v76 = v_fmuladd32x4(v73, v71, v_fmul32x4(v74, v69));
        v77 = v_fmuladd32x4(v_fneg32x4(v69), v75, v_fmul32x4(v72, v71));
        v78 = v_fmuladd32x4(v_fneg32x4(v75), v73, v_fneg32x4(v_fmuladd32x4(v72, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v79 = *(uint32_u *)&local_b8[32];
        v80 = v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v77, v_shuffle32x4(v78, v76, 0, 5, 2, 3), 4, 5, 2, 3));
        v81 = *(uint32_u *)&local_b8[36];
        v82 = v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v76, v_shuffle32x4(v77, v78, 0, 5, 2, 3), 4, 5, 2, 3));
        v83 = *(uint32_u *)&local_b8[40];
        *(uint128_t *)a3 = v80;
        v84 = ((char *)(a3)) + 16;
        *(uint128_t *)v84 = v82;
        v85 = v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_shuffle32x4(v78, v_shuffle32x4(v76, v77, 0, 5, 2, 3), 4, 5, 2, 3));
        v86 = ((char *)(a3)) + 32;
        *(uint128_t *)v86 = v85;
        v87 = v5->f0x10_32;
        v88 = v5->f0x14_32;
        v89 = v5->f0x18_32;
        v90 = v5->f0x28_32;
        v91 = v5->f0x20_32;
        v92 = v_fmuladd32x4(v85, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v82, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v80)));
        v93 = v5->f0x24_32;
        v94 = v5->f0x40_32;
        v95 = v5->f0x44_32;
        v96 = v_fmuladd32x4(v85, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v82, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v80)));
        v97 = v5->f0x48_32;
        v98 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
        v99 = v_shuffle32x4(v96, v96, 2, 0, 5, 7);
        v100 = v_fmuladd32x4(v_fneg32x4(v98), v_shuffle32x4(v92, v92, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 1, 2, 4, 7), v99));
        v101 = v_fmuladd32x4(v_fneg32x4(v99), v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v98));
        v102 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = rsqrtps(v104);
        v106 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v109 = rsqrtps(v108);
        v110 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v113 = rsqrtps(v112);
        *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v101);
        *(uint128_t *)v84 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v96);
        *(uint128_t *)v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v100);
        v64 = v_fmuladd32x4(v85, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v82, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v70)));
    }
    *(uint128_t *)(((char *)(a3)) + 48) = v64;
    return 1;
}

int8_t sub_142691960(uint64_t a1, float a2)
{
    return a2 == 0.0f;
}

int32_t sub_142691980(int32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    if (a1 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint64_u *)(*(uint64_u *)(((char *)(a2)) + (v1 << 3)) + 24) != a3) {
        v1 = v1 + 1;
        if ((uint32_t)a1 == v1) {
            return 0xffffffff;
        }
    }
    return v1;
}

void sub_1426919b0(struct s_1426919b0_0 *a1, struct s_1426919b0_1 *a2, uint16_t a3, uint32_t a4)
{
    struct s_1426919b0_32 *v1;
    v256_t v2, v3, v4;
    void *v5, *v9, *v10, *v13, *v14, *v29, *v31;
    int64_t v6;
    uint64_t v7, v8, v33, v34, v35, v36;
    uint128_t v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30;
    uint16_t v32;
    uint8_t local_c8[128];

    v1 = (struct s_1426919b0_32 *)a2->f0x120_64;
    a1->f0x24_16 = a3;
    *(uint128_t *)local_c8 = 0;
    a1->f0x2e_16 = a3;
    *(uint64_u *)&local_c8[16] = 0;
    *(uint64_u *)&local_c8[24] = 0x3f80000000000000;
    *(uint128_t *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[48] = 0;
    *(uint64_u *)&local_c8[56] = 0x3f80000000000000;
    *(uint128_t *)&local_c8[64] = 0;
    *(uint64_u *)&local_c8[80] = 0;
    *(uint64_u *)&local_c8[88] = 0x3f80000000000000;
    *(uint128_t *)&local_c8[96] = 0;
    *(uint64_u *)&local_c8[112] = 0;
    *(uint64_u *)&local_c8[120] = 0x3f80000000000000;
    if ((uint8_t)sub_141f974a0(((struct class_146699e40 *)(*(uint64_u *)(a2->f0x100_64 + 416))), a2, a4, local_c8) == 0) {
        return;
    }
    v2 = *(v256_u *)local_c8;
    v3 = *(v256_u *)&local_c8[32];
    v4 = *(v256_u *)&local_c8[64];
    v5 = (void *)a1->f0x78_64;
    *(v256_u *)(((char *)(v5)) + 96) = *(v256_u *)&local_c8[96];
    *(v256_u *)(((char *)(v5)) + 64) = v4;
    *(v256_u *)(((char *)(v5)) + 32) = v3;
    *(v256_u *)v5 = v2;
    if ((int32_t)a1->f0x74_32 >= 2) {
        v6 = 1;
        v7 = 240;
        v8 = 50;
        do {
            v9 = (void *)a1->f0x78_64;
            v6 = v6 + 1;
            v10 = ((char *)(v9)) + v7;
            v11 = *(uint128_t *)(((char *)(v10)) - 112);
            v12 = *(uint128_t *)(((char *)(v10)) - 96);
            v13 = ((char *)(v9)) + ((uint32_t)*(uint16_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + v8) << 7);
            v14 = ((char *)(v13)) + 48;
            v15 = *(uint128_t *)v14;
            v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
            v17 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
            v18 = v_fmuladd32x4(v17, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
            v19 = v_fadd32x4(v18, v18);
            v20 = *(uint32_u *)(((char *)(v13)) + 52);
            v21 = *(uint32_u *)(((char *)(v13)) + 60);
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = *(uint32_u *)(((char *)(v13)) + 56);
            v24 = *(uint32_u *)v14;
            v25 = v_fadd32x4(v_fmuladd32x4(v22, v19, v_fadd32x4(v11, *(uint128_u *)(((char *)(v13)) + 32))), v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v16)));
            v26 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
            v27 = v_shuffle32x4(v26, v12, 0, 5, 2, 7);
            v28 = v_shuffle32x4(v26, v12, 4, 1, 2, 7);
            v29 = ((char *)(v10)) - 80;
            *(uint128_t *)v29 = v_shuffle32x4(v25, *(uint128_u *)v29, 0, 1, 2, 7);
            v30 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v28, v28, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle64x2(v12, v26, 1, 2), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v27, v27, 3, 2, 5, 4), v_fmul32x4(v22, v12))));
            *(uint128_t *)(((char *)(v10)) - 64) = v30;
            v31 = ((char *)(v10)) - 16;
            *(uint128_t *)v31 = v_shuffle32x4(v25, *(uint128_u *)v31, 0, 1, 2, 7);
            *(uint128_t *)v10 = v30;
            v7 = v7 + 128;
            v8 = v8 + 48;
        } while (v6 < (int32_t)a1->f0x74_32);
    }
    v32 = a1->f0x28_16;
    if (v32 < a1->f0x2a_16) {
        v33 = *(uint16_u *)(*(uint64_u *)(a1->f0x10_64 + 48) + (uint64_t)a1->f0x2c_16 * 22 + 6) - (uint64_t)v1->f0x28_16;
        v34 = v32;
        v35 = (uint32_t)v32 << 4;
        do {
            v36 = v34 + 1;
            *(uint128_t *)(a1->f0x68_64 + v35) = *(uint128_t *)(v1->f0x68_64 + ((uint64_t)(uint32_t)(v33 + v34) << 4));
            v34 = v36;
            v35 = v35 + 16;
        } while (v34 < a1->f0x2a_16);
    }
    return;
}

int32_t sub_142691c30(struct s_142691c30_0 *a1, int32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    int32_t v4;

    v1 = a1->f0x1f4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((char *)((void *)a1)) + 504;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    for (;;) {
        v4 = *(uint32_u *)(((char *)(v2)) + 4);
        if (v4 <= a2 && (int32_t)(v4 + *(uint32_u *)v2) > a2) break;
        if (v3 == 12) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 12;
        v3 = v3 - 12;
    }
    return *(uint32_u *)(((char *)(v2)) + 8);
}

int32_t sub_142691c70(struct s_142691c70_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x1f4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((char *)((void *)a1)) + 504;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    while (*(uint32_u *)(((char *)(v2)) + 8) != a2) {
        if (v3 == 12) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 12;
        v3 = v3 - 12;
    }
    return *(uint32_u *)(((char *)(v2)) + 4);
}

uint64_t sub_142691cb0(struct s_142691cb0_0 *a1, struct s_142691d80_1 *a2, uint32_t a3, struct s_142691d80_3 *a4)
{
    uint32_t v1, v3, v4, v5;
    struct class_146209260 *v2;
    uint64_t v6;
    void *v7;

    sub_140004b40(a1);
    sub_14532d530();
    v1 = a1->f0x44_32;
    if (v1 == 0) {
        v2 = (struct class_146209260 *)sub_144f97130(144);
        if (v2 != NULL) {
            ((struct class_146209260 *)(v2))->ctor();
        }
    } else {
        v3 = v1 - 1;
        v2 = ((struct class_146209260 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v3 << 3) + 72)));
        a1->f0x44_32 = v3;
    }
    if ((uint8_t)((struct class_146209260 *)(v2))->sub_142691d80(a2, a3, a4) == 0) {
        v2->vt->vf1_deleting_dtor(v2, 1);
        v2 = NULL;
    } else {
        v4 = a1->f0x34_32;
        if (__builtin_expect(!!(v4 == a1->f0x30_32), 0)) {
            v5 = v4 >> 1;
            ((void * (*)(FD_ANYARGS))sub_145791040)(((char *)((void *)a1)) + 48, (v4 > 1 ? v5 : 1) + v4, (uint8_t)v5);
            v6 = a1->f0x34_32;
        } else {
            v6 = v4;
        }
        v7 = (void *)a1->f0x38_64;
        a1->f0x34_32 = v6 + 1;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v2;
    }
    sub_14532d4c0();
    sub_144d9dab0(a1);
    return (uint64_t)v2;
}

int8_t class_146209260::sub_142691d80(struct s_14002cd70_0 *a2, uint32_t a3, struct s_14048ec90_0 *a4)
{
    struct s_142691d80_32 *v1;
    uint32_t v2;
    uint8_t local_24[4];

    if ((int32_t)a3 < 0) {
        return 0;
    }
    v1 = (struct s_142691d80_32 *)a4->f0x78_64;
    if (v1->f0x28_16 > a3) {
        if (*(uint16_u *)(v1->f0x20_64 + (uint64_t)a3 * 48 + 6) != 0xffff) {
            this->f0x20_32 = this->f0x20_32 + 1;
            this->f0x10_64 = (uint64_t)v1;
            this->f0x18_64 = (uint64_t)v1;
            this->f0x24_16 = a3;
            v2 = *(uint16_u *)(((char *)(sub_144da1090(sub_144e25940(((struct s_140007c20_0 *)(a2->f0x170_64)), a2->f0x1a0_64), a3, local_24))) + 78) - (uint32_t)(uint16_t)a3;
            this->sub_141f97620(v2);
            this->sub_142691e40(a2);
            this->sub_141dc1cc0(a2, ((struct s_141dc1cc0_2 *)(a4)));
            return 1;
        }
        this->vt->vf0(this);
    }
    return 0;
}

void class_146209260::sub_142691e40(struct s_14002cd70_0 *a2)
{
    uint64_t r12;
    uint16_t v1, v6;
    uint32_t v2, v3, v9, v10, v11, v14, v15, v17, v18;
    uint64_t v4, v8, v12, v16;
    struct s_142691e40_33 *v5;
    void *v7, *v13;

    v1 = *(uint16_u *)(a2->f0x1a8_64 + 54);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(a2, 129))(a2, v2)   != 0xffff) break;
            v3 = v2 + 1;
            if (v1 == (uint16_t)v3) {
                return;
            }
            v2 = v3;
        }
    }
    if ((uint16_t)v2 >= v1) {
        return;
    }
    for (;;) {
        v4 = VCALL(a2, 129)(a2, v2);
        v5 = (struct s_142691e40_33 *)this->f0x18_64;
        v6 = v5->f0x98_16;
        if (v6 != 0) {
            v7 = (void *)(v5->f0x90_64 + 12);
            v8 = 0;
            v9 = (r12 & 0xffffffffffff0000) | 0xffff;
            do {
                v10 = (uint16_t)v2 != *(uint16_u *)v7 ? v9 : (uint32_t)v8;
                v8 = v8 + 1;
                v7 = ((char *)(v7)) + 48;
                v9 = v10;
            } while (v6 != v8);
            if ((uint16_t)v10 == 0xffff) {
                r12 = v10;
            } else {
                v11 = this->f0x84_32;
                if (v11 != this->f0x80_32) {
                    v12 = v11;
                    v13 = (void *)this->f0x88_64;
                } else {
                    v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                    v13 = (void *)sub_144d9c140(2, (uint64_t)v14 << 2);
                    v15 = this->f0x84_32;
                    if (v15 != 0) {
                        memcpy(v13, ((void *)(this->f0x88_64)), (uint64_t)v15 << 2);
                    }
                    v16 = this->f0x88_64;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    this->f0x88_64 = (uint64_t)v13;
                    this->f0x80_32 = v14;
                    v4 = (uint32_t)v4;
                    v12 = this->f0x84_32;
                }
                v17 = v10 << 16;
                this->f0x84_32 = v12 + 1;
                *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 2)) = (uint16_t)v4 | v17;
                r12 = v17;
            }
        }
        for (;;) {
            v18 = v2 + 1;
            if ((uint16_t)v18 >= v1) {
                return;
            }
            if (((uint16_t (*)(FD_ANYARGS))VCALL(a2, 129))(a2, v18)   == 0xffff) {
                v2 = v18;
            } else {
                break;
            }
        }
        v2 = v18;
    }
}

struct class_146209260 *class_146209260::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void sub_142692000(struct s_142692000_0 *a1, uint64_t a2, void *a3, float a4, uint64_t a5, uint64_t a6)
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
    struct s_142692000_33 *v1;
    struct s_142692000_34 *v2;
    uint64_t v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v20, v23, v24, v25, v26, v29, v30, v32, v33,
        v34, v35, v36, v37, v38, v39, v42, v43, v44, v45, v47, v52, v56, v60, v63, v64, v73, v79, v80,
        v82, v84, v86, v88, v91, v92, v93, v94, v95, v96, v100, v105, v107;
    uint32_t v4, v6, v16, v19, v41, v68, v70, v103;
    int32_t v9;
    void *v17, *v18, *v40, *v48, *v51, *v59, *v61, *v69, *v75, *v90, *v104, *v106;
    int16_t v21, v22, v28, v46, v57, v58, v71;
    int64_t v27, v49;
    bool v31, v66, v77;
    struct s_142693050_1 *v50;
    struct s_142692000_36 *v53;
    struct s_142692000_37 *v54;
    float v55, v65, v67, v78, v81, v85, v87, v89, v98, v99, v101;
    struct s_142692000_39 *v62;
    struct s_142692000_40 *v72;
    uint16_t v74;
    struct s_142692000_41 *v76;
    uint128_t v83, v97, v102;
    uint8_t local_168[12];
    uint8_t local_158[76];
    uint8_t local_108[32];
    uint8_t local_e0[16];
    uint8_t local_d0[104];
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
    *(uint16_u *)a3 = 0xffff;
    v1 = (struct s_142692000_33 *)a1->f0x1a8_64;
    v2 = (struct s_142692000_34 *)v1->f0x50_64;
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
        v5 = (uint64_t)local_168;
    } else {
        v6 = (int16_t)v1->f0x34_16 + (uint32_t)v2->f0x8_16;
        if (v6 == 0) {
            v3 = 0;
            v4 = 0;
            v5 = (uint64_t)local_168;
        } else {
            v7 = ((uint64_t)v6 * 24 + 15) & 0xfffffffffffffff0;
            __chkstk();
            v3 = (uint64_t)local_168 - v7;
            v4 = v6;
            v5 = v3;
        }
    }
    *(uint32_u *)&local_e0[4] = 0;
    *(uint64_u *)&local_e0[8] = v3;
    *(uint32_u *)local_e0 = v4;
    v8 = sub_140aecf80(a1, ((struct s_1400095e0_32 *)(local_e0)));
    v9 = *(uint32_u *)&local_e0[4];
    if ((uint8_t)v8 == 0) {
        v10 = (uint32_t)v9;
    } else {
        v11 = a1->f0x1a8_64;
        *(ptr_u *)&local_d0[24] = a3;
        *(uint64_u *)&local_d0[96] = v11;
        v12 = (uint64_t)((int64_t)v9 * 24 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v13 = v5 - v12;
        v14 = (uint64_t)(((int64_t)v9 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v15 = v13 - v14;
        *(uint64_u *)&local_d0[88] = (uint32_t)v9;
        if (v9 < 1) {
            v16 = 0;
        } else {
            v17 = (void *)a6;
            v18 = (void *)(*(uint64_u *)&local_e0[8] + 18);
            v16 = 0;
            v19 = 0;
            v20 = 0;
            do {
                if (__builtin_expect(!!(v17 != NULL), 1)) {
                    v21 = *(uint16_u *)(((char *)(v18)) - 2);
                    if ((*(uint32_u *)(((char *)(v17)) + ((uint64_t)((uint32_t)v21 >> 5) << 2)) >> ((uint32_t)(uint16_t)v21 & 0x1f)) & 1) goto continue_b12;
                    v22 = *(uint16_u *)v18;
                    if (v22 != -1 && (*(uint32_u *)(((char *)(v17)) + ((uint64_t)((uint32_t)v22 >> 5) << 2)) >> ((uint32_t)(uint16_t)v22 & 0x1f)) & 1) goto continue_b12;
                }
                v23 = v13 + (uint64_t)v16 * 24;
                *(uint64_u *)(v23 + 8) = *(uint64_u *)(((char *)(v18)) - 10);
                *(ptr_u *)v23 = (void *)&g_146209118;
                *(uint64_u *)(v23 + 16) = *(uint64_u *)(((char *)(v18)) - 2);
                *(uint32_u *)(v15 + ((uint64_t)v19 << 2)) = v20;
                v16 = v16 + 1;
                v19 = v19 + 1;
            continue_b12:
                v20 = v20 + 1;
                v18 = ((char *)(v18)) + 24;
            } while ((uint64_t)v9 != v20);
        }
        v24 = a1->f0x170_64;
        *(uint64_u *)&local_d0[72] = a2;
        *(ptr_u *)&local_d0[32] = a1;
        *(uint64_u *)&local_d0[48] = v24;
        v25 = (uint64_t)(((int64_t)(int32_t)v16 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v27 = v16;
        v26 = v15 - v25;
        memset(((void *)(v26)), 0, v27 << 2);
        v28 = *(uint16_u *)(*(uint64_u *)&local_d0[96] + 52);
        v29 = (uint64_t)(((int64_t)v28 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v30 = v26 - v29;
        *(uint64_u *)&local_d0[40] = v30;
        *(uint64_u *)&local_d0[80] = v27;
        v31 = v16 == 0;
        if (v31) {
            v32 = 0;
            v33 = 0;
        } else {
            v34 = (uint64_t)((v27 << 1) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v32 = v30 - v34;
            __chkstk();
            v30 = v32 - v34;
            v33 = v30;
        }
        *(uint64_u *)&local_d0[64] = v26;
        *(uint64_u *)&local_d0[16] = v15;
        *(uint64_u *)&local_d0[56] = v28;
        if (v28 == 0) {
            v35 = 0;
            v36 = 0;
            v37 = 0;
        } else {
            v37 = (uint64_t)(uint16_t)v28 << 1;
            v38 = (uint32_t)(v37 + 15) & 0xfffffff0;
            __chkstk();
            v35 = v30 - v38;
            __chkstk();
            v36 = v35 - v38;
            v30 = v36;
        }
        *(uint64_u *)local_158 = v13;
        *(uint32_u *)&local_158[8] = v16;
        *(uint64_u *)&local_158[16] = v32;
        *(uint32_u *)&local_158[24] = v16;
        *(uint64_u *)&local_158[32] = v33;
        *(uint32_u *)&local_158[40] = v16;
        *(uint64_u *)&local_158[48] = v35;
        *(uint32_u *)&local_158[56] = (uint16_t)v28;
        *(uint64_u *)&local_158[64] = v36;
        *(uint32_u *)&local_158[72] = (uint16_t)v28;
        v39 = v30 - 32;
        memset(((void *)(v35)), ((uint64_t)(uint16_t)v28 & 0xffffffffffffff00) | 255, v37);
        memset(((void *)(v36)), (__clobbered_rdx & 0xffffffffffffff00) | 255, v37);
        v40 = *(ptr_u *)&local_d0[64];
        v41 = v16 & 0xffff;
        if (v41 != 0) {
            v42 = v13 + 18;
            v43 = 0;
            do {
                v44 = v35 + ((uint64_t)(uint32_t)*(int16_u *)(v42 - 2) << 1);
                v45 = v43 << 1;
                *(uint16_u *)(v32 + v45) = *(uint16_u *)v44;
                *(uint16_u *)v44 = v43;
                v46 = *(uint16_u *)v42;
                if (v46 != -1) {
                    v47 = v36 + ((uint64_t)(uint32_t)v46 << 1);
                    *(uint16_u *)(v33 + v45) = *(uint16_u *)v47;
                    *(uint16_u *)v47 = v43;
                }
                v43 = v43 + 1;
                v42 = v42 + 24;
            } while (v41 != v43);
        }
        v48 = *(ptr_u *)&local_d0[40];
        v49 = *(uint64_u *)&local_d0[56];
        *(ptr_u *)local_d0 = v48;
        *(uint32_u *)&local_d0[8] = v49;
        v50 = ((struct s_14002ca80_1 *)(*(ptr_u *)&local_d0[96]));
        sub_142693050(v49, v50, v48);
        *(ptr_u *)local_168 = v40;
        *(uint32_u *)&local_168[8] = v16;
        *(ptr_u *)(v30 - 8) = local_d0;
        v51 = (void *)a5;
        v52 = v30 - 16;
        *(uint64_u *)v52 = *(uint64_u *)&local_d0[48];
        sub_1426930c0(((struct s_1426930c0_0 *)(v50)), ((uint64_t)(local_168)), ((struct s_142693a30_3 *)(local_158)), v51, __unset(stack_28), __unset(stack_30));
        v53 = ((struct class_146208640 *)(*(ptr_u *)&local_d0[32]));
        if (v51 != NULL) {
            sub_142693190(v53, local_d0, v51);
        }
        v54 = (struct s_142692000_37 *)v53->f0x1a8_64;
        v55 = v54->f0xbc_f32;
        v56 = *(uint64_u *)&local_d0[96];
        *(uint32_u *)v52 = v54->f0xd0_32;
        *(uint64_u *)v39 = v56;
        *(uint8_t *)(v30 - 24) = 0.0f > v55;
        sub_142693430(((void *)(v13)), v16, local_d0, local_168, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        sub_145351650(((struct s_145351650_0 *)(local_108)), v53);
        v57 = *(uint16_u *)&local_108[8];
        v58 = *(uint16_u *)&local_108[10];
        v59 = *(ptr_u *)&local_d0[16];
        v60 = *(uint64_u *)&local_d0[80];
        v61 = *(ptr_u *)&local_d0[24];
        if (v57 < v58) {
            v62 = ((struct s_1401f2f70_44 *)(*(ptr_u *)(*(uint64_u *)local_108 + 368)));
            v63 = (uint16_t)v57;
            v64 = (uint16_t)v57;
            v65 = 3.4028235e38f;
            do {
                v66 = v62 == NULL;
                if (!v66) {
                    v64 = *(uint16_u *)(v62->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v63 * 24 + 8);
                }
                v67 = *(float_u *)(((char *)(v48)) + ((uint64_t)(uint32_t)(int16_t)v64 << 2));
                if (v65 > v67) {
                    *(uint16_u *)v61 = v64;
                    v65 = v67;
                }
                v68 = v63 + 1;
                v64 = v68;
                *(uint16_u *)&local_108[8] = v68;
                if (v66 || (int16_t)v68 >= v58) goto continue_b41;
                v69 = (void *)v62->f0x158_64;
                v64 = (int16_t)v68;
                v70 = (uint32_t)v63 + 2;
                for (;;) {
                    v71 = *(uint16_u *)(((char *)(v69)) + (uint64_t)(uint32_t)v64 * 24 + 8);
                    if (v71 != -1 && *(uint16_u *)(v62->f0x180_64 + ((uint64_t)(uint32_t)v71 << 1)) != 0xffff) break;
                    *(uint16_u *)&local_108[8] = v70;
                    v64 = v64 + 1;
                    if ((uint64_t)v58 == v64) goto break_b42;
                    v70 = v70 + 1;
                }
            continue_b41:
                v63 = (uint32_t)v64;
            } while ((int16_t)v64 < v58);
        }
    break_b42:
        v72 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_108[16]));
        if (__builtin_expect(!!(v72 == NULL), 0)) {
            v73 = v58;
        } else {
            v73 = *(uint64_u *)&local_108[24];
            v74 = *(uint16_u *)v73;
            *(uint16_u *)v73 = v74 - 1;
            if (v74 == 1) {
                v75 = (void *)v72->f0x18_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v76 = ((struct s_142692000_41 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v76->f0x1440_8 = 1;
                    v73 = sub_1400063f0();
                    v60 = *(uint64_u *)&local_d0[80];
                    v76->f0x1438_64 = v73;
                } else {
                    v73 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v73 != (uint64_t)v75) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402c59f0)(v72,   &v73);
                }
            }
        }
        v77 = (int32_t)v16 < 1;
        if (v77) {
            v78 = 0.0f;
        } else {
            v79 = (v73 & 0xffffffffffff0000) | 1;
            v78 = 0.0f;
            for (;;) {
                v80 = (uint16_t)(v79 - 1);
                v81 = *(float_u *)(((char *)(v40)) + (v80 << 2));
                v82 = (uint32_t)v79 + 1;
                __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v13 + v80 * 24 + 20),   &v83);
                v78 = f32_max_x86(v81 - as_f32((uint32_t)v83), v78);
                if (v16 > (uint16_t)v79) {
                    v79 = v82;
                } else {
                    break;
                }
            }
        }
        v84 = *(uint64_t __seg_gs *)0x58;
        if (__builtin_expect(!!(*(int32_u *)&g_1477aecd0 > *(int32_u *)(*(uint64_u *)(v84 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1477aecd0);
            if (*(uint32_u *)&g_1477aecd0 != -1) {
                v84 = __clobbered_rdx;
            } else {
                sub_144e523e0(&g_1477aecc8, 1);
                ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_1477aecd0, 1);
                v84 = __clobbered_rdx;
            }
        }
        if (!(v78 > a4)) {
            v85 = 1.0f;
        } else {
            v86 = *(uint64_u *)&g_1477aecc8;
            v87 = a4 / v78;
            v88 = (uint64_t)(uint32_t)v86 * 0x5cdcfaa7 + (v86 >> 32);
            *(uint64_u *)&g_1477aecc8 = v88;
            v85 = f32_fma(-(float)(int32_t)((uint32_t)v88 & 0x7fffff), f32_fma(v87, 1.1920929e-7f, -1.1920929e-7f), v87);
        }
        if (v77) {
            v10 = *(uint64_u *)&local_d0[88];
            if (v31) goto L_b65;
        } else {
            v90 = *(ptr_u *)*(uint64_u *)&local_d0[72];
            v89 = v85 * a4;
            v91 = (v84 & 0xffffffffffff0000) | 1;
            v92 = *(uint64_u *)&g_1477aecc8;
            for (;;) {
                v93 = (uint16_t)(v91 - 1);
                v94 = v13 + v93 * 24;
                v95 = (uint64_t)(uint32_t)v92 * 0x5cdcfaa7;
                v96 = v92 >> 32;
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v94 + 22),   &v97);
                v92 = v95 + v96;
                v98 = f32_fma(5.9604645e-8f, (float)(int32_t)((uint32_t)v92 & 0x7fffff), 0.5f);
                if (!(as_f32((uint32_t)v97) >= 0.0f)) goto continue_14269266c;
                v99 = v89 * v98 * as_f32((uint32_t)v97);
                v100 = v93 << 2;
                v101 = *(float_u *)(((char *)(v40)) + v100);
                __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v94 + 20),   &v102);
                if (v101 - as_f32((uint32_t)v102) > v99) {
                    v103 = *(uint32_u *)(((char *)(v59)) + v100);
                    v104 = ((char *)(v90)) + ((uint64_t)(v103 >> 5) << 2);
                    *(uint32_u *)v104 = *(uint32_u *)v104 | ((uint32_t)1 << ((uint8_t)v103 & 0x1f));
                }
            continue_14269266c:
                if (__builtin_expect(!!(v16 > (uint16_t)v91), 0)) {
                    v91 = (uint32_t)v91 + 1;
                } else {
                    break;
                }
            }
            v10 = *(uint64_u *)&local_d0[88];
            *(uint64_u *)&g_1477aecc8 = v92;
        }
        v105 = (v60 << 3) + (v60 << 4);
        do {
            VCALL(v13, 0)(v13, 0);
            v13 = v13 + 24;
            v105 = v105 - 24;
        } while (v105 != 0);
    }
L_b65:
    if (v10 != 0) {
        v106 = *(ptr_u *)&local_e0[8];
        v107 = (v10 << 3) + (v10 << 4);
        do {
            VCALL(v106, 0)(v106, 0);
            v106 = ((char *)(v106)) + 24;
            v107 = v107 - 24;
        } while (v107 != 0);
    }
    return;
}

void sub_142692790(void *a1, struct s_142692790_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_142692790_33 *v1;
    uint64_t v2, v3, v8, v16, v17, v18, v25, v27, v30, v31, v32, v35, v37, v38, v42, v49;
    struct s_142692790_34 *v4;
    int16_t v5, v6, v11, v19, v33, v34, v48, v52;
    struct s_142692790_36 *v7;
    uint32_t v9, v10, v13, v14, v46;
    uint16_t v12, v24;
    void *v15, *v21, *v22, *v23, *v36, *v53, *v54, *v56, *v58;
    struct s_142692790_38 *v20;
    struct s_142692790_39 *v26;
    uint32_t v28;
    struct s_142692790_40 *v29;
    struct s_144e3f970_0 *v39;
    struct s_142692790_43 *v40, *v43, *v44, *v45, *v50, *v51;
    struct s_142692790_44 *v41;
    uint8_t v47;
    v256_t v55, v57, v59;
    uint8_t local_e178[56];
    uint64_t local_e140;
    uint8_t local_e128[128];
    uint64_t local_e0a0;
    uint8_t local_e098[56];
    uint8_t local_e058[57344];

    __chkstk();
    v1 = (struct s_142692790_33 *)a5;
    *(ptr_u *)&local_e178[40] = a4;
    *(uint64_u *)&local_e178[32] = a3;
    *(ptr_u *)&local_e178[48] = a1;
    v2 = (uint64_t)local_e058;
    v3 = 0xe000;
    do {
        sub_140b59340(((void *)(v2)));
        sub_140b59340(((void *)(v2 + 8)));
        *(uint64_u *)(v2 + 48) = 0x100000000;
        *(uint128_u *)v2 = 0;
        *(v256_u *)(v2 + 16) = v256(0, 0, 0, 0);
        v2 = v2 + 56;
        v3 = v3 - 56;
    } while (v3 != 0);
    sub_140784570(((struct s_140784570_0 *)(&local_e140)));
    sub_140b59340(local_e098);
    sub_140b59340(&local_e098[8]);
    *(uint128_t *)local_e098 = 0;
    *(uint64_u *)&local_e098[48] = 0x100000000;
    *(v256_u *)&local_e098[16] = v256(0, 0, 0, 0);
    sub_142692d60(((struct s_142692d60_0 *)(&local_e140)), ((struct s_140073c90_0 *)(local_e098)));
    v4 = ((struct class_146208640 *)(*(ptr_u *)&local_e178[48]));
    sub_145351650(((struct s_145351650_0 *)(local_e128)), v4);
    v5 = *(uint16_u *)&local_e128[8];
    v6 = *(uint16_u *)&local_e128[10];
    if (v5 < v6) {
        v7 = ((struct s_1401f2f70_44 *)(*(ptr_u *)(*(uint64_u *)local_e128 + 368)));
        v8 = (uint16_t)v5;
        v9 = (uint16_t)v6;
        do {
            if (v7 == NULL) {
                if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v1->f0x170_64)), (uint16_t)v8) != 0) {
                    v10 = (uint32_t)v8 + 1;
                    *(uint16_u *)&local_e128[8] = v10;
                    v8 = v10;
                    v7 = NULL;
                    continue;
                }
                v11 = v8;
            } else {
                v12 = *(uint16_u *)(v7->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v8 * 24 + 8);
                if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v1->f0x170_64)), v12) != 0) {
                    v13 = (uint32_t)v8 + 1;
                    *(uint16_u *)&local_e128[8] = v13;
                    v8 = v13;
                    goto L_b11;
                }
                v11 = v12;
            }
            sub_142692d60(((struct s_142692d60_0 *)(&local_e140)), ((struct s_140073c90_0 *)(local_e178 + (int64_t)v11 * 56 + 288)));
            v9 = *(uint16_u *)&local_e128[10];
            v7 = ((struct s_1401f2f70_44 *)(*(ptr_u *)(*(uint64_u *)local_e128 + 368)));
            v14 = *(uint32_u *)&local_e128[8] + 1;
            *(uint16_u *)&local_e128[8] = v14;
            if (v7 == NULL) {
                v8 = v14;
                v7 = NULL;
                continue;
            }
            v8 = v14;
        L_b11:
            if ((int16_t)v8 >= (int16_t)v9) continue;
            v15 = (void *)v7->f0x158_64;
            v16 = -v9;
            v17 = (int16_t)v8;
            v18 = (uint32_t)(v8 + 1);
            for (;;) {
                v8 = (uint32_t)v17;
                v19 = *(uint16_u *)(((char *)(v15)) + v8 * 24 + 8);
                if (v19 == -1) goto continue_14269297d;
                if (*(uint16_u *)(v7->f0x180_64 + ((uint64_t)(uint32_t)v19 << 1)) != 0xffff) break;
            continue_14269297d:
                *(uint16_u *)&local_e128[8] = v18;
                if ((uint16_t)(v16 + v18 + 1) == 1) goto break_b20;
                v17 = v17 + 1;
                v18 = (uint32_t)v18 + 1;
            }
        } while ((int16_t)v8 < (int16_t)v9);
    }
break_b20:
    v20 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_e128[16]));
    v21 = *(ptr_u *)&local_e178[40];
    v22 = *(ptr_u *)&local_e178[32];
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        v23 = *(ptr_u *)&local_e128[24];
        v24 = *(uint16_u *)v23;
        *(uint16_u *)v23 = v24 - 1;
        if (v24 == 1) {
            v25 = v20->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v26 = ((struct s_14149a140_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v26->f0x1440_8 = 1;
                v27 = sub_1400063f0();
                v22 = *(ptr_u *)&local_e178[32];
                v21 = *(ptr_u *)&local_e178[40];
                v4 = ((struct class_146208640 *)(*(ptr_u *)&local_e178[48]));
                v26->f0x1438_64 = v27;
            } else {
                v27 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v27 != v25) {
                sub_1402c59f0(v20);
                v22 = *(ptr_u *)&local_e178[32];
                v21 = *(ptr_u *)&local_e178[40];
            }
        }
    }
    v28 = a2->f0x4_32;
    if (v28 >= 1) {
        v29 = (struct s_142692790_40 *)v4->f0x1a8_64;
        v30 = 18;
        v31 = 0;
        do {
            v32 = a2->f0x8_64 + v30;
            v33 = *(uint16_u *)(v32 - 2);
            v34 = *(uint16_u *)v32;
            if (v34 == -1) {
                if ((*(uint32_u *)(*(uint64_u *)v22 + ((uint64_t)((uint32_t)v31 >> 5) << 2)) >> ((uint32_t)v31 & 0x1f)) & 1) goto continue_b42;
                if ((*(uint32_u *)(((char *)(v21)) + ((uint64_t)((uint32_t)v33 >> 5) << 2)) >> ((uint32_t)(uint16_t)v33 & 0x1f)) & 1) goto continue_b42;
                if (__builtin_expect(!!((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(*(uint64_u *)(a5 + 368))), (uint16_t)v33) != 0), 0)) {
                    v22 = *(ptr_u *)&local_e178[32];
                    v21 = *(ptr_u *)&local_e178[40];
                    goto continue_b42;
                }
                v35 = (uint64_t)local_e098;
            } else {
                v36 = (void *)v29->f0x20_64;
                v37 = (int64_t)v33 * 112 + (uint64_t)v36;
                v38 = (int64_t)v34 * 112 + (uint64_t)v36;
                if ((*(uint8_t *)v37 & 0x20) != 0 || (*(uint8_t *)v38 & 0x20) != 0) {
                    if (*(uint16_u *)(v37 + 22) != *(uint16_u *)(v38 + 22)) goto continue_b42;
                }
                if ((*(uint32_u *)(*(uint64_u *)v22 + ((uint64_t)((uint32_t)v31 >> 5) << 2)) >> ((uint32_t)v31 & 0x1f)) & 1) goto continue_b42;
                if ((*(uint32_u *)(((char *)(v21)) + ((uint64_t)((uint32_t)v33 >> 5) << 2)) >> ((uint32_t)(uint16_t)v33 & 0x1f)) & 1) goto continue_b42;
                if ((*(uint32_u *)(((char *)(v21)) + ((uint64_t)((uint32_t)v34 >> 5) << 2)) >> ((uint32_t)(uint16_t)v34 & 0x1f)) & 1) goto continue_b42;
                v39 = ((struct s_140007c20_0 *)(*(ptr_u *)(a5 + 368)));
                *(ptr_u *)&local_e178[48] = v39;
                if ((uint8_t)sub_144e3f970(v39, (uint16_t)v33) != 0) {
                    v22 = *(ptr_u *)&local_e178[32];
                    v21 = *(ptr_u *)&local_e178[40];
                    goto continue_b42;
                }
                if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(*(uint64_u *)&local_e178[48])), (uint16_t)v34) != 0) {
                    v22 = *(ptr_u *)&local_e178[32];
                    v21 = *(ptr_u *)&local_e178[40];
                    goto continue_b42;
                }
                v35 = (uint64_t)local_e178 + (int64_t)v34 * 56 + 288;
            }
            sub_142692dd0(((struct s_142692ed0_0 *)(&local_e140)), ((struct s_142692e10_1 *)(local_e178 + (int64_t)v33 * 56 + 288)), ((struct s_142692e10_1 *)(v35)));
            v22 = *(ptr_u *)&local_e178[32];
            v21 = *(ptr_u *)&local_e178[40];
        continue_b42:
            v31 = v31 + 1;
            v30 = v30 + 24;
        } while ((uint64_t)v28 != v31);
    }
    sub_140198500(local_e140, &local_e0a0);
    v40 = (struct s_142692790_43 *)local_e0a0;
    v41 = (struct s_142692790_44 *)a6;
    if (v40 == NULL) {
        return;
    }
    v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    do {
        v43 = v40;
        for (;;) {
            v44 = (struct s_142692790_43 *)v43->f0x28_64;
            if (__builtin_expect(!!(v44 != NULL), 0)) {
                v43 = v44;
            } else {
                break;
            }
        }
        v45 = (struct s_142692790_43 *)v43->f0x8_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v42 == 0) {
            *(v256_u *)&local_e128[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e128[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e128[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_e128 = v256(0, 0, 0, 0);
        }
        if (v45 == v40) goto continue_b68;
        v46 = 0;
        v47 = 0;
        do {
            if ((void *)v40 == local_e098) {
                v47 = 1;
            } else {
                v48 = ((int64_t)((uint64_t)v40 - (uint64_t)local_e058) >> 3) * 7905747460161236407;
                v49 = (uint64_t)local_e178 + ((uint64_t)((uint32_t)v48 >> 5) << 2) + 80;
                *(uint32_u *)v49 = *(uint32_u *)v49 | ((uint32_t)1 << ((uint8_t)v48 & 0x1f));
                v46 = v46 + 1;
            }
            if (v40 != NULL) {
                v50 = (struct s_142692790_43 *)v40->f0x10_64;
                if (__builtin_expect(!!(v50 != NULL), 0)) {
                    v40 = v50;
                    continue;
                }
                for (;;) {
                    v51 = (struct s_142692790_43 *)v40->f0x8_64;
                    if (v51 != NULL) {
                        v40 = v51;
                        break;
                    }
                    v40 = (struct s_142692790_43 *)v40->f0x28_64;
                    if (v40 == NULL) break;
                }
            }
        } while (v45 != v40);
        if (v46 == 0) goto continue_b68;
        if (v41->f0xa_8 == 1) {
            v52 = v41->f0x8_16;
            if (v52 != -1) {
                v47 = v47 | ((*(uint32_u *)(local_e178 + ((uint64_t)((uint32_t)v52 >> 5) << 2) + 80) >> ((uint32_t)(uint16_t)v52 & 0x1f)) & 1);
            }
        }
        if ((v47 & 1) == 0) {
            v53 = (void *)v41->f0x0_64;
            v54 = ((char *)(v53)) + 32;
            v55 = *(v256_u *)v54;
            v56 = ((char *)(v53)) + 64;
            v57 = *(v256_u *)v56;
            v58 = ((char *)(v53)) + 96;
            v59 = *(v256_u *)v58;
            *(v256_u *)v53 = or256(*(v256_u *)v53, *(v256_u *)local_e128);
            *(v256_u *)v54 = or256(v55, *(v256_u *)&local_e128[32]);
            *(v256_u *)v56 = or256(v57, *(v256_u *)&local_e128[64]);
            *(v256_u *)v58 = or256(v59, *(v256_u *)&local_e128[96]);
        }
    continue_b68:
        v40 = v45;
    } while (v40 != NULL);
    return;
}

void sub_142692d60(struct s_142692d60_0 *a1, struct s_142692d60_1 *a2)
{
    struct s_142692d60_1 *v1, *v2;

    sub_140a2c340(a2, 0);
    sub_141419540(a2, 1);
    if (a1->f0x0_64 == 0) {
        a1->f0x0_64 = (uint64_t)a2;
        a1->f0x8_64 = (uint64_t)a2;
        *(uint128_u *)a2 = 0;
    } else {
        v1 = (struct s_142692d60_1 *)a1->f0x8_64;
        v2 = (struct s_142692d60_1 *)v1->f0x8_64;
        a2->f0x8_64 = (uint64_t)v2;
        *(ptr_u *)(v2 != NULL ? (uint64_t)v2 : (uint64_t)&a1->f0x8_64) = a2;
        v1->f0x8_64 = (uint64_t)a2;
        a2->f0x0_64 = (uint64_t)v1;
    }
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return;
}

void sub_142692dd0(struct s_142692ed0_0 *a1, struct s_142692e10_1 *a2, struct s_142692e10_1 *a3)
{
    struct s_142692e60_1 *v1;

    v1 = (struct s_142692e60_1 *)sub_142692e10(a1, a2);
    sub_142692e60(a1, v1, ((struct s_140073c90_0 *)(sub_142692e10(a1, a3)))); return;
}

void *sub_142692e10(struct s_142692ed0_0 *a1, struct s_142692e10_1 *a2)
{
    struct s_142692e10_1 *v1, *v2, *v3;

    v1 = a2;
    for (;;) {
        v2 = (struct s_142692e10_1 *)v1->f0x28_64;
        if (v2 != NULL) {
            v1 = v2;
        } else {
            break;
        }
    }
    if (v1 == a2) {
        v3 = a2;
    } else {
        do {
            v3 = (struct s_142692e10_1 *)a2->f0x28_64;
            sub_142692ed0(a1, a2, v1);
            a2 = v3;
        } while (a2 != v1);
    }
    return (void *)v3;
}

void sub_142692e60(struct s_142692ed0_0 *a1, struct s_142692e60_1 *a2, struct s_142692e60_1 *a3)
{
    int32_t v1, v2;
    struct s_142692e60_1 *v3;

    if (a2 == a3) {
        return;
    }
    v1 = a2->f0x30_32;
    v2 = a3->f0x30_32;
    if (v1 <= v2) {
        if (v1 < v2) {
            sub_142692ed0(a1, ((struct s_142692e10_1 *)(a2)), ((struct s_142692e10_1 *)(a3)));
            v3 = a3;
            sub_141419540(v3, a3->f0x34_32 + a2->f0x34_32); return;
        }
        sub_142692ed0(a1, ((struct s_142692e10_1 *)(a3)), ((struct s_142692e10_1 *)(a2)));
        sub_140a2c340(a2, (uint32_t)(v1 + 1));
    } else {
        sub_142692ed0(a1, ((struct s_142692e10_1 *)(a3)), ((struct s_142692e10_1 *)(a2)));
    }
    v3 = a2;
    sub_141419540(v3, a3->f0x34_32 + a2->f0x34_32); return;
}

void sub_142692ed0(struct s_142692ed0_0 *a1, struct s_142692ed0_1 *a2, struct s_142692ed0_2 *a3)
{
    struct s_142692ed0_2 *v1;
    struct s_142692ed0_1 *v2, *v3, *v4, *v6, *v7, *v8, *v10, *v11, *v12, *v13;
    uint128_t v5;
    void *v9;

    v1 = (struct s_142692ed0_2 *)a2->f0x28_64;
    if (v1 == a3) {
        return;
    }
    if (v1 == NULL) {
        if (a3 == NULL) {
            a2->f0x28_64 = 0;
            if (a2->f0x8_64 == 0) goto L_b18;
            return;
        }
        v2 = (struct s_142692ed0_1 *)a2->f0x0_64;
        if (v2 == NULL) {
            v3 = (struct s_142692ed0_1 *)a2->f0x8_64;
            a1->f0x0_64 = (uint64_t)v3;
            if (v3 == NULL) {
                a1->f0x8_64 = 0;
            } else {
                v3->f0x0_64 = 0;
            }
        } else {
            v4 = (struct s_142692ed0_1 *)a2->f0x8_64;
            v2->f0x8_64 = (uint64_t)v4;
            if (v4 == NULL) {
                a1->f0x8_64 = a2->f0x0_64;
            } else {
                v4->f0x0_64 = a2->f0x0_64;
            }
        }
        *(uint128_u *)a2 = 0;
        a1->f0x10_32 = a1->f0x10_32 - 1;
        a2->f0x28_64 = (uint64_t)a3;
        v5 = 0;
    } else {
        v6 = (struct s_142692ed0_1 *)a2->f0x0_64;
        if (v6 == NULL) {
            v7 = (struct s_142692ed0_1 *)a2->f0x8_64;
            v1->f0x10_64 = (uint64_t)v7;
            if (v7 == NULL) {
                v1->f0x18_64 = 0;
            } else {
                v7->f0x0_64 = 0;
            }
        } else {
            v8 = (struct s_142692ed0_1 *)a2->f0x8_64;
            v6->f0x8_64 = (uint64_t)v8;
            if (v8 == NULL) {
                v1->f0x18_64 = a2->f0x0_64;
            } else {
                v8->f0x0_64 = a2->f0x0_64;
            }
        }
        *(uint128_u *)a2 = 0;
        v1->f0x20_32 = v1->f0x20_32 - 1;
        a2->f0x28_64 = (uint64_t)a3;
        if (a3 == NULL) goto L_b18;
        v5 = 0;
    }
    if (a3->f0x10_64 == 0) {
        a3->f0x10_64 = (uint64_t)a2;
        a3->f0x18_64 = (uint64_t)a2;
        *(uint128_u *)a2 = v5;
        v9 = ((char *)((void *)a3)) + 32;
        *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
        return;
    }
    v10 = (struct s_142692ed0_1 *)a3->f0x18_64;
    v11 = (struct s_142692ed0_1 *)v10->f0x8_64;
    a2->f0x8_64 = (uint64_t)v11;
    *(ptr_u *)(v11 != NULL ? (uint64_t)v11 : (uint64_t)&a3->f0x18_64) = a2;
    v10->f0x8_64 = (uint64_t)a2;
    a2->f0x0_64 = (uint64_t)v10;
    v9 = ((char *)((void *)a3)) + 32;
    *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
    return;
L_b18:
    v12 = (struct s_142692ed0_1 *)a1->f0x0_64;
    if (((v12 == a2) | (a2->f0x0_64 != 0)) != 0) {
        return;
    }
    if (v12 == NULL) {
        a1->f0x0_64 = (uint64_t)a2;
        a1->f0x8_64 = (uint64_t)a2;
        *(uint128_u *)a2 = 0;
        v9 = ((char *)((void *)a1)) + 16;
    } else {
        v13 = (struct s_142692ed0_1 *)v12->f0x0_64;
        a2->f0x0_64 = (uint64_t)v13;
        *(ptr_u *)(v13 == NULL ? (uint64_t)a1 : (uint64_t)&v13->f0x8_64) = a2;
        v12->f0x0_64 = (uint64_t)a2;
        a2->f0x8_64 = (uint64_t)v12;
        v9 = ((char *)((void *)a1)) + 16;
    }
    *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
    return;
}

void sub_142693050(int32_t a1, struct s_142693050_1 *a2, void *a3)
{
    uint64_t r15;
    void *v1;
    uint64_t v2, v5;
    uint32_t v3;
    uint16_t v4;
    uint128_t v6;
    int32_t v7;

    if (a1 < 1) {
        return;
    }
    v1 = (void *)a2->f0x20_64;
    v2 = (r15 & 0xffffffffffff0000) | 1;
    v3 = 0;
    do {
        v4 = v2 - 1;
        v5 = (int64_t)(int16_t)v4 * 112;
        v6 = sub_1454b4ed0(a2, v4, 0);
        if (__builtin_expect(!!((*(uint32_u *)(((char *)(v1)) + v5) >> 10) & 1), 0)) {
            v6 = 0;
        }
        v7 = (int16_t)v2;
        *(uint32_u *)(((char *)(a3)) + ((uint64_t)v3 << 2)) = v6;
        v2 = (uint32_t)v2 + 1;
        v3 = v7;
    } while ((int32_t)v3 < a1);
    return;
}

void sub_1426930c0(struct s_1426930c0_0 *a1, uint64_t a2, struct s_142693a30_3 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v8;
    uint64_t v2, v3, v4, v6, v7, v10;
    uint32_t v5, v9;
    uint8_t local_58[16];
    uint8_t local_48[12];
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = (void *)a6;
    v2 = a5;
    v3 = (uint64_t)(((int64_t)(int16_t)a1->f0x34_16 << 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_58 - v3;
    *(uint32_u *)&local_58[4] = 0;
    *(uint64_u *)&local_58[8] = v4;
    v5 = __clobbered_r10;
    *(uint32_u *)local_58 = v5;
    __chkstk();
    v6 = v4 - v3;
    *(uint64_u *)local_48 = v6;
    *(uint32_u *)&local_48[8] = v5;
    *(uint64_u *)(v6 - 8) = v2;
    v7 = v6 - 16;
    *(ptr_u *)v7 = a4;
    sub_142693a30(a1, ((struct s_1400095e0_32 *)(local_58)), local_48, a3, __unset(stack_28), __unset(stack_30));
    v8 = *(ptr_u *)&local_58[8];
    v9 = *(uint32_u *)&local_58[4];
    v10 = *(uint64_u *)v1;
    *(ptr_u *)v7 = a3;
    *(uint64_u *)(v6 - 24) = a2;
    *(uint64_u *)(v6 - 32) = v10;
    sub_142693d10(a1, v8, v9, ((void *)(v6)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
    return;
}

void sub_142693190(struct s_142693190_0 *a1, void *a2, void *a3)
{
    struct s_142693190_34 *v1;
    float v2;
    uint16_t v3, v4, v14, v24, v26, v27, v33;
    struct s_142693190_36 *v5;
    void *v6, *v10, *v16, *v17, *v22, *v29, *v35;
    uint64_t v7, v8, v9, v11, v12, v15, v18, v21, v25, v28, v31, v37, v39;
    int32_t v13, v19, v20, v23, v30, v32;
    struct s_142693190_37 *v34;
    uint16_t v36;
    struct s_142693190_38 *v38;
    uint8_t local_60[32];

    v1 = (struct s_142693190_34 *)a1->f0x170_64;
    v2 = *(float_u *)(a1->f0x1a8_64 + 204);
    sub_145351650(((struct s_145351650_0 *)(local_60)), a1);
    v3 = *(uint16_u *)&local_60[8];
    v4 = *(uint16_u *)&local_60[10];
    if (v3 < v4) {
        v5 = ((struct s_1401f2f70_44 *)(*(ptr_u *)(*(uint64_u *)local_60 + 368)));
        v6 = *(ptr_u *)a2;
        if (v5 == NULL) {
            if (v1 == NULL) {
                v7 = v3;
                do {
                    v8 = v7 + 1;
                    v9 = (uint64_t)(uint32_t)v7 << 2;
                    v10 = ((char *)(v6)) + v9;
                    *(float_u *)v10 = f32_fma(v2, *(float_u *)(((char *)(a3)) + v9 + 96), *(float_u *)v10);
                    v7 = v8;
                } while ((uint64_t)v4 != v7);
                *(uint16_u *)&local_60[8] = v4;
            } else {
                v11 = v3;
                v12 = __clobbered_r10;
                v13 = (uint32_t)(uint16_t)v3 + 1;
                do {
                    if (v11 == -1) {
                        v14 = 0xffff;
                        v15 = 0xffffffff;
                    } else {
                        v15 = (uint32_t)v11;
                        v14 = *(uint16_u *)(v1->f0x180_64 + (v15 << 1));
                    }
                    v11 = v11 + 1;
                    v12 = (uint32_t)v14;
                    v16 = ((char *)(v6)) + (v15 << 2);
                    *(float_u *)v16 = f32_fma(v2, *(float_u *)(((char *)(a3)) + (v12 << 2) + 96), *(float_u *)v16);
                    *(uint16_u *)&local_60[8] = v13;
                    v13 = v13 + 1;
                } while ((uint64_t)v4 != v11);
            }
        } else {
            v17 = (void *)v5->f0x158_64;
            if (__builtin_expect(!!(v1 == NULL), 0)) {
                v18 = (uint16_t)v3;
                do {
                    v19 = (uint32_t)v18 + 1;
                    v20 = (int16_t)v18;
                    v21 = (uint64_t)(uint32_t)*(int16_u *)(((char *)(v17)) + (uint64_t)v20 * 24 + 8) << 2;
                    v22 = ((char *)(v6)) + v21;
                    *(float_u *)v22 = f32_fma(v2, *(float_u *)(((char *)(a3)) + v21 + 96), *(float_u *)v22);
                    *(uint16_u *)&local_60[8] = v19;
                    if ((int16_t)v19 >= v4) {
                        v18 = v19;
                        continue;
                    }
                    v18 = (int64_t)(int16_t)v18 + 1;
                    v23 = v20 + 2;
                    for (;;) {
                        v24 = *(uint16_u *)(((char *)(v17)) + (uint64_t)(uint32_t)v18 * 24 + 8);
                        if (v24 != -1 && *(uint16_u *)(v5->f0x180_64 + ((uint64_t)(uint32_t)v24 << 1)) != 0xffff) break;
                        *(uint16_u *)&local_60[8] = v23;
                        v18 = v18 + 1;
                        if ((uint64_t)v4 == v18) goto L_b31;
                        v23 = v23 + 1;
                    }
                } while ((int16_t)v18 < v4);
            } else {
                v25 = (uint16_t)v3;
                do {
                    v26 = *(uint16_u *)(((char *)(v17)) + (uint64_t)(uint32_t)(int16_t)v25 * 24 + 8);
                    if (v26 == -1) {
                        v27 = 0xffff;
                        v28 = 0xffffffff;
                    } else {
                        v28 = (uint32_t)v26;
                        v27 = *(uint16_u *)(v1->f0x180_64 + (v28 << 1));
                    }
                    a2 = (void *)(uint64_t)(uint32_t)v27;
                    v29 = ((char *)(v6)) + (v28 << 2);
                    *(float_u *)v29 = f32_fma(v2, *(float_u *)(((char *)(a3)) + ((uint64_t)a2 << 2) + 96), *(float_u *)v29);
                    v30 = v25 + 1;
                    *(uint16_u *)&local_60[8] = v30;
                    if ((int16_t)v30 >= v4) {
                        v31 = v30;
                        goto continue_b12;
                    }
                    v31 = (int16_t)v30;
                    v32 = (uint32_t)v25 + 2;
                    for (;;) {
                        v33 = *(uint16_u *)(((char *)(v17)) + (uint64_t)(uint32_t)v31 * 24 + 8);
                        if (v33 != -1) {
                            a2 = (void *)(uint64_t)(uint32_t)v33;
                            if (*(uint16_u *)(v5->f0x180_64 + ((uint64_t)a2 << 1)) != 0xffff) break;
                        }
                        *(uint16_u *)&local_60[8] = v32;
                        v31 = v31 + 1;
                        if ((uint64_t)v4 == v31) goto L_b31;
                        v32 = v32 + 1;
                    }
                continue_b12:
                    v25 = (uint32_t)v31;
                } while ((int16_t)v31 < v4);
            }
        }
    }
L_b31:
    v34 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_60[16]));
    if (__builtin_expect(!!(v34 == NULL), 1)) {
        return;
    }
    v35 = *(ptr_u *)&local_60[24];
    v36 = *(uint16_u *)v35;
    *(uint16_u *)v35 = v36 - 1;
    if (v36 != 1) {
        return;
    }
    v37 = v34->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v38 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v38->f0x1440_8 = 1;
        v39 = sub_1400063f0();
        v38->f0x1438_64 = v39;
    } else {
        v39 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v39 != v37) {
        sub_1402c59f0(v34);
    }
    return;
}

void sub_142693430(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    struct s_142693430_32 *v1;
    uint8_t v2;
    float v3, v12, v14, v15, v16, v23, v25, v26, v27, v34, v36, v37, v38, v45, v47, v48, v49, v55, v57,
        v58, v59, v66, v68, v69, v70, v79, v81, v82, v83, v92, v94, v95, v96, v105, v107, v108, v109,
        v117, v119, v120, v121;
    void *v4, *v5, *v7, *v8, *v11, *v13, *v17, *v18, *v19, *v22, *v24, *v28, *v29, *v30, *v33, *v35, *v39,
        *v40, *v41, *v44, *v46, *v50, *v51, *v54, *v56, *v60, *v61, *v65, *v67, *v71, *v72, *v73, *v74,
        *v78, *v80, *v84, *v85, *v86, *v87, *v91, *v93, *v97, *v98, *v99, *v100, *v104, *v106, *v110,
        *v111, *v112, *v116, *v118, *v122;
    uint64_t v6, v9, v20, v31, v42, v52, v62, v75, v88, v101, v113;
    int16_t v10, v21, v32, v43, v53, v63, v64, v76, v77, v89, v90, v102, v103, v114, v115;

    v1 = (struct s_142693430_32 *)a5;
    v2 = a6;
    v3 = as_f32(a7);
    if (a2 < 1) {
        return;
    }
    v5 = *(ptr_u *)a4;
    v4 = *(ptr_u *)a3;
    v6 = (uint32_t)a2;
    if (v2 == 0) {
        v7 = ((char *)(a1)) + 18;
        v8 = v7;
        v9 = 0;
        do {
            v10 = *(uint16_u *)v8;
            v11 = ((char *)(v4)) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v8)) - 2) << 2);
            v12 = *(float_u *)v11;
            if (v10 == -1) {
                *(float_u *)(((char *)(v5)) + (v9 << 2)) = v12;
            } else {
                v13 = ((char *)(v4)) + ((uint64_t)(uint32_t)v10 << 2);
                v14 = *(float_u *)v13;
                v16 = (v14 + v12) * 0.5f;
                v15 = v12 - v14;
                *(float_u *)(((char *)(v5)) + (v9 << 2)) = f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15) + v16;
                *(float_u *)v11 = f32_fma(v3, v16 - v12, v12);
                *(float_u *)v13 = f32_fma(v3, v16 - v14, v14);
            }
            v9 = v9 + 1;
            v8 = ((char *)(v8)) + 24;
        } while (v6 != v9);
        v18 = *(ptr_u *)a4;
        v17 = *(ptr_u *)a3;
        v19 = v7;
        v20 = 0;
        do {
            v21 = *(uint16_u *)v19;
            v22 = ((char *)(v17)) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v19)) - 2) << 2);
            v23 = *(float_u *)v22;
            if (v21 == -1) {
                *(float_u *)(((char *)(v18)) + (v20 << 2)) = v23;
            } else {
                v24 = ((char *)(v17)) + ((uint64_t)(uint32_t)v21 << 2);
                v25 = *(float_u *)v24;
                v27 = (v25 + v23) * 0.5f;
                v26 = v23 - v25;
                *(float_u *)(((char *)(v18)) + (v20 << 2)) = f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26) + v27;
                *(float_u *)v22 = f32_fma(v3, v27 - v23, v23);
                *(float_u *)v24 = f32_fma(v3, v27 - v25, v25);
            }
            v20 = v20 + 1;
            v19 = ((char *)(v19)) + 24;
        } while (v6 != v20);
        v29 = *(ptr_u *)a4;
        v28 = *(ptr_u *)a3;
        v30 = v7;
        v31 = 0;
        do {
            v32 = *(uint16_u *)v30;
            v33 = ((char *)(v28)) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v30)) - 2) << 2);
            v34 = *(float_u *)v33;
            if (v32 == -1) {
                *(float_u *)(((char *)(v29)) + (v31 << 2)) = v34;
            } else {
                v35 = ((char *)(v28)) + ((uint64_t)(uint32_t)v32 << 2);
                v36 = *(float_u *)v35;
                v38 = (v36 + v34) * 0.5f;
                v37 = v34 - v36;
                *(float_u *)(((char *)(v29)) + (v31 << 2)) = f32_max_x86(as_f32(as_u32(v37) ^ 0x80000000), v37) + v38;
                *(float_u *)v33 = f32_fma(v3, v38 - v34, v34);
                *(float_u *)v35 = f32_fma(v3, v38 - v36, v36);
            }
            v31 = v31 + 1;
            v30 = ((char *)(v30)) + 24;
        } while (v6 != v31);
        v40 = *(ptr_u *)a4;
        v39 = *(ptr_u *)a3;
        v41 = v7;
        v42 = 0;
        do {
            v43 = *(uint16_u *)v41;
            v44 = ((char *)(v39)) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v41)) - 2) << 2);
            v45 = *(float_u *)v44;
            if (v43 == -1) {
                *(float_u *)(((char *)(v40)) + (v42 << 2)) = v45;
            } else {
                v46 = ((char *)(v39)) + ((uint64_t)(uint32_t)v43 << 2);
                v47 = *(float_u *)v46;
                v49 = (v47 + v45) * 0.5f;
                v48 = v45 - v47;
                *(float_u *)(((char *)(v40)) + (v42 << 2)) = f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48) + v49;
                *(float_u *)v44 = f32_fma(v3, v49 - v45, v45);
                *(float_u *)v46 = f32_fma(v3, v49 - v47, v47);
            }
            v42 = v42 + 1;
            v41 = ((char *)(v41)) + 24;
        } while (v6 != v42);
        v50 = *(ptr_u *)a3;
        v51 = *(ptr_u *)a4;
        v52 = 0;
        for (;;) {
            v53 = *(uint16_u *)v7;
            v54 = ((char *)(v50)) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v7)) - 2) << 2);
            v55 = *(float_u *)v54;
            if (v53 == -1) {
                *(float_u *)(((char *)(v51)) + (v52 << 2)) = v55;
            } else {
                v56 = ((char *)(v50)) + ((uint64_t)(uint32_t)v53 << 2);
                v57 = *(float_u *)v56;
                v59 = (v57 + v55) * 0.5f;
                v58 = v55 - v57;
                *(float_u *)(((char *)(v51)) + (v52 << 2)) = f32_max_x86(as_f32(as_u32(v58) ^ 0x80000000), v58) + v59;
                *(float_u *)v54 = f32_fma(v3, v59 - v55, v55);
                *(float_u *)v56 = f32_fma(v3, v59 - v57, v57);
            }
            v52 = v52 + 1;
            if (v6 == v52) {
                return;
            }
            v7 = ((char *)(v7)) + 24;
        }
    }
    v60 = ((char *)(a1)) + 18;
    v61 = v60;
    v62 = 0;
    do {
        v63 = *(uint16_u *)(((char *)(v61)) - 2);
        v64 = *(uint16_u *)v61;
        v65 = ((char *)(v4)) + ((uint64_t)(uint32_t)v63 << 2);
        v66 = *(float_u *)v65;
        if (v64 == -1) {
            *(float_u *)(((char *)(v5)) + (v62 << 2)) = v66;
        } else {
            v67 = ((char *)(v4)) + ((uint64_t)(uint32_t)v64 << 2);
            v68 = *(float_u *)v67;
            v69 = v66 - v68;
            v70 = (v68 + v66) * 0.5f;
            *(float_u *)(((char *)(v5)) + (v62 << 2)) = f32_max_x86(as_f32(as_u32(v69) ^ 0x80000000), v69) + v70;
            v71 = (void *)v1->f0x20_64;
            if ((*(uint8_t *)(((char *)(v71)) + (int64_t)v63 * 112 + 1) & 4) == 0) {
                *(float_u *)v65 = f32_fma(v3, v70 - v66, v66);
            }
            if ((*(uint8_t *)(((char *)(v71)) + (int64_t)v64 * 112 + 1) & 4) == 0) {
                *(float_u *)v67 = f32_fma(v3, v70 - v68, v68);
            }
        }
        v62 = v62 + 1;
        v61 = ((char *)(v61)) + 24;
    } while (v6 != v62);
    v73 = *(ptr_u *)a4;
    v72 = *(ptr_u *)a3;
    v74 = v60;
    v75 = 0;
    do {
        v76 = *(uint16_u *)(((char *)(v74)) - 2);
        v77 = *(uint16_u *)v74;
        v78 = ((char *)(v72)) + ((uint64_t)(uint32_t)v76 << 2);
        v79 = *(float_u *)v78;
        if (v77 == -1) {
            *(float_u *)(((char *)(v73)) + (v75 << 2)) = v79;
        } else {
            v80 = ((char *)(v72)) + ((uint64_t)(uint32_t)v77 << 2);
            v81 = *(float_u *)v80;
            v82 = v79 - v81;
            v83 = (v81 + v79) * 0.5f;
            *(float_u *)(((char *)(v73)) + (v75 << 2)) = f32_max_x86(as_f32(as_u32(v82) ^ 0x80000000), v82) + v83;
            v84 = (void *)v1->f0x20_64;
            if ((*(uint8_t *)(((char *)(v84)) + (int64_t)v76 * 112 + 1) & 4) == 0) {
                *(float_u *)v78 = f32_fma(v3, v83 - v79, v79);
            }
            if ((*(uint8_t *)(((char *)(v84)) + (int64_t)v77 * 112 + 1) & 4) == 0) {
                *(float_u *)v80 = f32_fma(v3, v83 - v81, v81);
            }
        }
        v75 = v75 + 1;
        v74 = ((char *)(v74)) + 24;
    } while (v6 != v75);
    v86 = *(ptr_u *)a4;
    v85 = *(ptr_u *)a3;
    v87 = v60;
    v88 = 0;
    do {
        v89 = *(uint16_u *)(((char *)(v87)) - 2);
        v90 = *(uint16_u *)v87;
        v91 = ((char *)(v85)) + ((uint64_t)(uint32_t)v89 << 2);
        v92 = *(float_u *)v91;
        if (v90 == -1) {
            *(float_u *)(((char *)(v86)) + (v88 << 2)) = v92;
        } else {
            v93 = ((char *)(v85)) + ((uint64_t)(uint32_t)v90 << 2);
            v94 = *(float_u *)v93;
            v95 = v92 - v94;
            v96 = (v94 + v92) * 0.5f;
            *(float_u *)(((char *)(v86)) + (v88 << 2)) = f32_max_x86(as_f32(as_u32(v95) ^ 0x80000000), v95) + v96;
            v97 = (void *)v1->f0x20_64;
            if ((*(uint8_t *)(((char *)(v97)) + (int64_t)v89 * 112 + 1) & 4) == 0) {
                *(float_u *)v91 = f32_fma(v3, v96 - v92, v92);
            }
            if ((*(uint8_t *)(((char *)(v97)) + (int64_t)v90 * 112 + 1) & 4) == 0) {
                *(float_u *)v93 = f32_fma(v3, v96 - v94, v94);
            }
        }
        v88 = v88 + 1;
        v87 = ((char *)(v87)) + 24;
    } while (v6 != v88);
    v99 = *(ptr_u *)a4;
    v98 = *(ptr_u *)a3;
    v100 = v60;
    v101 = 0;
    do {
        v102 = *(uint16_u *)(((char *)(v100)) - 2);
        v103 = *(uint16_u *)v100;
        v104 = ((char *)(v98)) + ((uint64_t)(uint32_t)v102 << 2);
        v105 = *(float_u *)v104;
        if (v103 == -1) {
            *(float_u *)(((char *)(v99)) + (v101 << 2)) = v105;
        } else {
            v106 = ((char *)(v98)) + ((uint64_t)(uint32_t)v103 << 2);
            v107 = *(float_u *)v106;
            v108 = v105 - v107;
            v109 = (v107 + v105) * 0.5f;
            *(float_u *)(((char *)(v99)) + (v101 << 2)) = f32_max_x86(as_f32(as_u32(v108) ^ 0x80000000), v108) + v109;
            v110 = (void *)v1->f0x20_64;
            if ((*(uint8_t *)(((char *)(v110)) + (int64_t)v102 * 112 + 1) & 4) == 0) {
                *(float_u *)v104 = f32_fma(v3, v109 - v105, v105);
            }
            if ((*(uint8_t *)(((char *)(v110)) + (int64_t)v103 * 112 + 1) & 4) == 0) {
                *(float_u *)v106 = f32_fma(v3, v109 - v107, v107);
            }
        }
        v101 = v101 + 1;
        v100 = ((char *)(v100)) + 24;
    } while (v6 != v101);
    v111 = *(ptr_u *)a3;
    v112 = *(ptr_u *)a4;
    v113 = 0;
    do {
        v114 = *(uint16_u *)(((char *)(v60)) - 2);
        v115 = *(uint16_u *)v60;
        v116 = ((char *)(v111)) + ((uint64_t)(uint32_t)v114 << 2);
        v117 = *(float_u *)v116;
        if (v115 == -1) {
            *(float_u *)(((char *)(v112)) + (v113 << 2)) = v117;
        } else {
            v118 = ((char *)(v111)) + ((uint64_t)(uint32_t)v115 << 2);
            v119 = *(float_u *)v118;
            v120 = v117 - v119;
            v121 = (v119 + v117) * 0.5f;
            *(float_u *)(((char *)(v112)) + (v113 << 2)) = f32_max_x86(as_f32(as_u32(v120) ^ 0x80000000), v120) + v121;
            v122 = (void *)v1->f0x20_64;
            if ((*(uint8_t *)(((char *)(v122)) + (int64_t)v114 * 112 + 1) & 4) == 0) {
                *(float_u *)v116 = f32_fma(v3, v121 - v117, v117);
            }
            if ((*(uint8_t *)(((char *)(v122)) + (int64_t)v115 * 112 + 1) & 4) == 0) {
                *(float_u *)v118 = f32_fma(v3, v121 - v119, v119);
            }
        }
        v113 = v113 + 1;
        v60 = ((char *)(v60)) + 24;
    } while (v6 != v113);
    return;
}

void sub_142693a30(struct s_142693a30_0 *a1, struct s_142693a30_1 *a2, void *a3, struct s_142693a30_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v8, *v15, *v19, *v30, *v32, *v37, *v38, *v40, *v42, *v46;
    struct s_142693a30_32 *v2;
    int16_t v3, v13, v34;
    bool v4;
    uint64_t v5, v6, v12, v17, v22, v24, v28, v35, v41, v43, v45;
    uint32_t v7, v9, v11, v14, v18, v20, v21, v29, v33, v36, v39, v44;
    uint8_t v10, v27, v31;
    uint16_t v16, v23, v25, v26;
    uint8_t local_41;

    v1 = (void *)a5;
    v2 = (struct s_142693a30_32 *)a6;
    v3 = a1->f0x34_16;
    memset(((void *)(*(uint64_u *)a3)), ((uint64_t)a2 & 0xffffffffffffff00) | 255, (int64_t)v3 << 1);
    v4 = v2 == NULL;
    if (v4) {
        if (v3 < 1) goto L_b10;
    } else if ((((v3 < 1) | *(uint8_t *)(v2->f0x100_64 + 440)) & 1) != 0) goto L_b10;
    v5 = 0;
    v6 = 0;
    do {
        if ((*(uint8_t *)(a1->f0x20_64 + v5 + 1) & 4) != 0 && (v4 || *(uint16_u *)(v2->f0x180_64 + (v6 << 1)) != 0xffff)) {
            v7 = a2->f0x4_32;
            v8 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v7 + 1;
            *(uint16_u *)(((char *)(v8)) + ((uint64_t)v7 << 1)) = v6;
            *(uint16_u *)(*(uint64_u *)a3 + (v6 << 1)) = 0;
        }
        v6 = v6 + 1;
        v5 = v5 + 112;
    } while ((uint16_t)v3 != v6);
L_b10:
    v9 = a2->f0x4_32;
    v10 = (v1 != NULL) & (v9 == 0);
    local_41 = v10;
    if (v10 != 1) {
        v11 = v9;
    } else if (v3 < 1) {
        v11 = 0;
    } else {
        v12 = 0;
        do {
            if (v4) {
                v13 = v12;
            } else {
                v13 = *(uint16_u *)(v2->f0x180_64 + (v12 << 1));
            }
            if (v13 != -1 && *(float_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)v13 << 2) + 96) > 0.0f) {
                v14 = a2->f0x4_32;
                v15 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v14 + 1;
                *(uint16_u *)(((char *)(v15)) + ((uint64_t)v14 << 1)) = v12;
                *(uint16_u *)(*(uint64_u *)a3 + (v12 << 1)) = 0;
            }
            v12 = v12 + 1;
        } while ((uint16_t)v3 != v12);
        v11 = a2->f0x4_32;
    }
    if (__builtin_expect(!!(v11 == 0), 1)) {
        v16 = a1->f0x32_16;
        if (v16 != 0) {
            v17 = 0;
            do {
                v18 = a2->f0x4_32;
                a2->f0x4_32 = v18 + 1;
                v19 = (void *)a2->f0x8_64;
                *(uint16_u *)(((char *)(v19)) + ((uint64_t)v18 << 1)) = v17;
                *(uint16_u *)(*(uint64_u *)a3 + (v17 << 1)) = 0;
                v17 = v17 + 1;
            } while (v16 != v17);
            v20 = a2->f0x4_32;
            if (v20 != 0) {
                v11 = v20;
                goto L_b26;
            }
        }
        v21 = 0;
        v11 = 0;
        goto L_b43;
    }
L_b26:
    v22 = 0;
    v21 = 0;
    do {
        v23 = *(uint16_u *)(a2->f0x8_64 + (v22 << 1));
        v24 = (uint64_t)v23 << 1;
        v25 = *(uint16_u *)(a4->f0x40_64 + v24);
        v26 = *(uint16_u *)(a4->f0x30_64 + v24);
        v27 = v26 == 0xffff;
        if ((v25 & v26) == 0xffff) goto continue_b40;
        v28 = v26;
        v29 = v25;
        v30 = (void *)a4->f0x0_64;
        do {
            v31 = v27 & 1;
            v32 = ((char *)(v30)) + (uint64_t)(uint16_t)(v31 != 0 ? v29 : (uint32_t)v28) * 24;
            v33 = *(int16_u *)(((char *)(v32)) + 16);
            if (v33 != v23) {
                v34 = v33;
            } else {
                v34 = *(uint16_u *)(((char *)(v32)) + 18);
            }
            if (v34 != -1) {
                v35 = (uint64_t)(uint32_t)v34 << 1;
                if (*(uint16_u *)(*(uint64_u *)a3 + v35) == 0xffff) {
                    v36 = a2->f0x4_32;
                    a2->f0x4_32 = v36 + 1;
                    v37 = (void *)a2->f0x8_64;
                    *(uint16_u *)(((char *)(v37)) + ((uint64_t)v36 << 1)) = v34;
                    v38 = *(ptr_u *)a3;
                    v39 = (uint32_t)*(uint16_u *)(((char *)(v38)) + v24) + 1;
                    *(uint16_u *)(((char *)(v38)) + v35) = v39;
                    v21 = (uint16_t)v21 <= (uint16_t)v39 ? v39 : v21;
                    v30 = (void *)a4->f0x0_64;
                }
            }
            if (v31 == 0) {
                v28 = *(uint16_u *)(a4->f0x10_64 + ((uint64_t)(uint16_t)v28 << 1));
            } else {
                v28 = (v28 & 0xffffffffffff0000) | 0xffff;
                v29 = *(uint16_u *)(a4->f0x20_64 + ((uint64_t)(uint16_t)v29 << 1));
            }
            v27 = (uint16_t)v28 == 0xffff;
        } while ((uint16_t)v28 != 0xffff || (uint16_t)v29 != 0xffff);
        v11 = a2->f0x4_32;
    continue_b40:
        v22 = v22 + 1;
    } while (v22 < v11);
L_b43:
    if (v10 == 0) {
        return;
    }
    if (v3 >= 1) {
        v40 = *(ptr_u *)a3;
        v41 = 0;
        do {
            v42 = ((char *)(v40)) + (v41 << 1);
            *(uint16_u *)v42 = (uint16_t)v21 - *(uint16_u *)v42;
            v41 = v41 + 1;
        } while ((uint16_t)v3 != v41);
    }
    if ((int32_t)v11 >= 2) {
        v43 = v11 & 0xfffffffe;
        v44 = v11 - 1;
        v45 = 0;
        do {
            v46 = (void *)a2->f0x8_64;
            sub_1406544c0(((char *)(v46)) + v45, ((char *)(v46)) + ((uint64_t)v44 << 1));
            v45 = v45 + 2;
            v44 = v44 - 1;
        } while (v43 != v45);
    }
    return;
}

void sub_142693d10(struct s_142693d10_0 *a1, void *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbx;
    void *v1, *v2, *v4, *v5, *v6, *v12, *v13, *v20, *v29, *v30, *v36, *v40, *v41;
    struct s_142693d10_32 *v3;
    int64_t v7;
    uint16_t v8, v10, v11, v26;
    uint64_t v9, v15, v25, v32, v35, v39;
    uint8_t v14, v19, v34;
    uint32_t v16, v17, v18, v21, v23, v24, v28, v33, v37;
    int16_t v22, v38;
    bool v27;
    float v31;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (struct s_142693d10_32 *)a7;
    if (a3 < 1) {
        return;
    }
    v4 = (void *)v3->f0x40_64;
    v5 = (void *)v3->f0x0_64;
    v6 = (void *)v3->f0x30_64;
    v7 = (uint32_t)a3;
    for (;;) {
        v8 = *(uint16_u *)(((char *)(a2)) + (v7 << 1) - 2);
        v9 = (uint64_t)v8 << 1;
        if (*(uint16_u *)(((char *)(a4)) + v9) == 0) goto continue_b30;
        v10 = *(uint16_u *)(((char *)(v4)) + v9);
        v11 = *(uint16_u *)(((char *)(v6)) + v9);
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v11 == 0xffff);
        if ((v10 & v11) == 0xffff) goto continue_b30;
        v12 = (void *)v3->f0x10_64;
        v13 = (void *)v3->f0x20_64;
        v14 = rbx;
        v15 = v11;
        v16 = v10;
        v17 = ((uint64_t)v3 & 0xffffffffffff0000) | 0xffff;
        v18 = 0;
        do {
            v19 = v14 & 1;
            v20 = ((char *)(v5)) + (uint64_t)(uint16_t)(v19 != 0 ? v16 : (uint32_t)v15) * 24;
            v21 = *(int16_u *)(((char *)(v20)) + 16);
            if (__builtin_expect(!!(v21 != v8), 0)) {
                v22 = v21;
            } else {
                v22 = *(uint16_u *)(((char *)(v20)) + 18);
            }
            if (__builtin_expect(!!(v22 == -1), 1)) {
                v23 = v17;
                v24 = v18;
            } else {
                v25 = (uint32_t)v22;
                v26 = *(uint16_u *)(((char *)(a4)) + (v25 << 1));
                v27 = (uint16_t)v17 == v26;
                if ((uint16_t)v17 > v26) {
                    v23 = v26;
                    v24 = (v25 & 0xffffffffffff0000) | 1;
                } else {
                    v28 = v18 + v27;
                    v23 = v17;
                    v24 = v28;
                }
            }
            if (v19 == 0) {
                v15 = *(uint16_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v15 << 1));
            } else {
                v15 = (v15 & 0xffffffffffff0000) | 0xffff;
                v16 = *(uint16_u *)(((char *)(v13)) + ((uint64_t)(uint16_t)v16 << 1));
            }
            v17 = v23;
            v18 = v24;
            v14 = (uint16_t)v15 == 0xffff;
        } while ((uint16_t)v15 != 0xffff || (uint16_t)v16 != 0xffff);
        if ((uint16_t)v24 == 0) goto continue_b30;
        v30 = *(ptr_u *)v1;
        v29 = (void *)a1->f0x20_64;
        v31 = a1->f0xd0_f32 * *(float_u *)(((char *)(v2)) + ((uint64_t)v8 << 2)) / (float)(int32_t)(uint32_t)(uint16_t)v24;
        v32 = v11;
        v33 = v10;
        do {
            v34 = (uint8_t)rbx & 1;
            v35 = (uint16_t)(v34 != 0 ? v33 : (uint32_t)v32);
            v36 = ((char *)(v5)) + v35 * 24;
            v37 = *(int16_u *)(((char *)(v36)) + 16);
            if (v37 != v8) {
                v38 = v37;
            } else {
                v38 = *(uint16_u *)(((char *)(v36)) + 18);
            }
            if (v38 != -1) {
                v39 = (uint32_t)v38;
                if ((uint16_t)v23 == *(uint16_u *)(((char *)(a4)) + (v39 << 1))) {
                    if ((*(uint8_t *)(((char *)(v29)) + (int64_t)v38 * 112 + 1) & 4) == 0) {
                        v40 = ((char *)(v2)) + (v39 << 2);
                        *(float_u *)v40 = v31 + *(float_u *)v40;
                    }
                    v41 = ((char *)(v30)) + (v35 << 2);
                    *(float_u *)v41 = v31 + *(float_u *)v41;
                }
            }
            if (v34 == 0) {
                v32 = *(uint16_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v32 << 1));
            } else {
                v32 = (v32 & 0xffffffffffff0000) | 0xffff;
                v33 = *(uint16_u *)(((char *)(v13)) + ((uint64_t)(uint16_t)v33 << 1));
            }
            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)((uint16_t)v32 == 0xffff);
        } while ((uint16_t)v32 != 0xffff || (uint16_t)v33 != 0xffff);
    continue_b30:
        if (v7 > 1) {
            v7 = v7 - 1;
        } else {
            break;
        }
    }
    return;
}

int32_t class_146208640::sub_142693f50(uint32_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint64_t x1, uint64_t x2)
{
    uint64_t v1, v4, v6;
    uint32_t v2, v8;
    uint8_t v3;
    struct s_142694e70_0 *v5;
    uint128_t v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)(int16_t)a2 * 112;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 2) != 0), 0)) {
        v3 = a6;
        v4 = a5;
        v5 = (struct s_142694e70_0 *)this->f0x170_64;
        v6 = sub_14010a630(this, *(uint32_u *)(v1 + 8));
        local_88 = *(uint128_t *)a4;
        v7 = *(uint128_t *)a3;
        local_78 = v7;
        sub_1426955d0(v5, (uint16_t)a2, (uint32_t)v6, &local_78, ((uint64_t)(&local_88)), v3);
        v8 = a7;
        local_58 = *(uint128_t *)a4;
        local_68 = *(uint128_t *)a3;
        this->vt->vf176(this, a2, &local_68, &local_58, v4, v8);
    }
    return (v2 & 2) >> 1;
}

void class_146208640::sub_142694040(int16_t a2, void *a3, uint64_t a4, uint8_t a5, uint64_t x1, uint64_t x2, uint64_t x3)
{
    uint32_t v1;
    uint64_t v2, v3, v13, v27, v35;
    struct s_142694040_33 *v4;
    struct s_142694040_35 *v5, *v20;
    uint128_t v6, v7, v8, v12, v14, v15, v16, v17, v18, v21, v22, v23, v24, v28, v29, v30, v31, v32, v33,
        v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v59, v60, v61, v62, v63, v64;
    uint16_t v9, v10, v25, v26;
    void *v11;
    struct s_142694040_34 *v19;
    uint8_t v58;
    uint8_t local_140[24];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if ((*(uint8_t *)(*(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)a2 * 112) & 2) != 0) {
        return;
    }
    sub_144e25b10(((struct s_14002cd70_0 *)(this)), ((struct s_1402c5990_0 *)(local_140)), (uint16_t)a2);
    v1 = *(uint32_u *)local_140;
    v2 = (uint32_t)(uint16_t)v1 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v4 = ((struct s_142694040_33 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    v5 = ((struct s_142694040_35 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
    if (v5 == NULL) {
        return;
    }
    if (v5->f0x10_8 != 6) {
        v6 = *(uint128_t *)(((char *)((void *)v5)) + 32);
        v7 = v_fmul32x4(v_fadd32x4(v6, *(uint128_u *)(((char *)((void *)v5)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v8 = v_fsub32x4(v6, v7);
    } else {
        v9 = *(uint16_u *)&local_140[4];
        if (v9 != 0xfffe) {
            v10 = (uint16_t)sub_1403dc2f0(v4, v9);
            if (v10 == 0xffff || v10 >= v5->f0x9a_16) {
                return;
            }
            v11 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)v10 << 3));
            if (v11 == NULL) {
                return;
            }
            v12 = *(uint128_t *)(((char *)(v11)) + 32);
            v7 = v_fmul32x4(v_fadd32x4(v12, *(uint128_u *)(((char *)(v11)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v8 = v_fsub32x4(v12, v7);
            v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
            if (*(uint16_u *)(v13 + 8) != (uint16_t)(v1 >> 16)) {
                v14 = 0;
                v15 = 0x3f800000;
                v16 = 0x3f80000000000000;
                v17 = u128(0x3f800000, 0x0);
                goto L_b13;
            }
            v4 = ((struct s_142694040_33 *)(*(ptr_u *)v13));
            if (v4 == NULL) {
                v14 = 0;
                v15 = 0x3f800000;
                v16 = 0x3f80000000000000;
                v17 = u128(0x3f800000, 0x0);
                goto L_b13;
            }
        } else {
            v18 = *(uint128_t *)(((char *)((void *)v5)) + 32);
            v7 = v_fmul32x4(v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)v5)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v8 = v_fsub32x4(v18, v7);
        }
    }
    *(uint128_t *)&local_140[8] = v8;
    v19 = (struct s_142694040_34 *)v4->f0x8_64;
    v20 = (struct s_142694040_35 *)v19->f0x20_64;
    if (v20 == NULL) {
        v21 = 0x3f800000;
        v22 = 0x3f80000000000000;
        v23 = u128(0x3f800000, 0x0);
        v24 = 0;
    } else if (v20->f0x10_8 != 6) {
        v21 = 0x3f800000;
        v22 = 0x3f80000000000000;
        v23 = u128(0x3f800000, 0x0);
        v24 = 0;
    } else {
        v25 = *(uint16_u *)&local_140[4];
        if (v25 != 0xfffe) {
            v26 = (uint16_t)sub_1403dc2f0(v4, v25);
            if (v26 == 0xffff) {
                v21 = 0x3f800000;
                v22 = 0x3f80000000000000;
                v23 = u128(0x3f800000, 0x0);
                v24 = 0;
            } else if (v26 >= v20->f0x9a_16) {
                v21 = 0x3f800000;
                v22 = 0x3f80000000000000;
                v23 = u128(0x3f800000, 0x0);
                v24 = 0;
            } else {
                v27 = v20->f0x78_64 + ((uint32_t)v26 << 6);
                v21 = *(uint128_t *)v27;
                v22 = *(uint128_t *)(v27 + 16);
                v23 = *(uint128_t *)(v27 + 32);
                v24 = *(uint128_t *)(v27 + 48);
            }
        } else {
            v21 = 0x3f800000;
            v22 = 0x3f80000000000000;
            v23 = u128(0x3f800000, 0x0);
            v24 = 0;
        }
    }
    v28 = *(uint128_t *)(((char *)((void *)v4)) + 128);
    v29 = *(uint128_t *)(((char *)((void *)v4)) + 80);
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v31 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v28);
    v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v33 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32);
    v34 = v_fround_rtz32x4(v_fmul32x4(v31, v33));
    v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    v36 = ((uint128_t)v35 << 64) | v35;
    v37 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v36, 0, 1, 2, 4);
    v38 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    v42 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 96), 4, 5, 6, 3);
    v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
    v44 = rcpps(v43);
    v45 = v_select32x4(v_fcmp_oeq32x4(v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44));
    v46 = v_fmul32x4(v21, v45);
    v47 = v_fmul32x4(v22, v45);
    v48 = v_fmul32x4(v45, v23);
    v49 = (uint32_t)v46;
    v50 = (uint32_t)v47;
    v51 = (uint32_t)v48;
    v52 = (uint32_t)v24;
    v53 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 112), 4, 5, 6, 3);
    v54 = v_fmuladd32x4(v53, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmuladd32x4(v29, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v37)));
    v55 = v_shuffle32x4(v54, v36, 0, 1, 2, 4);
    v56 = v_fround_rtz32x4(v_fmul32x4(v55, v33));
    v57 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
    v14 = v_shuffle32x4(v_shuffle32x4(v54, v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v37), 0, 1, 2, 7);
    v15 = v_fmuladd32x4(v53, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v29)));
    v16 = v_shuffle32x4(v_fmuladd32x4(v53, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v29))), 0, 0, 1, 2, 7);
    v8 = *(uint128_t *)&local_140[8];
    v17 = v_shuffle32x4(v_fmuladd32x4(v53, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v29))), 0, 0, 1, 2, 7);
L_b13:
    v58 = a5;
    v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v60 = (uint32_t)v7;
    v61 = v_fmuladd32x4(v17, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v15, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v14))));
    v62 = insert128(v8, as_u32(f32_max_x86(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v8, v8, 2, 2, 6, 6)))), 0, 32);
    if (*(uint64_u *)(this->f0x1a8_64 + 80) == 0) {
        v63 = *(uint128_t *)a3;
        local_128 = v61;
        local_118 = v63;
        this->sub_142694840(&local_128, v62, ((uint64_t)(&local_118)), a4, v58);
    } else {
        v64 = *(uint128_t *)a3;
        local_108 = v61;
        local_f8 = v64;
        sub_1426945d0(((struct s_14002cd70_0 *)(this)), (uint16_t)a2, &local_108, v62, ((uint64_t)(&local_f8)), a4, v58);
    }
    return;
}

void sub_1426945d0(struct s_1426945d0_0 *a1, uint16_t a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_1426945d0_33 *v1;
    uint16_t v2, v7, v8, v22;
    struct s_1426945d0_34 *v3;
    uint64_t v4, v5, v6, v11, v12, v16, v19, v20;
    bool v9;
    uint32_t v10, v17;
    void *v13, *v18, *v21;
    uint128_t v14;
    uint8_t v15, v23;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((struct s_140040120_33 *)(*(ptr_u *)(a1->f0x1a8_64 + 80)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        local_d4 = 0;
        return;
    }
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        local_d4 = 0;
        return;
    }
    v3 = (struct s_1426945d0_34 *)a1->f0x170_64;
    local_d4 = 0;
    local_c0 = (uint64_t)a1;
    local_c8 = v2;
    local_d0 = (uint64_t)v3;
    v4 = 0;
    v5 = v2;
    do {
        v6 = v1->f0x0_64 + v4 * 24;
        v7 = *(uint16_u *)(v6 + 16);
        v8 = *(uint16_u *)(v6 + 18);
        v9 = v7 == a2;
        if (((v8 == a2) | v9) != 1) goto continue_b16;
        v10 = v9 ? (uint32_t)v8 : (uint32_t)v7;
        v11 = *(uint64_u *)(a1->f0x1a8_64 + 32) + (int64_t)(int16_t)v10 * 112;
        if ((*(uint8_t *)v11 & 2) == 0) goto continue_b16;
        if (__builtin_expect(!!((uint16_t)v10 != 0xffff), 1)) {
            if (*(uint16_u *)(v3->f0x180_64 + ((uint64_t)(uint32_t)(int16_t)v10 << 1)) != 0xffff) {
                v12 = sub_14010a630(((struct class_146208640 *)(a1)), *(uint32_u *)(v11 + 8));
                if ((uint32_t)v12 == -1) goto continue_b16;
                v13 = (void *)a5;
                v14 = *(uint128_t *)a3;
                v15 = a7;
                local_b8 = *(uint128_t *)v13;
                local_a8 = v14;
                sub_142694d90(((struct s_140007c20_0 *)(local_d0)), (uint16_t)v10, (uint32_t)v12, &local_a8, ((uint64_t)(&local_b8)), v15, a4);
                v16 = a6;
                v3 = (struct s_1426945d0_34 *)local_d0;
                local_78 = *(uint128_t *)a3;
                local_68 = *(uint128_t *)v13;
                local_d4 = (VCALL(a1, 176)(a1, v10, &local_78, &local_68, v16, 0)   & 0xffffffffffffff00) | 1;
                goto continue_b16;
            }
        }
        v17 = v3->f0x1b4_32;
        if (v17 == 0) goto continue_b16;
        v19 = ((uint64_t)v17 << 4) + ((uint64_t)v17 << 6);
        v18 = (void *)v3->f0x1b8_64;
        v20 = 0;
        do {
            v21 = ((char *)(v18)) + v20;
            v22 = *(uint16_u *)(((char *)(v21)) + 64);
            if (__builtin_expect(!!(v22 != 0xffff && *(uint16_u *)(((char *)(v21)) + 68) == (uint16_t)v10), 1)) {
                v23 = a7;
                local_88 = *(uint128_t *)a5;
                local_98 = *(uint128_t *)a3;
                sub_144bac9a0(v22, v23, &local_98, &local_88, a4);
            }
            v20 = v20 + 80;
        } while (v19 != v20);
        v5 = local_c8;
        a1 = (struct s_1426945d0_0 *)local_c0;
        v3 = (struct s_1426945d0_34 *)local_d0;
    continue_b16:
        v4 = v4 + 1;
    } while (v4 != v5);
    return;
}

void class_146208640::sub_142694840(void *a2, float a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    struct s_142694840_32 *v1;
    uint128_t v2, v6, v7, v8, v9, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v85;
    struct s_142694840_33 *v3;
    uint64_t v4, v10, v12, v38, v39, v40, v44, v45, v86;
    uint32_t v5;
    void *v11, *v35, *v42, *v43, *v49, *v82, *v83;
    int16_t v13;
    struct s_142694840_35 *v14;
    uint8_t v34, v84;
    struct s_142694840_36 *v36;
    int16_t v37;
    struct s_142694840_37 *v41;
    uint32_t local_15c;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_142694840_32 *)this->f0x8_64;
    v3 = (struct s_142694840_33 *)this->f0x170_64;
    v2 = *(uint128_t *)a2;
    local_148 = a4;
    local_150 = (uint64_t)a2;
    v4 = v1->f0x20_64;
    local_158 = (uint64_t)v3;
    local_140 = v4;
    v5 = v3->f0x1b4_32;
    v6 = (uint32_t)v2;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
    v9 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
    if (v5 != 0) {
        v10 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
        v11 = *(ptr_u *)(local_158 + 440);
        v12 = 0;
        do {
            v13 = *(uint16_u *)(((char *)(v11)) + v12 + 64);
            if (v13 == 0xffff) goto continue_b6;
            v14 = (struct s_142694840_35 *)sub_144baa960(v13);
            if (v14 == NULL) goto continue_b6;
            v15 = *(uint128_t *)(((char *)((void *)v14)) + 64);
            v16 = *(uint128_t *)(((char *)((void *)v14)) + 48);
            v17 = *(uint128_t *)(((char *)((void *)v14)) + 80);
            v18 = v14->f0x68_32;
            v19 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
            v20 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
            v21 = v_shuffle32x4(v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v22 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
            v23 = v_shuffle32x4(v19, v20, 2, 6, 3, 7);
            v24 = v14->f0x60_32;
            v25 = v14->f0x64_32;
            v26 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v22))));
            v27 = v_shuffle32x4(v_fmuladd32x4(v9, v21, v_fmuladd32x4(v8, v23, v_fmul32x4(v22, v7))), 0x3dcccccc, 0, 1, 2, 4);
            v28 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v14)) + 160), v26);
            v29 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v14)) + 176), v26);
            v30 = v_fmul32x4(v27, v27);
            v31 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v28, v29), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v29, v28), v27) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v_shuffle32x4(v30, v30, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v34 = a6;
                v35 = (void *)local_150;
                local_f8 = *(uint128_t *)v35;
                local_e8 = *(uint128_t *)local_148;
                sub_144bac9a0(v13, v34, &local_f8, &local_e8, a3);
            }
        continue_b6:
            v12 = v12 + 80;
        } while (v10 != v12);
    }
    v36 = (struct s_142694840_36 *)this->f0x1a8_64;
    v37 = v36->f0x34_16;
    if (v37 < 1) {
        local_15c = 0;
    } else {
        local_15c = 0;
        v38 = 0;
        v39 = 0;
        do {
            if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(this->f0x170_64)), (uint16_t)v38) != 0) goto continue_b13;
            if ((*(uint8_t *)(v36->f0x20_64 + v39) & 2) == 0) goto continue_b13;
            v40 = sub_140554af0(this, (uint16_t)v38);
            v41 = (struct s_142694840_37 *)local_140;
            v42 = (void *)v41->f0x78_64;
            v43 = *(ptr_u *)(v41->f0x70_64 + ((uint64_t)(uint16_t)v40 << 3));
            v44 = (uint32_t)(uint16_t)v40 << 6;
            v45 = sub_14010a630(this, *(uint32_u *)(v36->f0x20_64 + v39 + 8));
            v46 = *(uint128_t *)(((char *)((void *)this)) + 128);
            v47 = *(uint128_t *)(((char *)((void *)this)) + 80);
            v48 = *(uint128_t *)(((char *)((void *)this)) + 96);
            v49 = ((char *)(v42)) + v44;
            v50 = *(uint32_u *)(((char *)(v49)) + 20);
            v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v52 = *(uint32_u *)(((char *)(v49)) + 4);
            v53 = *(uint32_u *)v49;
            v54 = *(uint32_u *)(((char *)(v49)) + 16);
            v55 = *(uint32_u *)(((char *)(v49)) + 48);
            v56 = *(uint32_u *)(((char *)(v49)) + 32);
            v57 = *(uint32_u *)(((char *)(v49)) + 36);
            v58 = *(uint32_u *)(((char *)(v49)) + 52);
            v59 = *(uint128_t *)(((char *)((void *)this)) + 112);
            v60 = *(uint32_u *)(((char *)(v49)) + 8);
            v61 = v_fmuladd32x4(v59, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v47)));
            v62 = *(uint32_u *)(((char *)(v49)) + 24);
            v63 = v_fmuladd32x4(v59, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v47)));
            v64 = *(uint32_u *)(((char *)(v49)) + 40);
            v65 = v_fmuladd32x4(v59, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v47)));
            v66 = *(uint32_u *)(((char *)(v49)) + 56);
            v67 = v_fmuladd32x4(v59, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v46))));
            v68 = v_shuffle32x4(v61, v65, 0, 4, 1, 5);
            v69 = v_shuffle32x4(v63, 0, 0, 4, 1, 5);
            v70 = v_shuffle32x4(v_shuffle32x4(v61, v65, 2, 6, 3, 7), v_shuffle32x4(v63, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v71 = v_shuffle32x4(v68, v69, 0, 4, 1, 5);
            v72 = v_shuffle32x4(v68, v69, 2, 6, 3, 7);
            v73 = (uint32_t)v67;
            v74 = v_fmuladd32x4(v_fneg32x4(v70), v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v72, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v71))));
            v75 = v_shuffle32x4(v_fmuladd32x4(v9, v70, v_fmuladd32x4(v8, v72, v_fmul32x4(v71, v7))), 0x3dcccccc, 0, 1, 2, 4);
            v76 = v_fsub32x4(*(uint128_t *)(((char *)(v43)) + 48), v74);
            v77 = v_fsub32x4(*(uint128_t *)(((char *)(v43)) + 32), v74);
            v78 = v_fmul32x4(v75, v75);
            v79 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v76, v77), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v77, v76), v75) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)), v_shuffle32x4(v78, v78, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v82 = (void *)local_148;
                v83 = (void *)local_150;
                v84 = a6;
                local_138 = *(uint128_t *)v82;
                v85 = *(uint128_t *)v83;
                local_128 = v85;
                sub_142694d90(((struct s_140007c20_0 *)(local_158)), (uint16_t)v38, (uint32_t)v45, &local_128, ((uint64_t)(&local_138)), v84, a3);
                v86 = a5;
                local_108 = *(uint128_t *)v82;
                local_118 = *(uint128_t *)v83;
                local_15c = (this->vt->vf176(this, (uint32_t)v38, &local_118, &local_108, v86, 0)   & 0xffffffffffffff00) | 1;
            }
        continue_b13:
            v38 = v38 + 1;
            v39 = v39 + 112;
        } while ((uint64_t)v37 != v38);
    }
    return;
}

void sub_142694d90(struct s_142694e70_0 *a1, uint16_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    uint128_t v1, v3;
    uint32_t v2;
    uint8_t v4;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[37];

    v1 = *(uint128_t *)a4;
    v2 = a7;
    v3 = *(uint128_t *)a5;
    v4 = a6;
    local_60 = 0;
    *(uint128_t *)local_58 = v1;
    *(uint128_t *)&local_58[16] = v3;
    *(uint32_u *)&local_58[32] = v2;
    *(uint8_t *)&local_58[36] = v4;
    sub_142694e60(((uint64_t)(local_58)), &local_60);
    local_68 = (uint64_t)local_58;
    sub_142694e70(a1, a2, a3, ((uint64_t)(&local_68)));
    return;
}

uint64_t sub_142694e20(struct s_142694e20_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x20_32;
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    local_28 = *(uint128_t *)a1;
    return sub_144bac9a0(a2, a1->f0x24_8, &local_28, &local_18, v1);
}

uint64_t sub_142694e60(uint64_t a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142694e20;
    return a1;
}

void sub_142694e70(struct s_142694e70_0 *a1, int16_t a2, uint32_t a3, uint64_t a4)
{
    struct s_142694e70_34 *v1;
    uint64_t v2, v3, v5, v12, v13, v14, v16, v21, v23, v25, v26, v40, v42, v46, v48, v49, v51, v55, v57,
        v59, v61, v65, v66;
    uint32_t v4, v52, v56;
    void *v6, *v7, *v8, *v15, *v19, *v27, *v39, *v43, *v50;
    struct s_142694e70_33 *v9, *v17, *v20;
    struct s_142694e70_35 *v10;
    uint8_t v11, v30, v53;
    uint16_t v18, v22, v33, v35, v38, v44, v54, v63;
    struct s_142694e70_39 *v24, *v41;
    struct s_142694e70_37 *v28, *v47, *v58;
    struct s_142694e70_47 *v29;
    struct s_142694e70_48 *v31;
    struct s_142694e70_49 *v32;
    struct s_142694e70_50 *v34;
    struct s_142694e70_55 *v36;
    struct s_142694e70_56 *v37;
    struct s_142694e70_42 *v45;
    struct s_142694e70_52 *v60;
    struct s_142694e70_53 *v62;
    struct s_142694e70_54 *v64;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[56];
    uint64_t local_50;
    uint64_t local_48;

    *(uint64_u *)&local_88[48] = a4;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1477aeea0)));
    v1 = ((struct s_14002ca80_1 *)(*(ptr_u *)(a1->f0x100_64 + 424)));
    v2 = (int64_t)a2 * 112;
    v3 = v1->f0x20_64 + v2;
    sub_142695530(a1);
    v4 = a1->f0x1b4_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)(a1->f0x1b8_64 + 64);
        v5 = 0;
        while (*(uint16_u *)v6 != 0xffff) {
            v5 = v5 + 1;
            if (__builtin_expect(!!(v4 == v5), 0)) {
                v5 = v4;
                break;
            }
            v6 = ((char *)(v6)) + 80;
        }
        if ((uint32_t)v5 == 32) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477aeea0))); return;
        }
    }
    if ((uint32_t)v5 == v4) {
        a1->f0x1b4_32 = v4 + 1;
    }
    v7 = (void *)(a1->f0x1b8_64 + (uint64_t)(uint32_t)v5 * 80);
    v8 = ((char *)(v7)) + 64;
    *(uint16_u *)v8 = 0xffff;
    *(uint16_u *)(((char *)(v7)) + 68) = a2;
    *(uint16_u *)(((char *)(v7)) + 66) = a3;
    v9 = (struct s_142694e70_33 *)a1->f0x100_64;
    if (v9->f0x1a0_64 == 0) {
        v10 = (struct s_142694e70_35 *)a1->f0x468_64;
        if (v10 == NULL) {
            v10 = (struct s_142694e70_35 *)a1->f0x4a0_64;
        }
        v9 = (struct s_142694e70_33 *)v10->f0x100_64;
    }
    *(ptr_u *)&local_88[40] = v7;
    sub_1440a95d0(((struct s_14002e3c0_40 *)(((char *)((void *)v9)) + 376)), a3, v7);
    v11 = *(uint8_t *)(v3 + 98);
    if (__builtin_expect(!!(v1->f0xda_8 <= v11), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477aeea0))); return;
    }
    v12 = *(uint64_u *)(v1->f0x98_64 + ((uint64_t)v11 << 3));
    v13 = *(uint16_u *)(v1->f0x20_64 + v2 + 26);
    v14 = v1->f0x28_64 + ((uint32_t)(v13 * 5) << 4);
    v15 = *(ptr_u *)(v14 + 48);
    *(uint64_u *)&local_88[32] = v14;
    v16 = VCALL(v15, 10)(v15, 0);
    v17 = (struct s_142694e70_33 *)a1->f0x100_64;
    *(uint64_u *)&local_88[24] = v16;
    sub_144e43930(v17, ((struct s_14016a100_0 *)(local_88)));
    v18 = *(uint16_u *)(v3 + 22);
    if (v18 == 0xffff) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v19 = (void *)*(uint64_t __seg_gs *)0x58;
            v20 = (struct s_142694e70_33 *)a1->f0x100_64;
            v21 = *(uint64_u *)v19 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            v20 = (struct s_142694e70_33 *)a1->f0x100_64;
        }
        v22 = *(uint16_u *)v21;
        *(uint64_u *)&local_88[16] = v21;
        if (v22 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v23 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v23 = *(uint16_u *)v23 + 1;
            v24 = (struct s_142694e70_39 *)v20->f0x38_64;
            if (v24 == NULL) {
                v25 = 0xffffffff;
            } else {
                local_98 = v13;
                local_90 = v12;
                v26 = v24->f0xa8_64;
                *(ptr_u *)&local_88[8] = v24;
                v27 = (void *)*(uint64_t __seg_gs *)0x58;
                v28 = ((struct s_140064630_40 *)(*(ptr_u *)v27));
                v29 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v30 = v29->f0x8_8;
                v25 = 0;
                v31 = ((struct s_140038110_0 *)(((char *)((void *)v28)) + 4848));
                for (;;) {
                    if (v30 == 0) {
                        sub_1455db994();
                        v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v30 = v32->f0x8_8;
                    }
                    v33 = v28->f0x12ea_16;
                    if (v25 >= v33) break;
                    if (v30 == 0) {
                        sub_1455db994();
                        v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v30 = v34->f0x8_8;
                    }
                    if (v31->f0x0_64 == v26) {
                        v31->f0x8_16 = v31->f0x8_16 + 1;
                        v12 = local_90;
                        v13 = local_98;
                        goto L_b22;
                    }
                    v25 = v25 + 1;
                    v31 = ((struct s_140038110_0 *)(((char *)((void *)v31)) + 16));
                }
                if (v30 == 0) {
                    sub_1455db994();
                    v35 = v28->f0x12ea_16;
                    v12 = local_90;
                    v36 = ((struct s_140096f50_160 *)(*(ptr_u *)&local_88[8]));
                    v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v28->f0x12ea_16 = (uint32_t)v35 + 1;
                    if (v37->f0x8_8 != 0) {
                        v38 = v35;
                    } else {
                        sub_1455db994();
                        v38 = v35;
                    }
                } else {
                    v12 = local_90;
                    v36 = ((struct s_140096f50_160 *)(*(ptr_u *)&local_88[8]));
                    v28->f0x12ea_16 = v33 + 1;
                    v38 = v33;
                }
                v13 = local_98;
                v39 = (void *)v36->f0xa8_64;
                v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v38 << 4);
                *(ptr_u *)(v40 + 4848) = v39;
                *(uint16_u *)(v40 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v39)) + 8)));
                v25 = v38;
            }
        } else {
            v25 = 0xffffffff;
        }
    L_b22:
        v41 = ((struct s_14002eb40_47 *)(*(ptr_u *)(a1->f0x100_64 + 56)));
        if (v41 != NULL) {
            *(uint64_u *)local_88 = v41->f0xb0_64;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)*(uint64_u *)&local_88[16] == 0) {
            if ((int32_t)v25 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v25 << 4);
                v43 = (void *)(v42 + 4856);
                v44 = *(uint16_u *)v43;
                *(uint16_u *)v43 = v44 - 1;
                if (v44 == 1) {
                    v45 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v42 + 4848)));
                    v46 = v45->f0x20_64;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 1)) {
                        v47 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v47->f0x1440_8 = 1;
                        v48 = sub_1400063f0();
                        v47->f0x1438_64 = v48;
                    } else {
                        v48 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (__builtin_expect(!!(v48 != v46), 0)) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v45)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v49 = *(uint16_u *)v49 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v50 = (void *)*(uint64_t __seg_gs *)0x58;
                v51 = *(uint64_u *)v50 + 4976;
                v52 = (uint32_t)*(uint16_u *)v51 - 1;
                v53 = *(uint8_t *)(*(uint64_u *)(((char *)(v50)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v51 = v52;
                if (v53 != 0) {
                    v54 = v52;
                } else {
                    sub_1455db994();
                    v54 = *(uint16_u *)v51;
                }
            } else {
                v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v56 = (uint32_t)*(uint16_u *)v55 - 1;
                *(uint16_u *)v55 = v56;
                v54 = v56;
            }
            if (__builtin_expect(!!(v54 == 0), 1)) {
                v57 = *(uint64_u *)&g_14a95ded0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v58 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v58->f0x1440_8 = 1;
                    v59 = sub_1400063f0();
                    v58->f0x1438_64 = v59;
                } else {
                    v59 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v59 != v57) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
    } else {
        sub_144e25b10(((struct s_14002cd70_0 *)(a1->f0x100_64)), ((struct s_1402c5990_0 *)(local_88)), v18);
    }
    local_48 = 0;
    sub_1426955c0(v1, &local_48);
    v60 = ((struct s_140068c00_35 *)(*(ptr_u *)&local_88[32]));
    v61 = *(uint64_u *)local_88;
    local_50 = (uint64_t)v1;
    v62 = ((struct s_140193c00_37 *)(*(ptr_u *)&local_88[40]));
    sub_144baa6e0(v8, v62, v12, v61, *(uint64_u *)&local_88[24], v60->f0x2c_32, (uint32_t)v13, ((uint64_t)(&local_50)));
    v63 = v62->f0x40_16;
    if (v63 == 0xffff) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477aeea0))); return;
    }
    v64 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_88[48]));
    v65 = v64->f0x0_64;
    v66 = v64->f0x8_64;
    if (v65 == 0) {
        ((fn_t)v66)(v63, v63, v12, v61);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477aeea0))); return;
    }
    ((fn_t)v66)(v65, v63, v12, v61);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477aeea0))); return;
}

void sub_142695530(struct s_142695530_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1->f0x1b0_32 != 0) {
        return;
    }
    v1 = (void *)sub_144d9c140(16, 2560);
    v2 = a1->f0x1b4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x1b8_64)), ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6));
    }
    v3 = a1->f0x1b8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x1b8_64 = (uint64_t)v1;
    a1->f0x1b0_32 = 32;
    return;
}

uint64_t sub_1426955a0(struct s_1426955a0_0 *a1, uint32_t a2)
{
    return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 16) + ((uint64_t)a2 << 3));
}

void *sub_1426955c0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1426955a0;
    return a1;
}

void sub_1426955d0(struct s_142694e70_0 *a1, uint16_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint128_t v1;
    uint8_t v2;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[48];

    v1 = *(uint128_t *)a5;
    v2 = a6;
    *(uint128_t *)&local_58[16] = v1;
    *(uint128_t *)local_58 = *(uint128_t *)a4;
    *(uint8_t *)&local_58[32] = v2;
    *(uint64_u *)&local_58[40] = 0;
    local_60 = 0;
    sub_142695690(((uint64_t)(local_58)), &local_60);
    local_68 = (uint64_t)local_58;
    sub_142694e70(a1, a2, a3, ((uint64_t)(&local_68)));
    return;
}

struct s_144bac770_16 *sub_142695650(struct s_142695650_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x28_64;
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    local_28 = *(uint128_t *)a1;
    return (struct s_144bac770_16 *)sub_144bac770(a2, a1->f0x20_8, &local_28, &local_18, v1);
}

uint64_t sub_142695690(uint64_t a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142695650;
    return a1;
}

void *sub_1426956a0(struct s_1426956a0_0 *a1, int32_t a2)
{
    struct s_1426956a0_33 *v1;
    uint32_t v2;
    struct s_1405e9ed0_1 *v3;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = ((struct class_146699e40 *)(*(ptr_u *)(a1->f0x100_64 + 416)));
    if ((int32_t)v1->f0x1d0_32 > a2) {
        return (void *)a1;
    }
    sub_144ec90d0(v1, (uint32_t)a2, &local_2c);
    a1 = (struct s_1426956a0_0 *)a1->f0x488_64;
    v2 = a2 - local_2c;
    while (a1 != NULL) {
        v3 = ((struct s_140007c20_0 *)(*(ptr_u *)(((char *)((void *)a1)) + 1184)));
        local_28 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x100_64 + 424) + 24) + 24) + 40) + 16);
        if ((uint32_t)sub_1405e9ed0(&local_28, v3) == v2) {
            return (void *)a1;
        }
        a1 = ((struct s_14268aa00_33 *)(*(ptr_u *)(((char *)((void *)a1)) + 1144)));
    }
    a1 = NULL;
    return (void *)a1;
}

int32_t sub_142695740(struct s_142695740_0 *a1, uint16_t a2)
{
    struct s_142695740_32 *v1;
    uint32_t local_14;

    v1 = (struct s_142695740_32 *)a1->f0x1a8_64;
    sub_1402664e0(((void *)(v1->f0x20_64)), ((void *)(v1->f0x28_64)), &local_14, a2);
    return sub_14010a630(a1, local_14);
}

int32_t sub_142695780(struct s_142695780_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v7, v12;
    struct s_142695780_32 *v2;
    uint64_t v3, v11, v13;
    void *v4, *v9;
    struct s_142695780_33 *v6;
    int32_t v8;
    struct s_142695780_34 *v10;

    v1 = a1->f0x4b4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
    v3 = (uint64_t)a1 + ((uint64_t)v1 << 2) + 1208;
    v4 = ((char *)((void *)a1)) + 1208;
    do {
        v5 = *(uint32_u *)v4;
        if (v5 < 0x10000) goto continue_b12;
        v6 = (struct s_142695780_33 *)sub_14517ef70(((void *)(v2->f0x20bb0_64)), v5);
        if (v6 == NULL) goto continue_b12;
        if ((v6->f0x14_8 & 0x1f) != 17) {
            v7 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (v6->f0x18_32 == a2 || v6->f0x20_32 == a2) {
                return v7;
            }
        } else {
            v8 = v6->f0x24_32;
            if (v8 < 1) goto continue_b12;
            v9 = (void *)v6->f0x28_64;
            v10 = (struct s_142695780_34 *)sub_145033d30();
            v11 = v10->f0x8_64;
            v12 = v10->f0x14_32;
            v13 = 0;
            do {
                if (*(uint32_u *)(v11 + *(uint16_u *)(((char *)(v9)) + (v13 << 1)) * v12 + 56) == a2) {
                    return (v11 & 0xffffffffffffff00) | 1;
                }
                v13 = v13 + 1;
            } while ((uint64_t)v8 != v13);
        }
    continue_b12:
        v4 = ((char *)(v4)) + 4;
    } while ((uint64_t)v4 != v3);
    return 0;
}

void sub_142695840(uint64_t a1)
{
    if (a1 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 12); return;
}

int8_t sub_142695850(struct s_142695850_0 *a1, struct s_142695850_1 *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;

    v1 = a2->f0x0_32;
    if (v1 == 1) {
        return 0;
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return 1;
    }
    sub_14532d530();
    v2 = *(uint16_u *)(*(uint64_u *)(a1->f0x100_64 + 424) + 54);
    a2->f0x8_32 = v2;
    if (a2->f0x8_32 == v2) {
        v3 = atomic_cas32((uint64_t)a2, 0, 1);
        if (-v3 == 0) {
            v4 = ((uint64_t)(sub_142684370(((struct s_14016e410_0 *)(*(uint64_u *)&g_149095be0)), ((struct class_146208640 *)(a1->f0x100_64)), 0, 0)));
            if (v4 != 0) {
                a1->f0x118_64 = v4;
                sub_141a0e5d0(((struct s_141a0e5d0_0 *)(a1)));
                ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1420f2a80(((struct s_141363310_32 *)(a1->f0x100_64)));
            }
        }
    }
    sub_14532d4c0();
    return 0;
}

int8_t sub_1426958f0(struct s_1426958f0_0 *a1, void *a2)
{
    struct s_1426958f0_32 *v1;
    struct s_1426958f0_33 *v2;

    if (__builtin_expect(!!(a1->f0x118_64 != 0), 0)) {
        return 0;
    }
    v1 = (struct s_1426958f0_32 *)a1->f0x100_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 47))(v1)   != 0 && *(uint64_u *)(a1->f0x100_64 + 416) != 0) {
        v2 = (struct s_1426958f0_33 *)sub_144f97130(12);
        if (v2 != NULL) {
            v2->f0x8_32 = 0;
            v2->f0x0_64 = 0;
        }
        *(ptr_u *)a2 = v2;
        return 1;
    }
    return 0;
}

void sub_142695960(struct class_146208640 *a1, struct s_142695960_1 *a2)
{
    uint64_t r15;
    uint64_t v1, v8, v11, v12, v14, v16, v18, v25, v27;
    struct s_142695960_33 *v2, *v26;
    void *v3, *v19, *v23;
    uint32_t v4, v9, v10, v13, v17, v20, v28;
    uint16_t v5, v6, v15, v21;
    struct s_142695960_36 *v7;
    struct s_142695960_37 *v22;
    uint16_t v24;
    uint8_t local_128[56];
    uint8_t local_f0[32];
    uint8_t local_c8[128];

    if (a2->f0x5b_8 < 2) {
        return;
    }
    v1 = (uint64_t)a2 + ((int64_t)(int16_t)a2->f0x5c_16 << 2) + 96;
    v2 = ((struct s_142695960_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v3 = ((char *)((void *)v2)) + 5192;
    *(ptr_u *)&local_128[40] = ((char *)((void *)v2)) + 5176;
    v4 = 1;
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v3 == 0) {
            *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        }
        sub_145351650(((struct s_145351650_0 *)(local_f0)), a1);
        v5 = *(uint16_u *)&local_f0[8];
        v6 = *(uint16_u *)&local_f0[10];
        if (v5 >= v6) {
            r15 = 0;
        } else {
            v7 = ((struct s_1401f2f70_44 *)(*(ptr_u *)(*(uint64_u *)local_f0 + 368)));
            if (!(v7 == NULL)) {
                v12 = (uint16_t)v5;
                v13 = 0;
                do {
                    v14 = (uint32_t)(int16_t)v12;
                    if (v4 != *(uint8_t *)(v1 + v14)) {
                        r15 = (r15 & 0xffffffffffffff00) | 1;
                    } else {
                        v15 = *(uint16_u *)(v7->f0x158_64 + v14 * 24 + 8);
                        v16 = (uint64_t)local_128 + ((uint64_t)((uint32_t)v15 >> 5) << 2) + 96;
                        *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v15 & 0x1f));
                        r15 = v13;
                    }
                    v17 = v12 + 1;
                    *(uint16_u *)&local_f0[8] = v17;
                    if ((int16_t)v17 >= v6) {
                        v18 = v17;
                        goto continue_b17;
                    }
                    v19 = (void *)v7->f0x158_64;
                    v18 = (int16_t)v17;
                    v20 = (uint32_t)v12 + 2;
                    for (;;) {
                        v21 = *(uint16_u *)(((char *)(v19)) + (uint64_t)(uint32_t)v18 * 24 + 8);
                        if (v21 != -1) {
                            if (*(uint16_u *)(v7->f0x180_64 + ((uint64_t)(uint32_t)v21 << 1)) != 0xffff) break;
                        }
                        *(uint16_u *)&local_f0[8] = v20;
                        v18 = v18 + 1;
                        if ((uint64_t)v6 == v18) goto L_b25;
                        v20 = v20 + 1;
                    }
                continue_b17:
                    v12 = (uint32_t)v18;
                    v13 = r15;
                } while ((int16_t)v18 < v6);
            } else {
                v8 = v5;
                v9 = (uint16_t)v5;
                v10 = 0;
                do {
                    if (v4 != *(uint8_t *)(v1 + (uint32_t)v8)) {
                        r15 = (r15 & 0xffffffffffffff00) | 1;
                    } else {
                        v11 = (uint64_t)local_128 + ((uint64_t)((uint32_t)(int16_t)v9 >> 5) << 2) + 96;
                        *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                        r15 = v10;
                    }
                    v8 = v8 + 1;
                    v9 = v9 + 1;
                    v10 = r15;
                } while ((uint64_t)v6 != v8);
                *(uint16_u *)&local_f0[8] = v6;
            }
        }
    L_b25:
        v22 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_f0[16]));
        if (v22 != NULL) {
            v23 = *(ptr_u *)&local_f0[24];
            v24 = *(uint16_u *)v23;
            *(uint16_u *)v23 = v24 - 1;
            if (v24 == 1) {
                v25 = v22->f0x18_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v26 = ((struct s_142695960_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    *(ptr_u *)&local_128[48] = v22;
                    v26->f0x1440_8 = 1;
                    v27 = sub_1400063f0();
                    v22 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_128[48]));
                    *(uint64_u *)*(uint64_u *)&local_128[40] = v27;
                } else {
                    v27 = *(uint64_u *)*(uint64_u *)&local_128[40];
                }
                if (v27 != v25) {
                    sub_1402c59f0(v22);
                }
            }
        }
        if (((uint8_t)r15 & 1) == 0) {
            sub_1415325d0(a1, 0xffffffff00000000);
        } else {
            sub_14268e570(a1, local_c8, ((struct s_140f45c90_1 *)(a2)), 0);
        }
        v28 = v4 + 1;
        v4 = v28;
    } while (v4 < a2->f0x5b_8);
    return;
}

void class_146208640::sub_142695be0(uint64_t a2, uint64_t a3, struct class_146208640 *a4, uint64_t a5)
{
    uint64_t v1, v2, v6, v14, v15, v16, v22, v24, v27, v28, v29, v32, v34, v35, v39, v46;
    int16_t v3, v4, v9, v17, v30, v31, v45, v49;
    struct s_142695be0_34 *v5;
    uint32_t v7, v8, v11, v12, v43;
    uint16_t v10, v21;
    void *v13, *v20, *v33, *v50, *v51, *v53, *v55;
    struct s_142695be0_36 *v18;
    struct s_142695be0_37 *v19;
    struct s_142695be0_38 *v23;
    int32_t v25;
    struct s_142695be0_39 *v26;
    struct s_144e3f970_0 *v36;
    struct s_142695be0_40 *v37, *v40, *v41, *v42, *v47, *v48;
    struct s_142695be0_41 *v38;
    uint8_t v44;
    v256_t v52, v54, v56;
    uint8_t local_e178[56];
    uint64_t local_e140;
    uint8_t local_e128[128];
    uint64_t local_e0a0;
    uint8_t local_e098[56];
    uint8_t local_e058[57344];

    __chkstk();
    *(ptr_u *)&local_e178[40] = a4;
    *(uint64_u *)&local_e178[48] = a3;
    *(uint64_u *)&local_e178[32] = a2;
    v1 = (uint64_t)local_e058;
    v2 = 0xe000;
    do {
        sub_140b59340(((void *)(v1)));
        sub_140b59340(((void *)(v1 + 8)));
        *(uint64_u *)(v1 + 48) = 0x100000000;
        *(uint128_u *)v1 = 0;
        *(v256_u *)(v1 + 16) = v256(0, 0, 0, 0);
        v1 = v1 + 56;
        v2 = v2 - 56;
    } while (v2 != 0);
    sub_140784570(((struct s_140784570_0 *)(&local_e140)));
    sub_140b59340(local_e098);
    sub_140b59340(&local_e098[8]);
    *(uint128_t *)local_e098 = 0;
    *(uint64_u *)&local_e098[48] = 0x100000000;
    *(v256_u *)&local_e098[16] = v256(0, 0, 0, 0);
    sub_142692d60(((struct s_142692d60_0 *)(&local_e140)), ((struct s_140073c90_0 *)(local_e098)));
    sub_145351650(((struct s_145351650_0 *)(local_e128)), this);
    v3 = *(uint16_u *)&local_e128[8];
    v4 = *(uint16_u *)&local_e128[10];
    if (v3 < v4) {
        v5 = ((struct s_1401f2f70_44 *)(*(ptr_u *)(*(uint64_u *)local_e128 + 368)));
        v6 = (uint16_t)v3;
        v7 = (uint16_t)v4;
        do {
            if (v5 == NULL) {
                if (__builtin_expect(!!((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(*(uint64_u *)(*(uint64_u *)&local_e178[40] + 368))), (uint16_t)v6) != 0), 1)) {
                    v8 = (uint32_t)v6 + 1;
                    *(uint16_u *)&local_e128[8] = v8;
                    v6 = v8;
                    v5 = NULL;
                    continue;
                }
                v9 = v6;
            } else {
                v10 = *(uint16_u *)(v5->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v6 * 24 + 8);
                if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(*(uint64_u *)(*(uint64_u *)&local_e178[40] + 368))), v10) != 0) {
                    v11 = (uint32_t)v6 + 1;
                    *(uint16_u *)&local_e128[8] = v11;
                    v6 = v11;
                    goto L_b11;
                }
                v9 = v10;
            }
            sub_142692d60(((struct s_142692d60_0 *)(&local_e140)), ((struct s_140073c90_0 *)(local_e178 + (int64_t)v9 * 56 + 288)));
            v7 = *(uint16_u *)&local_e128[10];
            v5 = ((struct s_1401f2f70_44 *)(*(ptr_u *)(*(uint64_u *)local_e128 + 368)));
            v12 = *(uint32_u *)&local_e128[8] + 1;
            *(uint16_u *)&local_e128[8] = v12;
            if (v5 == NULL) {
                v6 = v12;
                v5 = NULL;
                continue;
            }
            v6 = v12;
        L_b11:
            if ((int16_t)v6 >= (int16_t)v7) continue;
            v13 = (void *)v5->f0x158_64;
            v14 = -v7;
            v15 = (int16_t)v6;
            v16 = (uint32_t)(v6 + 1);
            for (;;) {
                v6 = (uint32_t)v15;
                v17 = *(uint16_u *)(((char *)(v13)) + v6 * 24 + 8);
                if (v17 == -1) goto continue_142695dcd;
                if (*(uint16_u *)(v5->f0x180_64 + ((uint64_t)(uint32_t)v17 << 1)) != 0xffff) break;
            continue_142695dcd:
                *(uint16_u *)&local_e128[8] = v16;
                if ((uint16_t)(v14 + v16 + 1) == 1) goto break_b20;
                v15 = v15 + 1;
                v16 = (uint32_t)v16 + 1;
            }
        } while ((int16_t)v6 < (int16_t)v7);
    }
break_b20:
    v18 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_e128[16]));
    v19 = ((struct s_142695be0_37 *)(*(ptr_u *)&local_e178[32]));
    if (v18 != NULL) {
        v20 = *(ptr_u *)&local_e128[24];
        v21 = *(uint16_u *)v20;
        *(uint16_u *)v20 = v21 - 1;
        if (__builtin_expect(!!(v21 == 1), 0)) {
            v22 = v18->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v23 = ((struct s_140007c20_0 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v23->f0x1440_8 = 1;
                v24 = sub_1400063f0();
                v19 = ((struct s_142695be0_37 *)(*(ptr_u *)&local_e178[32]));
                v23->f0x1438_64 = v24;
            } else {
                v24 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v24 != v22) {
                sub_1402c59f0(v18);
                v19 = ((struct s_142695be0_37 *)(*(ptr_u *)&local_e178[32]));
            }
        }
    }
    v25 = v19->f0x4_32;
    if (v25 >= 1) {
        v26 = (struct s_142695be0_39 *)this->f0x1a8_64;
        v27 = 18;
        v28 = 0;
        do {
            v29 = v19->f0x8_64 + v27;
            v30 = *(uint16_u *)(v29 - 2);
            v31 = *(uint16_u *)v29;
            if (v31 == -1) {
                if ((*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_e178[48] + ((uint64_t)((uint32_t)v28 >> 5) << 2)) >> ((uint32_t)v28 & 0x1f)) & 1) goto continue_b39;
                if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(*(uint64_u *)(*(uint64_u *)&local_e178[40] + 368))), (uint16_t)v30) != 0) {
                    v19 = ((struct s_142695be0_37 *)(*(ptr_u *)&local_e178[32]));
                    goto continue_b39;
                }
                v32 = (uint64_t)local_e098;
            } else {
                v33 = (void *)v26->f0x20_64;
                v34 = (int64_t)v30 * 112 + (uint64_t)v33;
                v35 = (int64_t)v31 * 112 + (uint64_t)v33;
                if ((*(uint8_t *)v34 & 0x20) != 0 || (*(uint8_t *)v35 & 0x20) != 0) {
                    if (*(uint16_u *)(v34 + 22) != *(uint16_u *)(v35 + 22)) goto continue_b39;
                }
                if ((*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_e178[48] + ((uint64_t)((uint32_t)v28 >> 5) << 2)) >> ((uint32_t)v28 & 0x1f)) & 1) goto continue_b39;
                v36 = ((struct s_140007c20_0 *)(*(ptr_u *)(*(uint64_u *)&local_e178[40] + 368)));
                if (__builtin_expect(!!((uint8_t)sub_144e3f970(v36, (uint16_t)v30) != 0), 0)) {
                    v19 = ((struct s_142695be0_37 *)(*(ptr_u *)&local_e178[32]));
                    goto continue_b39;
                }
                if ((uint8_t)sub_144e3f970(v36, (uint16_t)v31) != 0) {
                    v19 = ((struct s_142695be0_37 *)(*(ptr_u *)&local_e178[32]));
                    goto continue_b39;
                }
                v32 = (uint64_t)local_e178 + (int64_t)v31 * 56 + 288;
            }
            sub_142692dd0(((struct s_142692ed0_0 *)(&local_e140)), ((struct s_142692e10_1 *)(local_e178 + (int64_t)v30 * 56 + 288)), ((struct s_142692e10_1 *)(v32)));
            v19 = ((struct s_142695be0_37 *)(*(ptr_u *)&local_e178[32]));
        continue_b39:
            v28 = v28 + 1;
            v27 = v27 + 24;
        } while ((uint64_t)v25 != v28);
    }
    sub_140198500(local_e140, &local_e0a0);
    v37 = (struct s_142695be0_40 *)local_e0a0;
    v38 = (struct s_142695be0_41 *)a5;
    if (v37 == NULL) {
        return;
    }
    v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    do {
        v40 = v37;
        for (;;) {
            v41 = (struct s_142695be0_40 *)v40->f0x28_64;
            if (__builtin_expect(!!(v41 != NULL), 0)) {
                v40 = v41;
            } else {
                break;
            }
        }
        v42 = (struct s_142695be0_40 *)v40->f0x8_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v39 == 0) {
            *(v256_u *)&local_e128[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e128[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e128[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_e128 = v256(0, 0, 0, 0);
        }
        if (v42 == v37) goto continue_b65;
        v43 = 0;
        v44 = 0;
        do {
            if ((void *)v37 == local_e098) {
                v44 = 1;
            } else {
                v45 = ((int64_t)((uint64_t)v37 - (uint64_t)local_e058) >> 3) * 7905747460161236407;
                v46 = (uint64_t)local_e178 + ((uint64_t)((uint32_t)v45 >> 5) << 2) + 80;
                *(uint32_u *)v46 = *(uint32_u *)v46 | ((uint32_t)1 << ((uint8_t)v45 & 0x1f));
                v43 = v43 + 1;
            }
            if (__builtin_expect(!!(v37 != NULL), 1)) {
                v47 = (struct s_142695be0_40 *)v37->f0x10_64;
                if (__builtin_expect(!!(v47 != NULL), 0)) {
                    v37 = v47;
                    continue;
                }
                for (;;) {
                    v48 = (struct s_142695be0_40 *)v37->f0x8_64;
                    if (__builtin_expect(!!(v48 != NULL), 0)) {
                        v37 = v48;
                        break;
                    }
                    v37 = (struct s_142695be0_40 *)v37->f0x28_64;
                    if (v37 == NULL) break;
                }
            }
        } while (v42 != v37);
        if (v43 == 0) goto continue_b65;
        if (v38->f0xa_8 == 1) {
            v49 = v38->f0x8_16;
            if (v49 != -1) {
                v44 = v44 | ((*(uint32_u *)(local_e178 + ((uint64_t)((uint32_t)v49 >> 5) << 2) + 80) >> ((uint32_t)(uint16_t)v49 & 0x1f)) & 1);
            }
        }
        if ((v44 & 1) == 0) {
            v50 = (void *)v38->f0x0_64;
            v51 = ((char *)(v50)) + 32;
            v52 = *(v256_u *)v51;
            v53 = ((char *)(v50)) + 64;
            v54 = *(v256_u *)v53;
            v55 = ((char *)(v50)) + 96;
            v56 = *(v256_u *)v55;
            *(v256_u *)v50 = or256(*(v256_u *)v50, *(v256_u *)local_e128);
            *(v256_u *)v51 = or256(v52, *(v256_u *)&local_e128[32]);
            *(v256_u *)v53 = or256(v54, *(v256_u *)&local_e128[64]);
            *(v256_u *)v55 = or256(v56, *(v256_u *)&local_e128[96]);
        }
    continue_b65:
        v37 = v42;
    } while (v37 != NULL);
    return;
}

void class_146208640::sub_142696160(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_142696160_33 *v1;
    uint64_t v2, v3, v6, v12, v14, v15, v21, v23, v25, v26, v27, v30, v35, v37, v38, v40, v42, v43, v45,
        v46, v47, v52, v55, v56, v58, v60, v67, v111, v112;
    uint16_t v4, v5, v16, v28, v29, v31, v32, v48, v49, v66, v115;
    struct s_142696160_35 *v7;
    uint32_t v8, v11, v65, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110;
    bool v9, v114;
    uint16_t v10, v20;
    void *v13, *v19, *v34, *v44, *v51, *v116;
    struct s_142696160_37 *v17;
    struct s_142696160_38 *v18;
    struct s_142696160_39 *v22;
    int32_t v24, v53;
    struct s_142696160_44 *v33, *v50;
    struct s_144e3f970_0 *v36, *v39, *v54, *v57;
    struct s_142696160_48 *v41;
    struct s_142696160_46 *v59;
    struct s_142696160_50 *v61, *v62, *v63, *v64, *v68, *v69;
    struct s_142696160_52 *v70;
    v256_t v71, v72, v73;
    uint8_t v74, v117;
    struct s_142696160_54 *v113;
    uint8_t local_e228[80];
    uint8_t local_e1d8[160];
    uint64_t local_e138;
    uint8_t local_e120[136];
    uint8_t local_e098[56];
    uint8_t local_e058[57344];

    __chkstk();
    v1 = (struct s_142696160_33 *)a5;
    *(uint64_u *)&local_e228[48] = a4;
    *(uint64_u *)&local_e228[56] = a3;
    *(uint64_u *)&local_e228[72] = a2;
    v2 = (uint64_t)local_e058;
    v3 = 0xe000;
    do {
        sub_140b59340(((void *)(v2)));
        sub_140b59340(((void *)(v2 + 8)));
        *(uint64_u *)(v2 + 48) = 0x100000000;
        *(uint128_u *)v2 = 0;
        *(v256_u *)(v2 + 16) = v256(0, 0, 0, 0);
        v2 = v2 + 56;
        v3 = v3 - 56;
    } while (v3 != 0);
    sub_140784570(((struct s_140784570_0 *)(&local_e138)));
    sub_140b59340(local_e098);
    sub_140b59340(&local_e098[8]);
    *(uint128_t *)local_e098 = 0;
    *(uint64_u *)&local_e098[48] = 0x100000000;
    *(v256_u *)&local_e098[16] = v256(0, 0, 0, 0);
    sub_142692d60(((struct s_142692d60_0 *)(&local_e138)), ((struct s_140073c90_0 *)(local_e098)));
    sub_145351650(((struct s_145351650_0 *)(local_e1d8)), this);
    v5 = *(uint16_u *)&local_e1d8[10];
    v4 = *(uint16_u *)&local_e1d8[8];
    if (__builtin_expect(!!(v4 < v5), 1)) {
        v6 = (uint16_t)v4;
        v7 = ((struct s_1401f2f70_44 *)(*(ptr_u *)(*(uint64_u *)local_e1d8 + 368)));
        v8 = (uint16_t)v5;
        do {
            v9 = v7 == NULL;
            if (v9) {
                v10 = v6;
            } else {
                v10 = *(uint16_u *)(v7->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v6 * 24 + 8);
            }
            if ((*(uint32_u *)(*(uint64_u *)&local_e228[48] + ((uint64_t)((uint32_t)(int16_t)v10 >> 5) << 2)) >> ((uint32_t)v10 & 0x1f)) & 1) {
                if (!v9) {
                    v6 = *(uint16_u *)(v7->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v6 * 24 + 8);
                }
                sub_142692d60(((struct s_142692d60_0 *)(&local_e138)), ((struct s_140073c90_0 *)(local_e228 + (int64_t)(int16_t)v6 * 56 + 464)));
                v6 = *(uint16_u *)&local_e1d8[8];
                v7 = ((struct s_1401f2f70_44 *)(*(ptr_u *)(*(uint64_u *)local_e1d8 + 368)));
                v8 = *(uint16_u *)&local_e1d8[10];
            }
            v11 = v6 + 1;
            v12 = v11;
            *(uint16_u *)&local_e1d8[8] = v11;
            if (v7 == NULL || (int16_t)v11 >= (int16_t)v8) goto continue_b17;
            v13 = (void *)v7->f0x158_64;
            v14 = 1 - v8;
            v12 = (int16_t)v11;
            v15 = (uint32_t)v6 + 2;
            for (;;) {
                v16 = *(uint16_u *)(((char *)(v13)) + (uint64_t)(uint32_t)v12 * 24 + 8);
                if (v16 != -1 && *(uint16_u *)(v7->f0x180_64 + ((uint64_t)(uint32_t)v16 << 1)) != 0xffff) break;
                *(uint16_u *)&local_e1d8[8] = v15;
                if ((uint16_t)(v14 + v15 + 1) == 2) goto break_b18;
                v12 = v12 + 1;
                v15 = (uint32_t)v15 + 1;
            }
        continue_b17:
            v6 = (uint32_t)v12;
        } while ((int16_t)v12 < (int16_t)v8);
    }
break_b18:
    v17 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_e1d8[16]));
    v18 = ((struct s_142696160_38 *)(*(ptr_u *)&local_e228[56]));
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        v19 = *(ptr_u *)&local_e1d8[24];
        v20 = *(uint16_u *)v19;
        *(uint16_u *)v19 = v20 - 1;
        if (v20 == 1) {
            v21 = v17->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v22 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v22->f0x1440_8 = 1;
                v23 = sub_1400063f0();
                v22->f0x1438_64 = v23;
            } else {
                v23 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v23 != v21) {
                sub_1402c59f0(v17);
            }
        }
    }
    v24 = *(uint32_u *)(*(uint64_u *)&local_e228[72] + 4);
    if (v24 >= 1) {
        v25 = this->f0x1a8_64;
        *(uint64_u *)&local_e1d8[152] = ((int64_t)v24 << 3) + ((int64_t)v24 << 4);
        *(uint64_u *)&local_e1d8[144] = v25;
        v26 = 0;
        do {
            v27 = *(uint64_u *)(*(uint64_u *)&local_e228[72] + 8) + v26;
            v28 = *(uint16_u *)(v27 + 16);
            v29 = *(uint16_u *)(v27 + 18);
            if (v29 == -1) {
                v30 = *(uint64_u *)(v18->f0x10_64 + 8) + v26;
                v31 = *(uint16_u *)(v30 + 18);
                if (v31 != -1) {
                    v32 = *(uint16_u *)(v30 + 16);
                    v33 = (struct s_142696160_44 *)v18->f0x18_64;
                    v34 = (void *)v18->f0x8_64;
                    v35 = (uint64_t)((uint32_t)v32 >> 5) << 2;
                    if (!((*(uint32_u *)(((char *)(v34)) + v35) >> ((uint32_t)(uint16_t)v32 & 0x1f)) & 1)) {
                        v36 = (struct s_144e3f970_0 *)v33->f0x170_64;
                        *(ptr_u *)&local_e228[40] = v33;
                        *(uint64_u *)&local_e228[64] = v32;
                        v37 = sub_144e3f970(v36, (uint16_t)v32);
                        v33 = ((struct s_142696160_44 *)(*(ptr_u *)&local_e228[40]));
                        if ((uint8_t)v37 == 0 && (*(uint8_t *)(*(uint64_u *)(v33->f0x1a8_64 + 32) + *(uint64_u *)&local_e228[64] * 112 + 1) & 4) == 0) {
                            v38 = *(uint64_u *)*(uint64_u *)&local_e228[56] + ((uint64_t)((uint32_t)v31 >> 5) << 2);
                            *(uint32_u *)v38 = *(uint32_u *)v38 | ((uint32_t)1 << ((uint8_t)v31 & 0x1f));
                        }
                    }
                    v18 = ((struct s_142696160_38 *)(*(ptr_u *)&local_e228[56]));
                    if (!((*(uint32_u *)(((char *)(v34)) + ((uint64_t)((uint32_t)v31 >> 5) << 2)) >> ((uint32_t)(uint16_t)v31 & 0x1f)) & 1)) {
                        v39 = (struct s_144e3f970_0 *)v33->f0x170_64;
                        *(ptr_u *)&local_e228[40] = v33;
                        v40 = sub_144e3f970(v39, (uint16_t)v31);
                        v41 = ((struct s_142696160_48 *)(*(ptr_u *)&local_e228[40]));
                        if ((uint8_t)v40 == 0 && (*(uint8_t *)(*(uint64_u *)(v41->f0x1a8_64 + 32) + (int64_t)v31 * 112 + 1) & 4) == 0) {
                            v42 = v18->f0x0_64 + v35;
                            *(uint32_u *)v42 = *(uint32_u *)v42 | ((uint32_t)1 << ((uint8_t)v32 & 0x1f));
                        }
                    }
                }
                if (!((*(uint32_u *)(*(uint64_u *)&local_e228[48] + ((uint64_t)((uint32_t)v28 >> 5) << 2)) >> ((uint32_t)(uint16_t)v28 & 0x1f)) & 1)) goto continue_b53;
                v43 = (uint64_t)local_e098;
            } else {
                v44 = *(ptr_u *)(*(uint64_u *)&local_e1d8[144] + 32);
                v45 = (int64_t)v28 * 112 + (uint64_t)v44;
                v46 = (int64_t)v29 * 112 + (uint64_t)v44;
                if ((*(uint8_t *)v45 & 0x20) != 0 || (*(uint8_t *)v46 & 0x20) != 0) {
                    if (*(uint16_u *)(v45 + 22) != *(uint16_u *)(v46 + 22)) goto continue_b53;
                }
                v47 = *(uint64_u *)(v18->f0x10_64 + 8) + v26;
                v48 = *(uint16_u *)(v47 + 18);
                if (v48 != -1) {
                    v49 = *(uint16_u *)(v47 + 16);
                    v50 = (struct s_142696160_44 *)v18->f0x18_64;
                    v51 = (void *)v18->f0x8_64;
                    *(uint32_u *)&local_e228[64] = v49;
                    v52 = (uint64_t)((uint32_t)v49 >> 5) << 2;
                    if (!((*(uint32_u *)(((char *)(v51)) + v52) >> ((uint32_t)(uint16_t)v49 & 0x1f)) & 1)) {
                        v53 = *(uint32_u *)&local_e228[64];
                        v54 = (struct s_144e3f970_0 *)v50->f0x170_64;
                        *(ptr_u *)&local_e228[40] = v50;
                        *(uint64_u *)&local_e1d8[136] = v53;
                        v55 = sub_144e3f970(v54, (uint16_t)v53);
                        v50 = ((struct s_142696160_44 *)(*(ptr_u *)&local_e228[40]));
                        if (__builtin_expect(!!((uint8_t)v55 == 0 && (*(uint8_t *)(*(uint64_u *)(v50->f0x1a8_64 + 32) + *(uint64_u *)&local_e1d8[136] * 112 + 1) & 4) == 0), 1)) {
                            v56 = *(uint64_u *)*(uint64_u *)&local_e228[56] + ((uint64_t)((uint32_t)v48 >> 5) << 2);
                            *(uint32_u *)v56 = *(uint32_u *)v56 | ((uint32_t)1 << ((uint8_t)v48 & 0x1f));
                        }
                    }
                    v18 = ((struct s_142696160_38 *)(*(ptr_u *)&local_e228[56]));
                    if (!((*(uint32_u *)(((char *)(v51)) + ((uint64_t)((uint32_t)v48 >> 5) << 2)) >> ((uint32_t)(uint16_t)v48 & 0x1f)) & 1)) {
                        v57 = (struct s_144e3f970_0 *)v50->f0x170_64;
                        *(ptr_u *)&local_e228[40] = v50;
                        v58 = sub_144e3f970(v57, (uint16_t)v48);
                        v59 = ((struct s_142696160_46 *)(*(ptr_u *)&local_e228[40]));
                        if ((uint8_t)v58 == 0 && (*(uint8_t *)(*(uint64_u *)(v59->f0x1a8_64 + 32) + (int64_t)v48 * 112 + 1) & 4) == 0) {
                            v60 = v18->f0x0_64 + v52;
                            *(uint32_u *)v60 = *(uint32_u *)v60 | ((uint32_t)1 << ((uint8_t)*(uint32_u *)&local_e228[64] & 0x1f));
                        }
                    }
                }
                if (!((*(uint32_u *)(*(uint64_u *)&local_e228[48] + ((uint64_t)((uint32_t)v28 >> 5) << 2)) >> ((uint32_t)(uint16_t)v28 & 0x1f)) & 1)) goto continue_b53;
                if (!((*(uint32_u *)(*(uint64_u *)&local_e228[48] + ((uint64_t)((uint32_t)v29 >> 5) << 2)) >> ((uint32_t)(uint16_t)v29 & 0x1f)) & 1)) goto continue_b53;
                v43 = (uint64_t)local_e228 + (int64_t)v29 * 56 + 464;
            }
            sub_142692dd0(((struct s_142692ed0_0 *)(&local_e138)), ((struct s_142692e10_1 *)(local_e228 + (int64_t)v28 * 56 + 464)), ((struct s_142692e10_1 *)(v43)));
        continue_b53:
            v26 = v26 + 24;
        } while (*(uint64_u *)&local_e1d8[152] != v26);
    }
    sub_140198500(local_e138, local_e120);
    v61 = ((struct s_142696160_50 *)(*(ptr_u *)local_e120));
    if (v61 == NULL) {
        return;
    }
    *(uint64_u *)&local_e228[48] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    do {
        v62 = v61;
        for (;;) {
            v63 = (struct s_142696160_50 *)v62->f0x28_64;
            if (__builtin_expect(!!(v63 != NULL), 0)) {
                v62 = v63;
            } else {
                break;
            }
        }
        v64 = (struct s_142696160_50 *)v62->f0x8_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)*(uint64_u *)&local_e228[48] == 0) {
            *(v256_u *)&local_e120[104] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e120[72] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e120[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e120[8] = v256(0, 0, 0, 0);
        }
        if (v64 == v61) goto continue_b117;
        v65 = 0;
        do {
            if ((void *)v61 != local_e098) {
                v66 = ((int64_t)((uint64_t)v61 - (uint64_t)local_e058) >> 3) * 7905747460161236407;
                v67 = (uint64_t)local_e228 + ((uint64_t)((uint32_t)v66 >> 5) << 2) + 272;
                *(uint32_u *)v67 = *(uint32_u *)v67 | ((uint32_t)1 << ((uint8_t)v66 & 0x1f));
                v65 = v65 + 1;
            }
            if (v61 != NULL) {
                v68 = (struct s_142696160_50 *)v61->f0x10_64;
                if (__builtin_expect(!!(v68 != NULL), 0)) {
                    v61 = v68;
                    continue;
                }
                for (;;) {
                    v69 = (struct s_142696160_50 *)v61->f0x8_64;
                    if (v69 != NULL) {
                        v61 = v69;
                        break;
                    }
                    v61 = (struct s_142696160_50 *)v61->f0x28_64;
                    if (v61 == NULL) break;
                }
            }
        } while (v64 != v61);
        if (v65 == 0) goto continue_b117;
        v70 = (struct s_142696160_52 *)v1->f0x28_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v71 = *(v256_u *)&local_e120[8];
        v72 = *(v256_u *)&local_e120[40];
        v73 = *(v256_u *)&local_e120[72];
        *(v256_u *)&local_e1d8[96] = *(v256_u *)&local_e120[104];
        *(v256_u *)&local_e1d8[64] = v73;
        *(v256_u *)&local_e1d8[32] = v72;
        *(v256_u *)local_e1d8 = v71;
        v74 = 0;
        for (;;) {
            v75 = *(uint32_u *)local_e1d8;
            if (v75 != 0) {
                v76 = v75;
                v77 = 0;
            } else {
                v78 = *(uint32_u *)&local_e1d8[4];
                if (v78 != 0) {
                    v76 = v78;
                    v77 = 32;
                } else {
                    v79 = *(uint32_u *)&local_e1d8[8];
                    if (v79 != 0) {
                        v76 = v79;
                        v77 = 64;
                    } else {
                        v80 = *(uint32_u *)&local_e1d8[12];
                        if (v80 != 0) {
                            v76 = v80;
                            v77 = 96;
                        } else {
                            v81 = *(uint32_u *)&local_e1d8[16];
                            if (v81 != 0) {
                                v76 = v81;
                                v77 = 128;
                            } else {
                                v82 = *(uint32_u *)&local_e1d8[20];
                                if (v82 != 0) {
                                    v76 = v82;
                                    v77 = 160;
                                } else {
                                    v83 = *(uint32_u *)&local_e1d8[24];
                                    if (v83 != 0) {
                                        v76 = v83;
                                        v77 = 192;
                                    } else {
                                        v84 = *(uint32_u *)&local_e1d8[28];
                                        if (v84 != 0) {
                                            v76 = v84;
                                            v77 = 224;
                                        } else {
                                            v85 = *(uint32_u *)&local_e1d8[32];
                                            if (v85 != 0) {
                                                v76 = v85;
                                                v77 = 256;
                                            } else {
                                                v86 = *(uint32_u *)&local_e1d8[36];
                                                if (v86 != 0) {
                                                    v76 = v86;
                                                    v77 = 288;
                                                } else {
                                                    v87 = *(uint32_u *)&local_e1d8[40];
                                                    if (v87 != 0) {
                                                        v76 = v87;
                                                        v77 = 320;
                                                    } else {
                                                        v88 = *(uint32_u *)&local_e1d8[44];
                                                        if (v88 != 0) {
                                                            v76 = v88;
                                                            v77 = 352;
                                                        } else {
                                                            v89 = *(uint32_u *)&local_e1d8[48];
                                                            if (v89 != 0) {
                                                                v76 = v89;
                                                                v77 = 384;
                                                            } else {
                                                                v90 = *(uint32_u *)&local_e1d8[52];
                                                                if (v90 != 0) {
                                                                    v76 = v90;
                                                                    v77 = 416;
                                                                } else {
                                                                    v91 = *(uint32_u *)&local_e1d8[56];
                                                                    if (v91 != 0) {
                                                                        v76 = v91;
                                                                        v77 = 448;
                                                                    } else {
                                                                        v92 = *(uint32_u *)&local_e1d8[60];
                                                                        if (v92 != 0) {
                                                                            v76 = v92;
                                                                            v77 = 480;
                                                                        } else {
                                                                            v93 = *(uint32_u *)&local_e1d8[64];
                                                                            if (v93 != 0) {
                                                                                v76 = v93;
                                                                                v77 = 512;
                                                                            } else {
                                                                                v94 = *(uint32_u *)&local_e1d8[68];
                                                                                if (v94 != 0) {
                                                                                    v76 = v94;
                                                                                    v77 = 544;
                                                                                } else {
                                                                                    v95 = *(uint32_u *)&local_e1d8[72];
                                                                                    if (v95 != 0) {
                                                                                        v76 = v95;
                                                                                        v77 = 576;
                                                                                    } else {
                                                                                        v96 = *(uint32_u *)&local_e1d8[76];
                                                                                        if (v96 != 0) {
                                                                                            v76 = v96;
                                                                                            v77 = 608;
                                                                                        } else {
                                                                                            v97 = *(uint32_u *)&local_e1d8[80];
                                                                                            if (v97 != 0) {
                                                                                                v76 = v97;
                                                                                                v77 = 640;
                                                                                            } else {
                                                                                                v98 = *(uint32_u *)&local_e1d8[84];
                                                                                                if (v98 != 0) {
                                                                                                    v76 = v98;
                                                                                                    v77 = 672;
                                                                                                } else {
                                                                                                    v99 = *(uint32_u *)&local_e1d8[88];
                                                                                                    if (v99 != 0) {
                                                                                                        v76 = v99;
                                                                                                        v77 = 704;
                                                                                                    } else {
                                                                                                        v100 = *(uint32_u *)&local_e1d8[92];
                                                                                                        if (v100 != 0) {
                                                                                                            v76 = v100;
                                                                                                            v77 = 736;
                                                                                                        } else {
                                                                                                            v101 = *(uint32_u *)&local_e1d8[96];
                                                                                                            if (v101 != 0) {
                                                                                                                v76 = v101;
                                                                                                                v77 = 768;
                                                                                                            } else {
                                                                                                                v102 = *(uint32_u *)&local_e1d8[100];
                                                                                                                if (v102 != 0) {
                                                                                                                    v76 = v102;
                                                                                                                    v77 = 800;
                                                                                                                } else {
                                                                                                                    v103 = *(uint32_u *)&local_e1d8[104];
                                                                                                                    if (v103 != 0) {
                                                                                                                        v76 = v103;
                                                                                                                        v77 = 832;
                                                                                                                    } else {
                                                                                                                        v104 = *(uint32_u *)&local_e1d8[108];
                                                                                                                        if (v104 != 0) {
                                                                                                                            v76 = v104;
                                                                                                                            v77 = 864;
                                                                                                                        } else {
                                                                                                                            v105 = *(uint32_u *)&local_e1d8[112];
                                                                                                                            if (v105 != 0) {
                                                                                                                                v76 = v105;
                                                                                                                                v77 = 896;
                                                                                                                            } else {
                                                                                                                                v106 = *(uint32_u *)&local_e1d8[116];
                                                                                                                                if (v106 != 0) {
                                                                                                                                    v76 = v106;
                                                                                                                                    v77 = 928;
                                                                                                                                } else {
                                                                                                                                    v107 = *(uint32_u *)&local_e1d8[120];
                                                                                                                                    if (v107 != 0) {
                                                                                                                                        v76 = v107;
                                                                                                                                        v77 = 960;
                                                                                                                                    } else {
                                                                                                                                        v108 = *(uint32_u *)&local_e1d8[124];
                                                                                                                                        if (v108 == 0) break;
                                                                                                                                        v76 = v108;
                                                                                                                                        v77 = 992;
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
            }
            v109 = v77 - clz32(-v76 & v76);
            v110 = v109 + 31;
            if (v109 == -32) break;
            v111 = v110 >> 5 << 2;
            v112 = (uint64_t)local_e228 + v111 + 80;
            *(uint32_u *)v112 = *(uint32_u *)v112 & rol32(0xfffffffe, (uint8_t)v110 & 0x1f);
            v113 = (struct s_142696160_54 *)v70->f0x170_64;
            v114 = (*(uint32_u *)(v1->f0x18_64 + v111) >> (v110 & 0x1f)) & 1;
            if (v113 == NULL) {
                v115 = v110;
            } else {
                v115 = *(uint16_u *)(v113->f0x180_64 + ((uint64_t)v110 << 1));
            }
            *(uint8_t *)(*(uint64_u *)v1->f0x0_64 + (uint32_t)v115) = *(uint8_t *)v1->f0x8_64;
            v74 = v74 | v114;
        }
        if ((v74 & 1) == 0 || v65 >= *(uint8_t *)(v1->f0x20_8 + v70->f0x1a8_64 + 219)) {
            *(uint8_t *)v1->f0x10_64 = 1;
        }
        v116 = (void *)v1->f0x8_64;
        v117 = *(uint8_t *)v116;
        if (v117 != 255) {
            *(uint8_t *)v116 = v117 + 1;
        }
    continue_b117:
        v61 = v64;
    } while (v61 != NULL);
    return;
}

uint64_t sub_142696b70(struct s_142696b70_0 *a1)
{
    struct s_142696b70_32 *v1;
    void *v2, *v5;
    uint64_t v3;
    struct s_142696b70_33 *v4;

    v1 = (struct s_142696b70_32 *)a1->f0x468_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x100_64;
        if (v2 != NULL) {
            v3 = VCALL(v2, 6)(v2);
            if (v3 != 0) {
                return v3;
            }
        }
    }
    v4 = (struct s_142696b70_33 *)a1->f0x4a0_64;
    if (v4 != NULL) {
        v5 = (void *)v4->f0x100_64;
        if (v5 != NULL) {
            return VCALL(v5, 6)(v5);
        }
    }
    return 0;
}

void sub_142696bd0(struct s_142696bd0_0 *a1)
{
    a1->f0x1b8_8 = (a1->f0x1b8_8 & 0xf3) | 8;
    return;
}

void sub_142696bf0(struct s_142696bf0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x1b9_8;
    if (__builtin_expect(!!((v1 & 1) == a2), 0)) {
        return;
    }
    a1->f0x1b9_8 = (v1 & 0xfe) | a2;
    sub_1402b17b0(a1); return;
}

void sub_142696c20(struct class_146535930 *a1, void *a2, int16_t a3)
{
    struct s_142696c20_32 *v1;
    void *v2, *v4;
    v256_t v3, v12;
    struct s_142696c20_34 *v5;
    uint32_t v6, v11;
    uint128_t v7, v8, v9;
    struct s_1440a95d0_0 *v10;
    uint32_t local_6c;
    uint8_t local_68[64];

    v1 = (struct s_142696c20_32 *)a1->f0x1a8_64;
    v2 = ((char *)((void *)a1)) + 80;
    v3 = *(v256_u *)v2;
    v4 = ((char *)((void *)a1)) + 96;
    v5 = ((struct s_14002cb00_35 *)(*(ptr_u *)(v1->f0x18_64 + 24)));
    v6 = *(uint32_u *)(v1->f0x20_64 + (int64_t)a3 * 112 + 8);
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)v4;
    *(v256_u *)a2 = v3;
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    *(uint128_t *)(((char *)(a2)) + 48) = v9;
    if ((uint8_t)sub_140047dc0(v5, v6, &local_6c) != 0) {
        v10 = (struct s_1440a95d0_0 *)sub_144f485a0(((struct class_146208640 *)(a1)));
        if (v10 != NULL) {
            sub_1440a95d0(v10, local_6c, a2); return;
        }
        v12 = *(v256_u *)v2;
        v11 = local_6c;
        *(v256_u *)&local_68[16] = *(v256_u *)v4;
        *(v256_u *)local_68 = v12;
        *(uint128_t *)&local_68[48] = v9;
        sub_1401016a0(((void *)(v5->f0x28_64)), ((void *)(v5->f0x38_64)), v11, local_68, ((uint64_t)(a2)));
    }
    return;
}

int16_t sub_142696d20(struct s_1454e3ba0_0 *a1, struct s_142696d20_1 *a2, int16_t a3)
{
    uint16_t v1;
    uint64_t v2;

    if (a3 == -1) {
        v1 = 0xffff;
    } else {
        v2 = (int64_t)a3 * 112 + a2->f0x20_64;
        v1 = *(uint16_u *)(v2 + ((int64_t)*(int32_u *)(g_146161460 + ((uint64_t)(uint32_t)sub_1454e3ba0(a1, (uint16_t)a3) << 2)) << 1) + 26);
    }
    return v1;
}

void sub_142696d60(struct s_142696d60_0 *a1, uint32_t a2)
{
    struct s_142696d60_32 *v1;
    uint64_t v2;
    void *v3, *v4;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_142696d60_32 *)a1->f0x4a0_64;
    v2 = a2;
    if (v1 == NULL) {
        v3 = (void *)a1->f0x1c8_64;
        v4 = (void *)a1->f0x1d8_64;
        if ((uint32_t)*(int16_u *)(((char *)(v4)) + (uint64_t)*(uint16_u *)(((char *)(v3)) + v2 * 6) * 10 + 6) != a2) {
            return;
        }
    } else {
        if ((uint32_t)*(int16_u *)(v1->f0x1d8_64 + (uint64_t)*(uint16_u *)(v1->f0x1c8_64 + v2 * 6) * 10 + 6) != a2) {
            return;
        }
        v3 = (void *)a1->f0x1c8_64;
        v4 = (void *)a1->f0x1d8_64;
    }
    sub_142696de0(v3, v4, a2); return;
}

uint64_t sub_142696de0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = *(uint16_u *)(((char *)(a1)) + (uint64_t)a3 * 6);
    *(uint8_t *)(((char *)(a2)) + v1 * 10 + 8) = 1;
    return v1 * 5;
}

int8_t sub_142696e00(struct s_142696e00_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140038190(a1, a2);
    return sub_144e3f970(((struct s_140007c20_0 *)(a1->f0x170_64)), (uint16_t)v1);
}

void sub_142696e20(struct s_142696e20_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2;
    uint128_t local_68;
    uint128_t local_58;

    sub_1415325d0(a1, 0xffffffff00000000);
    v1 = *(uint32_u *)(a1->f0x1a8_64 + 52);
    if ((int16_t)(v1 - 1) < 1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(a1->f0x170_64)), (uint16_t)v3) == 0) {
            local_68 = 0;
            local_58 = 0;
            sub_140f458b0(a1, (uint16_t)v3, 0xffffffff00000000, 0, ((uint64_t)(&local_68)), 0, 0, ((uint64_t)(&local_58)), 0);
        }
        v4 = (uint32_t)v2 - 1;
        v2 = v4;
    } while ((int16_t)v4 > 1);
    return;
}

void sub_142696ee0(struct s_14107e240_0 *a1)
{
    uint8_t local_10b8[4250];

    __chkstk();
    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_10b8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10b8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10b8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_10b8 = v256(0, 0, 0, 0);
    }
    *(uint64_u *)&local_10b8[128] = 1024;
    *(uint8_t *)&local_10b8[4232] = 0;
    *(uint64_u *)&local_10b8[4240] = 0;
    *(uint16_u *)&local_10b8[4248] = 0;
    sub_14107e240(a1, ((struct s_1400cacd0_33 *)(local_10b8)));
    sub_14107e2e0(a1, ((struct s_14107e2e0_1 *)(local_10b8)));
    return;
}

uint64_t sub_142696fb0(struct s_142696fb0_0 *a1, uint64_t a2)
{
    struct s_142696fb0_32 *v1;
    uint16_t v2;
    uint32_t v3, v5;
    struct s_144e3f970_0 *v4;

    v1 = (struct s_142696fb0_32 *)VCALL(a1, 144)(a1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142696fb0_32 *)VCALL(a1, 138)(a1, 0, 0, 0, 0, 0);
    if (a1->f0x170_64 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142696fb0_32 *)a1->f0x1a8_64;
    v2 = v1->f0x34_16;
    if (v2 < 1) {
        return (uint64_t)v1;
    }
    v3 = 0;
    do {
        v4 = (struct s_144e3f970_0 *)a1->f0x170_64;
        v1 = (struct s_142696fb0_32 *)sub_144e3f970(v4, (uint16_t)v3);
        if ((uint8_t)(uint64_t)v1 != 0) goto continue_b7;
        v1 = (struct s_142696fb0_32 *)sub_145056aa0(v4, (uint16_t)v3);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
            v1 = (struct s_142696fb0_32 *)sub_142690870(a1, v3, -1.0f, a2, 0, 0);
        }
    continue_b7:
        v5 = v3 + 1;
        v3 = v5;
    } while ((uint16_t)v2 != (uint16_t)v3);
    return (uint64_t)v1;
}

void sub_142697080(struct s_142697080_0 *a1, int16_t a2)
{
    uint64_t v1;
    uint16_t v2;
    uint128_t v3;
    uint32_t local_18;
    uint8_t local_10;

    v1 = a2;
    v2 = *(uint16_u *)(*(uint64_u *)(a1->f0x1a8_64 + 32) + v1 * 112 + 50);
    local_10 = 0;
    local_18 = 0;
    __unknown("unlifted vcvtph2ps",   v2,   &v3);
    sub_142690870(a1, v1, v3 ^ u128(0x8000000080000000, 0x8000000080000000), 0xffffffff00000000, local_18, local_10);
    return;
}

void sub_1426970e0(struct s_1426970e0_0 *a1, struct s_1426970e0_1 *a2)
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
    struct s_1426970e0_32 *v1;
    int8_t v2, v4, v5, v7, v8, v34, v42, v117, v133, v137, v177;
    uint64_t v3, v10, v11, v12, v14, v16, v18, v20, v21, v22, v23, v24, v25, v27, v29, v33, v40, v46,
        v48, v50, v65, v116, v122, v123, v126, v127, v128, v131, v134, v144, v155, v179;
    uint32_t v6, v15, v119, v121, v132, v150, v152, v153, v156, v168, v170, v173, v174, v175, v176, v178;
    int64_t v9;
    uint16_t v13, v43, v135, v158;
    struct s_144e2b9f0_2 *v17;
    struct s_1426970e0_33 *v19;
    uint128_t v26, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68, v69,
        v70, v71, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v138, v139, v140, v141, v142, v143, v147, v148, v149,
        v161, v162, v163, v164, v165, v166, v167;
    int16_t v28, v37, v38;
    v256_t v30, v31, v32, v44, v45, v47, v73, v145;
    struct s_1426970e0_34 *v35;
    struct s_1426970e0_35 *v36;
    void *v39, *v49, *v51, *v72, *v136, *v151, *v154, *v157, *v159, *v169, *v171, *v172;
    struct s_1426970e0_37 *v41;
    struct s_1426970e0_38 *v118;
    struct s_1426970e0_39 *v120;
    struct s_1426970e0_42 *v124;
    struct s_1426970e0_41 *v125;
    struct s_1426970e0_44 *v129;
    struct s_1426970e0_45 *v130;
    struct s_1426970e0_49 *v146;
    struct s_1426970e0_48 *v160;
    uint8_t local_208[12];
    uint8_t local_1f8[32];
    uint8_t local_1d8[32];
    uint8_t local_1b8[48];
    uint8_t local_188[48];
    uint8_t local_14c[100];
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
    v1 = (struct s_1426970e0_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x1d_8;
    v3 = a2->f0x1c_8;
    *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v2 << 2) + 1240) = *(uint32_u *)&g_146d82780;
    *(uint64_u *)&local_14c[84] = v3;
    *(uint64_u *)&local_14c[28] = v2;
    v4 = a1->f0x1bc_8;
    if (v2 == 1) {
        v5 = 32;
        v6 = v2;
        v1->f0x51c_8 = v1->f0x51c_8 | v5;
    } else if (v2 != 0) {
        v6 = v2;
    } else {
        v7 = 16;
        if ((v4 & 0x40) == 0) {
            v6 = v2;
            v1->f0x51c_8 = v1->f0x51c_8 | v7;
        } else if ((int32_t)v1->f0x1c4_32 < 1) {
            v6 = v2;
            v1->f0x51c_8 = v1->f0x51c_8 | v7;
        } else {
            *(ptr_u *)&local_14c[68] = a1;
            v8 = (v4 & 4) >> 2;
            v9 = 0;
            v10 = 4;
            do {
                v11 = sub_144e8ac50(a2, (uint32_t)v9, v8);
                v9 = v9 + 1;
                v12 = v1->f0x1c8_64 + v10;
                *(uint8_t *)v12 = ((uint8_t)v11 << 1) | (*(uint8_t *)v12 & 0xfd);
                v10 = v10 + 6;
            } while (v9 < (int32_t)v1->f0x1c4_32);
            v6 = *(uint64_u *)&local_14c[28];
            a1 = ((struct class_146208640 *)(*(ptr_u *)&local_14c[68]));
            v1->f0x51c_8 = v1->f0x51c_8 | v7;
        }
    }
    if (__builtin_expect(!!(a2->f0x21_8 != 0), 0)) {
        return;
    }
    v13 = v1->f0x1d4_32;
    if (v13 == 0) {
        v14 = 0;
        v15 = 0;
        v16 = (uint64_t)local_208;
        v17 = NULL;
        v18 = 0;
    } else {
        *(ptr_u *)&local_14c[52] = v1;
        v19 = (struct s_1426970e0_33 *)v1->f0x1d8_64;
        v20 = (uint32_t)v13 * 48;
        __chkstk();
        v21 = (uint64_t)local_208 - v20;
        *(uint64_u *)&local_1d8[24] = v21;
        __chkstk();
        v22 = v21 - v20;
        *(uint64_u *)&local_14c[4] = v22;
        __chkstk();
        v23 = v22 - v20;
        *(uint64_u *)&local_14c[12] = v23;
        v24 = (uint32_t)(((uint64_t)v13 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v16 = v23 - v24;
        v25 = *(uint64_u *)&local_14c[84];
        v26 = v_eq32x4(xmm11, xmm11);
        *(uint64_u *)&local_14c[44] = v16;
        *(uint32_u *)&local_14c[80] = 0;
        *(uint32_u *)&local_14c[96] = 0;
        *(ptr_u *)&local_14c[60] = a2;
        *(ptr_u *)&local_14c[68] = a1;
        *(uint64_u *)&local_1d8[16] = v25 == 0;
        *(uint32_u *)&local_14c[24] = v6 << 8;
        *(uint64_u *)&local_1d8[8] = (uint64_t)((uint32_t)v13 << 4) * 3;
        *(uint8_t *)&local_14c[95] = (v4 & 4) >> 2;
        v27 = 0;
        do {
            v28 = v19->f0x6_16;
            if (a2->f0x1e_8 != 1) {
                sub_144e34f50(((struct s_140007c20_0 *)(*(uint64_u *)&local_14c[52])), local_188, *(uint64_u *)&local_14c[84], v19);
            } else {
                v29 = ((uint64_t)(sub_144e34fb0(((struct s_140007c20_0 *)(*(uint64_u *)&local_14c[52])), *(uint64_u *)&local_14c[84], v19)));
                v30 = *(v256_u *)(v29 + 16);
                *(v256_u *)&local_188[16] = v30;
                *(v256_u *)local_188 = *(v256_u *)v29;
            }
            v31 = *(v256_u *)&local_188[16];
            v32 = *(v256_u *)local_188;
            *(uint32_u *)&local_14c[40] = (uint16_t)v28;
            *(v256_u *)&local_1b8[16] = v31;
            *(v256_u *)local_1b8 = v32;
            v33 = sub_144daa360(a2, (uint32_t)v28, local_1b8, *(uint8_t *)&local_14c[95]);
            v34 = v33;
            v35 = (struct s_1426970e0_34 *)sub_144e25a70(a1, (uint32_t)(int16_t)v19->f0x6_16);
            v36 = (struct s_1426970e0_35 *)v35->f0x170_64;
            v37 = *(uint16_u *)(v36->f0x1c8_64 + (uint64_t)(uint32_t)(int16_t)v19->f0x6_16 * 6 + 2);
            sub_144e25b10(v35, ((struct s_1402c5990_0 *)(local_1d8)), (uint16_t)v37);
            if (v37 != -1) {
                v38 = *(uint16_u *)(v36->f0x180_64 + ((uint64_t)(uint32_t)v37 << 1));
                if (v38 != -1) {
                    v39 = (void *)v36->f0x158_64;
                    v40 = (uint32_t)v38;
                    v41 = ((struct s_1401004e0_37 *)(((char *)(v39)) + v40 * 24));
                    if (*(uint8_t *)(*(uint64_u *)&local_14c[60] + 31) == 0) {
                        a2 = ((struct s_1426970e0_1 *)(*(ptr_u *)&local_14c[60]));
                        goto L_b38;
                    }
                    if (v39 == NULL) {
                        v41 = NULL;
                        v42 = 0;
                    } else {
                        if (*(int16_u *)(((char *)((void *)v41)) + 14) < v28) {
                            v42 = 0;
                            a2 = ((struct s_1426970e0_1 *)(*(ptr_u *)&local_14c[60]));
                            goto L_b28;
                        }
                        v42 = (v37 == 0) | v41->f0x15_8;
                    }
                    a2 = ((struct s_1426970e0_1 *)(*(ptr_u *)&local_14c[60]));
                    goto L_b28;
                }
            }
            a2 = ((struct s_1426970e0_1 *)(*(ptr_u *)&local_14c[60]));
            if (__builtin_expect(!!(a2->f0x1f_8 == 0), 0)) {
                v41 = NULL;
                goto L_b38;
            }
            v42 = 0;
            v41 = NULL;
        L_b28:
            v43 = v19->f0x4_16;
            if (__builtin_expect(!!(v43 == 0xffff), 1)) {
                v44 = *(v256_u *)local_188;
                v45 = *(v256_u *)&local_188[16];
                v46 = *(uint64_u *)&local_1d8[24] + v27;
                *(v256_u *)(v46 + 16) = *(v256_u *)&local_188[16];
                *(v256_u *)v46 = v44;
                v47 = *(v256_u *)local_188;
                v48 = *(uint64_u *)&local_14c[4] + v27;
                *(v256_u *)(v48 + 16) = v45;
                *(v256_u *)v48 = v47;
                if ((uint8_t)sub_1455b13c0(((struct s_1455b13c0_0 *)(*(uint64_u *)&local_14c[52])), (uint32_t)v28, *(uint64_u *)&local_14c[84], *(uint64_u *)&local_14c[28]) != 0) {
                    a1 = ((struct class_146208640 *)(*(ptr_u *)&local_14c[68]));
                    goto continue_b83;
                }
                goto L_b62;
            }
            v49 = *(ptr_u *)&local_1d8[24];
            v50 = (uint64_t)((uint32_t)v43 << 4) * 3;
            v51 = ((char *)(v49)) + v50;
            v52 = *(uint128_t *)(((char *)(v51)) + 32);
            v53 = *(uint128_t *)v51;
            v54 = *(uint32_u *)(((char *)(v51)) + 8);
            v55 = v_fmul32x4(v52, *(uint128_u *)&local_188[32]);
            v56 = v_fmul32x4(v52, *(uint128_u *)&local_188[16]);
            v57 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
            v58 = v_fneg32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7));
            v59 = v_fmuladd32x4(v58, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v57, v_shuffle32x4(v56, v56, 2, 0, 5, 7)));
            v60 = v_fadd32x4(v59, v59);
            v61 = *(uint32_u *)v51;
            v62 = *(uint32_u *)(((char *)(v51)) + 12);
            v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
            v64 = *(uint32_u *)(((char *)(v51)) + 4);
            v65 = v50 + *(uint64_u *)&local_14c[4];
            v66 = v_fadd32x4(v_fmuladd32x4(v63, v60, v_fadd32x4(v56, *(uint128_u *)(((char *)(v51)) + 16))), v_fmuladd32x4(v58, v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v57)));
            v67 = *(uint128_t *)local_188;
            v68 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
            v69 = v_shuffle32x4(v68, v67, 0, 5, 2, 7);
            v70 = v_shuffle32x4(v68, v67, 4, 1, 2, 7);
            v71 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v70, v70, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle64x2(v67, v68, 1, 2), v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 3, 2, 5, 4), v_fmul32x4(v67, v63))));
            v72 = ((char *)(v49)) + v27;
            *(uint128_t *)v72 = v71;
            *(uint128_t *)(((char *)(v72)) + 16) = v66;
            *(uint128_t *)(((char *)(v72)) + 32) = v55;
            if (__builtin_expect(!!((v42 & 1) == 0), 0)) {
                if ((uint8_t)v33 != 0) {
                    v34 = 1;
                } else {
                    v73 = *(v256_u *)local_188;
                    *(v256_u *)&local_1b8[16] = *(v256_u *)&local_188[16];
                    *(v256_u *)local_1b8 = v73;
                    v34 = 0;
                }
            } else {
                v74 = *(uint128_t *)v65;
                v75 = *(uint128_t *)(v65 + 32);
                v76 = v_fsub32x4(v66, *(uint128_u *)(v65 + 16));
                v77 = v_shuffle32x4(v74 ^ u128(0x8000000080000000, 0x8000000080000000), v74, 0, 1, 2, 7);
                v78 = rcpps(v75);
                v79 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
                v80 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78) & v_fcmp_une32x4(v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000));
                v81 = v_fneg32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7));
                v82 = v_fmuladd32x4(v81, v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7), v79));
                v83 = v_fadd32x4(v82, v82);
                v84 = *(uint32_u *)(v65 + 8);
                v85 = *(uint32_u *)(v65 + 12);
                v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                v87 = *(uint32_u *)v65;
                v88 = *(uint32_u *)(v65 + 4);
                v89 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
                v90 = v_shuffle32x4(v89, v71, 0, 5, 2, 7);
                *(uint128_t *)&local_1b8[16] = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v86, v83, v76), v_fmuladd32x4(v81, v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7), v79))), v80);
                *(uint128_t *)&local_1b8[32] = v_fmul32x4(v80, v55);
                v91 = v_shuffle32x4(v89, v71, 4, 1, 2, 7);
                v92 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0)), v_shuffle32x4(v91, v91, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_shuffle64x2(v71, v89, 1, 2), v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v90, v90, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v86, v71))))));
                if ((~v_fcmp_olt32x4(v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v26 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v93 = u128(0x3f80000000000000, 0x0);
                } else {
                    v94 = v_fmul32x4(v92, v92);
                    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                    v97 = rsqrtps(v96);
                    v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v92);
                }
                *(uint128_t *)local_1b8 = v93;
                v34 = 1;
            }
            v98 = *(uint128_t *)(v65 + 32);
            v99 = *(uint128_t *)v65;
            v100 = *(uint32_u *)(v65 + 8);
            v101 = v_fmul32x4(v98, *(uint128_u *)&local_1b8[32]);
            v102 = v_fmul32x4(v98, *(uint128_u *)&local_1b8[16]);
            v103 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
            v104 = v_fneg32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7));
            v105 = v_fmuladd32x4(v104, v_shuffle32x4(v102, v102, 1, 2, 4, 7), v_fmul32x4(v103, v_shuffle32x4(v102, v102, 2, 0, 5, 7)));
            v106 = v_fadd32x4(v105, v105);
            v107 = *(uint32_u *)v65;
            v108 = *(uint32_u *)(v65 + 12);
            v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
            v110 = *(uint32_u *)(v65 + 4);
            v111 = v_fadd32x4(v_fmuladd32x4(v109, v106, v_fadd32x4(v102, *(uint128_u *)(v65 + 16))), v_fmuladd32x4(v104, v_shuffle32x4(v106, v106, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7), v103)));
            v112 = *(uint128_t *)local_1b8;
            v113 = v112 ^ u128(0x8000000080000000, 0x8000000080000000);
            v114 = v_shuffle32x4(v113, v112, 0, 5, 2, 7);
            v115 = v_shuffle32x4(v113, v112, 4, 1, 2, 7);
            v116 = *(uint64_u *)&local_14c[4] + v27;
            *(uint128_t *)v116 = v_fmuladd32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_shuffle32x4(v115, v115, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_shuffle64x2(v112, v113, 1, 2), v_fmuladd32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v114, v114, 3, 2, 5, 4), v_fmul32x4(v112, v109))));
            *(uint128_t *)(v116 + 16) = v111;
            *(uint128_t *)(v116 + 32) = v101;
        L_b38:
            if ((uint8_t)sub_1455b13c0(((struct s_1455b13c0_0 *)(*(uint64_u *)&local_14c[52])), (uint32_t)v28, *(uint64_u *)&local_14c[84], *(uint64_u *)&local_14c[28]) != 0) {
                a1 = ((struct class_146208640 *)(*(ptr_u *)&local_14c[68]));
                goto continue_b83;
            }
            if (v34 != 0) {
                if (v41 == NULL || v35->f0x155_8 != 3) {
                    v117 = 0;
                } else if ((v41->f0x15_8 & 1) == 0) {
                    v117 = 0;
                } else {
                    v118 = (struct s_1426970e0_38 *)v35->f0x1b0_64;
                    if (v118 == NULL) {
                        v117 = 0;
                    } else {
                        v119 = v118->f0x1c_32;
                        if (v119 == 0) {
                            v117 = 0;
                        } else {
                            v120 = ((struct class_146208640 *)(*(ptr_u *)&local_14c[68]));
                            if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(sub_144e25940(((struct s_140007c20_0 *)(v120->f0x170_64)), v120->f0x1a0_64))), v119, local_14c) == 0) {
                                v117 = 0;
                            } else {
                                v121 = *(uint32_u *)local_14c;
                                sub_14540c4c0(((struct class_146208640 *)(sub_144e25a70(v120, v121))), ((struct s_1402c5990_0 *)(local_1f8)), v121);
                                v122 = *(uint64_u *)local_1d8;
                                v123 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v122 << 4);
                                if (*(uint16_u *)(v123 + 8) != (uint16_t)(v122 >> 16)) {
                                    v34 = 255;
                                    v124 = NULL;
                                } else {
                                    v125 = ((struct s_1426970e0_41 *)(*(ptr_u *)v123));
                                    if (v125 == NULL) {
                                        v34 = 255;
                                        v124 = NULL;
                                    } else {
                                        v124 = (struct s_1426970e0_42 *)v125->f0x20_64;
                                        if (v124 == NULL) {
                                            v34 = 255;
                                            v124 = NULL;
                                        } else if ((v124->f0x26e_8 & 2) == 0) {
                                            v34 = 255;
                                            v124 = NULL;
                                        } else {
                                            v126 = sub_145022fb0(((struct class_14667ad00 *)(v124)), v122);
                                            v34 = v126;
                                            if (__builtin_expect(!!((uint8_t)v126 == 255), 0)) {
                                                v34 = 255;
                                                v124 = NULL;
                                            }
                                        }
                                    }
                                }
                                v127 = *(uint64_u *)local_1f8;
                                v128 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v127 << 4);
                                if (*(uint16_u *)(v128 + 8) != (uint16_t)(v127 >> 16)) {
                                    v117 = 0;
                                } else {
                                    v129 = ((struct s_1426970e0_44 *)(*(ptr_u *)v128));
                                    if (v129 == NULL) {
                                        v117 = 0;
                                    } else {
                                        v130 = (struct s_1426970e0_45 *)v129->f0x20_64;
                                        if (v130 == NULL) {
                                            v117 = 0;
                                        } else if ((v130->f0x26e_8 & 2) != 0) {
                                            v131 = sub_145022fb0(((struct class_14667ad00 *)(v130)), v127);
                                            if (v34 == 255) {
                                                v117 = 0;
                                            } else if ((uint8_t)v131 == 255) {
                                                v117 = 0;
                                            } else {
                                                v117 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)v124)) + ((uint64_t)v34 << 3) + 784) + 473) != (uint8_t)v131;
                                            }
                                        } else {
                                            v117 = 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v132 = *(uint64_u *)&local_14c[28];
                if ((uint8_t)v132 != 1) {
                    v133 = v132;
                    a1 = ((struct class_146208640 *)(*(ptr_u *)&local_14c[68]));
                } else {
                    a1 = ((struct class_146208640 *)(*(ptr_u *)&local_14c[68]));
                    v134 = VCALL(a1, 54)(a1);
                    v133 = 1;
                    if (v134 != 0) {
                        v135 = *(uint16_u *)(((char *)((void *)v19)) + (*(uint64_u *)&local_14c[84] << 1));
                        v136 = *(ptr_u *)(*(uint64_u *)&local_14c[52] + 488);
                        if (((v136 == NULL) | (v135 == 0xffff)) == 0) {
                            v137 = *(uint8_t *)(((char *)(v136)) + ((uint32_t)v135 << 6) + 48);
                            v117 = v117 | v137;
                            v133 = v137 ^ 1;
                        }
                    }
                }
                if (__builtin_expect(!!(*(uint16_u *)(((char *)((void *)v19)) + (*(uint64_u *)&local_14c[84] << 1)) != 0xffff), 1)) {
                    v139 = *(uint128_t *)&local_188[16];
                    v138 = *(uint128_t *)&local_1b8[16];
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v138), v139) & v_fcmp_ole32x4(v139, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v138))) & 7) == 0 && (v140 = *(uint128_t *)local_1b8, v141 = *(uint128_t *)local_188, (~(v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v140), v141) & v_fcmp_ole32x4(v141, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v140))) & v26) == 0) && (v142 = *(uint128_t *)&local_1b8[32], v143 = *(uint128_t *)&local_188[32], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v142), v143) & v_fcmp_ole32x4(v143, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v142))) & 7) == 0)) {
                        if (__builtin_expect(!!((v117 & 1) == 0), 0)) {
                            a2 = ((struct s_1426970e0_1 *)(*(ptr_u *)&local_14c[60]));
                            goto continue_b83;
                        }
                        v144 = ((uint64_t)(sub_144e34fb0(((struct s_140007c20_0 *)(*(uint64_u *)&local_14c[52])), *(uint64_u *)&local_14c[84], v19)));
                        v145 = *(v256_u *)(v144 + 16);
                        a2 = ((struct s_1426970e0_1 *)(*(ptr_u *)&local_14c[60]));
                        *(v256_u *)local_1b8 = *(v256_u *)v144;
                        *(v256_u *)&local_1b8[16] = v145;
                        goto L_b81;
                    }
                }
                a2 = ((struct s_1426970e0_1 *)(*(ptr_u *)&local_14c[60]));
                if (a2->f0x1e_8 == 0) {
                    v146 = ((struct s_14062a410_0 *)(*(ptr_u *)&local_14c[52]));
                    sub_144f538f0(v146->f0x144_32, ((void *)(v146->f0x148_64)), (uint32_t)v28, local_1b8);
                }
            L_b81:
                v147 = *(uint128_t *)&local_1b8[32];
                v148 = *(uint128_u *)&local_1b8[12];
                v149 = *(uint128_t *)local_1b8;
                v150 = *(uint32_u *)&local_14c[80];
                v151 = *(ptr_u *)&local_14c[12];
                v152 = ((uint32_t)v133 << 8) | (*(uint32_u *)&local_14c[40] << 16);
                v153 = *(uint64_u *)&local_14c[84];
                *(uint32_u *)&local_14c[80] = v150 + 1;
                v154 = ((char *)(v151)) + (uint64_t)v150 * 48;
                *(uint128_u *)(((char *)(v154)) + 12) = v148;
                *(uint128_t *)v154 = v149;
                *(uint32_u *)(((char *)(v154)) + 28) = v153 + v152;
                *(uint128_t *)(((char *)(v154)) + 32) = v147;
                v155 = *(uint64_u *)&local_1d8[16];
                if (*(uint16_u *)(((char *)((void *)v19)) + (v155 << 1)) == 0xffff) goto continue_b83;
                v156 = *(uint32_u *)&local_14c[96];
                v157 = *(ptr_u *)&local_14c[44];
                *(uint32_u *)&local_14c[96] = v156 + 1;
                *(uint32_u *)(((char *)(v157)) + ((uint64_t)v156 << 2)) = v152 | (uint32_t)v155;
                goto continue_b83;
            }
        L_b62:
            if (__builtin_expect(!!(*(uint8_t *)&local_14c[28] == 0), 1)) {
                v158 = *(uint16_u *)(((char *)((void *)v19)) + (*(uint64_u *)&local_14c[84] << 1));
                v159 = *(ptr_u *)(*(uint64_u *)&local_14c[52] + 488);
                if (((v159 == NULL) | (v158 == 0xffff)) == 0) {
                    if (*(uint8_t *)(((char *)(v159)) + ((uint32_t)v158 << 6) + 48) == 1) {
                        v160 = (struct s_1426970e0_48 *)a2->f0x0_64;
                        sub_144e19210(((void *)(v160->f0x0_64)), ((void *)(v160->f0x8_64)), (uint32_t)v28, local_1f8);
                        v162 = *(uint128_t *)&local_1f8[16];
                        v161 = *(uint128_t *)&local_188[16];
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v161), v162) & v_fcmp_ole32x4(v162, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v161))) & 7) != 0 || (v163 = *(uint128_t *)local_188, v164 = *(uint128_t *)local_1f8, (~(v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v163), v164) & v_fcmp_ole32x4(v164, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v163))) & v26) != 0)) {
                            v165 = *(uint128_t *)&local_188[32];
                            v166 = *(uint128_u *)&local_188[12];
                            v167 = *(uint128_t *)local_188;
                            v168 = *(uint32_u *)&local_14c[80];
                            v169 = *(ptr_u *)&local_14c[12];
                            v170 = (*(uint32_u *)&local_14c[40] << 16) + *(uint64_u *)&local_14c[84] + 768;
                            *(uint32_u *)&local_14c[80] = v168 + 1;
                            v171 = ((char *)(v169)) + (uint64_t)v168 * 48;
                            *(uint128_u *)(((char *)(v171)) + 12) = v166;
                            *(uint128_t *)v171 = v167;
                            *(uint32_u *)(((char *)(v171)) + 28) = v170;
                            *(uint128_t *)(((char *)(v171)) + 32) = v165;
                        }
                    }
                }
            }
            v172 = *(ptr_u *)&local_14c[44];
            if (v19->f0x0_16 != 0xffff) {
                v173 = *(uint32_u *)&local_14c[96];
                v174 = (*(uint32_u *)&local_14c[40] << 16) + *(uint32_u *)&local_14c[24];
                *(uint32_u *)&local_14c[96] = v173 + 1;
                *(uint32_u *)(((char *)(v172)) + ((uint64_t)v173 << 2)) = v174;
            }
            a1 = ((struct class_146208640 *)(*(ptr_u *)&local_14c[68]));
            if (v19->f0x2_16 != 0xffff) {
                v175 = *(uint32_u *)&local_14c[96];
                v176 = (((int32_t)v28 << 16) + *(uint32_u *)&local_14c[24]) | 1;
                *(uint32_u *)&local_14c[96] = v175 + 1;
                *(uint32_u *)(((char *)(v172)) + ((uint64_t)v175 << 2)) = v176;
            }
        continue_b83:
            v27 = v27 + 48;
            v19 = ((struct s_1410e79b0_0 *)(((char *)((void *)v19)) + 10));
        } while (*(uint64_u *)&local_1d8[8] != v27);
        v14 = *(uint64_u *)&local_14c[44];
        v15 = *(uint32_u *)&local_14c[96];
        v17 = ((struct s_140057c80_38 *)(*(ptr_u *)&local_14c[12]));
        v18 = *(uint32_u *)&local_14c[80];
        v6 = *(uint64_u *)&local_14c[28];
    }
    v177 = a2->f0x20_8;
    *(uint64_u *)local_208 = v14;
    *(uint32_u *)&local_208[8] = v15;
    v178 = a2->f0x18_32;
    *(ptr_u *)(v16 - 32) = local_208;
    *(uint8_t *)(v16 - 16) = v177;
    *(uint8_t *)(v16 - 24) = 0;
    sub_144e2b9f0(((struct s_14002cd70_0 *)(a1)), v178, v17, v18, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    if ((uint8_t)v6 == 1) {
        v179 = VCALL(a1, 54)(a1);
        if (v179 != 0) {
            sub_145239bd0(v179, ((struct class_146696f80 *)(a2->f0x0_64)));
        }
    }
    return;
}

void sub_142697e10(struct s_142697e10_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v5, v7, v9, v10, v11, v21, v28, v34, v37, v43;
    struct s_142697e10_32 *v2;
    struct s_142697e10_33 *v3;
    int16_t v4, v14, v18, v25, v35;
    uint32_t v6, v15, v24, v26, v33, v42, v44;
    void *v8, *v13, *v16, *v17, *v19, *v20, *v23, *v27, *v31, *v32, *v36, *v40, *v41, *v46;
    struct s_142697e10_37 *v12;
    struct s_142697e10_34 *v22;
    struct s_142697e10_35 *v29;
    v256_t v30, v39;
    struct s_142697e10_36 *v38;
    struct s_142697e10_38 *v45;
    uint8_t local_78[56];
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
    v1 = a1->f0x170_64;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_78[40] = v1;
    v2 = (struct s_142697e10_32 *)sub_144da4a60(a1);
    v3 = ((struct s_142697e10_33 *)(*(ptr_u *)&local_78[40]));
    v4 = v3->f0x1d4_16;
    if (v4 == 0) {
        v5 = 0;
        v6 = 0;
        v7 = (uint64_t)local_78;
    } else {
        v8 = (void *)v3->f0x1d8_64;
        v9 = (uint32_t)((uint64_t)v4 * 40 + 15) & 0xfffffff0;
        __chkstk();
        v7 = (uint64_t)local_78 - v9;
        *(uint64_u *)&local_78[48] = v7;
        if (v2 == NULL) {
            v10 = (uint64_t)((uint32_t)v4 << 1) * 5;
            v11 = 0;
            v12 = (struct s_142697e10_37 *)__clobbered_r11;
            v6 = 0;
            v5 = v7;
            do {
                v13 = ((char *)(v8)) + v11;
                v14 = *(uint16_u *)v13;
                v15 = (uint32_t)*(uint16_u *)(((char *)(v13)) + 6) << 16;
                if (v14 != 0xffff) {
                    v16 = (void *)v12->f0x1e8_64;
                    if (v16 != NULL) {
                        v17 = ((char *)(v16)) + ((uint32_t)v14 << 6);
                        if (*(uint8_t *)(((char *)(v17)) + 48) == 1) {
                            *(uint32_u *)(*(uint64_u *)&local_78[48] + ((uint64_t)v6 << 2)) = v15;
                            v6 = v6 + 1;
                            v5 = *(uint64_u *)&local_78[48];
                        }
                        if (*(uint8_t *)(((char *)(v17)) + 49) == 1) {
                            *(uint32_u *)(*(uint64_u *)&local_78[48] + ((uint64_t)v6 << 2)) = v15 | 0x100;
                            v6 = v6 + 1;
                            v5 = *(uint64_u *)&local_78[48];
                        }
                        if (*(uint8_t *)(((char *)(v17)) + 50) == 1) {
                            *(uint32_u *)(*(uint64_u *)&local_78[48] + ((uint64_t)v6 << 2)) = v15 | 0x200;
                            v6 = v6 + 1;
                            v5 = *(uint64_u *)&local_78[48];
                        }
                        if (*(uint8_t *)(((char *)(v17)) + 51) == 1) {
                            *(uint32_u *)(*(uint64_u *)&local_78[48] + ((uint64_t)v6 << 2)) = v15 | 0x300;
                            v6 = v6 + 1;
                            v5 = *(uint64_u *)&local_78[48];
                        }
                        if (*(uint8_t *)(((char *)(v17)) + 52) == 1) {
                            *(uint32_u *)(v5 + ((uint64_t)v6 << 2)) = v15 | 0x400;
                            v6 = v6 + 1;
                        }
                    }
                }
                v18 = *(uint16_u *)(((char *)(v13)) + 2);
                if (v18 == 0xffff) goto continue_b58;
                v19 = (void *)v12->f0x1e8_64;
                if (v19 == NULL) goto continue_b58;
                v20 = ((char *)(v19)) + ((uint32_t)v18 << 6);
                if (*(uint8_t *)(((char *)(v20)) + 48) == 1) {
                    *(uint32_u *)(*(uint64_u *)&local_78[48] + ((uint64_t)v6 << 2)) = v15 | 1;
                    v6 = v6 + 1;
                    v5 = *(uint64_u *)&local_78[48];
                    v12 = ((struct s_14044f7d0_0 *)(*(ptr_u *)&local_78[40]));
                }
                if (*(uint8_t *)(((char *)(v20)) + 49) == 1) {
                    *(uint32_u *)(*(uint64_u *)&local_78[48] + ((uint64_t)v6 << 2)) = v15 | 0x101;
                    v6 = v6 + 1;
                    v5 = *(uint64_u *)&local_78[48];
                }
                if (*(uint8_t *)(((char *)(v20)) + 50) == 1) {
                    *(uint32_u *)(*(uint64_u *)&local_78[48] + ((uint64_t)v6 << 2)) = v15 | 0x201;
                    v6 = v6 + 1;
                    v5 = *(uint64_u *)&local_78[48];
                }
                if (*(uint8_t *)(((char *)(v20)) + 51) == 1) {
                    *(uint32_u *)(*(uint64_u *)&local_78[48] + ((uint64_t)v6 << 2)) = v15 | 0x301;
                    v6 = v6 + 1;
                    v5 = *(uint64_u *)&local_78[48];
                }
                if (*(uint8_t *)(((char *)(v20)) + 52) == 1) {
                    *(uint32_u *)(v5 + ((uint64_t)v6 << 2)) = v15 | 0x401;
                    v6 = v6 + 1;
                }
            continue_b58:
                v11 = v11 + 10;
            } while (v10 != v11);
        } else {
            *(ptr_u *)&local_78[24] = a1;
            *(ptr_u *)&local_78[32] = v2;
            *(uint64_u *)&local_78[16] = (uint64_t)((uint32_t)v4 << 1) * 5;
            v21 = 0;
            v22 = (struct s_142697e10_34 *)__clobbered_r11;
            v6 = 0;
            v5 = v7;
            do {
                v23 = ((char *)(v8)) + v21;
                v24 = *(int16_u *)(((char *)(v23)) + 6);
                v25 = *(uint16_u *)v23;
                v26 = v24 << 16;
                if (v25 != 0xffff) {
                    v27 = (void *)v22->f0x1e8_64;
                    if (v27 != NULL) {
                        v28 = (uint32_t)v25 << 6;
                        v29 = (struct s_142697e10_35 *)sub_144e35030(((void *)(*(uint64_u *)*(uint64_u *)&local_78[32])), v24);
                        v30 = *(v256_u *)v29;
                        v31 = ((char *)(v27)) + v28;
                        v32 = ((char *)(v31)) + 28;
                        v33 = *(uint32_u *)v32;
                        v34 = v29->f0x28_64;
                        *(uint64_u *)(((char *)(v31)) + 32) = v29->f0x20_64;
                        *(uint64_u *)(((char *)(v31)) + 40) = v34;
                        *(uint32_u *)v32 = v33;
                        *(v256_u *)v31 = v30;
                        if (*(uint8_t *)(((char *)(v31)) + 48) != 1) {
                            v5 = *(uint64_u *)&local_78[48];
                        } else {
                            v5 = *(uint64_u *)&local_78[48];
                            *(uint32_u *)(v5 + ((uint64_t)v6 << 2)) = v26;
                            v6 = v6 + 1;
                        }
                        v22 = ((struct s_14044f7d0_0 *)(*(ptr_u *)&local_78[40]));
                        if (*(uint8_t *)(((char *)(v31)) + 49) == 1) {
                            *(uint32_u *)(v5 + ((uint64_t)v6 << 2)) = v26 | 0x100;
                            v6 = v6 + 1;
                        }
                        if (*(uint8_t *)(((char *)(v31)) + 50) == 1) {
                            *(uint32_u *)(v5 + ((uint64_t)v6 << 2)) = v26 | 0x200;
                            v6 = v6 + 1;
                        }
                        if (*(uint8_t *)(((char *)(v31)) + 51) == 1) {
                            *(uint32_u *)(v5 + ((uint64_t)v6 << 2)) = v26 | 0x300;
                            v6 = v6 + 1;
                        }
                        if (*(uint8_t *)(((char *)(v31)) + 52) == 1) {
                            *(uint32_u *)(v5 + ((uint64_t)v6 << 2)) = v26 | 0x400;
                            v6 = v6 + 1;
                        }
                    }
                }
                v35 = *(uint16_u *)(((char *)(v23)) + 2);
                if (v35 == 0xffff) goto continue_b30;
                v36 = (void *)v22->f0x1e8_64;
                if (v36 == NULL) goto continue_b30;
                v37 = (uint32_t)v35 << 6;
                v38 = (struct s_142697e10_36 *)sub_144e35030(((void *)(*(uint64_u *)*(uint64_u *)&local_78[32])), v24);
                v39 = *(v256_u *)v38;
                v40 = ((char *)(v36)) + v37;
                v41 = ((char *)(v40)) + 28;
                v42 = *(uint32_u *)v41;
                v43 = v38->f0x28_64;
                *(uint64_u *)(((char *)(v40)) + 32) = v38->f0x20_64;
                *(uint64_u *)(((char *)(v40)) + 40) = v43;
                *(uint32_u *)v41 = v42;
                *(v256_u *)v40 = v39;
                if (*(uint8_t *)(((char *)(v40)) + 48) != 1) {
                    v5 = *(uint64_u *)&local_78[48];
                } else {
                    v5 = *(uint64_u *)&local_78[48];
                    *(uint32_u *)(v5 + ((uint64_t)v6 << 2)) = v26 | 1;
                    v6 = v6 + 1;
                }
                v22 = ((struct s_14044f7d0_0 *)(*(ptr_u *)&local_78[40]));
                if (*(uint8_t *)(((char *)(v40)) + 49) == 1) {
                    *(uint32_u *)(v5 + ((uint64_t)v6 << 2)) = v26 | 0x101;
                    v6 = v6 + 1;
                }
                if (*(uint8_t *)(((char *)(v40)) + 50) == 1) {
                    *(uint32_u *)(v5 + ((uint64_t)v6 << 2)) = v26 | 0x201;
                    v6 = v6 + 1;
                }
                if (*(uint8_t *)(((char *)(v40)) + 51) == 1) {
                    *(uint32_u *)(v5 + ((uint64_t)v6 << 2)) = v26 | 0x301;
                    v6 = v6 + 1;
                }
                if (*(uint8_t *)(((char *)(v40)) + 52) == 1) {
                    *(uint32_u *)(v5 + ((uint64_t)v6 << 2)) = v26 | 0x401;
                    v6 = v6 + 1;
                }
            continue_b30:
                v21 = v21 + 10;
            } while (*(uint64_u *)&local_78[16] != v21);
            a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_78[24]));
            v2 = ((struct s_14002e3c0_40 *)(*(ptr_u *)&local_78[32]));
        }
    }
    *(uint64_u *)local_78 = v5;
    *(uint32_u *)&local_78[8] = v6;
    *(ptr_u *)(v7 - 32) = local_78;
    *(uint8_t *)(v7 - 16) = 1;
    *(uint8_t *)(v7 - 24) = 1;
    sub_144e2b9f0(a1, 0, 0, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    if (v2 != NULL) {
        v44 = 0;
        for (;;) {
            v45 = (struct s_142697e10_38 *)v2->f0x0_64;
            if ((int32_t)v44 >= (int32_t)v45->f0x1d4_32) break;
            v46 = (void *)sub_144e35030(v45, v44);
            sub_144e72ff0(v2, v44, v46);
            v44 = v44 + 1;
        }
        sub_1440a9230(v45);
    }
    return;
}

void sub_142698300(struct s_142698300_0 *a1, uint64_t a2, float a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2, *v4;
    float v3;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(a1->f0x170_64)), a2) != 0) {
        return;
    }
    if (VCALL(a1, 138)(a1, 0, 0, 0, 0, 0)   != 0) {
        v1 = a6;
        v2 = (void *)a5;
        if ((int8_t)a1->f0x1b9_8 > -1) {
            v3 = a3;
        } else {
            v3 = 101.0f;
        }
        local_38 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), *(uint128_u *)v2);
        local_48 = *(uint128_t *)a4;
        v4 = (void *)a1->f0x0_64;
        VTCALL(v4, 168)(a1, (uint32_t)a2, v4, &local_48, &local_38, v1, 0, 0);
    }
    return;
}

void sub_142698400(struct s_142698400_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if (a1->f0x460_64 != 0) {
            for (;;) {
                sub_140f471a0(((struct s_140007c20_0 *)(a1->f0x450_64)));
                if (a1->f0x460_64 == 0) break;
            }
        }
    }
    return;
}

void sub_142698440(void *a1, struct s_142698440_1 *a2)
{
    uint16_t v1, v2, v8, v15, v17, v23;
    struct s_142698440_34 *v3;
    void *v4, *v12, *v13, *v19, *v25;
    uint64_t v5, v9, v11, v14, v18, v21, v27, v29;
    uint32_t v6, v7, v20, v22;
    uint8_t v10, v16;
    struct s_142698440_35 *v24;
    uint16_t v26;
    struct s_142698440_36 *v28;
    uint8_t local_58[32];

    sub_145351650(((struct s_145351650_0 *)(local_58)), ((struct class_146208640 *)(a2->f0x100_64)));
    v1 = *(uint16_u *)&local_58[8];
    v2 = *(uint16_u *)&local_58[10];
    if (v1 < v2) {
        v3 = ((struct s_1401f2f70_44 *)(*(ptr_u *)(*(uint64_u *)local_58 + 368)));
        v4 = (void *)a2->f0x180_64;
        if (!(v3 == NULL)) {
            v14 = (uint16_t)v1;
            v13 = (void *)v3->f0x158_64;
            do {
                v15 = *(uint16_u *)(((char *)(v13)) + (uint64_t)(uint32_t)(int16_t)v14 * 24 + 8);
                if (v15 == -1) {
                    v16 = 0;
                } else {
                    v17 = *(uint16_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v15 << 1));
                    if (v17 == -1) {
                        v16 = 0;
                    } else {
                        v18 = (uint32_t)v17;
                        v16 = 0.0f > *(float_u *)(a2->f0x158_64 + v18 * 24);
                    }
                }
                v19 = ((char *)(a1)) + ((uint64_t)((uint32_t)v15 >> 5) << 2);
                v20 = v14 + 1;
                *(uint32_u *)v19 = (*(uint32_u *)v19 & ~((uint32_t)1 << ((uint32_t)(uint16_t)v15 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v15 & 0x1f)) & -(uint32_t)v16);
                *(uint16_u *)&local_58[8] = v20;
                if ((int16_t)v20 >= v2) {
                    v21 = v20;
                    goto continue_b13;
                }
                v21 = (int16_t)v20;
                v22 = (uint32_t)v14 + 2;
                for (;;) {
                    v23 = *(uint16_u *)(((char *)(v13)) + (uint64_t)(uint32_t)v21 * 24 + 8);
                    if (v23 != -1 && *(uint16_u *)(v3->f0x180_64 + ((uint64_t)(uint32_t)v23 << 1)) != 0xffff) break;
                    *(uint16_u *)&local_58[8] = v22;
                    v21 = v21 + 1;
                    if ((uint64_t)v2 == v21) goto L_b21;
                    v22 = v22 + 1;
                }
            continue_b13:
                v14 = (uint32_t)v21;
            } while ((int16_t)v21 < v2);
        } else {
            v5 = v1;
            v6 = v1;
            v7 = (uint32_t)(uint16_t)v1 + 1;
            do {
                if (v5 != -1) {
                    v8 = *(uint16_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v5 << 1));
                    if (v8 != -1) {
                        v9 = (uint32_t)v8;
                        v10 = 0.0f > *(float_u *)(a2->f0x158_64 + v9 * 24);
                        goto continue_b20;
                    }
                }
                v10 = 0;
            continue_b20:
                v11 = v5 + 1;
                v12 = ((char *)(a1)) + ((uint64_t)((uint32_t)v5 >> 5) << 2);
                *(uint32_u *)v12 = (*(uint32_u *)v12 & ~((uint32_t)1 << (v6 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v6 & 0x1f)) & -(uint32_t)v10);
                *(uint16_u *)&local_58[8] = v7;
                v5 = v11;
                v6 = v6 + 1;
                v7 = v7 + 1;
            } while ((uint64_t)v2 != v5);
        }
    }
L_b21:
    v24 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_58[16]));
    if (v24 == NULL) {
        return;
    }
    v25 = *(ptr_u *)&local_58[24];
    v26 = *(uint16_u *)v25;
    *(uint16_u *)v25 = v26 - 1;
    if (__builtin_expect(!!(v26 != 1), 1)) {
        return;
    }
    v27 = v24->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v28 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v28->f0x1440_8 = 1;
        v29 = sub_1400063f0();
        v28->f0x1438_64 = v29;
    } else {
        v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v29 != v27) {
        sub_1402c59f0(v24);
    }
    return;
}

struct class_1462fc060 *class_1462fc060::ctor(uint64_t a2, uint32_t a3)
{
    uint64_t rbx;
    uint64_t v1, v3, v4;
    uint32_t v2;

    ((struct class_1465f5420 *)((struct class_1465f5420 *)this))->ctor_3(10, a2, a3);
    this->vt = ((struct class_1462fc060_vtbl *)((void *)&g_1462fc060));
    v1 = this->f0x1288_64;
    if (v1 == 0) {
        return this;
    }
    sub_141cf0cb0(((struct s_141cf0cb0_0 *)(this->f0x1280_64)), this, ((char *)((void *)this)) + 4736, 8);
    if (v1 == 1) {
        return this;
    }
    sub_141cf0cb0(((struct s_141cf0cb0_0 *)(this->f0x1280_64 + 184)), this, ((char *)((void *)this)) + 4736, 16);
    if (v1 == 2) {
        return this;
    }
    sub_141cf0cb0(((struct s_141cf0cb0_0 *)(this->f0x1280_64 + 368)), this, ((char *)((void *)this)) + 4736, 24);
    if (v1 != 3) {
        sub_141cf0cb0(((struct s_141cf0cb0_0 *)(this->f0x1280_64 + 552)), this, ((char *)((void *)this)) + 4736, 32);
        if (v1 != 4) {
            v2 = (rbx & 0xffffffffffff0000) | 48;
            v3 = 736;
            v4 = v1 - 4;
            do {
                sub_141cf0cb0(((struct s_141cf0cb0_0 *)(this->f0x1280_64 + v3)), this, ((char *)((void *)this)) + 4736, (uint16_t)v2);
                v2 = v2 + 16;
                v3 = v3 + 184;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    return this;
}

uint64_t class_146209120::vf0(uint64_t a2, uint64_t a3)
{
    struct class_1462fc060 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct class_1462fc060 *)this->f0x20_64;
    v2 = v1->vt->vf0__purecall(v1);
    if (v2 == 0) {
        v3 = (void *)sub_144fc99c0(0, 0);
        v2 = VCALL(v3, 0)(v3, a2, a3);
        if (*(uint8_t *)&g_1477aeec0 == 0) {
            *(uint8_t *)&g_1477aeec0 = 1;
        }
    }
    return v2;
}

uint64_t class_146209120::vf1(uint64_t a2, uint64_t a3)
{
    void *v1, *v2;

    v1 = (void *)this->f0x20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 24))(v1)   == 0) {
        v2 = (void *)sub_144fc99c0(0, 0);
    } else {
        v2 = (void *)this->f0x20_64;
    }
    return VCALL(v2, 1)(v2, a2, a3);
}

uint64_t class_146209120::vf2(uint64_t a2)
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0x20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 24))(v1)   == 0) {
        v2 = (void *)sub_144fc99c0(0, 0);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 25))(v2, a2)   == 0) {
            __trap("bp");
        }
        v3 = *(ptr_u *)v2;
    } else {
        v2 = (void *)this->f0x20_64;
        v3 = *(ptr_u *)v2;
    }
    return ((fn_t)*(uint64_u *)(((char *)(v3)) + 16))(v2, a2);
}

uint64_t class_146209120__vf6(void)
{
    uint64_t rdx;
    uint64_t r8;
    void *v1;

    v1 = (void *)sub_144fc99c0(0, 0);
    return VCALL(v1, 6)(v1, rdx, r8);
}

struct class_146209120 *class_146209120::deleting_dtor(uint32_t a2)
{
    sub_1426989c0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_146209120::vf9(uint64_t a2)
{
    void *v1, *v2, *v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = (void *)this->f0x20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 24))(v1)   == 0) {
        v2 = (void *)sub_144fc99c0(0, 0);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 24))(v2, a2)   == 0) {
            return 0;
        }
        v3 = (void *)sub_144fc99c0(0, 0);
    } else {
        v3 = (void *)this->f0x20_64;
    }
    return VCALL(v3, 9)(v3, a2);
}

uint64_t class_146209120::vf23()
{
    struct class_1462fc060 *v1;
    void *v2;

    v1 = (struct class_1462fc060 *)this->f0x20_64;
    v1->vt->vf23(v1);
    v2 = (void *)sub_144fc99c0(0, 0);
    return VCALL(v2, 23)(v2);
}

uint64_t class_146209120::vf28()
{
    struct class_1462fc060 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct class_1462fc060 *)this->f0x20_64;
    v2 = v1->vt->vf28__purecall(v1);
    v3 = (void *)sub_144fc99c0(0, 0);
    return VCALL(v3, 28)(v3)   + v2;
}

void sub_1426989c0(struct class_146209120 *a1)
{
    sub_1458367a0(((struct class_146187d60 *)(a1->f0x20_64)));
    ((struct class_146187c20 *)((struct class_146187c20 *)a1))->dtor(); return;
}

struct class_146208c60 *class_146208c60::ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint32_t a13, uint32_t a14)
{
    void *v1, *v2, *v3, *v4, *v6, *v8, *v9, *v10;
    struct class_146209258 *v5, *v7;
    struct s_142698c10_0 *v11;
    struct s_142698cb0_0 *v12;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (void *)a12;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    this->vt = ((struct class_146208c60_vtbl *)((void *)&g_146208c60));
    sub_145eb8a90(((struct s_140ee03b0_0 *)(((char *)((void *)this)) + 16)));
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 352) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 360) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    this->f0x1a0_64 = 1;
    this->f0x1a8_64 = 0xffffffffffffffff;
    this->f0x1c0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    *(v256_u *)(((char *)((void *)this)) + 472) = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 504) = *(v256_u *)a3;
    *(v256_u *)(((char *)((void *)this)) + 536) = *(v256_u *)a4;
    *(v256_u *)(((char *)((void *)this)) + 568) = *(v256_u *)v4;
    *(v256_u *)(((char *)((void *)this)) + 600) = *(v256_u *)v3;
    *(v256_u *)(((char *)((void *)this)) + 632) = *(v256_u *)v2;
    this->f0x298_64 = 0;
    this->f0x2a8_64 = 0;
    *(ptr_u *)&g_149fe6500 = this;
    v5 = (struct class_146209258 *)sub_144f97130(440);
    if (v5 != NULL) {
        ((struct class_146209258 *)(v5))->ctor(a13, a14);
    }
    this->f0x198_64 = (uint64_t)v5;
    sub_145abcd00();
    v6 = (void *)a11;
    v7 = (struct class_146209258 *)this->f0x198_64;
    *(v256_u *)local_68 = *(v256_u *)v1;
    v8 = (void *)a10;
    *(v256_u *)local_88 = *(v256_u *)v6;
    v9 = (void *)a9;
    *(v256_u *)local_a8 = *(v256_u *)v8;
    v10 = (void *)a8;
    *(v256_u *)local_c8 = *(v256_u *)v9;
    *(v256_u *)local_e8 = *(v256_u *)v10;
    ((struct class_146209258 *)(v7))->sub_145bd6fa0(((uint64_t)(local_e8)), ((struct s_140014c50_0 *)(local_c8)), ((struct s_140014c50_0 *)(local_a8)), ((uint64_t)(local_88)), ((uint64_t)(local_68)));
    v11 = ((struct s_142698c10_0 *)(*(ptr_u *)&g_149095be0));
    if (v11 != NULL) {
        sub_142698c10(v11);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 96);
    }
    v12 = (struct s_142698cb0_0 *)sub_144f97130(608);
    if (v12 != NULL) {
        sub_142698cb0(v12);
    }
    *(ptr_u *)&g_149095be0 = v12;
    return this;
}

void sub_142698c10(struct s_142698c10_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_142698da0(a1);
    a1->f0x158_64 = 32;
    a1->f0x14c_32 = 0;
    v1 = a1->f0x150_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    a1->f0x40_64 = 32;
    a1->f0x34_32 = 0;
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}

struct s_142698cb0_0 *sub_142698cb0(struct s_142698cb0_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;

    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    v1 = ((char *)((void *)a1)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a1->f0x40_64 = 0;
    a1->f0x40_32 = 32;
    a1->f0x158_64 = 0;
    *(uint128_u *)&a1->f0x148_32 = 0;
    a1->f0x158_32 = 32;
    sub_145791040(((struct s_140a7ac70_2 *)(v1)), 32);
    if (a1->f0x30_32 <= 63) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 48)), 64);
    }
    if (a1->f0x148_32 > 63) {
        sub_145a50380();
        return a1;
    }
    v2 = (void *)sub_144d9c140(8, 512);
    v3 = a1->f0x14c_32;
    if (v3 != 0) {
        memcpy(v2, ((void *)(a1->f0x150_64)), (uint64_t)v3 << 3);
    }
    v4 = a1->f0x150_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x150_64 = (uint64_t)v2;
    a1->f0x148_32 = 64;
    sub_145a50380();
    return a1;
}

void sub_142698da0(struct s_142698da0_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6, v9, v10;
    uint32_t v4, v8;
    void *v7, *v11;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    a1->f0x24_32 = 0;
    v1 = a1->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x34_32 = 0;
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x14c_32 = 0;
    v3 = a1->f0x150_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x150_64 = 0;
    a1->f0x148_32 = 0;
    sub_141080050();
    v4 = a1->f0x44_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)((void *)a1)) + v6 + 72);
            if (v7 != NULL) {
                VCALL(v7, 1)(v7, 1);
            }
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    v8 = a1->f0x15c_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 3;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(((char *)((void *)a1)) + v10 + 352);
            if (v11 != NULL) {
                VCALL(v11, 1)(v11, 1);
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    sub_14107fff0();
    a1->f0x40_64 = 32;
    a1->f0x158_64 = 32;
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

struct s_142698ea0_0 *sub_142698ea0(struct s_142698ea0_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4;

    a1->f0x0_32 = 0;
    *(uint128_u *)&a1->f0x8_64 = 0;
    a1->f0x6_16 = 0;
    a1->f0x4_16 = 0xffff;
    v1 = (void *)sub_144d9c140(16, (uint64_t)a2 * 448);
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x10_32 = a2;
    a1->f0x14_32 = 448;
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    a1->f0x6_16 = a2;
    if (a2 < 2) {
        v2 = v1;
    } else {
        v3 = (__clobbered_rdx & 0xffffffffffff0000) | 2;
        v2 = v1;
        v4 = 1;
        for (;;) {
            *(uint16_u *)v2 = v3 - 1;
            v2 = ((char *)(v1)) + v4 * 448;
            if ((uint16_t)v3 < a2) {
                v4 = (uint16_t)v3;
                v3 = (uint32_t)v3 + 1;
            } else {
                break;
            }
        }
    }
    *(uint16_u *)v2 = 0xffff;
    a1->f0x18_64 = 0;
    return a1;
}

struct class_146208640 *sub_142698f40(struct s_14063a460_1 *a1)
{
    struct class_146208640 *v1;

    v1 = (struct class_146208640 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408) + 192))));
    if (v1 != NULL) {
        ((struct class_146208640 *)(v1))->ctor(a1);
    }
    return v1;
}

void sub_142698f80(void *a1)
{
    struct s_142698f80_34 *v1;
    uint64_t v2, v3, v4;
    bool v5;

    if (a1 != NULL) {
        v1 = ((struct s_14033ded0_1 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408) + 192)));
        VCALL(a1, 0)(a1, 0);
        v2 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)a1 - v1->f0x8_32) / v1->f0x14_32) << 32;
        v3 = v1->f0x0_64;
        for (;;) {
            *(uint16_u *)a1 = (uint16_t)(v3 >> 32);
            v4 = atomic_cas64((uint64_t)v1, v3, (uint32_t)(v3 + 1) | (((v3 & 0xffff000000000000) | v2) + 0x1000000000000));
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? v3 : v4;
            } else {
                break;
            }
        }
    }
    return;
}

int16_t sub_142699010(void)
{
    return *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408) + 192) + 6);
}

struct class_146209258 *class_146209258::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    this->vt = ((struct class_146209258_vtbl *)((void *)&g_146209258));
    CloseHandle(((void *)(this->f0x1a0_64)));
    this->f0xb4_32 = 0;
    v1 = this->f0xb8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v2 = this->f0xa8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0x94_32 = 0;
    v3 = this->f0x98_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0x84_32 = 0;
    v4 = this->f0x88_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x74_32 = 0;
    v5 = this->f0x78_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x64_32 = 0;
    v6 = this->f0x68_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    v7 = this->f0x50_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x44_32 = 0;
    v8 = this->f0x48_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    sub_1426991a0(((struct s_1402ac110_0 *)(((char *)((void *)this)) + 32)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

void sub_1426991a0(struct s_1426991a0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    a1->f0x8_64 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    return;
}

struct class_146208c60 *class_146208c60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void class_146208c60::dtor()
{
    struct s_142698c10_0 *v1;
    struct class_146209258 *v2;
    struct class_146209120 *v3;

    this->vt = ((struct class_146208c60_vtbl *)((void *)&g_146208c60));
    v1 = ((struct s_142698c10_0 *)(*(ptr_u *)&g_149095be0));
    if (v1 != NULL) {
        sub_142698c10(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    *(uint64_u *)&g_149095be0 = 0;
    ((struct class_146209258 *)(this->f0x198_64))->sub_1426992a0();
    v2 = (struct class_146209258 *)this->f0x198_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    v3 = ((struct class_146209120 *)(*(ptr_u *)&g_147c182a8));
    if (v3 != NULL) {
        sub_1426989c0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
    }
    *(uint64_u *)&g_147c182a8 = 0;
    *(uint64_u *)&g_149fe6500 = 0;
    return;
}

void class_146209258::sub_1426992a0()
{
    struct s_1426991a0_0 *v1;

    v1 = (struct s_1426991a0_0 *)this->f0xc0_64;
    if (v1 != NULL) {
        sub_1426991a0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    this->f0xc0_64 = 0;
    sub_1426992e0(); return;
}

void sub_1426992e0(void)
{
    uint64_t v1;

    sub_14532d530();
    *(uint32_u *)&g_1477aedfc = 0;
    v1 = *(uint64_u *)&g_1477aee00;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1477aee00 = 0;
    *(uint32_u *)&g_1477aedf8 = 0;
    sub_14532d4c0(); return;
}

void sub_142699330(struct s_142699330_0 *a1)
{
    a1->f0x128_64 = sub_142699940(((struct s_142699940_0 *)(*(uint64_u *)&g_149095be0)), ((struct s_14002cd70_0 *)(a1->f0x100_64)));
    return;
}

void sub_142699360(struct s_142699360_0 *a1, struct s_142699360_1 *a2, struct s_142699360_1 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_142699360_32 *v1;
    struct s_142699360_33 *v2;
    struct s_142699360_1 *v3;
    struct s_142699360_34 *v4;
    uint64_t v5, v11, v15, v16, v21, v22, v29, v30, v33, v34, v41, v63, v90;
    void *v6, *v10, *v19, *v20, *v38, *v39, *v40, *v43, *v60, *v61;
    v256_t v7, v8, v9;
    uint16_t v12, v13, v17;
    int32_t v14, v18;
    uint128_t v23, v24, v25, v26, v35, v36, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89;
    int32_t v27, v32;
    struct s_142699360_35 *v28;
    int64_t v31;
    struct s_142699360_36 *v37;
    struct s_142699360_37 *v91;
    uint8_t local_128[144];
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
    local_38 = rdi;
    local_30 = rsi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = (struct s_142699360_32 *)a3->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142699360_33 *)v1->f0x118_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a2 != NULL ? a2 : a3;
    v4 = (struct s_142699360_34 *)sub_144e25940(((struct s_140007c20_0 *)(v3->f0x170_64)), v3->f0x1a0_64);
    *(uint128_t *)local_128 = 0;
    *(uint64_u *)&local_128[16] = 0;
    *(uint64_u *)&local_128[24] = 0x3f80000000000000;
    *(uint128_t *)&local_128[32] = 0;
    *(uint64_u *)&local_128[48] = 0;
    *(uint64_u *)&local_128[56] = 0x3f80000000000000;
    *(uint128_t *)&local_128[64] = 0;
    *(uint64_u *)&local_128[80] = 0;
    *(uint64_u *)&local_128[88] = 0x3f80000000000000;
    *(uint128_t *)&local_128[96] = 0;
    *(uint64_u *)&local_128[112] = 0;
    *(uint64_u *)&local_128[120] = 0x3f80000000000000;
    v5 = sub_144e33d10(((void *)(v4->f0x198_64)), v4->f0x1d0_32, a1->f0x24_16);
    if (__builtin_expect(!!((uint8_t)sub_141f974a0(v4, v1, (uint32_t)v5, local_128) != 0), 1)) {
        v6 = (void *)a1->f0x78_64;
        v7 = *(v256_u *)&local_128[32];
        v8 = *(v256_u *)&local_128[64];
        *(v256_u *)v6 = *(v256_u *)local_128;
        v9 = *(v256_u *)&local_128[96];
        v10 = ((char *)(v6)) + 64;
        *(v256_u *)v10 = v8;
        *(v256_u *)(((char *)(v6)) + 96) = v9;
        *(v256_u *)(((char *)(v6)) + 32) = v7;
        *(uint128_t *)v6 = v_shuffle32x4(0, *(uint128_u *)v6, 0, 1, 2, 7);
        *(uint64_u *)(((char *)(v6)) + 16) = 0;
        *(uint64_u *)(((char *)(v6)) + 24) = 0x3f80000000000000;
        *(uint128_t *)v10 = v_shuffle32x4(0, *(uint128_u *)v10, 0, 1, 2, 7);
        *(uint64_u *)(((char *)(v6)) + 80) = 0;
        *(uint64_u *)(((char *)(v6)) + 88) = 0x3f80000000000000;
        if (*(uint32_u *)(a1->f0x78_64 + 12) != 1) {
            v11 = (uint64_t)a1->f0x2c_16 * 22 + *(uint64_u *)(a1->f0x10_64 + 48);
            v12 = a1->f0x2a_16;
            v13 = a1->f0x28_16;
            v14 = v12 - (uint32_t)v13;
            if (v12 == v13) {
                sub_141dc1fa0(v2->f0x13c_32, ((void *)(v2->f0x140_64)), 0, *(uint16_u *)(v11 + 6), v14);
                a1->f0x90_8 = 0;
                return;
            }
            v15 = (uint64_t)v14 << 4;
            __chkstk();
            v16 = (uint64_t)local_128 - v15;
            v17 = *(uint16_u *)(v11 + 6);
            v18 = v2->f0x13c_32;
            v19 = (void *)v2->f0x140_64;
            *(uint32_u *)(v16 - 16) = v14;
            sub_141dc1fa0(v18, v19, ((void *)(v16)), v17, __unset(stack_28));
            v20 = (void *)a1->f0x68_64;
            v21 = 0;
            v22 = 1;
            do {
                v23 = v_fsub32x4(*(uint128_t *)(v16 + v21), *(uint128_u *)(((char *)(v20)) + v21));
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                if (v22 >= v14) break;
                v21 = v21 + 16;
                v22 = v22 + 1;
            } while (!(as_f32((uint32_t)v26) > 1e-8f));
            if (!(as_f32((uint32_t)v26) > 1e-8f)) {
                a1->f0x90_8 = 0;
                return;
            }
            memcpy(v20, ((void *)(v16)), v15);
        }
        v27 = a1->f0x74_32;
        *(uint64_u *)&local_128[128] = a4;
        *(ptr_u *)&local_128[136] = a2;
        if (v27 >= 2) {
            v28 = (struct s_142699360_35 *)a1->f0x18_64;
            v29 = 32;
            v30 = 12;
            v31 = 1;
            v32 = v27;
            do {
                v33 = a1->f0x78_64 + (v29 << 2);
                if (*(uint32_u *)(v33 + 12) == 1) goto continue_b11;
                v34 = v28->f0x20_64 + (v30 << 2);
                if ((*(uint8_t *)v34 & 1) == 0) goto continue_b11;
                sub_1452a6d60(v28, (uint32_t)v31, ((void *)(a1->f0x68_64)), ((uint64_t)(local_128)));
                v35 = *(uint128_t *)&local_128[16];
                v36 = *(uint128_t *)local_128;
                v37 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_128[128]));
                v38 = (void *)(v33 + 32);
                *(uint128_t *)v38 = v_shuffle32x4(v35, *(uint128_u *)v38, 0, 1, 2, 7);
                *(uint128_t *)(v33 + 48) = v36;
                v39 = (void *)(v33 + 96);
                *(uint128_t *)v39 = v_shuffle32x4(v35, *(uint128_u *)v39, 0, 1, 2, 7);
                *(uint128_t *)(v33 + 112) = v36;
                v40 = (void *)(v34 + 2);
                v41 = a1->f0x78_64 + ((uint32_t)*(uint16_u *)v40 << 7);
                v42 = v_fsub32x4(v35, *(uint128_u *)(v41 + 96));
                v43 = (void *)(v41 + 112);
                v45 = *(uint32_u *)v43;
                v44 = *(uint128_t *)v43;
                v46 = v_shuffle32x4(v44 ^ u128(0x8000000080000000, 0x8000000080000000), v44, 0, 1, 2, 7);
                v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
                v48 = v_fneg32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7));
                v49 = v_fmuladd32x4(v48, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v47));
                v50 = v_fadd32x4(v49, v49);
                v51 = *(uint32_u *)(v41 + 116);
                v52 = *(uint32_u *)(v41 + 124);
                v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                v54 = *(uint32_u *)(v41 + 120);
                v55 = v_fadd32x4(v_fmuladd32x4(v53, v50, v42), v_fmuladd32x4(v48, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v47)));
                v56 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
                v57 = v_shuffle32x4(v56, v36, 0, 5, 2, 7);
                v58 = v_shuffle32x4(v56, v36, 4, 1, 2, 7);
                v59 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0)), v_shuffle32x4(v58, v58, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle64x2(v36, v56, 1, 2), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v57, v57, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v36, v53))))));
                *(uint128_t *)v33 = v_shuffle32x4(v55, *(uint128_u *)v33, 0, 1, 2, 7);
                *(uint128_t *)(v33 + 16) = v59;
                v60 = (void *)(v33 + 64);
                *(uint128_t *)v60 = v_shuffle32x4(v55, *(uint128_u *)v60, 0, 1, 2, 7);
                *(uint128_t *)(v33 + 80) = v59;
                if (__builtin_expect(!!(v37->f0x8_32 != 0), 1)) {
                    v61 = (void *)(v34 + 32);
                    v62 = *(uint128_t *)v61;
                    v63 = v28->f0x20_64 + ((uint32_t)((uint64_t)*(uint16_u *)v40 * 3) << 4);
                    v64 = *(uint128_t *)(v63 + 32);
                    v65 = v_fsub32x4(*(uint128_t *)(v63 + 16), *(uint128_u *)(v34 + 16));
                    v66 = v_shuffle32x4(v62 ^ u128(0x8000000080000000, 0x8000000080000000), v62, 0, 1, 2, 7);
                    v67 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
                    v68 = v_fneg32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7));
                    v69 = v_fmuladd32x4(v68, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v67, v_shuffle32x4(v65, v65, 2, 0, 5, 7)));
                    v70 = v_fadd32x4(v69, v69);
                    v71 = *(uint32_u *)(v34 + 36);
                    v72 = *(uint32_u *)(v34 + 44);
                    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                    v74 = *(uint32_u *)(v34 + 40);
                    v75 = v_fadd32x4(v_fmuladd32x4(v73, v70, v65), v_fmuladd32x4(v68, v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v67)));
                    v76 = *(uint32_u *)v61;
                    v77 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v78 = v_shuffle32x4(v77, v64, 0, 5, 2, 7);
                    v79 = v_shuffle32x4(v77, v64, 4, 1, 2, 7);
                    v80 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0)), v_shuffle32x4(v79, v79, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle64x2(v64, v77, 1, 2), v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v78, v78, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v73, v64))))));
                    v81 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
                    v82 = v_fneg32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7));
                    v83 = v_fmuladd32x4(v82, v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v81));
                    v84 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v85 = v_fadd32x4(v83, v83);
                    v86 = v_shuffle32x4(v84, v80, 0, 5, 2, 7);
                    v87 = v_shuffle32x4(v59, v59, 3, 3, 7, 7);
                    v88 = (uint32_t)v59;
                    v89 = v_shuffle32x4(v84, v80, 4, 1, 2, 7);
                    v90 = v29 + (((uint32_t)a1->f0x24_16 << 5) + v37->f0x0_64);
                    *(uint128_t *)v90 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_shuffle32x4(v89, v89, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_shuffle64x2(v80, v84, 1, 2), v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_shuffle32x4(v86, v86, 3, 2, 5, 4), v_fmul32x4(v80, v87))));
                    *(uint128_t *)(v90 + 16) = v_fadd32x4(v_fmuladd32x4(v87, v85, v_fadd32x4(v75, v55)), v_fmuladd32x4(v82, v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7), v81)));
                }
                v32 = a1->f0x74_32;
            continue_b11:
                v31 = v31 + 1;
                v29 = v29 + 32;
                v30 = v30 + 12;
            } while (v31 < v32);
        }
        v91 = ((struct s_142699360_37 *)(*(ptr_u *)&local_128[136]));
        if (v91 == NULL) {
            a1->f0x90_8 = 0;
            return;
        }
        sub_141dc1fd0(a1, ((struct s_14002eb40_35 *)(*(uint64_u *)(v91->f0x8_64 + 32))), ((struct s_140007c20_0 *)(v91->f0x170_64)));
        a1->f0x90_8 = 0;
        return;
    }
    a1->f0x90_8 = 1;
    return;
}

uint64_t sub_142699940(struct s_142699940_0 *a1, struct s_142699940_1 *a2)
{
    struct s_142699940_33 *v1;
    struct s_142699940_34 *v2;
    uint32_t v3, v5, v6, v9, v10;
    struct class_146209270 *v4;
    uint64_t v7, v11;
    void *v8;

    if (*(uint64_u *)(a2->f0x1a8_64 + 160) == 0) {
        return 0;
    }
    v1 = (struct s_142699940_33 *)a2->f0x170_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142699940_34 *)v1->f0x4a0_64;
    if (v2 == NULL || v2->f0x118_64 == 0) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    sub_14532d530();
    v3 = a1->f0x15c_32;
    if (v3 == 0) {
        v4 = (struct class_146209270 *)sub_144f97130(160);
        if (v4 != NULL) {
            ((struct class_146209270 *)(v4))->ctor();
        }
    } else {
        v5 = v3 - 1;
        v4 = ((struct class_146209270 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v5 << 3) + 352)));
        a1->f0x15c_32 = v5;
    }
    if ((uint8_t)sub_142699ab0(v4, a2) == 0) {
        v4->vt->vf1_deleting_dtor(v4, 1);
        v4 = NULL;
    } else {
        v6 = a1->f0x14c_32;
        if (v6 != a1->f0x148_32) {
            v7 = v6;
            v8 = (void *)a1->f0x150_64;
        } else {
            v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
            v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = a1->f0x14c_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(a1->f0x150_64)), (uint64_t)v10 << 3);
            }
            v11 = a1->f0x150_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a1->f0x150_64 = (uint64_t)v8;
            a1->f0x148_32 = v9;
            v7 = a1->f0x14c_32;
        }
        a1->f0x14c_32 = v7 + 1;
        *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v4;
    }
    sub_14532d4c0();
    sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
    return (uint64_t)v4;
}

int8_t sub_142699ab0(struct class_146209270 *a1, struct s_142699ab0_1 *a2)
{
    struct s_142699ab0_32 *v1;
    struct s_142699ab0_33 *v2;
    struct s_142699ab0_34 *v3;
    struct s_142699ab0_35 *v4;
    struct s_142699ab0_36 *v5;
    struct s_142699ab0_39 *v6;
    uint64_t v7;
    void *v8;
    uint16_t v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142699ab0_32 *)a2->f0x1a8_64;
    v2 = (struct s_142699ab0_33 *)v1->f0xa0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142699ab0_34 *)a2->f0x170_64;
    if (((v3 == NULL) | ((v2->f0x2_8 & 2) == 0)) != 0) {
        return 0;
    }
    v4 = (struct s_142699ab0_35 *)v3->f0x4a0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_142699ab0_36 *)v4->f0x118_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((struct s_14002cb00_35 *)(*(ptr_u *)(v1->f0x18_64 + 24)));
    local_58 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x100_64 + 424) + 24) + 24) + 40) + 16);
    v7 = sub_1405e9ed0(&local_58, v4);
    if ((uint32_t)v7 == -1) {
        return 0;
    }
    v8 = (void *)v2->f0x138_64;
    if (v8 == NULL) {
        v9 = 0xffff;
    } else {
        v9 = *(uint16_u *)v8;
    }
    a1->f0x2c_16 = v9;
    a1->f0x2e_16 = v7;
    if (v2->f0x28_16 != 0) {
        if (*(uint16_u *)(v2->f0x20_64 + 6) != 0xffff) {
            a1->f0x20_32 = a1->f0x20_32 + 1;
            a1->f0x10_64 = v5->f0x78_64;
            a1->f0x18_64 = (uint64_t)v2;
            a1->f0x24_16 = v7;
            ((struct class_146209260 *)(a1))->sub_141f97620(v6->f0x6c_16);
            ((struct class_146209260 *)(a1))->sub_142691e40(a2);
            local_48 = 0;
            sub_142699360(a1, a2, ((struct s_14002cd70_0 *)(v4->f0x100_64)), ((uint64_t)(&local_48)));
            return 1;
        }
        ((struct class_146209270 *)(a1))->vf0();
    }
    return 0;
}
