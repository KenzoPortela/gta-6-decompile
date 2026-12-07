#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14251bb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/audio/audio_1403e0260.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_1404376b0.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/control/control_14053f7f0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_1405420d0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_14056d9a0.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/camera/camera_140603230.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/task/ai_1406b7e20.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/task/ai_140769570.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f25f0.h"
#include "americas/src/sub_story/game/peds/peds_140803db0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/system/system_1408be6b0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/task/ai_140acae90.h"
#include "americas/src/sub_story/game/peds/peds_140acd4e0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/system/system_140b7d3a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7e170.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/scene/scene_140c38830.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/control/control_140d1cd50.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/task/ai_140ef1cb0.h"
#include "americas/src/sub_story/game/scene/scene_140ef1d90.h"
#include "americas/src/sub_story/game/task/ai_140f17710.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/scene/scene_14100e180.h"
#include "americas/src/sub_story/game/peds/peds_141042590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/system/system_1410a6c40.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410d43b0.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/network/network_141191630.h"
#include "americas/src/sub_story/game/network/network_1411c7ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_141206e60.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/audio/audio_1412c9a00.h"
#include "americas/src/sub_story/game/peds/peds_14134ea40.h"
#include "americas/src/sub_story/game/animation/animation_14136b3f0.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/animation/animation_1413c3c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/audio/audio_1414831e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14152d830.h"
#include "americas/src/sub_story/game/task/ai_14152dad0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/scene/scene_14159e7c0.h"
#include "americas/src/sub_story/game/scene/scene_14159ebd0.h"
#include "americas/src/sub_story/game/physics/physics_14159ee60.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/renderer/renderer_141765cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141767760.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/camera/camera_141801c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141935bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14197cdb0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68d00.h"
#include "americas/src/sub_story/game/peds/peds_141a81cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa6eb0.h"
#include "americas/src/sub_story/game/task/ai_141ac1e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27e30.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/stats/stats_141cc4780.h"
#include "americas/src/sub_story/game/animation/animation_141d5d470.h"
#include "americas/src/sub_story/game/audio/audio_141f725f0.h"
#include "americas/src/sub_story/game/system/system_141f75760.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7f780.h"
#include "americas/src/sub_story/game/renderer/renderer_141fcd790.h"
#include "americas/src/sub_story/game/camera/camera_14203a7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_142061120.h"
#include "americas/src/sub_story/game/renderer/renderer_142061710.h"
#include "americas/src/sub_story/game/peds/peds_142067a30.h"
#include "americas/src/sub_story/game/scene/scene_14208ec30.h"
#include "americas/src/sub_story/game/network/network_142097610.h"
#include "americas/src/sub_story/game/audio/audio_1420db2d0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/peds/peds_1424ceb90.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1425236c0.h"
#include "americas/src/sub_story/game/system/system_14253bea0.h"
#include "americas/src/sub_story/game/camera/camera_14253bee0.h"
#include "americas/src/sub_story/game/camera/camera_14253bf20.h"
#include "americas/src/sub_story/game/camera/camera_14253bf90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14253bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14253c0f0.h"
#include "americas/src/sub_story/game/camera/camera_14253c100.h"
#include "americas/src/sub_story/game/camera/camera_14253c150.h"
#include "americas/src/sub_story/game/camera/camera_14253c1b0.h"
#include "americas/src/sub_story/game/camera/camera_14253c1d0.h"
#include "americas/src/sub_story/game/camera/camera_14253c230.h"
#include "americas/src/sub_story/game/camera/camera_14253c260.h"
#include "americas/src/sub_story/game/camera/camera_14253c2d0.h"
#include "americas/src/sub_story/game/camera/camera_14253c340.h"
#include "americas/src/sub_story/game/peds/peds_14253c5b0.h"
#include "americas/src/sub_story/game/camera/camera_14253c5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14253c640.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/task/ai_14270f830.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/animation/animation_142b7eee0.h"
#include "americas/src/sub_story/game/task/ai_142d52500.h"
#include "americas/src/sub_story/game/peds/peds_142d9cea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed8c0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/camera/camera_143401db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1436037a0.h"
#include "americas/src/sub_story/game/peds/peds_1437e25a0.h"
#include "americas/src/sub_story/game/camera/camera_14388a120.h"
#include "americas/src/sub_story/game/camera/camera_1438ebab0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/task/ai_143ae9ff0.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/scene/scene_143d138f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d56bb0.h"
#include "americas/src/sub_story/game/physics/physics_14405b630.h"
#include "americas/src/sub_story/game/scene/scene_14411b9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa530.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/peds/peds_14526d350.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8750.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b4ed0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd380.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456f18b0.h"
#include "americas/src/sub_story/game/animation/animation_145757260.h"
#include "americas/src/sub_story/game/vfx/vfx_1457bd760.h"
#include "americas/src/sub_story/game/peds/peds_1459dbb80.h"
#include "americas/src/sub_story/game/audio/audio_145a0c880.h"
#include "americas/src/sub_story/game/system/system_145afa990.h"
#include "americas/src/sub_story/game/renderer/renderer_145b021c0.h"
#include "americas/src/sub_story/game/audio/audio_145cafb00.h"
#include "americas/src/sub_story/game/peds/peds_145cca3d0.h"
#include "americas/src/sub_story/game/task/ai_145da9a60.h"

void sub_14251bb90(struct s_14251bb90_0 *a1, struct s_14251bb90_1 *a2, struct s_14251bb90_2 *a3)
{
    uint32_t v1, v7, v10, v16, v19, v20, v38;
    uint64_t v2, v8, v9, v12, v13, v17, v21, v22, v23, v25, v29, v31, v33, v37, v40, v41, v45, v46;
    uint8_t v3, v4, v6, v39, v42, v43, v44;
    struct s_14251bb90_32 *v5;
    void *v11, *v14, *v27, *v30, *v32;
    struct s_14251bb90_34 *v15;
    struct s_14251bb90_36 *v18;
    bool v24;
    uint16_t v26;
    struct s_14251bb90_40 *v28;
    uint128_t v34, v35, v36;
    uint8_t local_781[17];
    uint8_t local_770[36];
    uint8_t local_74c[36];
    uint64_t local_728;
    uint64_t local_720;
    uint128_t local_718;
    uint8_t local_708[354];
    uint8_t local_548[99];
    uint8_t local_1e8[368];

    *(uint32_u *)local_74c = 0;
    local_720 = 0xffffffff;
    v1 = a2->f0x194_32;
    *(uint32_u *)&local_770[32] = (uint32_t)sub_1452f70d0(a2->f0x190_32, v1, 0, 0);
    v2 = sub_140b7d930(v1);
    v3 = a2->f0x160_8;
    *(uint64_u *)&local_74c[20] = v2;
    v4 = v3 & 1;
    *(uint8_t *)local_781 = v4;
    if (v4 != 0) {
        local_718 = *(uint128_t *)(((char *)((void *)a2)) + 144);
    }
    v5 = (struct s_14251bb90_32 *)a2->f0x40_64;
    if (v5 == NULL) {
        *(uint64_u *)&local_781[9] = 0;
    } else {
        v6 = v5->f0x30_8;
        *(uint64_u *)&local_781[9] = v6 == 3 ? (uint64_t)v5 : 0;
        if (v6 == 2) {
            *(uint64_u *)&local_781[9] = sub_144eb3750(v5->f0x9c_32);
        }
    }
    if (a1->f0x1e_16 == 0) {
        return;
    }
    *(uint64_u *)&local_770[16] = 0;
    *(uint64_u *)&local_770[8] = 0;
    *(uint32_u *)&local_781[1] = 0xffffffff;
    *(uint64_u *)&local_770[24] = 0;
    *(ptr_u *)&local_74c[12] = a3;
    *(ptr_u *)&local_74c[4] = a2;
    v7 = 0xffffffff;
    v8 = 0;
    v9 = 0;
    do {
        sub_1405420d0(((struct s_1405420d0_0 *)(local_708)), a2);
        v10 = v7 + 1;
        if (a3 != NULL && a3->f0xf0_32 == a1->f0x1e_16) {
            v11 = ((char *)((void *)a3)) + (uint64_t)v10 * 24;
            sub_14122a650(((struct s_14122a650_0 *)(local_708)), ((struct s_14122a6b0_1 *)(*(uint64_u *)v11)));
            sub_145302dc0(local_548, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v11)) + 8))));
            if (*(uint8_t *)(((char *)(v11)) + 16) == 1) {
                *(uint8_t *)&local_548[38] = *(uint8_t *)&local_548[38] | 0x20;
            }
        }
        v12 = *(uint64_u *)&local_770[24];
        v13 = v12 << 6;
        v14 = (void *)(a1->f0x0_64 + v13);
        *(uint64_u *)&local_74c[28] = v13;
        ((struct class_14641c978 *)((struct class_14641c978 *)local_1e8))->ctor_4(((struct s_14122a6b0_1 *)(v14)));
        *(uint32_u *)&local_781[5] = v10;
        if (v12 == 0) {
            if (*(uint64_u *)&local_781[9] != 0) {
                v15 = (struct s_14251bb90_34 *)sub_1451cada0(*(uint32_u *)(*(uint64_u *)&local_781[9] + 156));
                if (v15 != NULL) {
                    *(uint128_t *)(((char *)((void *)v15)) + 5648) = *(uint128_t *)a1->f0x0_64;
                    v15->f0x1620_32 = *(uint32_u *)&g_14abbef40;
                }
            }
            sub_1453752a0(((struct s_1406b7ae0_0 *)(local_1e8)), ((struct s_1402c5990_0 *)(local_770)));
            v16 = *(uint32_u *)local_770;
            v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
            if (*(uint16_u *)(v17 + 8) == (uint16_t)(v16 >> 16) && *(uint64_u *)v17 != 0) {
                v18 = (struct s_14251bb90_36 *)sub_140f356d0(((struct s_1406b7ae0_0 *)(local_1e8)));
                if (v18 != NULL && v18->f0x30_8 == 2) {
                    sub_1453752a0(((struct s_1406b7ae0_0 *)(local_1e8)), ((struct s_1402c5990_0 *)(&local_728)));
                    v19 = (uint32_t)sub_14108d2a0(local_728);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 81))(v18)   == 0) {
                        v20 = 0xffffffff;
                    } else {
                        sub_14006e840(((struct class_146699e40 *)(VCALL(v18, 21)(v18))), ((struct s_14002cac0_1 *)(local_770)), 0x5e453131);
                        if (*(uint8_t *)local_770 == 0) {
                            v20 = 0xffffffff;
                        } else {
                            v20 = *(uint32_u *)&local_770[4];
                        }
                    }
                    if (v19 != -1) {
                        *(uint64_u *)&local_770[16] = v19 == v20 ? 1 : (v19 == (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(v18->f0x20_64 + 248) + 202) ? 1 : (uint32_t)(uint8_t)*(uint64_u *)&local_770[16]);
                    }
                }
            }
            if (a1->f0x1e_16 != 0) {
                v21 = 32;
                v22 = 0;
                do {
                    v23 = a1->f0x0_64 + v21;
                    if (*(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 744) != *(uint16_u *)(v23 - 4) || v8 != 0) {
                        if (v8 != 0) {
                            if (v8 != sub_14540d1f0(*(uint32_u *)v23)) break;
                        }
                    } else {
                        v8 = sub_14540d1f0(*(uint32_u *)v23);
                    }
                    v22 = v22 + 1;
                    v21 = v21 + 64;
                } while (v22 < a1->f0x1e_16);
                *(uint32_u *)&local_781[1] = *(uint32_u *)&local_781[1] + (uint32_t)v22;
            }
        }
        if (*(uint64_u *)&local_74c[20] != 0) {
            if (*(float_u *)&local_708[96] > 0.0f) {
                if (*(float_u *)&local_708[92] > 0.0f) {
                    v24 = *(uint32_u *)&local_770[32] != 12;
                    v25 = sub_1450e1330(((void *)(*(uint64_u *)&local_74c[20])), 4);
                    v26 = a1->f0x1e_16;
                    if (((v26 != 0) & ((uint8_t)v25 & v24)) == 1) {
                        v27 = (void *)a1->f0x0_64;
                        v28 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                        v29 = (uint32_t)v26 << 6;
                        v30 = ((char *)(v27)) + *(uint64_u *)&local_74c[28];
                        v31 = 0;
                        do {
                            if (v9 == v31) goto continue_b46;
                            v32 = ((char *)(v27)) + v31;
                            v33 = (((uint64_t)*(uint32_u *)(((char *)(v32)) + 12) << 32) | *(uint32_u *)(((char *)(v32)) + 28)) & v28->f0x10_64;
                            if (v33 >= v28->f0x18_32) {
                                v33 = 0;
                            }
                            if ((uint8_t)sub_144dd7660(*(uint32_u *)(v28->f0x20_64 + v28->f0x1c_32 * v33 + 64), 4) == 0) goto continue_b46;
                            v34 = v_fsub32x4(*(uint128_t *)v32, *(uint128_u *)v30);
                            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                            if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) {
                                *(uint8_t *)&local_548[98] = *(uint8_t *)&local_548[98] | 4;
                            }
                        continue_b46:
                            v31 = v31 + 64;
                        } while (v29 != v31);
                    }
                }
            }
        }
        *(uint8_t *)&local_548[98] = (*(uint8_t *)&local_548[98] & 0xf7) | ((uint8_t)(*(uint64_u *)&local_770[16] << 3) & 8);
        *(uint8_t *)&local_708[353] = *(uint8_t *)&local_708[353] & 0x9f;
        if (v8 == 0) {
            a2 = ((struct s_1405420d0_1 *)(*(ptr_u *)&local_74c[4]));
            v7 = *(uint32_u *)&local_781[5];
            a3 = ((struct s_140253c20_33 *)(*(ptr_u *)&local_74c[12]));
        } else {
            v37 = sub_14540d1f0(*(uint32_u *)(a1->f0x0_64 + *(uint64_u *)&local_74c[28] + 32));
            a3 = ((struct s_140253c20_33 *)(*(ptr_u *)&local_74c[12]));
            a2 = ((struct s_1405420d0_1 *)(*(ptr_u *)&local_74c[4]));
            v38 = *(uint32_u *)&local_781[5];
            if (v37 != v8) {
                v7 = v38;
                goto continue_b57;
            }
            v39 = *(uint8_t *)&local_708[353];
            v40 = (v37 & 0xffffffffffffff00) | v39;
            v41 = (uint32_t)v40;
            v42 = v39 | 0x60;
            v43 = *(uint8_t *)&local_770[8] & 1;
            *(uint8_t *)&local_708[353] = v42;
            if (v43 == 0) {
                v44 = v42 & 0xdf;
            } else {
                *(uint64_u *)&local_770[8] = (v41 & 0xffffffffffffff00) | 1;
                if (v38 != *(uint32_u *)&local_781[1]) {
                    v7 = v38;
                    goto continue_b57;
                }
                v40 = (v37 & 0xffffffffffffff00) | ((v39 & 0x9f) | 0x20);
                v44 = v40;
            }
            *(uint8_t *)&local_708[353] = v44;
            *(uint64_u *)&local_770[8] = (v40 & 0xffffffffffffff00) | 1;
            v7 = v38;
        }
    continue_b57:
        sub_14251c140(((struct class_14641c978 *)(local_1e8)), ((struct s_140a5bdf0_0 *)(local_708)), ((uint64_t)(local_781)), ((uint64_t)(&local_718)), ((uint64_t)(&local_720)), ((uint64_t)(local_74c)));
        a2->f0x1f0_32 = *(uint32_u *)&local_548[48];
        sub_1404b6960(((struct s_1404b6960_0 *)(local_708)));
        v45 = a1->f0x1e_16;
        v46 = *(uint64_u *)&local_770[24] + 1;
        *(uint64_u *)&local_770[24] = v46;
        v9 = v9 + 64;
    } while (v46 < v45);
    return;
}

void sub_14251c140(struct class_14641c978 *a1, struct s_14251c140_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v7, v8, v13, v28, v57, v59, v62, v63, v65, v68, v69, v72, v73, v87, v93, v95, v99, v113,
        v116, v117, v119, v120, v127, v138, v143, v151, v167, v169, v171, v173, v174, v175, v176, v177,
        v178, v179, v189, v190, v201, v207, v208, v235, v249, v250, v263, v264, v265, v266;
    uint64_t v2, v9, v10, v11, v25, v26, v35, v39, v40, v50, v56, v60, v66, v70, v71, v77, v78, v79, v81,
        v82, v92, v108, v109, v115, v125, v128, v130, v158, v162, v165, v185, v194, v195, v196, v197,
        v198, v199, v202, v203, v212, v220, v223, v238, v239, v240, v241, v253, v254, v260, v262;
    struct s_14251c140_32 *v3;
    uint8_t v4, v54, v94, v105, v139, v140, v142, v146, v159, v163, v164, v166, v181, v182, v191, v192,
        v193, v209, v210, v211, v217, v219, v228, v251, v252;
    struct s_14251c140_33 *v5, *v18, *v22, *v55;
    float v6, v23, v110, v122, v123, v124, v135, v136, v137, v141, v183, v231, v257;
    bool v12, v75, v160, v161;
    uint128_t v14, v15, v33, v34, v41, v42, v43, v44, v45, v46, v47, v48, v83, v84, v86, v88, v90, v96,
        v97, v100, v129, v131, v132, v133, v134, v144, v156, v157, v180;
    struct s_1406b7e20_0 *v16;
    struct s_14251c140_34 *v17;
    struct s_14251c140_39 *v19;
    struct s_14251c140_38 *v20;
    struct s_14251c140_35 *v21;
    struct s_1450cb0e0_0 *v24, *v49;
    struct s_14251c140_36 *v27, *v184, *v267;
    struct s_14251c140_37 *v29;
    void *v30, *v32, *v37, *v38, *v64, *v74, *v76, *v98, *v114, *v148, *v168, *v172, *v186, *v221, *v222,
        *v234, *v246, *v258, *v259;
    struct s_1406b7e20_0 *v31;
    struct s_14251c140_41 *v36;
    struct s_1450cb0e0_0 *v51;
    struct s_1450cb0e0_0 *v52;
    struct s_1450cb0e0_0 *v53;
    struct s_14251c140_42 *v58;
    struct s_14251c140_43 *v61;
    struct s_14251c140_46 *v67;
    struct s_14251c140_63 *v80;
    struct s_14251c140_66 *v85;
    struct s_14251c140_48 *v89;
    struct s_14251c140_49 *v91, *v106;
    struct s_1450cb0e0_0 *v101;
    struct s_1450cb0e0_0 *v102;
    struct s_1450cb0e0_0 *v103;
    struct s_1450cb0e0_0 *v104;
    struct class_14651c7e0 *v107;
    struct s_14251c140_50 *v111;
    uint16_t v112, v147, v233, v243;
    struct s_14251c140_51 *v118;
    struct s_14251c140_52 *v121;
    struct s_14251c140_53 *v126;
    struct s_14251c140_54 *v145;
    struct s_14251c140_56 *v149;
    struct s_14251c140_59 *v150;
    struct s_14251c140_62 *v152, *v154;
    struct s_14251c140_60 *v153;
    struct s_14251c140_64 *v155;
    struct s_14251c140_65 *v170;
    int8_t v187, v205, v247;
    struct s_14251c140_71 *v188;
    struct s_14251c140_67 *v200;
    struct s_1450cb0e0_0 *v204;
    struct s_14251c140_70 *v206;
    struct s_143b009b0_0 *v213;
    struct s_140540b00_1 *v214;
    struct s_14251c140_72 *v215;
    struct s_14251c140_73 *v216;
    struct s_144edb730_0 *v218;
    struct s_14251c140_80 *v224;
    v256_t v225, v227;
    struct s_1450caf90_0 *v226;
    struct s_1450cb0e0_0 *v229;
    struct s_1450cb0e0_0 *v230;
    struct s_14251c140_74 *v232;
    struct s_14251c140_75 *v236;
    struct s_14251c140_76 *v237;
    struct s_14251c140_78 *v242;
    int64_t v244;
    struct s_1450cb0e0_0 *v245;
    struct s_14251c140_81 *v248;
    struct s_1450cb0e0_0 *v255;
    struct s_1450cb0e0_0 *v256;
    struct s_14251c140_82 *v261;
    struct s_14251c140_83 *v268, *v269;
    uint8_t local_808[240];
    uint64_t local_718;
    uint64_t local_710;
    uint64_t local_708;
    uint32_t local_6fc;
    uint8_t local_6f8[32];
    uint128_t local_6d8;
    uint8_t local_6c8[16];
    uint8_t local_6b8[16];
    uint8_t local_6a8[16];
    uint128_t local_698;
    uint64_t local_680;
    uint8_t local_678[8];
    uint64_t local_670;
    uint64_t local_668;
    uint64_t local_660;
    uint8_t local_658[32];
    uint8_t local_638[252];
    uint8_t local_538[374];
    uint8_t local_3b8[81];
    uint64_t local_2b8;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint8_t local_238[40];
    uint8_t local_210[41];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[24];
    uint8_t local_d8[24];
    uint8_t local_c0[56];

    sub_1453752a0(((struct s_1406b7ae0_0 *)(a1)), ((struct s_1402c5990_0 *)(local_658)));
    v1 = *(uint32_u *)local_658;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = ((struct s_14251c140_32 *)(*(ptr_u *)v2));
        if (v3 == NULL) {
            return;
        }
        v4 = v3->f0x154_8 & 1;
        *(ptr_u *)&local_808[144] = a1;
        *(uint64_u *)&local_808[176] = a3;
        *(uint64_u *)&local_808[200] = a4;
        if (v4 == 0) {
            v5 = NULL;
        } else {
            v5 = (struct s_14251c140_33 *)v3->f0x48_64;
        }
        v6 = a2->f0x5c_f32;
        v7 = a2->f0x190_32;
        v8 = a2->f0x194_32;
        *(ptr_u *)&local_808[184] = ((char *)((void *)a2)) + 400;
        *(uint32_u *)&local_808[136] = (uint32_t)sub_1452f70d0(v7, v8, 0, 0);
        v9 = ((uint64_t)(sub_1452f7180(v8)));
        *(uint64_u *)&local_808[192] = sub_140b7d930(v8);
        *(uint64_u *)&local_808[168] = v9;
        if (v9 != 0) {
            v10 = a2->f0x1e0_64;
            if (!((v10 >> 39) & 1)) {
                v11 = v10 & 2;
                v12 = v11 != 0;
                if (!v12) {
                    if ((uint32_t)sub_1452f70d0(v7, v8, 0, 0) == 7) {
                        v13 = (uint32_t)sub_14251e920(((struct s_1406bc060_32 *)(sub_1452f7100(v7, v8))), v5);
                        if (v13 == -1) goto L_b55;
                        sub_1406b8080(((struct s_1406b7ae0_0 *)(*(uint64_u *)&local_808[144])), &local_108);
                        v14 = local_108;
                        *(uint32_u *)local_658 = v13;
                        *(uint128_t *)&local_658[16] = v14;
                        *(uint128_t *)local_638 = 0;
                        *(uint128_u *)&local_638[12] = 0;
                        *(uint64_u *)&local_638[28] = 0x3f8000003f800000;
                        *(uint32_u *)&local_638[36] = 0;
                        *(uint64_u *)&local_638[40] = 0xbf800000bf800000;
                        *(uint64_u *)&local_638[48] = 0x100000000;
                        *(uint64_u *)&local_638[64] = 0;
                        *(uint64_u *)&local_638[72] = 0x3f800000;
                        *(uint128_t *)&local_638[80] = 0;
                        *(uint32_u *)&local_638[96] = 0;
                        *(uint64_u *)&local_638[100] = 0xffffffff;
                        ((uint64_t (*)(FD_ANYARGS))sub_141c58180)(&local_638[112],   &v15);
                        *(uint32_u *)&local_638[136] = 0xfffcffff;
                        *(uint32_u *)&local_638[144] = 0;
                        *(uint128_u *)&local_638[148] = v_eq32x4(v15, v15);
                        *(v256_u *)&local_638[220] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_638[168] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_638[200] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_638[164] = 8;
                        *(uint64_u *)&local_638[236] = 0x3f8000003f800000;
                        *(uint32_u *)&local_638[244] = 0x3f800000;
                        *(uint64_u *)local_538 = 0;
                        *(uint8_t *)&local_538[8] = 255;
                        *(uint128_u *)&local_538[10] = 0;
                        *(uint32_u *)&local_538[28] = 0xffffffff;
                        if ((void *)&local_638[8] != &a2->f0x40_64) {
                            sub_145302dc0(&local_638[8], ((struct s_1400016d0_33 *)(a2->f0x40_64)));
                        }
                        v16 = ((struct s_1406b7ae0_0 *)(*(ptr_u *)&local_808[144]));
                        *(uint8_t *)&local_638[54] = 0;
                        sub_1406b7e20(v16, local_3b8);
                        v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_808[184]));
                        *(uint128_t *)&local_638[64] = *(uint128_t *)local_3b8;
                        *(uint32_u *)&local_638[100] = v13;
                        *(uint64_u *)&local_638[128] = v17->f0x10_64;
                        *(uint128_t *)&local_638[112] = *(uint128_t *)v17;
                        if (v5 == NULL) {
                            v18 = NULL;
                            v19 = ((struct s_14251c140_39 *)(*(ptr_u *)&local_808[144]));
                            v20 = ((struct s_14251c140_38 *)(*(ptr_u *)&local_808[168]));
                        } else {
                            v21 = (struct s_14251c140_35 *)v5->f0x28_64;
                            if (v21 == NULL) {
                                v22 = NULL;
                            } else {
                                v22 = (struct s_14251c140_33 *)v21->f0x8_64;
                            }
                            v18 = v22 != NULL ? v5 : v22;
                            v19 = ((struct s_14251c140_39 *)(*(ptr_u *)&local_808[144]));
                            v20 = ((struct s_14251c140_38 *)(*(ptr_u *)&local_808[168]));
                        }
                        sub_145302dc0(&local_638[80], ((struct s_1400016d0_33 *)(v18)));
                        sub_1453752a0(((struct s_1406b7ae0_0 *)(v19)), ((struct s_1402c5990_0 *)(local_3b8)));
                        *(uint64_u *)&local_638[144] = *(uint64_u *)local_3b8;
                        *(uint64_u *)&local_638[152] = v19->f0x160_64;
                        v23 = *(float_u *)(v20->f0x10_64 + 576);
                        if (v23 >= 0.0f) {
                            *(float_u *)&local_638[40] = v23;
                        }
                        sub_141c581a0(((struct s_141c581a0_0 *)(local_658)), 0, 6);
                        *(uint64_u *)&local_638[164] = 8;
                        v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_638[80]));
                        if (v24 == NULL) {
                            v25 = (uint64_t)&local_638[8];
                            goto L_b49;
                        }
                        v26 = (uint64_t)&local_638[80];
                        v25 = (uint64_t)&local_638[8];
                        sub_1450cb0e0(v24, ((void *)(v26)));
                        goto L_b49;
                    }
                }
                v27 = (struct s_14251c140_36 *)a2->f0x48_64;
                if (v27 == NULL) goto L_b55;
                v28 = v27->f0x9c_32;
                if ((uint8_t)sub_144e238f0(v28) == 0) goto L_b55;
                if ((((uint8_t)sub_140dbc1b0(*(uint32_u *)&local_808[136], (__clobbered_rdx & 0xffffffffffffff00) | 1) ^ 1) | v12) == 0) {
                    v29 = (struct s_14251c140_37 *)sub_144da6540(v28);
                    if (v29 == NULL) {
                        v30 = NULL;
                    } else {
                        v30 = (void *)v29->f0x1080_64;
                    }
                    v31 = ((struct s_1406b7ae0_0 *)(*(ptr_u *)&local_808[144]));
                    v32 = ((char *)(v30)) + 264;
                    if ((uint8_t)sub_140845b30(((struct s_14002e160_33 *)(v32)), 1) == 0) {
                        if ((uint8_t)sub_140845a80(v32, 1) == 0) {
                            v11 = (uint32_t)a2->f0x1e0_64 & 2;
                            goto L_b34;
                        }
                    }
                    sub_1406b8080(v31, &local_118);
                    v33 = local_118;
                    *(uint32_u *)local_658 = 12;
                    *(uint128_t *)&local_658[16] = v33;
                    *(uint128_t *)local_638 = 0;
                    *(uint128_u *)&local_638[12] = 0;
                    *(uint64_u *)&local_638[28] = 0x3f8000003f800000;
                    *(uint32_u *)&local_638[36] = 0;
                    *(uint64_u *)&local_638[40] = 0xbf800000bf800000;
                    *(uint64_u *)&local_638[48] = 0x100000000;
                    *(uint64_u *)&local_638[64] = 0;
                    *(uint64_u *)&local_638[72] = 0x3f800000;
                    *(uint128_t *)&local_638[80] = 0;
                    *(uint32_u *)&local_638[96] = 0;
                    *(uint64_u *)&local_638[100] = 0xffffffff;
                    ((uint64_t (*)(FD_ANYARGS))sub_141c58180)(&local_638[112],   &v34);
                    *(uint32_u *)&local_638[136] = 0xfffcffff;
                    *(uint32_u *)&local_638[144] = 0;
                    *(uint128_u *)&local_638[148] = v_eq32x4(v34, v34);
                    *(v256_u *)&local_638[220] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_638[168] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_638[200] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_638[164] = 8;
                    *(uint64_u *)&local_638[236] = 0x3f8000003f800000;
                    *(uint32_u *)&local_638[244] = 0x3f800000;
                    *(uint64_u *)local_538 = 0;
                    *(uint8_t *)&local_538[8] = 255;
                    *(uint128_u *)&local_538[10] = 0;
                    *(uint32_u *)&local_538[28] = 0xffffffff;
                    if ((void *)&local_638[8] != &a2->f0x40_64) {
                        sub_145302dc0(&local_638[8], ((struct s_1400016d0_33 *)(a2->f0x40_64)));
                    }
                    *(uint8_t *)&local_638[54] = 0;
                    sub_1406b7e20(v31, local_3b8);
                    *(uint128_t *)&local_638[64] = *(uint128_t *)local_3b8;
                    *(uint32_u *)&local_638[100] = 12;
                    *(uint32_u *)&local_638[40] = 0x3dcccccd;
                    v35 = (uint64_t)&local_638[112];
                    v25 = (uint64_t)&local_638[8];
                    goto L_b46;
                }
            L_b34:
                if (v11 == 0) goto L_b55;
                v36 = (struct s_14251c140_41 *)sub_144da6540(*(uint32_u *)(a2->f0x48_64 + 156));
                if (v36 == NULL) {
                    v37 = NULL;
                } else {
                    v37 = (void *)v36->f0x1080_64;
                }
                v38 = ((char *)(v37)) + 264;
                v39 = sub_140845b30(((struct s_14002e160_33 *)(v38)), 4);
                if ((uint8_t)v39 != 0) {
                    v40 = (v39 & 0xffffffffffffff00) | 1;
                } else {
                    v40 = sub_140845a80(v38, 4);
                }
                if (v5 == NULL || (uint8_t)v40 == 0) goto L_b55;
                if ((uint8_t)(v5->f0x30_8 - 2) > 2) goto L_b55;
                v31 = ((struct s_1406b7ae0_0 *)(*(ptr_u *)&local_808[144]));
                sub_1406b8080(v31, &local_128);
                v41 = local_128;
                *(uint32_u *)local_658 = 12;
                *(uint128_t *)&local_658[16] = v41;
                *(uint128_t *)local_638 = 0;
                *(uint128_u *)&local_638[12] = 0;
                *(uint64_u *)&local_638[28] = 0x3f8000003f800000;
                *(uint32_u *)&local_638[36] = 0;
                *(uint64_u *)&local_638[40] = 0xbf800000bf800000;
                *(uint64_u *)&local_638[48] = 0x100000000;
                *(uint64_u *)&local_638[64] = 0;
                *(uint64_u *)&local_638[72] = 0x3f800000;
                *(uint128_t *)&local_638[80] = 0;
                *(uint32_u *)&local_638[96] = 0;
                *(uint64_u *)&local_638[100] = 0xffffffff;
                ((uint64_t (*)(FD_ANYARGS))sub_141c58180)(&local_638[112],   &v42);
                *(uint32_u *)&local_638[136] = 0xfffcffff;
                *(uint32_u *)&local_638[144] = 0;
                *(uint128_u *)&local_638[148] = v_eq32x4(v42, v42);
                *(v256_u *)&local_638[220] = v256(0, 0, 0, 0);
                *(v256_u *)&local_638[168] = v256(0, 0, 0, 0);
                *(v256_u *)&local_638[200] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_638[164] = 8;
                *(uint64_u *)&local_638[236] = 0x3f8000003f800000;
                *(uint32_u *)&local_638[244] = 0x3f800000;
                *(uint64_u *)local_538 = 0;
                *(uint8_t *)&local_538[8] = 255;
                *(uint128_u *)&local_538[10] = 0;
                *(uint32_u *)&local_538[28] = 0xffffffff;
                if ((void *)&local_638[8] != &a2->f0x40_64) {
                    sub_145302dc0(&local_638[8], ((struct s_1400016d0_33 *)(a2->f0x40_64)));
                }
                *(uint8_t *)&local_638[54] = 1;
                v43 = *(uint128_t *)(a2->f0x48_64 + 80);
                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = rsqrtps(v46);
                *(uint128_t *)&local_638[64] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
                *(uint32_u *)&local_638[100] = 12;
                *(uint8_t *)&local_538[20] = 1;
                *(uint32_u *)&local_638[40] = 0x3e99999a;
                v35 = (uint64_t)&local_638[112];
                v25 = (uint64_t)&local_638[8];
            L_b46:
                sub_141c58180(local_3b8);
                v48 = *(uint128_u *)local_3b8;
                *(uint64_u *)(v35 + 16) = *(uint64_u *)&local_3b8[16];
                *(uint128_u *)v35 = v48;
                sub_1453752a0(v31, ((struct s_1402c5990_0 *)(local_3b8)));
                *(uint64_u *)&local_638[144] = *(uint64_u *)local_3b8;
                sub_141c581a0(((struct s_141c581a0_0 *)(local_658)), 0, 6);
                *(uint64_u *)&local_638[164] = 8;
                v49 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_638[80]));
                if (v49 != NULL) {
                    v50 = (uint64_t)&local_638[80];
                    sub_1450cb0e0(v49, ((void *)(v50)));
                }
            L_b49:
                *(uint64_u *)&local_638[80] = 0;
                v51 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_638[16]));
                if (v51 != NULL) {
                    sub_1450cb0e0(v51, &local_638[16]);
                }
                *(uint64_u *)&local_638[16] = 0;
                v52 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_638[8]));
                if (v52 != NULL) {
                    sub_1450cb0e0(v52, ((void *)(v25)));
                }
                *(uint64_u *)&local_638[8] = 0;
                v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_638));
                if (v53 != NULL) {
                    sub_1450cb0e0(v53, local_638);
                }
            }
        }
    L_b55:
        v54 = v3->f0x155_8;
        if (v54 == 1 && v3->f0x160_64 == 0) {
            return;
        }
        v55 = (struct s_14251c140_33 *)sub_144f8c2c0(((struct class_146208640 *)(v3)));
        if (v55 == NULL) {
            v56 = *(uint64_u *)&local_808[144];
            v55 = NULL;
        } else {
            v57 = v55->f0x9c_32;
            v58 = (struct s_14251c140_42 *)sub_1450d94f0(v57);
            v56 = *(uint64_u *)&local_808[144];
            if (v58 != NULL) {
                v59 = v58->f0x50_32;
                v60 = (uint64_t)v59 & 0x1ffff;
                if (v60 != 0x1ffff) {
                    v61 = ((struct s_14251c140_43 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v59 >> 17) & 0x1f) << 3))));
                    if (v61 != NULL) {
                        v62 = *(uint32_u *)(v61->f0x28_64 + (v60 << 2));
                        if (((v62 >> 17) & 0x3ff) == v59 >> 22) {
                            v63 = v61->f0x30_32;
                            if ((v62 & v63) == v63) {
                                v64 = (void *)v61->f0x0_64;
                                if (v64 != NULL && *(uint8_t *)(((char *)(v64)) + (uint32_t)v60 * v61->f0x8_32 + 48) == 2) {
                                    if ((*(uint8_t *)(sub_144f37d50(v58->f0x54_32, v58->f0x58_32) + 325) & 0x10) != 0) {
                                        v65 = *(uint32_u *)(((char *)(sub_1450d94f0(v57))) + 80);
                                        v66 = (uint64_t)v65 & 0x1ffff;
                                        if (v66 != 0x1ffff) {
                                            v67 = ((struct s_14251c140_46 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v65 >> 17) & 0x1f) << 3))));
                                            if (v67 != NULL) {
                                                v68 = v67->f0x30_32;
                                                v69 = *(uint32_u *)(v67->f0x28_64 + (v66 << 2));
                                                v5 = (struct s_14251c140_33 *)((((v65 >> 22) ^ ((v69 >> 17) & 0x3ff)) | ((v69 & v68) ^ v68)) == 0 ? v67->f0x8_32 * (uint32_t)v66 + v67->f0x0_64 : 0);
                                                v55 = v5;
                                                goto L_b70;
                                            }
                                        }
                                        v5 = NULL;
                                        v70 = (uint64_t)&a2->f0x40_64;
                                        v55 = NULL;
                                        v71 = 0;
                                        goto L_b72;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b70:
        v71 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 != NULL);
        if (v5 != NULL && a2->f0x40_64 == (uint64_t)v5) {
            return;
        }
        v70 = (uint64_t)&a2->f0x40_64;
    L_b72:
        v72 = a2->f0x1f0_32;
        if ((v72 >> 16) & 1) {
            v73 = v72;
            a2->f0x1f0_32 = v73 | 0x10000;
            return;
        }
        v74 = ((char *)((void *)a2)) + 160;
        *(ptr_u *)&local_808[232] = v74;
        if ((uint8_t)sub_141f725f0(v74, v5, ((struct s_141f725f0_2 *)(v56))) != 0) {
            *(ptr_u *)&local_808[152] = v5;
            *(uint8_t *)&local_808[135] = v54;
            *(uint64_u *)&local_808[224] = v70;
            *(ptr_u *)&local_808[216] = v55;
            v75 = (uint8_t)v71 == 0;
            if (v75) {
                v76 = ((char *)((void *)a2)) + 72;
            } else {
                if (v5->f0x30_8 == 4) {
                    v77 = ((uint64_t)(sub_144dd11e0(v5->f0x9c_32)));
                    if (v77 != 0) {
                        sub_142097610(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1493f35d8 + 1088) + 8))), v77);
                    }
                }
                if (a2->f0x48_64 == 0) {
                    v76 = ((char *)((void *)a2)) + 72;
                    goto L_b108;
                }
                if ((a2->f0x168_8 & 1) == 0) {
                    v76 = ((char *)((void *)a2)) + 72;
                } else if ((uint8_t)(v5->f0x30_8 - 3) > 1) {
                    *(uint128_t *)local_3b8 = 0;
                    v78 = v56 + 352;
                    if ((uint8_t)sub_1410d43b0(((struct s_1410d43b0_0 *)(local_3b8)), *(uint64_u *)v78, 0, 0.0f) == 0) {
                        v76 = ((char *)((void *)a2)) + 72;
                    } else {
                        sub_145cafb00(((struct s_145cafb00_0 *)(local_658)));
                        *(uint32_u *)&local_638[48] = v3->f0x10_32;
                        sub_1453752a0(((struct s_1406b7ae0_0 *)(v56)), ((struct s_1402c5990_0 *)(local_238)));
                        *(uint64_u *)&local_638[56] = *(uint64_u *)local_238;
                        sub_1406b8080(((struct s_1406b7ae0_0 *)(v56)), local_238);
                        *(uint128_t *)local_658 = *(uint128_t *)local_238;
                        *(uint128_t *)&local_658[16] = *(uint128_t *)(v56 + 336);
                        v79 = *(uint64_u *)local_3b8;
                        *(uint64_u *)&local_638[88] = *(uint64_u *)v78;
                        *(uint64_u *)&local_638[64] = a2->f0x48_64;
                        *(uint64_u *)&local_638[96] = v79;
                        v80 = ((struct s_14251c140_63 *)(*(ptr_u *)&local_808[184]));
                        *(uint32_u *)&local_638[104] = *(uint32_u *)&local_3b8[8];
                        *(uint32_u *)&local_638[108] = 0x3f800000;
                        *(uint128_u *)&local_638[120] = *(uint128_u *)v80;
                        *(uint64_u *)&local_638[136] = v80->f0x10_64;
                        sub_145afa990(((struct s_145afa990_0 *)(local_658)));
                        v76 = ((char *)((void *)a2)) + 72;
                        v70 = (uint64_t)local_658;
                    }
                } else {
                    sub_1453752a0(((struct s_1406b7ae0_0 *)(v56)), ((struct s_1402c5990_0 *)(&local_660)));
                    v81 = sub_14108d2a0(local_660);
                    v70 = (uint32_t)v81;
                    *(ptr_u *)&local_808[160] = ((char *)((void *)a2)) + 72;
                    *(uint128_t *)local_6f8 = 0;
                    local_6d8 = 0;
                    local_698 = *(uint128_t *)(v56 + 336);
                    sub_1406b8080(((struct s_1406b7ae0_0 *)(v56)), local_138);
                    v5 = ((struct s_141f725f0_1 *)(*(ptr_u *)&local_808[152]));
                    v76 = *(ptr_u *)&local_808[160];
                    if ((uint8_t)sub_141b27e30(((struct s_1400016d0_33 *)(v5)), (uint32_t)v81, local_138, ((struct s_140005a50_0 *)(&local_698)), ((uint64_t)(local_6f8)), ((uint64_t)(&local_6d8))) != 0) {
                        if (v5->f0x30_8 != 3) {
                            *(uint128_t *)local_3b8 = 0;
                            *(uint64_u *)&local_3b8[16] = 0x3dcccccd;
                            v82 = v56 + 352;
                            if ((uint8_t)sub_1410d43b0(((struct s_1410d43b0_0 *)(local_3b8)), *(uint64_u *)v82, 0, 0.0f) != 0) {
                                v83 = *(uint128_t *)local_6f8;
                                *(uint64_u *)local_658 = 0xbd4ccccdbd4ccccd;
                                *(uint64_u *)&local_658[8] = 0xbd4ccccdbd4ccccd;
                                *(uint128_t *)local_238 = v83;
                                if ((uint8_t)sub_141765cf0(((struct s_1400016d0_33 *)(v5)), local_238, (uint32_t)v81, local_658) != 0) {
                                    sub_1457bd760(((struct s_1457bd760_0 *)(local_658)));
                                    *(ptr_u *)&local_638[48] = v5;
                                    sub_1453752a0(((struct s_1406b7ae0_0 *)(v56)), ((struct s_1402c5990_0 *)(local_238)));
                                    v84 = *(uint128_t *)local_6f8;
                                    v76 = *(ptr_u *)&local_808[160];
                                    v85 = ((struct s_140001830_35 *)(*(ptr_u *)&local_808[184]));
                                    *(uint64_u *)&local_638[88] = *(uint64_u *)local_238;
                                    *(uint32_u *)&local_638[104] = v81;
                                    *(uint128_t *)local_658 = v84;
                                    *(uint128_t *)&local_658[16] = local_6d8;
                                    v86 = *(uint128_t *)local_3b8;
                                    *(uint64_u *)&local_638[96] = *(uint64_u *)v82;
                                    *(uint64_u *)&local_638[56] = *(uint64_u *)v76;
                                    *(uint128_u *)&local_638[140] = v86;
                                    v87 = *(uint32_u *)&g_14abb32ec;
                                    *(uint128_u *)&local_638[152] = *(uint128_u *)&local_3b8[12];
                                    *(uint32_u *)&local_638[108] = v87;
                                    *(uint128_t *)&local_638[112] = *(uint128_t *)v85;
                                    *(uint64_u *)&local_638[128] = v85->f0x10_64;
                                    sub_141767760(((struct s_141767760_0 *)(local_658)));
                                    v70 = (uint64_t)local_658;
                                }
                            }
                        } else {
                            v88 = *(uint128_t *)local_6f8;
                            local_148 = u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd);
                            local_158 = v88;
                            if ((uint8_t)sub_143a10830(((struct s_1400016d0_33 *)(v5)), &local_158, (uint32_t)v81, 0.0, ((uint64_t)(&local_148))) != 0) {
                                *(uint128_t *)local_658 = 0;
                                *(uint64_u *)&local_658[16] = 0;
                                *(uint64_u *)&local_658[24] = 0x3f800000;
                                *(uint128_t *)local_638 = 0;
                                *(uint64_u *)&local_638[16] = 0x7fc000007fc00000;
                                *(uint64_u *)&local_638[24] = 0x7fc000007fc00000;
                                *(v256_u *)&local_638[32] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_638[64] = 0x19ffffffff;
                                *(uint64_u *)&local_638[72] = 0;
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_638[80])), 0);
                                *(uint64_u *)&local_638[96] = 0;
                                v89 = ((struct s_14251c140_48 *)(*(ptr_u *)&local_808[184]));
                                *(uint64_u *)&local_638[104] = 0xffffffff00000000;
                                *(uint64_u *)&local_638[112] = 0xffffffff00000000;
                                *(uint32_u *)&local_638[120] = 0;
                                *(uint8_t *)&local_638[124] = 4;
                                v90 = *(uint128_t *)local_6f8;
                                *(uint8_t *)&local_638[125] = (*(uint8_t *)&local_638[125] & 0xfc) | 2;
                                *(uint32_u *)&local_638[28] = 0xffffffff;
                                *(ptr_u *)&local_638[32] = v5;
                                *(uint32_u *)&local_638[64] = v81;
                                *(uint64_u *)&local_638[40] = *(uint64_u *)v76;
                                *(uint128_t *)local_658 = v90;
                                *(uint128_t *)&local_658[16] = local_6d8;
                                *(uint64_u *)&local_638[88] = v89->f0x10_64;
                                *(uint128_u *)&local_638[72] = *(uint128_u *)v89;
                                sub_143a10980(((struct s_143a10980_0 *)(local_658)));
                                v70 = (uint64_t)&local_638[80];
                            }
                        }
                    }
                }
            }
            v91 = ((struct s_14251c140_49 *)(*(ptr_u *)v76));
            if (v91 != NULL && (a2->f0x168_8 & 2) != 0) {
                v92 = ((uint64_t)(sub_144da6540(v91->f0x9c_32)));
                if (v92 == 0) {
                    v93 = 12;
                } else {
                    v94 = *(uint8_t *)&g_149165318;
                    if (v94 > 63 || *(uint64_u *)&local_808[192] == 0 || *(uint8_t *)(v92 + v94 + 4336) == 0) {
                        v93 = 12;
                    } else {
                        v95 = (uint8_t)sub_1450e1330(((void *)(*(uint64_u *)&local_808[192])), 4) == 0 ? (uint32_t)12 : 32;
                        v93 = *(uint32_u *)&local_808[136] != 4 ? 12 : v95;
                    }
                }
                *(ptr_u *)&local_808[160] = v76;
                sub_1406b8080(((struct s_1406b7ae0_0 *)(v56)), &local_168);
                v96 = local_168;
                *(uint32_u *)&local_808[208] = v93;
                *(uint32_u *)local_658 = v93;
                *(uint128_t *)&local_658[16] = v96;
                *(uint128_t *)local_638 = 0;
                *(uint128_u *)&local_638[12] = 0;
                *(uint64_u *)&local_638[28] = 0x3f8000003f800000;
                *(uint32_u *)&local_638[36] = 0;
                *(uint64_u *)&local_638[40] = 0xbf800000bf800000;
                *(uint64_u *)&local_638[48] = 0x100000000;
                *(uint64_u *)&local_638[64] = 0;
                *(uint64_u *)&local_638[72] = 0x3f800000;
                *(uint128_t *)&local_638[80] = 0;
                *(uint32_u *)&local_638[96] = 0;
                *(uint64_u *)&local_638[100] = 0xffffffff;
                ((uint64_t (*)(FD_ANYARGS))sub_141c58180)(&local_638[112],   &v97);
                v98 = *(ptr_u *)&local_808[224];
                *(uint32_u *)&local_638[136] = 0xfffcffff;
                *(uint32_u *)&local_638[144] = 0;
                *(uint128_u *)&local_638[148] = v_eq32x4(v97, v97);
                *(v256_u *)&local_638[220] = v256(0, 0, 0, 0);
                *(v256_u *)&local_638[168] = v256(0, 0, 0, 0);
                *(v256_u *)&local_638[200] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_638[164] = 8;
                *(uint64_u *)&local_638[236] = 0x3f8000003f800000;
                *(uint32_u *)&local_638[244] = 0x3f800000;
                *(uint64_u *)local_538 = 0;
                *(uint8_t *)&local_538[8] = 255;
                *(uint128_u *)&local_538[10] = 0;
                *(uint32_u *)&local_538[28] = 0xffffffff;
                if ((void *)&local_638[8] != v98) {
                    sub_145302dc0(&local_638[8], ((struct s_1400016d0_33 *)(*(uint64_u *)v98)));
                }
                *(uint8_t *)&local_638[54] = 0;
                sub_1406b7e20(((struct s_1406b7ae0_0 *)(v56)), local_3b8);
                v99 = *(uint32_u *)&local_808[208];
                *(uint128_t *)&local_638[64] = *(uint128_t *)local_3b8;
                *(uint32_u *)&local_638[100] = v99;
                *(uint32_u *)&local_638[40] = 0x3dcccccd;
                sub_141c58180(local_3b8);
                v100 = *(uint128_u *)local_3b8;
                *(uint64_u *)&local_638[128] = *(uint64_u *)&local_3b8[16];
                *(uint128_u *)&local_638[112] = v100;
                sub_1453752a0(((struct s_1406b7ae0_0 *)(v56)), ((struct s_1402c5990_0 *)(local_3b8)));
                *(uint64_u *)&local_638[144] = *(uint64_u *)local_3b8;
                sub_141c581a0(((struct s_141c581a0_0 *)(local_658)), 0, 6);
                *(uint64_u *)&local_638[164] = 8;
                v101 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_638[80]));
                if (v101 != NULL) {
                    sub_1450cb0e0(v101, &local_638[80]);
                }
                *(uint64_u *)&local_638[80] = 0;
                v76 = *(ptr_u *)&local_808[160];
                v102 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_638[16]));
                if (v102 != NULL) {
                    sub_1450cb0e0(v102, &local_638[16]);
                }
                *(uint64_u *)&local_638[16] = 0;
                v103 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_638[8]));
                if (v103 != NULL) {
                    sub_1450cb0e0(v103, &local_638[8]);
                }
                *(uint64_u *)&local_638[8] = 0;
                v104 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_638));
                if (v104 != NULL) {
                    sub_1450cb0e0(v104, local_638);
                }
                v5 = ((struct s_141f725f0_1 *)(*(ptr_u *)&local_808[152]));
                v70 = (uint64_t)local_3b8;
            }
            if (v5 == NULL) {
                v105 = 0;
                goto L_b112;
            }
        L_b108:
            if (v5->f0x30_8 != 2) {
                v105 = 0;
            } else {
                v106 = ((struct s_14251c140_49 *)(*(ptr_u *)v76));
                if (v106 == NULL) {
                    v105 = 0;
                } else {
                    v105 = sub_144dd7510(v106->f0x9c_32) == (uint64_t)v5;
                }
            }
        L_b112:
            v107 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            v108 = v56 + 352;
            v109 = v107->f0x10_64 & *(uint64_u *)v108;
            if (v109 >= v107->f0x18_32) {
                v109 = 0;
            }
            if ((uint8_t)sub_144dd7660(*(uint32_u *)(v107->f0x20_64 + v107->f0x1c_32 * v109 + 64), 3) == 0 && v105 == 1) {
                return;
            }
            v110 = a2->f0x60_f32;
            v111 = ((struct s_1400b2cf0_1 *)(*(ptr_u *)&local_808[168]));
            *(ptr_u *)&local_808[160] = v76;
            if (v111 != NULL) {
                v112 = v111->f0x118_16;
                v113 = a2->f0x190_32;
                v114 = (void *)v111->f0x110_64;
                *(uint64_u *)&local_808[208] = a2->f0x40_64;
                v115 = sub_140540ca0(v114, v112, v113);
                v116 = a2->f0x150_32;
                v117 = a2->f0x14c_32;
                local_178 = *(uint128_t *)a2;
                sub_1453752a0(((struct s_1406b7ae0_0 *)(v56)), ((struct s_1402c5990_0 *)(&local_668)));
                v5 = ((struct s_141f725f0_1 *)(*(ptr_u *)&local_808[152]));
                v110 = as_f32((uint32_t)sub_14100e180(local_668, v111, (uint32_t)v115, &local_178, v117, v116, v110, *(uint64_u *)&local_808[208]));
            }
            v118 = ((struct s_14251c140_51 *)(*(ptr_u *)&local_808[200]));
            if (*(uint8_t *)*(uint64_u *)&local_808[176] == 0) {
                if (v3->f0x10_32 != 0 && (v3->f0xfb_8 & 8) != 0) {
                    *(uint8_t *)*(uint64_u *)&local_808[176] = 1;
                    sub_1406b8080(((struct s_1406b7ae0_0 *)(v56)), local_658);
                    *(uint128_t *)v118 = *(uint128_t *)local_658;
                }
                v119 = *(uint32_u *)&local_808[136];
                *(uint32_u *)&local_808[176] = 0;
                v120 = (uint32_t)sub_140dbc1b0(v119, 0);
                v121 = ((struct s_14251c140_52 *)(*(ptr_u *)&local_808[168]));
                v122 = v6;
            } else {
                sub_1406b8080(((struct s_1406b7ae0_0 *)(v56)), local_658);
                v123 = v118->f0x8_f32;
                v124 = *(float_u *)&local_658[8];
                v125 = sub_140dbc1b0(*(uint32_u *)&local_808[136], 0);
                v120 = v125;
                if (!(v123 > v124)) {
                    *(uint32_u *)&local_808[176] = 0;
                    v121 = ((struct s_14251c140_52 *)(*(ptr_u *)&local_808[168]));
                    v122 = v6;
                } else {
                    v121 = ((struct s_14251c140_52 *)(*(ptr_u *)&local_808[168]));
                    if (v121 == NULL) {
                        if ((uint8_t)v125 == 0) {
                            *(uint32_u *)&local_808[176] = (v125 & 0xffffffffffffff00) | 1;
                            v120 = 0;
                            v122 = v6;
                            goto L_b130;
                        }
                    } else {
                        v126 = (struct s_14251c140_53 *)v121->f0x10_64;
                        v127 = v126->f0x348_32;
                        if (((uint8_t)v127 & 0x10) != 0 || (v126->f0x351_8 & 2) != 0) {
                            v128 = (v127 >> 24) & 1;
                        } else {
                            v128 = 0;
                        }
                        *(uint32_u *)&local_808[176] = (v128 & 0xffffffffffffff00) | 1;
                        if ((((uint8_t)v125 ^ 1) | (uint8_t)v128) != 0) {
                            v122 = v6;
                            goto L_b130;
                        }
                    }
                    v129 = *(uint128_t *)v118;
                    v130 = sub_1406b8080(((struct s_1406b7ae0_0 *)(v56)), &local_188);
                    v131 = local_188;
                    *(uint32_u *)&local_808[176] = (v130 & 0xffffffffffffff00) | 1;
                    v132 = v_fsub32x4(v131, v129);
                    v133 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
                    v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                    v135 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7)));
                    v136 = as_f32(rsqrtss(as_u32(v135)));
                    v137 = f32_max_x86(0.0f, f32_fma(-0.5f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v135) & as_u32(f32_fma(f32_fma(-0.5f, v136 * v136 * v135, 0.5f), v136, v136) * v135)), 1.0f));
                    v122 = v137 * v137 * v6;
                }
            }
        L_b130:
            if (v75) {
                v138 = as_u32(v122 * v110);
                v139 = 0;
            } else {
                v140 = v5->f0x30_8;
                v141 = v122 * v110;
                v138 = as_u32(v141);
                v142 = v140 == 3;
                v139 = v142;
                if (((uint8_t)v120 & v142) == 1) {
                    if (0.0f >= v141) {
                        a2->f0x222_8 = a2->f0x222_8 & 0xfe;
                        v139 = 1;
                        goto L_b136;
                    }
                }
                if (v140 == 2) {
                    if ((~a2->f0x1e0_64 & 0x1000000000000002) != 0) {
                        v139 = 0;
                    } else {
                        a2->f0x222_8 = a2->f0x222_8 & 0xfe;
                        v139 = 0;
                    }
                }
            }
        L_b136:
            v143 = a2->f0x64_32;
            if (v121 == NULL) {
                v144 = v143;
            } else {
                *(uint64_u *)&local_808[136] = v71;
                v145 = (struct s_14251c140_54 *)a2->f0x38_64;
                if (v145 == NULL) {
                    v146 = 0;
                } else {
                    v146 = (*(uint8_t *)(v145->f0x10_64 + 365) & 4) >> 2;
                }
                v147 = v121->f0x118_16;
                *(uint32_u *)&local_808[200] = v120;
                if (v147 != 0) {
                    v148 = (void *)v121->f0x110_64;
                    v149 = ((struct s_14251c140_56 *)(*(ptr_u *)v148));
                    if (v149 != NULL && (*(uint32_u *)(v149->f0x10_64 + 28) & 0xfffffffe) == 2) {
                        v150 = ((struct s_14251c140_59 *)(*(ptr_u *)(*(uint64_u *)&local_808[168] + 16)));
                        if (((v146 ^ 1) | ((int8_t)v150->f0x34a_8 > -1)) == 0) {
                            v151 = (uint32_t)sub_140b734e0(a2->f0x190_32, a2->f0x194_32);
                            if (v151 >= v147) {
                                v152 = NULL;
                                v143 = *(uint32_u *)((v152 != NULL ? (uint64_t)v152 : (uint64_t)v150 + 208) + 48);
                            } else {
                                v153 = ((struct s_14251c140_60 *)(*(ptr_u *)(((char *)(v148)) + ((uint64_t)v151 << 3))));
                                if (v153 == NULL) {
                                    v154 = NULL;
                                } else {
                                    v154 = ((struct s_14251c140_62 *)(*(ptr_u *)(v153->f0x10_64 + 256)));
                                }
                                v143 = *(uint32_u *)((v154 != NULL ? (uint64_t)v154 : (uint64_t)v150 + 208) + 48);
                            }
                        }
                    }
                }
                v155 = ((struct s_14251c140_64 *)(*(ptr_u *)&local_808[184]));
                v156 = *(uint128_t *)a2;
                *(uint64_u *)&local_d8[16] = v155->f0x10_64;
                *(uint128_t *)local_d8 = *(uint128_u *)v155;
                sub_1406b8080(((struct s_1406b7ae0_0 *)(v56)), &local_198);
                sub_1453752a0(((struct s_1406b7ae0_0 *)(v56)), ((struct s_1402c5990_0 *)(&local_670)));
                v157 = local_198;
                v158 = local_670;
                local_278 = v156;
                local_268 = v157;
                ((void (*)(FD_ANYARGS))sub_14251ed60)(v158, &local_268, local_d8, &local_278, v143, v146,   &v144);
                v5 = ((struct s_141f725f0_1 *)(*(ptr_u *)&local_808[152]));
                v120 = *(uint32_u *)&local_808[200];
                v71 = *(uint64_u *)&local_808[136];
            }
            sub_1453752a0(((struct s_1406b7ae0_0 *)(v56)), ((struct s_1402c5990_0 *)(local_678)));
            sub_1406b7e20(((struct s_1406b7ae0_0 *)(v56)), local_658);
            sub_1406b8080(((struct s_1406b7ae0_0 *)(v56)), local_3b8);
            sub_141042590(((struct s_1400016d0_33 *)(v5)), (uint8_t)v120);
            v159 = a2->f0xe9_8;
            v160 = v139 == 0;
            a2->f0xe9_8 = (v159 & 0xf7) | (uint8_t)(v160 ? (uint32_t)(v159 & 8) : 8);
            v161 = !(as_f32(v138) > 0.0f);
            if (v160 || ((uint8_t)v120 & v161) != 0) {
                *(uint64_u *)&local_638[80] = 0;
                *(v256_u *)local_658 = v256(0, 0, 0, 0);
                *(uint64_u *)local_638 = 0;
                *(uint128_t *)&local_638[16] = 0;
                *(uint64_u *)&local_638[30] = 0;
                *(uint128_t *)&local_638[48] = 0;
                *(uint32_u *)&local_638[64] = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_638[88])), 0);
                *(uint32_u *)&local_638[104] = 0;
                *(uint8_t *)&local_638[108] = 0;
                sub_1411505b0(((struct s_1411505b0_0 *)(&local_638[112])));
                *(uint32_u *)&local_638[240] = 0x1ffff;
                ((struct class_14641c978 *)((struct class_14641c978 *)local_538))->ctor_5();
                *(uint32_u *)&local_538[368] = 0xffffffff;
                *(uint16_u *)&local_538[372] = 0;
                sub_141402690(((struct s_1414027b0_0 *)(local_658)), a2);
                if (*(uint64_u *)&local_808[168] != 0 && *(uint8_t *)&local_538[373] == 1) {
                    v162 = sub_14405b630(*(uint32_u *)(local_808 + ((uint64_t)((a2->f0x1e0_32 & 2) >> 1) << 2) + 612));
                    if (v162 != 0) {
                        a2->f0x221_8 = *(uint8_t *)v162;
                    }
                }
                v163 = a2->f0x222_8;
                v164 = *(uint8_t *)&local_808[135];
                if ((v163 & 1) == 0) {
                    v165 = ((uint64_t)local_538 & 0xffffffffffffff00) | v163;
                } else {
                    sub_141402940(((struct s_1404f84d0_34 *)(local_658)), ((struct class_14641c978 *)(v56)));
                    *(uint32_u *)&local_638[104] = v138;
                    v166 = (v163 & 4) >> 2;
                    v165 = ((uint64_t)local_538 & 0xffffffffffffff00) | v166;
                    *(uint64_u *)local_638 = a2->f0x1e0_64;
                    sub_1414036e0(((struct s_1414036e0_0 *)(local_658)), v166, 0, 0, 0, (v163 & 8) >> 3, (a2->f0x161_8 & 0x20) >> 5);
                }
                if ((a2->f0x230_8 & 0x20) != 0) {
                    v167 = a2->f0x234_32;
                    v168 = ((char *)((void *)a2)) + 944;
                    if (v167 == 0x1ffff) {
                        v169 = 0x1ffff;
                    } else {
                        v170 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe940));
                        v171 = v167 & 0x1ffff;
                        v172 = (void *)v170->f0x28_64;
                        v173 = *(uint32_u *)(((char *)(v172)) + ((uint64_t)v171 << 2));
                        if ((v167 ^ v173) > 0x1ffff) {
                            v169 = 0x1ffff;
                        } else {
                            v174 = v170->f0x30_32;
                            if ((v173 & v174) != v174 || v170->f0x0_64 == 0) {
                                v169 = 0x1ffff;
                            } else {
                                v175 = v170->f0x8_32;
                                v176 = (v171 * v175 / v175) & 0x1ffff;
                                v169 = (*(uint32_u *)(((char *)(v172)) + ((uint64_t)v176 << 2)) & 0xfffe0000) | v176;
                            }
                        }
                    }
                    sub_1406b7e20(((struct s_1406b7ae0_0 *)(v56)), local_1a8);
                    v177 = a2->f0x138_32;
                    v178 = a2->f0x1f4_32;
                    local_6fc = v169;
                    v179 = a2->f0x60_32;
                    local_1b8 = *(uint128_t *)a2;
                    sub_141403440(((struct s_14003be70_32 *)(*(uint64_u *)&local_808[184])), ((struct s_141f725f0_2 *)(v168)), ((struct s_1400016d0_33 *)(a2->f0x40_64)), ((struct s_141f725f0_1 *)(a2->f0x1c0_64)), 0, 1, (a2->f0x222_8 & 8) >> 3, (a2->f0x161_8 & 0x40) >> 6, ((uint64_t)(&local_1b8)), v179, *(uint64_u *)&local_808[232], ((uint64_t)(&local_6fc)), v177, v178, 0, ((uint64_t)(local_1a8)));
                    v164 = *(uint8_t *)&local_808[135];
                    v165 = 0;
                }
                v5 = ((struct s_141f725f0_1 *)(*(ptr_u *)&local_808[152]));
                if (v164 != 1) {
                    if (*(uint64_u *)&local_808[216] == 0) {
                        v180 = 0;
                    } else {
                        *(uint64_u *)&local_808[136] = v71;
                        if ((uint8_t)v71 == 0) {
                            v181 = 1;
                        } else {
                            v182 = v5->f0x30_8;
                            if (v182 != 4) {
                                v71 = *(uint64_u *)&local_808[136];
                                if (v182 == 2) {
                                    v183 = as_f32(v138) * a2->f0x54_f32;
                                    sub_140a5bdf0(a2, ((struct class_14641c978 *)(v56)));
                                    a2->f0x1f8_f32 = v183;
                                    v184 = (struct s_14251c140_36 *)a2->f0x48_64;
                                    if (v184 == NULL) {
                                        v185 = 0;
                                    } else if ((uint8_t)sub_140d1cd50(((struct s_1400016d0_33 *)(v184)), v5->f0x9c_32, ((void *)(*(uint64_u *)&local_808[168])))   == 0) {
                                        v185 = 0;
                                    } else {
                                        a2->f0x1f8_32 = 0;
                                        v185 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                                    }
                                    sub_14251f450(a2, v5, v185);
                                    v186 = *(ptr_u *)&local_808[192];
                                    if (v186 == NULL) {
                                        v180 = 0;
                                        goto L_b282;
                                    }
                                    v187 = a2->f0xe9_8;
                                    if ((uint8_t)sub_1450e1330(v186, 4) == 0 || (a2->f0x1e0_8 & 2) != 0 || v187 < 0) {
                                        v180 = 0;
                                        goto L_b282;
                                    }
                                    v188 = (struct s_14251c140_71 *)((void * (*)(FD_ANYARGS))sub_1408be6b0)(v5, 4);
                                    if (v188 != NULL) {
                                        sub_1411505b0(((struct s_1411505b0_0 *)(local_3b8)));
                                        sub_141402580(a2->f0x194_32, a2->f0x234_32, local_3b8);
                                        v189 = a2->f0x194_32;
                                        v190 = *(uint64_u *)v108 >> 52;
                                        v191 = a2->f0x160_8 & 8;
                                        *(uint64_u *)&local_808[144] = a2->f0x40_64;
                                        v192 = v190 & 1;
                                        v193 = v191 >> 3;
                                        v194 = ((uint64_t)(sub_1452f7180(v189)));
                                        sub_1453752a0(((struct s_1406b7ae0_0 *)(v56)), ((struct s_1402c5990_0 *)(&local_708)));
                                        sub_1406b7e20(((struct s_1406b7ae0_0 *)(v56)), local_6a8);
                                        sub_1406b8080(((struct s_1406b7ae0_0 *)(v56)), local_1c8);
                                        v195 = *(uint64_u *)&local_808[144];
                                        v196 = v188->f0x8_64;
                                        *(uint8_t *)&local_808[64] = v193;
                                        *(ptr_u *)&local_808[48] = local_3b8;
                                        *(uint64_u *)&local_808[40] = v194;
                                        v197 = local_708;
                                        *(uint64_u *)&local_808[56] = v195;
                                        v198 = (uint64_t)local_1c8;
                                        v199 = (uint64_t)local_6a8;
                                        v180 = 0;
                                        goto L_b279;
                                    }
                                    v180 = 0;
                                    v5 = ((struct s_141f725f0_1 *)(*(ptr_u *)&local_808[152]));
                                    v71 = *(uint64_u *)&local_808[136];
                                    goto L_b282;
                                }
                                v200 = ((struct s_141a68d00_81 *)(*(ptr_u *)*(uint64_u *)&local_808[160]));
                                if (v200 != NULL) {
                                    v201 = v200->f0x9c_32;
                                    if ((uint8_t)sub_144e52850(v201) != 0) {
                                        v202 = sub_144ef6280(v201);
                                        if (v202 == 0 || ((*(uint8_t *)(v202 + 51) & 1) == 0 && (*(uint8_t *)(v202 + 191) & 1) == 0)) {
                                            if ((uint8_t)sub_140b7e170(((struct s_1400016d0_33 *)(v5)), *(uint64_u *)v108) != 0) {
                                                v203 = a2->f0x1b8_64;
                                                if (v203 == 0) {
                                                    v203 = ((uint64_t)(sub_140acaf90(((struct s_14003d350_38 *)(*(uint64_u *)(((char *)(sub_144da6540(*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_808[160] + 156)))) + 1008))))));
                                                }
                                                sub_1406b8080(((struct s_1406b7ae0_0 *)(*(uint64_u *)&local_808[144])), local_248);
                                                ((struct class_14627aff0 *)((struct class_14627aff0 *)local_3b8))->ctor_3(((struct s_1400016d0_33 *)(*(uint64_u *)*(uint64_u *)&local_808[160])), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_808[152])), local_248, v203);
                                                sub_140dbdf50(((struct s_140185da0_0 *)(local_c0)));
                                                sub_140dbe000(((struct class_14625c0a0 *)(local_3b8)), ((struct s_140057960_0 *)(local_c0)));
                                                *(ptr_u *)local_3b8 = (void *)&g_1467149b0;
                                                v204 = (struct s_1450cb0e0_0 *)local_2b8;
                                                if (v204 != NULL) {
                                                    sub_1450cb0e0(v204, &local_2b8);
                                                }
                                                local_2b8 = 0;
                                                ((struct class_146209880 *)((struct class_146209880 *)local_3b8))->dtor();
                                                v5 = ((struct s_141f725f0_1 *)(*(ptr_u *)&local_808[152]));
                                                v56 = *(uint64_u *)&local_808[144];
                                                v71 = *(uint64_u *)&local_808[136];
                                            }
                                        }
                                    }
                                }
                                if (*(uint64_u *)&local_808[192] == 0) {
                                    v180 = v138;
                                    goto L_b282;
                                }
                                v205 = a2->f0xe9_8;
                                if ((uint8_t)sub_1450e1330(((void *)(*(uint64_u *)&local_808[192])), 4) == 0 || (a2->f0x1e0_8 & 2) != 0 || v205 < 0) {
                                    v180 = v138;
                                    goto L_b282;
                                }
                                v206 = (struct s_14251c140_70 *)((void * (*)(FD_ANYARGS))sub_1408be6b0)(v5, 4);
                                if (v206 == NULL) {
                                    v180 = v138;
                                    goto L_b282;
                                }
                                sub_1411505b0(((struct s_1411505b0_0 *)(local_3b8)));
                                sub_141402580(a2->f0x194_32, a2->f0x234_32, local_3b8);
                                v207 = a2->f0x194_32;
                                v208 = *(uint64_u *)(v56 + 352) >> 52;
                                v209 = a2->f0x160_8 & 8;
                                *(uint64_u *)&local_808[144] = a2->f0x40_64;
                                v210 = v208 & 1;
                                v211 = v209 >> 3;
                                v212 = ((uint64_t)(sub_1452f7180(v207)));
                                sub_1453752a0(((struct s_1406b7ae0_0 *)(v56)), ((struct s_1402c5990_0 *)(&local_718)));
                                sub_1406b7e20(((struct s_1406b7ae0_0 *)(v56)), local_6c8);
                                sub_1406b8080(((struct s_1406b7ae0_0 *)(v56)), local_258);
                                v71 = *(uint64_u *)&local_808[136];
                                v5 = ((struct s_141f725f0_1 *)(*(ptr_u *)&local_808[152]));
                                ((void (*)(FD_ANYARGS))sub_14411b9b0)(v206->f0x8_64, local_258, local_6c8, v210, local_718, v212, local_3b8, *(uint64_u *)&local_808[144], v211);
                                v180 = v138;
                                goto L_b282;
                            }
                            v213 = (struct s_143b009b0_0 *)sub_140adfb80(v5->f0x9c_32);
                            v165 = *(uint64_u *)&local_808[224];
                            v214 = ((struct s_1400016d0_33 *)(*(ptr_u *)v165));
                            if (v213 != NULL) {
                                if (v214 != NULL) {
                                    if ((uint8_t)sub_143b009b0(v213, v214) != 0) {
                                        v180 = 0;
                                        v71 = *(uint64_u *)&local_808[136];
                                        goto L_b282;
                                    }
                                    v214 = ((struct s_1400016d0_33 *)(*(ptr_u *)v165));
                                }
                            }
                            v215 = ((struct s_14251c140_69 *)(*(ptr_u *)&local_808[184]));
                            *(uint64_u *)&local_f8[16] = v215->f0x10_64;
                            *(uint128_t *)local_f8 = *(uint128_u *)v215;
                            v181 = (uint8_t)((struct class_1462e6510 *)((struct class_1462e6510 *)v5))->vf113(v214, ((struct s_140001830_35 *)(local_f8)), 1, 0, 0);
                        }
                        v216 = ((struct s_1400dddc0_37 *)(*(ptr_u *)*(uint64_u *)&local_808[160]));
                        if (v216 == NULL) {
                            v5 = ((struct s_141f725f0_1 *)(*(ptr_u *)&local_808[152]));
                            v217 = 0;
                        } else {
                            v218 = (struct s_144edb730_0 *)sub_144fa1860(v216->f0x9c_32);
                            if (v218 == NULL) {
                                v219 = 1;
                            } else {
                                v219 = (uint8_t)sub_144edb730(v218, 12);
                                v216 = ((struct s_1400dddc0_37 *)(*(ptr_u *)*(uint64_u *)&local_808[160]));
                                if (v216 == NULL) {
                                    v5 = ((struct s_141f725f0_1 *)(*(ptr_u *)&local_808[152]));
                                    v217 = 0;
                                    goto L_b231;
                                }
                            }
                            v220 = sub_144e238f0(v216->f0x9c_32);
                            if (((((uint8_t)v220 | v219) ^ 1) & *(uint8_t *)&local_808[136]) != 1) {
                                v5 = ((struct s_141f725f0_1 *)(*(ptr_u *)&local_808[152]));
                                v217 = 0;
                            } else {
                                v5 = ((struct s_141f725f0_1 *)(*(ptr_u *)&local_808[152]));
                                if ((uint8_t)sub_1414831e0(((struct class_1462e6510 *)(v5))) != 0) {
                                    v217 = 0;
                                } else {
                                    v221 = (void *)v5->f0x20_64;
                                    if (v221 == NULL) {
                                        v217 = 0;
                                    } else {
                                        if (sub_144e8f430(((char *)(v221)) + 16, *(uint32_u *)&g_149e5822c) != 0) {
                                            v71 = *(uint64_u *)&local_808[136];
                                            if (v181 != 0) {
                                                v180 = 0;
                                                goto L_b273;
                                            }
                                            v180 = 0;
                                            goto L_b282;
                                        }
                                        v222 = (void *)sub_144e3bfa0(v5);
                                        v223 = sub_144e8f430(v222, *(uint32_u *)&g_1499f77cc);
                                        v217 = v223 != 0;
                                    }
                                }
                            }
                        }
                    L_b231:
                        if (v181 == 0) {
                            v71 = *(uint64_u *)&local_808[136];
                            if (((v217 ^ 1) & (uint8_t)v71) != 1) {
                                v180 = 0;
                                goto L_b282;
                            }
                            v224 = (struct s_14251c140_80 *)sub_1452f71a0(v5->f0x9c_32);
                            if (v224 == NULL || (v224->f0x11_8 & 0x10) == 0) {
                                v180 = 0;
                                goto L_b282;
                            }
                            *(v256_u *)&local_3b8[16] = v256(0, 0, 0, 0);
                            *(v256_u *)local_3b8 = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_3b8[48] = 1;
                            *(uint64_u *)&local_3b8[56] = 0xffffffff00000000;
                            *(uint64_u *)&local_3b8[64] = 0x3f800000bf800000;
                            *(uint32_u *)&local_3b8[76] = 0;
                            *(uint8_t *)&local_3b8[80] = 0;
                            sub_140a5bdf0(a2, ((struct class_14641c978 *)(v56)));
                            if ((uint8_t)sub_142521190(a2, ((struct s_142521190_1 *)(local_3b8))) != 0 && *(uint32_u *)&local_3b8[48] == 0) {
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_3b8)) & 7) != 0) {
                                    if (*(uint8_t *)&g_147645470 != 1) {
                                        sub_14159e7c0(((struct s_14159e7c0_0 *)(local_3b8)), 0, 0, 1);
                                    } else {
                                        v225 = *(v256_u *)local_3b8;
                                        v226 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3b8[40]));
                                        *(uint64_u *)&local_238[32] = *(uint64_u *)&local_3b8[32];
                                        *(v256_u *)local_238 = v225;
                                        *(ptr_u *)local_210 = v226;
                                        if (v226 != NULL) {
                                            sub_1450caf90(v226, local_210);
                                        }
                                        v227 = *(v256_u *)&local_3b8[48];
                                        v228 = *(uint8_t *)&local_3b8[80];
                                        *(ptr_u *)local_6f8 = local_238;
                                        *(uint8_t *)&local_210[40] = v228;
                                        *(ptr_u *)&local_6f8[8] = (void *)sub_142522c50;
                                        *(ptr_u *)&local_6f8[16] = (void *)sub_142522c60;
                                        *(ptr_u *)&local_6f8[24] = (void *)sub_142522cc0;
                                        *(v256_u *)&local_210[8] = v227;
                                        sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_6f8)));
                                        v229 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_210));
                                        if (v229 != NULL) {
                                            sub_1450cb0e0(v229, local_210);
                                        }
                                    }
                                }
                            }
                            v230 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3b8[40]));
                            if (v230 != NULL) {
                                sub_1450cb0e0(v230, &local_3b8[40]);
                            }
                            v56 = *(uint64_u *)&local_808[144];
                            v71 = *(uint64_u *)&local_808[136];
                            v5 = ((struct s_141f725f0_1 *)(*(ptr_u *)&local_808[152]));
                            v180 = 0;
                            goto L_b282;
                        }
                        v71 = *(uint64_u *)&local_808[136];
                        if (v217 != 0) {
                            v180 = 0;
                        } else {
                            v231 = as_f32(v138) * a2->f0x58_f32;
                            sub_140a5bdf0(a2, ((struct class_14641c978 *)(v56)));
                            v232 = ((struct s_14251c140_74 *)(*(ptr_u *)&local_808[168]));
                            a2->f0x1f8_f32 = v231;
                            if (v232 != NULL) {
                                v233 = v232->f0x118_16;
                                v234 = (void *)v232->f0x110_64;
                                v235 = (uint32_t)sub_140540ca0(v234, v233, *(uint32_u *)*(uint64_u *)&local_808[184]);
                                if (((v235 < v233) & (v235 != -1)) == 1) {
                                    v236 = ((struct s_14251c140_75 *)(*(ptr_u *)(((char *)(v234)) + ((uint64_t)v235 << 3))));
                                    if (v236 != NULL) {
                                        v237 = (struct s_14251c140_76 *)v236->f0x30_64;
                                        if ((((uint8_t)v71 ^ 1) | (v237 == NULL)) == 0 && (*(uint8_t *)(v237->f0x10_64 + 368) & 1) != 0) {
                                            v238 = sub_14526d350(((struct s_1400016d0_33 *)(v5)), 4);
                                            v239 = sub_141763920(((struct s_1400016d0_33 *)(v5)), 2);
                                            v240 = sub_141749210(((void *)(v5->f0x20_64)), 3);
                                            if (((uint8_t)v238 != 0 || (uint8_t)v239 != 0 || (uint8_t)v240 != 0) && (a2->f0x230_8 & 0x10) != 0) {
                                                *(v256_u *)&local_3b8[16] = v256(0, 0, 0, 0);
                                                *(v256_u *)local_3b8 = v256(0, 0, 0, 0);
                                                *(uint32_u *)&local_3b8[48] = 1;
                                                *(uint64_u *)&local_3b8[56] = 0xffffffff00000000;
                                                *(uint64_u *)&local_3b8[64] = 0x3f800000bf800000;
                                                *(uint32_u *)&local_3b8[76] = 0;
                                                *(uint8_t *)&local_3b8[80] = 0;
                                                v241 = sub_142521190(a2, ((struct s_142521190_1 *)(local_3b8)));
                                                v242 = ((struct class_146208640 *)(*(ptr_u *)&local_3b8[32]));
                                                if (((v242 != NULL) & (uint8_t)v241) == 1) {
                                                    sub_1453752a0(((struct s_1406b7ae0_0 *)(((char *)((void *)a2)) + 576)), ((struct s_1402c5990_0 *)(&local_680)));
                                                    v243 = (uint16_t)sub_140193d70(v242, local_680, 1);
                                                    if (v243 == 0xffff) {
                                                        v244 = (__clobbered_rdx & 0xffffffffffff0000) | 0xffff;
                                                    } else {
                                                        v244 = *(uint16_u *)(*(uint64_u *)(v242->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v243 * 5) << 4) + 72);
                                                    }
                                                    sub_142697080(((struct class_146208640 *)(*(uint64_u *)&local_3b8[32])), v244);
                                                }
                                                v245 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3b8[40]));
                                                if (v245 != NULL) {
                                                    sub_1450cb0e0(v245, &local_3b8[40]);
                                                }
                                                v5 = ((struct s_141f725f0_1 *)(*(ptr_u *)&local_808[152]));
                                                v56 = *(uint64_u *)&local_808[144];
                                                v71 = *(uint64_u *)&local_808[136];
                                            }
                                        }
                                    }
                                }
                            }
                            ((void (*)(FD_ANYARGS))sub_142521b10)(a2,   &v180);
                            if (v3->f0x10_32 != 0) {
                                if ((v3->f0xfa_8 & 1) == 0) {
                                    if ((uint8_t)v71 == 0) goto L_b273;
                                    if (sub_144eaa530(v5->f0x9c_32) == 0) goto L_b273;
                                }
                                a2->f0x222_8 = a2->f0x222_8 | 2;
                                sub_140a5bdf0(a2, ((struct class_14641c978 *)(v56)));
                                a2->f0x1f8_32 = v180;
                                a2->f0x1fc_32 = v144;
                                sub_1425226d0(a2);
                            }
                        }
                    L_b273:
                        v246 = *(ptr_u *)&local_808[192];
                        if (v246 == NULL) goto L_b282;
                        v247 = a2->f0xe9_8;
                        if ((uint8_t)sub_1450e1330(v246, 4) == 0 || (a2->f0x1e0_8 & 2) != 0 || v247 < 0) goto L_b282;
                        v248 = (struct s_14251c140_81 *)((void * (*)(FD_ANYARGS))sub_1408be6b0)(*(uint64_u *)&local_808[216], 4);
                        if (v248 == NULL) {
                            v5 = ((struct s_141f725f0_1 *)(*(ptr_u *)&local_808[152]));
                            v71 = *(uint64_u *)&local_808[136];
                            goto L_b282;
                        }
                        sub_1411505b0(((struct s_1411505b0_0 *)(local_3b8)));
                        sub_141402580(a2->f0x194_32, a2->f0x234_32, local_3b8);
                        v249 = a2->f0x194_32;
                        v250 = *(uint64_u *)(v56 + 352) >> 52;
                        v251 = a2->f0x160_8 & 8;
                        *(uint64_u *)&local_808[144] = a2->f0x40_64;
                        v192 = v250 & 1;
                        v252 = v251 >> 3;
                        v253 = ((uint64_t)(sub_1452f7180(v249)));
                        sub_1453752a0(((struct s_1406b7ae0_0 *)(v56)), ((struct s_1402c5990_0 *)(&local_710)));
                        sub_1406b7e20(((struct s_1406b7ae0_0 *)(v56)), local_6b8);
                        sub_1406b8080(((struct s_1406b7ae0_0 *)(v56)), local_1d8);
                        v254 = *(uint64_u *)&local_808[144];
                        v196 = v248->f0x8_64;
                        *(uint8_t *)&local_808[64] = v252;
                        *(ptr_u *)&local_808[48] = local_3b8;
                        *(uint64_u *)&local_808[40] = v253;
                        v197 = local_710;
                        *(uint64_u *)&local_808[56] = v254;
                        v198 = (uint64_t)local_1d8;
                        v199 = (uint64_t)local_6b8;
                    L_b279:
                        sub_14411b9b0(v196, ((void *)(v198)), v199, v192, v197, *(uint64_u *)&local_808[40], *(uint64_u *)&local_808[48], *(uint64_u *)&local_808[56]);
                        v5 = ((struct s_141f725f0_1 *)(*(ptr_u *)&local_808[152]));
                        v71 = *(uint64_u *)&local_808[136];
                    }
                } else {
                    a2->f0x1f8_32 = v138;
                    sub_140a5bdf0(a2, ((struct class_14641c978 *)(v56)));
                    ((void (*)(FD_ANYARGS))sub_14251f1e0)(a2,   &v180);
                }
            L_b282:
                v255 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_658[8]));
                if (v255 != NULL) {
                    sub_1450cb0e0(v255, &local_658[8]);
                }
                *(uint64_u *)&local_658[8] = 0;
                v256 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_658));
                if (v256 != NULL) {
                    sub_1450cb0e0(v256, local_658);
                }
            } else {
                v257 = as_f32(v138) * a2->f0x50_f32;
                sub_140a5bdf0(a2, ((struct class_14641c978 *)(v56)));
                a2->f0x1f8_f32 = v257;
                a2->f0x1fc_32 = v144;
                sub_14152dad0(a2, ((struct s_1400016d0_33 *)(v5)));
                a2->f0x1e8_64 = a2->f0x1e0_64;
                sub_141ac9120(a2, 144, 0);
                v180 = 0;
            }
            v258 = (void *)a6;
            v259 = (void *)a5;
            if ((*(int32_u *)&g_14aaf30b8 > 0 || (*(uint64_u *)(v56 + 352) != *(uint64_u *)v259 && *(uint32_u *)v258 <= 1)) && (a2->f0x1e1_8 & 0x10) == 0) {
                if ((uint8_t)v71 == 0 || v5->f0x30_8 != 4) {
                    v260 = 0;
                } else {
                    v261 = (struct s_14251c140_82 *)sub_14033dc90(v5->f0x9c_32);
                    if (v261 == NULL) {
                        v260 = 0;
                    } else if (v261->f0x1c_8 != 1) {
                        v260 = 0;
                    } else {
                        v262 = sub_1404376b0(((struct s_1400016d0_33 *)(v5)));
                        v261->f0x1c_8 = 0;
                        v260 = ((uint32_t)(uint8_t)v262 << 12) + 4096;
                        v5 = ((struct s_141f725f0_1 *)(*(ptr_u *)&local_808[152]));
                    }
                }
                v263 = a2->f0x1f0_32;
                v264 = (v263 & 0x3000) == 0 ? (uint32_t)v260 : (uint32_t)(v260 + 0x4000);
                if (*(uint8_t *)&local_808[176] != 0 || (a2->f0xea_8 & 2) != 0) {
                    v265 = v264 | 8;
                } else {
                    v265 = v264;
                }
                v266 = (((uint32_t)a2->f0x230_8 & 0x20) << 5) | ((v263 << 1) & 0x800) | ((a2->f0xe9_8 & 1) == 0 ? v265 : v265 | 0x80);
                sub_140a5bdf0(a2, ((struct class_14641c978 *)(v56)));
                a2->f0x1f8_32 = v138;
                a2->f0x1f0_32 = v266;
                sub_142522cf0(a2, __noarg, __noarg, __noarg);
                *(uint64_u *)v259 = *(uint64_u *)(v56 + 352);
                *(uint32_u *)v258 = *(uint32_u *)v258 + 1;
            }
            if (*(uint64_u *)*(uint64_u *)&local_808[160] != 0) {
                sub_140a5bdf0(a2, ((struct class_14641c978 *)(v56)));
                v267 = (struct s_14251c140_36 *)a2->f0x48_64;
                if (v267 != NULL) {
                    if ((uint8_t)sub_144da28f0(v267->f0x9c_32) != 0) {
                        sub_140a5bdf0(a2, ((struct class_14641c978 *)(v56)));
                        a2->f0x1f8_32 = v180;
                        sub_141aa6eb0(a2);
                        goto L_14251e8f9;
                    }
                }
            }
            if ((uint8_t)v71 != 0 && v5->f0x30_8 == 3) {
                v268 = (struct s_14251c140_83 *)sub_145049640(v5->f0x9c_32);
                if (v268 != NULL) {
                    v268->f0x2bc_8 = v268->f0x2bc_8 & 0xfd;
                } else {
                    sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v5)), v5->f0xc0_16, 21, 1, 1, 1, 1, 5);
                    v269 = (struct s_14251c140_83 *)sub_145049640(v5->f0x9c_32);
                    if (v269 != NULL) {
                        v269->f0x2bc_8 = v269->f0x2bc_8 & 0xfd;
                    }
                }
            }
        L_14251e8f9:
            sub_140a5bdf0(a2, ((struct class_14641c978 *)(v56)));
            a2->f0x1f8_32 = v180;
            sub_140b7d3a0(a2);
            return;
        }
        v73 = a2->f0x1f0_32;
        a2->f0x1f0_32 = v73 | 0x10000;
    }
    return;
}

int32_t sub_14251e920(struct s_14251e920_0 *a1, struct s_14251e920_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    uint64_t v3;

    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else {
        if (a2 == NULL || a2->f0x30_8 != 2) {
            return *(uint32_u *)(a1->f0x10_64 + 88);
        }
        v2 = a2->f0xfa_8;
        if (v2 <= 6) {
            if (((uint32_t)98 >> ((uint32_t)v2 & 0x1f)) & 1) {
                v3 = 108;
            L_b5:
                v4 = *(uint32_u *)(a1->f0x10_64 + v3);
                if (v4 != -1) {
                    return v4;
                }
                return *(uint32_u *)(a1->f0x10_64 + 88);
            }
        }
        if ((uint8_t)sub_1451bb750(a2->f0x9c_32) != 0) {
            v3 = 96;
            v4 = *(uint32_u *)(a1->f0x10_64 + v3);
            if (v4 != -1) {
                return v4;
            }
        } else {
            if (v2 == 0) {
                v3 = 92;
                v4 = *(uint32_u *)(a1->f0x10_64 + v3);
                if (v4 != -1) {
                    return v4;
                }
                return *(uint32_u *)(a1->f0x10_64 + 88);
            }
            if (v2 == 7) {
                v3 = 100;
                v4 = *(uint32_u *)(a1->f0x10_64 + v3);
                if (v4 != -1) {
                    return v4;
                }
                return *(uint32_u *)(a1->f0x10_64 + 88);
            }
            if ((uint8_t)(v2 - 9) < 3) {
                v3 = 104;
                goto L_b5;
            }
        }
        v1 = *(uint32_u *)(a1->f0x10_64 + 88);
    }
    return v1;
}

void sub_14251e9c0(struct s_14251e9c0_0 *a1, void *a2)
{
    struct s_14251e9c0_32 *v1;
    struct s_14251e9c0_33 *v2;
    struct s_14251e9c0_34 *v3, *v22;
    void *v4, *v32;
    uint128_t v5, v14, v15, v16, v17, v20;
    uint32_t v6, v8, v12, v19, v27, v28;
    struct s_14251e9c0_35 *v7;
    struct s_14251e9c0_36 *v9;
    struct s_14251e9c0_37 *v10;
    struct s_14251e9c0_38 *v11;
    struct s_140315fb0_0 *v13;
    struct s_14251e9c0_39 *v18;
    uint64_t v21, v31;
    uint8_t v23;
    struct s_14251e9c0_43 *v24;
    struct s_14251e9c0_44 *v25;
    struct s_14251e9c0_45 *v26;
    struct s_145b021c0_0 *v29;
    struct s_14251e9c0_46 *v30;
    uint128_t local_d8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[61];

    v1 = (struct s_14251e9c0_32 *)a1->f0x228_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14203a7c0(v1->f0x9c_32) != 0) {
        return;
    }
    v2 = (struct s_14251e9c0_33 *)sub_140b7d930(a1->f0x194_32);
    if (v2 == NULL || (a1->f0x230_8 & 0x10) == 0) {
        return;
    }
    v3 = (struct s_14251e9c0_34 *)a1->f0x40_64;
    if (v3 != NULL && v3->f0x30_8 != 3) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 576;
    sub_1406b8080(((struct s_1406b7ae0_0 *)(v4)), &local_d8);
    if (a2 == NULL) {
        v5 = v_fsub32x4(local_d8, *(uint128_u *)(((char *)((void *)a1)) + 464));
    } else {
        v5 = *(uint128_t *)a2;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
            v5 = v_fsub32x4(local_d8, *(uint128_u *)(((char *)((void *)a1)) + 464));
        }
    }
    v6 = v1->f0x9c_32;
    v7 = (struct s_14251e9c0_35 *)sub_144fa1860(v6);
    if (v7 != NULL && (v7->f0xe58_64 >> 33) & 1) {
        return;
    }
    v8 = a1->f0x194_32;
    sub_140019da0(v8, local_98);
    if (*(uint32_u *)local_98 == 0xb903927) {
        return;
    }
    if ((uint32_t)sub_1452f70d0(a1->f0x190_32, v8, 0, 0) == 15) {
        return;
    }
    v9 = (struct s_14251e9c0_36 *)sub_144eda820(v6);
    if (v9 != NULL && v9->f0x168_64 != 0) {
        v10 = (struct s_14251e9c0_37 *)sub_142964a80(v9);
        v11 = (struct s_14251e9c0_38 *)v10->f0x50_64;
        if (v11 != NULL && (v11->f0x22c_8 & 0xc) == 0) {
            if (v10->f0x60_64 != 0) {
                return;
            }
        }
    }
    v12 = v1->f0x9c_32;
    if ((uint8_t)sub_144eb1320(v12) != 0) {
        return;
    }
    v13 = (struct s_140315fb0_0 *)sub_14531ddb0(v12);
    if (v13 == NULL) {
        return;
    }
    v14 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = (struct s_14251e9c0_39 *)sub_140f355d0(a1->f0x190_32, a1->f0x194_32);
    if (((v18 == NULL) | ((uint8_t)sub_1450e1330(v2, 202) ^ 1)) != 0) {
        v19 = *(uint32_u *)(*(uint64_u *)(v2->f0x28_64 + 16) + 44);
    } else {
        v19 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1411916d0)(*(uint32_u *)(v18->f0x10_64 + 36), 202);
    }
    sub_1453752a0(((struct s_1406b7ae0_0 *)(v4)), ((struct s_1402c5990_0 *)(&local_c0)));
    v20 = local_d8;
    v21 = local_c0;
    local_a8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v5), 0x3f800000);
    local_b8 = v20;
    sub_143401db0(((struct s_143401db0_0 *)(local_98)), &local_b8, &local_a8, v21);
    *(uint32_u *)&local_98[56] = v19;
    *(uint8_t *)&local_98[60] = 1;
    sub_1451d3090(v13, ((struct s_140315ed0_1 *)(local_98)));
    if ((uint32_t)sub_1452f70d0(a1->f0x190_32, a1->f0x194_32, 0, 0) != 2) {
        return;
    }
    v22 = (struct s_14251e9c0_34 *)a1->f0x40_64;
    if (v22 == NULL) {
        v23 = 0;
    } else if (v22->f0x30_8 != 3) {
        v23 = 0;
    } else {
        v24 = (struct s_14251e9c0_43 *)sub_144da10f0(v22->f0x9c_32);
        if (v24 == NULL) {
            v23 = 0;
        } else {
            v25 = (struct s_14251e9c0_44 *)sub_1452f0240(((struct class_146628a10 *)(v24->f0x650_64)));
            if (v25 == NULL) {
                v23 = 0;
            } else {
                v26 = (struct s_14251e9c0_45 *)v25->f0x128_64;
                if (v26 == NULL) {
                    v23 = 0;
                } else {
                    v27 = v26->f0x78_32;
                    v23 = (uint8_t)(v27 >> 20) & 1;
                }
            }
        }
    }
    v28 = v1->f0x9c_32;
    v29 = (struct s_145b021c0_0 *)sub_144eda700(v28);
    if (v29 == NULL) {
        if ((uint8_t)sub_140c38c60(v28) == 0) {
            v30 = (struct s_14251e9c0_46 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 0x2002a, 0, 1, 5);
            if (v30 == NULL) {
                return;
            }
            v31 = v30->f0x70_64;
            v32 = (void *)(((uint64_t)v30 + 31) & 0xfffffffffffffff0);
            if (v31 != 0) {
                ((fn_t)v31)(v32);
            }
            if (v32 != NULL) {
                *(uint8_t *)v32 = v23;
                *(ptr_u *)(((char *)(v32)) + 8) = v1;
            }
            v30->f0x60_64 = (uint64_t)sub_14253c640;
            v30->f0x68_64 = (uint64_t)sub_1408d04c0;
            v30->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        v29 = NULL;
    }
    sub_145b021c0(v29, v23);
    return;
}

void sub_14251ed60(uint64_t a1, void *a2, struct s_14251ed60_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v25, v26;
    uint128_t v2, v3, v10, v13, v14, v15, v16, v17, v18, v31, v33, v34, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51;
    uint32_t v4, v7, v8, v9;
    struct s_14251ed60_32 *v5;
    void *v6;
    uint64_t v11, v12, v19, v20, v21, v22, v27, v30, v36;
    struct s_14251ed60_35 *v23;
    struct s_14251ed60_37 *v24, *v32;
    uint16_t v28, v29, v35;

    v1 = a6;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a2;
    v4 = a3->f0x4_32;
    v5 = (struct s_14251ed60_32 *)sub_140b7d930(v4);
    if (v5 != NULL) {
        v6 = *(ptr_u *)(v5->f0x28_64 + 16);
        if ((*(uint8_t *)(((char *)(v6)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v6)) + 844) & 0x20) != 0) {
            v7 = a3->f0x0_32;
            if ((((uint32_t)sub_1452f70d0(v7, v4, 0, 0) != 2) | v1) != 0) goto L_14251ee23;
            v8 = v7;
            goto L_b6;
        }
    }
    if (v1 == 0) {
        v8 = a3->f0x0_32;
    L_b6:
        v9 = (uint32_t)sub_1452f70d0(v8, v4, 0, 0);
        if (v9 != 12 && v9 != 3) {
            return;
        }
    }
L_14251ee23:
    v10 = v_fsub32x4(v3, v2);
    v11 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    v12 = (uint32_t)(uint16_t)a1 << 4;
    v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
    v18 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v17)), 0, 32);
    v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v12;
    if (*(uint16_u *)(v19 + 8) != (uint16_t)(a1 >> 16)) {
        v20 = 0xffff000000000000;
        v21 = 0xffff00000000;
        v22 = 0;
        sub_140f17710(a3, v20 | v21 | v22, v11, v18); return;
    }
    v23 = ((struct s_14251ed60_35 *)(*(ptr_u *)v19));
    if (v23 == NULL) {
        v20 = 0xffff000000000000;
        v21 = 0xffff00000000;
        v22 = 0;
        sub_140f17710(a3, v20 | v21 | v22, v11, v18); return;
    }
    v24 = ((struct s_14056d9a0_40 *)(*(ptr_u *)(v23->f0x8_64 + 32)));
    if (v24 == NULL) {
        v20 = 0xffff000000000000;
        v21 = 0xffff00000000;
        v22 = 0;
        sub_140f17710(a3, v20 | v21 | v22, v11, v18); return;
    }
    v25 = (uint16_t)(a1 >> 32) == 0xfffe;
    v26 = v25 | (v24->f0x10_8 != 6);
    v27 = (__clobbered_r8 & 0xffffffffffffff00) | v26;
    if (v26 != 1) {
        v28 = (uint16_t)sub_1403dc2f0(v23, (uint16_t)(uint32_t)(a1 >> 32));
        if (v28 == 0xffff) {
            v20 = 0xffff000000000000;
            v21 = 0xffff00000000;
            v22 = 0;
            sub_140f17710(a3, v20 | v21 | v22, v11, v18); return;
        }
        if (v28 >= v24->f0x9a_16) {
            v20 = 0xffff000000000000;
            v21 = 0xffff00000000;
            v22 = 0;
            sub_140f17710(a3, v20 | v21 | v22, v11, v18); return;
        }
        if (*(uint64_u *)(v24->f0x70_64 + ((uint64_t)v28 << 3)) == 0) {
            v20 = 0xffff000000000000;
            v21 = 0xffff00000000;
            v22 = 0;
            sub_140f17710(a3, v20 | v21 | v22, v11, v18); return;
        }
        v29 = a1 >> 48;
        v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v12;
        if (*(uint16_u *)(v30 + 8) != (uint16_t)(a1 >> 16)) {
            v31 = u128(0x3f800000, 0x0);
            goto L_b30;
        }
        v23 = ((struct s_14251ed60_35 *)(*(ptr_u *)v30));
        if (v23 == NULL) {
            v31 = u128(0x3f800000, 0x0);
            goto L_b30;
        }
        v27 = v11;
    } else {
        v29 = a1 >> 48;
    }
    v32 = ((struct s_14056d9a0_40 *)(*(ptr_u *)(v23->f0x8_64 + 32)));
    if (v32 == NULL) {
        v33 = 0x3f800000;
        v34 = u128(0x3f800000, 0x0);
    } else if (((v32->f0x10_8 != 6) | v25) != 0) {
        v33 = 0x3f800000;
        v34 = u128(0x3f800000, 0x0);
    } else {
        v35 = (uint16_t)sub_1403dc2f0(v23, (uint16_t)(uint32_t)(a1 >> 32));
        if (v35 == 0xffff) {
            v33 = 0x3f800000;
            v34 = u128(0x3f800000, 0x0);
            v27 = __clobbered_r8;
        } else if (v35 >= v32->f0x9a_16) {
            v33 = 0x3f800000;
            v34 = u128(0x3f800000, 0x0);
            v27 = __clobbered_r8;
        } else {
            v36 = v32->f0x78_64 + ((uint32_t)v35 << 6);
            v33 = *(uint128_t *)v36;
            v34 = *(uint128_t *)(v36 + 32);
            v27 = __clobbered_r8;
        }
    }
    v37 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
    v42 = rcpps(v41);
    v43 = v_fmul32x4(v34, v_select32x4(v_fcmp_oeq32x4(v41 ^ u128(0x8000000080000000, 0x8000000080000000), v41), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42)));
    v44 = (uint32_t)v43;
    v31 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v23)) + 112), 4, 5, 6, 3), v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v23)) + 96), 4, 5, 6, 3), v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v23)) + 80)))), 0, 0, 1, 2, 7);
    v11 = v27;
L_b30:
    v45 = v_shuffle32x4(v31 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 6, 3);
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    v50 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v17, v10), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v48), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45), 0x3f800000)), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v20 = (uint64_t)v29 << 48;
    v21 = a1 & 0xffff00000000;
    v22 = (uint32_t)a1;
    v11 = (v11 & 0xffffffffffffff00) | (uint8_t)(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))));
    sub_140f17710(a3, v20 | v21 | v22, v11, v18); return;
}

void sub_14251f1e0(struct s_14251f1e0_0 *a1)
{
    uint32_t v1, v3, v7;
    struct s_14251f1e0_32 *v2;
    uint64_t v4, v16, v17, v18, v20, v22;
    struct s_14251f1e0_33 *v5;
    uint128_t v6, v10, v11, v12, v13, v14, v15;
    void *v8;
    struct s_14251f1e0_37 *v9, *v23;
    struct s_144e43940_1 *v19;
    uint8_t v21;
    uint128_t local_e8;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = a1->f0x194_32;
    v2 = (struct s_14251f1e0_32 *)sub_1452f7180(v1);
    v3 = (uint32_t)sub_140b734e0(a1->f0x190_32, v1);
    if (v3 == -1) {
        v4 = 0;
    } else if (v3 >= v2->f0x118_16) {
        v4 = 0;
    } else {
        v5 = ((struct s_14251f1e0_33 *)(*(ptr_u *)(v2->f0x110_64 + ((uint64_t)v3 << 3))));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = *(uint64_u *)(v5->f0x10_64 + 256);
        }
    }
    v6 = *(uint32_u *)(v4 != 0 ? v4 : v2->f0x10_64 + 208);
    v7 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_1452f7180(v1))) + 16) + 276);
    v8 = (void *)((a1->f0x230_8 & 0x10) == 0 ? 0 : (uint64_t)a1 + 576);
    sub_1406b8080(((struct s_1406b7ae0_0 *)(v8)), local_c8);
    v9 = (struct s_14251f1e0_37 *)a1->f0x40_64;
    v10 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)a1);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fcmp_olt32x4(0, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    if (v9 == NULL) {
        v16 = 0;
        v17 = 0xffff00000000;
        v18 = 0xffff000000000000;
    } else {
        v19 = (struct s_144e43940_1 *)v9->f0x38_64;
        if (v19 == NULL) {
            v16 = 0;
            v17 = 0xffff00000000;
            v18 = 0xffff000000000000;
        } else {
            sub_144e43930(v19, ((struct s_14016a100_0 *)(local_c8)));
            v20 = *(uint64_u *)local_c8;
            v16 = (uint32_t)v20;
            v17 = v20 & 0xffff00000000;
            v18 = v20 & 0xffff000000000000;
        }
    }
    v21 = a1->f0x221_8;
    v22 = v16 | v17 | v18;
    local_98 = 0;
    local_e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    *(uint128_t *)local_c8 = v_fmul32x4(v15, v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    *(uint32_u *)&local_c8[16] = v7;
    *(uint16_u *)&local_c8[20] = 1;
    *(uint64_u *)&local_c8[24] = 0;
    sub_1406b8080(((struct s_1406b7ae0_0 *)(v8)), local_a8);
    sub_1453752a0(((struct s_1406b7ae0_0 *)(v8)), ((struct s_1402c5990_0 *)(&local_d0)));
    sub_14159ee60(local_d0, local_a8, ((struct s_140295220_2 *)(local_c8)), &local_e8, 0, v22, ((uint64_t)(&local_98)), v21, 0);
    v23 = (struct s_14251f1e0_37 *)a1->f0x40_64;
    if (v23 != NULL && v23->f0x30_8 == 3) {
        if ((uint8_t)sub_144da28f0(v23->f0x9c_32) != 0) {
            sub_1433311d0();
        }
    }
    return;
}

void sub_14251f450(struct s_14251f450_0 *a1, struct s_14251f450_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint8_t v1, v37, v50, v56, v63, v67, v74, v90, v95, v101, v103, v107, v164, v222;
    uint32_t v2, v7, v23, v28, v31, v33, v38, v48, v66, v72, v78, v83, v86, v87, v92, v96, v117, v121,
        v126, v129, v132, v133, v135, v136, v191, v197, v207, v210, v225, v238;
    void *v3, *v143, *v144, *v152, *v156, *v176, *v187, *v192, *v209, *v240, *v241;
    float v4, v53, v55, v60, v71, v76, v97, v157, v160, v161, v163, v193, v254;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v54, v61, v68, v69, v70, v82, v84, v85, v99, v102, v104,
        v110, v111, v113, v114, v123, v124, v130, v131, v162, v194, v195, v196, v204, v205, v224, v228,
        v229, v231, v233, v253, v255, v256;
    struct s_143d138f0_0 *v13;
    int16_t v14, v19, v215, v250;
    struct s_14251f450_39 *v15;
    uint16_t v16, v30, v201, v202, v213, v247;
    uint64_t v17, v21, v22, v26, v27, v36, v40, v41, v42, v43, v44, v46, v47, v49, v51, v52, v57, v75,
        v79, v80, v88, v89, v93, v108, v112, v115, v118, v120, v122, v125, v127, v128, v138, v141, v142,
        v145, v146, v149, v150, v158, v159, v168, v169, v171, v173, v174, v180, v181, v184, v185, v198,
        v208, v211, v217, v218, v219, v221, v223, v226, v230, v232, v235, v236, v242, v243, v244, v245,
        v248, v251, v258;
    struct s_14251f450_40 *v18;
    struct s_14251f450_41 *v20;
    struct s_14251f450_42 *v24;
    struct s_14251f450_43 *v25;
    struct s_14251f450_44 *v29;
    struct s_14251f450_48 *v32, *v116, *v234, *v237;
    struct s_145cca3d0_3 *v34;
    struct s_1450cb0e0_0 *v35;
    struct s_14251f450_46 *v39;
    struct s_14251f450_47 *v45;
    struct s_14251f450_50 *v58;
    bool v59;
    struct s_14251f450_51 *v62, *v119, *v216;
    struct s_14251f450_52 *v64;
    struct s_14251f450_53 *v65;
    struct s_1454ba180_0 *v73;
    struct s_14251f450_54 *v77;
    struct s_14251f450_56 *v81;
    struct s_14251f450_57 *v91;
    struct s_14251f450_58 *v94;
    struct s_14251f450_59 *v98;
    struct s_14251f450_60 *v100;
    struct s_14251f450_62 *v105;
    struct s_14251f450_63 *v106;
    int32_t v109, v140;
    struct s_14251f450_68 *v134;
    struct s_144e25a70_0 *v137;
    struct s_14251f450_70 *v139;
    struct s_14251f450_74 *v147;
    struct s_14251f450_73 *v148;
    struct s_14251f450_76 *v151, *v154, *v155;
    struct s_14251f450_77 *v153;
    struct s_14251f450_78 *v165;
    int64_t v166;
    struct s_14251f450_79 *v167;
    struct s_14251f450_82 *v170;
    struct s_14251f450_81 *v172;
    struct s_14251f450_84 *v175, *v178, *v179;
    struct s_14251f450_85 *v177;
    struct s_14251f450_88 *v182;
    struct s_14251f450_87 *v183;
    struct s_14251f450_90 *v186, *v188, *v190;
    struct s_14251f450_91 *v189;
    struct s_14251f450_93 *v199;
    struct s_14251f450_95 *v200;
    struct s_14251f450_94 *v203;
    struct s_14251f450_96 *v206;
    struct s_14251f450_103 *v212;
    struct s_14251f450_105 *v214;
    struct s_144e43940_1 *v220;
    struct s_1453f8750_0 *v227;
    struct s_14251f450_107 *v239;
    struct s_14251f450_109 *v246;
    struct s_14251f450_110 *v249;
    struct s_145025b00_1 *v252;
    struct s_14251f450_111 *v257;
    uint64_t local_1bb0;
    uint8_t local_1ba4[4];
    uint32_t local_1ba0;
    uint8_t local_1b9a;
    uint8_t local_1b99;
    uint8_t local_1b98[8];
    uint8_t local_1b8c[4];
    uint8_t local_1b88[8];
    uint64_t local_1b80;
    uint8_t local_1b78[16];
    uint32_t local_1b5c;
    uint8_t local_1b58[16];
    uint8_t local_1b48[24];
    uint64_t local_1b30;
    uint8_t local_1b28[24];
    uint64_t local_1b10;
    uint64_t local_1b08;
    uint64_t local_1b00;
    uint128_t local_1af8;
    uint8_t local_1ae8[32];
    uint64_t local_1aa8;
    uint64_t local_1aa0;
    uint64_t local_1a98;
    uint64_t local_1a90;
    uint64_t local_1a88;
    uint64_t local_1a80;
    uint64_t local_1a78;
    uint64_t local_1a70;
    uint8_t local_1a68[16];
    uint128_t local_1a58;
    uint8_t local_1a48[16];
    uint128_t local_1a38;
    uint8_t local_1a28[16];
    uint128_t local_1a18;
    uint128_t local_1a08;
    uint128_t local_19f8;
    uint128_t local_19e8;
    uint128_t local_19d8;
    uint8_t local_19c8[16];
    uint128_t local_19b8;
    uint128_t local_19a8;
    uint128_t local_1998;
    uint128_t local_1988;
    uint128_t local_1978;
    uint128_t local_1968;
    uint128_t local_1958;
    uint128_t local_1948;
    uint8_t local_1938[16];
    uint64_t local_1928;
    uint8_t local_1910[56];
    uint8_t local_18d8[132];
    uint8_t local_1834[16];
    uint8_t local_17d8[5361];
    uint8_t local_2d8[548];

    __chkstk();
    v1 = a1->f0x230_8 & 0x10;
    v2 = a1->f0x194_32;
    local_1b99 = a3;
    v3 = (void *)(v1 != 0 ? (uint64_t)a1 + 576 : 0);
    v4 = *(float_u *)(*(uint64_u *)(((char *)(sub_1452f7180(v2))) + 16) + 276);
    sub_1406b8080(((struct s_1406b7ae0_0 *)(v3)), local_18d8);
    v5 = *(uint128_t *)local_18d8;
    local_1b80 = (uint64_t)a1;
    local_1bb0 = (uint64_t)a2;
    v6 = v_fsub32x4(v5, *(uint128_u *)a1);
    v7 = a2->f0x9c_32;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v6);
    v13 = (struct s_143d138f0_0 *)sub_141782080(v7);
    if (v13 != NULL) {
        v14 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(local_1bb0 + 32) + 248) + 1228);
        if (v14 != -1) {
            v15 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(v7))) + 24)));
            sub_1453752a0(((struct s_1406b7ae0_0 *)(v3)), ((struct s_1402c5990_0 *)(&local_1a70)));
            v16 = (uint16_t)sub_140193d70(v15, local_1a70, 1);
            if (v16 == 0xffff) {
                v17 = 0;
            } else {
                v18 = (struct s_14251f450_40 *)v15->f0x1a8_64;
                v19 = *(uint16_u *)(v18->f0x28_64 + ((uint32_t)((uint64_t)v16 * 5) << 4) + 72);
                if (v19 == -1) {
                    v17 = 0;
                } else {
                    v17 = *(uint32_u *)(v18->f0x20_64 + (int64_t)v19 * 112 + 8);
                }
            }
            if ((uint32_t)sub_14010a630(v15, v17) == (uint32_t)v14) {
                sub_1406b8080(((struct s_1406b7ae0_0 *)(v3)), local_1938);
                local_1948 = v12;
                sub_143d138f0(v13, &local_1948, ((struct s_1400044d0_16 *)(local_1938)));
            }
        }
    }
    sub_1453752a0(((struct s_1406b7ae0_0 *)(v3)), ((struct s_1402c5990_0 *)(local_1b78)));
    if (*(uint8_t *)&g_147645470 != 1) {
        v20 = (struct s_14251f450_41 *)local_1bb0;
        v21 = *(uint64_u *)local_1b78;
        local_1958 = v12;
        sub_14159ebd0(((struct class_1462e6510 *)(v20)), &local_1958, 100.0f, v21);
    } else {
        v20 = (struct s_14251f450_41 *)local_1bb0;
        v22 = *(uint64_u *)local_1b78;
        *(ptr_u *)local_1ae8 = local_18d8;
        *(ptr_u *)&local_1ae8[8] = (void *)sub_14253c230;
        *(ptr_u *)&local_1ae8[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_1ae8[24] = (void *)sub_140004380;
        *(ptr_u *)local_18d8 = v20;
        *(uint128_t *)&local_18d8[16] = v12;
        *(uint32_u *)&local_18d8[32] = 0x42c80000;
        *(uint64_u *)&local_18d8[40] = v22;
        sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_1ae8)));
    }
    sub_1453752a0(((struct s_1406b7ae0_0 *)(v3)), ((struct s_1402c5990_0 *)(local_18d8)));
    v23 = *(uint32_u *)local_18d8;
    v24 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v25 = (struct s_14251f450_43 *)local_1b80;
    v26 = v23 >> 16;
    v27 = v24->f0x28_64 + ((uint32_t)(uint16_t)v23 << 4);
    if (*(uint16_u *)(v27 + 8) != (uint16_t)(v23 >> 16)) {
        v28 = (rbp & 0xffffffffffff0000) | 0xffff;
        v29 = NULL;
    } else {
        v28 = (rbp & 0xffffffffffff0000) | 0xffff;
        v29 = ((struct s_14251f450_44 *)(*(ptr_u *)v27));
        if (v29 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 22))(v29, v24, v26)   == 0) {
                v29 = NULL;
            } else {
                sub_1453752a0(((struct s_1406b7ae0_0 *)(v3)), ((struct s_1402c5990_0 *)(&local_1a78)));
                v30 = (uint16_t)sub_140193d70(((struct class_146208640 *)(v29)), local_1a78, 1);
                if (v30 != 0xffff) {
                    v28 = *(uint16_u *)(*(uint64_u *)(v29->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v30 * 5) << 4) + 72);
                }
            }
        }
    }
    if ((v25->f0x1e0_8 & 2) != 0) {
        v31 = v25->f0x1fc_32;
        v32 = (struct s_14251f450_48 *)v25->f0x48_64;
        if (v32 != NULL) {
            v33 = v32->f0x9c_32;
            if ((uint8_t)sub_144e52850(v33) != 0) {
                v34 = (struct s_145cca3d0_3 *)v25->f0x1b8_64;
                if (v34 == NULL) {
                    v34 = (struct s_145cca3d0_3 *)sub_140acaf90(((struct s_14003d350_38 *)(*(uint64_u *)(((char *)(sub_144da6540(v33))) + 1008))));
                }
                ((struct class_14627aff0 *)((struct class_14627aff0 *)local_18d8))->ctor_4(v32, v20, v34);
                sub_140dbdf50(((struct s_140185da0_0 *)(local_1910)));
                sub_140dbe000(((struct class_14625c0a0 *)(local_18d8)), ((struct s_140057960_0 *)(local_1910)));
                *(ptr_u *)local_18d8 = (void *)&g_1467149b0;
                v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_17d8));
                if (v35 != NULL) {
                    sub_1450cb0e0(v35, local_17d8);
                }
                *(uint64_u *)local_17d8 = 0;
                ((struct class_146209880 *)((struct class_146209880 *)local_18d8))->dtor();
            }
        }
        v36 = 1216;
    } else {
        v37 = v20->f0xfa_8;
        if (v37 > 11 || !(((uint32_t)3680 >> ((uint32_t)v37 & 0x1f)) & 1)) {
            v38 = v25->f0x194_32;
            v39 = (struct s_14251f450_46 *)sub_1452f7180(v38);
            v40 = sub_140b734e0(v25->f0x190_32, v38);
            if ((uint32_t)v40 == -1) {
                v41 = 0;
                v42 = 8;
                v36 = 1200;
                v20 = (struct s_14251f450_41 *)local_1bb0;
                v31 = *(uint32_u *)((v41 != 0 ? v41 : v39->f0x10_64 + 208) + v42);
                goto L_b36;
            }
            if ((uint32_t)v40 >= v39->f0x118_16) {
                v43 = 0;
                v44 = 8;
                v36 = 1200;
                v20 = (struct s_14251f450_41 *)local_1bb0;
                v31 = *(uint32_u *)((v43 != 0 ? v43 : v39->f0x10_64 + 208) + v44);
                goto L_b36;
            }
            v45 = ((struct s_14251f450_47 *)(*(ptr_u *)(v39->f0x110_64 + ((uint64_t)(uint32_t)v40 << 3))));
            v46 = 8;
        } else {
            v47 = VCALL(v20, 144)(v20, 0);
            v48 = v25->f0x194_32;
            v39 = (struct s_14251f450_46 *)sub_1452f7180(v48);
            v49 = sub_140b734e0(v25->f0x190_32, v48);
            v50 = ((uint32_t)v49 < v39->f0x118_16) & ((uint32_t)v49 != -1);
            if ((uint8_t)v47 == 0) {
                if (v50 != 0) {
                    v45 = ((struct s_14251f450_47 *)(*(ptr_u *)(v39->f0x110_64 + ((uint64_t)(uint32_t)v49 << 3))));
                    v46 = 8;
                } else {
                    v45 = NULL;
                    v46 = 8;
                }
            } else if (v50 == 0) {
                v45 = NULL;
                v46 = 12;
            } else {
                v45 = ((struct s_14251f450_47 *)(*(ptr_u *)(v39->f0x110_64 + ((uint64_t)(uint32_t)v49 << 3))));
                v46 = 12;
            }
        }
        if (v45 == NULL) {
            v51 = 0;
            v36 = 1200;
            v20 = (struct s_14251f450_41 *)local_1bb0;
            v31 = *(uint32_u *)((v51 != 0 ? v51 : v39->f0x10_64 + 208) + v46);
        } else {
            v52 = *(uint64_u *)(v45->f0x10_64 + 256);
            v36 = 1200;
            v20 = (struct s_14251f450_41 *)local_1bb0;
            v31 = *(uint32_u *)((v52 != 0 ? v52 : v39->f0x10_64 + 208) + v46);
        }
    }
L_b36:
    if (v29 == NULL) {
        v53 = v4;
    } else {
        v54 = ((fn_t)*(uint64_u *)(v29->f0x0_64 + v36))(v29, v28);
        v55 = v4 * as_f32((uint32_t)v54) * v29->f0x1d4_f32;
        v56 = v20->f0xfa_8;
        if (v56 > 6 || !(((uint32_t)98 >> ((uint32_t)v56 & 0x1f)) & 1)) {
            v53 = v55;
        } else {
            v53 = v55 * 0.01f;
        }
    }
    v57 = v25->f0x1e0_64;
    v58 = (struct s_14251f450_50 *)sub_1450bb780(v20->f0x9c_32);
    v59 = ((uint8_t)v57 & 2) != 0;
    if (!v59) {
        if (v58 == NULL) {
            v60 = 0.0f;
        } else {
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v58->f0x8_64,   &v61);
            v60 = as_f32((uint32_t)v61);
        }
        v31 = as_u32(as_f32(v31) * f32_min_x86(1.0f, f32_min_x86(f32_fma(f32_max_x86(v60, 1000.0f), 0.00075f, -0.5f), v60 * 0.001f)));
    }
    v62 = (struct s_14251f450_51 *)v25->f0x40_64;
    if (v62 == NULL || v62->f0x30_8 != 3) {
        v63 = 0;
    } else {
        v64 = (struct s_14251f450_52 *)sub_1450e1520(v62->f0x9c_32);
        if (v64 == NULL) {
            v63 = 0;
        } else {
            v65 = (struct s_14251f450_53 *)v64->f0x88_64;
            if (v65 == NULL) {
                v66 = 0;
            } else {
                v66 = v65->f0x28_32;
            }
            v63 = v66 == 0x42bf8a85;
        }
    }
    if (v58 == NULL) {
        *(uint128_t *)local_1b28 = 0;
    } else {
        sub_144e40a00(v58, local_1b28);
    }
    v67 = v20->f0xfa_8;
    if ((v67 & 0xfe) != 12) {
        v68 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)local_1b28), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        if (v63 != 0) {
            v71 = 1.8f;
        } else {
            v71 = 1.0f;
        }
        v31 = as_u32(as_f32(v31) * f32_fma(-v71, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v70) + -3.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(v70, (uint32_t)-(int32_t)(as_f32((uint32_t)v70) <= 0.0f), 0, 32) & insert128(v70, as_u32(as_f32((uint32_t)v70) * 0.33333334f), 0, 32))), v71));
    }
    v72 = v20->f0x9c_32;
    v73 = (struct s_1454ba180_0 *)sub_14515d910(v72);
    if (v67 > 6 || !(((uint32_t)98 >> ((uint32_t)v67 & 0x1f)) & 1)) {
        v74 = v67 - 9;
        if (v74 < 3) {
            v73 = (struct s_1454ba180_0 *)(uint64_t)v74;
        } else if ((uint8_t)sub_144dd09f0(v72) == 0) {
            if (v73 == NULL) {
                v31 = as_u32(as_f32(v31) * 0.15f);
            } else if ((uint8_t)sub_1454ba180(v73) == 0) {
                v31 = as_u32(as_f32(v31) * 0.15f);
            }
        }
    } else {
        v73 = (struct s_1454ba180_0 *)(uint64_t)v67;
    }
    v75 = sub_142061120(((struct class_1462e6510 *)(v20)));
    if ((uint8_t)(v20->f0xfa_8 - 9) < 254) {
        v76 = as_f32(v31);
    } else {
        v76 = as_f32(v31) * 0.1f;
    }
    if (v59) {
        v76 = as_f32(v31);
    }
    if ((uint8_t)v75 == 0) {
        v31 = as_u32(v76);
    }
    if ((uint8_t)sub_142061710(v20) != 0) {
        v31 = as_u32(as_f32(v31) * 0.2f);
    }
    v77 = (struct s_14251f450_54 *)v20->f0x20_64;
    if (v77 != NULL) {
        v31 = as_u32(as_f32(v31) * v77->f0x22c_f32);
    }
    v78 = v20->f0x9c_32;
    v79 = ((uint64_t)v73 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(((char *)(v3)) + 352) != *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 808));
    v80 = sub_14511c4e0(v78);
    *(ptr_u *)local_1b98 = v3;
    *(ptr_u *)&local_1b48[16] = v58;
    local_1b9a = v75;
    *(uint64_u *)&local_1b28[16] = v57;
    if ((uint8_t)v80 != 0) {
        v81 = (struct s_14251f450_56 *)sub_144da0df0(v78);
        if ((v81->f0x28_8 & 4) != 0) {
            v82 = *(uint128_t *)local_1b28;
            v83 = ((uint64_t)v81 & 0xffffffffffffff00) | 1;
            v84 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))) > 1.0f)) {
                *(uint32_u *)local_1b8c = v83;
                *(uint32_u *)local_1ba4 = v79;
                goto L_b75;
            }
            *(uint32_u *)local_1b8c = v83;
            *(uint32_u *)local_1ba4 = 0;
            goto L_b75;
        }
    }
    *(uint32_u *)local_1ba4 = v79;
    *(uint32_u *)local_1b8c = 0;
L_b75:
    v86 = v25->f0x190_32;
    v87 = v25->f0x194_32;
    v88 = sub_1452f70d0(v86, v87, 0, v25->f0x1e0_64);
    v89 = v25->f0x40_64;
    local_1ba0 = v88;
    if (v89 == 0) {
        v90 = 0;
        *(uint32_u *)local_1b88 = 0;
    } else {
        v91 = (struct s_14251f450_57 *)sub_140ef1d90(((struct s_1400016d0_33 *)(v25->f0x48_64)), ((void *)(v25->f0x228_64)));
        if (v91 == NULL) {
            v90 = 0;
            *(uint32_u *)local_1b88 = 0;
        } else {
            v92 = v91->f0x9c_32;
            v93 = sub_144e238f0(v92);
            if ((uint8_t)v93 == 0) {
                v94 = (struct s_14251f450_58 *)sub_144ef6280(v92);
                if (v94 == NULL) {
                    v95 = 0;
                    v90 = 0;
                } else {
                    v96 = v94->f0x94_32;
                    if ((v96 >> 17) & 1) {
                        v90 = 1;
                    } else {
                        v90 = (v94->f0x122_8 & 2) >> 1;
                    }
                    if ((v96 >> 18) & 1) {
                        v79 = v92;
                        *(uint32_u *)local_1b88 = 0;
                        goto L_b100;
                    }
                    v95 = (v94->f0x122_8 & 4) >> 2;
                }
                *(uint32_u *)local_1b88 = 0;
                if (v95 != 0 || v90 != 0) {
                    v79 = v92;
                } else if ((uint8_t)sub_145226d60(v92) == 0) {
                    v90 = (uint8_t)sub_140051b90(((struct class_1463e5de0 *)(v91->f0x20_64)));
                    v79 = v92;
                    *(uint32_u *)local_1b88 = 0;
                } else {
                    v90 = 1;
                    v79 = v92;
                    *(uint32_u *)local_1b88 = 0;
                }
            } else {
                *(uint32_u *)local_1b88 = (v93 & 0xffffffffffffff00) | 1;
                v90 = 0;
                v79 = v92;
            }
        }
    }
L_b100:
    v97 = v25->f0x1f8_f32;
    v98 = (struct s_14251f450_59 *)sub_1452f7180(v87);
    if (v98 == NULL) {
        v99 = (uint128_t)as_u32(v97);
    } else if ((uint8_t)sub_140dbc1b0(local_1ba0, 0) == 0) {
        if ((*(uint8_t *)&local_1b28[16] & 2) == 0 || v98->f0x118_16 == 0) {
            v99 = (uint128_t)as_u32(v97);
        } else {
            v100 = ((struct s_14251f450_60 *)(*(ptr_u *)v98->f0x110_64));
            if (v100 == NULL || (*(uint32_u *)(v100->f0x10_64 + 28) & 0xfffffffe) != 2) {
                v99 = (uint128_t)as_u32(v97);
            } else {
                v101 = v90 | *(uint8_t *)local_1b88;
                v90 = v101;
                ((void (*)(FD_ANYARGS))sub_14136b3f0)(v86, v87, v101,   &v102);
                v99 = insert128(v102, as_u32(as_f32((uint32_t)v102) * v97), 0, 32);
            }
        }
    } else {
        v103 = v90 | *(uint8_t *)local_1b88;
        v90 = v103;
        ((void (*)(FD_ANYARGS))sub_14136b3f0)(v86, v87, v103,   &v104);
        v99 = insert128(v104, as_u32(as_f32((uint32_t)v104) * v97), 0, 32);
    }
    v105 = (struct s_14251f450_62 *)local_1bb0;
    v106 = ((struct s_1403e0260_0 *)(*(ptr_u *)local_1b98));
    v107 = local_1b99 ^ 1;
    if ((uint8_t)(v105->f0xfa_8 - 5) <= 1) {
        v108 = ((uint64_t)(sub_144ebbf10(v78)));
        if (v108 != 0) {
            sub_1453752a0(((struct s_1406b7ae0_0 *)(v106)), ((struct s_1402c5990_0 *)(&local_1a80)));
            v109 = (uint32_t)sub_14208ec30(((struct s_140c96470_38 *)(v108)), local_1a80);
            if (v109 < 0 || *(uint8_t *)(*(uint64_u *)(v108 + 712) + (uint64_t)(uint32_t)v109 * 1344 + 53) != 0) {
                v79 = v108;
            } else {
                sub_1453752a0(((struct s_1406b7ae0_0 *)(v106)), ((struct s_1402c5990_0 *)(&local_1a88)));
                v107 = (uint8_t)sub_143d56bb0(((struct s_14018fbf0_32 *)(v108)), local_1a88);
                v79 = v108;
            }
        }
    }
    if (*(uint64_u *)&local_1b48[16] != 0 && v107 != 0) {
        if ((uint8_t)sub_1407f25f0(v105) != 0) {
            if (((uint32_t)sub_1452f70d0(v25->f0x190_32, v25->f0x194_32, 0, 0) & 0xfffffffd) == 4) {
                sub_1406b8080(((struct s_1406b7ae0_0 *)(v106)), local_1b78);
                sub_1406b7e20(((struct s_1406b7ae0_0 *)(v106)), local_1b48);
                sub_1453752a0(((struct s_1406b7ae0_0 *)(v106)), ((struct s_1402c5990_0 *)(local_1b58)));
                if (*(uint8_t *)&g_147645470 != 1) {
                    v110 = *(uint128_t *)local_1b48;
                    v111 = *(uint128_t *)local_1b78;
                    v112 = *(uint64_u *)local_1b58;
                    local_1968 = v12;
                    local_1978 = v110;
                    local_1988 = v111;
                    sub_1438efd10(((struct s_1438ebc40_1 *)(&local_1928)), v105, &local_1988, &local_1978, ((uint64_t)(&local_1968)), v112, (uint32_t)v99, 0xbf800000);
                    local_1928 = 2;
                } else {
                    v113 = *(uint128_t *)local_1b78;
                    v114 = *(uint128_t *)local_1b48;
                    v115 = *(uint64_u *)local_1b58;
                    *(ptr_u *)local_18d8 = v105;
                    *(ptr_u *)local_1ae8 = local_18d8;
                    *(ptr_u *)&local_1ae8[8] = (void *)sub_14253c260;
                    *(ptr_u *)&local_1ae8[16] = (void *)sub_1424eb140;
                    *(ptr_u *)&local_1ae8[24] = (void *)sub_140004380;
                    *(uint128_t *)&local_18d8[16] = v113;
                    *(uint128_t *)&local_18d8[32] = v114;
                    *(uint128_t *)&local_18d8[48] = v12;
                    *(uint64_u *)&local_18d8[64] = v115;
                    *(uint32_u *)&local_18d8[72] = v99;
                    sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_1ae8)));
                }
            }
        }
    }
    if (v107 != 0) {
        if (as_f32((uint32_t)v99) > 0.0f) {
            v116 = (struct s_14251f450_48 *)v25->f0x48_64;
            if (v116 != NULL) {
                v117 = v116->f0x9c_32;
                if ((uint8_t)sub_144da28f0(v117) == 0) {
                    v79 = v117;
                } else {
                    v118 = sub_1452f70d0(v25->f0x190_32, v25->f0x194_32, 0, v25->f0x1e0_64);
                    sub_14253c2d0(v105->f0x9c_32, v117, (uint32_t)v118, 0, 0);
                    v79 = v117;
                }
            }
        }
        v119 = (struct s_14251f450_51 *)v25->f0x40_64;
        sub_1453752a0(((struct s_1406b7ae0_0 *)(v106)), ((struct s_1402c5990_0 *)(&local_1b30)));
        sub_1406b8080(((struct s_1406b7ae0_0 *)(v106)), local_1b58);
        sub_1406b7e20(((struct s_1406b7ae0_0 *)(v106)), &local_1af8);
        v120 = v106->f0x160_64;
        sub_140019da0(v25->f0x194_32, &local_1b5c);
        v121 = v25->f0x190_32;
        v122 = v25->f0x1e0_64;
        if (*(uint8_t *)&g_147645470 != 1) {
            v123 = *(uint128_t *)local_1b58;
            v124 = local_1af8;
            v125 = local_1b30;
            v126 = local_1b5c;
            sub_14053f620(((struct s_1404b6850_0 *)(local_18d8)));
            *(uint64_u *)local_2d8 = 1000;
            *(uint64_u *)&local_2d8[8] = 123;
            *(uint32_u *)&local_2d8[508] = 0x1ffff;
            *(uint64_u *)&local_2d8[512] = 0;
            *(uint64_u *)&local_2d8[520] = 0x100000000;
            *(uint32_u *)&local_2d8[528] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v127 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v128 = *(uint64_u *)v127;
            if (v128 == 0) {
                *(uint32_u *)&local_2d8[532] = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v128 = *(uint64_u *)v127;
            }
            if (v128 == 0) {
                *(uint32_u *)&local_2d8[536] = 0;
            }
            *(uint8_t *)&local_2d8[540] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v128 = *(uint64_u *)v127;
            }
            if (v128 == 0) {
                *(uint32_u *)&local_2d8[544] = 0;
            }
            *(uint8_t *)&local_2d8[532] = *(uint8_t *)&local_2d8[532] | 1;
            sub_140dd72b0(((struct s_14053f610_0 *)(local_2d8)), v99);
            sub_14053f610(((struct s_14053f610_0 *)(local_2d8)), local_1ba0);
            sub_140dd72d0(((struct s_14053f610_0 *)(local_2d8)), v119);
            *(uint128_t *)local_1b78 = v124;
            *(uint128_t *)local_1b48 = v123;
            sub_140541120(((struct s_140150b70_32 *)(local_1ae8)), v125, local_1b48, local_1b78, v120);
            sub_14053f7f0(((struct s_1404b6850_0 *)(local_18d8)), local_1ae8);
            if ((uint8_t)sub_1406382f0(*(uint8_t *)&local_17d8[5360]) != 0) {
                sub_140638300(((struct s_1404b6850_0 *)(local_18d8)));
            }
            v105 = (struct s_14251f450_62 *)local_1bb0;
            *(uint8_t *)&local_17d8[5354] = *(uint8_t *)&local_17d8[5354] | 1;
            *(uint128_t *)&local_17d8[4624] = v12;
            *(uint64_u *)&local_17d8[4640] = v122;
            *(uint32_u *)&local_17d8[4648] = v126;
            *(uint32_u *)&local_17d8[4652] = v121;
            *(uint32_u *)&local_1ae8[8] = 0xffffffff;
            sub_140dd7330(v105, ((struct s_1404b6850_0 *)(local_18d8)), ((struct s_140014c20_0 *)(local_1ae8)), 0, 1);
            *(uint64_u *)&local_2d8[8] = 123;
            sub_1404b6840(((struct s_1404b6850_0 *)(local_18d8)));
            v106 = ((struct s_1403e0260_0 *)(*(ptr_u *)local_1b98));
            v25 = (struct s_14251f450_43 *)local_1b80;
            v79 = (uint64_t)local_18d8;
        } else {
            v105 = (struct s_14251f450_62 *)local_1bb0;
            v129 = local_1ba0;
            v130 = *(uint128_t *)local_1b58;
            v131 = local_1af8;
            *(ptr_u *)local_1ae8 = local_18d8;
            *(ptr_u *)&local_1ae8[8] = (void *)sub_14253c340;
            *(ptr_u *)&local_1ae8[16] = (void *)sub_1424ceb90;
            *(ptr_u *)&local_1ae8[24] = (void *)sub_140004380;
            *(ptr_u *)local_18d8 = v105;
            *(uint32_u *)&local_18d8[8] = v99;
            *(uint32_u *)&local_18d8[12] = v129;
            *(ptr_u *)&local_18d8[16] = v119;
            *(uint64_u *)&local_18d8[24] = local_1b30;
            v132 = local_1b5c;
            *(uint128_t *)&local_18d8[32] = v130;
            *(uint128_t *)&local_18d8[48] = v131;
            *(uint64_u *)&local_18d8[64] = v120;
            *(uint128_t *)&local_18d8[80] = v12;
            *(uint32_u *)&local_18d8[96] = v132;
            *(uint32_u *)&local_18d8[100] = v121;
            *(uint64_u *)&local_18d8[104] = v122;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1ae8)));
            v25 = (struct s_14251f450_43 *)local_1b80;
        }
    }
    v133 = v105->f0x9c_32;
    v134 = (struct s_14251f450_68 *)sub_145504340(v133);
    if (v134 == NULL) {
        v135 = v133;
    } else {
        v136 = v134->f0x10_32;
        if ((v136 >> 11) & 1) {
            v134->f0x10_32 = v136 & 0xfffffffd;
            v135 = v105->f0x9c_32;
        } else {
            v135 = v133;
        }
    }
    v137 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(v135))) + 24)));
    sub_1453752a0(((struct s_1406b7ae0_0 *)(v106)), ((struct s_1402c5990_0 *)(local_1b48)));
    if ((uint8_t)sub_140038aa0(*(uint64_u *)local_1b48) == 0) {
        v138 = 0;
    } else {
        v139 = (struct s_14251f450_70 *)sub_144f1bf10(v105->f0x9c_32);
        if (v139 == NULL) {
            v105 = (struct s_14251f450_62 *)local_1bb0;
            v138 = 0;
        } else {
            v140 = v139->f0x24_32;
            if (v140 < 1) {
                v105 = (struct s_14251f450_62 *)local_1bb0;
                v138 = 0;
            } else {
                v141 = ((int64_t)v140 << 6) + ((int64_t)v140 << 7);
                v142 = 0;
                do {
                    v143 = (void *)(v139->f0x30_64 + v142);
                    v144 = ((char *)(v143)) + 8;
                    sub_144e25ab0(v137, ((struct s_1402c5990_0 *)(&local_1b00)), *(uint32_u *)(*(uint64_u *)v144 + 48));
                    v145 = local_1b00;
                    v146 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v145 << 4);
                    if (*(uint16_u *)(v146 + 8) != (uint16_t)(v145 >> 16)) {
                        v147 = NULL;
                        v79 = (v79 & 0xffffffffffffff00) | 255;
                    } else {
                        v148 = ((struct s_14251f450_73 *)(*(ptr_u *)v146));
                        if (v148 == NULL) {
                            v147 = NULL;
                            v79 = (v79 & 0xffffffffffffff00) | 255;
                        } else {
                            v147 = (struct s_14251f450_74 *)v148->f0x20_64;
                            if (v147 == NULL) {
                                v79 = (v79 & 0xffffffffffffff00) | 255;
                            } else if ((v147->f0x26e_8 & 2) == 0) {
                                v147 = NULL;
                                v79 = (v79 & 0xffffffffffffff00) | 255;
                            } else {
                                v149 = sub_145022fb0(((struct class_14667ad00 *)(v147)), v145);
                                v79 = (uint32_t)v149;
                                if ((uint8_t)v149 == 255) {
                                    v147 = NULL;
                                    v79 = (v79 & 0xffffffffffffff00) | 255;
                                }
                            }
                        }
                    }
                    v150 = *(uint64_u *)local_1b48;
                    v151 = ((struct s_14251f450_76 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
                    v152 = ((char *)((void *)v151)) + ((uint32_t)(uint16_t)v150 << 4);
                    if (*(uint16_u *)(((char *)(v152)) + 8) != (uint16_t)(v150 >> 16)) {
                        v153 = NULL;
                        v154 = (struct s_14251f450_76 *)(((uint64_t)v151 & 0xffffffffffffff00) | 255);
                    } else {
                        v155 = ((struct s_14251f450_76 *)(*(ptr_u *)v152));
                        if (v155 == NULL) {
                            v153 = NULL;
                            v154 = (struct s_14251f450_76 *)(((uint64_t)v155 & 0xffffffffffffff00) | 255);
                        } else {
                            v153 = (struct s_14251f450_77 *)v155->f0x20_64;
                            if (v153 == NULL) {
                                v154 = (struct s_14251f450_76 *)(((uint64_t)v155 & 0xffffffffffffff00) | 255);
                            } else if ((v153->f0x26e_8 & 2) == 0) {
                                v153 = NULL;
                                v154 = (struct s_14251f450_76 *)(((uint64_t)v155 & 0xffffffffffffff00) | 255);
                            } else {
                                v154 = (struct s_14251f450_76 *)sub_145022fb0(((struct class_14667ad00 *)(v153)), v150);
                                if ((uint8_t)(uint64_t)v154 == 255) {
                                    v153 = NULL;
                                    v154 = (struct s_14251f450_76 *)(((uint64_t)v154 & 0xffffffffffffff00) | 255);
                                }
                            }
                        }
                    }
                    if ((void *)v147 != v153 || (uint8_t)v79 != (uint8_t)(uint64_t)v154) goto continue_14252043d;
                    v156 = ((char *)(v143)) + 88;
                    if ((*(uint8_t *)v156 & 0x40) != 0) {
                        v105 = (struct s_14251f450_62 *)local_1bb0;
                        v106 = ((struct s_1403e0260_0 *)(*(ptr_u *)local_1b98));
                        v25 = (struct s_14251f450_43 *)local_1b80;
                        *(uint32_u *)local_1ba4 = 0;
                        v157 = 1.0f;
                        v138 = 0;
                    } else {
                        v105 = (struct s_14251f450_62 *)local_1bb0;
                        v158 = sub_140803db0(v105, ((struct s_140803db0_1 *)(v143)));
                        v25 = (struct s_14251f450_43 *)local_1b80;
                        v106 = ((struct s_1403e0260_0 *)(*(ptr_u *)local_1b98));
                        if ((uint32_t)v158 != -1) {
                            v159 = sub_14096f790(v105, (uint32_t)v158, 0xffffffff);
                            if (sub_14158a850(v105->f0x9c_32, (uint32_t)v159) != 0) {
                                *(uint32_u *)local_1ba4 = 0;
                                v160 = 1.0f;
                                v138 = 0;
                                v31 = as_u32(f32_min_x86(as_f32(v31) * 0.066f * v160, 250.0f));
                                goto L_b162;
                            }
                        }
                        if (*(uint32_u *)(((char *)(v143)) + 28) == 0) {
                            v161 = *(float_u *)(*(uint64_u *)v144 + 8);
                            v162 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v161 < 0.0f), u128(0xc10ffffec10ffffe, 0xc10ffffec10ffffe), insert128(0x411ffffe, as_u32(f32_fma(f32_min_x86(1.0f, v161), 9.999998f, -8.999998f)), 0, 32));
                            v163 = as_f32((uint32_t)v_select32x4(insert128(v162, (uint32_t)-(int32_t)(as_f32((uint32_t)v162) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v162)), 19.0f, 1.0f)), 0, 32)));
                            v138 = 0;
                            v31 = as_u32(f32_min_x86(as_f32(v31) * 0.066f * v163, 250.0f));
                            goto L_b162;
                        }
                        v164 = *(uint8_t *)v156 >> 7;
                        *(uint32_u *)local_1ba4 = v164 != 0 ? 0 : (uint32_t)(uint8_t)*(uint32_u *)local_1ba4;
                        v157 = 1.0f;
                        v138 = v164;
                    }
                    v31 = as_u32(f32_min_x86(as_f32(v31) * 0.066f * v157, 250.0f));
                    goto L_b162;
                continue_14252043d:
                    v142 = v142 + 192;
                } while (v141 != v142);
                v106 = ((struct s_1403e0260_0 *)(*(ptr_u *)local_1b98));
                v25 = (struct s_14251f450_43 *)local_1b80;
                v105 = (struct s_14251f450_62 *)local_1bb0;
                v138 = 0;
            }
        }
    L_b162:
        v165 = (struct s_14251f450_78 *)sub_14518cf10(v105->f0x9c_32);
        if (v165 != NULL) {
            if ((int32_t)v165->f0xc0_32 >= 1) {
                local_1ba0 = v138;
                v166 = 0;
                for (;;) {
                    v167 = ((struct s_14251f450_79 *)(*(ptr_u *)(((char *)((void *)v165)) + (v166 << 3) + 32)));
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v167, 8))(v167)   != 11) goto continue_b194;
                    sub_144e25b10(((struct s_14002cd70_0 *)(v137)), ((struct s_1402c5990_0 *)(&local_1b08)), v167->f0xb8_16);
                    v168 = local_1b08;
                    v169 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v168 << 4);
                    if (*(uint16_u *)(v169 + 8) != (uint16_t)(v168 >> 16)) {
                        v170 = NULL;
                        v171 = (v138 & 0xffffffffffffff00) | 255;
                    } else {
                        v172 = ((struct s_14251f450_81 *)(*(ptr_u *)v169));
                        if (v172 == NULL) {
                            v170 = NULL;
                            v171 = (v138 & 0xffffffffffffff00) | 255;
                        } else {
                            v170 = (struct s_14251f450_82 *)v172->f0x20_64;
                            if (v170 == NULL) {
                                v171 = (v138 & 0xffffffffffffff00) | 255;
                            } else if ((v170->f0x26e_8 & 2) == 0) {
                                v170 = NULL;
                                v171 = (v138 & 0xffffffffffffff00) | 255;
                            } else {
                                v173 = sub_145022fb0(((struct class_14667ad00 *)(v170)), v168);
                                v171 = (uint32_t)v173;
                                if ((uint8_t)v173 == 255) {
                                    v170 = NULL;
                                    v171 = (v171 & 0xffffffffffffff00) | 255;
                                }
                            }
                        }
                    }
                    v174 = *(uint64_u *)local_1b48;
                    v175 = ((struct s_14251f450_84 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
                    v176 = ((char *)((void *)v175)) + ((uint32_t)(uint16_t)v174 << 4);
                    if (*(uint16_u *)(((char *)(v176)) + 8) != (uint16_t)(v174 >> 16)) {
                        v177 = NULL;
                        v178 = (struct s_14251f450_84 *)(((uint64_t)v175 & 0xffffffffffffff00) | 255);
                    } else {
                        v179 = ((struct s_14251f450_84 *)(*(ptr_u *)v176));
                        if (v179 == NULL) {
                            v177 = NULL;
                            v178 = (struct s_14251f450_84 *)(((uint64_t)v179 & 0xffffffffffffff00) | 255);
                        } else {
                            v177 = (struct s_14251f450_85 *)v179->f0x20_64;
                            if (v177 == NULL) {
                                v178 = (struct s_14251f450_84 *)(((uint64_t)v179 & 0xffffffffffffff00) | 255);
                            } else if ((v177->f0x26e_8 & 2) == 0) {
                                v177 = NULL;
                                v178 = (struct s_14251f450_84 *)(((uint64_t)v179 & 0xffffffffffffff00) | 255);
                            } else {
                                v178 = (struct s_14251f450_84 *)sub_145022fb0(((struct class_14667ad00 *)(v177)), v174);
                                if ((uint8_t)(uint64_t)v178 == 255) {
                                    v177 = NULL;
                                    v178 = (struct s_14251f450_84 *)(((uint64_t)v178 & 0xffffffffffffff00) | 255);
                                }
                            }
                        }
                    }
                    if ((void *)v170 != v177 || (uint8_t)v171 != (uint8_t)(uint64_t)v178) {
                        sub_144e25b10(((struct s_14002cd70_0 *)(v137)), ((struct s_1402c5990_0 *)(&local_1b10)), v167->f0xba_16);
                        v180 = local_1b10;
                        v181 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v180 << 4);
                        if (*(uint16_u *)(v181 + 8) != (uint16_t)(v180 >> 16)) {
                            v138 = (v171 & 0xffffffffffffff00) | 255;
                            v182 = NULL;
                        } else {
                            v183 = ((struct s_14251f450_87 *)(*(ptr_u *)v181));
                            if (v183 == NULL) {
                                v138 = (v171 & 0xffffffffffffff00) | 255;
                                v182 = NULL;
                            } else {
                                v182 = (struct s_14251f450_88 *)v183->f0x20_64;
                                if (v182 == NULL) {
                                    v138 = (v171 & 0xffffffffffffff00) | 255;
                                    v182 = NULL;
                                } else if ((v182->f0x26e_8 & 2) == 0) {
                                    v138 = (v171 & 0xffffffffffffff00) | 255;
                                    v182 = NULL;
                                } else {
                                    v184 = sub_145022fb0(((struct class_14667ad00 *)(v182)), v180);
                                    v138 = (uint32_t)v184;
                                    if ((uint8_t)v184 == 255) {
                                        v138 = (v138 & 0xffffffffffffff00) | 255;
                                        v182 = NULL;
                                    }
                                }
                            }
                        }
                        v185 = *(uint64_u *)local_1b48;
                        v186 = ((struct s_14251f450_90 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
                        v187 = ((char *)((void *)v186)) + ((uint32_t)(uint16_t)v185 << 4);
                        if (*(uint16_u *)(((char *)(v187)) + 8) != (uint16_t)(v185 >> 16)) {
                            v188 = (struct s_14251f450_90 *)(((uint64_t)v186 & 0xffffffffffffff00) | 255);
                            v189 = NULL;
                        } else {
                            v190 = ((struct s_14251f450_90 *)(*(ptr_u *)v187));
                            if (v190 == NULL) {
                                v188 = (struct s_14251f450_90 *)(((uint64_t)v190 & 0xffffffffffffff00) | 255);
                                v189 = NULL;
                            } else {
                                v189 = (struct s_14251f450_91 *)v190->f0x20_64;
                                if (v189 == NULL) {
                                    v188 = (struct s_14251f450_90 *)(((uint64_t)v190 & 0xffffffffffffff00) | 255);
                                    v189 = NULL;
                                } else if ((v189->f0x26e_8 & 2) == 0) {
                                    v188 = (struct s_14251f450_90 *)(((uint64_t)v190 & 0xffffffffffffff00) | 255);
                                    v189 = NULL;
                                } else {
                                    v188 = (struct s_14251f450_90 *)sub_145022fb0(((struct class_14667ad00 *)(v189)), v185);
                                    if ((uint8_t)(uint64_t)v188 == 255) {
                                        v188 = (struct s_14251f450_90 *)(((uint64_t)v188 & 0xffffffffffffff00) | 255);
                                        v189 = NULL;
                                    }
                                }
                            }
                        }
                        if ((uint8_t)v138 != (uint8_t)(uint64_t)v188 || (void *)v182 != v189) goto continue_b194;
                    }
                    v31 = as_u32(as_f32(v31) * 0.5f);
                    break;
                continue_b194:
                    v166 = v166 + 1;
                    if (v166 >= (int32_t)v165->f0xc0_32) break;
                }
                v105 = (struct s_14251f450_62 *)local_1bb0;
                v106 = ((struct s_1403e0260_0 *)(*(ptr_u *)local_1b98));
                v138 = local_1ba0;
            }
        }
    }
    v191 = v105->f0x9c_32;
    v192 = (void *)sub_144eb3780(v191);
    if (v192 != NULL) {
        if ((uint8_t)sub_140603230(v192) != 0) {
            v193 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
            if (v193 > 0.0f) {
                if (-0.25f > as_f32((uint32_t)sub_144ec2d60(((struct s_14006d010_1 *)(sub_144ec2d10(v191)))))) {
                    v194 = *(uint128_t *)local_1b28;
                    v195 = v_shuffle32x4(v_fmul32x4(v194, v194), 0, 0, 1, 2, 7);
                    v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                    if (5.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7)))) {
                        v31 = as_u32(as_f32(v31) * f32_fma(v193, -0.8f, 1.0f));
                    }
                }
            }
        }
    }
    sub_1453752a0(((struct s_1406b7ae0_0 *)(v106)), ((struct s_1402c5990_0 *)(local_18d8)));
    v197 = *(uint32_u *)local_18d8;
    v198 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v197 << 4);
    if (*(uint16_u *)(v198 + 8) == (uint16_t)(v197 >> 16)) {
        v199 = ((struct s_14251f450_93 *)(*(ptr_u *)v198));
        if (v199 != NULL) {
            v200 = ((struct s_140039400_35 *)(*(ptr_u *)(v199->f0x8_64 + 32)));
            if (v200 != NULL) {
                if (v200->f0x10_8 == 6) {
                    v201 = *(uint16_u *)&local_18d8[4];
                    if (v201 != 0xfffe) {
                        v202 = (uint16_t)sub_1403dc2f0(v199, v201);
                        if (v202 == 0xffff || v202 >= v200->f0x9a_16) goto L_b259;
                        if (*(uint64_u *)(v200->f0x70_64 + ((uint64_t)v202 << 3)) == 0) goto L_b259;
                    }
                }
                if ((uint8_t)v138 == 0) {
                    if ((*(uint8_t *)local_1ba4 & (uint8_t)*(uint32_u *)local_1b8c) == 0) goto L_b231;
                } else if (*(uint8_t *)local_1b8c == 0) goto L_b224;
                v203 = (struct s_14251f450_94 *)sub_145049640(v105->f0x9c_32);
                if (v203 != NULL) {
                    sub_141d5d470(((struct s_141d5d470_0 *)(v203)), 0);
                }
            L_b224:
                if ((((uint8_t)v138 ^ 1) | (*(uint64_u *)&local_1b48[16] == 0)) == 0) {
                    v204 = v31;
                    v205 = v_fmul32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v12);
                    if (*(uint8_t *)&g_147645470 != 1) {
                        v206 = (struct s_14251f450_96 *)sub_1450bb780(v105->f0x9c_32);
                        if (v206 != NULL) {
                            local_1998 = v205;
                            sub_1459dbb80(v206->f0x8_64, &local_1998);
                        }
                    } else {
                        *(ptr_u *)local_18d8 = local_1ae8;
                        *(ptr_u *)&local_18d8[8] = (void *)sub_14253c5b0;
                        *(uint128_t *)local_1ae8 = v205;
                        *(ptr_u *)&local_18d8[16] = (void *)sub_1403a85f0;
                        *(ptr_u *)&local_1ae8[16] = v105;
                        *(ptr_u *)&local_18d8[24] = (void *)sub_140004380;
                        sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_18d8)));
                    }
                }
            L_b231:
                if (*(uint8_t *)local_1ba4 != 0) {
                    sub_1453752a0(((struct s_1406b7ae0_0 *)(v106)), ((struct s_1402c5990_0 *)(local_18d8)));
                    v207 = *(uint32_u *)local_18d8;
                    v208 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v207 << 4);
                    if (*(uint16_u *)(v208 + 8) == (uint16_t)(v207 >> 16) && *(uint64_u *)v208 != 0) {
                        if (local_1b9a == 0) {
                            sub_1453752a0(((struct s_1406b7ae0_0 *)(v106)), ((struct s_1402c5990_0 *)(local_18d8)));
                            v209 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_18d8 << 4));
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v209, 22))(v209)   != 0) {
                                sub_1453752a0(((struct s_1406b7ae0_0 *)(v106)), ((struct s_1402c5990_0 *)(local_18d8)));
                                v210 = *(uint32_u *)local_18d8;
                                v211 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v210 << 4);
                                if (*(uint16_u *)(v211 + 8) != (uint16_t)(v210 >> 16)) {
                                    v212 = NULL;
                                } else {
                                    v212 = ((struct class_146208640 *)(*(ptr_u *)v211));
                                }
                                sub_1453752a0(((struct s_1406b7ae0_0 *)(v106)), ((struct s_1402c5990_0 *)(&local_1a90)));
                                v213 = (uint16_t)sub_140193d70(v212, local_1a90, 1);
                                if (v213 != 0xffff) {
                                    v214 = (struct s_14251f450_105 *)v212->f0x1a8_64;
                                    v215 = *(uint16_u *)(v214->f0x28_64 + ((uint32_t)((uint64_t)v213 * 5) << 4) + 72);
                                    if (v215 != -1 && (*(uint8_t *)(v214->f0x20_64 + (int64_t)v215 * 112 + 2) & 4) != 0) {
                                        v216 = (struct s_14251f450_51 *)v25->f0x40_64;
                                        if (v216 == NULL) {
                                            v217 = 0xffff000000000000;
                                            v218 = 0xffff00000000;
                                            v219 = 0;
                                        } else {
                                            v220 = (struct s_144e43940_1 *)v216->f0x38_64;
                                            if (v220 == NULL) {
                                                v217 = 0xffff000000000000;
                                                v218 = 0xffff00000000;
                                                v219 = 0;
                                            } else {
                                                sub_144e43930(v220, ((struct s_14016a100_0 *)(local_18d8)));
                                                v221 = *(uint64_u *)local_18d8;
                                                v217 = v221 & 0xffff000000000000;
                                                v218 = v221 & 0xffff00000000;
                                                v219 = (uint32_t)v221;
                                            }
                                        }
                                        v222 = *(uint8_t *)&g_147645470;
                                        local_19a8 = 0;
                                        v223 = v217 | v218 | v219;
                                        local_19b8 = u128(0x4000000040000000, 0x3dcccccd40000000);
                                        v224 = v31;
                                        *(uint128_t *)local_18d8 = v_fmul32x4(v_shuffle32x4(v224, v224, 0, 0, 0, 0), v12);
                                        *(float_u *)&local_18d8[16] = v53;
                                        *(uint16_u *)&local_18d8[20] = 1;
                                        *(uint64_u *)&local_18d8[24] = 0;
                                        sub_1406b8080(((struct s_1406b7ae0_0 *)(v106)), local_19c8);
                                        sub_1453752a0(((struct s_1406b7ae0_0 *)(v106)), ((struct s_1402c5990_0 *)(&local_1a98)));
                                        sub_14159ee60(local_1a98, local_19c8, ((struct s_140295220_2 *)(local_18d8)), &local_19b8, 0, v223, ((uint64_t)(&local_19a8)), 0, v222);
                                        v25 = (struct s_14251f450_43 *)local_1b80;
                                        goto L_b255;
                                    }
                                }
                            }
                            sub_1453752a0(((struct s_1406b7ae0_0 *)(v106)), ((struct s_1402c5990_0 *)(local_18d8)));
                            v225 = *(uint32_u *)local_18d8;
                            v226 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v225 << 4);
                            if (*(uint16_u *)(v226 + 8) != (uint16_t)(v225 >> 16)) {
                                v227 = NULL;
                            } else {
                                v227 = ((struct s_14002cd70_0 *)(*(ptr_u *)v226));
                            }
                            sub_1453752a0(((struct s_1406b7ae0_0 *)(v106)), ((struct s_1402c5990_0 *)(local_1b58)));
                            sub_1406b8080(((struct s_1406b7ae0_0 *)(v106)), local_1b78);
                            v228 = v31;
                            v229 = v_fmul32x4(v_shuffle32x4(v228, v228, 0, 0, 0, 0), v12);
                            if (*(uint8_t *)&g_147645470 != 1) {
                                v230 = *(uint64_u *)local_1b58;
                                local_19e8 = v229;
                                local_19d8 = u128(0x4000000040000000, 0x3dcccccd40000000);
                                local_19f8 = *(uint128_t *)local_1b78;
                                sub_141707f00(v227, v230, &local_19f8, &local_19e8, ((uint64_t)(&local_19d8)));
                            } else {
                                v231 = *(uint128_t *)local_1b78;
                                v232 = *(uint64_u *)local_1b58;
                                *(ptr_u *)local_18d8 = v227;
                                *(ptr_u *)local_1ae8 = local_18d8;
                                *(uint64_u *)&local_18d8[8] = v232;
                                *(ptr_u *)&local_1ae8[8] = (void *)sub_14253c5f0;
                                *(ptr_u *)&local_1ae8[16] = (void *)sub_14226c570;
                                *(ptr_u *)&local_1ae8[24] = (void *)sub_140004380;
                                *(uint128_t *)&local_18d8[16] = v231;
                                *(uint128_t *)&local_18d8[32] = v229;
                                *(uint64_u *)&local_18d8[48] = 0x3dcccccd40000000;
                                *(uint64_u *)&local_18d8[56] = 0x4000000040000000;
                                sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_1ae8)));
                            }
                        } else {
                            local_1a08 = u128(0x4000000040000000, 0x3dcccccd40000000);
                            v233 = v31;
                            local_1a18 = v_fmul32x4(v_shuffle32x4(v233, v233, 0, 0, 0, 0), v12);
                            sub_1406b8080(((struct s_1406b7ae0_0 *)(v106)), local_1a28);
                            sub_1453752a0(((struct s_1406b7ae0_0 *)(v106)), ((struct s_1402c5990_0 *)(&local_1aa0)));
                            sub_1453752a0(((struct s_1406b7ae0_0 *)(v106)), ((struct s_1402c5990_0 *)(local_18d8)));
                            v25 = (struct s_14251f450_43 *)local_1b80;
                            sub_14388a120(*(uint32_u *)(local_1bb0 + 156), *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_18d8 << 4)), local_1aa0, local_1a28, ((uint64_t)(&local_1a18)), ((uint64_t)(&local_1a08)));
                        }
                    }
                L_b255:
                    v234 = (struct s_14251f450_48 *)v25->f0x48_64;
                    if (v234 == NULL) {
                        v235 = 0;
                        v105 = (struct s_14251f450_62 *)local_1bb0;
                        sub_141f7f780(v105, v235);
                    } else {
                        v236 = (uint32_t)sub_144e238f0(v234->f0x9c_32);
                        v105 = (struct s_14251f450_62 *)local_1bb0;
                        sub_141f7f780(v105, v236);
                    }
                }
            }
        }
    }
L_b259:
    if (*(uint8_t *)local_1b88 == 0) {
        return;
    }
    v237 = (struct s_14251f450_48 *)v25->f0x48_64;
    if (v237 == NULL) {
        return;
    }
    v238 = v237->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v238) == 0) {
        return;
    }
    v239 = (struct s_14251f450_107 *)sub_144da6540(v238);
    if (v239 == NULL) {
        v240 = NULL;
    } else {
        v240 = (void *)v239->f0x1080_64;
    }
    v241 = ((char *)(v240)) + 264;
    if ((uint8_t)sub_140845b30(((struct s_14002e160_33 *)(v241)), 2) == 0) {
        if ((uint8_t)sub_140845a80(v241, 2) == 0) {
            return;
        }
    }
    v242 = *(uint64_u *)&g_146df5b88;
    v243 = (uint64_t)(uint32_t)v242 * 0x5cdcfaa7 + (v242 >> 32);
    v244 = (uint64_t)(uint32_t)v243 * 0x5cdcfaa7 + (v243 >> 32);
    v245 = (uint64_t)(uint32_t)v244 * 0x5cdcfaa7 + (v244 >> 32);
    *(uint64_u *)&g_146df5b88 = v245;
    *(uint64_u *)local_1b88 = v245;
    v246 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(v105->f0x9c_32))) + 24)));
    sub_1453752a0(((struct s_1406b7ae0_0 *)(v106)), ((struct s_1402c5990_0 *)(&local_1aa8)));
    v247 = (uint16_t)sub_140193d70(v246, local_1aa8, 1);
    if (v247 == 0xffff) {
        v248 = 0;
    } else {
        v249 = (struct s_14251f450_110 *)v246->f0x1a8_64;
        v250 = *(uint16_u *)(v249->f0x28_64 + ((uint32_t)((uint64_t)v247 * 5) << 4) + 72);
        if (v250 == -1) {
            v248 = 0;
        } else {
            v248 = *(uint32_u *)(v249->f0x20_64 + (int64_t)v250 * 112 + 8);
        }
    }
    v251 = sub_14010a630(v246, v248);
    local_1a38 = v12;
    sub_1406b8080(((struct s_1406b7ae0_0 *)(v106)), local_1a48);
    v252 = (struct s_145025b00_1 *)local_1bb0;
    *(uint32_u *)local_1b98 = v251;
    if ((uint8_t)sub_141b27e30(v252, (uint32_t)v251, local_1a48, ((struct s_140005a50_0 *)(&local_1a38)), ((uint64_t)(local_1ae8)), ((uint64_t)(local_1b78))) != 0) {
        local_1a58 = v12;
        sub_1406b8080(((struct s_1406b7ae0_0 *)(v106)), local_1a68);
        if ((uint8_t)sub_141b27e30(v252, *(uint32_u *)local_1b98, local_1a68, ((struct s_140005a50_0 *)(&local_1a58)), ((uint64_t)(local_1ae8)), ((uint64_t)(local_1b78))) != 0) {
            v253 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v243, (uint16_t)v244, 16, 16) & 0x7fff7fff7fff7fff)), 0x3700010039f001e0, 0x3f40000041a00000);
            v254 = f32_fma((float)(int32_t)((uint32_t)*(uint64_u *)local_1b88 & 0x7fff), 1.5259255e-5f, 0.5f);
            sub_1456f18b0(((struct s_1456f18b0_0 *)(local_18d8)));
            *(ptr_u *)&local_18d8[80] = v252;
            sub_1453752a0(((struct s_1406b7ae0_0 *)(v106)), ((struct s_1402c5990_0 *)(local_1b48)));
            v255 = *(uint128_t *)local_1ae8;
            v256 = *(uint128_t *)local_1b78;
            *(uint64_u *)&local_18d8[112] = *(uint64_u *)local_1b48;
            *(uint32_u *)&local_18d8[128] = *(uint32_u *)local_1b98;
            *(uint128_t *)local_18d8 = v255;
            *(uint128_t *)&local_18d8[16] = v256;
            v257 = (struct s_14251f450_111 *)local_1b80;
            v258 = v106->f0x160_64;
            *(uint64_u *)&local_18d8[120] = v258;
            *(uint64_u *)&local_18d8[88] = v257->f0x48_64;
            sub_1410d43b0(((struct s_1410d43b0_0 *)(local_1834)), v258, 0, 0.0f);
            *(uint64_u *)local_1834 = v253;
            *(float_u *)&local_1834[8] = v254;
            *(uint32_u *)&local_1834[12] = 0;
            sub_140b6f7e0(((struct s_140b6f7e0_0 *)(local_18d8)));
        }
    }
    return;
}

int8_t sub_142521190(struct s_142521190_0 *a1, struct s_142521190_1 *a2)
{
    struct s_1452dfd90_0 *v1;
    struct s_1450cb0e0_0 *v2;
    void *v3, *v21, *v36, *v37, *v67;
    uint32_t v4, v16, v18, v28, v30, v32, v33, v35, v46, v65, v70, v82;
    struct s_142521190_32 *v5;
    uint64_t v6, v7, v10, v15, v19, v26, v29, v40, v44, v71, v74;
    struct s_142521190_33 *v8, *v11;
    struct s_142521190_34 *v9;
    bool v12, v45;
    uint16_t v13, v76, v77;
    int64_t v14;
    struct s_142521190_36 *v17;
    struct s_142521190_37 *v20;
    float v22, v23, v61, v78;
    uint128_t v24, v25, v38, v41, v43, v51, v52, v53, v54, v55, v56, v57, v59, v62, v63, v69, v83, v84;
    struct s_142521190_35 *v27;
    struct s_142521190_41 *v31;
    struct s_142521190_42 *v34;
    struct s_142521190_45 *v39, *v79;
    struct s_144e3f970_0 *v42;
    struct s_142521190_46 *v47;
    uint8_t v48, v49, v50, v60, v81;
    struct s_142521190_47 *v58;
    struct s_142521190_48 *v64;
    struct s_142521190_49 *v66;
    struct s_142521190_50 *v68;
    struct s_142521190_53 *v72;
    struct s_142521190_54 *v73;
    struct s_142521190_55 *v75;
    struct s_142521190_56 *v80;
    uint8_t local_128[8];
    uint64_t local_120;
    uint8_t local_118[81];
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];

    *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_118[48] = 1;
    *(uint64_u *)&local_118[56] = 0xffffffff00000000;
    *(uint64_u *)&local_118[64] = 0x3f800000bf800000;
    *(uint32_u *)&local_118[76] = 0;
    *(uint8_t *)&local_118[80] = 0;
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    a2->f0x20_64 = 0;
    if ((void *)local_118 == a2) {
        a2->f0x50_8 = *(uint8_t *)&local_118[80];
        a2->f0x30_32 = *(uint32_u *)&local_118[48];
        a2->f0x34_32 = *(uint32_u *)&local_118[52];
        a2->f0x38_64 = *(uint64_u *)&local_118[56];
        a2->f0x40_64 = *(uint64_u *)&local_118[64];
        a2->f0x48_32 = *(uint32_u *)&local_118[72];
        a2->f0x4c_32 = *(uint32_u *)&local_118[76];
    } else if (a2->f0x28_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a2->f0x28_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a2)) + 40);
        }
        a2->f0x28_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[40]));
        a2->f0x50_8 = *(uint8_t *)&local_118[80];
        *(v256_u *)&a2->f0x30_32 = *(v256_u *)&local_118[48];
        if (v2 != NULL) {
            sub_1450cb0e0(v2, &local_118[40]);
        }
    } else {
        a2->f0x50_8 = *(uint8_t *)&local_118[80];
        *(v256_u *)&a2->f0x30_32 = *(v256_u *)&local_118[48];
    }
    v3 = (void *)((a1->f0x230_8 & 0x10) != 0 ? (uint64_t)a1 + 576 : 0);
    sub_1453752a0(((struct s_1406b7ae0_0 *)(v3)), ((struct s_1402c5990_0 *)(local_118)));
    v4 = *(uint32_u *)local_118;
    v5 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v6 = v4 >> 16;
    v7 = v5->f0x28_64 + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v7 + 8) != (uint16_t)(v4 >> 16)) {
        v8 = NULL;
        v9 = NULL;
    } else {
        v8 = ((struct s_142521190_33 *)(*(ptr_u *)v7));
        if (v8 == NULL) {
            v9 = NULL;
        } else if ((v8->f0x154_8 & 1) == 0) {
            v9 = NULL;
        } else {
            v9 = (struct s_142521190_34 *)v8->f0x48_64;
        }
    }
    v10 = VCALL(v8, 22)(v8, v5, v6);
    v11 = (uint8_t)v10 != 0 ? v8 : NULL;
    v12 = (uint8_t)v10 == 0;
    if (!v12) {
        sub_1453752a0(((struct s_1406b7ae0_0 *)(v3)), ((struct s_1402c5990_0 *)(&local_b0)));
        v13 = (uint16_t)sub_140193d70(((struct class_146208640 *)(v8)), local_b0, 1);
        if (v13 == 0xffff) {
            v14 = (__clobbered_rdx & 0xffffffffffff0000) | 0xffff;
        } else {
            v14 = *(uint16_u *)(*(uint64_u *)(v8->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v13 * 5) << 4) + 72);
        }
        if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v8->f0x170_64)), v14) != 0) {
            return 0;
        }
    }
    a2->f0x20_64 = (uint64_t)v11;
    sub_141801c90(((char *)((void *)a2)) + 40, v9);
    v15 = a1->f0x1e0_64;
    v16 = a1->f0x194_32;
    *(uint64_u *)local_128 = v15;
    if (((uint8_t)v15 & 2) == 0) {
        v17 = (struct s_142521190_36 *)sub_1452f7180(v16);
        v18 = (uint32_t)sub_140b734e0(a1->f0x190_32, v16);
        if (v18 == -1) {
            v19 = 0;
        } else if (v18 >= v17->f0x118_16) {
            v19 = 0;
        } else {
            v20 = ((struct s_142521190_37 *)(*(ptr_u *)(v17->f0x110_64 + ((uint64_t)v18 << 3))));
            if (v20 == NULL) {
                v19 = 0;
            } else {
                v19 = *(uint64_u *)(v20->f0x10_64 + 256);
            }
        }
        v21 = (void *)(v19 != 0 ? v19 : v17->f0x10_64 + 208);
    } else {
        v21 = ((char *)((void *)a1)) + 508;
    }
    v22 = *(float_u *)v21;
    v23 = *(float_u *)(*(uint64_u *)(((char *)(sub_1452f7180(v16))) + 16) + 276);
    sub_144e43930(((struct s_14002cd70_0 *)(v8)), ((struct s_14016a100_0 *)(local_118)));
    v24 = VCALL(v8, 7)(v8, *(uint64_u *)local_118, 1, 0, 0);
    if (v12) {
        v25 = (uint128_t)as_u32(v22);
    } else {
        sub_1453752a0(((struct s_1406b7ae0_0 *)(v3)), ((struct s_1402c5990_0 *)(&local_b8)));
        v26 = sub_140193d70(((struct class_146208640 *)(v8)), local_b8, 1);
        v27 = (struct s_142521190_35 *)v8->f0x1a8_64;
        if ((uint16_t)v26 == 0xffff) {
            v28 = ((uint64_t)(uint32_t)v10 & 0xffffffffffff0000) | 0xffff;
        } else {
            v28 = *(uint16_u *)(v27->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v26 * 5) << 4) + 72);
        }
        local_120 = (uint64_t)v9;
        v29 = (int64_t)(int16_t)v28 * 112 + v27->f0x20_64;
        if (v8->f0x170_64 == 0) {
            VCALL(v8, 138)(v8, 0, 0, 0, 0, 0);
        }
        v30 = a1->f0x194_32;
        v31 = (struct s_142521190_41 *)sub_1452f7180(v30);
        if (v31 != NULL) {
            v32 = (uint32_t)sub_140b734e0(a1->f0x190_32, v30);
            if (v32 == -1) {
                v33 = *(uint32_u *)(v31->f0x10_64 + 40);
            } else if (v32 >= v31->f0x118_16) {
                v33 = *(uint32_u *)(v31->f0x10_64 + 40);
            } else {
                v34 = ((struct s_142521190_42 *)(*(ptr_u *)(v31->f0x110_64 + ((uint64_t)v32 << 3))));
                if (v34 == NULL) {
                    v33 = *(uint32_u *)(v31->f0x10_64 + 40);
                } else {
                    v35 = *(uint32_u *)(v34->f0x10_64 + 224);
                    if (v35 != 0) {
                        v33 = v35;
                    } else {
                        v33 = *(uint32_u *)(v31->f0x10_64 + 40);
                    }
                }
            }
            if (v33 == 3) {
                v36 = (void *)(v8->f0x0_64 + 1328);
                goto L_b44;
            }
        }
        v37 = (void *)v8->f0x0_64;
        if ((*(uint8_t *)local_128 & 2) == 0) {
            v36 = ((char *)(v37)) + 1200;
        } else {
            v36 = ((char *)(v37)) + 1216;
        }
    L_b44:
        v9 = (struct s_142521190_34 *)local_120;
        v38 = ((fn_t)*(uint64_u *)v36)(v8, v28);
        v23 = as_f32((uint32_t)v38) * v23 * v8->f0x1d4_f32;
        v39 = (struct s_142521190_45 *)a1->f0x40_64;
        if (v39 == NULL || (*(uint8_t *)local_128 & 2) != 0 || v39->f0x30_8 != 3) {
            v40 = (uint64_t)((uint32_t)*(uint64_u *)local_128 & 2) + 106;
        } else if ((uint8_t)sub_144e238f0(v39->f0x9c_32) != 0) {
            v40 = 106;
        } else {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v29 + 46),   &v41);
            if (!(as_f32((uint32_t)v41) > 0.0f)) {
                v40 = 106;
            } else {
                v40 = 106;
                v23 = v23 * 3.0f * v8->f0x1d8_f32;
            }
        }
        v42 = (struct s_144e3f970_0 *)v8->f0x170_64;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v29 + v40),   &v43);
        v25 = (uint128_t)as_u32(v22 * as_f32((uint32_t)v43));
        v44 = sub_1454e3ba0(((struct s_14002cd70_38 *)(v42)), (uint16_t)v28);
        v24 = sub_1454b4ed0(((struct s_14002ca80_1 *)(v8->f0x1a8_64)), (uint16_t)v28, (uint32_t)v44);
    }
    v45 = v9 == NULL;
    if (!v45) {
        v46 = v9->f0x9c_32;
        v47 = (struct s_142521190_46 *)sub_1452f71a0(v46);
        if (v47 != NULL) {
            v48 = v47->f0x10_32;
            if ((v48 & 8) != 0) {
                v49 = 1;
            } else {
                v49 = (v47->f0x14_8 & 8) >> 3;
            }
            if ((*(uint8_t *)local_128 & 2) == 0 || v49 == 0) {
                if ((v48 & 1) != 0) {
                    v50 = 1;
                } else {
                    v50 = v47->f0x14_8 & 1;
                }
                if ((*(uint8_t *)local_128 & 2) == 0 && v50 != 0) {
                    v23 = 0.0f;
                }
            } else {
                v23 = 0.0f;
            }
        }
        if (sub_144eaa530(v46) != 0) {
            v23 = 0.0f;
        }
    }
    sub_1406b8080(((struct s_1406b7ae0_0 *)(v3)), local_118);
    v51 = v_select32x4(insert128(0x41200000, (uint32_t)-(int32_t)(10.0f < as_f32((uint32_t)v25) / as_f32((uint32_t)v24)), 0, 32), insert128(v24, as_u32(as_f32((uint32_t)v24) * 10.0f), 0, 32), v25);
    v52 = v_fsub32x4(*(uint128_t *)local_118, *(uint128_u *)a1);
    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rsqrtps(v55);
    v57 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v55), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52), 0x3f800000);
    if (!v45) {
        v58 = (struct s_142521190_47 *)sub_144fbbe70(v9->f0x9c_32);
        if (v58 != NULL) {
            sub_1406b8080(((struct s_1406b7ae0_0 *)(v3)), local_a8);
            if ((uint8_t)sub_143ae9ff0(((struct class_146303640 *)(v58->f0x40_64))) == 0) {
                v51 = 0x358637bd;
            } else {
                ((void (*)(FD_ANYARGS))sub_143ae9b20)(v58,   &v59);
                v60 = (uint8_t)sub_143ae7f70(v58->f0x8_64);
                if (v60 == 0) {
                    v51 = 0;
                } else {
                    v51 = insert128(v51, as_u32(as_f32((uint32_t)v51) * as_f32((uint32_t)v59)), 0, 32);
                    if (v60 == 1) {
                        v57 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                }
            }
        }
    }
    if ((*(uint8_t *)local_128 & 2) == 0) {
        v61 = as_f32((uint32_t)v51);
    } else {
        sub_144e43930(((struct s_14002cd70_0 *)(v8)), ((struct s_14016a100_0 *)(local_118)));
        v62 = VCALL(v8, 7)(v8, *(uint64_u *)local_118, 1, 0, 0);
        if (v45) {
            v63 = v62;
        } else {
            v64 = (struct s_142521190_48 *)sub_144f99da0(v9->f0x9c_32);
            v63 = v62;
            while (v64 != NULL) {
                if (v64->f0x30_8 != 3) goto continue_b84;
                v65 = v64->f0x9c_32;
                v66 = (struct s_142521190_49 *)sub_144fa1860(v65);
                if (v66 == NULL || (((uint32_t)v66->f0xe50_64 & 2) | (uint64_t)((uint32_t)v66->f0xe40_64 & 0x8000)) == 0) goto continue_b84;
                v67 = (void *)sub_144e23bb0(v65);
                if (v67 == NULL) goto continue_b84;
                v68 = (struct s_142521190_50 *)sub_145130f70(v67, 1);
                if (v68 == NULL) goto continue_b84;
                if (((uint64_t)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v68->f0x1c_8, v68->f0x20_64))) == (uint64_t)v9) {
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v65) + 8),   &v69);
                    v63 = insert128(v63, as_u32(as_f32((uint32_t)v63) + as_f32((uint32_t)v69)), 0, 32);
                }
            continue_b84:
                v64 = (struct s_142521190_48 *)sub_144f99dc0(v64->f0x9c_32);
            }
        }
        if (((uint8_t)(v_fcmp_olt32x4(v62, 0x7f7fffff) & v_fcmp_olt32x4(v63, 0x7f7fffff)) & 1) == 0) {
            v61 = as_f32((uint32_t)v51);
        } else {
            v61 = as_f32((uint32_t)v51) * as_f32((uint32_t)v62) / as_f32((uint32_t)v63);
        }
    }
    sub_1453752a0(((struct s_1406b7ae0_0 *)(v3)), ((struct s_1402c5990_0 *)(local_118)));
    v70 = *(uint32_u *)local_118;
    v71 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v70 << 4);
    if (*(uint16_u *)(v71 + 8) == (uint16_t)(v70 >> 16)) {
        v72 = ((struct s_142521190_53 *)(*(ptr_u *)v71));
        if (v72 != NULL) {
            v73 = (struct s_142521190_54 *)v72->f0x8_64;
            v74 = v72->f0xf8_64;
            v75 = (struct s_142521190_55 *)v73->f0x20_64;
            if (v75->f0x10_8 == 6) {
                v76 = *(uint16_u *)&local_118[4];
                if (v76 != 0xfffe) {
                    if (v75->f0x88_64 != 0) {
                        v77 = (uint16_t)sub_1403dc2f0(v72, v76);
                        if (v77 == 0xffff) goto L_b95;
                        v73 = (struct s_142521190_54 *)(uint64_t)((uint32_t)v77 << 4);
                        v74 = v74 & *(uint64_u *)(((char *)((void *)v73)) + v75->f0x88_64);
                    }
                }
            }
            if ((v74 >> 19) & 1) {
                v78 = v61 + *(float_u *)(((char *)(v3)) + 348);
                a2->f0x30_32 = 2;
                a2->f0x48_f32 = f32_min_x86(80.0f, v78);
                *(uint128_t *)a2 = v57;
                a2->f0x40_f32 = v23;
                return 1;
            }
        }
    }
L_b95:
    v79 = (struct s_142521190_45 *)a1->f0x40_64;
    if (v79 != NULL && !v45) {
        if (v79->f0x30_8 == 3) {
            if (((uint32_t)28 >> (v9->f0x30_32 & 0x1f)) & 1) {
                v80 = (struct s_142521190_56 *)((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v79->f0x9c_32, 28);
                if ((v80->f0xb79_8 & 8) != 0) {
                    v79 = (struct s_142521190_45 *)((void * (*)(FD_ANYARGS))sub_1450021b0)(v80->f0x688_64, 28);
                } else {
                    v79 = NULL;
                }
                if ((void *)v79 == v9 && (v9->f0xe8_8 & 0x20) == 0) {
                    v61 = 1e-6f;
                    goto L_b107;
                }
            }
        }
    }
    if (!(v61 > 0.0f)) {
        v81 = a1->f0x221_8;
        a2->f0x50_8 = v81;
        v73 = (struct s_142521190_54 *)(((uint64_t)v79 & 0xffffffffffffff00) | v81);
        return 1;
    }
L_b107:
    if (!v45) {
        v82 = (uint32_t)a1->f0x1e0_64 & 0x4000000;
        if (v82 != 0 && (v9->f0xe8_8 & 0x20) != 0) {
            a2->f0x30_32 = 3;
            *(uint128_t *)a2 = v_fmul32x4(v57, v_shuffle32x4((uint128_t)as_u32(v61), (uint128_t)as_u32(v61), 0, 0, 0, 0));
            v79 = (struct s_142521190_45 *)(uint64_t)v82;
            a2->f0x40_f32 = v23;
            v81 = a1->f0x221_8;
            a2->f0x50_8 = v81;
            v73 = (struct s_142521190_54 *)(((uint64_t)v79 & 0xffffffffffffff00) | v81);
            return 1;
        }
    }
    a2->f0x30_32 = 0;
    *(uint128_t *)a2 = v_fmul32x4(v57, v_shuffle32x4((uint128_t)as_u32(v61), (uint128_t)as_u32(v61), 0, 0, 0, 0));
    sub_1406b8080(((struct s_1406b7ae0_0 *)(v3)), local_118);
    v83 = *(uint128_t *)(((char *)((void *)v8)) + 128);
    v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v84, v84, 1, 3)), 0x4200000042000000, v_fneg32x4(v83)), *(uint128_u *)local_118);
    sub_1453752a0(((struct s_1406b7ae0_0 *)(v3)), ((struct s_1402c5990_0 *)(local_118)));
    v79 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_118));
    a2->f0x38_64 = (uint64_t)v79;
    a2->f0x40_f32 = v23;
    v81 = a1->f0x221_8;
    a2->f0x50_8 = v81;
    v73 = (struct s_142521190_54 *)(((uint64_t)v79 & 0xffffffffffffff00) | v81);
    return 1;
}

void sub_142521b10(struct s_142521b10_0 *a1)
{
    uint8_t v1, v47, v57, v59, v65, v73;
    void *v2, *v8, *v24, *v31;
    struct class_1462e68f0 *v3;
    struct s_142521b10_32 *v4;
    uint16_t v5;
    struct s_142521b10_34 *v6;
    int16_t v7, v9;
    uint64_t v10, v16, v17, v20, v44, v53, v63, v67, v69, v76, v82;
    float v11, v78;
    uint32_t v12, v13, v14, v19, v26, v28, v29, v30, v38, v42, v51, v84;
    struct class_1462e6510 *v15;
    struct s_142521b10_37 *v18, *v40, *v41, *v75;
    struct s_145cca3d0_3 *v21;
    struct s_142521b10_46 *v22;
    struct s_142521b10_47 *v23;
    struct s_142521b10_48 *v25;
    struct s_142521b10_56 *v27;
    struct s_142521b10_57 *v32;
    struct s_142521b10_58 *v33;
    struct s_142521b10_49 *v34;
    struct s_1450cb0e0_0 *v35;
    struct s_142521b10_42 *v36, *v52;
    struct s_142521b10_43 *v37;
    struct s_142521b10_44 *v39;
    v256_t v43, v46, v54, v56, v62, v64, v70, v72;
    struct s_1450caf90_0 *v45;
    struct s_1450cb0e0_0 *v48;
    struct s_1452fbe00_1 *v49;
    struct s_142d9cea0_0 *v50;
    struct s_1450caf90_0 *v55;
    struct s_1450cb0e0_0 *v58;
    struct s_142521b10_50 *v60;
    struct s_142521b10_51 *v61;
    struct s_1450cb0e0_0 *v66;
    struct s_142521b10_54 *v68;
    struct s_1450caf90_0 *v71;
    struct s_141fcd790_0 *v74;
    struct s_142521b10_38 *v77;
    struct s_142521b10_39 *v79;
    struct s_142521b10_40 *v80;
    struct s_142521b10_41 *v81;
    uint128_t v83;
    struct s_1452e2b10_0 *v85;
    struct s_1450cb0e0_0 *v86;
    uint8_t local_348[112];
    uint64_t local_2d8;
    uint8_t local_2d0[24];
    uint128_t local_2b8;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_298[32];
    uint128_t local_258;
    uint8_t local_248[120];
    uint64_t local_148;
    uint8_t local_108[24];
    uint8_t local_e8[24];
    uint8_t local_c8[24];
    uint8_t local_b0[32];
    uint8_t local_90[56];

    v1 = a1->f0x230_8 & 0x10;
    *(v256_u *)&local_348[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_348 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_348[48] = 1;
    v2 = (void *)(v1 != 0 ? (uint64_t)a1 + 576 : 0);
    *(uint64_u *)&local_348[56] = 0xffffffff00000000;
    *(uint64_u *)&local_348[64] = 0x3f800000bf800000;
    *(uint32_u *)&local_348[76] = 0;
    *(uint8_t *)&local_348[80] = 0;
    if ((uint8_t)sub_142521190(a1, ((struct s_142521190_1 *)(local_348))) != 0) {
        *(uint32_u *)&local_348[76] = (uint32_t)sub_1452f70d0(a1->f0x190_32, a1->f0x194_32, 0, 0);
        v3 = ((struct class_1462e68f0 *)(*(ptr_u *)&local_348[40]));
        if (v3 == NULL) {
            local_2b8 = 0;
        } else {
            ((struct class_1462e68f0 *)(v3))->vf15(((struct s_1402452f0_33 *)(&local_2b8)));
        }
        v4 = ((struct class_146208640 *)(*(ptr_u *)&local_348[32]));
        if (v4 != NULL) {
            if (v4->f0x170_64 == 0) {
                VCALL(v4, 138)(v4, 0, 0, 0, 0, 0);
                v4 = ((struct class_146208640 *)(*(ptr_u *)&local_348[32]));
            }
            sub_1453752a0(((struct s_1406b7ae0_0 *)(v2)), ((struct s_1402c5990_0 *)(&local_2a0)));
            v5 = (uint16_t)sub_140193d70(v4, local_2a0, 1);
            if (v5 != 0xffff) {
                v6 = ((struct s_1401f2f70_44 *)(*(ptr_u *)(*(uint64_u *)&local_348[32] + 368)));
                if (v6 != NULL) {
                    v7 = *(uint16_u *)(*(uint64_u *)(v4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v5 * 5) << 4) + 72);
                    if (v7 != -1) {
                        v8 = (void *)v6->f0x158_64;
                        v9 = *(uint16_u *)(v6->f0x180_64 + ((uint64_t)(uint32_t)v7 << 1));
                        if (((v8 == NULL) | (v9 == -1)) == 0) {
                            v10 = (uint64_t)v8 + (uint64_t)(uint32_t)v9 * 24 + 4;
                            v11 = *(float_u *)v10 - *(float_u *)&local_348[64];
                            if (0.0f > v11) {
                                v12 = 0;
                            } else {
                                *(uint32_u *)&local_348[64] = 0;
                                v12 = as_u32(v11);
                            }
                            *(uint32_u *)v10 = v12;
                        }
                    }
                }
            }
        }
        v13 = *(uint32_u *)&local_348[48];
        if (v13 != 2) {
            if (*(uint64_u *)&local_348[40] == 0) {
                v14 = v13;
            } else {
                sub_1406b8080(((struct s_1406b7ae0_0 *)(v2)), local_248);
                sub_1406b7e20(((struct s_1406b7ae0_0 *)(v2)), local_298);
                v15 = ((struct class_1462e6510 *)(*(ptr_u *)&local_348[40]));
                sub_1453752a0(((struct s_1406b7ae0_0 *)(v2)), ((struct s_1402c5990_0 *)(&local_2a8)));
                v16 = a1->f0x1a0_64;
                v17 = local_2a8;
                *(ptr_u *)&local_348[104] = ((char *)((void *)a1)) + 400;
                *(uint64_u *)&local_c8[16] = v16;
                *(uint128_t *)local_c8 = *(uint128_u *)&a1->f0x190_32;
                ((struct class_1462e6510 *)(v15))->class_14633e180__vf125_off1(a1->f0x1f8_32, local_248, local_298, a1->f0x40_64, ((uint64_t)(local_c8)), v17, __noarg, ((uint64_t)(a1)), ((uint64_t)(local_348)));
                v18 = (struct s_142521b10_37 *)a1->f0x48_64;
                if (v18 != NULL) {
                    v19 = v18->f0x9c_32;
                    if ((uint8_t)sub_144e52850(v19) != 0) {
                        if ((uint8_t)sub_145da9a60(a1->f0xf0_32) == 0) {
                            v20 = sub_144ef6280(v19);
                            if (v20 != 0) {
                                if ((*(uint8_t *)(v20 + 51) & 1) != 0 || (*(uint8_t *)(v20 + 191) & 1) != 0) goto L_b102;
                            }
                            v21 = (struct s_145cca3d0_3 *)a1->f0x1b8_64;
                            if (v21 == NULL) {
                                v21 = (struct s_145cca3d0_3 *)sub_140acaf90(((struct s_14003d350_38 *)(*(uint64_u *)(((char *)(sub_144da6540(v19))) + 1008))));
                            }
                            v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_348[40]));
                            v23 = (struct s_142521b10_47 *)sub_1401b01d0(v22->f0x9c_32);
                            if (v23 != NULL) {
                                v24 = (void *)v23->f0x10_64;
                                if (v24 != NULL) {
                                    v25 = ((struct s_140001830_35 *)(*(ptr_u *)&local_348[104]));
                                    *(uint64_u *)&local_e8[16] = v25->f0x10_64;
                                    *(uint128_t *)local_e8 = *(uint128_u *)v25;
                                    VCALL(v24, 27)(v24, v18, local_e8);
                                    v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_348[40]));
                                }
                            }
                            if ((uint8_t)sub_140b7e170(v22, *(uint64_u *)(((char *)(v2)) + 352)) != 0) {
                                v26 = a1->f0x234_32;
                                if (v26 != 0x1ffff) {
                                    v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
                                    v28 = v26 & 0x1ffff;
                                    v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
                                    if ((v26 ^ v29) <= 0x1ffff) {
                                        v30 = v27->f0x30_32;
                                        if ((v29 & v30) == v30) {
                                            v31 = (void *)v27->f0x0_64;
                                            if (v31 != NULL) {
                                                v32 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v31)) + v28 * v27->f0x8_32 + 832)));
                                                if (v32 != NULL) {
                                                    v33 = (struct s_142521b10_58 *)sub_14536abf0(v32->f0x9c_32);
                                                    if (v33 != NULL && v33->f0x30b_8 != 0) goto L_b102;
                                                }
                                            }
                                        }
                                    }
                                }
                                ((struct class_14627aff0 *)((struct class_14627aff0 *)local_248))->ctor_4(((struct s_1400016d0_33 *)(a1->f0x48_64)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_348[40])), v21);
                                v34 = ((struct s_140001830_35 *)(*(ptr_u *)&local_348[104]));
                                *(uint128_t *)local_108 = *(uint128_u *)v34;
                                *(uint64_u *)&local_108[16] = v34->f0x10_64;
                                if ((uint8_t)sub_140dbe130(*(uint32_u *)(a1->f0x48_64 + 156), local_108) != 0) {
                                    *(uint32_u *)&local_248[80] = 0;
                                }
                                sub_140dbdf50(((struct s_140185da0_0 *)(local_90)));
                                sub_140dbe000(((struct class_14625c0a0 *)(local_248)), ((struct s_140057960_0 *)(local_90)));
                                *(ptr_u *)local_248 = (void *)&g_1467149b0;
                                v35 = (struct s_1450cb0e0_0 *)local_148;
                                if (v35 != NULL) {
                                    sub_1450cb0e0(v35, &local_148);
                                }
                                local_148 = 0;
                                ((struct class_146209880 *)((struct class_146209880 *)local_248))->dtor();
                            }
                        L_b102:
                            sub_145757260(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_348[40])), *(uint64_u *)(((char *)(v2)) + 352));
                        }
                    }
                }
                v14 = *(uint32_u *)&local_348[48];
            }
            if (v14 == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_348)) & 7) != 0) {
                    v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_348[40]));
                    if (v36 != NULL) {
                        v37 = (struct s_142521b10_43 *)sub_144de6230(v36->f0x9c_32);
                        if (v37 != NULL && v37->f0x30_8 == 3) {
                            *(ptr_u *)local_2d0 = a1;
                            *(ptr_u *)&local_2d0[8] = &local_2d8;
                            local_2d8 = (uint64_t)v37;
                            *(ptr_u *)&local_2d0[16] = local_348;
                            v38 = v37->f0x9c_32;
                            v39 = (struct s_142521b10_44 *)sub_140d6b730(v38, 0, 0);
                            if (v39 != NULL) {
                                if ((uint8_t)sub_144e238f0(v38) != 0) {
                                    if ((uint8_t)sub_1452fec40(v39->f0xd0_32, ((struct class_146628a10 *)(v39->f0x1e0_64)), 0) != 0) goto L_b78;
                                }
                                sub_142b7eee0(((struct s_142b7eee0_0 *)(local_298)), v37, a1);
                                sub_1411c7ab0(local_298);
                                v40 = (struct s_142521b10_37 *)a1->f0x48_64;
                                if (v40 == NULL) {
                                    v41 = NULL;
                                } else {
                                    v41 = (uint8_t)sub_144da28f0(v40->f0x9c_32) != 0 ? v40 : NULL;
                                }
                                if ((uint8_t)sub_144e238f0(*(uint32_u *)(local_2d8 + 156)) != 0) {
                                    v42 = *(uint32_u *)(((char *)(sub_145440e00(((struct class_146628a10 *)(v39->f0x1e0_64)), ((void *)(v39->f0x3f0_64))))) + 72);
                                    if ((uint8_t)sub_1452fecb0(v42, 23) != 0) goto L_b87;
                                }
                                v43 = *(v256_u *)local_348;
                                v44 = *(uint64_u *)&local_348[32];
                                v45 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_348[40]));
                                *(ptr_u *)local_248 = v39;
                                *(uint64_u *)&local_248[48] = v44;
                                *(v256_u *)&local_248[16] = v43;
                                *(ptr_u *)&local_248[56] = v45;
                                if (v45 != NULL) {
                                    sub_1450caf90(v45, &local_248[56]);
                                }
                                v46 = *(v256_u *)&local_348[48];
                                v47 = *(uint8_t *)&local_348[80];
                                *(ptr_u *)local_b0 = local_248;
                                *(uint8_t *)&local_248[96] = v47;
                                *(ptr_u *)&local_b0[8] = (void *)sub_14253bee0;
                                *(ptr_u *)&local_b0[16] = (void *)sub_14253bf20;
                                *(ptr_u *)&local_b0[24] = (void *)sub_14253bf90;
                                *(v256_u *)&local_248[64] = v46;
                                *(ptr_u *)&local_248[112] = v41;
                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_b0)));
                                v48 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_248[56]));
                                if (v48 != NULL) {
                                    sub_1450cb0e0(v48, &local_248[56]);
                                }
                                sub_14253bfc0(((struct s_14253bfc0_0 *)(local_2d0)));
                                goto L_b87;
                            }
                            v49 = (struct s_1452fbe00_1 *)sub_144f3f020(v38);
                            v50 = (struct s_142d9cea0_0 *)sub_144fbf8e0(v38);
                            v51 = v36->f0x9c_32;
                            v52 = (struct s_142521b10_42 *)sub_1406663a0(v51);
                            if (((v49 != NULL) & (v50 != NULL)) != 0 || v52 != NULL) {
                                sub_14253bfc0(((struct s_14253bfc0_0 *)(local_2d0)));
                                if (v50 != NULL) {
                                    if (v49 == NULL) {
                                        v53 = 0;
                                    } else {
                                        sub_1406f8b80(v49, local_248, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_348[40])));
                                        v53 = *(uint32_u *)local_248;
                                    }
                                    sub_142d9cea0(v50, v53, ((struct s_142672fb0_0 *)(local_348)));
                                    goto L_b87;
                                }
                                if (v52 == NULL) {
                                    v36 = v52;
                                } else {
                                    if ((uint8_t)sub_1437e25a0(((struct s_1437e25a0_0 *)(v52))) != 0) {
                                        v54 = *(v256_u *)local_348;
                                        v55 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_348[40]));
                                        *(uint64_u *)&local_248[32] = *(uint64_u *)&local_348[32];
                                        *(v256_u *)local_248 = v54;
                                        *(ptr_u *)&local_248[40] = v55;
                                        if (v55 != NULL) {
                                            sub_1450caf90(v55, &local_248[40]);
                                        }
                                        v56 = *(v256_u *)&local_348[48];
                                        v57 = *(uint8_t *)&local_348[80];
                                        *(ptr_u *)local_298 = local_248;
                                        *(uint8_t *)&local_248[80] = v57;
                                        *(ptr_u *)&local_298[8] = (void *)sub_14253c0f0;
                                        *(ptr_u *)&local_298[16] = (void *)sub_142522c60;
                                        *(ptr_u *)&local_298[24] = (void *)sub_142522cc0;
                                        *(v256_u *)&local_248[48] = v56;
                                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_298)));
                                        v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_248[40]));
                                        if (v58 != NULL) {
                                            sub_1450cb0e0(v58, &local_248[40]);
                                        }
                                        v59 = 1;
                                        goto L_b89;
                                    }
                                    v36 = v52;
                                }
                            } else {
                                v60 = (struct s_142521b10_50 *)sub_14038fb50(v51);
                                v61 = (struct s_142521b10_51 *)sub_1408fe800(v60->f0x40_32, v60->f0x58_8);
                                if (v61 != NULL && (int8_t)v61->f0xb6_8 <= -1) {
                                    v62 = *(v256_u *)local_348;
                                    v63 = *(uint64_u *)&local_348[32];
                                    *(ptr_u *)local_248 = v37;
                                    *(uint64_u *)&local_248[48] = v63;
                                    *(v256_u *)&local_248[16] = v62;
                                    *(ptr_u *)&local_248[56] = v36;
                                    sub_1450caf90(v36, &local_248[56]);
                                    v64 = *(v256_u *)&local_348[48];
                                    v65 = *(uint8_t *)&local_348[80];
                                    *(ptr_u *)local_298 = local_248;
                                    *(uint8_t *)&local_248[96] = v65;
                                    *(ptr_u *)&local_298[8] = (void *)sub_14253c100;
                                    *(ptr_u *)&local_298[16] = (void *)sub_14253c150;
                                    *(ptr_u *)&local_298[24] = (void *)sub_14253bf90;
                                    *(v256_u *)&local_248[64] = v64;
                                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_298)));
                                    v66 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_248[56]));
                                    v67 = (uint64_t)&local_248[56];
                                    goto L_b85;
                                }
                            }
                        }
                    }
                L_b78:
                    v68 = (struct s_142521b10_54 *)sub_1452f7180(a1->f0x194_32);
                    if (v68 == NULL) {
                        v69 = 0;
                    } else {
                        v69 = ((uint64_t)v36 & 0xffffffffffffff00) | ((*(uint8_t *)(v68->f0x10_64 + 866) & 0x20) >> 5);
                    }
                    if (*(uint8_t *)&g_147645470 != 1) {
                        sub_14159e7c0(((struct s_14159e7c0_0 *)(local_348)), (uint32_t)((v69 & 0xffffffffffffff00) | ((uint8_t)v69 ^ 1)), 1, 0);
                        v59 = 0;
                        goto L_b89;
                    }
                    v70 = *(v256_u *)local_348;
                    v71 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_348[40]));
                    *(uint64_u *)&local_248[32] = *(uint64_u *)&local_348[32];
                    *(v256_u *)local_248 = v70;
                    *(ptr_u *)&local_248[40] = v71;
                    if (v71 != NULL) {
                        sub_1450caf90(v71, &local_248[40]);
                    }
                    v72 = *(v256_u *)&local_348[48];
                    v73 = *(uint8_t *)&local_348[80];
                    *(ptr_u *)local_298 = local_248;
                    *(uint8_t *)&local_248[80] = v73;
                    *(ptr_u *)&local_298[8] = (void *)sub_14253c1b0;
                    *(ptr_u *)&local_298[16] = (void *)sub_14253c1d0;
                    *(ptr_u *)&local_298[24] = (void *)sub_142522cc0;
                    *(v256_u *)&local_248[48] = v72;
                    *(uint8_t *)&local_248[96] = v69;
                    sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_298)));
                    v66 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_248[40]));
                    v67 = (uint64_t)&local_248[40];
                L_b85:
                    if (v66 != NULL) {
                        sub_1450cb0e0(v66, ((void *)(v67)));
                    }
                L_b87:
                    v59 = 0;
                L_b89:
                    v74 = ((struct s_140001440_32 *)(*(ptr_u *)&local_348[40]));
                    if (((v74 == NULL) | v59) == 0) {
                        v75 = (struct s_142521b10_37 *)a1->f0x48_64;
                        if (v75 == NULL) {
                            v76 = 0;
                        } else {
                            v76 = (uint32_t)sub_144e238f0(v75->f0x9c_32);
                        }
                        sub_141fcd790(v74, v76);
                    }
                }
            } else {
                if (v14 == 2) goto L_b15;
                if (v14 == 3) {
                    v77 = (struct s_142521b10_38 *)sub_1452f7180(a1->f0x194_32);
                    if (v77 == NULL || v77->f0x118_16 == 0) {
                        v78 = 0.1f;
                    } else {
                        v79 = ((struct s_142521b10_39 *)(*(ptr_u *)v77->f0x110_64));
                        if (v79 == NULL) {
                            v78 = 0.1f;
                        } else {
                            v80 = (struct s_142521b10_40 *)v79->f0x28_64;
                            if (v80 == NULL) {
                                v78 = 0.1f;
                            } else {
                                v81 = (struct s_142521b10_41 *)sub_1432ed8c0(v80->f0x2c_32, ((void *)(v80->f0x30_64)));
                                if (v81 == NULL) {
                                    v78 = 0.1f;
                                } else {
                                    v78 = v81->f0x40_f32 - v81->f0x30_f32;
                                }
                            }
                        }
                    }
                    v82 = *(uint64_u *)&local_348[32];
                    sub_1406b8080(((struct s_1406b7ae0_0 *)(v2)), &local_248[16]);
                    v83 = *(uint128_t *)local_348;
                    v84 = *(uint32_u *)&local_348[64];
                    *(uint64_u *)local_248 = v82;
                    *(float_u *)&local_248[32] = v78;
                    *(ptr_u *)local_298 = local_248;
                    *(ptr_u *)&local_298[8] = (void *)sub_14253bea0;
                    *(ptr_u *)&local_298[16] = (void *)sub_1424eb140;
                    *(ptr_u *)&local_298[24] = (void *)sub_140004380;
                    *(uint128_t *)&local_248[48] = v83;
                    *(uint32_u *)&local_248[64] = v84;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_298)));
                }
            }
            local_258 = local_2b8;
            sub_1420db9e0(((struct s_14007c4d0_32 *)(&local_258)), ((struct s_1400016d0_33 *)(a1->f0x48_64)), a1->f0x194_32);
            goto L_b95;
        }
    L_b15:
        sub_140019da0(a1->f0x194_32, local_298);
        sub_142067a30(((struct s_14129a0a0_0 *)(local_248)), ((struct s_1403e0260_0 *)(v2)), *(uint32_u *)&local_348[72], *(uint32_u *)&local_348[64], ((uint64_t)(local_348)), *(uint32_u *)local_298);
        *(uint32_u *)&local_248[64] = *(uint32_u *)(sub_1408c1540(*(uint64_u *)&local_248[72]) + 8);
        sub_1408c1130(((struct s_1408c1130_0 *)(local_248)), 0, 0, 0);
        v85 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_248[8]));
        if (v85 != NULL) {
            sub_1452e2b10(v85, *(uint16_u *)local_248);
        }
    }
L_b95:
    v86 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_348[40]));
    if (v86 != NULL) {
        sub_1450cb0e0(v86, &local_348[40]);
    }
    return;
}

void sub_1425226d0(struct s_1425226d0_0 *a1)
{
    uint64_t v1, v4, v20, v31, v36;
    void *v2, *v28, *v32;
    uint32_t v3, v10, v19, v30;
    struct s_1425226d0_33 *v5;
    struct s_1425226d0_34 *v6;
    struct s_1425226d0_35 *v7;
    uint8_t v8, v9, v11;
    struct s_1425226d0_37 *v12;
    int16_t v13;
    uint128_t v14, v15, v16, v17, v18, v27, v29;
    v256_t v21, v22, v23, v24, v25, v26;
    struct s_1425226d0_42 *v33;
    struct class_1462e6510 *v34;
    struct s_1425226d0_36 *v35;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[24];
    uint8_t local_da8[40];
    uint8_t local_d80[8];
    uint8_t local_d78[1216];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    if ((a1->f0x160_8 & 0x40) != 0) {
        a1->f0x220_8 = a1->f0x220_8 & 0xfc;
    }
    v1 = (uint64_t)a1 + 576;
    v2 = (void *)((a1->f0x230_8 & 0x10) != 0 ? v1 : 0);
    sub_1453752a0(((struct s_1406b7ae0_0 *)(v2)), ((struct s_1402c5990_0 *)(local_8b8)));
    v3 = *(uint32_u *)local_8b8;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        return;
    }
    v5 = ((struct s_1425226d0_33 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1425226d0_34 *)v5->f0x48_64;
    if (((v6 == NULL) | ((v5->f0x154_8 & 1) == 0)) != 0) {
        return;
    }
    v7 = (struct s_1425226d0_35 *)sub_144de6230(v6->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x30_8;
    if (v8 != 4) {
        v9 = v8;
    } else {
        v10 = v7->f0x9c_32;
        if (sub_144eaa5a0(v10) == 0) {
            return;
        }
        v7 = (struct s_1425226d0_35 *)sub_144de6230(v10);
        if ((a1->f0x160_8 & 0x40) != 0) {
            a1->f0x220_8 = a1->f0x220_8 | 1;
        }
        if (v7 == NULL) {
            return;
        }
        v9 = v7->f0x30_8;
    }
    if (v9 != 3) {
        return;
    }
    sub_14152dad0(a1, v7);
    a1->f0x1e4_8 = a1->f0x1e4_8 | 1;
    local_dd8 = *(uint128_t *)a1;
    v11 = a1->f0x230_8 & 0x10;
    *(uint64_u *)&local_dc8[16] = a1->f0x1a0_64;
    *(uint128_t *)local_dc8 = *(uint128_u *)(((char *)((void *)a1)) + 400);
    sub_142523030(((struct s_1400016d0_33 *)(a1->f0x228_64)), ((struct s_1400016d0_33 *)(a1->f0x40_64)), ((struct s_14003be70_32 *)(local_dc8)), ((struct s_1406b7ae0_0 *)(v11 == 0 ? 0 : v1)), ((uint64_t)(&local_dd8)), ((uint64_t)(v6)));
    v12 = (struct s_1425226d0_37 *)sub_1450ed6c0(v6->f0x9c_32);
    if (v12 != NULL && v12->f0x14c_8 != 0) {
        v13 = v12->f0x148_16;
        if (v13 >= 0) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)a1->f0x228_64))->vf29((uint32_t)v13, local_8b8);
        }
    }
    sub_1406b8080(((struct s_1406b7ae0_0 *)(v2)), local_8b8);
    v14 = v_fsub32x4(*(uint128_t *)local_8b8, *(uint128_u *)a1);
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(rsqrtps(v17), v14);
    sub_1451ae520(((struct s_14010a590_0 *)(local_da8)));
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v19 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v19 != 0) {
            v20 = (uint64_t)v19 << 2;
            if (v19 >= 257) {
                *(uint32_u *)&local_8b8[32] = v19;
            }
            memcpy(local_890, local_d80, v20);
            *(uint32_u *)&local_8b8[36] = v19;
        }
        v21 = *(v256_u *)&local_d78[1016];
        v22 = *(v256_u *)&local_d78[1093];
        v23 = *(v256_u *)&local_d78[1080];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d78[1048];
        v24 = *(v256_u *)&local_d78[1136];
        *(v256_u *)&local_890[1101] = v22;
        *(v256_u *)&local_890[1088] = v23;
        *(v256_u *)&local_890[1024] = v21;
        v25 = *(v256_u *)&local_d78[1168];
        *(v256_u *)local_418 = v24;
        v26 = *(v256_u *)&local_d78[1184];
        *(v256_u *)&local_418[32] = v25;
        *(v256_u *)&local_418[48] = v26;
    }
    *(ptr_u *)local_da8 = local_d78;
    *(uint128_u *)&local_da8[8] = 0;
    *(uint64_u *)&local_da8[24] = 0x1ffffffff;
    *(ptr_u *)local_8b8 = local_418;
    *(uint32_u *)&local_da8[32] = 0;
    *(uint8_t *)&local_da8[36] = 0;
    *(ptr_u *)&local_418[376] = local_da8;
    *(v256_u *)&local_d78[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_d78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d78[32] = 0xffffffff00000000;
    *(uint16_u *)&local_d78[40] = 0xffff;
    sub_144f65500(((struct class_146208640 *)(local_418)), local_d78, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = local_da8;
    ((uint64_t (*)(FD_ANYARGS))sub_1406b8080)(v2, &local_de8, 1);
    v27 = v_fadd32x4(v18, local_de8);
    sub_1406b8080(((struct s_1406b7ae0_0 *)(v2)), &local_df8);
    v28 = (void *)sub_144febb80(local_8b8);
    v29 = local_df8;
    local_e18 = v27;
    local_e08 = v29;
    sub_1451ae4b0(v28, &local_e08, &local_e18);
    sub_140acd4e0(((struct s_140acd4e0_0 *)(local_8b8)), ((struct s_14002cd70_0 *)(((struct class_1462f7170 *)((struct class_1462f7170 *)a1->f0x228_64))->vf31())));
    *(uint64_u *)&local_890[1096] = 0x2000001400;
    *(uint8_t *)&local_890[1124] = 14;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 0) != 0) {
        v30 = *(uint32_u *)(*(uint64_u *)local_da8 + 32);
        v31 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v30 << 4);
        if (*(uint16_u *)(v31 + 8) != (uint16_t)(v30 >> 16)) {
            v32 = NULL;
        } else {
            v33 = ((struct s_14044d9e0_33 *)(*(ptr_u *)v31));
            if (v33 == NULL) {
                v32 = NULL;
            } else if ((v33->f0x154_8 & 1) == 0) {
                v32 = NULL;
            } else {
                v32 = (void *)v33->f0x48_64;
            }
        }
        v34 = (struct class_1462e6510 *)a1->f0x228_64;
        if (v32 == v34) {
            v35 = (struct s_1425226d0_36 *)a1->f0x40_64;
            if (v35 != NULL && v35->f0x30_8 == 3) {
                if ((uint8_t)sub_140d1c240(v35, ((struct s_1400b2bd0_32 *)(sub_1452f7180(a1->f0x194_32))), ((struct s_1400519f0_0 *)(v34))) == 0) goto L_b37;
            }
            if ((a1->f0x160_8 & 0x40) != 0) {
                a1->f0x220_8 = a1->f0x220_8 | 2;
            }
            sub_14152d950(a1, ((struct s_14122a6b0_1 *)(*(uint64_u *)local_da8)));
            a1->f0x222_8 = a1->f0x222_8 & 0xfe;
            sub_141ac9120(a1, 16, 0);
        }
    }
L_b37:
    sub_144e510e0(((struct class_1463708a0 *)(local_da8)));
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v36 = *(uint64_u *)&local_418[392];
    if ((uint64_t)local_288 != v36 && v36 != 0) {
        sub_144d9c130(v36);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return;
}

void sub_142522c50(struct s_14159e7c0_0 *a1)
{
    sub_14159e7c0(a1, 0, 0, 1); return;
}

void sub_142522c60(struct s_142522c60_0 *a1, struct s_142522c60_1 *a2)
{
    struct s_1450caf90_0 *v1;

    if (a1 != NULL) {
        a1->f0x20_64 = a2->f0x20_64;
        *(v256_u *)a1 = *(v256_u *)a2;
        v1 = (struct s_1450caf90_0 *)a2->f0x28_64;
        a1->f0x28_64 = (uint64_t)v1;
        if (v1 != NULL) {
            sub_1450caf90(v1, ((char *)((void *)a1)) + 40);
        }
        a1->f0x50_8 = a2->f0x50_8;
        *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)(((char *)((void *)a2)) + 48);
    }
    return;
}

void sub_142522cc0(struct s_142522cc0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x28_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 40);
    }
    a1->f0x28_64 = 0;
    return;
}

void sub_142522cf0(struct s_142522cf0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_142522cf0_32 *v1;
    uint8_t v2, v3, v6, v7, v13, v21;
    struct s_142522cf0_33 *v4;
    uint32_t v5, v9, v14, v15, v16;
    void *v8;
    uint64_t v10, v20, v23, v24, v25, v26;
    struct s_142522cf0_36 *v11;
    struct s_142522cf0_35 *v12;
    struct s_142522cf0_37 *v17;
    struct s_140f35de0_0 *v18;
    struct s_1410a7520_1 *v19;
    struct s_142522cf0_38 *v22;
    struct s_141935bc0_0 *v27;
    uint8_t local_78[24];
    uint32_t local_60;
    uint8_t local_58[24];

    v1 = (struct s_142522cf0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (struct s_142522cf0_33 *)a1->f0x48_64;
        if (v4 == NULL) {
            if (v1->f0x30_8 != 2) {
                v2 = 0;
                v3 = 0;
            } else if (*(uint64_u *)&g_14ab760c8 != (uint64_t)v1) {
                v2 = 0;
                v3 = 0;
            } else {
                a1->f0x1f0_8 = a1->f0x1f0_8 | 1;
                v2 = 1;
                v3 = 0;
            }
        } else {
            if ((uint8_t)sub_144da28f0(v4->f0x9c_32) == 0) {
                sub_141235c50(v4, ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), 1, a4);
                v5 = 64;
                v4 = (struct s_142522cf0_33 *)a1->f0x48_64;
                v2 = 0;
            } else {
                v5 = 1;
                v2 = 1;
            }
            a1->f0x1f0_32 = a1->f0x1f0_32 | v5;
            v1 = (struct s_142522cf0_32 *)sub_145226d60(v4->f0x9c_32);
            v3 = (uint8_t)(uint64_t)v1;
        }
    }
    v6 = a1->f0xe9_8;
    if ((v6 & 0x20) != 0) {
        v7 = v6 & 2;
        a1->f0x1f0_32 = a1->f0x1f0_32 | (v7 == 0 ? (uint32_t)1 : 64);
        v2 = (v7 >> 1) ^ 1;
    }
    v8 = (void *)((a1->f0x230_8 & 0x10) != 0 ? (uint64_t)a1 + 576 : 0);
    sub_1453752a0(((struct s_1406b7ae0_0 *)(v8)), ((struct s_1402c5990_0 *)(&local_60)));
    v9 = local_60;
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) {
        v11 = NULL;
    } else {
        v12 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v10));
        if (v12 == NULL) {
            v11 = NULL;
        } else if ((v12->f0x154_8 & 1) == 0) {
            v11 = NULL;
        } else {
            v11 = (struct s_142522cf0_36 *)v12->f0x48_64;
        }
    }
    if ((a1->f0x1e0_64 & 0x20000000002) != 0) {
        return;
    }
    if (v11 != NULL) {
        v13 = v11->f0x30_8;
        if (v13 == 2) {
            if (*(uint64_u *)&g_14ab760c8 == (uint64_t)v11) {
                v14 = 512;
                a1->f0x1f0_32 = a1->f0x1f0_32 | v14;
            }
        } else if (v13 == 3) {
            if ((uint8_t)sub_144da28f0(v11->f0x9c_32) != 0) {
                v15 = 16;
                a1->f0x1f0_32 = a1->f0x1f0_32 | v15;
            }
        }
    }
    v16 = a1->f0x194_32;
    v17 = (struct s_142522cf0_37 *)sub_140b7d930(v16);
    v18 = (struct s_140f35de0_0 *)a1->f0x170_64;
    if (v17 != NULL) {
        v19 = (struct s_1410a7520_1 *)sub_140f355d0(a1->f0x190_32, v16);
        v20 = sub_1410a7500(((struct s_1400b2bd0_32 *)(v17->f0x28_64)), v19);
        v21 = (uint8_t)sub_1450e1330(v17, 1);
        if (v21 != 0 || (uint8_t)v20 != 0) {
            a1->f0x1f0_32 = a1->f0x1f0_32 | (uint32_t)(((uint64_t)v21 << 1) + 2);
        }
        if ((uint8_t)sub_1450e1330(v17, 23) != 0) {
            a1->f0x1f0_8 = a1->f0x1f0_8 | 0x20;
        } else if ((uint8_t)sub_1450e1330(v17, 85) != 0) {
            a1->f0x1f0_8 = a1->f0x1f0_8 | 0x20;
        } else if ((uint8_t)sub_1450e1330(v17, 73) != 0) {
            a1->f0x1f0_8 = a1->f0x1f0_8 | 0x20;
        }
    }
    v22 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v23 = *(uint64_u *)(((char *)(v8)) + 352);
    v24 = v22->f0x10_64 & v23;
    if (v24 >= v22->f0x18_32) {
        v24 = 0;
    }
    if ((*(uint8_t *)(v22->f0x20_64 + v22->f0x1c_32 * v24 + 136) & 0x40) != 0) {
        v25 = *(uint64_u *)&g_14ab4e7c0;
        v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v26;
        if (0.3f > (float)(int32_t)((uint32_t)v26 & 0x7fffff) * 1.1920929e-7f) {
            sub_1406b7e20(((struct s_1406b7ae0_0 *)(v8)), local_78);
            sub_1406b8080(((struct s_1406b7ae0_0 *)(v8)), local_58);
            sub_140f792f0(local_58, ((struct s_140014c20_0 *)(local_78)), v23, 0.1f, 0x3dcccccd, 0);
        }
    }
    sub_140f345e0(a1, v18);
    sub_1420db990(((struct class_1465fb480 *)(&g_14a98d8e0)), v11);
    sub_141f75760(v11, v2);
    if (v2 != 0) {
        v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (v27 != NULL) {
            sub_141935bc0(v27, v11, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((a1->f0x1f0_8 & 0x20) == 0));
        }
    }
    if (v3 != 0) {
        sub_142d52500(((struct s_1400016d0_33 *)(a1->f0x48_64)), v11);
    }
    return;
}

void sub_142523030(struct s_142523030_0 *a1, struct s_142523030_1 *a2, struct s_142523030_2 *a3, struct s_1406b7e20_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5, v6, v9, v11, v13, v27, v32, v37, v46;
    struct s_142523030_33 *v2;
    struct s_142523030_34 *v3;
    struct s_141cc4780_2 *v4;
    uint128_t v7, v10, v18, v19, v20, v21, v22, v23, v24, v28, v30, v33, v36, v39, v40, v41, v42, v43,
        v44, v45, v47, v48, v49, v50, v51, v52, v54;
    struct s_144e43940_1 *v8;
    struct s_142523030_36 *v12;
    void *v14, *v15;
    struct s_142523030_37 *v16;
    uint32_t v17, v25, v26, v29, v53;
    struct s_142523030_38 *v31;
    struct s_142523030_39 *v34;
    struct s_142523030_41 *v35;
    uint16_t v38;
    struct class_1466597a0 *v55;
    struct class_146714550 *v56;
    uint32_t local_15c;
    uint8_t local_158[24];
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[24];
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[60];

    v1 = sub_144e52850(a1->f0x9c_32);
    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)v1 != 0) {
        return;
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_144e52850(a2->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_140b7d940(a3) == 0) {
        return;
    }
    v2 = (struct s_142523030_33 *)a6;
    v3 = (struct s_142523030_34 *)sub_144eaa5a0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141cc4780_2 *)v3->f0x28_64;
    if ((uint8_t)sub_145a0c880(((struct s_1400b2bd0_32 *)(sub_1452f7180(a3->f0x4_32))), a1, v4, a2) == 0) {
        return;
    }
    v5 = sub_140d1c240(a2, ((struct s_1400b2bd0_32 *)(sub_1452f7180(a3->f0x4_32))), ((struct s_1400519f0_0 *)(a1)));
    if (a4 == NULL || (uint8_t)v5 == 0) {
        return;
    }
    v6 = ((uint64_t)(sub_1452f7180(a3->f0x4_32)));
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v7 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_158[16] = *(uint64_u *)&g_14ab767b0;
    *(uint128_t *)local_158 = v7;
    v8 = (struct s_144e43940_1 *)a2->f0x38_64;
    if (v8 == NULL) {
        *(uint64_u *)local_f8 = 0xffffffff00000000;
    } else {
        sub_144e43930(v8, ((struct s_14016a100_0 *)(local_f8)));
    }
    v9 = *(uint64_u *)local_f8;
    v10 = *(uint128_t *)local_158;
    *(ptr_u *)local_b8 = local_b8;
    *(uint32_u *)&local_b8[8] = 1;
    *(uint32_u *)&local_b8[24] = 0;
    *(uint8_t *)&local_b8[28] = 0;
    *(uint64_u *)&local_b8[16] = v9;
    v11 = *(uint64_u *)&local_158[16];
    *(uint128_u *)&local_b8[32] = v10;
    *(uint64_u *)&local_b8[48] = v11;
    *(uint32_u *)&local_b8[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_b8)));
    v12 = (struct s_142523030_36 *)sub_1450f21c0(a1->f0x9c_32);
    if (((v12 == NULL) | (v6 == 0)) == 0) {
        if ((uint8_t)sub_144ead4e0(v12->f0x8_64, ((void *)(v12->f0x28_64))) == 0) {
            if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a1)), ((struct s_1403315c0_1 *)(local_b8))) != 0) {
                v13 = ((uint64_t)(sub_1451cada0(a1->f0x9c_32)));
                if (v13 != 0) {
                    v14 = (void *)(v13 + 5136);
                    v15 = (void *)sub_1401ec990(v3);
                    v16 = (struct s_142523030_37 *)sub_140535600(((struct s_1400b2bd0_32 *)(v14)), v15, 0);
                    if (v16 != NULL) {
                        sub_1406b8080(a4, local_158);
                        v17 = v16->f0xa0_32;
                        v18 = v_fsub32x4(*(uint128_t *)local_158, *(uint128_u *)a5);
                        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = rsqrtps(v21);
                        v23 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22);
                        v24 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v23)), 0, 32);
                        if (v17 > 1) {
                            sub_1419c6da0(local_158, a1, v17, v2);
                            v25 = *(uint32_u *)local_158;
                            if (v25 == 0) {
                                v26 = 0x6686685c;
                                goto L_b25;
                            }
                            v26 = v25;
                        } else {
                            v26 = (uint32_t)sub_144edcff0(((struct s_140407090_0 *)(v14)), v17) == 1 ? (uint32_t)0xa49bbd43 : 0xb35aba83;
                        }
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
                            v26 = 0x6686685c;
                        } else {
                            sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_158)), v26);
                            if (*(uint8_t *)local_158 != 1) {
                                v26 = 0x6686685c;
                            } else if (*(uint32_u *)&local_158[4] == -1) {
                                v26 = 0x6686685c;
                            }
                        }
                    L_b25:
                        sub_14016a100(((struct s_14016a100_0 *)(local_158)), a1, v26);
                        v27 = *(uint64_u *)local_158;
                        v28 = sub_140f17710(a3, v27, 1, v24);
                        v29 = a1->f0x9c_32;
                        local_15c = *(uint32_u *)(g_149e39050 + ((uint64_t)((uint8_t)sub_144e52850(v29) ^ 1) << 2));
                        if ((uint8_t)sub_14506d5a0(v29) != 0) {
                            *(uint64_u *)&local_118[16] = a3->f0x10_64;
                            *(uint128_t *)local_118 = *(uint128_u *)a3;
                            sub_1406b7e20(a4, local_c8);
                            v30 = (uint32_t)v28;
                            v31 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                            local_128 = v_fmul32x4(v_fmul32x4(v23, v18), v_shuffle32x4(v30, v30, 0, 0, 0, 0));
                            v32 = v31->f0x28_64 + ((uint32_t)(uint16_t)v27 << 4);
                            if (*(uint16_u *)(v32 + 8) != (uint16_t)(v27 >> 16)) {
                                v33 = 0;
                            } else {
                                v34 = ((struct s_142523030_39 *)(*(ptr_u *)v32));
                                if (v34 == NULL) {
                                    v33 = 0;
                                } else {
                                    v35 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v34->f0x8_64 + 32)));
                                    if (v35 == NULL) {
                                        v36 = 0;
                                    } else {
                                        v37 = v27 >> 32;
                                        if ((((uint16_t)(v27 >> 32) == 0xfffe) | (v35->f0x10_8 != 6)) != 0) {
                                            v36 = 0;
                                        } else {
                                            v38 = (uint16_t)sub_1403dc2f0(v34, v37);
                                            if (v38 == 0xffff || v38 >= v35->f0x9a_16) {
                                                v36 = 0;
                                            } else {
                                                v36 = *(uint128_t *)(v35->f0x78_64 + ((uint32_t)v38 << 6) + 48);
                                            }
                                        }
                                    }
                                    v39 = *(uint128_t *)(((char *)((void *)v34)) + 128);
                                    v40 = (uint32_t)v36;
                                    v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v42 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v39);
                                    v43 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                    v44 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v43, v43);
                                    v45 = v_fround_rtz32x4(v_fmul32x4(v42, v44));
                                    v46 = v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
                                    v47 = ((uint128_t)v46 << 64) | v46;
                                    v48 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v47, 0, 1, 2, 4);
                                    v49 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v34)) + 112), 4, 5, 6, 3), v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v34)) + 96), 4, 5, 6, 3), v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v34)) + 80), v48)));
                                    v50 = v_shuffle32x4(v49, v47, 0, 1, 2, 4);
                                    v51 = v_fround_rtz32x4(v_fmul32x4(v50, v44));
                                    v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
                                    v33 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v48), 0, 1, 2, 7);
                                }
                            }
                            v53 = local_15c;
                            v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            local_d8 = v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v33);
                            v55 = (struct class_1466597a0 *)sub_141ac1e60(((struct class_1462e6510 *)(a1)), a2, &local_d8, &local_128, ((uint64_t)(local_c8)), ((uint64_t)(local_118)), v27, v53, 0);
                            v56 = (struct class_146714550 *)sub_140871a00();
                            if (v56 == NULL) {
                                v55->vt->vf0(v55, 1);
                            } else {
                                ((struct class_146209880 *)((struct class_146209880 *)v56))->ctor();
                                v56->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                                v56->f0x10_32 = 344;
                                v56->f0xa0_16 = 0;
                                v56->f0xa8_64 = (uint64_t)v55;
                                sub_140871790(a1->f0x9c_32, v56);
                            }
                        }
                    }
                }
            }
        }
    }
    sub_1406b8080(a4, local_138);
    *(ptr_u *)local_158 = a1;
    *(ptr_u *)&local_158[8] = a2;
    *(ptr_u *)&local_158[16] = v3;
    *(ptr_u *)local_f8 = local_158;
    *(ptr_u *)&local_f8[8] = (void *)sub_1425236c0;
    *(ptr_u *)&local_f8[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
    return;
}
