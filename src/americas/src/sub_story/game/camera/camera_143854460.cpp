#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc850.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/network/network_1400fad60.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1401655b0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/script/script_14021ecb0.h"
#include "americas/src/sub_story/game/peds/peds_140225300.h"
#include "americas/src/sub_story/game/peds/peds_1402253c0.h"
#include "americas/src/sub_story/game/peds/peds_140225900.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140293f80.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/peds/peds_1402d9f70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/camera/camera_1402ea870.h"
#include "americas/src/sub_story/game/task/ai_1402eab70.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140312370.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/task/ai_1403c7f50.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1404128b0.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/network/network_140549cc0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/camera/camera_140603420.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/control/control_140758390.h"
#include "americas/src/sub_story/game/scene/scene_140762df0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/script/script_14089b2f0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ec200.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a3d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140ac44d0.h"
#include "americas/src/sub_story/game/task/ai_140acc9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/peds/peds_140bd2f00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/peds/peds_140c8dd20.h"
#include "americas/src/sub_story/game/animation/animation_140c8de70.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/script/script_140c96fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/scene/scene_140d3b020.h"
#include "americas/src/sub_story/game/network/network_140d65f90.h"
#include "americas/src/sub_story/game/network/network_140d65fe0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/network/network_140d66160.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/peds/peds_140dc1420.h"
#include "americas/src/sub_story/game/audio/audio_140e0f5a0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5850.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141067ae0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088340.h"
#include "americas/src/sub_story/game/peds/peds_1410a4240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114ac30.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/audio/audio_1412b75c0.h"
#include "americas/src/sub_story/game/physics/physics_1412d2ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_141323450.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/system/system_141467400.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1414e4000.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/control/control_141611a90.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/peds/peds_1416b8ac0.h"
#include "americas/src/sub_story/game/physics/physics_1416c7440.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722c00.h"
#include "americas/src/sub_story/game/task/ai_1417330e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/peds/peds_1417e9030.h"
#include "americas/src/sub_story/game/renderer/renderer_1418002f0.h"
#include "americas/src/sub_story/game/scene/scene_141844080.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/frontend/frontend_1418f5950.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/system/system_14193ad60.h"
#include "americas/src/sub_story/game/network/network_141951b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14195ec10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14195eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/network/network_1419bce10.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa7590.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/audio/audio_141b746e0.h"
#include "americas/src/sub_story/game/camera/camera_141c97b40.h"
#include "americas/src/sub_story/game/stats/stats_141ca7960.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceb3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceb440.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f8b0.h"
#include "americas/src/sub_story/game/script/script_141f985a0.h"
#include "americas/src/sub_story/game/scene/scene_1420564d0.h"
#include "americas/src/sub_story/game/audio/audio_14205f480.h"
#include "americas/src/sub_story/game/audio/audio_14205f5f0.h"
#include "americas/src/sub_story/game/task/ai_1422390c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/vfx/vfx_142510310.h"
#include "americas/src/sub_story/game/scene/scene_1426f0970.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_14296bb70.h"
#include "americas/src/sub_story/game/scene/scene_14296c240.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/scene/scene_142e7eaa0.h"
#include "americas/src/sub_story/game/scene/scene_142e7eb10.h"
#include "americas/src/sub_story/game/network/network_142f38c30.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8650.h"
#include "americas/src/sub_story/game/peds/peds_1430303f0.h"
#include "americas/src/sub_story/game/peds/peds_143097360.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8e40.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/camera/camera_14362f940.h"
#include "americas/src/sub_story/game/camera/camera_1436b6ca0.h"
#include "americas/src/sub_story/game/audio/audio_143770600.h"
#include "americas/src/sub_story/game/network/network_143822890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/camera/camera_14383a020.h"
#include "americas/src/sub_story/game/camera/camera_14383ad90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14383adb0.h"
#include "americas/src/sub_story/game/camera/camera_14383b2d0.h"
#include "americas/src/sub_story/game/peds/peds_14383c290.h"
#include "americas/src/sub_story/game/camera/camera_14383ef50.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/camera/camera_14384a9d0.h"
#include "americas/src/sub_story/game/camera/camera_1438542b0.h"
#include "americas/src/sub_story/game/camera/camera_1438cf430.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/audio/audio_143d2e540.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/network/network_14498e270.h"
#include "americas/src/sub_story/game/network/network_14498e400.h"
#include "americas/src/sub_story/game/network/network_1449908d0.h"
#include "americas/src/sub_story/game/task/ai_1449c9c70.h"
#include "americas/src/sub_story/game/camera/camera_144a54e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144eb7520.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc5f0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/script/script_144fc0db0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fda820.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/scene/scene_14501fb50.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/camera/camera_1450e1860.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/task/ai_1450e5570.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145229510.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_14524fbf0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd630.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/streaming/streaming_1452e4400.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/control/control_14534ad60.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/peds/peds_14540c440.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/scene/scene_145430570.h"
#include "americas/src/sub_story/game/system/system_145430620.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_145478b00.h"
#include "americas/src/sub_story/game/network/network_14553f3b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"
#include "americas/src/sub_story/game/audio/audio_1457c2220.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e3390.h"
#include "americas/src/sub_story/game/scene/scene_1458e82a0.h"
#include "americas/src/sub_story/game/network/network_145ab58a0.h"
#include "americas/src/sub_story/game/animation/animation_145bde920.h"
#include "americas/src/sub_story/game/animation/animation_145bdea60.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"
#include "americas/src/sub_story/game/renderer/renderer_145e89250.h"

int32_t sub_143854460(struct s_143854460_0 *a1, struct s_143854460_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v3, v4, v5, v6, v9;
    uint32_t v2, v7, v8;
    struct s_143854460_32 *v10;
    struct s_143854460_34 *v11;
    struct s_143854460_35 *v12;
    uint8_t local_88[32];
    uint8_t local_68[56];

    if (a2->f0x30_8 != 3) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a2->f0x9c_32;
    v3 = sub_144eb3780(v2);
    if (v3 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = ((uint64_t)(sub_144db6390(((void *)(v3 + 64)), 1)));
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (((v4 != 0) & (v4 != (uint64_t)a1)) != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = sub_144e6ea40(v2);
    if (v5 != 0) {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v5))))), 0x3950907c) != 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v6 = sub_144ef6280(a1->f0x9c_32);
    if (v6 != 0 && ((*(uint8_t *)(v6 + 88) & 1) != 0 || (*(uint8_t *)(v6 + 228) & 1) != 0)) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_144fc0700(a2) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v7 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1430303f0(v7, 0xc1b661a1) == 0), 0)) {
        if ((uint8_t)sub_1430303f0(v7, 0xe61d511f) != 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if ((uint8_t)sub_1430303f0(v7, 0xe260ae2a) != 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v8 = (uint32_t)sub_14522cfb0(a2, local_68, 6);
    if (v8 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v9 = 1;
    v1 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    for (;;) {
        v10 = ((struct s_143854460_32 *)(*(ptr_u *)(local_88 + (v9 << 3) + 24)));
        if (v10 == NULL) goto continue_1438545ae;
        if (v10->f0x30_8 == 3) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v10->f0x20_64 + 612)) != 0) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
        v11 = (struct s_143854460_34 *)sub_14038fb50(v10->f0x9c_32);
        v12 = (struct s_143854460_35 *)sub_1408fe800(v11->f0x40_32, v11->f0x58_8);
        if (v12 != NULL && v12->f0x54_32 == 2) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    continue_1438545ae:
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v9 < v8);
        if (v9 != v8) {
            v9 = v9 + 1;
        } else {
            break;
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_143854600(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return;
    }
    sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0xd2b58014); return;
}

int8_t sub_143854630(uint32_t a1)
{
    struct s_143854630_32 *v1;
    uint8_t v2;

    v1 = (struct s_143854630_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x13_8 & 0x40) >> 6;
    }
    return v2;
}

uint64_t sub_143854650(struct s_143854650_0 *a1, struct s_143854650_1 *a2, struct s_143854650_2 *a3, float a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v5, v12, v18, v25, v28, v29, v31, v32, v46, v47;
    uint64_t v2, v6, v8, v9, v10, v13, v17, v49;
    struct s_1450bb7f0_0 *v3;
    struct s_143854650_34 *v4;
    struct s_143854650_35 *v7;
    uint8_t v11, v15;
    struct s_143854650_36 *v14;
    struct s_144ef62d0_0 *v16;
    struct s_143854650_37 *v19;
    struct s_143854650_38 *v20;
    struct s_143854650_39 *v21;
    void *v22, *v35;
    float v23, v43, v45;
    struct s_141ceb440_1 *v24;
    uint128_t v26, v27, v30, v33, v34, v36, v37, v38, v39, v40, v41, v42, v50, v51, v52;
    bool v44, v48;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a3->f0x110_32 == 0 || a3->f0x114_32 == 0) {
        return 0;
    }
    sub_144e3ba40(a3->f0x108_64, local_f8);
    v1 = *(uint32_u *)local_f8;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = ((struct class_146208640 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            v4 = (struct s_143854650_34 *)sub_144f8c2c0(v3);
            if (__builtin_expect(!!(v4 != NULL && (void *)v4 == a2 && v4->f0x30_8 == 2), 1)) {
                return 0;
            }
        }
    }
    v5 = a2->f0x9c_32;
    v6 = sub_1450e1ce0(v5, a1, 1, 1, 0);
    v7 = (struct s_143854650_35 *)sub_144eb3780(v5);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = v7->f0x8_64;
        if ((uint8_t)sub_1451edeb0(v9, (uint32_t)v6) == 0) {
            v8 = 0;
        } else {
            v10 = sub_1450e1670(a2, (uint32_t)v6, 10);
            if ((uint8_t)sub_14092e5c0(v9, (uint32_t)v10) == 0) {
                v8 = 0;
            } else {
                v11 = a6;
                if ((((uint8_t)sub_145304dc0(a2, (uint32_t)v6, 7) ^ 1) | v11) != 1) {
                    v8 = 0;
                } else if ((uint8_t)sub_14205f480(a1, a2) == 0) {
                    v8 = 0;
                } else {
                    v12 = a1->f0x9c_32;
                    v13 = sub_144ef6280(v12);
                    if (v13 != 0) {
                        if ((*(uint8_t *)(v13 + 16) & 0x40) != 0 || (*(uint8_t *)(v13 + 156) & 0x40) != 0) {
                            return 0;
                        }
                    }
                    v14 = (struct s_143854650_36 *)a2->f0x20_64;
                    if (v14 == NULL || (v14->f0x408_8 & 0x10) == 0) {
                        if ((uint8_t)sub_144e238f0(v12) != 0) {
                            v15 = 1;
                        } else {
                            v15 = v7->f0x41_8 != 0;
                        }
                        v16 = (struct s_144ef62d0_0 *)sub_144e59150(v12);
                        v17 = sub_144ef62d0(v16, 0);
                        if (v15 == 0 && (uint8_t)v17 == 0 && (a1->f0xe8_32 & 0x380000) != 0x180000) {
                            if ((uint8_t)sub_141b746e0(a1) == 0) {
                                return 0;
                            }
                        }
                        v18 = a1->f0x9c_32;
                        v19 = (struct s_143854650_37 *)sub_144dd7540(v18);
                        if (v19 == NULL) {
                            v8 = 0;
                        } else if ((uint8_t)sub_144e2e1d0(v19->f0x4e0_32) != 0) {
                            v8 = 0;
                        } else if ((uint8_t)sub_144e2e1d0(v19->f0x4e4_32) != 0) {
                            v8 = 0;
                        } else {
                            v20 = (struct s_143854650_38 *)sub_144d9f7c0(v18);
                            if (v20 != NULL) {
                                v21 = (struct s_143854650_39 *)v20->f0x1eb0_64;
                                if (v21 != NULL) {
                                    v22 = (void *)v21->f0x20_64;
                                    if (v22 != NULL) {
                                        if ((uint8_t)sub_145272f60(((char *)(v22)) + 24, 2, 1) != 0) {
                                            return 0;
                                        }
                                    }
                                }
                            }
                            if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_144da0df0(a2->f0x9c_32))) + 40) & 4) != 0), 1)) {
                                v8 = 0;
                            } else if ((uint8_t)sub_141ceb3b0(a2, a1) != 0) {
                                if ((uint8_t)sub_145d96fb0(a2, a1, a5) == 0) {
                                    v8 = 0;
                                } else {
                                    sub_145d97010(local_f8, ((struct class_1463e5de0 *)(a2->f0x20_64)), (__clobbered_r8 & 0xffffffffffffff00) | a2->f0xfa_8, a1, 1);
                                    v23 = *(float_u *)local_f8;
                                    v24 = (struct s_141ceb440_1 *)a2->f0x38_64;
                                    if (v24 == NULL) {
                                        local_d8 = 0;
                                    } else {
                                        sub_141ceb440(&local_d8, v24);
                                    }
                                    v25 = a3->f0x124_32;
                                    local_a8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                                    sub_140aa8120(&local_a8, v25, local_f8);
                                    v26 = (uint128_t)as_u32(a4);
                                    v27 = *(uint128_u *)local_f8 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    if (__builtin_expect(!!(*(int32_u *)&g_148feee20 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                        sub_1455db8cc(&g_148feee20);
                                        if (*(uint32_u *)&g_148feee20 == -1) {
                                            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148feede8))->ctor(0x8500ebd7);
                                            *(ptr_u *)&g_148feede8 = (void *)&g_14652cdd0;
                                            *(uint32_u *)&g_148feee18 = 0x41c80000;
                                            *(uint8_t *)&g_148feee1c = 0;
                                            v28 = *(uint32_u *)&g_148feedf4;
                                            if ((*(uint64_u *)&g_148feee08 | *(uint64_u *)&g_148feedf8) == 0) {
                                                v29 = *(uint32_u *)&g_148feedf0;
                                            } else {
                                                v29 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148feee10))(&g_148feedf8);
                                            }
                                            ((void (*)(FD_ANYARGS))sub_1419bce10)(v29 + v28,   &v30);
                                            *(uint32_u *)&g_148feee18 = v30;
                                            atexit(sub_143854d80);
                                            sub_1455db934(&g_148feee20);
                                        }
                                    }
                                    if (__builtin_expect(!!(*(int32_u *)&g_148feee60 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                        sub_1455db8cc(&g_148feee60);
                                        if (*(uint32_u *)&g_148feee60 == -1) {
                                            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148feee28))->ctor(0xbeabdfff);
                                            *(ptr_u *)&g_148feee28 = (void *)&g_14652cdd0;
                                            *(uint32_u *)&g_148feee58 = 0x41200000;
                                            *(uint8_t *)&g_148feee5c = 0;
                                            v31 = *(uint32_u *)&g_148feee34;
                                            if ((*(uint64_u *)&g_148feee48 | *(uint64_u *)&g_148feee38) == 0) {
                                                v32 = *(uint32_u *)&g_148feee30;
                                            } else {
                                                v32 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148feee50))(&g_148feee38);
                                            }
                                            ((void (*)(FD_ANYARGS))sub_1419bce10)(v32 + v31,   &v33);
                                            *(uint32_u *)&g_148feee58 = v33;
                                            atexit(sub_143854d90);
                                            sub_1455db934(&g_148feee60);
                                        }
                                    }
                                    v34 = local_d8;
                                    v35 = ((char *)((void *)a2)) + 80;
                                    v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                    v39 = rsqrtps(v38);
                                    v40 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39);
                                    v41 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v27), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v38), v_fmul32x4(v40, v34), *(uint128_t *)v35)), 0, 0, 1, 2, 7);
                                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                    v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
                                    v44 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v38)) & as_u32(as_f32((uint32_t)v40) * as_f32((uint32_t)v38))) - v43 < as_f32((uint32_t)((uint128_t)as_u32(f32_max_x86(*(float_u *)&g_148feee18, a4)) ^ u128(0x8000000080000000, 0x8000000080000000)));
                                    v45 = f32_min_x86(*(float_u *)&g_148feee58, a4);
                                    if (__builtin_expect(!!(*(int32_u *)&g_148feeea0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                        sub_1455db8cc(&g_148feeea0);
                                        if (*(uint32_u *)&g_148feeea0 == -1) {
                                            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148feee68))->ctor(0xb36a1c63);
                                            *(ptr_u *)&g_148feee68 = (void *)&g_146719cd0;
                                            *(uint16_u *)&g_148feee98 = 1;
                                            v46 = *(uint32_u *)&g_148feee74;
                                            if ((*(uint64_u *)&g_148feee88 | *(uint64_u *)&g_148feee78) == 0) {
                                                v47 = *(uint32_u *)&g_148feee70;
                                            } else {
                                                v47 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148feee90))(&g_148feee78);
                                            }
                                            *(uint8_t *)&g_148feee98 = (uint8_t)sub_1409d3e70(v47 + v46, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                                            atexit(sub_143854da0);
                                            sub_1455db934(&g_148feeea0);
                                        }
                                    }
                                    v48 = as_f32((uint32_t)~(int32_t)-(int32_t)v44 & as_u32(v43)) > v45;
                                    if (!(a4 > v23) || (v48 | (*(uint8_t *)&g_148feee98 ^ 1)) == 0) {
                                        v49 = sub_144ef6280(a1->f0x9c_32);
                                        if ((*(uint8_t *)(v49 + 77) & 8) == 0 && (*(uint8_t *)(v49 + 217) & 8) == 0) {
                                            return 0;
                                        }
                                    }
                                    sub_143854db0(local_f8, a2);
                                    v50 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)v35), 0, 0, 1, 2, 7);
                                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                    if (*(float_u *)&g_14abbe1fc >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)))) {
                                        v8 = 0;
                                    } else {
                                        v52 = *(uint128_t *)local_f8;
                                        local_c8 = *(uint128_t *)&local_f8[16];
                                        local_b8 = v52;
                                        v8 = sub_143855150(a3, &local_b8, &local_c8, a2);
                                    }
                                }
                            } else {
                                v8 = 0;
                            }
                        }
                    } else {
                        v8 = 0;
                    }
                }
            }
        }
    }
    return v8;
}

uint64_t sub_143854d80(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148feede8))->dtor();
}

uint64_t sub_143854d90(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148feee28))->dtor();
}

uint64_t sub_143854da0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148feee68))->dtor();
}

void sub_143854db0(void *a1, struct s_143854db0_1 *a2)
{
    uint128_t v1, v2, v5, v7, v8, v11, v12, v19, v20, v21, v24, v25, v26, v27, v28, v30, v31, v32;
    uint32_t v3, v4, v13;
    struct s_143854db0_34 *v6;
    float v9, v22, v23, v29;
    int16_t v10;
    uint64_t v14;
    struct s_143854db0_37 *v15;
    struct s_143854db0_39 *v16;
    int16_t v17, v18;
    uint8_t local_e8[64];
    uint8_t local_a8[32];

    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_a8);
    v1 = *(uint128_t *)local_a8;
    v2 = *(uint128_t *)&local_a8[16];
    if (__builtin_expect(!!(*(int32_u *)&g_148feeee0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148feeee0);
        if (*(uint32_u *)&g_148feeee0 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148feeea8))->ctor(0x5b334e53);
            *(ptr_u *)&g_148feeea8 = (void *)&g_146719cd0;
            *(uint16_u *)&g_148feeed8 = 1;
            v3 = *(uint32_u *)&g_148feeeb4;
            if ((*(uint64_u *)&g_148feeec8 | *(uint64_u *)&g_148feeeb8) == 0) {
                v4 = *(uint32_u *)&g_148feeeb0;
            } else {
                v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148feeed0))(&g_148feeeb8);
            }
            *(uint8_t *)&g_148feeed8 = (uint8_t)sub_1409d3e70(v4 + v3, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_143855270);
            sub_1455db934(&g_148feeee0);
        }
    }
    if (*(uint8_t *)&g_148feeed8 != 1) {
        v5 = v_fadd32x4(v2, v1);
        v6 = (struct s_143854db0_34 *)a2->f0x20_64;
    } else {
        v6 = (struct s_143854db0_34 *)a2->f0x20_64;
        if (v6 != NULL) {
            v1 = v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)v6)) + 48), v1);
            v2 = v_fmin_x86_32x4(*(uint128_t *)(((char *)((void *)v6)) + 64), v2);
        }
        v5 = v_fadd32x4(v1, v2);
    }
    v7 = v_shuffle64x2(v5, v5, 1, 2);
    v8 = insert128(v7, as_u32(as_f32((uint32_t)v7) * 0.5f), 0, 32);
    v9 = *(float_u *)&g_14abbe204;
    v10 = *(uint16_u *)(*(uint64_u *)v6->f0xf8_64 + 202);
    v11 = v_shuffle32x4(v2, v8, -1, 1, 4, -1);
    if (v10 == -1) {
        v12 = v2;
    } else {
        sub_14540c440(((struct s_14016a100_0 *)(local_e8)), a2, (uint32_t)v10);
        v13 = *(uint32_u *)local_e8;
        v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
        if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) {
            v12 = v2;
        } else {
            v15 = ((struct s_143854db0_37 *)(*(ptr_u *)v14));
            if (v15 == NULL) {
                v12 = v2;
            } else {
                v16 = ((struct s_1402c6290_83 *)(*(ptr_u *)(v15->f0x8_64 + 32)));
                if (v16 == NULL) {
                    v12 = v2;
                } else {
                    if (v16->f0x10_8 == 6) {
                        v17 = *(uint16_u *)&local_e8[4];
                        if (v17 != 0xfffe) {
                            v18 = (uint16_t)sub_1403dc2f0(v15, v17);
                            if (v18 == 0xffff || v18 >= v16->f0x9a_16) {
                                v12 = v2;
                                goto L_b16;
                            }
                            v16 = ((struct s_1402c6290_83 *)(*(ptr_u *)(v16->f0x70_64 + ((uint64_t)v18 << 3))));
                            if (v16 == NULL) {
                                v12 = v2;
                                goto L_b16;
                            }
                        }
                    }
                    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_e8 = 0x3f800000;
                    *(uint32_u *)&local_e8[20] = 0x3f800000;
                    *(uint32_u *)&local_e8[40] = 0x3f800000;
                    VCALL(a2, 27)(a2, (uint32_t)v10, local_e8);
                    v19 = v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&local_e8[52], v_shuffle32x4(0, v8, 4, 1, 2, 3), 1, 0, 4, 5), v11);
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                    v23 = as_f32(rsqrtss(as_u32(v22)));
                    v12 = v16->f0x14_32;
                    v9 = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22)) * 0.5f, v9);
                }
            }
        }
    }
L_b16:
    v24 = insert128(v12, as_u32(as_f32((uint32_t)v12) * 0.5f), 0, 32);
    ((__regs_t (*)(FD_ANYARGS))sub_140e0f5a0)(a2,   &v25);
    v26 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
    v27 = v_fsub32x4(v2, v1);
    v28 = insert128(v26, as_u32(f32_max_x86(as_f32((uint32_t)v26), as_f32((uint32_t)v25)) * *(float_u *)&g_14abbef4c), 0, 32);
    v29 = as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2));
    v30 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
    v31 = v_fmuladd32x4(v30, u128(0x8000000080000000, 0xbf80000080000000), v11);
    v32 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v24, v30, 0, 4, 1, 5), insert128(0x3f000000, as_u32(0.5f * f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29)), 0, 32), 0, 1, 4, 3), v24, 0, 1, 2, 4);
    *(uint128_t *)a1 = v_fsub32x4(v31, v32);
    *(uint128_t *)(((char *)(a1)) + 16) = v_fadd32x4(v31, v_fadd32x4(v32, v_shuffle32x4(v28, v28, -1, 4, -1, -1)));
    return;
}

uint64_t sub_143855150(struct s_140f6b510_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t v15;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    sub_140f6b510(a1, &local_68);
    v3 = *(uint128_t *)(((char *)(a4)) + 64);
    v4 = *(uint128_t *)(((char *)(a4)) + 112);
    v5 = *(uint128_t *)(((char *)(a4)) + 80);
    v6 = *(uint128_t *)(((char *)(a4)) + 96);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v9 = (uint32_t)v8;
    v10 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v4))));
    v11 = v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v12 = (uint32_t)v11;
    v13 = v_fmuladd32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v14 = local_68;
    v15 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v10, v13), v14) & v_fcmp_ole32x4(v14, v_fadd32x4(v10, v13)));
    return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v15 & 3) == 0);
}

uint64_t sub_143855270(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148feeea8))->dtor();
}

int8_t sub_143855280(uint64_t a1, void *a2, struct s_143855280_2 *a3, struct s_14062d540_1 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4;
    void *v2;
    uint128_t v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v46, v47, v48,
        v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65;
    uint64_t v5, v6, v44, v50;
    bool v7;
    float v21, v23, v66, v67, v68;
    struct s_143855280_32 *v43;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a5;
    if (v1 == -1) {
        return 0;
    }
    v2 = (void *)a6;
    v3 = sub_1438558f0();
    local_f8 = u128(0x3f80000000000000, 0x0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
        local_118 = *(uint128_t *)v2;
    } else {
        sub_1406e5a30(((struct s_1406e5a30_0 *)(sub_144e63d10(a3->f0x9c_32) + 1600)), &local_118);
    }
    v4 = a3->f0x9c_32;
    v5 = sub_14158e020(v4, a4);
    v6 = sub_14062d540(v4, a4, 0, 0);
    v7 = (uint8_t)v5 != 0;
    if (v7 || (uint8_t)v6 != 0) {
        v8 = rsqrtps(u128(0x3f800000, 0x3f8000003f800000));
        v9 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), u128(0x3f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), u128(0x3f800000, 0x3f8000003f800000)) & u128(0xffffffff, 0xffffffffffffffff), u128(0xbf7ffffe3f800000, 0x3f800000), 4, 1, 6, 7);
        v10 = rcpps(v9);
        v11 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v10, v_fneg32x4(v10)), u128(0xbfffffff80000000, 0x8000000080000000));
        v13 = rcpps(v12);
        v14 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v15 = v_select32x4(v14, v_fmuladd32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v13, v_fneg32x4(v13)), v12);
        v16 = v_fmul32x4(v15, v15);
        v17 = v_fmul32x4(v16, v16);
        v18 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v14 & ((v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v15)));
        v19 = v_select32x4(v_fcmp_oeq32x4(v9, v11), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v_select32x4(v_fcmp_olt32x4(v9, v11), v_fadd32x4(v18, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v18));
        v20 = v_shuffle64x2(v19, v19, 1, 2);
        v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v20)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v22 = fmodf(v21 + as_f32((uint32_t)v20), 6.2831855f);
        v23 = as_f32((uint32_t)v22) - v21;
        v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
        v25 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v20) + 3.1415927f), v20, v24), v24);
        v26 = v_shuffle32x4(v25, v25, -1, -1, 4, -1);
        v27 = v_fmul32x4(v26, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v28 = (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v29 = v_ftosi_rtz32x4(v_fadd32x4(v27, v28));
        v30 = v_sitof32x4(v29);
        v31 = v_fmuladd32x4(v30, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v26));
        v32 = v_fmul32x4(v31, v31);
        v33 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
        v34 = v29 & u128(0x100000001, 0x100000001);
        v35 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v36 = v_select32x4(v_eq32x4(v34, 0), v33, v35);
        v37 = v_select32x4(v_sub32x4(0, v34), v33, v35);
        v38 = v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
        v39 = v_select32x4(v_eq32x4(v_sub32x4(v29, v_eq32x4(v28, v28)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
        v40 = (uint32_t)v38;
        v41 = (uint32_t)v39;
        v42 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v39, 2, 6, 3, 7), 0, 0, 1, 2, 7), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v38, 2, 6, 3, 7), v_shuffle32x4(v38, v39, 1, 1, 5, 4)), v_shuffle32x4(v40, v40, 0, 0, 0, 0)));
        v43 = (struct s_143855280_32 *)sub_144e63d10(a3->f0x9c_32);
        v44 = a1 + 8;
        *(float_u *)v44 = *(float_u *)v44 + *(float_u *)(v43->f0x928_64 + 40);
        v45 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = rsqrtps(v47);
        v49 = v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
        local_108 = v_fmuladd32x4(v49, u128(0xbfa66666bfa66666, 0xbfa66666bfa66666), *(uint128_u *)a1);
        v50 = (uint8_t)v5 == 0 ? a1 : (uint64_t)&local_108;
        *(uint128_t *)a2 = *(uint128_t *)v50;
        if (!v7) {
            v51 = *(uint128_t *)(((char *)((void *)a3)) + 80);
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = rsqrtps(v54);
            v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
            v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = rsqrtps(v59);
            v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56);
        }
        v61 = (uint128_t)as_u32(as_f32((uint32_t)v3) + *(float_u *)&g_14abbe154);
        *(uint128_t *)a1 = v_fmuladd32x4(v49, v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)a2);
    } else {
        v62 = *(uint128_t *)a1;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v62, 0)) & 7) == 0) {
            local_d8 = local_118;
            if (sub_14195eee0(a4, ((uint64_t)(&local_d8)), v1, 9, a1, ((uint64_t)(&local_f8)), 1) == 0) {
                return 0;
            }
            v62 = *(uint128_t *)a1;
        }
        v63 = local_118;
        v64 = v_fsub32x4(v63, v62);
        v65 = v_fmul32x4(v64, v64);
        v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
        v67 = as_f32(rsqrtss(as_u32(v66)));
        v68 = f32_max_x86(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v66) & as_u32(f32_fma(f32_fma(v67 * v67 * v66, -0.5f, 0.5f), v67, v67) * v66)), *(float_u *)&g_14abbe154), 0.0f);
        local_e8 = *(uint128_t *)v2;
        ((void (*)(FD_ANYARGS))sub_14383ef50)(&local_108, a3, a4, v1, &local_e8,   &v50);
        *(uint128_t *)a2 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v68), (uint128_t)as_u32(v68), 0, 0, 0, 0), local_108, *(uint128_u *)a1), v63, 0, 1, 6, 3);
    }
    return 1;
}

float sub_1438558f0(void)
{
    return (*(float_u *)&g_14abbe158 - *(float_u *)&g_14abbe154) * 0.5f;
}

int32_t sub_143855910(struct s_143855910_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v8, v11, v15, v27;
    struct s_143855910_32 *v3;
    float v4, v17, v18, v20, v23;
    uint128_t v5, v6, v7, v12, v16, v19, v21, v22, v24, v25, v26;
    struct s_143855910_33 *v9;
    struct s_143855910_34 *v10;
    struct s_144e2d5a0_0 *v13;
    struct s_143855910_35 *v14;
    uint8_t local_108[16];
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1 == NULL) {
        v1 = 0;
    L_b13:
        return v1;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v2) == 0) {
        return 0;
    }
    v3 = (struct s_143855910_32 *)sub_144fc64d0(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1414decf0(a1, v3, 0xffffffff) == 0) {
        return 0;
    }
    v4 = *(float_u *)&g_14abbe14c;
    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_b8, local_108);
    local_c8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_c8, &local_68);
    v5 = v_fsub32x4(*(uint128_t *)local_108, local_68);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v4 * v4) {
        return 0;
    }
    v8 = a1->f0x9c_32;
    v9 = (struct s_143855910_33 *)sub_144d9f7c0(v8);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_143855910_34 *)sub_144fa1860(v8);
    v11 = v9->f0x1550_32;
    local_d8 = *(uint128_t *)(((char *)((void *)v9)) + 5440);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v11, 1,   &v12);
    v13 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v9);
    sub_141083180(v9->f0x8_64, ((struct s_140008a30_3 *)(local_108)), v13, v12);
    if (!(*(float_u *)&local_108[4] >= 1.0f)) {
        return 0;
    }
    sub_141083180(v9->f0x8_64, ((struct s_140008a30_3 *)(local_108)), ((struct s_140341340_1 *)(((char *)((void *)v9)) + 5264)), v9->f0x1318_32);
    if (*(float_u *)&local_108[4] > 0.101f) {
        if ((uint8_t)sub_14501fb50(v10->f0xe40_64, v10->f0xe58_64) == 0) {
            v14 = (struct s_143855910_35 *)sub_144e2c880(v9);
            v15 = v14->f0x10_32;
            local_e8 = *(uint128_t *)v14;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v15, 1,   &v16);
            v17 = as_f32((uint32_t)v16) - as_f32((uint32_t)sub_140440d80(a1));
            v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v19 = fmodf(v18 + v17, 6.2831855f);
            v20 = as_f32((uint32_t)v19) - v18;
            v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
            if (!(f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v21)) > *(float_u *)&g_14abbe138)) {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3->f0x9c_32))), local_108);
                v22 = v_shuffle32x4(0, *(uint128_u *)local_108, 4, 5, 2, 7);
                v23 = *(float_u *)&g_14abbe140;
                *(uint32_u *)&local_108[8] = 0;
                v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v25 = (uint128_t)as_u32(v23 * v23);
                v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    local_78 = 0;
                    local_88 = 0;
                    local_ec = 0xffffffff;
                    sub_143845b00(local_98, a1, v3, &local_ec);
                    v27 = local_ec;
                    local_a8 = 0;
                    v1 = sub_143855280(((uint64_t)(&local_78)), &local_88, a1, v3, v27, ((uint64_t)(&local_a8)));
                    goto L_b13;
                }
            }
        }
    }
    return 0;
}

int32_t sub_143855c40(uint32_t a1, uint8_t a2, uint8_t a3)
{
    if (((a3 ^ 8) | (a2 ^ 2)) != 0) {
        return sub_144e238f0(a1);
    }
    return 0;
}

int32_t sub_143855c60(struct s_143855c60_0 *a1)
{
    uint32_t v1;
    struct s_144fc6390_0 *v2;
    struct s_143855c60_32 *v3;
    struct s_143855c60_33 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144fc6390_0 *)sub_144e63d10(v1);
    if ((uint8_t)sub_144fc6390(v2) == 0) {
        return 0;
    }
    v3 = (struct s_143855c60_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v4 = (struct s_143855c60_33 *)v3->f0x578_64;
    if (v4 != NULL && v4->f0x30_8 == 2) {
        if ((uint8_t)sub_1458e3390(a1) != 0) {
            return sub_141557bc0(a1, v4, 0xffffffff, 0xffffffff);
        }
    }
    return 0;
}

void sub_143855ce0(struct s_143855ce0_0 *a1, struct s_143855ce0_1 *a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v14, v19, v22;
    void *v2, *v5, *v7;
    struct s_143855ce0_32 *v3;
    struct s_143855ce0_33 *v4;
    int32_t v6;
    uint64_t v8, v17;
    uint8_t v9, v16;
    struct s_143855ce0_34 *v10;
    struct s_144f02e30_0 *v11;
    struct s_143855ce0_35 *v12;
    struct s_143855ce0_36 *v13;
    struct s_143855ce0_37 *v15;
    struct s_143855ce0_38 *v18;
    struct s_143855ce0_39 *v20;
    struct s_143855ce0_40 *v21;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_100[193];

    local_110 = (uint64_t)a1;
    v1 = a2->f0x9c_32;
    v2 = (void *)sub_1400f7490(v1);
    if (v2 == NULL) {
        return;
    }
    if (a3 == 0) {
        v3 = (struct s_143855ce0_32 *)sub_144fdf400(v1);
        v4 = (struct s_143855ce0_33 *)sub_144db7b80(a1->f0x9c_32);
        if (v4 != NULL && v3 != NULL && (v4->f0x14_32 & 0x4000) != 0) {
            v5 = ((char *)((void *)v3)) + 768;
            sub_140004b40(((struct s_140004b40_0 *)(v5)));
            v6 = v3->f0x2fc_32;
            if (v6 < 1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
            } else {
                v7 = ((char *)((void *)v3)) + 440;
                v8 = 0;
                v9 = 1;
                do {
                    v10 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v8 << 1) + 732) << 4) + 8)));
                    if (v10 != NULL && v10->f0x10_32 == 52) break;
                    v8 = v8 + 1;
                    v9 = v8 < (uint64_t)v6;
                } while (v8 != (uint64_t)v6);
                sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
                if ((v9 & 1) != 0) goto L_b15;
            }
            sub_143855f70(a2, &local_110);
            v11 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
            if (v11 != NULL) {
                v12 = (struct s_143855ce0_35 *)sub_144f02e30(v11, 0);
                if (v12 != NULL) {
                    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    local_104 = 0x1ffff;
                    v14 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                    local_108 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                    ((struct class_14621c820 *)((struct class_14621c820 *)local_100))->ctor(&local_108, &local_104, 255);
                    *(uint8_t *)&local_100[192] = v12->f0x12e0_8;
                    sub_141798ef0(v12, local_100, a1);
                    ((struct class_146209880 *)((struct class_146209880 *)local_100))->dtor();
                }
            }
        }
    } else {
        sub_141c97b40(a2, 1, 0, 0, 1, 1);
    }
L_b15:
    v15 = (struct s_143855ce0_37 *)sub_144e591d0(a2->f0x9c_32);
    if (v15 != NULL) {
        v16 = v15->f0x10_32;
        if (__builtin_expect(!!((v16 & 8) != 0), 0)) {
            sub_145ab58a0(v15->f0x8_64, v16);
        }
    }
    v17 = sub_1450e1d70(v2, a1);
    sub_1420564d0(((struct s_1420564d0_0 *)(((char *)(v2)) + 64)), a1);
    v18 = (struct s_143855ce0_38 *)sub_1403fe0d0(a2->f0x9c_32);
    if (v18 == NULL) {
        return;
    }
    sub_14296c240(v18);
    if ((uint32_t)v17 == 0) {
        sub_14296a260(((struct s_140082520_32 *)(v18)));
    }
    sub_14296bb70(v18->f0x8_64, a1);
    v19 = a2->f0x9c_32;
    v20 = (struct s_143855ce0_39 *)sub_144e23bb0(v19);
    if (v20 == NULL || (v20->f0x10_8 & 0x10) == 0) {
        if (((uint8_t)((a4 >> 21) & 1) | (uint8_t)sub_14361fd40(v19)) == 0) {
            v21 = (struct s_143855ce0_40 *)v18->f0x38_64;
            if (v21 != NULL) {
                sub_142e7eb10(v21);
                v22 = atomic_and32((uint64_t)&v21->f0x70_32, 0xfffffffe);
            }
        }
    }
    return;
}

void sub_143855f70(struct s_143855f70_0 *a1, void *a2)
{
    struct class_14621c820 *v1;
    uint64_t v2, v3;
    uint32_t v4, v6;
    struct s_143855f70_32 *v5;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct class_14621c820 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        local_20 = 0x1ffff;
        v3 = *(uint64_u *)a2;
        if (v3 == 0) {
            v4 = 0x1ffff;
        } else {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        }
        local_1c = v4;
        ((struct class_14621c820 *)(v1))->ctor(&local_1c, &local_20, 255);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_143856000(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143856000_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_143856000_33 *v4;

    v1 = (struct s_143856000_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 64;
    v3 = 0;
    for (;;) {
        if (v3 >= (uint32_t)sub_144db6280(v1->f0x8_64)) break;
        v4 = (struct s_143856000_33 *)sub_144db6390(v2, v3);
        if (v4 != NULL) {
            sub_142db3fc0(((struct class_146377ed0 *)(sub_144dd7540(v4->f0x9c_32))), a2, a3, 0, 0);
        }
        v3 = v3 + 1;
    }
    return;
}

int32_t sub_143856080(struct s_143856080_0 *a1, uint32_t a2)
{
    struct s_143856080_32 *v1;
    struct s_143856080_33 *v2;
    uint32_t v3, v10, v17;
    struct s_143856080_34 *v4;
    uint128_t v5, v6, v7, v8, v11, v12, v13, v15, v16;
    uint64_t v9, v18, v27, v32;
    float v14, v31;
    v256_t v19, v20, v21, v22, v23, v24;
    struct s_140f0a560_0 *v25;
    uint16_t v26;
    struct s_143856080_36 *v28, *v30;
    void *v29;
    uint8_t local_e48[8];
    uint8_t local_e38[8];
    uint8_t local_e28[60];
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (struct s_143856080_32 *)sub_144dd7540(a2);
    v2 = (struct s_143856080_33 *)sub_144eb3780(a1->f0x9c_32);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    v3 = v1->f0x5f0_32;
    if ((uint8_t)sub_14092e5c0(v2->f0x8_64, v3) == 0) {
        return 0;
    }
    v4 = (struct s_143856080_34 *)sub_14096f9f0(a1, v3);
    if (v4 == NULL) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v9 = sub_1410672c0(v4, local_e28, 0);
    v10 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
        return v10;
    }
    if ((uint8_t)sub_14006ba10(v4, local_e38, local_e48) == 0) {
        return v10;
    }
    v11 = (uint128_t)as_u32(*(float_u *)&local_e48[4] - *(float_u *)&local_e38[4]);
    *(uint32_u *)&local_438[368] = 0;
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = *(uint32_u *)&local_e28[48];
    v14 = as_f32((uint32_t)(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 0.7f;
    v15 = *(uint32_u *)&local_e28[52];
    v16 = *(uint32_u *)&local_e28[56];
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v17 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v17 != 0) {
            v18 = (uint64_t)v17 << 2;
            if (v17 >= 257) {
                *(uint32_u *)&local_8d8[32] = v17;
            }
            memcpy(local_8b0, local_da0, v18);
            *(uint32_u *)&local_8d8[36] = v17;
        }
        v19 = *(v256_u *)&local_da0[1024];
        v20 = *(v256_u *)&local_da0[1101];
        v21 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
        v22 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8b0[1101] = v20;
        *(v256_u *)&local_8b0[1088] = v21;
        *(v256_u *)&local_8b0[1024] = v19;
        v23 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_438 = v22;
        v24 = *(v256_u *)&local_da0[1192];
        *(v256_u *)&local_438[32] = v23;
        *(v256_u *)&local_438[48] = v24;
    }
    *(uint64_u *)&local_dc8[16] = 0;
    *(uint128_t *)local_dc8 = 0;
    *(uint64_u *)&local_dc8[24] = 0x20ffffffff;
    *(uint32_u *)&local_dc8[32] = 0;
    *(ptr_u *)local_8d8 = local_438;
    *(uint8_t *)&local_dc8[36] = 0;
    v25 = (struct s_140f0a560_0 *)sub_144febb80(local_8d8);
    local_dd8 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
    local_de8 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v7, v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v6, v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v5, v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v8))));
    sub_140f0a560(v25, &local_de8, &local_dd8);
    *(ptr_u *)&local_438[376] = local_dc8;
    sub_144ec6720();
    v26 = *(uint16_u *)&local_dc8[28];
    v27 = (uint32_t)v26 << 6;
    v28 = (struct s_143856080_36 *)sub_144f97130(v27);
    if (__builtin_expect(!!(v26 != 0 && v28 != NULL), 1)) {
        v29 = ((char *)((void *)v28)) + v27;
        v30 = v28;
        do {
            *(v256_u *)(((char *)((void *)v30)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v30 = v256(0, 0, 0, 0);
            v30->f0x20_64 = 0xffffffff00000000;
            v30->f0x28_16 = 0xffff;
            v30 = ((struct s_1400dd220_37 *)(((char *)((void *)v30)) + 64));
        } while (v30 != v29);
    }
    *(ptr_u *)local_dc8 = v28;
    sub_144ec6670();
    *(uint8_t *)&local_dc8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(*(uint64_u *)local_dc8)), *(uint16_u *)&local_dc8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_dc8;
    *(uint64_u *)&local_8b0[1096] = 0x2000001e00;
    *(uint64_u *)&local_8b0[1104] = 0x800000;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0) != 0) {
        v10 = 0;
    } else {
        v10 = ((uint64_t)local_dc8 & 0xffffffffffffff00) | 1;
        v31 = *(float_u *)(v4->f0x8_64 + 8);
        if (!(0.0f > v31)) {
            if (!(0.5f >= f32_min_x86(1.0f, v31))) {
                v10 = 0;
            }
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_dc8)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v32 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v32 && v32 != 0), 1)) {
        sub_144d9c130(v32);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v10;
}

int8_t sub_143856530(uint32_t a1, void *a2)
{
    struct s_143856530_33 *v1;
    uint64_t v2;
    struct s_143856530_34 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(((char *)(sub_145073c10())) + 3034) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_143856530_33 *)sub_144eb3780(a1);
    if (v1 != NULL) {
        v2 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 64)), a2);
        if ((int32_t)v2 >= 0) {
            v3 = (struct s_143856530_34 *)sub_145305110(v1->f0x8_64, (uint32_t)v2);
            if (v3 != NULL) {
                return (v3->f0x32_8 & 0x40) >> 6;
            }
        }
    }
    return 0;
}

int8_t sub_143856590(uint32_t a1, struct s_143856590_1 *a2)
{
    struct s_143856590_32 *v1;
    uint64_t v2;
    struct s_143856590_33 *v3;

    if (a2 != NULL) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            v1 = (struct s_143856590_32 *)sub_144eb3780(a1);
            v2 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 64)), a2);
            if ((int32_t)v2 >= 0) {
                v3 = (struct s_143856590_33 *)sub_145305110(v1->f0x8_64, (uint32_t)v2);
                return (v3->f0x33_8 & 0x10) >> 4;
            }
        }
    }
    return 0;
}

int8_t sub_1438565f0(struct s_145305070_0 *a1, uint32_t a2)
{
    struct s_1438565f0_32 *v1;

    v1 = (struct s_1438565f0_32 *)sub_145305070(a1, a2);
    if (v1 != NULL) {
        if ((v1->f0x32_8 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_143856610(struct s_143856610_0 *a1, struct s_143856610_1 *a2, uint128_t a3)
{
    struct s_143856610_32 *v1;

    v1 = (struct s_143856610_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL || (v1->f0x54e_8 & 0x10) == 0 || a2->f0x30_8 != 3) {
        return 0;
    }
    return sub_143856670(a1, ((struct s_1400016d0_33 *)(a2)), a3);
}

int8_t sub_143856670(struct s_143854460_0 *a1, struct s_143856670_1 *a2, float a3)
{
    struct s_143856670_32 *v1;
    float v2;
    uint8_t v3;
    uint8_t local_20[8];

    if (__builtin_expect(!!((uint8_t)sub_143854460(a1, a2) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_143856670_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_141083180(v1->f0x8_64, ((struct s_140008a30_3 *)(local_20)), ((struct s_140341340_1 *)(((char *)((void *)v1)) + 5264)), v1->f0x1318_32);
    v2 = *(float_u *)&local_20[4];
    if (!(v2 > 0.1f)) {
        return 0;
    }
    v3 = 1;
    if (a3 > 2.0f) {
        return v3;
    }
    if (a3 > 1.5f && v2 > 1.5f) {
        return v3;
    }
    if (a3 > 0.55f && v2 > 0.55f) {
        return v3;
    }
    if (1.75f > a3) {
        return v3;
    }
    return 0;
}

int8_t sub_143856730(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143856730_32 *v1;
    struct s_143856730_33 *v2;

    if (__builtin_expect(!!(((a3 == -1) | ((uint8_t)sub_143846980(a1) ^ 1)) == 0), 1)) {
        v1 = (struct s_143856730_32 *)sub_144eb3780(a2);
        if (v1 != NULL) {
            v2 = (struct s_143856730_33 *)sub_140ea58b0(v1->f0x8_64, v1->f0xf40_32, a3);
            if (v2 != NULL) {
                return v2->f0x24_32 != 2;
            }
        }
    }
    return 0;
}

int32_t sub_143856790(struct s_144edd090_0 *a1, uint64_t a2)
{
    return sub_144edd090(a1, (a2 & 0xffffffffffffff00) | 1, 1);
}

int8_t sub_1438567a0(struct s_1438567a0_0 *a1)
{
    uint32_t v1;
    struct s_1438567a0_32 *v2;
    struct s_1438567a0_33 *v3;
    struct s_1438567a0_34 *v4;
    struct s_1438567a0_35 *v5;
    uint64_t v6, v7;
    uint8_t v8, v9;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1438567a0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1438567a0_33 *)v2->f0x10a8_64;
    }
    v4 = (struct s_1438567a0_34 *)sub_144d9f7c0(v1);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1438567a0_35 *)v4->f0x1e68_64;
    }
    v6 = sub_1449908d0(a1);
    v7 = sub_143856790(a1, __noarg);
    if (v3 == NULL) {
        v8 = 0;
    } else {
        v8 = v3->f0xcb3_8;
    }
    v9 = 1;
    if ((((uint8_t)v6 | ((uint8_t)v7 | v8)) & 1) == 0 && (v5 == NULL || v5->f0x1c_8 == 0)) {
        v9 = 0;
    }
    return v9;
}

void sub_143856830(void *a1, struct s_143856830_1 *a2, struct s_140d65fe0_0 *a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v2, v7, v9, v10;
    struct s_143856830_35 *v3;
    struct s_143856830_36 *v4;
    struct s_143856830_37 *v5;
    struct s_143856830_32 *v6;
    struct s_143856830_33 *v8;
    void *v11;
    struct s_143856830_34 *v12;
    uint128_t local_38;

    if (a4 == 0) {
        v1 = a2->f0x9c_32;
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        if (__builtin_expect(!!((uint8_t)sub_140d65fe0(a3, &local_38, v1) != 0), 1)) {
            v2 = 0x759bbaaa;
            *(uint32_u *)a1 = v2;
            return;
        }
        if ((uint8_t)sub_145430cf0(a3, 35) != 0) {
            v2 = 0x303a863e;
            *(uint32_u *)a1 = v2;
            return;
        }
        v3 = (struct s_143856830_35 *)sub_144da6540(v1);
        if (v3 == NULL) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v4 = (struct s_143856830_36 *)v3->f0x1080_64;
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = (struct s_143856830_37 *)sub_140bc0170(v4->f0xf8_32);
            if (v5 == NULL) {
                v2 = 0;
            } else if ((uint8_t)sub_144fc6490(*(uint32_u *)(v5->f0x20_64 + 92)) == 0) {
                v2 = 0;
            } else {
                v2 = (uint8_t)sub_144dc1de0(v5->f0x9c_32) != 0 ? (uint32_t)0xb88e65d5 : 0x8716485d;
            }
        }
    } else {
        if (a5 == 0) {
            v2 = 0x7a0057e1;
            *(uint32_u *)a1 = v2;
            return;
        }
        v6 = (struct s_143856830_32 *)sub_145226dc0(a2->f0x9c_32);
        if (v6 == NULL) {
            v2 = 0xf823d82d;
            *(uint32_u *)a1 = v2;
            return;
        }
        v7 = v6->f0x660_32;
        if (v7 == 0x1ffff) {
            v2 = 0xf823d82d;
            *(uint32_u *)a1 = v2;
            return;
        }
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v2 = 0xf823d82d;
            *(uint32_u *)a1 = v2;
            return;
        }
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v2 = 0xf823d82d;
            *(uint32_u *)a1 = v2;
            return;
        }
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) {
            v2 = 0xf823d82d;
            *(uint32_u *)a1 = v2;
            return;
        }
        v12 = ((struct class_1463e5de0 *)(*(ptr_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 32)));
        if ((uint8_t)sub_140051b90(v12) == 0) {
            v2 = 0xf823d82d;
        } else if (v12 == NULL) {
            v2 = 0xdffadd86;
        } else {
            v2 = v12->f0x60_64 == 0x6b13b6b43f959856 ? (uint32_t)0x4a500d1c : 0xdffadd86;
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

int32_t sub_1438569c0(uint32_t a1)
{
    uint64_t rbp;
    struct s_1438569c0_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v6;
    struct s_1438569c0_33 *v5;

    v1 = (struct s_1438569c0_32 *)sub_144eb3780(a1);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 64;
        v3 = sub_144db6280(v1->f0x8_64);
        v4 = 0;
        for (;;) {
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 != v4);
            if ((uint32_t)v3 == v4) {
                return rbp;
            }
            v5 = (struct s_1438569c0_33 *)sub_144db6390(v2, v4);
            if (v5 == NULL) goto continue_b7;
            v6 = v5->f0x9c_32;
            if ((uint8_t)sub_144e3fa30(v6) != 0) goto continue_b7;
            if ((uint8_t)sub_14501bf10(((struct s_1402ee3f0_37 *)(sub_144dd7540(v6)))) == 0) {
                if ((*(uint8_t *)(sub_144e59150(v6) + 61) & 4) == 0) {
                    return rbp;
                }
            }
        continue_b7:
            v4 = v4 + 1;
        }
    }
    rbp = 0;
    return rbp;
}

int32_t sub_143856a50(void *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    if ((uint8_t)sub_1438405f0(*(uint8_t *)(((char *)(a2)) + 48), *(uint8_t *)(((char *)(a2)) + 250)) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)(sub_145073c10())) + 400);
        v3 = v_shuffle32x4(v2, 0, 0, 1, 6, 3);
        local_88 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_88, local_68);
        *(uint32_u *)&local_68[8] = 0;
        local_98 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_98, local_78);
        *(uint32_u *)&local_78[8] = 0;
        v4 = v_fsub32x4(*(uint128_t *)local_78, *(uint128_u *)local_68);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v2), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4));
        v1 = *(float_u *)(g_14abbe0ac + ((uint64_t)(uint8_t)sub_14527f5c0(a1, 1, 0, 1) << 2)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    }
    return v1;
}

int8_t sub_143856bb0(struct s_143856bb0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_143856bb0_32 *v4;
    struct s_14250ab20_0 *v5;
    float v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;

    if (a1->f0x30_8 != 2) {
        return 0;
    }
    if (a1->f0xfa_8 != 4) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144eb3780(v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144eb37f0(((void *)(v2 + 64)))));
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_143856bb0_32 *)sub_141f7f8b0(v1);
    if (v4 != NULL && (uint8_t)(v4->f0xfa_8 - 12) <= 2) {
        v5 = (struct s_14250ab20_0 *)sub_140c92020(v1, ((void *)(v3)));
        if (v5 != NULL) {
            v6 = as_f32((uint32_t)sub_14250aaf0(v5));
            v7 = (uint128_t)as_u32(v6 * 0.63661975f);
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
            v11 = v_sitof32x4(v10);
            v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0)));
            v13 = v_fmul32x4(v12, v12);
            v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
            v15 = v10 & u128(0x100000001, 0x100000001);
            v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
            v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
            v19 = *(uint128_t *)(((char *)((void *)v4)) + 80);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
            v25 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
            if (0.6f > as_f32((uint32_t)(insert128(v25, as_u32(f32_fma(as_f32((uint32_t)v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v25), as_f32((uint32_t)v24) * as_f32((uint32_t)v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17 ^ u128(0x8000000080000000, 0x8000000080000000), v17)))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_143856df0(struct s_143856df0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(v1) + 64)), a2);
    return sub_143846ee0(v1, a1->f0xfa_8, (uint32_t)v2);
}

void *sub_143856e40(uint32_t a1)
{
    struct s_143856e40_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_143856e40_33 *v5;

    v1 = (struct s_143856e40_32 *)sub_144eb3780(a1);
    v2 = ((char *)((void *)v1)) + 64;
    if ((v1->f0x11_8 & 0x10) == 0) {
        return sub_144eb37f0(v2);
    }
    v3 = sub_144db6280(v1->f0x8_64);
    v4 = 0;
    for (;;) {
        if ((uint32_t)v3 == v4) {
            v5 = (struct s_143856e40_33 *)sub_144db6390(v2, 1);
            if (v5 != NULL) break;
            return sub_144db6390(v2, 2);
        }
        v5 = (struct s_143856e40_33 *)sub_144db6390(v2, v4);
        if (v5 != NULL) {
            if ((uint8_t)sub_144e52850(v5->f0x9c_32) != 0) break;
        }
        v4 = v4 + 1;
    }
    return (void *)v5;
}

int32_t sub_143856ee0(uint32_t a1)
{
    uint32_t v1;

    v1 = (*(uint32_u *)(sub_144eb3780(a1) + 16) >> 11) & 2;
    return v1;
}

int8_t sub_143856f00(uint32_t a1, void *a2)
{
    struct s_143856f00_32 *v1;

    v1 = (struct s_143856f00_32 *)sub_144eb3780(a1);
    if ((v1->f0x11_8 & 0x10) != 0) {
        v1 = (struct s_143856f00_32 *)sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 64)), a2);
        if ((uint32_t)(uint64_t)v1 == 1) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_143856f40(struct s_143856f40_0 *a1, struct s_143856f40_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    struct s_143856f40_32 *v3;
    struct s_143856f40_33 *v4;
    uint128_t v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26;
    struct s_143856f40_35 *v6;
    uint64_t v7;
    struct s_14167d790_1 *v8;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (*(uint8_t *)&g_14a9517f7 != 1) {
    L_b4:
        return 0;
    }
    if ((uint8_t)sub_143854460(a1, a2) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1438571c0(a1, a2) != 0), 1)) {
        return 0;
    }
    v1 = a2->f0x30_8;
    if ((uint8_t)sub_143857210(v1, a2->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14205f5f0(a1->f0x9c_32, v1) != 0 || a2->f0x30_8 != 3) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v2) == 0) {
        return 0;
    }
    v3 = (struct s_143856f40_32 *)sub_144e23bb0(a2->f0x9c_32);
    if (v3 != NULL && (v3->f0x10_8 & 0x10) != 0) {
        return 0;
    }
    v4 = (struct s_143856f40_33 *)sub_144d9f7c0(v2);
    if (v4 == NULL) {
        return 0;
    }
    sub_141083180(v4->f0x8_64, ((struct s_140008a30_3 *)(local_78)), ((struct s_140341340_1 *)(((char *)((void *)v4)) + 5264)), v4->f0x1318_32);
    if (1.0f > *(float_u *)&local_78[4]) {
        return 0;
    }
    ((struct s_140c97140_16 * (*)(FD_ANYARGS))sub_140c97140)(*(uint32_u *)(v4->f0x14b0_64 + 156),   &v5);
    if (2.0f > as_f32((uint32_t)v5)) {
        return 0;
    }
    v6 = (struct s_143856f40_35 *)sub_144dd7540(a1->f0x9c_32);
    if (v6 == NULL || (v6->f0x54f_8 & 4) != 0) {
        return 0;
    }
    v7 = sub_144eb3780(a2->f0x9c_32);
    if (v7 != 0) {
        v8 = (struct s_14167d790_1 *)sub_144eb37f0(((void *)(v7 + 64)));
        if (v8 != NULL) {
            v8 = (struct s_14167d790_1 *)sub_14167d790(a1, v8, 1);
            if ((uint8_t)(uint64_t)v8 == 0) goto L_b4;
        }
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_48, local_78);
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, &local_68);
        v9 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v9);
        v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v10), v17);
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) {
            v21 = v_fsub32x4(local_68, *(uint128_u *)local_78);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), v17);
            if (__builtin_expect(!!(!(0.5f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))))), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1438571c0(struct s_143857270_0 *a1, struct s_1438571c0_1 *a2)
{
    uint128_t v1;

    if (a2->f0x30_8 == 3) {
        if (__builtin_expect(!!(sub_1451585e0(a2->f0x9c_32) != 0), 1)) {
            if ((uint8_t)sub_143857270(a1) == 0) {
                ((void (*)(FD_ANYARGS))sub_143854600)(a2->f0x9c_32,   &v1);
                return as_f32((uint32_t)v1) >= *(float_u *)&g_14abbe070;
            }
        }
    }
    return 0;
}

int8_t sub_143857210(uint8_t a1, uint32_t a2)
{
    struct s_143857210_32 *v1;

    if (__builtin_expect(!!(a1 == 3), 0)) {
        v1 = (struct s_143857210_32 *)sub_144e63d10(a2);
        if (v1 != NULL) {
            return (v1->f0x234_8 & 0x40) >> 6;
        }
    }
    return 0;
}

void sub_143857240(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return;
    }
    sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0xfae7d49c); return;
}

int32_t sub_143857270(struct s_143857270_0 *a1)
{
    struct s_143857270_32 *v1;
    void *v2;
    struct s_143857270_33 *v3;
    struct s_14089e730_0 *v4;
    uint64_t v5;

    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_143857270_32 *)sub_144edcc30(a1, 0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (void *)v1->f0x10_64;
    if ((*(uint8_t *)(((char *)(v2)) + 840) & 0x10) == 0 && (*(uint8_t *)(((char *)(v2)) + 844) & 0x20) == 0) {
        return 0;
    }
    v3 = (struct s_143857270_33 *)sub_144da6540(a1->f0x9c_32);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_14089e730_0 *)v3->f0x10a8_64;
    }
    v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_14089e730(v4, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) != 0) {
        return 1;
    }
    return sub_14089f280(v4, v5);
}

void sub_143857310(uint32_t a1)
{
    sub_144d9f7c0(a1);
    return;
}

int8_t sub_143857330(uint8_t a1, uint128_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 != 3) {
        v1 = 0;
    } else {
        v2 = sub_14383ad90(3, a2);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_143857350(struct s_143857350_0 *a1)
{
    uint32_t v1, v2;
    struct s_143857350_34 *v3;
    uint64_t v4;
    uint8_t v5;
    uint64_t v6;

    if (__builtin_expect(!!(*(int32_u *)&g_148feef20 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148feef20);
        if (*(uint32_u *)&g_148feef20 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148feeee8))->ctor(0x9daff519);
            *(ptr_u *)&g_148feeee8 = (void *)&g_146719cd0;
            *(uint16_u *)&g_148feef18 = 1;
            v1 = *(uint32_u *)&g_148feeef4;
            if ((*(uint64_u *)&g_148feef08 | *(uint64_u *)&g_148feeef8) == 0) {
                v2 = *(uint32_u *)&g_148feeef0;
            } else {
                v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148feef10))(&g_148feeef8);
            }
            *(uint8_t *)&g_148feef18 = (uint8_t)sub_1409d3e70(v2 + v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_1438574b0);
            sub_1455db934(&g_148feef20);
        }
    }
    if (*(uint8_t *)&g_148feef18 != 1 || a1->f0x30_8 != 2) {
        return 0;
    }
    v3 = (struct s_143857350_34 *)a1->f0x20_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x60_64;
    v5 = 1;
    if (v4 > 295055151221924790) {
        if (v4 == 295055151221924791 || v4 == 1181326864803166324) {
            return v5;
        }
        v6 = 0x684a6b97b6b0ac27;
    } else {
        if (v4 == -8388983026280130111 || v4 == -8080316736360121184) {
            return v5;
        }
        v6 = 0xeebae6ad3830e800;
    }
    if ((uint64_t)v4 == v6) {
        return v5;
    }
    return 0;
}

uint64_t sub_1438574b0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148feeee8))->dtor();
}

void sub_1438574c0(struct s_1438574c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v11;
    struct s_1438574c0_32 *v2;
    uint64_t v3;
    struct s_1438574c0_33 *v6;
    struct s_1438574c0_34 *v7;
    uint8_t v9;
    float v10;
    uint32_t local_6c;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1438574c0_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_140ea5850(v1, a2);
    v4 = (uint32_t)sub_140bd2f00(v2->f0x8_64, v2->f0xf40_32);
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    do {
        if (a2 == v5) goto continue_b12;
        if ((uint32_t)v3 != (uint32_t)sub_140ea5850(a1->f0x9c_32, v5)) goto continue_b12;
        v6 = (struct s_1438574c0_33 *)sub_14096f9f0(a1, v5);
        if (v6 == NULL) goto continue_b12;
        v7 = (struct s_1438574c0_34 *)v6->f0x8_64;
        v8 = v6->f0x58_32;
        v9 = v7->f0x18_8;
        if ((v9 & 1) == 0) {
            if ((v8 & 0x40000) == 0) {
                if ((v9 & 2) != 0 && (v9 & 4) == 0) {
                    if ((v8 & 0x400000) == 0) goto continue_b12;
                }
                v10 = v7->f0x8_f32;
                if (0.0f > v10) goto continue_b12;
                if (0.01f > f32_min_x86(1.0f, v10) || (v8 & 0x40) != 0) goto continue_b12;
                goto L_b17;
            }
        }
        if (((uint8_t)v8 & 0x40) != 0) goto continue_b12;
    L_b17:
        local_6c = 0;
        sub_141aba480(v6, 0.0, 2, &local_6c, 0, 1);
    continue_b12:
        v11 = v5 + 1;
        v5 = v11;
    } while (v4 != v5);
    return;
}

int8_t sub_143857620(uint32_t a1)
{
    struct s_143857620_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_143857620_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x4e0_32;
        v2 = (v3 == 0xc53cc3c7) | (v3 == 0x4b18d6cd);
    }
    return v2;
}

int8_t sub_143857650(struct s_143857650_0 *a1, struct s_143857650_1 *a2)
{
    uint64_t v1, v3;
    int32_t v2;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    if (a2->f0x30_8 == 2) {
        return 0;
    }
    v1 = sub_144eb3780(a2->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(v1 + 64)), a1);
    if (((v2 > 0) | (v2 == -1)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1438571c0(a1, a2) == 0) {
        if ((uint8_t)sub_14527f5c0(a1, 1, 0, 1) != 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145430e70)(a1->f0x9c_32, 16, 0)   == 0) {
                return 0;
            }
        }
        v3 = ((int8_t (*)(FD_ANYARGS))sub_143857330)(a2->f0x30_8, a2->f0x5c_32, 0);
        return (uint8_t)v3 ^ 1;
    }
    return 0;
}

uint64_t sub_143857700(struct s_145234a80_0 *a1)
{
    struct s_143857700_32 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_143857700_32 *)sub_145234a80(a1, 1, 1);
        if (v1 != NULL) {
            v2 = sub_144eb3780(v1->f0x9c_32);
            if (v2 != 0) {
                return sub_143770600(((struct s_140132610_33 *)(v2 + 64)));
            }
        }
    }
    return 0;
}

int32_t sub_143857740(struct s_143857740_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_144e67180(a1->f0x9c_32) != 0), 0)) {
        return sub_145e89250(a1, 0, 0);
    }
    return 0;
}

int32_t sub_143857780(struct s_143857780_0 *a1, struct s_143857780_1 *a2, uint32_t a3)
{
    int16_t v1;
    uint64_t v2, v4, v8, v19, v28, v29, v30, v31, v33, v45;
    uint32_t v3, v15, v18, v26;
    v256_t v5, v6, v7, v9, v10, v11, v12, v13, v39, v43, v44;
    struct s_143857780_35 *v14;
    uint128_t v16, v40, v41, v42;
    struct s_14017dc60_0 *v17;
    struct s_143857780_39 *v20, *v25;
    struct s_143857780_37 *v21;
    uint16_t v22, v23, v32;
    struct s_143857780_40 *v24;
    struct s_143857780_43 *v27, *v34, *v36;
    void *v35, *v38;
    struct s_143857780_42 *v37;
    uint8_t local_ed0[6];
    uint8_t local_ec8[1360];
    uint8_t local_978[183];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[176];
    uint8_t local_368[224];
    uint8_t local_288[572];

    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 500);
    if (__builtin_expect(!!(v1 == -1), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = a3;
    *(uint32_u *)&local_368[192] = 0;
    *(uint128_u *)&local_368[200] = 0;
    *(ptr_u *)&local_368[216] = local_288;
    *(uint32_u *)&local_368[208] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_14544efc0(((struct s_14544efc0_0 *)(local_ec8)));
    if (*(uint8_t *)(*(uint64_u *)local_ec8 + 30) != 3) {
        memcpy(local_8b8, local_ec8, 1552);
    } else {
        v3 = *(uint32_u *)&local_ec8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_ec8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8b8[32] = v3;
            }
            memcpy(local_890, &local_ec8[40], v4);
            *(uint32_u *)&local_8b8[36] = v3;
        }
        v5 = *(v256_u *)&local_ec8[1064];
        v6 = *(v256_u *)&local_ec8[1141];
        v7 = *(v256_u *)&local_ec8[1128];
        v8 = *(uint64_u *)&local_ec8[1216];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_ec8[1096];
        v9 = *(v256_u *)&local_ec8[1184];
        *(v256_u *)&local_890[1101] = v6;
        *(v256_u *)&local_890[1088] = v7;
        *(v256_u *)&local_890[1024] = v5;
        v10 = *(v256_u *)&local_ec8[1232];
        *(uint64_u *)&local_418[32] = v8;
        *(v256_u *)local_418 = v9;
        v11 = *(v256_u *)&local_ec8[1264];
        *(v256_u *)&local_418[48] = v10;
        v12 = *(v256_u *)&local_ec8[1296];
        *(v256_u *)&local_418[80] = v11;
        v13 = *(v256_u *)&local_ec8[1328];
        *(v256_u *)&local_418[112] = v12;
        *(v256_u *)&local_418[144] = v13;
        memcpy(local_368, local_978, 144);
        v14 = ((struct s_140036d30_32 *)(*(ptr_u *)&local_978[144]));
        *(ptr_u *)&local_368[144] = v14;
        if (v14 != NULL) {
            v15 = atomic_add32((uint64_t)&v14->f0x3c_32, 1);
        }
        v16 = *(uint128_u *)&local_978[152];
        *(uint128_u *)&local_368[167] = *(uint128_u *)&local_978[167];
        *(uint128_u *)&local_368[152] = v16;
    }
    v17 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_978[144]));
    *(ptr_u *)local_8b8 = local_418;
    if (v17 != NULL) {
        sub_14017dc60(v17, 1);
    }
    sub_144e25ab0(((struct class_146208640 *)(sub_144e258f0(a1))), ((struct s_1402c5990_0 *)(local_ed0)), (uint32_t)v1);
    v18 = *(uint32_u *)local_ed0;
    if (v18 != 0) {
        v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
        if (*(uint16_u *)(v19 + 8) != (uint16_t)(v18 >> 16)) {
            v20 = NULL;
        } else {
            v21 = ((struct s_143857780_37 *)(*(ptr_u *)v19));
            if (v21 == NULL) {
                v20 = NULL;
            } else {
                v20 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v21->f0x8_64 + 32)));
                if (v20 != NULL) {
                    if (v20->f0x10_8 == 6) {
                        v22 = *(uint16_u *)&local_ed0[4];
                        if (v22 != 0xfffe) {
                            v23 = (uint16_t)sub_1403dc2f0(v21, v22);
                            if (v23 == 0xffff) {
                                v20 = NULL;
                            } else if (v23 >= v20->f0x9a_16) {
                                v20 = NULL;
                            } else {
                                v20 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v20->f0x70_64 + ((uint64_t)v23 << 3))));
                            }
                        }
                    }
                }
            }
        }
        v24 = (struct s_143857780_40 *)sub_144febb80(local_8b8);
        v25 = (struct s_143857780_39 *)v24->f0x140_64;
        if (v25 != v20) {
            if (v20 != NULL) {
                v26 = atomic_add32((uint64_t)&v20->f0x3c_32, 1);
                v25 = (struct s_143857780_39 *)v24->f0x140_64;
            }
            if (__builtin_expect(!!(v25 != NULL), 0)) {
                sub_14017dc60(v25, 1);
            }
            v24->f0x140_64 = (uint64_t)v20;
        }
        if (__builtin_expect(!!(a2 != NULL), 0)) {
            *(ptr_u *)&local_368[200] = a2;
            if (a2->f0x20_32 == 3) {
                sub_144e71130(a2->f0x18_32);
                a2->f0x1e_16 = 0;
                a2->f0x20_32 = 0;
                v27 = (struct s_143857780_43 *)a2->f0x0_64;
                if (v27 == NULL) goto L_b44;
                memset(v27, 0, (uint32_t)a2->f0x1c_16 << 6);
                if (a2->f0x1c_16 != 0) {
                    v28 = 0;
                    v29 = 42;
                    do {
                        v28 = v28 + 1;
                        v30 = a2->f0x0_64 + v29;
                        *(uint64_u *)(v30 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v30 = 0;
                        *(uint16_u *)(v30 - 2) = 0xffff;
                        v29 = v29 + 64;
                    } while (v28 < a2->f0x1c_16);
                }
            }
            v31 = a2->f0x0_64;
            if (v31 == 0) {
            L_b44:
                sub_144ec6720();
                v32 = a2->f0x1c_16;
                v33 = (uint32_t)v32 << 6;
                v34 = (struct s_143857780_43 *)sub_144f97130(v33);
                if (__builtin_expect(!!(v32 != 0 && v34 != NULL), 1)) {
                    v35 = ((char *)((void *)v34)) + v33;
                    v36 = v34;
                    do {
                        *(v256_u *)(((char *)((void *)v36)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v36 = v256(0, 0, 0, 0);
                        v36->f0x20_64 = 0xffffffff00000000;
                        v36->f0x28_16 = 0xffff;
                        v36 = ((struct s_1400dd220_37 *)(((char *)((void *)v36)) + 64));
                    } while (v36 != v35);
                }
                a2->f0x0_64 = (uint64_t)v34;
                sub_144ec6670();
                a2->f0x24_8 = 1;
                v31 = a2->f0x0_64;
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v31)), a2->f0x1c_16, 0);
            *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = a2;
        }
        v37 = (struct s_143857780_42 *)a1->f0x38_64;
        v38 = ((char *)((void *)v37)) + 80;
        v39 = *(v256_u *)v38;
        *(v256_u *)&local_ec8[16] = *(v256_u *)(((char *)((void *)v37)) + 96);
        *(v256_u *)local_ec8 = v39;
        v40 = *(uint128_t *)(((char *)((void *)v37)) + 128);
        v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v42 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40);
        v43 = *(v256_u *)v38;
        v24->f0x98_64 = v37->f0x78_64;
        v24->f0x90_64 = v37->f0x70_64;
        *(v256_u *)(((char *)((void *)v24)) + 112) = v43;
        *(uint128_t *)(((char *)((void *)v24)) + 160) = v42;
        v44 = *(v256_u *)&local_ec8[16];
        *(v256_u *)(((char *)((void *)v24)) + 48) = *(v256_u *)local_ec8;
        *(v256_u *)(((char *)((void *)v24)) + 64) = v44;
        *(uint128_t *)(((char *)((void *)v24)) + 96) = v42;
        v24->f0x15c_32 = 0;
        sub_144f64030(((struct s_140095710_0 *)(local_8b8)), a1, 0);
        *(uint8_t *)&local_890[1130] = 1;
        *(uint64_u *)&local_890[1096] = 0x1002017ff3fe0;
        *(uint64_u *)&local_890[1104] = 0x20000c0;
        v2 = (uint32_t)sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), a3);
    }
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_368[212] = 0;
    v45 = *(uint64_u *)&local_368[216];
    if ((uint64_t)local_288 != v45 && v45 != 0) {
        sub_144d9c130(v45);
    }
    *(uint32_u *)&local_368[208] = 6;
    *(uint64_u *)&local_368[216] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    if (v18 != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_143857d20(struct s_143857d20_0 *a1, void *a2, uint128_t a3)
{
    struct s_143857d20_32 *v1;
    uint32_t v2, v7, v8;
    uint128_t v3, v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33;
    uint8_t v5;
    uint64_t v6;
    uint64_t local_78;
    uint64_t local_70;

    if ((uint8_t)sub_1452cd3a0(a1->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_143857d20_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145478b00(a1->f0x9c_32) == 0) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_70, v1->f0x2b58_16, v1->f0x2b5a_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_70))))), v2);
        v4 = u128(0x8000000080000000, 0x8000000080000000);
        v6 = v1->f0x2b54_16;
        v5 = v1->f0x2b56_8;
        v7 = v2;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_70, v1->f0x2cbc_16, v1->f0x2cbe_8);
        v8 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_70))))), v8);
        v4 = u128(0x8000000080000000, 0x8000000080000000);
        v5 = v1->f0x2cba_8;
        v6 = v1->f0x2cb8_16;
        v7 = v8;
    }
    v9 = v3 ^ v4;
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_78, v6, v5);
    v10 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_78))))), v7);
    v11 = v_shuffle32x4(v_shuffle32x4(v10, v9, 0, 4, 1, 5), v10, 0, 1, -1, 4);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    *(uint32_u *)a2 = v14;
    if (!(0.1f > as_f32((uint32_t)v14))) {
        v15 = rsqrtps(v14);
        v16 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        v17 = v_fmul32x4(v16, v16);
        v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v16, 0x3f800000);
        v22 = (uint64_t)v16;
        v23 = v_fmul32x4(v_shuffle64x2(v22, v22, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
        v24 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_shuffle32x4(v21, v21, 1, 2, 4, 7)));
        v25 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v26 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v27 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26);
        v28 = rsqrtps(v27);
        v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
        v30 = v_fmul32x4(v25, v25);
        v31 = v_fmuladd32x4(v_fmul32x4(v30, v30), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v32 = v_select32x4(v25, v_fmuladd32x4(v_fneg32x4(v31), v29, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v31, v29));
        v33 = v_select32x4(v_shuffle64x2(v24, v24, 1, 3), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v33 = 0x40490fdb;
    }
    return (as_f32((uint32_t)v14) > 0.1f) & (uint8_t)((uint32_t)v_fcmp_ole32x4(a3 ^ u128(0x8000000080000000, 0x8000000080000000), v33) & (uint32_t)v_fcmp_ole32x4(v33, a3));
}

int32_t sub_143858090(struct s_1402096b0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    struct s_143858090_32 *v1;
    uint32_t v2;
    struct s_143858090_33 *v3;

    v1 = (struct s_143858090_32 *)sub_1402096b0(a1, 0, 0, a4);
    *(ptr_u *)a2 = v1;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143858090_33 *)v1->f0x20_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (v3->f0x413_8 & 8) >> 3;
        }
    }
    return v2;
}

uint64_t sub_1438580e0(struct s_1452e4400_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144d9f7c0(a2)));
    if (v1 == 0) {
        return ((uint64_t)(sub_14540ab70(a1)));
    }
    return sub_1431fd110(((struct s_140030170_0 *)(v1 + 8144)), a1, 0x2751a740);
}

int8_t sub_143858120(struct s_143858120_0 *a1, struct s_143858120_1 *a2)
{
    uint64_t v1;
    struct s_143858120_32 *v2;
    struct s_143858120_33 *v3;
    uint8_t v4;

    v1 = sub_1408e7f90(a2);
    if ((uint32_t)v1 == -1) {
        return 0;
    }
    if ((uint8_t)sub_14384a9d0(a1, (uint32_t)v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140225900(a1, (uint32_t)v1) != 0) {
        return 0;
    }
    v2 = (struct s_143858120_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143858120_33 *)sub_1451eddb0(v2->f0x8_64, (uint32_t)v1);
    if (v3 == NULL) {
        return 0;
    }
    if ((int8_t)v3->f0x1e_8 <= -1) {
        v3 = (struct s_143858120_33 *)sub_144e3fa30(a2->f0x9c_32);
        if ((uint8_t)(uint64_t)v3 == 0) {
            return 0;
        }
    }
    if (a1->f0x30_8 == 2) {
        v4 = a1->f0xfa_8 & 0xfe;
        if (v4 != 10) {
            v3 = (struct s_143858120_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
        } else {
            v3 = (struct s_143858120_33 *)sub_144dd7540(a2->f0x9c_32);
            if (v3 != NULL && v3->f0x4e4_32 == 0x2eb6e84) {
                return 0;
            }
        }
    }
    return 1;
}

int8_t sub_1438581d0(uint32_t a1, uint32_t a2)
{
    struct s_1438581d0_32 *v1;
    struct s_1438581d0_33 *v2;
    uint8_t v3;
    int32_t v4;
    uint64_t v5, v7, v9;
    uint32_t v6;
    void *v8;

    v1 = (struct s_1438581d0_32 *)sub_1451e6790(a1);
    if (v1 != NULL) {
        v2 = (struct s_1438581d0_33 *)v1->f0x10_64;
        v3 = 1;
        if (v2 == NULL) {
            return v3 & 0;
        }
        v4 = v2->f0x370_32;
        if (v4 < 1) {
            return v3 & 0;
        }
        v5 = (int64_t)v4 * 88;
        v6 = ~a2 & 0x3718c;
        v7 = 0;
        do {
            v8 = ((char *)((void *)v2)) + v7;
            if ((uint32_t)sub_144dc06c0(*(uint32_u *)(((char *)(v8)) + 48)) > 499) goto continue_143858236;
            v9 = sub_1452f70d0(*(uint32_u *)(((char *)(v8)) + 24), *(uint32_u *)(((char *)(v8)) + 28), 0, 0);
            if ((v6 >> ((uint32_t)v9 & 0x1f)) & 1) {
                v3 = 1;
                return v3 & 1;
            }
        continue_143858236:
            v7 = v7 + 88;
        } while (v5 != v7);
        v3 = 0;
        return v3 & 1;
    }
    v3 = 0;
    return v3 & (uint8_t)__clobbered_rcx;
}

int32_t sub_143858260(uint32_t a1)
{
    struct s_143858260_32 *v1;
    uint32_t v2;

    v1 = (struct s_143858260_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x41_8;
    }
    return v2;
}

int8_t sub_143858280(uint32_t a1, uint32_t a2)
{
    struct s_143858280_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_143858280_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x554_32;
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

void sub_1438582b0(void *a1, struct s_1438582b0_1 *a2)
{
    uint32_t v1;
    struct s_1438582b0_32 *v2;

    if (a2->f0x30_8 != 2) {
        v1 = 0;
    } else {
        v2 = (struct s_1438582b0_32 *)a2->f0x20_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x118_32;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}

int8_t sub_1438582d0(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v4, v5, v6, v9, v13;
    uint64_t v3;
    float v7, v8, v10, v11, v12, v14, v15;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    if (__builtin_expect(!!(sub_144da6540(a2) == 0), 1)) {
        return 0;
    }
    v3 = sub_144eb3780(a4);
    if (v3 != 0) {
        v3 = ((uint64_t)(sub_144eb37f0(((void *)(v3 + 64)))));
        if (v3 != 0) {
            return 0;
        }
    }
    local_68 = v2;
    sub_144dc3790(&local_68, &local_48);
    local_78 = v1;
    sub_144dc3790(&local_78, &local_58);
    v4 = local_58;
    v5 = local_48;
    v6 = v_fsub32x4(v4, v5);
    v7 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
    if (0.0f >= v7) {
        return 0;
    }
    v8 = *(float_u *)&g_14a951858;
    if (!(v8 + 0.15f >= v7)) {
        return 1;
    }
    v9 = v_fsub32x4(v5, v4);
    v10 = v8 + -0.15f;
    v11 = *(float_u *)&g_14a951860;
    v12 = *(float_u *)&g_14a951870;
    v13 = v_fmul32x4(v9, v9);
    if (v10 >= 1e-6f) {
        v14 = (v7 + -0.15f) / v10;
        v15 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14))), v11 - v12, v12);
    } else {
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 <= v7), (uint128_t)as_u32(v11), (uint128_t)as_u32(v12)));
    }
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v15 + 2.8f) {
        return 0;
    }
    return 1;
}

int32_t sub_143858420(uint32_t a1)
{
    uint64_t rsi;
    struct s_143858420_32 *v1;
    uint32_t v2, v3;
    int32_t v4, v7;
    struct s_143858420_33 *v5;
    uint64_t v6;

    v1 = (struct s_143858420_32 *)sub_144da10f0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 288)), 34);
    if (v3 == -1) {
        return 0;
    }
    v4 = v1->f0x1a4_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = ((struct s_1400601e0_33 *)(((char *)((void *)v1)) + 424));
    v6 = v4;
    do {
        if ((v5->f0x0_32 ^ v3) > 255) goto continue_143858481;
        v7 = v5->f0x4_32;
        if (((uint32_t)v7 & 0x7fffffff) != 0x6cbe6cea) goto continue_143858481;
        if (v7 < 0 || (v5->f0x8_8 & 1) == 0) break;
        return v2;
    continue_143858481:
        v5 = ((struct s_1400601e0_33 *)(((char *)((void *)v5)) + 16));
        v6 = v6 - 1;
    } while (v6 != 0);
    return 0;
}

void sub_1438584b0(struct s_1438584b0_0 *a1, struct s_1438584b0_1 *a2, void *a3, uint8_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint64_t a11)
{
    struct s_1438584b0_32 *v1;
    uint32_t v2, v6, v8, v11, v15, v36, v40, v49, v51, v53;
    uint8_t v3, v4, v5, v14, v45;
    uint64_t v7, v41, v42, v43, v44, v46, v52, v57, v59, v63, v68;
    struct s_1438584b0_33 *v9;
    struct s_1438584b0_34 *v10;
    struct s_1438584b0_35 *v12;
    struct s_1438584b0_36 *v13;
    float v16, v21, v34, v69;
    uint128_t v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v47, v48,
        v50, v64, v65, v66, v67, v70, v71, v72, v73, v74, v75;
    void *v35, *v37, *v38, *v60, *v62, *v76;
    int64_t v39;
    struct s_1438584b0_37 *v54;
    struct s_1438584b0_38 *v55, *v58, *v61;
    uint16_t v56;
    uint8_t local_20e;
    uint8_t local_20d;
    uint8_t local_20c[4];
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[32];
    uint8_t local_1b8[32];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    *(uint8_t *)local_20c = a4;
    if (((a1 == NULL) | (a2 == NULL)) != 0) {
        return;
    }
    *(uint64_u *)&local_1d8[16] = 0;
    *(uint128_t *)local_1d8 = 0;
    v1 = (struct s_1438584b0_32 *)sub_144eb3780(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)a5 = 0xffffffff;
    v2 = (uint32_t)sub_140bd2f00(v1->f0x8_64, v1->f0xf40_32);
    if (v2 == 0) {
        return;
    }
    v3 = *(uint8_t *)local_20c;
    v4 = a6;
    *(ptr_u *)&local_1b8[24] = a3;
    v5 = (v3 ^ 1) | a7;
    local_20d = v4 ^ 1;
    local_20e = v5;
    v6 = 0;
    do {
        v7 = v1->f0x8_64;
        v8 = v1->f0xf40_32;
        v9 = (struct s_1438584b0_33 *)sub_1410a4240(v7, v8, v6);
        if (v9 == NULL) goto continue_b31;
        v10 = (struct s_1438584b0_34 *)sub_140ea58b0(v7, v8, v6);
        if (v10 == NULL) goto continue_b31;
        v11 = v9->f0x58_32;
        if ((local_20d & (uint8_t)(v11 >> 21)) != 0) {
            if (*(uint8_t *)local_20c != 0) {
                v12 = (struct s_1438584b0_35 *)sub_14096f9f0(a2, v6);
                if (v12 != NULL) {
                    v13 = (struct s_1438584b0_36 *)v12->f0x8_64;
                    v14 = v13->f0x18_8;
                    if (__builtin_expect(!!((v14 & 1) == 0), 1)) {
                        v15 = v12->f0x58_32;
                        if ((v15 & 0x40000) == 0) {
                            if ((v14 & 2) != 0 && (v14 & 4) == 0) {
                                if ((v15 & 0x400000) == 0) goto continue_b31;
                            }
                            v16 = v13->f0x8_f32;
                            if (0.0f > v16) goto continue_b31;
                            if (0.01f > f32_min_x86(1.0f, v16)) goto continue_b31;
                        }
                    }
                }
            }
        } else if ((a6 & (v10->f0x34_32 == 8)) == 0) {
            if ((!((v11 >> 20) & 1) | local_20e) != 0) goto continue_b31;
        }
        local_1e8 = 0;
        *(uint64_u *)local_1b8 = 0;
        *(uint64_u *)&local_1b8[8] = 0x3f80000000000000;
        sub_14096d100(a2, a1, &local_1e8, local_1b8, v6, 2);
        v17 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        local_108 = v17;
        sub_144dc3790(&local_108, &local_1f8);
        v18 = v_fsub32x4(local_1e8, local_1f8);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        if (!(3.4028235e38f > v21)) goto continue_b31;
        if (__builtin_expect(!!(*(uint8_t *)local_20c == 0), 1)) {
            local_118 = v17;
            sub_144dc3790(&local_118, local_208);
            local_128 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_128, &local_d8);
            v22 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_208, local_d8), 0, 0, 1, 6, 3);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22), v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31))), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
            if ((0.0f >= v34 && v10->f0x24_32 == 2) || (v34 > 0.0f && v10->f0x24_32 == 1)) goto continue_b31;
        }
        v35 = *(ptr_u *)&local_1d8[8];
        *(float_u *)local_208 = v21;
        *(uint32_u *)&local_208[4] = v6;
        if ((uint64_t)v35 == *(uint64_u *)&local_1d8[16]) {
            sub_14383cde0(((struct s_140594db0_1 *)(local_1d8)), v35, local_208);
        } else {
            if (v35 != NULL) {
                *(uint64_u *)v35 = *(uint64_u *)local_208;
            }
            *(ptr_u *)&local_1d8[8] = ((char *)(v35)) + 8;
        }
    continue_b31:
        v36 = v6 + 1;
        v6 = v36;
    } while (v2 != v6);
    v37 = *(ptr_u *)&local_1d8[8];
    v38 = *(ptr_u *)local_1d8;
    v39 = (uint64_t)v37 - (uint64_t)v38;
    if (v37 != v38) {
        if (a9 == 0) {
            v40 = 0;
        } else {
            v41 = sub_144ef6280(a1->f0x9c_32);
            if (v41 == 0) {
                v40 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            } else if ((*(uint8_t *)(v41 + 71) & 4) != 0) {
                v40 = 0;
            } else {
                v40 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(v41 + 211) & 4) == 0);
            }
        }
        v42 = v39 >> 3;
        sub_14383cf60(v38, v37, v42);
        *(ptr_u *)&local_1d8[24] = a2;
        *(uint32_u *)local_20c = v40;
        v43 = v42 + (v42 == 0);
        v44 = 0;
        v45 = v40;
        do {
            local_1e8 = 0;
            *(uint64_u *)local_1b8 = 0;
            *(uint64_u *)&local_1b8[8] = 0x3f80000000000000;
            v46 = (uint64_t)v38 + (v44 << 3) + 4;
            sub_14096d100(a2, a1, &local_1e8, local_1b8, *(uint32_u *)v46, 2);
            v47 = local_1e8;
            if (__builtin_expect(!!(v45 != 0), 1)) {
                v48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                local_148 = v47;
                v49 = *(uint32_u *)v46;
                local_138 = v48;
                if ((uint8_t)sub_143858c80(&local_138, v49, &local_148) != 0) goto continue_b62;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v47, 0)) & 7) == 0) goto continue_b62;
            if (__builtin_expect(!!(a8 != 0), 1)) {
                v50 = local_1e8;
                local_e8 = 0;
                local_f8 = v50;
                if ((uint8_t)sub_141aa7590(&local_f8, a2, a1, &local_e8) == 0) goto continue_b62;
            }
            v51 = *(uint32_u *)v46;
            v52 = v1->f0x8_64;
            v53 = v1->f0xf40_32;
            v54 = (struct s_1438584b0_37 *)sub_140ea58b0(v52, v53, v51);
            if (v54 != NULL) {
                v55 = (struct s_1438584b0_38 *)sub_141ca7960(v54->f0x2c_32);
                if (v55 != NULL) {
                    v56 = v55->f0x20_16;
                    a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d8[24]));
                    if (__builtin_expect(!!(v56 == 0), 1)) {
                        v57 = (uint64_t)&local_1f8;
                        goto L_b56;
                    }
                    v58 = (struct s_1438584b0_38 *)v55->f0x18_64;
                    v59 = v56;
                    while (v58->f0x4_32 != 3) {
                        if (v59 == 1) {
                            v57 = (uint64_t)&local_1f8;
                            goto L_b56;
                        }
                        v58 = ((struct s_1438584b0_38 *)(((char *)((void *)v58)) + 80));
                        v59 = v59 - 1;
                    }
                    v60 = ((char *)((void *)v58)) + 16;
                    v57 = (uint64_t)&local_1f8;
                    *(uint128_t *)*(uint64_u *)&local_1b8[24] = *(uint128_t *)v60;
                    goto L_b56;
                }
            }
            v61 = (struct s_1438584b0_38 *)sub_1410a4240(v52, v53, v51);
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d8[24]));
            if (v61 == NULL) {
                v57 = (uint64_t)&local_1f8;
            } else {
                v62 = ((char *)((void *)v61)) + 32;
                v57 = (uint64_t)&local_1f8;
                *(uint128_t *)*(uint64_u *)&local_1b8[24] = *(uint128_t *)v62;
            }
        L_b56:
            if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 12) <= 2 && a10 != 0), 0)) {
                v63 = sub_143834760(((struct class_1463e5de0 *)(a2->f0x20_64)));
                local_158 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_158, ((void *)(v57)));
                v64 = v_fadd32x4(v47, local_1f8);
                if ((uint8_t)v63 == 0) {
                    local_168 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    sub_144dc3790(&local_168, ((void *)(v57)));
                    v65 = v_fsub32x4(local_1f8, v64);
                    local_178 = *(uint128_t *)(a11 + 112);
                    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v68 = (uint64_t)&local_178;
                    v69 = 3.0f + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
                } else {
                    local_188 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    sub_144dc3790(&local_188, ((void *)(v57)));
                    v70 = v_fsub32x4(local_1f8, v64);
                    local_198 = *(uint128_t *)(a11 + 112);
                    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    v68 = (uint64_t)&local_198;
                    v69 = 2.0f + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
                }
                sub_144dc3790(((void *)(v68)), local_208);
                v73 = v_fsub32x4(*(uint128_t *)local_208, v64);
                v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                if (v69 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)))) {
                    v45 = *(uint32_u *)local_20c;
                    goto continue_b62;
                }
            }
            *(uint32_u *)a5 = *(uint32_u *)v46;
            goto L_b66;
        continue_b62:
            v44 = v44 + 1;
        } while (v44 != v43);
    }
    if (v38 == NULL) {
        return;
    }
L_b66:
    if (*(uint64_u *)&local_1d8[16] - (uint64_t)v38 >= 4096) {
        v76 = *(ptr_u *)(((char *)(v38)) - 8);
        if (__builtin_expect(!!((uint64_t)v38 - (uint64_t)v76 - 8 > 31), 1)) {
            _invalid_parameter_noinfo_noreturn();
        }
        v38 = v76;
    }
    sub_144d9c130(((uint64_t)(v38)));
    return;
}

int32_t sub_143858c80(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    int32_t v2, v6;
    uint64_t v3;
    struct s_143858c80_32 *v4;
    uint16_t v5;
    bool v7, v8;
    void *v9, *v10;
    uint128_t local_a8;
    uint8_t local_98[60];

    if (a2 == -1) {
        local_a8 = *(uint128_t *)a1;
        sub_144dc3790(&local_a8, local_98);
        v1 = *(uint128_t *)local_98;
    } else {
        v1 = *(uint128_t *)a3;
    }
    sub_14014cfe0(((struct s_14014cfe0_0 *)(local_98)));
    *(uint128_t *)local_98 = v1;
    *(uint8_t *)&local_98[53] = *(uint8_t *)&local_98[53] | 8;
    *(uint32_u *)&local_98[16] = 0x41000000;
    sub_1403fc0d0(((struct s_140173510_0 *)(local_98)), 0);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_98, 0)   == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&local_98[56];
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 == 0xffff || (uint32_t)v3 > 4799) {
        return 0;
    }
    v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120)));
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x8_16;
    v6 = v2 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (v6 >= v5 || (v7 | v8) == 0) {
        return 0;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 != NULL) {
        v10 = ((char *)(v9)) + (uint64_t)v6 * 52;
        if (*(uint8_t *)(((char *)(v10)) + 43) == 11) {
            if (((uint32_t)*(uint16_u *)(((char *)(v10)) + 12) & 0x4020) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_143858d80(struct s_14096d100_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v3, v9;
    float v4, v8;
    struct s_143858d80_32 *v5;
    uint128_t v6, v7;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (uint32_t)sub_1450e1770(a1);
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = 0;
        v4 = 3.4028235e38f;
        v2 = 0xffffffff;
        do {
            v5 = (struct s_143858d80_32 *)sub_144ed5ad0(a1, v3);
            if (v5 == NULL || v5->f0x34_32 != a3) goto continue_b6;
            local_88 = 0;
            local_78 = u128(0x3f80000000000000, 0x0);
            sub_14096d100(a1, 0, &local_88, &local_78, v3, 2);
            v6 = v_fsub32x4(local_88, *(uint128_u *)a2);
            v7 = v_fmul32x4(v6, v6);
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            if (v4 >= v8) {
                *(uint128_t *)a4 = local_88;
                v4 = v8;
                v2 = v3;
            }
        continue_b6:
            v9 = v3 + 1;
            v3 = v9;
        } while (v1 != v3);
    }
    return v2;
}

int32_t sub_143858e80(struct s_143858e80_0 *a1, struct s_143858e80_1 *a2, uint32_t a3)
{
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        if ((uint8_t)sub_14510e7b0(a3) != 0) {
            if (((a2 == NULL) | (sub_144eb3750(a3) != (uint64_t)a1)) == 0) {
                return a2->f0x418_32 >> 31;
            }
        }
    }
    return 0;
}

float sub_143858ee0(struct s_143858ee0_0 *a1)
{
    float v1;
    void *v2;
    uint128_t v3;

    if (a1 == NULL) {
        v1 = 0.0f;
        v2 = (void *)&g_149e41cfc;
    } else {
        VCALL(a1, 66)(a1,   &v3);
        v1 = as_f32((uint32_t)v3) * 0.5f;
        v2 = (uint8_t)sub_145430570(a1, 0xffffffff) != 0 ? (void *)&g_149e41d2c : (void *)&g_149e41cfc;
    }
    return v1 + *(float_u *)v2;
}

uint64_t sub_143858f50(struct s_140e0f5a0_0 *a1)
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_140e0f5a0)(a1,   &v2)).reg[0]);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)&g_149e41d18 > f32_max_x86(as_f32((uint32_t)(v2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v2)));
}

int8_t sub_143858f80(struct class_1462e6510 *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_48;
    uint8_t local_38[32];

    VCALL(a2, 2)(a2, &local_48);
    class_1462e6510__vf70(a1, local_38);
    v1 = v_fcmp_ole32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38), u128(0x3f0000003f000000, 0x3f0000003f000000)), local_48);
    return (~v_shuffle32x4(v1, v1, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
}

int8_t sub_143858fe0(struct class_1462e6510 *a1, struct s_142b017e0_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4;
    uint64_t v5, v6;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    if ((uint8_t)sub_143858f80(a1, a2) == 0) {
        return 0;
    }
    v1 = (uint32_t)sub_142b017e0(a1, a2);
    local_8c = v1;
    local_38 = 0;
    sub_142b01ae0(&local_88, a1, a2, &local_8c, ((uint64_t)(&local_38)));
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_78, local_48);
    v2 = local_88;
    v3 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)*(uint32_u *)&local_48[8], 0, 1, 4, 3), v2, 0, 1, 2, 4), *(uint128_u *)local_48);
    v4 = v_fmul32x4(v3, v3);
    if (*(float_u *)&g_149e41d00 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
        local_58 = local_88;
        if ((uint8_t)sub_143859110(a1, a2, &local_58, &local_8c, 0) != 0) {
            local_90 = v1;
            v5 = sub_1438593b0(a1, a2, &local_90);
            if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
                return (v5 & 0xffffffffffffff00) | 1;
            }
            local_68 = local_88;
            v6 = sub_143859110(a1, a2, &local_68, &local_90, 1);
            return v6;
        }
    }
    return 0;
}

int8_t sub_143859110(struct class_1462e6510 *a1, struct s_143859110_1 *a2, void *a3, void *a4, uint8_t a5)
{
    uint64_t rax;
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v7, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v26, v27, v28, v29, v30;
    uint32_t v6;
    float v9, v25;
    uint8_t v11;
    uint8_t local_c8[24];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (*(uint32_u *)a4 == 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        class_1462e6510__vf70(a1, local_c8);
        v2 = VCALL(a2, 3)(a2);
        v3 = cosf(v2);
        v4 = sinf(v2);
        v5 = *(uint128_t *)a3;
        v6 = *(uint32_u *)a4;
        v7 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = v_shuffle32x4(v_shuffle32x4(v7, v3, 0, 4, -1, -1), v7, 0, 1, -1, 4);
        if (v6 - 1 > 1) {
            if (v6 - 3 > 1) goto L_b9;
            v9 = (*(float_u *)&local_c8[20] - *(float_u *)&local_c8[4]) * 0.5f;
            if (__builtin_expect(!!(v6 != 3), 0)) {
                v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        } else {
            v9 = f32_max_x86(*(float_u *)&local_c8[16], as_f32(*(uint32_u *)local_c8 ^ 0x80000000));
            v8 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7), 0x3f800000));
            if (v6 != 2) {
                v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        }
        v5 = v_fmuladd32x4(v8, v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v5);
    L_b9:
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v11 = a5;
        v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
        v17 = v_fmul32x4(v16, v10);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v8), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))))) {
            v17 = v_fmuladd32x4(v_fneg32x4(v16), v10, u128(0x8000000080000000, 0x8000000080000000));
        }
        if (v11 == 0) {
            local_98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_98, &local_88);
            v20 = v_fsub32x4(local_88, v5);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
        }
        v25 = a2->f0x20_f32;
        if (v11 == 0) {
            v26 = (uint128_t)as_u32(v25);
        } else {
            v26 = (uint128_t)as_u32(v25 * 0.5f);
        }
        v27 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v28 = sub_144f7b090(v27, v_shuffle32x4(v27, v27, 1, 1, 7, 7));
        v29 = sub_144f7b090(v17, v_shuffle32x4(v17, v17, 1, 1, 3, 3));
        v30 = v_shuffle32x4(insert128(v26, as_u32(as_f32((uint32_t)v26) + as_f32((uint32_t)v28)), 0, 32), insert128(v28, as_u32(as_f32((uint32_t)v28) - as_f32((uint32_t)v26)), 0, 32), 0, 4, 2, 3);
        local_a8 = v_select32x4(v_fcmp_ole32x4(v30, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v30, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v30, v_fadd32x4(v30, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v30, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
        v1 = sub_14190b540(&local_a8, v29);
    }
    return v1;
}

int8_t sub_1438593b0(struct class_1462e6510 *a1, struct s_1438593b0_1 *a2, void *a3)
{
    int32_t v1, v2, v4;
    float v3;
    uint8_t local_58[20];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v1 = ~a2->f0x24_32 & 0x1e;
    if (popcnt32(v1) == 1) {
        v2 = clz32(-v1 & v1);
        if (v2 - 27 <= 1) {
            VCALL(a2, 2)(a2, local_58);
            v3 = *(float_u *)local_58;
            class_1462e6510__vf70(a1, local_58);
            if (__builtin_expect(!!(1.0f > v3 - *(float_u *)&local_58[16] + *(float_u *)local_58), 0)) {
                v4 = 31 - v2;
                *(uint32_u *)a3 = v4;
                return 1;
            }
        }
    }
    return 0;
}

void sub_143859490(struct s_14096d100_1 *a1, void *a2, struct s_143859490_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_143859490_32 *v1;
    uint32_t v2, v3, v17, v22;
    float v4, v13, v18;
    struct s_143859490_33 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v19, v20;
    struct s_143859490_34 *v14;
    struct s_143859490_35 *v15;
    uint8_t v16;
    void *v21;
    uint32_t local_14c;
    uint8_t local_148[32];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143859490_32 *)sub_144eb3780(a3->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_140bd2f00(v1->f0x8_64, v1->f0xf40_32);
    if (v2 == 0) {
        local_14c = 0xffffffff;
    } else {
        *(uint64_u *)&local_148[24] = a4;
        v3 = 0;
        local_14c = 0xffffffff;
        v4 = 3.4028235e38f;
        do {
            v5 = (struct s_143859490_33 *)sub_1410a4240(v1->f0x8_64, v1->f0xf40_32, v3);
            if (v5 == NULL) goto continue_b18;
            if ((v5->f0x5a_8 & 0x30) == 0) goto continue_b18;
            *(uint128_t *)local_148 = 0;
            local_c8 = u128(0x3f80000000000000, 0x0);
            sub_14096d100(a3, a1, local_148, &local_c8, v3, 2);
            local_118 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_118, &local_d8);
            local_128 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_128, &local_e8);
            v6 = *(uint128_t *)local_148;
            v7 = v_fsub32x4(v6, local_d8);
            v8 = v_fsub32x4(v6, local_e8);
            v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            if (v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) || !(v4 > v13)) goto continue_b18;
            v14 = (struct s_143859490_34 *)sub_14096f9f0(a3, v3);
            if (v14 != NULL) {
                v15 = (struct s_143859490_35 *)v14->f0x8_64;
                v16 = v15->f0x18_8;
                if ((v16 & 1) == 0) {
                    v17 = v14->f0x58_32;
                    if ((v17 & 0x40000) == 0) {
                        if ((v16 & 2) != 0 && (v16 & 4) == 0 && (v17 & 0x400000) == 0) goto continue_b18;
                        v18 = v15->f0x8_f32;
                        if (0.0f > v18) goto continue_b18;
                        if (0.01f > f32_min_x86(1.0f, v18)) goto continue_b18;
                    }
                }
            }
            v19 = *(uint128_t *)local_148;
            v20 = *(uint128_t *)(((char *)((void *)v5)) + 32);
            local_f8 = 0;
            local_108 = v19;
            if ((uint8_t)sub_141aa7590(&local_108, a3, a1, &local_f8) != 0) {
                v21 = *(ptr_u *)&local_148[24];
                local_14c = v3;
                *(uint128_t *)v21 = v20;
                v4 = v13;
            }
        continue_b18:
            v22 = v3 + 1;
            v3 = v22;
        } while (v2 != v3);
    }
    *(uint32_u *)a5 = local_14c;
    return;
}

int32_t sub_143859770(struct s_14096d100_0 *a1, struct s_14096d100_1 *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[36];
    uint8_t local_98[64];

    local_d8 = 0;
    sub_14096d100(a1, a2, &local_d8, local_e8, a3, 0);
    v1 = local_d8;
    v2 = *(uint32_u *)&local_e8[12];
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint16_u *)local_c8 = 0;
    local_f8 = 0;
    *(uint32_u *)&local_c8[32] = 0x3f800000;
    *(uint128_t *)&local_98[48] = v1;
    v4 = *(uint128_t *)local_e8;
    v5 = v_fadd32x4(v4, v4);
    v6 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_98 = v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_98[16] = v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_98[32] = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint64_u *)&local_c8[16] = 0x3dcccccdbdcccccd;
    *(uint64_u *)&local_c8[24] = 0xbdcccccdbdcccccd;
    return sub_1417e9030(a2, a1, ((uint64_t)(local_98)), (__clobbered_r9 & 0xffffffffffffff00) | 1, ((uint64_t)(local_c8)), 1, 0x3e800000, ((uint64_t)(&local_f8)), 1, 0);
}

int32_t sub_1438598e0(struct s_1400d0320_1 *a1, struct class_1462e6510 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    struct s_1438598e0_32 *v1;
    uint8_t v2;
    uint32_t v3, v19, v21, v24;
    uint64_t v4, v12, v20, v22, v25, v27;
    v256_t v5, v6, v7, v8, v9, v10;
    uint16_t v11;
    struct s_1438598e0_35 *v13, *v15;
    void *v14, *v18;
    uint128_t v16, v17;
    struct s_1438598e0_39 *v23;
    struct s_1413ab740_1 *v26;
    uint8_t local_e38[37];
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1240];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = (struct s_1438598e0_32 *)sub_14096f9f0(((struct s_1400016d0_33 *)(a2)), a3);
    if (v1 != NULL) {
        if ((*(uint8_t *)(v1->f0x8_64 + 24) & 1) == 0 && (v1->f0x58_32 & 0x40000) == 0) {
            if ((uint8_t)sub_144dc4670(((struct s_1400016d0_33 *)(a2)), v1, 1, 0) == 0) {
                return 0;
            }
        }
    }
    v2 = a5;
    local_e08 = 0;
    local_df8 = 0;
    if ((uint8_t)sub_14195ec10(a2, a1, a3, &local_df8, ((uint64_t)(&local_e08)), a4, v2, 0) == 0) {
        return 0;
    }
    local_de8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_de8, &local_e08);
    *(uint128_t *)local_e38 = 0;
    *(uint64_u *)&local_e38[16] = 0;
    *(uint64_u *)&local_e38[24] = 0x1ffffffff;
    *(uint32_u *)&local_e38[32] = 0;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    *(uint8_t *)&local_e38[36] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8c8, local_dc8, 1280);
    } else {
        v3 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8c8[32] = v3;
            }
            memcpy(local_8a0, local_da0, v4);
            *(uint32_u *)&local_8c8[36] = v3;
        }
        v5 = *(v256_u *)&local_da0[1024];
        v6 = *(v256_u *)&local_da0[1101];
        v7 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_da0[1056];
        v8 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8a0[1101] = v6;
        *(v256_u *)&local_8a0[1088] = v7;
        *(v256_u *)&local_8a0[1024] = v5;
        v9 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_428 = v8;
        v10 = *(v256_u *)&local_da0[1208];
        *(v256_u *)&local_428[32] = v9;
        *(v256_u *)&local_428[64] = v10;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)&local_428[376] = local_e38;
    sub_144ec6720();
    v11 = *(uint16_u *)&local_e38[28];
    v12 = (uint32_t)v11 << 6;
    v13 = (struct s_1438598e0_35 *)sub_144f97130(v12);
    if (v11 != 0 && v13 != NULL) {
        v14 = ((char *)((void *)v13)) + v12;
        v15 = v13;
        do {
            *(v256_u *)(((char *)((void *)v15)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v15 = v256(0, 0, 0, 0);
            v15->f0x20_64 = 0xffffffff00000000;
            v15->f0x28_16 = 0xffff;
            v15 = ((struct s_1400dd220_37 *)(((char *)((void *)v15)) + 64));
        } while (v15 != v14);
    }
    *(ptr_u *)local_e38 = v13;
    sub_144ec6670();
    *(uint8_t *)&local_e38[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(*(uint64_u *)local_e38)), *(uint16_u *)&local_e38[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_e38;
    v16 = local_e08;
    v17 = local_df8;
    v18 = (void *)sub_144febb80(local_8c8);
    *(uint128_t *)local_dc8 = v17;
    *(uint128_t *)&local_dc8[16] = v16;
    local_dd8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v18, local_dc8, &local_dd8, 0);
    *(uint64_u *)&local_8a0[1104] = 0x800000;
    *(uint64_u *)&local_8a0[1112] = 0x80a00;
    *(uint64_u *)&local_8a0[1096] = 0x20020c4;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8c8, a1, 0, 0);
    sub_1400d0320(((struct s_140095710_0 *)(local_8c8)), ((struct s_1400016d0_33 *)(a2)), 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    v19 = ((uint64_t)local_8c8 & 0xffffffffffffff00) | 1;
    v20 = *(uint64_u *)local_e38 + 32;
    v21 = *(uint32_u *)v20;
    v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v21 << 4);
    if (*(uint16_u *)(v22 + 8) == (uint16_t)(v21 >> 16) && *(uint64_u *)v22 != 0) {
        v23 = (struct s_1438598e0_39 *)sub_140aaaec0(v21);
        if (v23 == NULL) {
            v19 = 0;
        } else if (((uint32_t)28 >> (v23->f0x30_32 & 0x1f)) & 1) {
            v24 = *(uint32_u *)v20;
            v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
            if (*(uint16_u *)(v25 + 8) != (uint16_t)(v24 >> 16)) {
                v26 = NULL;
            } else {
                v26 = ((struct s_14002cd70_0 *)(*(ptr_u *)v25));
            }
            v19 = (uint32_t)sub_1413ab740(v23, v26, 20.0f, 20.0f, 0x3e800000, 0, 0x3f000000, 0x7f7fffff);
        } else {
            v19 = 0;
        }
    }
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v27 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v27 && v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_e38)));
    return v19;
}

int8_t sub_143859d90(struct s_14096f9f0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1410672c0_0 *v1;
    struct s_1410672c0_0 *v2;
    bool v3;
    void *v4;
    uint128_t v5;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[64];
    uint8_t local_78[64];

    v1 = (struct s_1410672c0_0 *)sub_14096f9f0(a1, a3);
    v2 = (struct s_1410672c0_0 *)sub_141438e80(a1, a3);
    v3 = v1 == NULL;
    if (__builtin_expect(!!(((v2 == NULL) | v3) != 0), 0)) {
        if (v3) {
            return 0;
        }
        *(uint64_u *)local_b8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_b8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_b8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_b8[24] = 0xff7fffffff7fffff;
        sub_141067ae0(v1, ((uint64_t)(local_b8)), 0);
        sub_1410672c0(v1, a2, 0);
        v4 = ((char *)(a2)) + 48;
        *(uint128_t *)v4 = v_fmuladd32x4(v_fadd32x4(*(uint128_t *)&local_b8[16], *(uint128_u *)local_b8), u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)v4);
    } else {
        *(uint64_u *)local_d8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)local_f8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_f8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_d8[24] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_f8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_f8[24] = 0xff7fffffff7fffff;
        sub_141067ae0(v1, ((uint64_t)(local_d8)), 0);
        sub_141067ae0(v2, ((uint64_t)(local_f8)), 0);
        sub_1410672c0(v1, local_b8, 0);
        sub_1410672c0(v2, local_78, 0);
        v5 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)&local_d8[16], *(uint128_u *)local_d8), *(uint128_u *)&local_b8[48]);
        *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)&local_f8[16], *(uint128_u *)local_f8), *(uint128_u *)&local_78[48]), v5), v5);
    }
    return 1;
}

int32_t sub_143859f00(struct s_143859f00_0 *a1, struct s_143859f00_1 *a2, struct s_143859f00_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint32_t v1, v10, v11, v14;
    bool v2;
    uint32_t v3, v5, v12;
    uint64_t v4, v15, v42, v43, v44, v46;
    void *v6, *v13, *v30;
    struct s_143859f00_33 *v7;
    int16_t v8, v31, v54, v55;
    struct s_143859f00_34 *v9;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v32, v33, v34, v35, v38, v39, v40,
        v41, v47, v48, v49, v56, v57, v58, v59, v62, v63, v64, v65;
    uint8_t v27;
    v256_t v28, v36, v37, v51, v52, v60, v61, v66, v67, v68, v69;
    struct s_1410672c0_0 *v29;
    struct s_143859f00_36 *v45;
    struct s_143859f00_32 *v50;
    struct s_143859f00_35 *v53;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint8_t local_a8[64];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = a6;
    v2 = a3 == NULL;
    if ((v2 & (v1 == -1)) != 0) {
        return 0;
    }
    v3 = *(uint32_u *)(a2->f0x20_64 + 92);
    if ((uint8_t)sub_144fc6490(v3) != 0) {
        v4 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v4 = (uint32_t)sub_144fc64b0(v3);
    }
    if (v1 > -1) {
        v5 = v1;
    } else {
        v5 = a3->f0x25c0_32;
    }
    if (((uint8_t)sub_141722c00(a2, v5, 1) | (uint8_t)v4) == 1 && (uint8_t)(a2->f0xfa_8 - 9) >= 3) {
        if (__builtin_expect(!!((uint8_t)sub_144dd09f0(a2->f0x9c_32) == 0), 1)) {
            v6 = (void *)a5;
            v7 = (struct s_143859f00_33 *)sub_1450e1790(a2, v5);
            if (v7 == NULL) {
                *(uint32_u *)v6 = 0xffffffff;
            } else {
                v8 = v7->f0x34_16;
                *(uint32_u *)v6 = v8;
                if (__builtin_expect(!!(v8 != -1), 0)) {
                    v9 = (struct s_143859f00_34 *)VCALL(a2, 21)(a2);
                    if (v9 != NULL) {
                        v10 = *(uint32_u *)v6;
                        v11 = v9->f0x1d0_32;
                        v12 = v10 - v11;
                        if (!(v10 >= v11)) {
                            v13 = (void *)(v9->f0x18_64 + 48);
                            v14 = v10;
                        } else {
                            v13 = ((char *)((void *)v9)) + 416;
                            v14 = v12;
                        }
                        v15 = *(uint64_u *)v13 + ((int64_t)v14 << 6);
                        v16 = *(uint128_t *)(v15 + 16);
                        v17 = *(uint128_t *)v15;
                        v18 = *(uint128_t *)(v15 + 32);
                        v19 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
                        v20 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
                        v21 = *(uint32_u *)(v15 + 52);
                        v22 = v_shuffle32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v23 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
                        v24 = v_shuffle32x4(v19, v20, 2, 6, 3, 7);
                        v25 = *(uint32_u *)(v15 + 48);
                        v26 = *(uint32_u *)(v15 + 56);
                        *(uint128_t *)a4 = v23;
                        *(uint128_t *)(((char *)(a4)) + 16) = v24;
                        *(uint128_t *)(((char *)(a4)) + 32) = v22;
                        *(uint128_t *)(((char *)(a4)) + 48) = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v24, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0)))));
                        return (v4 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
    }
    if ((uint8_t)v4 != 0) {
        v27 = a7;
        v4 = (v4 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(((sub_14026a8d0(a1, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) & (v27 ^ 1)) == 0), 1)) {
            if ((uint8_t)sub_143859d90(a2, a4, v5) != 0) {
                return v4;
            }
            if (v5 != -1) {
                sub_1402dd170(local_f8, a2, v5, a1);
                v28 = *(v256_u *)local_f8;
                *(v256_u *)(((char *)(a4)) + 32) = *(v256_u *)&local_f8[32];
                *(v256_u *)a4 = v28;
                return v4;
            }
        }
    }
    if ((uint8_t)sub_145430cf0(a2, 35) != 0) {
        v29 = (struct s_1410672c0_0 *)sub_14096f9f0(a2, v5);
        if (v29 != NULL) {
            *(uint64_u *)local_f8 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_f8[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_f8[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_f8[24] = 0xff7fffffff7fffff;
            sub_141067ae0(v29, ((uint64_t)(local_f8)), 0);
            sub_1410672c0(v29, a4, 0);
            v30 = ((char *)(a4)) + 48;
            *(uint128_t *)v30 = v_fmuladd32x4(v_fadd32x4(*(uint128_t *)&local_f8[16], *(uint128_u *)local_f8), u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)v30);
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)(a2->f0xfa_8 - 9) <= 2) {
        if ((uint8_t)sub_145430cf0(a2, 23) != 0) {
            if ((uint8_t)sub_145430dc0(a1->f0x9c_32, 0, 0, 0) != 0) {
                v31 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x20_64 + 248) + 256);
                if (v31 != -1) {
                    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_f8 = 0x3f800000;
                    *(uint32_u *)&local_f8[20] = 0x3f800000;
                    *(uint32_u *)&local_f8[40] = 0x3f800000;
                    VCALL(a2, 27)(a2, (uint32_t)v31, local_f8);
                    v32 = *(uint128_t *)local_f8;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v32, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v32, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 && (v33 = *(uint128_t *)&local_f8[16], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v33, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v33, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0)) {
                        v34 = *(uint128_t *)&local_f8[32];
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v34, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v34, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                            v35 = *(uint128_t *)&local_f8[48];
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v35, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v35, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) goto L_b33;
                        }
                    }
                    v36 = *(v256_u *)local_f8;
                    v37 = *(v256_u *)&local_f8[32];
                    v38 = trunc128_256(v37);
                    v39 = extract128_256(v37, 128);
                    v40 = trunc128_256(v36);
                    v41 = extract128_256(v36, 128);
                    goto L_b48;
                }
            }
        }
    }
L_b33:
    if (v2) {
        v42 = 0xffffffff;
    } else {
        v42 = a3->f0x25c4_32;
    }
    v43 = sub_14096f790(a2, v5, v42);
    if ((uint32_t)v43 == -1) {
        if ((uint8_t)(a2->f0xfa_8 - 9) >= 3) {
            if ((uint8_t)sub_144dd09f0(a2->f0x9c_32) == 0) {
                return 0;
            }
        }
        v44 = sub_144dc0540(a1, 0);
        if (v5 == -1 || (uint8_t)v44 != 0) {
            return 0;
        }
        *(uint128_t *)local_a8 = 0;
        local_b8 = u128(0x3f80000000000000, 0x0);
        v45 = (struct s_143859f00_36 *)sub_144e63d10(a1->f0x9c_32);
        if (v45 == NULL) {
            v46 = 9;
        } else {
            v46 = (v45->f0x234_8 & 0x40) == 0 ? (uint32_t)9 : 2;
        }
        v47 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_48 = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v47);
        if (sub_14195eee0(a2, ((uint64_t)(&local_48)), v5, v46, ((uint64_t)(local_a8)), ((uint64_t)(&local_b8)), 0) == 0) {
            return 0;
        }
        local_68 = local_b8;
        v49 = *(uint128_t *)local_a8;
        local_58 = v49;
        sub_140970570(local_f8, a2, ((struct s_140005a50_0 *)(&local_58)), ((struct s_140006c10_32 *)(&local_68)));
        *(uint128_t *)(((char *)(a4)) + 48) = *(uint128_t *)&local_f8[48];
        return 1;
    }
    v50 = (struct s_143859f00_32 *)a2->f0x20_64;
    v4 = (uint32_t)v43;
    if ((uint8_t)sub_1451bb770(v50->f0x5c_32) == 0) {
        sub_14383adb0(((struct s_140118050_0 *)(local_f8)), a2, (uint32_t)v43);
        v51 = *(v256_u *)local_f8;
        v52 = *(v256_u *)&local_f8[32];
        v38 = trunc128_256(v52);
        v39 = extract128_256(v52, 128);
        v40 = trunc128_256(v51);
        v41 = extract128_256(v51, 128);
    } else {
        v53 = ((struct s_143859f00_35 *)(*(ptr_u *)v50->f0xf8_64));
        v54 = v53->f0x102_16;
        v55 = v53->f0x104_16;
        if (((v55 == -1) | (v54 == -1)) == 0) {
            *(v256_u *)local_f8 = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_f8 = 0x3f800000;
            *(uint32_u *)&local_f8[20] = 0x3f800000;
            *(uint32_u *)&local_f8[40] = 0x3f800000;
            *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_a8 = 0x3f800000;
            *(uint32_u *)&local_a8[20] = 0x3f800000;
            *(uint32_u *)&local_a8[40] = 0x3f800000;
            VCALL(a2, 27)(a2, (uint32_t)v54, local_f8);
            VCALL(a2, 27)(a2, (uint32_t)v55, local_a8);
            v56 = *(uint128_t *)local_f8;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v56, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v56, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 && (v57 = *(uint128_t *)&local_f8[16], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v57, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v57, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) && (v58 = *(uint128_t *)&local_f8[32], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v58, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v58, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0)) {
                v59 = *(uint128_t *)&local_f8[48];
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v59, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v59, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                    sub_14383adb0(((struct s_140118050_0 *)(local_f8)), a2, (uint32_t)v43);
                    v60 = *(v256_u *)local_f8;
                    v61 = *(v256_u *)&local_f8[32];
                    v38 = trunc128_256(v61);
                    v39 = extract128_256(v61, 128);
                    v40 = trunc128_256(v60);
                    v41 = extract128_256(v60, 128);
                    goto L_b48;
                }
            }
            v62 = *(uint128_t *)local_a8;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v62, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v62, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 && (v63 = *(uint128_t *)&local_a8[16], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v63, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v63, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0)) {
                v64 = *(uint128_t *)&local_a8[32];
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v64, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v64, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                    v65 = *(uint128_t *)&local_a8[48];
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v65, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v65, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                        sub_14383adb0(((struct s_140118050_0 *)(local_f8)), a2, (uint32_t)v43);
                        v66 = *(v256_u *)local_f8;
                        v67 = *(v256_u *)&local_f8[32];
                        v38 = trunc128_256(v67);
                        v39 = extract128_256(v67, 128);
                        v40 = trunc128_256(v66);
                        v41 = extract128_256(v66, 128);
                        goto L_b48;
                    }
                }
            }
            *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_fadd32x4(*(uint128_t *)&local_f8[48], *(uint128_u *)&local_a8[48]), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3d4ccccd, 0x0));
            *(v256_u *)a4 = *(v256_u *)local_f8;
            *(uint128_u *)(((char *)(a4)) + 32) = *(uint128_u *)&local_f8[32];
            *(uint128_u *)(((char *)(a4)) + 48) = *(uint128_u *)&local_f8[48];
            return (v4 & 0xffffffffffffff00) | 1;
        }
        sub_14383adb0(((struct s_140118050_0 *)(local_f8)), a2, (uint32_t)v43);
        v68 = *(v256_u *)local_f8;
        v69 = *(v256_u *)&local_f8[32];
        v38 = trunc128_256(v69);
        v39 = extract128_256(v69, 128);
        v40 = trunc128_256(v68);
        v41 = extract128_256(v68, 128);
    }
L_b48:
    *(v256_u *)(((char *)(a4)) + 32) = concat256_128(v39, v38);
    *(v256_u *)a4 = concat256_128(v41, v40);
    return (v4 & 0xffffffffffffff00) | 1;
}

int32_t sub_14385a720(struct s_144db62b0_0 *a1, uint32_t a2)
{
    uint64_t r14;
    uint32_t v1, v3, v10;
    uint64_t v2, v8, v9;
    struct s_14385a720_32 *v4;
    struct s_14385a720_33 *v5;
    uint16_t v6;
    void *v7;

    v1 = (uint32_t)sub_1450e1770(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = (r14 & 0xffffffffffffff00) | 1;
        do {
            v4 = (struct s_14385a720_32 *)sub_144ed5ad0(a1, v3);
            if (v4 == NULL) goto continue_14385a783;
            v5 = (struct s_14385a720_33 *)sub_141ca7960(v4->f0x2c_32);
            if (v5 == NULL) goto continue_14385a783;
            v6 = v5->f0x20_16;
            if (v6 == 0) goto continue_14385a783;
            v7 = (void *)v5->f0x18_64;
            v8 = (uint64_t)((uint32_t)v6 << 4) * 5;
            v9 = 0;
            do {
                if (*(uint32_u *)(((char *)(v7)) + v9 + 4) == a2) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v9 = v9 + 80;
            } while (v8 != v9);
        continue_14385a783:
            v10 = v3 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v10 < v1);
            v3 = v10;
        } while (v3 != v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *sub_14385a7b0(struct s_144db62b0_0 *a1)
{
    uint32_t v1, v2, v8;
    struct s_14385a7b0_32 *v3;
    struct s_14385a7b0_33 *v4;
    uint16_t v5;
    void *v6;
    uint64_t v7;

    v1 = (uint32_t)sub_1450e1770(a1);
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_14385a7b0_32 *)sub_144ed5ad0(a1, v2);
        if (v3 == NULL) goto continue_14385a7ef;
        v4 = (struct s_14385a7b0_33 *)sub_141ca7960(v3->f0x2c_32);
        if (v4 == NULL) goto continue_14385a7ef;
        v5 = v4->f0x20_16;
        if (v5 == 0) goto continue_14385a7ef;
        v6 = (void *)v4->f0x18_64;
        v7 = v5;
        do {
            if (*(uint32_u *)(((char *)(v6)) + 4) == 3) {
                return v6;
            }
            v6 = ((char *)(v6)) + 80;
            v7 = v7 - 1;
        } while (v7 != 0);
        v6 = NULL;
        break;
    continue_14385a7ef:
        v8 = v2 + 1;
        if (v1 == v8) {
            v6 = NULL;
            break;
        }
        v2 = v8;
    }
    return v6;
}

int32_t sub_14385a820(struct s_14385a820_0 *a1)
{
    uint32_t v1;

    v1 = (uint8_t)sub_14510e7b0(a1->f0x9c_32) != 0 ? (uint32_t)9 : 3;
    if ((uint8_t)sub_14385a720(a1, v1) == 0) {
        return 0;
    }
    return sub_14385a720(a1, 2);
}

int32_t sub_14385a870(struct s_14385a870_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v5;
    uint8_t v4;

    v1 = sub_144e6ea40(a2);
    if (v1 != 0) {
        v2 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x35104be48);
        v3 = sub_1450e1670(a1, a3, 13);
        if ((uint32_t)v3 != -1) {
            v4 = ((uint32_t)sub_140ea5850(a1->f0x9c_32, (uint32_t)v3) == 1) ^ (uint8_t)v2;
            v5 = sub_140566f90(a3, a1, v4, 1, (uint8_t)v2);
            return v5;
        }
    }
    return 0xffffffff;
}

int8_t sub_14385a900(uint8_t a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 != 2) {
        v1 = 0;
    } else {
        v2 = sub_140549cc0(a2);
        v1 = (uint8_t)v2 & a3;
    }
    return v1;
}

int8_t sub_14385a920(uint32_t a1)
{
    return a1 == -1;
}

int8_t sub_14385a930(struct s_140217560_1 *a1, struct s_140217560_2 *a2, uint32_t a3)
{
    uint8_t local_24[36];

    *(uint64_u *)local_24 = 0x700000007;
    *(uint128_u *)&local_24[12] = 0;
    *(uint64_u *)&local_24[28] = 0;
    *(uint32_u *)&local_24[8] = 0x5da4cc33;
    *(uint32_u *)&local_24[28] = a3;
    return sub_140bd29f0(a1, a2, ((struct s_140bd29f0_2 *)(local_24)));
}

int8_t sub_14385a970(struct s_140217560_1 *a1, struct s_140217560_2 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_24[36];

    *(uint64_u *)local_24 = 0x700000007;
    *(uint128_u *)&local_24[12] = 0;
    *(uint64_u *)&local_24[28] = 0;
    *(uint32_u *)&local_24[8] = a3;
    *(uint32_u *)&local_24[28] = a4;
    return sub_140bd29f0(a1, a2, ((struct s_140bd29f0_2 *)(local_24)));
}

int8_t sub_14385a9b0(struct s_140217560_1 *a1, struct s_140217560_2 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t rax;
    uint64_t v1;

    if (a4 == 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = sub_140c8dcd0(a1, a2, 0x25c77b1e);
    }
    if (a3 != 0) {
        v1 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_140c8dcd0(a1, a2, 0x9d9049b2));
    }
    return v1;
}

uint64_t sub_14385aa00(struct class_1462e6510 *a1)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t local_28[32];

    v1 = ((uint64_t)(class_1462e6510__vf70(a1, local_28)));
    v2 = v_fsub32x4(*(uint128_t *)&local_28[16], *(uint128_u *)local_28);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(f32_min_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))) > *(float_u *)&g_14abbe148);
}

int8_t sub_14385aa40(struct s_140217560_1 *a1, struct s_140217560_2 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_24[36];

    *(uint64_u *)local_24 = 0x700000007;
    *(uint128_u *)&local_24[12] = 0;
    *(uint32_u *)&local_24[28] = 0;
    *(uint32_u *)&local_24[8] = a3;
    *(uint32_u *)&local_24[32] = a4;
    return sub_140bd29f0(a1, a2, ((struct s_140bd29f0_2 *)(local_24)));
}

uint64_t sub_14385aa80(struct s_14385aa80_0 *a1, struct s_14385aa80_1 *a2)
{
    uint64_t v1;

    if (sub_144dd7540(a1->f0x9c_32) != 0) {
        v1 = sub_140217690(a2->f0x9c_32, a1);
        if ((uint32_t)v1 != -1) {
            return sub_140803d20(a2, (uint32_t)v1);
        }
    }
    return 0;
}

int32_t sub_14385aad0(struct s_14385aad0_0 *a1, struct s_14385aad0_1 *a2, uint32_t a3)
{
    uint128_t v1, v23, v24, v25, v26;
    uint32_t v2, v4, v6, v7, v16, v17, v18;
    struct s_14385aad0_32 *v3;
    struct s_14385aad0_33 *v5;
    void *v8, *v19, *v20;
    struct s_140cad790_1 *v9;
    struct s_14385aad0_34 *v10;
    struct s_14385aad0_35 *v11;
    int32_t v12;
    struct s_14385aad0_36 *v13;
    uint64_t v14, v15, v22;
    struct s_14385aad0_37 *v21;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 12) < 3), 0)) {
        return 0;
    }
    sub_14385ad90(((struct s_1400044d0_16 *)(&local_78)), ((struct class_1462f7170 *)(a1)), a2, a3);
    v1 = local_78;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_14385aad0_32 *)sub_145226dc0(v2);
    if (v3 != NULL) {
        v4 = v3->f0x660_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = ((struct s_1400016d0_33 *)(((char *)(v8)) + v6 * v5->f0x8_32));
                        goto L_b12;
                    }
                }
            }
        }
    }
    v10 = (struct s_14385aad0_34 *)sub_14096f9f0(a2, a3);
    if (v10 != NULL) {
        v9 = (struct s_140cad790_1 *)sub_14167ee90(v10->f0xb8_32);
        if (v9 != NULL) goto L_b12;
    }
    if (sub_144f02de0(v2) == 0) {
        return 0;
    }
    v11 = (struct s_14385aad0_35 *)sub_140af88c0(a1);
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x12e4_32;
    if (v12 < 1) {
        return 0;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    local_ac = a3;
    v14 = ((int64_t)v12 << 6) + ((int64_t)v12 << 7);
    v15 = 0;
    do {
        v16 = *(uint32_u *)(((char *)((void *)v11)) + v15 + 64);
        if (v16 == 0x1ffff) goto continue_b28;
        v17 = v16 & 0x1ffff;
        v18 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v13->f0x30_32) != 0) goto continue_b28;
        if ((v18 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_b28;
        v19 = (void *)v13->f0x0_64;
        if (v19 == NULL) goto continue_b28;
        v20 = ((char *)(v19)) + v17 * v13->f0x8_32;
        v21 = (struct s_14385aad0_37 *)sub_140a88ac0(*(uint32_u *)(((char *)(v20)) + 156), 1);
        if (v21 == NULL) goto continue_b28;
        v22 = sub_140217690(v21->f0x9c_32, ((struct s_1400016d0_33 *)(v20)));
        if ((void *)v21 != a2 || v20 == a1 || (uint32_t)v22 != local_ac) goto continue_b28;
        local_98 = *(uint128_t *)(((char *)(v20)) + 112);
        sub_144dc3790(&local_98, &local_a8);
        v23 = v_fsub32x4(v1, local_a8);
        v24 = v_fmul32x4(v23, v23);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 16.0f)) {
            return ((uint64_t)v21 & 0xffffffffffffff00) | 1;
        }
    continue_b28:
        v15 = v15 + 192;
    } while (v14 != v15);
    return 0;
L_b12:
    if ((uint8_t)sub_140cad6d0(a1, v9, 1, 0, 0, 0, 1, 1, 1, 1) != 0) {
        return 0;
    }
    if ((void *)v9 == a1) {
        return 0;
    }
    local_88 = *(uint128_t *)(((char *)((void *)v9)) + 112);
    sub_144dc3790(&local_88, &local_a8);
    v25 = v_fsub32x4(v1, local_a8);
    v26 = v_fmul32x4(v25, v25);
    return (uint32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 16.0f);
}

void sub_14385ad90(struct s_14385ad90_0 *a1, struct class_1462f7170 *a2, struct s_1409714f0_0 *a3, uint32_t a4)
{
    uint128_t v1;
    float v2, v3;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    local_58 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_58, a1);
    if ((uint8_t)sub_14092e5d0(a3, a4) != 0) {
        sub_1409714f0(a3, a1, ((uint64_t)(local_38)), a4, 3, 0);
        v1 = *(uint128_t *)a1;
        *(uint128_t *)local_68 = 0;
        local_48 = v1;
        if ((uint8_t)sub_14158c8d0(a3, a2, &local_48, 3.0f, ((uint64_t)(local_68)), 1, 0) != 0) {
            v2 = *(float_u *)&local_68[8];
            v3 = a1->f0x8_f32 - v2;
            if (1.0f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) {
                a1->f0x8_f32 = v2;
            }
        }
    }
    return;
}

int8_t sub_14385ae80(struct s_14385ae80_0 *a1, struct s_14385ae80_1 *a2)
{
    uint32_t v1, v4, v5;
    struct s_14385ae80_32 *v2;
    struct s_14385ae80_33 *v3;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14385ae80_32 *)sub_144fa1860(v1);
    v3 = (struct s_14385ae80_33 *)sub_144e63d10(v1);
    v4 = v3->f0x234_32 & 0x100000;
    v5 = v3->f0x224_32 & 0x80080;
    if ((uint8_t)sub_14501fb50(v2->f0xe40_64, v2->f0xe58_64) != 0) {
        return 0;
    }
    if ((v5 | v4) != 0) {
        return 0;
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
    local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v17 = v_fmul32x4(v16, v7);
    sub_144dc3790(&local_b8, local_d8);
    local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_c8, &local_98);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v_fsub32x4(*(uint128_t *)local_d8, local_98)), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 0.0f) {
        v17 = v_fmuladd32x4(v_fneg32x4(v16), v7, u128(0x8000000080000000, 0x8000000080000000));
    }
    v20 = v_shuffle32x4(v17, 0, 0, 1, 6, 3);
    v21 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v6), 0, 0, 1, 6, 3);
    v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v21), v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v20)), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 0.15f)) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_d8);
        v32 = v_shuffle32x4(0, *(uint128_u *)local_d8, 4, 5, 2, 7);
        *(uint32_u *)&local_d8[8] = 0;
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x41c8000041c80000, 0x41c8000041c80000), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_144e40a00(v3, &local_a8);
            v35 = v_fsub32x4(v_shuffle32x4(0, local_a8, 4, 5, 2, 7), *(uint128_u *)local_d8);
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x41c8000041c80000, 0x41c8000041c80000), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_14385b170(void *a1, struct s_14385b170_1 *a2, uint32_t a3)
{
    uint128_t v1, v4, v5, v6, v7, v10;
    struct s_14385b170_32 *v2;
    struct s_14385b170_33 *v3;
    struct s_14385b170_34 *v8;
    uint64_t v9;
    bool v11;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = *(uint128_t *)a1;
    v2 = (struct s_14385b170_32 *)sub_144ed5ad0(a2, a3);
    local_68 = v1;
    sub_144dc3790(&local_68, local_78);
    *(uint128_t *)local_88 = 0;
    sub_14385b330(a2, v2, a3, local_78, ((uint64_t)(local_88)), ((uint64_t)(local_48)));
    if (v2->f0x34_32 == 8) {
        if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_78[8] - *(float_u *)&local_88[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 3.0f) {
            return 0;
        }
    }
    local_98 = 0;
    v3 = (struct s_14385b170_33 *)sub_144eb3780(a2->f0x9c_32);
    if (v3 == NULL) {
        v4 = u128(0x3f99999a3f99999a, 0x3f99999a3f99999a);
        v5 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_78, local_98), 0, 0, 1, 6, 3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        return (v_fcmp_uge32x4(v4, v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    v3 = (struct s_14385b170_33 *)sub_14096f870(v3->f0x8_64, v3->f0xf40_32, a3);
    if (v3 == NULL) {
        v4 = u128(0x3f99999a3f99999a, 0x3f99999a3f99999a);
        v5 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_78, local_98), 0, 0, 1, 6, 3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        return (v_fcmp_uge32x4(v4, v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    v8 = (struct s_14385b170_34 *)a2->f0x20_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x60_64;
    }
    ((void (*)(FD_ANYARGS))sub_14096f760)(v3->f0x10_64, v9,   &v3,   &v10);
    v11 = f32_unordered(as_f32((uint32_t)v10), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)v10), 0.0f) || v11) {
        local_98 = *(uint128_t *)local_88;
        v4 = u128(0x4019999a4019999a, 0x4019999a4019999a);
    } else {
        if (__builtin_expect(!!((a2->f0xfa_8 & 0xfe) == 12), 1)) {
            v4 = u128(0x4100000041000000, 0x4100000041000000);
        } else {
            v4 = u128(0x3f99999a3f99999a, 0x3f99999a3f99999a);
        }
        local_58 = u128(0x3f80000000000000, 0x0);
        ((void * (*)(FD_ANYARGS))sub_1409714f0)(a2, &local_98, &local_58, a3, 3, 0,   &v3);
    }
    v5 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_78, local_98), 0, 0, 1, 6, 3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v4, v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

void sub_14385b330(struct s_14385b330_0 *a1, struct s_14385b3c0_2 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14385b330_32 *v1;
    struct s_14385b3c0_3 *v2;
    uint64_t v3, v4;
    uint128_t local_38;

    v1 = (struct s_14385b330_32 *)sub_144eb3780(a1->f0x9c_32);
    v2 = (struct s_14385b3c0_3 *)sub_14096f870(v1->f0x8_64, v1->f0xf40_32, a3);
    if (v2 != NULL) {
        v3 = a6;
        v4 = a5;
        local_38 = *(uint128_t *)a4;
        sub_14385b3c0(a1, a3, a2, v2, ((uint64_t)(&local_38)), v4, v3, 0);
    }
    return;
}

int16_t sub_14385b3c0(struct s_14385b3c0_0 *a1, uint32_t a2, struct s_14385b3c0_2 *a3, struct s_14385b3c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    void *v1;
    struct s_14385b3c0_32 *v2;
    uint64_t v3, v11, v81;
    struct s_14385b3c0_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80;
    uint32_t v82;
    uint128_t local_108;
    uint8_t local_f8[12];

    v1 = (void *)a6;
    v2 = (struct s_14385b3c0_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    v4 = (struct s_14385b3c0_33 *)a4->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_14096f760)(v4, v3,   &v5);
    ((void (*)(FD_ANYARGS))sub_14096f7c0)(v4, local_f8, v3,   &v6);
    v7 = v_shuffle32x4(v6, (uint128_t)*(uint32_u *)(a4->f0x10_64 + 48), -1, -1, 4, -1);
    v8 = *(uint32_u *)local_f8;
    v9 = *(uint32_u *)&local_f8[4];
    v10 = *(uint32_u *)&local_f8[8];
    v11 = a7;
    v12 = v_fmul32x4(v7, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v13 = v_fadd32x4(v12, (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v14 = v_ftosi_rtz32x4(v13);
    v15 = v_sitof32x4(v14);
    v16 = v_fmuladd32x4(v15, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v7));
    v17 = v_fmul32x4(v16, v16);
    v18 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v14 & u128(0x100000001, 0x100000001);
    v20 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
    v21 = v_select32x4(v_eq32x4(v19, 0), v20, v18);
    v22 = v_select32x4(v_sub32x4(0, v19), v20, v18);
    v23 = v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
    v25 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
    v26 = v_shuffle32x4(v24, v23, 2, 6, 3, 7);
    v27 = (uint32_t)v23;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = (uint32_t)v24;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = v_fmul32x4(v26, v_shuffle32x4(v23, v24, 1, 1, 5, 4));
    v32 = v_shuffle32x4(v_shuffle32x4(v25, v24, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v33 = v_fmul32x4(v26, v_shuffle32x4(v24, v25, 1, 1, 5, 4));
    v34 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v35 = v_fmuladd32x4(v32, v30, v_fmul32x4(v31, v28));
    v36 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v37 = v_fmuladd32x4(v_fneg32x4(v28), v32, v_fmul32x4(v31, v30));
    v38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v39 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v41 = (uint32_t)v33;
    v42 = (uint32_t)v35;
    v43 = v_fmuladd32x4(v34, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
    v44 = v_fmuladd32x4(v34, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
    v45 = (uint32_t)v37;
    v46 = (uint32_t)v43;
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = v_fmuladd32x4(v34, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v36)));
    v49 = v_shuffle32x4(v48, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3);
    v50 = v_shuffle32x4(v_shuffle32x4(v43, v44, 4, 5, 2, 3), v48, 0, 5, 2, 3);
    v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 4);
    v52 = v_fadd32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 6), v_shuffle32x4(v49, v49, 1, 2, 4, 5));
    *(uint128_t *)v1 = v_fmuladd32x4(v34, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v38))));
    v53 = v_fadd32x4(v52, v_shuffle32x4(v49, v49, 0, 1, 6, 4));
    v54 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v49, v52), v53, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v55 = (uint32_t)v_fcmp_olt32x4(0, v53);
    v56 = rsqrtps(v54);
    v57 = v_shuffle32x4(v44, v44, 1, 1, 5, 5);
    v58 = v_shuffle32x4(v48, v48, 2, 2, 6, 6);
    v59 = v_shuffle32x4(v_shuffle32x4(v44, v48, 4, 5, 2, 3), v43, 2, 0, 5, 4);
    v60 = v_fadd32x4(v51, v59);
    v61 = v_fsub32x4(v59, v51);
    v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v63 = v_shuffle32x4(v60, v61, 4, 1, 2, 3);
    v64 = v_shuffle32x4(v60, v61, 0, 5, 2, 3);
    v65 = (uint32_t)v62;
    *(uint128_t *)v11 = v_select32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v_shuffle32x4(v61, v54, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v47, v58) & v_fcmp_olt32x4(v57, v58), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v60, v61, 1, 0, 6, 6), v54, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v47, v57), v_fmul32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v64, v64, 1, 2), v54, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v63, v63, 0, 2, 5, 4), v54, 4, 1, 2, 3), v_shuffle32x4(v65, v65, 0, 0, 0, 0)))));
    if (as_f32((uint32_t)v5) > 0.0f) {
        v11 = a5;
        v66 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = rsqrtps(v68);
        v70 = *(uint128_t *)v1;
        v71 = (uint32_t)v5;
        v72 = v_fmul32x4(v_fcmp_olt32x4(0, v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v43), v_shuffle32x4(v71, v71, 0, 0, 0, 0));
        v73 = v_fsub32x4(v70, v72);
        v74 = v_fsub32x4(v_fadd32x4(v72, v70), v73);
        v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = v_shuffle32x4(v_fmul32x4(v74, v_fsub32x4(*(uint128_t *)v11, v73)), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v80 = rcpps(v79);
        *(uint128_t *)v1 = v_fmuladd32x4(v74, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v79) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80), v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v73);
    }
    if (a8 == 0) {
        v81 = (v11 & 0xffffffffffffff00) | 1;
    } else {
        local_108 = *(uint128_t *)v1;
        v82 = a3->f0x34_32;
        v81 = sub_14385b910(a1, a2, v82, &local_108);
    }
    return v81;
}

int16_t sub_14385b910(struct s_14385b910_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18;
    uint64_t v13, v19, v20, v25, v26;
    struct s_14385b910_32 *v21;
    uint16_t v22, v23;
    struct s_14385b910_33 *v24;
    void *v27;
    uint8_t local_1318[32];
    uint8_t local_12f8[32];
    uint128_t local_12d8;
    uint128_t local_12c8;
    uint8_t local_12b8[3200];
    uint8_t local_638[1160];

    __chkstk();
    if (a3 != 5) {
        return 4865;
    }
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    v8 = v_fmuladd32x4(v7, u128(0xbe99999abe99999a, 0xbe99999abe99999a), *(uint128_u *)a4);
    v9 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = sub_14385bbb0(a1->f0x9c_32, a2);
    v14 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    if (__builtin_expect(!!((uint32_t)v13 != 2), 0)) {
        v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)local_12f8 = v8;
    *(uint128_t *)&local_12f8[16] = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), u128(0x3fb851ec3fb851ec, 0x3fb851ec3fb851ec), v8);
    v19 = 40;
    do {
        v20 = (uint64_t)local_1318 + v19;
        *(v256_u *)(v20 + 72) = v256(0, 0, 0, 0);
        *(v256_u *)(v20 + 56) = v256(0, 0, 0, 0);
        *(uint64_u *)(v20 + 88) = 0xffffffff00000000;
        *(uint16_u *)(v20 + 96) = 0xffff;
        v19 = v19 + 64;
    } while (v19 != 3240);
    sub_14086ba80(((struct s_140095710_0 *)(local_638)));
    *(uint64_u *)&local_638[1144] = 0x800000;
    *(uint64_u *)&local_638[1136] = 8214;
    *(uint64_u *)&local_638[1152] = 0x880c0000;
    v21 = (struct s_14385b910_32 *)sub_144febb80(local_638);
    local_12d8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v2);
    local_12c8 = v_fmul32x4(v7, u128(0x3f19999a3f19999a, 0x3f19999a3f19999a));
    sub_14086bb70(v21, local_12f8, &local_12c8, &local_12d8);
    sub_144f65500(v21, local_12b8, 50, 0);
    sub_1404128b0(((struct s_140095710_0 *)(local_638)));
    v22 = v21->f0x1a_16;
    if (v22 == 0) {
        v23 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
    } else {
        v24 = (struct s_14385b910_33 *)v21->f0x0_64;
        if (v24->f0x20_32 == 0) {
            v25 = (uint64_t)v22 - 1;
            v26 = 0;
            v27 = ((char *)((void *)v24)) + 96;
            for (;;) {
                if (v25 == v26) {
                    v26 = v22;
                    break;
                }
                v26 = v26 + 1;
                if (*(uint32_u *)v27 != 0) break;
                v27 = ((char *)(v27)) + 64;
            }
            v23 = ((uint64_t)v22 & 0xffffffffffffff00) | (uint8_t)(v26 >= v22);
        } else {
            v23 = 0;
        }
    }
    return v23;
}

int32_t sub_14385bbb0(uint32_t a1, uint32_t a2)
{
    struct s_14385bbb0_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    struct s_14385bbb0_33 *v5;

    v1 = (struct s_14385bbb0_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x8_64;
    v3 = sub_144db62a0(v2);
    if (a2 == -1 || v3 == 0) {
        v4 = 0xffffffff;
    } else {
        v5 = (struct s_14385bbb0_33 *)sub_140ea58b0(v2, v1->f0xf40_32, a2);
        if (v5 == NULL) {
            v4 = 0xffffffff;
        } else {
            v4 = v5->f0x24_32;
        }
    }
    return v4;
}

int8_t sub_14385bc10(uint32_t a1)
{
    struct s_14385bc10_32 *v1;
    uint8_t v2;
    struct s_14385bc10_33 *v3;

    v1 = (struct s_14385bc10_32 *)sub_14534ae40(a1, 0, 0);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_14385bc10_33 *)v1->f0x10_64;
        v2 = v3->f0x351_8 >> 7;
    }
    return v2;
}

int32_t sub_14385bc40(uint32_t a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_140066b50_0 *v3;

    v1 = sub_144e6ea40(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
        v4 = sub_140066b50(v3, 0x5fdd1c9);
        if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
            return sub_140066b50(v3, 0x10bf79fce);
        }
        v2 = (v4 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int32_t sub_14385bc90(struct s_14385bc90_0 *a1, struct s_14385bc90_1 *a2)
{
    uint32_t v1, v5, v61;
    void *v2, *v4;
    uint128_t v3, v8, v9, v10, v12, v13, v15, v16, v17, v18, v19, v22, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51,
        v52, v53, v54, v55, v56, v57, v62, v63, v64, v65;
    struct s_14385bc90_34 *v6;
    struct s_14385bc90_35 *v7;
    float v11, v21, v58, v59, v67;
    struct s_144f3ea40_0 *v14;
    struct s_142fdedf0_0 *v20;
    bool v23, v50;
    uint64_t v24, v60, v66;
    uint8_t local_140[8];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1->f0x9c_32;
    if ((*(uint8_t *)(sub_144fa1860(v1) + 3648) & 0x14) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0xfa_8) == 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 112;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)((void *)a2)) + 112;
    local_118 = *(uint128_t *)v4;
    v5 = a2->f0x9c_32;
    local_108 = v3;
    if ((uint8_t)sub_1438582d0(&local_108, v1, &local_118, v5) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1416b8bd0(a1, a2, ((uint64_t)(local_140))) == 0) {
        return 0;
    }
    v6 = (struct s_14385bc90_34 *)sub_144da10f0(a1->f0x9c_32);
    v7 = (struct s_14385bc90_35 *)sub_144f3ea40(((struct class_146628a10 *)(v6->f0x660_64)), 64);
    if (v7 != NULL) {
        if (0.1f > v7->f0xd8_f32) {
            return 0;
        }
    }
    v8 = *(uint128_t *)v4;
    local_128 = v8;
    sub_144dc3790(&local_128, &local_d8);
    v9 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    local_138 = *(uint128_t *)v2;
    sub_144dc3790(&local_138, &local_e8);
    v10 = local_e8;
    v11 = *(float_u *)&g_14a951858;
    v12 = v_fsub32x4(v10, local_d8);
    v13 = v_shuffle64x2(v12, v12, 1, 2);
    if (v11 >= as_f32((uint32_t)v13)) {
        return 0;
    }
    v14 = (struct s_144f3ea40_0 *)v6->f0x668_64;
    if (sub_144f3ea40(v14, 61) != 0) {
        if (v11 + v11 >= as_f32((uint32_t)v13)) {
            return 0;
        }
    }
    v15 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    v20 = (struct s_142fdedf0_0 *)sub_144f3ea40(v14, 437);
    v21 = *(float_u *)&g_14a951860;
    v22 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v23 = v20 == NULL;
    v24 = (uint32_t)v23 << 2;
    v25 = (uint128_t)as_u32(v21 * *(float_u *)(g_146174208 + v24));
    v26 = (uint128_t)as_u32(v21 * *(float_u *)(g_146174210 + v24));
    v27 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v25, (uint128_t)as_u32(v21 * -0.3f), 0, 4, 2, 3), 0xbf800000, 0, 1, 4, 3), v25, 0, 1, 2, 4);
    v28 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v29 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v26, (uint128_t)as_u32(v21 * 0.3f), 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v26, 0, 1, 2, 4);
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v31 = v_fmul32x4(v_fadd32x4(v27, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v32 = v_fmul32x4(v_fsub32x4(v29, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v33 = (uint32_t)v31;
    v34 = v_fmuladd32x4(v22, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v28, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v19, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v8)))))));
    v35 = (uint32_t)v32;
    v36 = v_fmuladd32x4(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v37 = v_fsub32x4(v34, v36);
    v38 = v_fadd32x4(v34, v36);
    v39 = v_fmul32x4(v_fsub32x4(v38, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42);
    v45 = v_fmul32x4(v_fadd32x4(v38, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v46 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v44, v44, 3, 3, 7, 7)) * 0.3f);
    v47 = (uint32_t)v45;
    v48 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v19, u128(0x3f99999a3f99999a, 0x3f99999a3f99999a))))), v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v46, v46, 0, 0, 0, 0)), 0, 1, 2, 7);
    v50 = ((uint8_t)movemask32x4(v_fcmp_ole32x4(v37, v10) & v_fcmp_ole32x4(v10, v38)) & 3) == 3;
    if (!v50) {
        v51 = v_fsub32x4(v49, v10);
        v52 = v_fmul32x4(v49, v49);
        v53 = v_fmul32x4(v51, v51);
        v54 = (uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 0;
        }
    }
    v55 = v_fmul32x4(v12, v12);
    v56 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    if (!v23) {
        sub_142fe8990(v20, local_f8, a1);
        if (__builtin_expect(!!(*(int32_u *)&g_148feef28 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_148feef28);
            if (*(uint32_u *)&g_148feef28 == -1) {
                v58 = *(float_u *)&g_14a951860;
                *(float_u *)&g_148feef24 = v58 * v58;
                sub_1455db934(&g_148feef28);
            }
        }
        if (__builtin_expect(!!(*(int32_u *)&g_148feef30 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_148feef30);
            if (*(uint32_u *)&g_148feef30 == -1) {
                v59 = *(float_u *)&g_14a951868;
                *(float_u *)&g_148feef2c = v59 * v59;
                sub_1455db934(&g_148feef30);
            }
        }
        if (!(*(float_u *)&g_14a95185c >= as_f32((uint32_t)v56))) {
            return 0;
        }
        if (!(*(float_u *)&g_148feef24 >= as_f32((uint32_t)v57))) {
            return 0;
        }
        if (!(as_f64((uint64_t)sub_141088340(v56, 2)) >= (double)(as_f32((uint32_t)v57) * 0.5f))) {
            return 0;
        }
        v60 = sub_142fdedf0(v20, 2.0f);
        if (v50 || (uint8_t)v60 == 0) {
            v61 = 1;
        } else {
            v62 = v_fsub32x4(v49, v10);
            v63 = v_fmul32x4(v49, v49);
            v64 = v_fmul32x4(v62, v62);
            v65 = (uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v61 = (v_fcmp_ugt32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
        if (!(as_f32((uint32_t)v57) > *(float_u *)&g_148feef2c)) {
            return v61;
        }
        v66 = sub_142fdedf0(v20, 2.0f);
        return (v66 & 0xffffffffffffff00) | ((uint8_t)v66 & (uint8_t)v61);
    }
    if (__builtin_expect(!!(*(int32_u *)&g_148feef38 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148feef38);
        if (*(uint32_u *)&g_148feef38 == -1) {
            v67 = *(float_u *)&g_14a951860;
            *(float_u *)&g_148feef34 = v67 * v67;
            sub_1455db934(&g_148feef38);
        }
    }
    if (!(*(float_u *)&g_14a95185c >= as_f32((uint32_t)v56))) {
        return 0;
    }
    if (!(*(float_u *)&g_148feef34 >= as_f32((uint32_t)v57))) {
        return 0;
    }
    if (as_f64((uint64_t)sub_141088340(v56, 2)) >= (double)(as_f32((uint32_t)v57) * 0.5f)) {
        return 1;
    }
    return 0;
}

int8_t sub_14385c390(struct s_14385c390_0 *a1, uint32_t a2)
{
    uint8_t v1, v59, v68;
    struct s_14385c390_32 *v2;
    uint32_t v3, v4, v6, v37, v45, v64;
    bool v5, v36;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v29,
        v30, v33, v34, v35;
    float v25, v26, v27, v28, v31, v32;
    uint64_t v38, v47, v48, v49, v50, v52, v57, v61, v62, v65, v67;
    v256_t v39, v40, v41, v42, v43, v44;
    void *v46, *v54, *v56;
    uint16_t v51, v58, v63;
    struct s_14385c390_37 *v53, *v55;
    struct s_14385c390_35 *v60;
    struct s_14385c390_36 *v66;
    uint8_t local_1678[64];
    uint128_t local_1638;
    uint8_t local_1628[40];
    uint8_t local_1600[1133];
    uint8_t local_1188[400];
    uint8_t local_ff8[572];
    uint8_t local_db8[40];
    uint8_t local_d90[1240];
    uint8_t local_8b8[37];
    uint8_t local_888[2032];

    __chkstk();
    v1 = a1->f0xfa_8;
    if (v1 <= 8) {
        if (((uint32_t)388 >> ((uint32_t)v1 & 0x1f)) & 1) goto L_b2;
    }
    if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(a1->f0x20_64)), v1) == 0) {
        return 0;
    }
L_b2:
    v2 = (struct s_14385c390_32 *)sub_144db62b0(a1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    if (v2->f0x83d_8 <= a2) {
        return 0;
    }
    v3 = (uint32_t)sub_140970550(v2, a2);
    if (v3 == -1) {
        return 0;
    }
    *(v256_u *)local_1678 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_1678 = 0x3f800000;
    *(uint32_u *)&local_1678[20] = 0x3f800000;
    *(uint32_u *)&local_1678[40] = 0x3f800000;
    VCALL(a1, 29)(a1, v3, local_1678);
    v4 = (uint32_t)sub_14096fca0(a1->f0x68_32);
    v5 = v4 == 0;
    if (v5) {
        v6 = 0;
    } else {
        v6 = 0x3e19999a;
    }
    v7 = *(uint128_t *)&local_1678[48];
    v8 = *(uint32_u *)(g_146174218 + ((uint64_t)v5 << 2));
    v9 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), v7);
    v10 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7);
    if (a1->f0xfa_8 == 8) {
        v11 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v12 = v_fmul32x4(v11, v11);
        v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = rsqrtps(v14);
        v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
        v17 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)a1)) + 96), 0);
        v18 = v_select32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16);
        v19 = a1->f0x48_32;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = rcpps(v18);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v20);
        v23 = rcpps(v22);
        v24 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v25 = as_f32((uint32_t)v_select32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), v22));
        v26 = v25 * v25;
        v27 = v26 * v26;
        v28 = f32_fma(v27 * v27 * v25, f32_fma(v26, f32_fma(v26, f32_fma(v26, f32_fma(v26, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v26 * v25, f32_fma(v26, f32_fma(v26, -0.142089f, 0.19993551f), -0.33333147f), as_f32((((uint32_t)v22 & 0x80000000) | 0x3fc90fdb) & (uint32_t)v24) + v25));
        v29 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
        v30 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v20)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32), insert128(v29, as_u32(as_f32((uint32_t)v29) + v28), 0, 32), insert128(0x3b3bd74a, as_u32(v28), 0, 32)));
        v31 = as_f32((uint32_t)v30 ^ 0x80000000);
        v32 = f32_max_x86(v31, as_f32((uint32_t)v30)) * 4.0f;
        v33 = (uint128_t)as_u32(as_f32((uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(f32_min_x86(1.0f, v32) * 0.25f)) * as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < v31), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) == v31), 0, 32) & 0x3f800000)));
        v34 = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)local_1678);
        v10 = v_fadd32x4(v34, v10);
        v9 = v_fadd32x4(v34, v9);
    }
    v35 = v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), *(uint128_u *)&local_1678[32]);
    v36 = v4 != 2;
    if (!v36) {
        v10 = v_fsub32x4(v10, v35);
    }
    *(ptr_u *)local_8b8 = local_888;
    *(uint128_u *)&local_8b8[8] = 0;
    *(uint64_u *)&local_8b8[24] = 0x20ffffffff;
    *(uint32_u *)&local_8b8[32] = 0;
    *(uint8_t *)&local_8b8[36] = 0;
    *(v256_u *)&local_888[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_888 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[32] = 0xffffffff00000000;
    *(uint16_u *)&local_888[40] = 0xffff;
    *(v256_u *)&local_888[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[96] = 0xffffffff00000000;
    *(uint16_u *)&local_888[104] = 0xffff;
    *(v256_u *)&local_888[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[160] = 0xffffffff00000000;
    *(uint16_u *)&local_888[168] = 0xffff;
    *(v256_u *)&local_888[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[224] = 0xffffffff00000000;
    *(uint16_u *)&local_888[232] = 0xffff;
    *(v256_u *)&local_888[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[288] = 0xffffffff00000000;
    *(uint16_u *)&local_888[296] = 0xffff;
    *(v256_u *)&local_888[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[352] = 0xffffffff00000000;
    *(uint16_u *)&local_888[360] = 0xffff;
    *(v256_u *)&local_888[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[416] = 0xffffffff00000000;
    *(uint16_u *)&local_888[424] = 0xffff;
    *(v256_u *)&local_888[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[480] = 0xffffffff00000000;
    *(uint16_u *)&local_888[488] = 0xffff;
    *(v256_u *)&local_888[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[544] = 0xffffffff00000000;
    *(uint16_u *)&local_888[552] = 0xffff;
    *(v256_u *)&local_888[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[608] = 0xffffffff00000000;
    *(uint16_u *)&local_888[616] = 0xffff;
    *(v256_u *)&local_888[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[672] = 0xffffffff00000000;
    *(uint16_u *)&local_888[680] = 0xffff;
    *(v256_u *)&local_888[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[736] = 0xffffffff00000000;
    *(uint16_u *)&local_888[744] = 0xffff;
    *(v256_u *)&local_888[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[800] = 0xffffffff00000000;
    *(uint16_u *)&local_888[808] = 0xffff;
    *(v256_u *)&local_888[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[864] = 0xffffffff00000000;
    *(uint16_u *)&local_888[872] = 0xffff;
    *(v256_u *)&local_888[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[928] = 0xffffffff00000000;
    *(uint16_u *)&local_888[936] = 0xffff;
    *(v256_u *)&local_888[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[992] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1000] = 0xffff;
    *(v256_u *)&local_888[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1064] = 0xffff;
    *(v256_u *)&local_888[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1128] = 0xffff;
    *(v256_u *)&local_888[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1192] = 0xffff;
    *(v256_u *)&local_888[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1256] = 0xffff;
    *(v256_u *)&local_888[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1320] = 0xffff;
    *(v256_u *)&local_888[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1384] = 0xffff;
    *(v256_u *)&local_888[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1448] = 0xffff;
    *(v256_u *)&local_888[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1512] = 0xffff;
    *(v256_u *)&local_888[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1576] = 0xffff;
    *(v256_u *)&local_888[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1640] = 0xffff;
    *(v256_u *)&local_888[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1704] = 0xffff;
    *(v256_u *)&local_888[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1768] = 0xffff;
    *(v256_u *)&local_888[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1832] = 0xffff;
    *(v256_u *)&local_888[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1896] = 0xffff;
    *(v256_u *)&local_888[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1960] = 0xffff;
    *(v256_u *)&local_888[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_888[2024] = 0xffff;
    if (!v36) {
        v9 = v_fsub32x4(v9, v35);
    }
    *(uint32_u *)&local_1188[368] = 0;
    *(uint128_u *)&local_1188[376] = 0;
    *(ptr_u *)&local_1188[392] = local_ff8;
    *(uint32_u *)&local_1188[384] = 6;
    *(uint64_u *)&local_ff8[48] = 128;
    *(uint32_u *)&local_ff8[568] = 0;
    ((struct s_1405ca410_0 * (*)(FD_ANYARGS))sub_1405ca410)(local_db8, 255, 255);
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_1628, local_db8, 1280);
    } else {
        v37 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_1628 = *(v256_u *)local_db8;
        *(uint64_u *)&local_1628[32] = 256;
        if (v37 != 0) {
            v38 = (uint64_t)v37 << 2;
            if (v37 >= 257) {
                *(uint32_u *)&local_1628[32] = v37;
            }
            memcpy(local_1600, local_d90, v38);
            *(uint32_u *)&local_1628[36] = v37;
        }
        v39 = *(v256_u *)&local_d90[1024];
        v40 = *(v256_u *)&local_d90[1101];
        v41 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_1600[1056] = *(v256_u *)&local_d90[1056];
        v42 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_1600[1101] = v40;
        *(v256_u *)&local_1600[1088] = v41;
        *(v256_u *)&local_1600[1024] = v39;
        v43 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_1188 = v42;
        v44 = *(v256_u *)&local_d90[1208];
        *(v256_u *)&local_1188[32] = v43;
        *(v256_u *)&local_1188[64] = v44;
    }
    *(ptr_u *)local_1628 = local_1188;
    *(ptr_u *)&local_1188[376] = local_8b8;
    v45 = *(uint32_u *)&local_8b8[32];
    if (__builtin_expect(!!(v45 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_8b8[24]);
        *(uint16_u *)&local_8b8[30] = 0;
        *(uint32_u *)&local_8b8[32] = 0;
        v46 = *(ptr_u *)local_8b8;
        if (v46 == NULL) goto L_b50;
        memset(v46, 0, (uint32_t)*(uint16_u *)&local_8b8[28] << 6);
        if (*(uint16_u *)&local_8b8[28] != 0) {
            v47 = 0;
            v48 = 42;
            do {
                v47 = v47 + 1;
                v49 = *(uint64_u *)local_8b8 + v48;
                *(uint64_u *)(v49 - 10) = 0xffffffff00000000;
                *(uint8_t *)v49 = 0;
                *(uint16_u *)(v49 - 2) = 0xffff;
                v48 = v48 + 64;
            } while (v47 < *(uint16_u *)&local_8b8[28]);
        }
    }
    v50 = *(uint64_u *)local_8b8;
    if (__builtin_expect(!!(v50 == 0), 0)) {
    L_b50:
        sub_144ec6720();
        v51 = *(uint16_u *)&local_8b8[28];
        v52 = (uint32_t)v51 << 6;
        v53 = (struct s_14385c390_37 *)sub_144f97130(v52);
        if (__builtin_expect(!!(v51 != 0 && v53 != NULL), 1)) {
            v54 = ((char *)((void *)v53)) + v52;
            v55 = v53;
            do {
                *(v256_u *)(((char *)((void *)v55)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v55 = v256(0, 0, 0, 0);
                v55->f0x20_64 = 0xffffffff00000000;
                v55->f0x28_16 = 0xffff;
                v55 = ((struct s_1400dd220_37 *)(((char *)((void *)v55)) + 64));
            } while (v55 != v54);
        }
        *(ptr_u *)local_8b8 = v53;
        sub_144ec6670();
        *(uint8_t *)&local_8b8[36] = 1;
        v50 = *(uint64_u *)local_8b8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1628)), ((void *)(v50)), *(uint16_u *)&local_8b8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_1628 + 16) = local_8b8;
    v56 = (void *)sub_144febb80(local_1628);
    *(uint128_t *)local_db8 = v9;
    *(uint128_t *)&local_db8[16] = v10;
    local_1638 = u128(0x3e19999a3e19999a, 0x3e19999a3e19999a);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v56, local_db8, &local_1638, 0);
    *(uint64_u *)&local_1600[1096] = 8324;
    *(uint64_u *)&local_1600[1104] = 0x800000;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_1628, a1, 0, 0);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1628)), 0) == 0) {
        *(uint64_u *)&local_ff8[48] = 128;
        *(uint32_u *)&local_1188[388] = 0;
        v57 = *(uint64_u *)&local_1188[392];
        if ((uint64_t)local_ff8 != v57 && v57 != 0) {
            sub_144d9c130(v57);
        }
        *(uint32_u *)&local_1188[384] = 6;
        *(uint64_u *)&local_1188[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_1628)));
        sub_144e510e0(((struct class_1463708a0 *)(local_8b8)));
        return 0;
    }
    v58 = *(uint16_u *)&local_8b8[30];
    if (v58 == 0) {
        v59 = 0;
    } else {
        v60 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        v61 = 32;
        v59 = 0;
        v62 = 0;
        v63 = v58;
        for (;;) {
            v64 = *(uint32_u *)(*(uint64_u *)local_8b8 + v61);
            v65 = v60->f0x28_64 + ((uint32_t)(uint16_t)v64 << 4);
            if (*(uint16_u *)(v65 + 8) != (uint16_t)(v64 >> 16)) goto continue_b32;
            if (*(uint64_u *)v65 == 0) goto continue_b32;
            v66 = (struct s_14385c390_36 *)sub_14540d1f0(v64);
            v59 = 1;
            if (v66 == NULL || v66->f0x30_8 != 4) break;
            v63 = *(uint16_u *)&local_8b8[30];
            v60 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        continue_b32:
            v62 = v62 + 1;
            if (v62 >= v63) {
                v59 = 0;
                break;
            }
            v61 = v61 + 64;
        }
    }
    *(uint64_u *)&local_ff8[48] = 128;
    *(uint32_u *)&local_1188[388] = 0;
    v67 = *(uint64_u *)&local_1188[392];
    if (__builtin_expect(!!((uint64_t)local_ff8 != v67 && v67 != 0), 0)) {
        sub_144d9c130(v67);
    }
    *(uint32_u *)&local_1188[384] = 6;
    *(uint64_u *)&local_1188[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1628)));
    sub_144e510e0(((struct class_1463708a0 *)(local_8b8)));
    v68 = 1;
    if (v59 == 0) {
        return 0;
    }
    return v68;
}

int8_t sub_14385cfa0(uint32_t a1, struct s_14385cfa0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_14385cfa0_35 *v1;
    struct s_14385cfa0_32 *v2;
    struct s_140189280_0 *v3;
    uint64_t v4;
    struct s_14385cfa0_33 *v5;
    struct s_14385cfa0_34 *v6;
    uint32_t v7, v8;
    uint8_t v9, v10;

    v1 = (struct s_14385cfa0_35 *)a5;
    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140d65f90(a2) != 0) {
        v2 = (struct s_14385cfa0_32 *)sub_145234970(a2, 0, 0);
        v3 = (struct s_140189280_0 *)sub_144f02de0(a1);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = ((uint64_t)(sub_140189280(v3)));
        }
        if (v2 != NULL && (uint64_t)v2 != v4) {
            v5 = (struct s_14385cfa0_33 *)sub_145430e70(v2->f0x9c_32, 42);
            if ((uint8_t)(uint64_t)v5 == 0) {
                *(uint32_u *)a3 = 2;
                goto L_b9;
            }
        }
    }
    v5 = (struct s_14385cfa0_33 *)sub_141611a90(a2);
    if ((uint32_t)(uint64_t)v5 == -1) {
        v6 = (struct s_14385cfa0_34 *)sub_144dd7540(a1);
        if (v6 == NULL) {
            return 0;
        }
        v7 = (int32_t)(int8_t)v6->f0xb08_8 >> 3;
        if ((uint8_t)sub_1450e1860(a2, v7) == 0) {
            return 0;
        }
        v5 = (struct s_14385cfa0_33 *)sub_144ef6280(a1);
        if (v5 == NULL) {
            v8 = 7;
        } else {
            if ((v5->f0x17_8 & 4) != 0) {
                v9 = 1;
            } else {
                v9 = (v5->f0xa0_32 >> 26) & 1;
            }
            if (a2->f0x30_8 != 2 || (uint8_t)(a2->f0xfa_8 - 5) > 1) {
                if ((v5->f0x1a_8 & 0x20) != 0) {
                    v8 = 7;
                } else {
                    v10 = !((v5->f0xa4_32 >> 21) & 1);
                    v5 = (struct s_14385cfa0_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | v10);
                    if ((v9 & v10) == 0) {
                        v8 = 7;
                    } else {
                        v8 = 6;
                    }
                }
            } else if (v9 != 0) {
                v8 = 6;
            } else {
                v8 = 7;
            }
        }
        *(uint32_u *)a3 = v8;
        *(uint32_u *)a4 = v7;
        return 1;
    }
    *(uint32_u *)a3 = 10;
L_b9:
    *(uint32_u *)a4 = 0xffffffff;
    v1->f0x9_8 = v1->f0x9_8 | 4;
    return 1;
}

int32_t sub_14385d100(struct s_14385d100_0 *a1, uint32_t a2)
{
    struct s_14385d100_32 *v1;
    uint64_t v2, v4, v5;
    void *v3;
    uint32_t v6, v7, v8;

    v1 = (struct s_14385d100_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x8_64;
    if ((uint8_t)sub_14092e5c0(v2, a2) == 0) {
        return 0xffffffff;
    }
    v3 = (void *)sub_1450e1790(a1, a2);
    if (v3 == NULL) {
        return 0xffffffff;
    }
    v4 = sub_1450e1760(v3, 0, 0xffffffff);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1451edeb0)(v2, (uint32_t)v4, 255)   == 0) {
        return 0xffffffff;
    }
    v5 = ((uint64_t (*)(FD_ANYARGS))sub_145305130)(v2, (uint32_t)v4, 255);
    if (v5 == 0) {
        return 0xffffffff;
    }
    v6 = (uint32_t)sub_144db6280(v2);
    if (v6 == 0) {
        return 0xffffffff;
    }
    v7 = 0;
    for (;;) {
        if (sub_1403c7f50(v2, v7) == v5) break;
        v8 = v7 + 1;
        if (v6 == v8) {
            return 0xffffffff;
        }
        v7 = v8;
    }
    return sub_1450e1670(a1, v7, 13);
}

int32_t sub_14385d1d0(struct s_14385d1d0_0 *a1, struct s_14385d1d0_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v2;
    struct s_1403ffe60_0 *v3;
    uint32_t v4, v7, v12;
    struct s_14385d1d0_32 *v5;
    uint64_t v6, v11;
    struct s_144f02e30_0 *v8;
    void *v9;
    uint128_t v10;

    v1 = a5;
    v2 = a1->f0xfa_8;
    if (__builtin_expect(!!(((uint32_t)v2 | 4) == 5 || v2 > 8), 0)) {
        return 0;
    }
    v3 = (struct s_1403ffe60_0 *)sub_144eb3780(a1->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1403ffe60(v3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1403ffe90(a1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f1bda0(a1->f0x68_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f1bdb0(a1->f0x48_32) != 0 || (a1->f0xb1_8 & 4) != 0) {
        return 0;
    }
    if (a3 != 0) {
        if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a1->f0x20_64)), a1->f0x9c_32) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(a2->f0x9c_32))), 115) == 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    if (((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14505a9f0)(v4, 115)   & v1) != 0) {
        return 0;
    }
    v5 = (struct s_14385d1d0_32 *)sub_144eb3750(v4);
    if (v5 == NULL) {
        v6 = a2->f0x9c_32;
        v5 = (struct s_14385d1d0_32 *)(uint64_t)v4;
    } else {
        if (v1 != 0 || (v5->f0xe8_32 & 0x380000) == 0x180000) {
            return 0;
        }
        if ((uint8_t)sub_144e238f0(v5->f0x9c_32) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144fe0120(a2, v5, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return 0;
        }
        v7 = a2->f0x9c_32;
        if ((uint8_t)sub_140c60f00(v7, v5->f0x9c_32) != 0) {
            return 0;
        }
        v6 = v7;
    }
    v8 = (struct s_144f02e30_0 *)sub_144f02de0(v6);
    if (v8 != NULL) {
        v9 = (void *)sub_144f02e30(v8, 0);
        if (v9 != NULL) {
            if ((uint8_t)sub_144152510(v9, a1) != 0) {
                return 0;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_14524fbf0)(a1->f0x9c_32,   &v10);
    if ((!(0.4f >= as_f32((uint32_t)v10)) & ((uint8_t)a4 ^ 1)) == 0) {
        v11 = sub_14385d3b0(a1);
        v12 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v11 != 0) {
            return v12;
        }
    }
    return 0;
}

int32_t sub_14385d3b0(struct s_14385d3b0_0 *a1)
{
    struct s_14385d3b0_32 *v1;
    float v2;
    uint128_t v3, v4, v23;
    uint32_t v5, v25, v26;
    uint64_t v6, v14, v15, v16, v17, v19, v27, v28, v29;
    v256_t v7, v8, v9, v10, v11, v12;
    void *v13, *v21, *v24;
    uint16_t v18;
    struct s_14385d3b0_37 *v20, *v22;
    uint128_t local_1128;
    uint128_t local_1118;
    uint128_t local_1108;
    uint128_t local_10f8;
    uint8_t local_10e8[40];
    uint8_t local_10c0[8];
    uint8_t local_10b8[2032];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    __chkstk();
    v1 = (struct s_14385d3b0_32 *)a1->f0x20_64;
    v2 = v1->f0x44_f32 - v1->f0x34_f32;
    local_10f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_10f8, &local_1128);
    v3 = (uint128_t)as_u32(f32_fma(v2, 0.5f, 1.5f));
    v4 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 80));
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_10e8)));
    if (*(uint8_t *)(*(uint64_u *)local_10e8 + 30) != 3) {
        memcpy(local_8b8, local_10e8, 1264);
    } else {
        v5 = *(uint32_u *)&local_10e8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_10e8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_8b8[32] = v5;
            }
            memcpy(local_890, local_10c0, v6);
            *(uint32_u *)&local_8b8[36] = v5;
        }
        v7 = *(v256_u *)&local_10b8[1016];
        v8 = *(v256_u *)&local_10b8[1093];
        v9 = *(v256_u *)&local_10b8[1080];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_10b8[1048];
        v10 = *(v256_u *)&local_10b8[1136];
        *(v256_u *)&local_890[1101] = v8;
        *(v256_u *)&local_890[1088] = v9;
        *(v256_u *)&local_890[1024] = v7;
        v11 = *(v256_u *)&local_10b8[1168];
        *(v256_u *)local_418 = v10;
        v12 = *(v256_u *)&local_10b8[1184];
        *(v256_u *)&local_418[32] = v11;
        *(v256_u *)&local_418[48] = v12;
    }
    *(ptr_u *)local_10e8 = local_10b8;
    *(uint128_u *)&local_10e8[8] = 0;
    *(uint64_u *)&local_10e8[24] = 0x20ffffffff;
    *(uint32_u *)&local_10e8[32] = 0;
    *(uint8_t *)&local_10e8[36] = 0;
    *(ptr_u *)local_8b8 = local_418;
    *(ptr_u *)&local_418[376] = local_10e8;
    *(v256_u *)&local_10b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[40] = 0xffff;
    *(v256_u *)&local_10b8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[104] = 0xffff;
    *(v256_u *)&local_10b8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[168] = 0xffff;
    *(v256_u *)&local_10b8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[232] = 0xffff;
    *(v256_u *)&local_10b8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[296] = 0xffff;
    *(v256_u *)&local_10b8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[360] = 0xffff;
    *(v256_u *)&local_10b8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[424] = 0xffff;
    *(v256_u *)&local_10b8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[488] = 0xffff;
    *(v256_u *)&local_10b8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[552] = 0xffff;
    *(v256_u *)&local_10b8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[616] = 0xffff;
    *(v256_u *)&local_10b8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[680] = 0xffff;
    *(v256_u *)&local_10b8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[744] = 0xffff;
    *(v256_u *)&local_10b8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[808] = 0xffff;
    *(v256_u *)&local_10b8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[872] = 0xffff;
    *(v256_u *)&local_10b8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[936] = 0xffff;
    *(v256_u *)&local_10b8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1000] = 0xffff;
    *(v256_u *)&local_10b8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1064] = 0xffff;
    *(v256_u *)&local_10b8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1128] = 0xffff;
    *(v256_u *)&local_10b8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1192] = 0xffff;
    *(v256_u *)&local_10b8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1256] = 0xffff;
    *(v256_u *)&local_10b8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1320] = 0xffff;
    *(v256_u *)&local_10b8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1384] = 0xffff;
    *(v256_u *)&local_10b8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1448] = 0xffff;
    *(v256_u *)&local_10b8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1512] = 0xffff;
    *(v256_u *)&local_10b8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1576] = 0xffff;
    *(v256_u *)&local_10b8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1640] = 0xffff;
    *(v256_u *)&local_10b8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1704] = 0xffff;
    *(v256_u *)&local_10b8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1768] = 0xffff;
    *(v256_u *)&local_10b8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1832] = 0xffff;
    *(v256_u *)&local_10b8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1896] = 0xffff;
    *(v256_u *)&local_10b8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1960] = 0xffff;
    *(v256_u *)&local_10b8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_10e8[32] == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_10e8[24], 255);
        *(uint16_u *)&local_10e8[30] = 0;
        *(uint32_u *)&local_10e8[32] = 0;
        v13 = *(ptr_u *)local_10e8;
        if (v13 == NULL) goto L_b25;
        memset(v13, 0, (uint32_t)*(uint16_u *)&local_10e8[28] << 6);
        if (*(uint16_u *)&local_10e8[28] != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = *(uint64_u *)local_10e8 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < *(uint16_u *)&local_10e8[28]);
        }
    }
    v17 = *(uint64_u *)local_10e8;
    if (__builtin_expect(!!(v17 == 0), 0)) {
    L_b25:
        sub_144ec6720();
        v18 = *(uint16_u *)&local_10e8[28];
        v19 = (uint32_t)v18 << 6;
        v20 = (struct s_14385d3b0_37 *)sub_144f97130(v19);
        if (__builtin_expect(!!(v18 != 0 && v20 != NULL), 1)) {
            v21 = ((char *)((void *)v20)) + v19;
            v22 = v20;
            do {
                *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v22 = v256(0, 0, 0, 0);
                v22->f0x20_64 = 0xffffffff00000000;
                v22->f0x28_16 = 0xffff;
                v22 = ((struct s_1400dd220_37 *)(((char *)((void *)v22)) + 64));
            } while (v22 != v21);
        }
        *(ptr_u *)local_10e8 = v20;
        sub_144ec6670();
        *(uint8_t *)&local_10e8[36] = 1;
        v17 = *(uint64_u *)local_10e8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v17)), *(uint16_u *)&local_10e8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = local_10e8;
    v23 = local_1128;
    v24 = (void *)sub_144febb80(local_8b8);
    local_1118 = v23;
    local_1108 = v_fadd32x4(v23, v4);
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v24, &local_1108, &local_1118, 0);
    *(uint64_u *)&local_890[1096] = 0x20000c4;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 0) == 0) {
        v25 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        v26 = *(uint32_u *)(*(uint64_u *)local_10e8 + 32);
        v27 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v26 << 4);
        if (*(uint16_u *)(v27 + 8) != (uint16_t)(v26 >> 16)) {
            v28 = 0;
        } else {
            v28 = *(uint64_u *)v27;
        }
        if (v28 == a1->f0x38_64) {
            v25 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        } else {
            v25 = 0;
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_10e8)));
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v29 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v29 && v29 != 0), 1)) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return v25;
}

int32_t sub_14385dbb0(struct s_14385dbb0_0 *a1, struct s_144fc0db0_1 *a2)
{
    if (((uint64_t)(sub_140a88ac0(a1->f0x9c_32, 0))) == (uint64_t)a2) {
        if (((uint64_t)(((void * (*)(FD_ANYARGS))sub_144fc0880)(a1, 0)))   != (uint64_t)a2) {
            return sub_144fc0db0(a1, a2);
        }
    }
    return 0;
}

int32_t sub_14385dc00(void *a1, void *a2, void *a3)
{
    uint64_t rsi;
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v34;
    uint64_t v2;
    float v27, v33, v35;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a3, v1), 0, 0, 1, 6, 3);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (0.01f > as_f32((uint32_t)v6)) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a1)) + 80), 4, 5, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = rsqrtps(v6);
    v13 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v3);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7)), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v16 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a1)) + 64), 4, 5, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
    local_78 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_78, &local_68);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v1), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v_fmul32x4(v21, local_68), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v27 = as_f32((uint32_t)v26) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    v28 = insert128(v26, as_u32(v27), 0, 32);
    if (__builtin_expect(!!(*(int32_u *)&g_148feef40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148feef40);
        if (*(uint32_u *)&g_148feef40 == -1) {
            *(uint32_u *)&g_148feef3c = 0x3f6c835e;
            sub_1455db934(&g_148feef40);
        }
    }
    v29 = v_shuffle32x4(v_fmul32x4(v21, v13), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
    v33 = f32_max_x86(as_f32((uint32_t)v32), as_f32((uint32_t)v31));
    v34 = insert128(v32, as_u32(v33), 0, 32);
    v35 = *(float_u *)&g_148feef3c;
    if (!(0.0f > v27) || !(v33 > v35)) {
        v2 = (uint32_t)(v_fcmp_olt32x4(0, v28) & v_fcmp_olt32x4(v34, (uint128_t)as_u32(v35) ^ u128(0x8000000080000000, 0x8000000080000000)));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_14385de40(struct s_14385de40_0 *a1, struct s_14385de40_1 *a2)
{
    uint64_t v1, v4, v6, v7;
    struct s_14385de40_32 *v2;
    int16_t v3;
    void *v5, *v8, *v10;
    int64_t v9;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x10_64;
        if (a2->f0x30_8 != 2) {
            return v1;
        }
        v2 = (struct s_14385de40_32 *)a2->f0x20_64;
        if (v2 == NULL) {
            return v1;
        }
        v3 = a1->f0x28_16;
        if (v3 == 0) {
            v4 = 0;
            return v4 != 0 ? v4 : v1;
        }
        v5 = (void *)a1->f0x20_64;
        v6 = v2->f0x60_64;
        v7 = v3;
        v8 = v5;
        v9 = v3;
        do {
            v7 = v7 >> 1;
            v10 = ((char *)(v8)) + v7 * 80;
            if (*(uint64_u *)v10 < v6) {
                v7 = ~v7 + v9;
                v8 = ((char *)(v10)) + 80;
            }
            v9 = v7;
        } while (v9 > 0);
        if ((uint64_t)v8 != (uint64_t)v5 + ((uint32_t)((uint64_t)v3 * 5) << 4) && *(uint64_u *)v8 == v6) {
            v4 = (uint64_t)v8 + 8;
            return v4 != 0 ? v4 : v1;
        }
        v4 = 0;
        v1 = v4 != 0 ? v4 : v1;
    }
    return v1;
}

uint64_t sub_14385ded0(uint32_t a1)
{
    struct s_14385ded0_32 *v1;
    struct s_14385ded0_33 *v2;
    struct s_14385ded0_34 *v3;
    struct s_14385de40_1 *v4;

    v1 = (struct s_14385ded0_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14385ded0_33 *)sub_14498e400(v1->f0x720_32);
    if (v2 != NULL) {
        v3 = (struct s_14385ded0_34 *)v2->f0x40_64;
        if (v3 != NULL) {
            v4 = (struct s_14385de40_1 *)sub_144e58980(a1);
            if (v4 != NULL) {
                return sub_14385de40(((struct s_14114ac30_34 *)(v3->f0x10_64)), v4);
            }
        }
    }
    return 0;
}

uint64_t sub_14385df30(struct s_14385df30_0 *a1, struct s_14385df30_1 *a2, struct s_14385df30_2 *a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14385df30_32 *v3;
    struct s_14385df30_33 *v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    float v6;
    uint8_t local_a8[64];

    if (a3 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (uint32_t)sub_1450e1ce0(a2->f0x9c_32, a1, 1, 1, 0);
    if (v2 == -1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (struct s_14385df30_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v3 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (struct s_14385df30_33 *)v3->f0x928_64;
    if (v4 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)(v4->f0xc_8 - 1) > 1) {
        VCALL(v4, 5)(v4,   &v5);
        v6 = as_f32((uint32_t)v5);
    } else {
        v6 = (v4->f0xb0_f32 - v4->f0xbc_f32) * 0.5f;
    }
    sub_1416c7c30(((struct s_14029a420_1 *)(local_a8)), a2, v2);
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v8 = *(uint128_t *)&local_a8[16];
    v9 = *(uint128_t *)local_a8;
    v10 = *(uint128_t *)&local_a8[32];
    v11 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v7), *(uint128_u *)&local_a8[48]);
    v17 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v19 = v_fmuladd32x4(v_fneg32x4(v12), v18, v_fmul32x4(v17, v11));
    v20 = v_fmuladd32x4(v_fneg32x4(v17), v14, v_fmul32x4(v13, v18));
    v21 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fmul32x4(v14, v12));
    v22 = v_shuffle32x4(v_fmul32x4(v19, v10), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rcpps(v24);
    v26 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
    v27 = v_shuffle32x4(v21, v19, 0, 4, 1, 5);
    v28 = a1->f0x68_32;
    v29 = a1->f0x64_32;
    v30 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25) & v_fcmp_une32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24);
    v31 = v_fmul32x4(v30, v_shuffle32x4(v27, v26, 0, 4, 1, 5));
    v32 = v_fmul32x4(v30, v_shuffle32x4(v27, v26, 2, 6, 3, 7));
    v33 = v_fmul32x4(v30, v_shuffle32x4(v_shuffle32x4(v21, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v34 = a1->f0x60_32;
    v35 = (uint32_t)v16;
    v36 = v_fmuladd32x4(v33, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    v37 = v_fmuladd32x4(v33, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v31, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
    v38 = v_shuffle64x2(v36, v36, 1, 2);
    v39 = insert128(v38, as_u32(f32_fma(-v6, as_f32((uint32_t)v38), -as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2))) + *(float_u *)&local_a8[40]), 0, 32);
    v1 = (uint32_t)(v_fcmp_ole32x4((uint128_t)a3->f0x10_32, v39) & v_fcmp_ole32x4(v39, (uint128_t)a3->f0x14_32));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t sub_14385e170(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(*(uint8_t *)a1 != 1), 0)) {
        return VCALL(a2, 3)(a2, 0x3222a0b0);
    }
    v1 = VCALL(a2, 4)(a2, &local_c);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(local_c == 0x3222a0b0);
}

float sub_14385e1c0(struct s_14385e1c0_0 *a1, struct s_14385e1c0_1 *a2)
{
    float v1, v3;
    uint32_t v2, v4, v12, v17, v19;
    uint64_t v5, v7, v18;
    struct s_14385e1c0_33 *v6;
    struct s_14385e1c0_35 *v8;
    uint16_t v9, v10;
    struct s_14385e1c0_36 *v11;
    struct s_14385e1c0_37 *v13;
    struct s_14385e1c0_38 *v14;
    struct s_14385e1c0_39 *v15;
    struct s_14385e1c0_40 *v16;
    struct s_14385e1c0_41 *v20;
    uint8_t local_88[12];
    uint64_t local_70;
    uint8_t local_68[12];
    uint128_t local_58;

    v1 = a2->f0x11c_f32;
    if (v1 == 0.0f) {
        return 0.0f;
    }
    v2 = a2->f0x124_32;
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    sub_140aa8120(&local_58, v2, local_68);
    if ((uint32_t)sub_14096fca0(a1->f0x68_32) == 0) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), local_88);
        if (*(float_u *)&local_68[8] > *(float_u *)&g_14abbe1cc && *(float_u *)&local_88[8] > *(float_u *)&g_14abbe1d0) {
            return 0.0f;
        }
    }
    v3 = v1 / (a2->f0x3c_f32 + 1.0f);
    if (0.01f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) {
        return 0.0f;
    }
    sub_144e3ba40(a2->f0x108_64, local_88);
    v4 = *(uint32_u *)local_88;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) == (uint16_t)(v4 >> 16)) {
        v6 = ((struct s_14385e1c0_33 *)(*(ptr_u *)v5));
        if (v6 != NULL) {
            v7 = v6->f0xf8_64;
            v8 = ((struct s_14012c050_35 *)(*(ptr_u *)(v6->f0x8_64 + 32)));
            if (v8->f0x10_8 == 6) {
                v9 = *(uint16_u *)&local_88[4];
                if (v9 != 0xfffe) {
                    if (v8->f0x88_64 != 0) {
                        v10 = (uint16_t)sub_1403dc2f0(v6, v9);
                        if (v10 == 0xffff) goto L_b14;
                        v7 = v7 & *(uint64_u *)(v8->f0x88_64 + ((uint32_t)v10 << 4));
                    }
                }
            }
            if ((v7 >> 19) & 1) {
                return 0.0f;
            }
        }
    }
L_b14:
    v11 = (struct s_14385e1c0_36 *)sub_1451f53e0(a2->f0x114_32);
    if (v11 != NULL) {
        if (v11->f0x30_8 == 4) {
            v12 = v11->f0x9c_32;
            v13 = (struct s_14385e1c0_37 *)sub_144de6230(v12);
            if (v13 != NULL && v13->f0x30_8 == 2) {
                return 0.0f;
            }
            v14 = (struct s_14385e1c0_38 *)sub_144dd11e0(v12);
            if (v14 != NULL && (v14->f0x306_8 & 0x10) != 0) {
                return 0.0f;
            }
            v15 = (struct s_14385e1c0_39 *)sub_1450d9470(v12);
            if (v15 != NULL && v15->f0x30_8 == 2) {
                return 0.0f;
            }
        }
    }
    v16 = (struct s_14385e1c0_40 *)sub_14515d910(a1->f0x9c_32);
    if (v16 == NULL) {
        return v3;
    }
    v17 = v16->f0x94_32;
    if (v17 == 0) {
        return v3;
    }
    v18 = 0;
    v19 = v17;
    do {
        v20 = ((struct s_14385e1c0_41 *)(*(ptr_u *)(v16->f0x98_64 + (v18 << 3))));
        if (v20 == NULL) goto continue_b29;
        sub_14553f3b0(*(uint32_u *)(v20->f0x1160_64 + 156), v20->f0x11ae_16, ((struct s_1402c5990_0 *)(local_88)));
        sub_144e3ba40(a2->f0x100_64, &local_70);
        if ((*(uint64_u *)local_88 & 0xffffffffffff) == (local_70 & 0xffffffffffff)) {
            return 0.0f;
        }
        v19 = v16->f0x94_32;
    continue_b29:
        v18 = v18 + 1;
    } while (v18 < v19);
    return v3;
}

int32_t sub_14385e430(struct s_14385e430_0 *a1)
{
    uint64_t rdi;
    struct s_14385e430_32 *v1;
    struct s_14385e430_33 *v2;
    uint64_t v3;
    struct s_14167d790_1 *v4;

    v1 = (struct s_14385e430_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14385e430_33 *)v1->f0x898_64;
    if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140bd27a0(a1, v2, 0xe03bba9) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe11a != 0), 0)) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v3 = sub_144eb3780(v2->f0x9c_32);
    if (v3 != 0) {
        v4 = (struct s_14167d790_1 *)sub_144db6390(((void *)(v3 + 64)), 0);
        if (v4 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_14167d790(a1, v4, 1) != 0) {
            return sub_143856790(v4, __noarg);
        }
    }
    return 0;
}

int32_t sub_14385e4e0(struct s_140217560_1 *a1)
{
    struct s_14385e4e0_32 *v1;
    uint64_t v2;
    int8_t v3;
    uint32_t v4;
    bool v5, v8;
    struct s_14385e4e0_33 *v6;
    struct s_14385e4e0_34 *v7;
    struct s_14385e4e0_35 *v9;
    struct s_14385e4e0_36 *v10;

    v1 = (struct s_14385e4e0_32 *)sub_145234a80(a1, 1, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144eb3780(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(v2 + 17) & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141467400(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140bd27a0(a1, v1, 0x89fa37f8) == 0) {
        return 0;
    }
    v3 = *(uint8_t *)(v2 + 64);
    v4 = v1->f0x9c_32;
    v5 = v3 == 0;
    v6 = (struct s_14385e4e0_33 *)sub_140565290(v4, (uint32_t)v3);
    v7 = (struct s_14385e4e0_34 *)sub_140565290(v4, v5);
    v8 = v6 == NULL;
    if (!v8) {
        v9 = (struct s_14385e4e0_35 *)sub_144dd7540(v6->f0x9c_32);
        if (v9 != NULL) {
            if ((uint8_t)sub_14498e270(v9->f0x4e4_32) != 0) {
                return 0;
            }
            if ((uint8_t)sub_14498e270(v9->f0x4e0_32) != 0 || (v9->f0x12_8 & 0x10) != 0 || v7 == NULL) {
                return 0;
            }
            v10 = (struct s_14385e4e0_36 *)sub_144dd7540(v7->f0x9c_32);
            if (v10 != NULL) goto L_b14;
            return sub_14167d790(v6, v7, 1);
        }
    }
    if (v7 == NULL) {
        return 0;
    }
    v10 = (struct s_14385e4e0_36 *)sub_144dd7540(v7->f0x9c_32);
    if (v10 == NULL) {
        if (v8) {
            return 0;
        }
        return sub_14167d790(v6, v7, 1);
    }
L_b14:
    if ((uint8_t)sub_14498e270(v10->f0x4e4_32) == 0) {
        if ((uint8_t)sub_14498e270(v10->f0x4e0_32) == 0 && !v8 && (v10->f0x10_32 & 0x100000) == 0) {
            return sub_14167d790(v6, v7, 1);
        }
    }
    return 0;
}

void sub_14385e630(void *a1, struct s_140217870_0 *a2, struct s_140217870_1 *a3, uint32_t a4, uint32_t a5)
{
    struct s_14385e630_32 *v1;
    uint32_t v2;

    v1 = (struct s_14385e630_32 *)sub_140217870(a2, a3, a4, a5);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

int8_t sub_14385e670(struct s_14385e670_0 *a1)
{
    uint64_t v1;
    struct s_14385e670_32 *v2;

    sub_144ec8b40();
    if ((uint8_t)sub_145229510(((struct s_14012ac20_32 *)(sub_144ec8b50()))) != 0) {
        if ((uint32_t)sub_1400fb030(a1) != -1) {
            if ((uint32_t)sub_1400fb030(a1) != 4) {
                v1 = ((uint64_t)(sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff)));
                if (v1 != 0) {
                    return 1;
                }
            }
        }
    }
    v2 = ((struct s_140088aa0_34 *)(*(ptr_u *)&g_149dc62d0));
    return v2->f0xc_8;
}

int8_t sub_14385e6e0(uint32_t a1)
{
    struct s_14385e6e0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_14385e6e0_32 *)sub_144eb3750(a1);
    if (v1 != NULL) {
        v2 = sub_144da10f0(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = sub_144e92640(((struct s_1404e0980_0 *)(v2 + 288)), 98);
            return (uint32_t)v3 != -1;
        }
    }
    return 0;
}

void sub_14385e720(struct s_14385e720_0 *a1, int32_t a2, uint32_t a3, struct s_14385e720_3 *a4)
{
    struct s_14385e720_32 *v1;
    int32_t v2, v6, v8;
    uint32_t v3, v10;
    uint64_t v4, v5, v7;
    struct s_14385e720_33 *v9;
    uint8_t local_c8[32];
    uint8_t local_a8[60];
    uint8_t local_68[60];

    if (a2 == -1) {
        return;
    }
    *(uint32_u *)&local_68[56] = 0;
    *(uint32_u *)&local_a8[56] = 0;
    v1 = (struct s_14385e720_32 *)sub_14518cf10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_142510310(((struct s_140971430_0 *)(((char *)((void *)v1)) + 24)), a3, ((struct s_140060340_1 *)(local_68)), ((struct s_140060340_1 *)(local_a8)));
    if (*(int32_u *)&local_68[56] <= a2) {
        return;
    }
    v2 = v1->f0xc4_32;
    if (v2 < 1) {
        v3 = 0xffffffff;
    } else {
        v4 = *(uint64_u *)(local_c8 + ((uint64_t)(uint32_t)a2 << 3) + 96);
        v5 = 0;
        while (*(uint64_u *)(((char *)((void *)v1)) + (v5 << 3) + 88) != v4) {
            v5 = v5 + 1;
            if ((uint64_t)v2 == v5) {
                v3 = 0xffffffff;
                goto L_b9;
            }
        }
        v3 = v5;
    }
L_b9:
    v6 = *(uint32_u *)&local_a8[56];
    if (v6 < 1) {
        return;
    }
    v7 = 0;
    v8 = a4->f0x38_32;
    do {
        v9 = ((struct s_1401aded0_32 *)(*(ptr_u *)(local_c8 + (v7 << 3) + 32)));
        if (v9 != NULL && v9->f0xa0_32 == v3) {
            v10 = v8 + 1;
            a4->f0x38_32 = v10;
            *(ptr_u *)(((char *)((void *)a4)) + ((int64_t)v8 << 3)) = v9;
            v8 = v10;
        }
        v7 = v7 + 1;
    } while ((uint64_t)v6 != v7);
    return;
}

int32_t sub_14385e800(struct s_14385e800_0 *a1, struct s_14385e800_1 *a2, uint8_t a3, void *a4)
{
    bool v1, v11, v12;
    uint32_t v2, v10, v14, v17;
    uint64_t v3, v5, v16;
    struct s_14385e800_32 *v4;
    struct s_14385e800_33 *v6;
    uint8_t v7, v8, v9;
    struct s_14385e800_34 *v13;
    struct s_14385e800_35 *v15;
    struct s_140d66160_0 *v18;
    uint8_t local_4a;
    uint8_t local_49;
    uint64_t local_48;

    v1 = a4 == NULL;
    if (!v1) {
        *(uint8_t *)a4 = 0;
    }
    if (a3 != 0) {
        if ((uint8_t)sub_1452e3590(a1, a2) == 0) {
            return 0;
        }
    }
    v2 = a2->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 47) & 0x20) != 0 || (*(uint8_t *)(v3 + 187) & 0x20) != 0) {
            return 0;
        }
    }
    v4 = (struct s_14385e800_32 *)sub_145234a80(a1, 0, 0);
    v5 = ((uint64_t)(sub_145234a80(a2, 0, 0)));
    v6 = (struct s_14385e800_33 *)sub_144dd7540(v2);
    if (v6 == NULL) {
        v7 = v4 != NULL;
        v8 = 1;
        v9 = v5 == 0;
    } else {
        v10 = v6->f0x10_32 & 0x20000000;
        v8 = v10 == 0;
        v11 = v4 != NULL;
        v7 = v11;
        v12 = v5 == 0;
        v9 = v12;
        if (!v12 && !v11) {
            if (v10 != 0) {
                return 0;
            }
        }
    }
    local_49 = v7;
    local_4a = v8;
    v13 = (struct s_14385e800_34 *)sub_145234a80(a1, 1, 0);
    v14 = a1->f0x9c_32;
    if (v13 == NULL) {
        v15 = (struct s_14385e800_35 *)sub_144dd7540(v14);
        if (__builtin_expect(!!(v15 == NULL), 0)) {
            v16 = v2;
            goto L_b29;
        }
        v16 = v2;
    } else {
        if ((uint8_t)sub_144e238f0(v14) == 0) {
            v16 = v2;
        } else {
            v17 = v13->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_140191da0(v17) != 0), 0)) {
                return 0;
            }
            v18 = (struct s_140d66160_0 *)sub_144eb3780(v17);
            if (v18 == NULL) {
                v16 = v17;
            } else {
                local_48 = (uint64_t)v18;
                if ((uint8_t)sub_140d66160(v18, a2, 0, 1) == 0) {
                    return 0;
                }
                if ((void *)v4 == v13) {
                    v16 = 0;
                } else {
                    if ((uint8_t)sub_140d66160(v18, a1, 0, 0) == 0) {
                        return 0;
                    }
                    v16 = 0;
                }
            }
        }
        v15 = (struct s_14385e800_35 *)sub_144dd7540(a1->f0x9c_32);
        if (v15 == NULL) goto L_b29;
        v16 = (v16 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_145234ca0(v15, 1) != 0) {
            if ((v15->f0x560_8 & 0x10) == 0) {
                return v16;
            }
            if ((v15->f0x54c_8 & 2) != 0) {
                return v16;
            }
        }
    }
    if (__builtin_expect(!!((v15->f0x12_8 & 0x20) != 0), 0)) {
        return 0;
    }
L_b29:
    if (v9 != 0) {
        if (sub_145282ce0(a1, 1, 0, 0) != 0) {
            v16 = (v16 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(sub_145282ce0(a2, 1, 0, 0) == 0), 0)) {
                if (v1) {
                    return v16;
                }
                *(uint8_t *)a4 = 1;
                return v16;
            }
        }
    }
    if (__builtin_expect(!!(v7 == 0 || ((((uint64_t)v4 == v5) | v8) & (v9 ^ 1)) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_14525ef70(v4->f0x9c_32) != 0) {
        return (v16 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_14385ea40(struct s_14385ea40_0 *a1, struct s_1439a4d80_2 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    struct s_14385ea40_32 *v3;

    if ((uint8_t)sub_1452e3590(a1, a2) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 145) & 4) != 0 || (*(uint8_t *)(v2 + 285) & 4) != 0) {
            return 0;
        }
    }
    v3 = (struct s_14385ea40_32 *)sub_144dd7540(v1);
    if (v3 != NULL) {
        if ((uint8_t)sub_144e2e1d0(v3->f0x4e4_32) != 0) {
            if ((v3->f0x561_8 & 4) == 0) {
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
        }
        if ((uint8_t)sub_145234ca0(v3, 1) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(sub_145234a80(a1, 1, 0) != 0), 1)) {
        return 0;
    }
    v4 = ((uint64_t)(sub_145234a80(a2, 1, 0)));
    v5 = ((uint64_t)(sub_145282ce0(a1, 1, 0, 0)));
    if (v4 == 0) {
        v4 = ((uint64_t)(sub_145282ce0(a2, 1, 0, 0)));
    }
    return (v4 & 0xffffffffffffff00) | ((v4 != v5) & (v4 != 0));
}

int32_t sub_14385eb30(uint32_t a1)
{
    struct s_14385eb30_32 *v1;
    uint32_t v2;

    v1 = (struct s_14385eb30_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e2e1d0(v1->f0x4e4_32) == 0) {
        return 0;
    }
    v2 = v1->f0x560_32;
    if (!((v2 >> 30) & 1) && (int8_t)v1->f0x55c_8 >= 0 && (v1->f0x56b_8 & 0x20) == 0) {
        return (v2 >> 10) & 1;
    }
    return 0;
}

uint64_t sub_14385eb90(struct s_1412b75c0_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v4, *v5;
    v256_t v3;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v17;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = ((char *)((void *)a1)) + 64;
        v3 = *(v256_u *)v2;
        v4 = ((char *)((void *)a1)) + 80;
        *(v256_u *)&local_78[16] = *(v256_u *)v4;
        *(v256_u *)local_78 = v3;
        v5 = ((char *)((void *)a1)) + 112;
        v6 = *(uint128_t *)v5;
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_78[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v6);
        sub_1412b75c0(a1, local_78, &local_88, &local_98, 0);
        v8 = *(uint128_t *)v5;
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v9, v9, 1, 3), v_fneg32x4(v8)), *(uint128_u *)a2);
        v11 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)v2), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)v4), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(((char *)((void *)a1)) + 96)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
        v17 = movemask32x4(v_fcmp_ole32x4(local_88, v16) & v_fcmp_ole32x4(v16, local_98));
        v1 = ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v17 & 7) == 0);
    }
    return v1;
}

int8_t sub_14385eca0(struct s_140c96c20_1 *a1, uint32_t a2)
{
    uint8_t v1, v4;
    struct s_140c96c20_0 *v2, *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_140c96c20_0 *)sub_1450da530(a2);
        if (v2 == NULL) {
            v3 = v2;
            v4 = __clobbered_rcx;
        } else {
            v3 = (struct s_140c96c20_0 *)sub_140c96c20(v2, a1);
            v4 = (uint8_t)(uint64_t)v3;
        }
        v1 = (v2 != NULL) & v4;
    }
    return v1;
}

int32_t sub_14385ece0(struct s_14385ece0_0 *a1, struct s_14385ece0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_14385ece0_32 *v1;
    uint32_t v2, v7;
    struct s_14385ece0_33 *v3;
    uint64_t v4, v5, v9;
    uint8_t v6;
    void *v8;
    uint128_t v10, v11, v12;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = (struct s_14385ece0_32 *)sub_1450572a0(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_143d30dd0(v1->f0x10_32) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1413e6420(a1, a2, 0x964c1c45, a3) == 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_14385ece0_33 *)sub_144dd7540(v2);
    v4 = sub_1452cd3a0(v2);
    v5 = sub_145430e70(v2, 54);
    if (v3 == NULL) {
        v6 = 0;
    } else {
        v7 = v3->f0x38_32;
        if ((int8_t)v7 < 0) {
            v6 = 1;
        } else {
            v6 = (v7 & 0x20) >> 5;
        }
    }
    v8 = (void *)((void * (*)(FD_ANYARGS))sub_144eda820)(v2, 54);
    if (v8 != NULL) {
        if ((uint8_t)sub_141323450(v8, 8) == 0) {
            if (v6 != 0) goto L_b14;
            v9 = sub_14385eea0(a1, a2, a3, a4);
            return v9;
        }
    }
    if (((uint8_t)v4 & ((uint8_t)v5 | (v6 ^ 1))) != 1) {
        return 0;
    }
    if (v6 == 0) {
        sub_145071840(((struct s_1400ff690_0 *)(local_98)));
        sub_145430620(((struct s_145430620_0 *)(local_98)), a1, a2, a3, 1);
        sub_144fa06a0(((struct s_1401013c0_1 *)(local_98)), &local_a8);
        local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_c8, &local_b8);
        v10 = v_fsub32x4(local_a8, local_b8);
        v11 = sub_1414e4000(a2, a1, 0xffffffff);
        v12 = v_fmul32x4(v10, v10);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > as_f32((uint32_t)v11) * as_f32((uint32_t)v11)) {
            return 0;
        }
        v9 = sub_14385eea0(a1, a2, a3, a4);
        return v9;
    }
L_b14:
    if ((uint8_t)sub_145430e70(v2, 156) == 0) {
        v9 = sub_14385eea0(a1, a2, a3, a4);
        return v9;
    }
    return 0;
}

int32_t sub_14385eea0(struct s_14385eea0_0 *a1, struct s_14385eea0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3;
    struct s_140d66160_0 *v2;
    struct s_14385eea0_32 *v4;

    if (a3 == -1) {
        v1 = 0;
    L_b7:
        return v1;
    }
    if ((uint8_t)sub_1418f5b50(a1, a2, a3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1406e4300(a2) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144dc4340(a2) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_140d66160_0 *)sub_144eb3780(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450e5570(((struct s_1404e0980_0 *)(((char *)((void *)v2)) + 64))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d66160(v2, a1, 0, 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140d66160(v2, a1, 0, 0) != 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_14385eea0_32 *)sub_144dd7540(v3);
    if (v4 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_140a39530(v3) == 0) {
        return 1;
    }
    if ((uint8_t)a4 != 0 && (v4->f0x553_8 & 0x10) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145430e70(v3, 124) == 0) {
        if ((uint8_t)sub_145430e70(v3, 156) == 0) {
            if ((uint8_t)sub_145430e70(v3, 133) == 0) {
                return 1;
            }
            if ((uint8_t)sub_143840140(a1, ((void *)(133)), __noarg) == 0) {
                v1 = 1;
                goto L_b7;
            }
        }
    }
    return 0;
}

int32_t sub_14385efc0(struct s_14385efc0_0 *a1, struct s_14385efc0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v6, v11;
    struct s_14385efc0_32 *v2;
    uint64_t v3, v4;
    uint8_t v5;
    void *v7;
    uint128_t v8, v9, v10;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    if ((uint8_t)sub_14089b2f0(a1, a2->f0x9c_32, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1413e6420(a1, a2, 0x964c1c45, a3) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14385efc0_32 *)sub_144dd7540(v1);
    v3 = sub_1452cd3a0(v1);
    v4 = sub_145430e70(v1, 54);
    if (v2 == NULL) {
        v5 = 0;
    } else {
        v6 = v2->f0x38_32;
        if ((int8_t)v6 < 0) {
            v5 = 1;
        } else {
            v5 = (v6 & 0x20) >> 5;
        }
    }
    if (__builtin_expect(!!(((uint8_t)v3 & ((uint8_t)v4 | (v5 ^ 1))) == 0), 1)) {
        v7 = (void *)((void * (*)(FD_ANYARGS))sub_144eda820)(v1, 54);
        if (v7 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_141323450(v7, 20) != 0) {
            return 0;
        }
    }
    if (v5 == 0) {
        sub_145071840(((struct s_1400ff690_0 *)(local_88)));
        sub_145430620(((struct s_145430620_0 *)(local_88)), a1, a2, a3, 1);
        sub_144fa06a0(((struct s_1401013c0_1 *)(local_88)), &local_98);
        local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v8 = v_fsub32x4(local_98, local_a8);
        v9 = sub_1414e4000(a2, a1, 0xffffffff);
        v10 = v_fmul32x4(v8, v8);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > as_f32((uint32_t)v9) * as_f32((uint32_t)v9)) {
            return 0;
        }
    }
    v11 = (uint32_t)sub_14385eea0(a1, a2, a3, a4);
    return v11;
}

int8_t sub_14385f150(struct s_140217560_1 *a1, struct s_14385f150_1 *a2, uint32_t a3)
{
    struct s_14385f150_32 *v1;

    if ((uint8_t)sub_1418002f0(a1, a2, a3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143840460(((uint64_t)(a1)), a2, a3, 1) != 0) {
        if ((uint8_t)sub_1413e6420(a1, a2, 0x41c7b141, a3) == 0) {
            return 0;
        }
    }
    v1 = (struct s_14385f150_32 *)sub_14502b780(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || (int8_t)v1->f0x255_8 >= 0), 0)) {
        return 1;
    }
    return 0;
}

int32_t sub_14385f1c0(struct s_14385f1c0_0 *a1, struct s_1418002f0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1418002f0(a1, a2, a3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143840460(((uint64_t)(a1)), a2, a3, 1) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_145430e70(v1, 133) == 0) {
        v2 = (uint32_t)((int8_t (*)(FD_ANYARGS))sub_1452cd3a0)(v1, 133);
    } else {
        v2 = 0;
    }
    return sub_14385efc0(a1, a2, a3, v2);
}

int32_t sub_14385f240(struct s_14385f240_0 *a1, struct s_14385f240_1 *a2, uint32_t a3)
{
    void *v1;
    struct s_14385f240_32 *v2;

    if ((uint8_t)sub_143840140(a1, a2, a3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14385efc0(a1, a2, a3, 0) == 0) {
        return 0;
    }
    v1 = (void *)sub_144eda820(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_141323450(v1, 20) != 0) {
            v2 = (struct s_14385f240_32 *)sub_144eb3780(a2->f0x9c_32);
            if (v2 != NULL) {
                return (uint32_t)((v2->f0x17_8 & 4) >> 2);
            }
        }
    }
    return 0;
}

int32_t sub_14385f2c0(struct s_14385f2c0_0 *a1, struct s_14385f2c0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_14385f2c0_35 *v1;
    struct s_14385f2c0_32 *v2;
    void *v3, *v6;
    struct s_144fe0120_1 *v4;
    uint64_t v5, v9, v10, v14, v15, v18, v22, v24;
    uint8_t v7, v8, v13, v17, v20, v21;
    uint32_t v11, v19, v23;
    struct s_14385f2c0_33 *v12;
    struct s_14385f2c0_34 *v16;

    v1 = (struct s_14385f2c0_35 *)a5;
    v2 = (struct s_14385f2c0_32 *)sub_144eb3780(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((char *)((void *)v2)) + 64;
    v4 = (struct s_144fe0120_1 *)sub_14503f360(((struct s_1404e0980_0 *)(v3)));
    if ((void *)v4 == a1) {
        return 0;
    }
    if (v4 != NULL) {
        if ((uint8_t)sub_144fe0120(a1, v4, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return 0;
        }
    }
    v5 = sub_14096c700(a2);
    v6 = (void *)sub_1450e1790(a2, a3);
    v7 = ((uint32_t)v5 == a4) & (a4 != -1);
    if (v6 == NULL) {
        v8 = 0;
    } else {
        v9 = sub_1402176e0(v6, (uint32_t)v5);
        v8 = (uint32_t)v9 != -1;
    }
    if ((v7 | v8) != 1) {
        return 0;
    }
    v10 = sub_140603420(a2, a1);
    v11 = a2->f0x9c_32;
    v12 = (struct s_14385f2c0_33 *)sub_1450572a0(v11);
    if (v12 == NULL) {
        v13 = 1;
    } else {
        v13 = (v12->f0x10_8 & 4) == 0;
    }
    v14 = sub_1406034a0(v11);
    if (__builtin_expect(!!((uint8_t)v14 != 0 || (int8_t)v2->f0x42_8 >= 0), 0)) {
        v15 = sub_1406034e0(v11);
    } else {
        v15 = (v14 & 0xffffffffffffff00) | 1;
    }
    if ((~(uint8_t)v10 & (v13 & (uint8_t)v15)) != 1) {
        return 0;
    }
    v16 = (struct s_14385f2c0_34 *)sub_144dd7540(a1->f0x9c_32);
    if (v16 == NULL) {
        v17 = 1;
    } else {
        v17 = (v16->f0x553_8 & 0x10) == 0;
    }
    v18 = sub_141951b30(a1, a2, a3, 0);
    v19 = v1->f0x10_32;
    if ((v19 & 0x11000020) != 0) {
        v20 = 0;
    } else if ((v1->f0x16_8 & 8) != 0 || (v1->f0x4_8 & 0x10) != 0) {
        v20 = 0;
    } else {
        v20 = !((v19 >> 25) & 1);
    }
    v21 = v17 & (uint8_t)v18;
    v22 = sub_144fc0db0(a1, a2);
    if (v21 == 1 && v20 != 0 && (uint8_t)v22 != 0) {
        v23 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        v24 = sub_1411f9eb0(((struct s_1404e0980_0 *)(v3)), 0, 1, 1, 0);
        if (__builtin_expect(!!((uint32_t)v24 == (uint32_t)sub_1411f9eb0(((struct s_1404e0980_0 *)(v3)), 0, 1, 1, ((uint64_t)(a1)))), 0)) {
            return v23;
        }
    }
    return 0;
}

int32_t sub_14385f4b0(struct s_14385f4b0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140140130_0 *v3;
    uint32_t local_14;

    if ((uint8_t)sub_1452dd630(a1->f0x9c_32, a2) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144e6ea40(a1->f0x9c_32);
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v2)));
            local_14 = 0;
            sub_140140130(v3, 0xa97193c3, &local_14);
            v1 = local_14;
        }
    }
    return v1;
}

void sub_14385f510(uint32_t a1, struct s_14385f510_1 *a2)
{
    struct s_14385f510_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_14385f510_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 64;
    v3 = 0;
    for (;;) {
        if (v3 >= (uint32_t)sub_144db6280(v1->f0x8_64)) break;
        v4 = ((uint64_t)(sub_144db6390(v2, v3)));
        if (v4 == 0) goto continue_b7;
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        if (v5 == 0) {
            ((fn_t)v6)(v4);
        } else {
            ((fn_t)v6)(v5, v4);
        }
    continue_b7:
        v3 = v3 + 1;
    }
    return;
}

int8_t sub_14385f580(uint32_t a1)
{
    struct s_14385f580_32 *v1;
    uint32_t local_c;

    v1 = (struct s_14385f580_32 *)sub_1450a16e0(a1);
    if (v1 != NULL && v1->f0x154_32 != 0) {
        sub_1402253c0(v1->f0x2d0_32, ((void *)(v1->f0x2d8_64)), &local_c, 0x3b276856);
        if (local_c == 0x4b83a1c7) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14385f5d0(struct s_14385f5d0_0 *a1)
{
    uint32_t v1;
    struct s_14385f5d0_32 *v2;
    struct s_140217560_2 *v3;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14385f5d0_32 *)sub_144fa1860(v1);
    if (v2 != NULL && (v2->f0xe4e_8 & 4) != 0) {
        return 0;
    }
    v3 = (struct s_140217560_2 *)sub_144e58940(v1);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144edc5f0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140bd27a0(a1, v3, 0xde03f192) != 0) {
        if ((uint8_t)sub_140329f40(a1, 0x119f1244) == 0) {
            if ((uint8_t)sub_140329f40(a1, 0x9c5d9c90) == 0) {
                v4 = sub_144e59150(a1->f0x9c_32);
                return v4 != 0;
            }
        }
    }
    return 0;
}

void sub_14385f670(struct s_14385f670_0 *a1, struct s_14385f670_1 *a2, uint32_t a3)
{
    uint32_t v1, v6;
    struct s_14385f670_32 *v2;
    struct s_14385f670_33 *v3;
    uint64_t v4, v5, v7;
    uint8_t local_38[16];

    if (a2->f0x30_8 != 3) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_14385f670_32 *)sub_144f03110(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_14385f670_33 *)v2->f0x38_64;
    }
    v4 = sub_144eb3780(v1);
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = ((uint64_t)(sub_144eb37f0(((void *)(v4 + 64)))));
    }
    if (v3 == NULL || v5 != (uint64_t)a1) {
        return;
    }
    if ((uint8_t)sub_14361fd40(v1) != 0) {
        return;
    }
    *(uint64_u *)&local_38[8] = 0x10000000001;
    *(ptr_u *)local_38 = v3;
    if (a1 != NULL) {
        if ((uint8_t)sub_144e23920(a1->f0x9c_32) == 0) {
            *(uint8_t *)&local_38[14] = 1;
            v6 = v1;
            sub_14385f7a0(((struct s_14385f7a0_0 *)(local_38)), v6);
            return;
        }
    }
    if ((v3->f0x71_8 & 0x10) != 0) {
        *(uint8_t *)&local_38[14] = 1;
        v6 = v1;
        sub_14385f7a0(((struct s_14385f7a0_0 *)(local_38)), v6);
        return;
    }
    if ((uint8_t)sub_14385f800(((struct s_140dc1420_32 *)(local_38)), a1->f0x9c_32, a3) != 0) {
        v6 = a2->f0x9c_32;
        sub_14385f7a0(((struct s_14385f7a0_0 *)(local_38)), v6);
        return;
    }
    if ((uint8_t)sub_14385f8d0(((struct s_14385f8d0_0 *)(local_38)), a1) != 0) {
        v6 = a2->f0x9c_32;
        sub_14385f7a0(((struct s_14385f7a0_0 *)(local_38)), v6);
        return;
    }
    if ((v3->f0x70_8 & 4) != 0) {
        if ((int32_t)v3->f0x6c_32 > 0) {
            v7 = 9;
        } else if (a3 == 0) {
            v7 = 7;
        } else {
            v7 = a3 != 3 ? a3 : 8;
        }
    } else {
        v7 = a3;
    }
    sub_14385fa60(((struct s_140dc1420_32 *)(local_38)), v7);
    v6 = a2->f0x9c_32;
    sub_14385f7a0(((struct s_14385f7a0_0 *)(local_38)), v6);
    return;
}

uint64_t sub_14385f7a0(struct s_14385f7a0_0 *a1, uint32_t a2)
{
    struct s_14385f7a0_32 *v1;

    sub_14385fa80(a1, a2);
    v1 = (struct s_14385f7a0_32 *)a1->f0x0_64;
    if (a1->f0xe_8 != 1) {
        if (a1->f0xc_8 != 1) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142e7eaa0)(((struct s_142e7eaa0_0 *)(v1)), a1->f0x8_32)));
        }
        if (!(v1->f0x74_f32 > 0.0f)) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142e7eae0)(((struct s_142e7eaa0_0 *)(v1)), a1->f0xd_8)));
        }
    } else if (a1->f0xf_8 == 1) {
        v1->f0x74_32 = 0x3f000000;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142e7eb10)(((struct s_14296a380_32 *)(v1)))));
}

int8_t sub_14385f800(struct s_14385f800_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14385f800_32 *v1;
    uint64_t v2, v5, v6;
    uint8_t v3;
    int32_t v4;
    struct s_144a56b60_0 *v7;

    v1 = (struct s_14385f800_32 *)sub_144fa1860(a2);
    if (__builtin_expect(!!((v1->f0xe48_8 & 1) != 0), 1)) {
        a1->f0xe_8 = 1;
        return 1;
    }
    v2 = sub_140b2f3d0(a2);
    v3 = (uint8_t)v2 ^ 1;
    if (((a3 != -1) | v3) == 0) {
        v1 = (struct s_14385f800_32 *)((v2 & 0xffffffffffffff00) | v3);
        a1->f0xe_8 = 1;
        return 1;
    }
    v1 = (struct s_14385f800_32 *)sub_144da10f0(a2);
    if ((v1->f0x3c4_8 & 4) != 0) {
        v4 = v1->f0x3b8_32;
        if (v4 >= 1) {
            v5 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v5 << 2) + 850) << 16 == 0x1620000) break;
                v5 = v5 + 1;
                if ((uint64_t)v4 == v5) goto L_b12;
            }
            if (a3 == 9) {
                a1->f0xe_8 = 1;
                return 1;
            }
        }
    }
L_b12:
    v6 = sub_144ef6280(a2);
    if ((*(uint8_t *)(v6 + 57) & 0x40) != 0 || (*(uint8_t *)(v6 + 197) & 0x40) != 0) {
        v7 = (struct s_144a56b60_0 *)sub_14362f940(a2);
        if (v7 != NULL) {
            v1 = (struct s_14385f800_32 *)sub_144a56b60(v7);
            if ((uint32_t)(uint64_t)v1 != -1) {
                a1->f0xe_8 = (uint32_t)(uint64_t)v1 == 9;
                a1->f0x8_32 = (uint32_t)(uint64_t)v1;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_14385f8d0(struct s_14385f8d0_0 *a1, struct s_14385f8d0_1 *a2)
{
    uint32_t v1, v5, v7, v8, v15;
    uint64_t v2, v18, v21;
    struct s_14385f8d0_32 *v3;
    struct s_14385f8d0_33 *v4;
    struct s_14385f8d0_34 *v6;
    void *v9;
    struct s_14385f8d0_35 *v10;
    struct s_14385f8d0_36 *v11;
    bool v12;
    struct s_14385f8d0_37 *v13, *v16, *v19;
    uint8_t v14, v17, v20, v22;

    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_144f3a1d0(v1)));
    v3 = (struct s_14385f8d0_32 *)sub_1450e1520(v1);
    if (((v3 == NULL) | (v2 == 0)) != 0) {
        return 0;
    }
    v4 = (struct s_14385f8d0_33 *)v3->f0x88_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x18_32;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        return 0;
    }
    if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return 0;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_14385f8d0_35 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
    if (v10 != NULL) {
        v11 = (struct s_14385f8d0_36 *)v10->f0x28_64;
        v12 = v11 == NULL;
        if (!v12) {
            v13 = (struct s_14385f8d0_37 *)v11->f0x28_64;
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v15 = *(uint32_u *)(v13->f0x10_64 + 840);
                if (((uint8_t)v15 & 0x10) != 0) {
                    v14 = 1;
                } else {
                    v14 = (uint8_t)v15 & 1;
                }
            }
            v16 = (struct s_14385f8d0_37 *)v11->f0x28_64;
            if (v16 == NULL) {
                v17 = 1;
            } else {
                v17 = (*(uint8_t *)(v16->f0x10_64 + 850) & 0x20) == 0;
            }
            v18 = sub_145268800(a2);
            if ((uint8_t)v18 == 0) {
                if (v14 == 0) {
                    return 0;
                }
                a1->f0xd_8 = v17;
                a1->f0xf_8 = 0;
                a1->f0xc_8 = 1;
                return 1;
            }
            if (!v12) {
                v19 = (struct s_14385f8d0_37 *)v11->f0x28_64;
                if (v19 != NULL) {
                    v20 = (*(uint8_t *)(v19->f0x10_64 + 841) & 4) >> 2;
                    goto L_b26;
                }
            }
            v20 = 0;
            goto L_b26;
        }
    }
    if ((uint8_t)sub_145268800(a2) == 0) {
        return 0;
    }
    v20 = 0;
L_b26:
    v21 = sub_1406d4030(((struct s_140407090_0 *)(v2 + 5136)));
    v22 = (uint8_t)v21 | v20;
    v18 = (v21 & 0xffffffffffffff00) | v22;
    if (v22 != 1) {
        a1->f0xf_8 = 0;
        a1->f0xc_8 = 1;
        return 1;
    }
    a1->f0xe_16 = 257;
    return 1;
}

void sub_14385fa60(struct s_14385fa60_0 *a1, uint32_t a2)
{
    if (a2 == -1) {
        a1->f0x8_32 = 1;
        return;
    }
    if (a2 != 9) {
        a1->f0x8_32 = a2;
        return;
    }
    a1->f0xe_8 = 1;
    return;
}

void sub_14385fa80(struct s_14385fa80_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(a2)))))), 0x55926425) == 0) {
        return;
    }
    if (a1->f0xe_8 != 0) {
        return;
    }
    if (a1->f0xc_8 != 1 || a1->f0xd_8 != 1) {
        a1->f0xf_8 = 0;
        a1->f0xc_16 = 1;
    } else {
        a1->f0xe_8 = 1;
    }
    return;
}

void sub_14385fad0(struct s_14385fad0_0 *a1)
{
    void *v1;
    uint16_t v2, v6;
    uint32_t v3, v7;
    uint64_t v4, v5;
    uint8_t local_20[16];

    if (__builtin_expect(!!((uint8_t)sub_14385fb40(a1->f0x9c_32, ((struct s_140014c20_0 *)(local_20))) != 0), 0)) {
        return;
    }
    v1 = (void *)sub_144d9fa40(a1->f0x9c_32);
    v2 = *(uint16_u *)&g_146dc8f44;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = sub_1407e4e80(((void *)(*(uint64_u *)&g_146dc8f28)), v4, v3);
            if ((uint8_t)sub_1402ea870(v1, (uint32_t)v5) != 0) break;
            v6 = *(uint16_u *)&g_146dc8f44;
            v7 = v3 + 1;
            v3 = v7;
            v4 = v6;
        } while (v3 < v6);
    }
    return;
}

int8_t sub_14385fb40(uint32_t a1, struct s_14385fb40_1 *a2)
{
    uint64_t v1, v3;
    struct s_144a56b60_0 *v2;

    v1 = sub_144ef6280(a1);
    if ((*(uint8_t *)(v1 + 57) & 0x40) != 0 || (*(uint8_t *)(v1 + 197) & 0x40) != 0) {
        v2 = (struct s_144a56b60_0 *)sub_14362f940(a1);
        if (v2 != NULL) {
            v3 = sub_144a56b60(v2);
            if ((uint32_t)v3 != -1) {
                a2->f0x8_32 = v3;
                return 1;
            }
        }
    }
    return 0;
}

void sub_14385fb90(uint32_t a1, struct s_1413b7360_1 *a2)
{
    struct s_1413b7360_0 *v1;

    v1 = (struct s_1413b7360_0 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1413b7360(v1, a2, 1, 0x1a10b2a1); return;
}

void sub_14385fbd0(struct s_145302dc0_1 *a1, uint32_t a2)
{
    struct s_14385fbd0_33 *v1;
    struct s_1438cf430_0 *v2;
    uint32_t local_14;

    if ((uint8_t)sub_144e52850(a2) == 0) {
        return;
    }
    v1 = (struct s_14385fbd0_33 *)sub_144da10f0(a2);
    v2 = (struct s_1438cf430_0 *)sub_1400febc0(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 16, 1);
    if (v2 == NULL) {
        return;
    }
    local_14 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_14 = 0;
    }
    sub_1438cf430(v2, a1, &local_14);
    return;
}

int8_t sub_14385fc80(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v2, v4, v5, v6;
    uint64_t v3;
    float v7, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a4 <= 3) {
        v1 = *(uint128_t *)a2;
        v2 = *(uint128_t *)a1;
        v3 = sub_144fd53c0();
        if (__builtin_expect(!!((((uint32_t)v3 - a3 > 500) & ((int32_t)(a3 - (uint32_t)v3) < 0)) == 1), 1)) {
            local_68 = v2;
            sub_144dc3790(&local_68, &local_48);
            local_78 = v1;
            sub_144dc3790(&local_78, &local_58);
            v4 = v_fsub32x4(local_48, local_58);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            if (2.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)))) {
                return 1;
            }
        }
    }
    return 0;
}

struct class_14666d538 *class_14666d538::ctor(struct s_1400016d0_33 *a2)
{
    uint8_t v1;
    struct s_14385fd80_32 *v2;
    uint32_t v3;
    void *v4, *v5;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14666d538_vtbl *)((void *)&g_14666d538));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = 0x1ffff;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = a2->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        this->f0x40_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    }
    v4 = ((char *)((void *)this)) + 416;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 92) = 0;
    this->f0x6c_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 116) = 0;
    this->f0x84_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 140) = 0;
    this->f0x9c_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    this->f0xb8_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    this->f0xe8_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 321) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 360) = 0;
    this->f0x178_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    this->f0x18d_64 = 0;
    sub_140c8de70(((struct s_140c8de70_0 *)(v4)));
    v5 = ((char *)((void *)this)) + 576;
    sub_140c8de70(((struct s_140c8de70_0 *)(v5)));
    memcpy(v4, &g_148fef040, 160);
    memcpy(v5, &g_148fef040, 160);
    sub_140c8dd20(0, v4);
    sub_140c8dd20(a2, v5);
    return this;
}

int16_t sub_14385ff40(struct s_14385ff40_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t rax;
    uint128_t v1, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71;
    void *v2, *v3;
    uint8_t v4, v12;
    uint64_t v5, v7;
    struct s_14385ff40_33 *v6;
    uint32_t v8;
    struct s_14385ff40_32 *v9, *v10, *v13, *v72;
    struct s_14385b3c0_3 *v11;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[64];

    v1 = *(uint128_t *)a2;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = a7;
    local_128 = 0;
    local_138 = u128(0x3f80000000000000, 0x0);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        if (a1->f0x30_8 != 2) {
            v5 = (rax & 0xffffffffffffff00) | 1;
        } else {
            v6 = (struct s_14385ff40_33 *)sub_144eb3780(a1->f0x9c_32);
            v7 = v6->f0x8_64;
            v8 = v6->f0xf40_32;
            v9 = (struct s_14385ff40_32 *)sub_140ea58b0(v7, v8, a3);
            if (v9 == NULL) {
                v5 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            } else if (v9->f0x34_32 - 5 > 1) {
                v10 = (struct s_14385ff40_32 *)sub_1409714f0(a1, &local_128, ((uint64_t)(&local_138)), a3, 0, 0);
                v5 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
            } else {
                v11 = (struct s_14385b3c0_3 *)sub_14096f870(v7, v8, a3);
                if (v11 == NULL) {
                    v5 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
                } else {
                    v12 = a8;
                    local_118 = v1;
                    sub_144dc3790(&local_118, local_108);
                    v5 = sub_14385b3c0(a1, a3, v9, v11, ((uint64_t)(local_108)), ((uint64_t)(&local_128)), ((uint64_t)(&local_138)), v12);
                }
            }
        }
    } else if (a3 == -1) {
        v13 = (struct s_14385ff40_32 *)sub_14096f920(local_f8, a1, a4);
        v14 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v15 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v16 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v17 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v18 = *(uint32_u *)&local_f8[8];
        v19 = *(uint32_u *)&local_f8[24];
        v20 = *(uint32_u *)&local_f8[40];
        v21 = *(uint32_u *)&local_f8[56];
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = *(uint32_u *)local_f8;
        v24 = *(uint32_u *)&local_f8[4];
        v25 = *(uint32_u *)&local_f8[16];
        v26 = v_fmuladd32x4(v14, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v16)));
        v27 = *(uint32_u *)&local_f8[20];
        v28 = *(uint32_u *)&local_f8[32];
        v29 = v_fmuladd32x4(v14, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v16)));
        v30 = *(uint32_u *)&local_f8[36];
        v31 = *(uint32_u *)&local_f8[48];
        v32 = v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v16)));
        v33 = *(uint32_u *)&local_f8[52];
        v34 = v_shuffle32x4(v26, v32, 0, 4, 1, 5);
        *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v14, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v15))));
        local_128 = *(uint128_t *)&local_f8[48];
        v35 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
        v36 = v_shuffle32x4(v_shuffle32x4(v26, v32, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v37 = v_shuffle32x4(v34, v35, 0, 4, 1, 5);
        v38 = v_shuffle32x4(v34, v35, 2, 6, 3, 7);
        v39 = v_fmuladd32x4(v36, v36, v_fmuladd32x4(v38, v38, v_fmul32x4(v37, v37)));
        v40 = rsqrtps(v39);
        v41 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40);
        v44 = (uint32_t)v43;
        v45 = v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v29);
        v46 = v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v26);
        v47 = v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v32);
        v48 = v_shuffle32x4(v47, v_shuffle32x4(v46, v45, 0, 5, 2, 3), 4, 5, 2, 3);
        v49 = v_shuffle32x4(v_shuffle32x4(v46, v45, 4, 5, 2, 3), v47, 0, 5, 2, 3);
        v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 4);
        v51 = v_fadd32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 6), v_shuffle32x4(v48, v48, 1, 2, 4, 5));
        v52 = v_fadd32x4(v51, v_shuffle32x4(v48, v48, 0, 1, 6, 4));
        v53 = (uint32_t)v_fcmp_olt32x4(0, v52);
        v54 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v48, v51), v52, 0, 1, 2, 7));
        v55 = rsqrtps(v54);
        v56 = v_shuffle32x4(v45, v45, 1, 1, 5, 5);
        v57 = v_shuffle32x4(v47, v47, 2, 2, 6, 6);
        v58 = v_shuffle32x4(v_shuffle32x4(v45, v47, 4, 5, 2, 3), v46, 2, 0, 5, 4);
        v59 = (uint32_t)v46;
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = v_fadd32x4(v58, v50);
        v62 = v_fsub32x4(v58, v50);
        v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v64 = v_shuffle32x4(v61, v62, 4, 1, 2, 3);
        v65 = v_shuffle32x4(v61, v62, 0, 5, 2, 3);
        v66 = (uint32_t)v63;
        v67 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 3, 3, 7, 7), v_shuffle32x4(v62, v54, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v60, v57) & v_fcmp_olt32x4(v56, v57), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v61, v62, 1, 0, 6, 6), v54, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v60, v56), v_fmul32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v65, v65, 1, 2), v54, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v64, v64, 0, 2, 5, 4), v54, 4, 1, 2, 3)))));
        v68 = v_fmul32x4(v67, v67);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = rsqrtps(v70);
        local_138 = v_fcmp_oeq32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), 0) | v_fmul32x4(v67, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71));
        v5 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
    } else {
        ((void (*)(FD_ANYARGS))sub_14383b2d0)(a1, &local_128, &local_138, a3,   &v72);
        v5 = ((uint64_t)v72 & 0xffffffffffffff00) | 1;
    }
    *(uint128_t *)v2 = local_138;
    *(uint128_t *)v3 = local_128;
    return v5;
}

void sub_1438603e0(struct s_1438603e0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v2, v5, v6, v10, v11, v14, v15, v16, v21, v22;
    bool v3;
    uint64_t v4, v7, v9, v23;
    struct s_1438603e0_32 *v8;
    uint128_t v12, v18, v19, v20, v24, v25, v26;
    struct s_1438603e0_33 *v13;
    struct s_1438603e0_34 *v17;
    uint64_t local_70;
    uint128_t local_68;

    local_70 = a2;
    v1 = a1->f0xb8_32;
    v2 = a1->f0x40_32;
    v3 = v1 != -1;
    v4 = sub_143860590(v2, v1);
    v5 = v2 & 0x1ffff;
    v6 = v2 >> 22;
    v7 = ((uint64_t)((v2 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)v7));
    v9 = v5 << 2;
    v10 = v8->f0x30_32;
    v11 = *(uint32_u *)(v8->f0x28_64 + v9);
    v12 = sub_143860660(*(uint8_t *)((((((v11 >> 17) & 0x3ff) ^ v6) | ((v11 & v10) ^ v10)) != 0 ? 0 : v8->f0x8_32 * v5 + v8->f0x0_64) + 48), ((char *)((void *)a1)) + 576, (uint8_t)v4, v3, a3);
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)v7));
    v14 = *(uint32_u *)(v13->f0x28_64 + v9);
    v15 = v13->f0x30_32;
    v16 = (((v14 >> 17) & 0x3ff) ^ v6) | ((v14 & v15) ^ v15);
    ((void (*)(FD_ANYARGS))sub_143860690)(&local_68, v16 != 0 ? 0 : v13->f0x8_32 * v5 + v13->f0x0_64, a1->f0xa0_32, (uint8_t)v16);
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)v7));
    v19 = a1->f0x124_32;
    v18 = (uint32_t)v12;
    v20 = a1->f0x128_32;
    v21 = v17->f0x30_32;
    v22 = *(uint32_u *)(v17->f0x28_64 + v9);
    v23 = ((((v22 >> 17) & 0x3ff) ^ v6) | ((v22 & v21) ^ v21)) != 0 ? 0 : v5 * v17->f0x8_32 + v17->f0x0_64;
    v24 = *(uint128_t *)(v23 + 112);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = a1->f0x120_32;
    *(uint128_t *)local_70 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), local_68, v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(v23 + 96), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(v23 + 80), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(v23 + 64), v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24)))));
    return;
}

int8_t sub_143860590(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v7, v10, v11;
    uint64_t v3, v5;
    struct s_143860590_32 *v4;
    uint8_t v8;
    struct s_143860590_33 *v9;
    struct s_143860590_35 *v12;

    v2 = a1 >> 22;
    v1 = a1 & 0x1ffff;
    v3 = ((uint64_t)((a1 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)v3));
    v5 = (uint64_t)v1 << 2;
    v6 = *(uint32_u *)(v4->f0x28_64 + v5);
    v7 = v4->f0x30_32;
    if (((a2 == -1) | (*(uint8_t *)((((((v6 >> 17) & 0x3ff) ^ v2) | ((v6 & v7) ^ v7)) != 0 ? 0 : v4->f0x8_32 * v1 + v4->f0x0_64) + 48) != 2)) != 0) {
        v8 = 0;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)v3));
        v10 = v9->f0x30_32;
        v11 = *(uint32_u *)(v9->f0x28_64 + v5);
        v12 = (struct s_143860590_35 *)sub_145305110(*(uint64_u *)(sub_144eb3780(*(uint32_u *)((((((v11 >> 17) & 0x3ff) ^ v2) | ((v11 & v10) ^ v10)) == 0 ? v1 * v9->f0x8_32 + v9->f0x0_64 : 0) + 156)) + 8), a2);
        if (v12 != NULL) {
            if ((v12->f0x30_8 & 1) != 0) {
                return 1;
            }
        }
        v8 = 0;
    }
    return v8;
}

float sub_143860660(uint8_t a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    if (a1 != 2) {
        return *(float_u *)(((char *)(a2)) + 24);
    }
    if (v1 != 0) {
        return *(float_u *)&g_149e42198;
    }
    if ((a3 | a4) == 1) {
        return *(float_u *)(((char *)(a2)) + 28);
    }
    return *(float_u *)(((char *)(a2)) + 24);
}

void sub_143860690(void *a1, struct s_143860690_1 *a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_143860690_32 *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    *(uint128_t *)a1 = 0;
    v1 = a2->f0x9c_32;
    v2 = (struct s_143860690_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14092e5c0(v2->f0x8_64, a3) == 0) {
        return;
    }
    v3 = (uint32_t)sub_14385bbb0(v1, a3);
    if (v3 == 1) {
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    } else {
        if (v3 != 3) {
            if (v3 != 2) {
                return;
            }
            v4 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
            *(uint128_t *)a1 = v_fmul32x4(v9, v4);
            return;
        }
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    }
    v10 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v9 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v13, v_fneg32x4(v13));
    *(uint128_t *)a1 = v_fmul32x4(v9, v4);
    return;
}

int32_t sub_143860780(struct s_143860780_0 *a1, struct s_143860780_1 *a2, struct s_143860780_2 *a3, struct s_143860780_3 *a4, uint64_t a5)
{
    struct s_143860780_38 *v1;
    uint32_t v2, v6, v7, v8, v11, v12, v16, v17, v18, v21, v22, v25, v26, v29;
    uint64_t v3, v5, v13, v15, v23;
    struct s_143860780_35 *v4;
    uint8_t v9, v19, v27;
    struct s_143860780_33 *v10;
    struct s_143860780_37 *v14;
    struct s_143860780_34 *v20;
    struct s_143860780_36 *v24;
    struct s_143860780_32 *v28;

    v1 = (struct s_143860780_38 *)a5;
    v2 = a4->f0x40_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)a3) {
        if (__builtin_expect(!!(a3 == NULL), 1)) {
            v8 = 0x1ffff;
        } else {
            v9 = a3->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)a3 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        a4->f0x40_32 = v8;
    }
    v12 = a4->f0x88_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v16 = v14->f0x30_32;
            v17 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            v15 = (((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0;
        }
    } else {
        v15 = 0;
    }
    if (__builtin_expect(!!(v15 != (uint64_t)a2), 0)) {
        if (a2 == NULL) {
            v18 = 0x1ffff;
        } else {
            v19 = a2->f0x30_8;
            v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
            v21 = (uint32_t)(((uint64_t)a2 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            v18 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
        }
        a4->f0x88_32 = v18;
    }
    v22 = a4->f0x58_32;
    v23 = (uint64_t)v22 & 0x1ffff;
    if (__builtin_expect(!!(v23 != 0x1ffff), 0)) {
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
        if (v24 != NULL) {
            v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
            if (((v25 >> 17) & 0x3ff) == v22 >> 22 && (v26 = v24->f0x30_32, (v25 & v26) == v26) && (uint32_t)v23 * v24->f0x8_32 + v24->f0x0_64 == (uint64_t)a1) goto L_143860838;
        }
    }
    v27 = a1->f0x30_8;
    v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3))));
    v29 = (uint32_t)(((uint64_t)a1 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
    a4->f0x58_32 = (((uint32_t)v27 & 0x1f) << 17) | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000) | v29;
L_143860838:
    a4->f0x194_8 = v1->f0x194_8;
    memcpy(((char *)((void *)a4)) + 416, ((char *)((void *)v1)) + 416, 160);
    memcpy(((char *)((void *)a4)) + 576, ((char *)((void *)v1)) + 576, 160);
    return sub_143860a60(a1, a4, 0);
}

int32_t sub_143860a60(struct s_143860a60_0 *a1, struct s_143860a60_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v7, v10, v11, v24, v26, v29, v30, v32, v33, v34, v35, v38, v39, v41;
    uint64_t v2, v8, v15, v16, v21, v36, v42;
    struct s_143860a60_32 *v3;
    void *v6, *v12, *v13, *v17, *v18, *v40, *v44, *v47, *v49, *v59, *v86;
    struct s_143860a60_33 *v9;
    uint128_t v14, v19, v45, v46, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v87, v88, v89, v90, v91, v92, v93, v94;
    uint8_t v20, v23;
    int32_t v22;
    bool v25;
    struct s_143860a60_34 *v27;
    struct s_143860a60_35 *v28;
    struct s_143860a60_36 *v31;
    struct s_143860a60_38 *v37;
    struct s_140264ac0_0 *v43;
    uint8_t local_130;
    uint8_t local_12f[2];
    uint8_t local_12d;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a2->f0x88_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return 20;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 20;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 20;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 20;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 20;
    }
    v7 = a2->f0x40_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return 7;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return 7;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
        return 7;
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) != v11) {
        return 7;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return 7;
    }
    v13 = ((char *)((void *)a1)) + 112;
    v14 = *(uint128_t *)v13;
    v15 = (uint32_t)v8 * v9->f0x8_32;
    *(uint8_t *)&local_12f[1] = a3;
    v16 = (uint32_t)v2 * v3->f0x8_32;
    v17 = ((char *)(v6)) + v16;
    v18 = ((char *)(v12)) + v15;
    local_d8 = v14;
    sub_144dc3790(&local_d8, &local_a8);
    v19 = local_a8;
    local_12c = a2->f0xb8_32;
    local_12d = a2->f0x160_8;
    v20 = a2->f0x194_8;
    local_b8 = v19;
    v21 = sub_143861230(a1, &local_b8, ((struct s_1400016d0_33 *)(v18)), v17, ((uint64_t)(a2)), ((uint64_t)(&local_12d)), ((uint64_t)(&local_12c)), v20);
    if (a2->f0xa0_32 != (uint32_t)v21) {
        a2->f0xa0_32 = v21;
    }
    v22 = local_12c;
    if (a2->f0xb8_32 != (uint32_t)v22) {
        a2->f0xb8_32 = v22;
    }
    v23 = local_12d;
    if (a2->f0x160_8 != v23) {
        a2->f0x160_8 = v23;
    }
    if (__builtin_expect(!!((uint32_t)v21 == -1), 0)) {
        v24 = 13;
    } else {
        local_e8 = *(uint128_t *)v13;
        v25 = v22 > -1;
        if (__builtin_expect(!!((uint8_t)sub_14385ff40(((struct s_1400016d0_33 *)(v18)), &local_e8, (uint32_t)v21, 0xffffffff, ((uint64_t)(&local_118)), ((uint64_t)(&local_f8)), v25, 1) == 0), 1)) {
            return 14;
        }
        sub_143861ef0(*(uint8_t *)(((char *)(v18)) + 48), *(uint32_u *)(((char *)(v18)) + 156), a2->f0xa0_32, ((char *)((void *)a2)) + 400);
        if (__builtin_expect(!!((uint8_t)sub_143861f40(a1, a2, &local_108) == 0), 1)) {
            return 15;
        }
        if (__builtin_expect(!!(!v25 && *(uint8_t *)&local_12f[1] != 0 && a2->f0x190_32 != 6), 1)) {
            local_c8 = local_118;
            if ((uint8_t)sub_140e59fb0(a1, &local_c8, 3.0f, ((struct s_1400044d0_16 *)(local_128)), 1) != 0) {
                local_118 = *(uint128_t *)local_128;
            }
        }
        v26 = a1->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v26) != 0) {
            v27 = (struct s_143860a60_34 *)sub_144da6540(v26);
            if (v27 == NULL) goto L_143860ed0;
            v28 = (struct s_143860a60_35 *)v27->f0x1098_64;
            if (v28 == NULL) goto L_143860ed0;
            if ((uint8_t)sub_140563400(((struct s_140003c80_0 *)(((char *)((void *)v28)) + 320))) != 0 || v28->f0x424_8 != 1) goto L_143860ed0;
        }
        *(uint8_t *)local_128 = 0;
        local_130 = 0;
        *(uint8_t *)local_12f = 0;
        v29 = a2->f0x88_32;
        v30 = a2->f0xa0_32;
        v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
        v32 = v29 & 0x1ffff;
        v33 = v31->f0x30_32;
        v34 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
        if (__builtin_expect(!!(((v30 == -1) | (*(uint8_t *)(((((v29 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v32 * v31->f0x8_32 + v31->f0x0_64 : 0) + 48) != 2)) == 0), 0)) {
            v35 = a2->f0x40_32;
            v36 = (uint64_t)v35 & 0x1ffff;
            if (v36 != 0x1ffff) {
                v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
                if (v37 != NULL) {
                    v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                    if (((v38 >> 17) & 0x3ff) == v35 >> 22) {
                        v39 = v37->f0x30_32;
                        if ((v38 & v39) == v39) {
                            v40 = (void *)v37->f0x0_64;
                            if (v40 != NULL) {
                                v41 = (uint32_t)sub_140ea5850(*(uint32_u *)(((char *)(v40)) + (uint32_t)v36 * v37->f0x8_32 + 156), v30);
                                if (v41 == 3) {
                                    local_130 = 0;
                                    *(uint8_t *)local_128 = 1;
                                    *(uint8_t *)local_12f = 1;
                                } else if (v41 == 2) {
                                    *(uint8_t *)local_128 = 1;
                                    local_130 = 0;
                                } else if (v41 == 1) {
                                    *(uint8_t *)local_128 = 0;
                                    local_130 = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        v42 = sub_144e6ea40(v26);
        if (v42 != 0) {
            v43 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v42)));
            sub_140264ac0(v43, 0x35104be48, local_128, 0x8000);
            sub_140264ac0(v43, 0x3a08ecb7f, &local_130, 0x8000);
            sub_140264ac0(v43, 0x332d26262, local_12f, 0x8000);
        }
    L_143860ed0:
        v44 = ((char *)(v18)) + 64;
        v45 = *(uint128_t *)v44;
        v46 = *(uint128_t *)(((char *)(v18)) + 112);
        v47 = ((char *)(v18)) + 80;
        v48 = *(uint128_t *)v47;
        v49 = ((char *)(v18)) + 96;
        v50 = *(uint128_t *)v49;
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v52 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v51, v51, 1, 3)), 0x4200000042000000, v_fneg32x4(v46)), local_118);
        v53 = v_shuffle32x4(v_fmul32x4(v52, v45), 0, 0, 1, 2, 7);
        v54 = v_shuffle32x4(v_fmul32x4(v52, v48), 0, 0, 1, 2, 7);
        v55 = v_shuffle32x4(v_fmul32x4(v52, v50), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v54, 0, 2, 4, 6), v_shuffle32x4(v55, v54, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v53, v54, 0, 2, 4, 6), v_shuffle32x4(v53, v54, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
        v59 = ((char *)((void *)a2)) + 288;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v58, *(uint128_u *)v59)) & 7) != 0) {
            *(uint128_t *)v59 = v58;
            v45 = *(uint128_t *)v44;
            v48 = *(uint128_t *)v47;
            v50 = *(uint128_t *)v49;
        }
        v60 = local_f8;
        v61 = v_shuffle32x4(v50, v_shuffle32x4(v45, v48, 0, 5, 2, 3), 4, 5, 2, 3);
        v62 = v_shuffle32x4(v_shuffle32x4(v45, v48, 4, 5, 2, 3), v50, 0, 5, 2, 3);
        v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 4);
        v64 = v_fadd32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 6), v_shuffle32x4(v61, v61, 1, 2, 4, 5));
        v65 = v_fadd32x4(v64, v_shuffle32x4(v61, v61, 0, 1, 6, 4));
        v66 = (uint32_t)v_fcmp_olt32x4(0, v65);
        v67 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v61, v64), v65, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v68 = rsqrtps(v67);
        v69 = v_shuffle32x4(v48, v48, 1, 1, 5, 5);
        v70 = v_shuffle32x4(v50, v50, 2, 2, 6, 6);
        v71 = v_shuffle32x4(v_shuffle32x4(v48, v50, 4, 5, 2, 3), v45, 2, 0, 5, 4);
        v72 = (uint32_t)v45;
        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        v74 = v_fadd32x4(v63, v71);
        v75 = v_fsub32x4(v71, v63);
        v76 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v77 = v_shuffle32x4(v74, v75, 4, 1, 2, 3);
        v78 = v_shuffle32x4(v74, v75, 0, 5, 2, 3);
        v79 = (uint32_t)v76;
        v80 = v_select32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v76, v76, 3, 3, 7, 7), v_shuffle32x4(v75, v67, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v73, v70) & v_fcmp_olt32x4(v69, v70), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v74, v75, 1, 0, 6, 6), v67, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v73, v69), v_fmul32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v78, v78, 1, 2), v67, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v77, v77, 0, 2, 5, 4), v67, 4, 1, 2, 3), v_shuffle32x4(v79, v79, 0, 0, 0, 0)))));
        v81 = (uint32_t)v80;
        v82 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
        v83 = v_shuffle32x4(v82, v60, 0, 5, 2, 7);
        v84 = v_shuffle32x4(v82, v60, 4, 1, 2, 7);
        v85 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6)), v_shuffle32x4(v84, v84, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_shuffle64x2(v60, v82, 1, 2), v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v83, v83, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v80, v80, 3, 3, 7, 7), v60))))));
        v86 = ((char *)((void *)a2)) + 320;
        if ((v_fcmp_une32x4(v85, *(uint128_u *)v86) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint128_t *)v86 = v85;
        }
        v87 = *(uint128_t *)(((char *)(v17)) + 112);
        v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v89 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v88, v88, 1, 3)), 0x4200000042000000, v_fneg32x4(v87)), local_108);
        v90 = v_shuffle32x4(v_fmul32x4(v89, *(uint128_u *)(((char *)(v17)) + 64)), 0, 0, 1, 2, 7);
        v91 = v_shuffle32x4(v_fmul32x4(v89, *(uint128_u *)(((char *)(v17)) + 80)), 0, 0, 1, 2, 7);
        v92 = v_shuffle32x4(v_fmul32x4(v89, *(uint128_u *)(((char *)(v17)) + 96)), 0, 0, 1, 2, 7);
        v93 = v_fadd32x4(v_shuffle32x4(v92, v91, 0, 2, 4, 6), v_shuffle32x4(v92, v91, 1, 3, 5, 7));
        v94 = v_fadd32x4(v_shuffle32x4(v90, v91, 0, 2, 4, 6), v_shuffle32x4(v90, v91, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)a2)) + 384) = v_fadd32x4(v_shuffle32x4(v94, v93, 0, 2, 4, 6), v_shuffle32x4(v94, v93, 1, 3, 5, 7));
        v24 = 0;
    }
    return v24;
}

int32_t sub_143861230(void *a1, void *a2, struct s_143861230_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t rbp;
    uint32_t v1, v4, v18, v22, v23, v24, v25, v26, v30, v31, v41, v45, v47, v48, v51, v54, v56, v57, v62,
        v63, v65, v67, v70, v76, v91, v97, v101, v103, v112, v117, v118, v119, v122;
    struct s_143861230_32 *v2;
    uint8_t v3, v19, v33, v35, v60, v61, v72, v99, v100, v102, v109, v116;
    uint64_t v5, v21, v32, v36, v43, v44, v46, v49, v50, v66, v68, v69, v93, v94, v96, v98, v113;
    struct s_143861230_33 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v38, v39, v58, v59, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v114, v115;
    void *v15, *v52, *v55, *v92, *v104, *v120, *v121;
    struct s_143861230_34 *v17;
    struct s_143861230_35 *v27;
    struct s_143861230_37 *v28;
    struct s_143861230_38 *v29;
    struct s_143862b30_3 *v34;
    struct s_143862b30_2 *v37;
    struct s_143861230_41 *v40;
    struct s_143861230_42 *v42;
    bool v53;
    struct s_143861230_44 *v64;
    struct s_143861230_47 *v71;
    struct s_143861230_48 *v73;
    struct s_143861230_49 *v74;
    struct s_143861230_50 *v75;
    struct s_143861230_51 *v77;
    struct s_143861230_55 *v90;
    struct s_143861230_56 *v95;
    struct s_14167d790_1 *v105;
    struct s_143861230_52 *v106;
    struct s_1417330e0_0 *v107;
    struct s_143861230_53 *v108;
    struct s_143862b30_3 *v110;
    struct s_143862b30_2 *v111;
    uint32_t local_2fc;
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint8_t local_2f0[4];
    uint8_t local_2ec[4];
    uint8_t local_2e8[4];
    uint8_t local_2e4[4];
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint8_t local_2d0[4];
    uint8_t local_2cc[4];
    uint64_t local_2c8;
    uint8_t local_2c0[8];
    uint8_t local_2b8[8];
    uint64_t local_2b0;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint8_t local_298[40];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f0[258];

    *(uint16_u *)local_1f0 = 0;
    *(uint8_t *)&local_1f0[2] = 1;
    *(v256_u *)&local_1f0[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1f0[72] = 0;
    *(v256_u *)&local_1f0[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1f0[112] = 0;
    *(v256_u *)&local_1f0[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[226] = v256(0, 0, 0, 0);
    local_2e0 = (uint64_t)a1;
    sub_144ed0120(local_1f0, 0, a1);
    sub_144ed0120(local_1f0, 1, a3);
    v1 = a3->f0x30_32;
    if (!(((uint32_t)28 >> (v1 & 0x1f)) & 1)) {
        return 0xffffffff;
    }
    v2 = (struct s_143861230_32 *)((uint64_t (*)(FD_ANYARGS))sub_144db62b0)(a3, 1);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    if ((uint8_t)v1 == 2) {
        v3 = a3->f0xfa_8;
        v4 = (rbp & 0xffffffffffffff00) | (uint8_t)(v3 == 12);
        if (v3 != 12) {
            v5 = 0;
        } else {
            v6 = (struct s_143861230_33 *)sub_144e2a320(a3->f0x9c_32);
            v5 = sub_140a06b70(v6->f0x8_64, (uint8_t)v6->f0x14_32);
        }
        *(uint32_u *)local_2cc = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
    } else {
        *(uint32_u *)local_2cc = 0;
        v4 = 0;
        v5 = 0;
    }
    v7 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
    v13 = v_fmul32x4(v7, v12);
    if ((uint8_t)v4 != 0) {
        v14 = v_fmuladd32x4(v_fneg32x4(v12), v7, u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v14 = v13;
    }
    *(uint32_u *)local_2e4 = v4;
    if ((uint8_t)v5 == 0) {
        v14 = v13;
    }
    v15 = ((char *)((void *)a3)) + 112;
    local_208 = *(uint128_t *)v15;
    sub_144dc3790(&local_208, local_298);
    v16 = v_fsub32x4(*(uint128_t *)local_298, *(uint128_u *)a2);
    v17 = (struct s_143861230_34 *)sub_144eb3780(a3->f0x9c_32);
    local_2f4 = 0xffffffff;
    local_2d8 = (uint64_t)v17;
    local_2c8 = (uint64_t)a4;
    local_2b0 = (uint64_t)a2;
    *(uint32_u *)local_2d0 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 2) {
        local_2fc = 0xffffffff;
        v18 = v1;
        v19 = 0;
        v20 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else if ((v17->f0x11_8 & 0x20) != 0) {
        *(uint32_u *)local_2d0 = 0;
        local_2fc = 0xffffffff;
        v18 = v1;
        v19 = 0;
        v20 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v21 = v17->f0x8_64;
        v22 = v17->f0xf40_32;
        *(uint32_u *)local_2f0 = v1;
        v23 = (uint32_t)sub_140bd2f00(v21, v22);
        if (__builtin_expect(!!(v23 == 0), 0)) {
            local_2fc = 0xffffffff;
            v19 = 0;
            v20 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v24 = *(uint32_u *)local_2e4;
            local_2fc = 0xffffffff;
            local_2f4 = 0xffffffff;
            *(uint32_u *)local_2e4 = ((uint64_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 ^ 1);
            v25 = 0;
            v26 = 0;
            v20 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            do {
                v27 = (struct s_143861230_35 *)sub_140ea58b0(v17->f0x8_64, v17->f0xf40_32, v25);
                if (v27 == NULL) goto continue_b43;
                v28 = (struct s_143861230_37 *)sub_144da6540(*(uint32_u *)(local_2e0 + 156));
                if (v28 != NULL) {
                    v29 = (struct s_143861230_38 *)v28->f0x1098_64;
                    if (v29 != NULL && (v30 = v29->f0x420_32, ((v30 != -1) & (v25 != v30)) != 0)) goto continue_b43;
                }
                v31 = v27->f0x34_32;
                if (__builtin_expect(!!(v31 - 5 > 1), 1)) {
                    if (__builtin_expect(!!(v31 == 1), 0)) {
                        v32 = sub_14096f790(a3, v25, 0xffffffff);
                        v26 = (uint8_t)sub_143847520(a3, (uint32_t)v32) != 0 ? 1 : (uint32_t)(uint8_t)v26;
                    }
                    if (((uint8_t)v26 & 1) == 0) goto continue_b43;
                } else {
                    if (v31 == 6 && *(uint8_t *)(a5 + 589) == 0) goto continue_b43;
                    if (v31 == 5) {
                        if (*(uint8_t *)(a5 + 588) == 0) goto continue_b43;
                    }
                }
                v33 = a8;
                v34 = (struct s_143862b30_3 *)local_2c8;
                v35 = (uint8_t)v26 & 1;
                v36 = a5;
                v37 = (struct s_143862b30_2 *)local_2e0;
                local_218 = *(uint128_t *)local_2b0;
                if (__builtin_expect(!!((uint32_t)sub_143862b30(((struct s_1400044d0_16 *)(&local_218)), a3, v37, v34, v36, v25, 0xffffffff, v31 == 1, v31, v33, ((uint64_t)(local_298)), v35) == 0), 1)) {
                    v38 = *(uint128_t *)local_298;
                    if (((v27->f0x34_32 != 6) | *(uint8_t *)local_2e4) == 0) {
                        v39 = *(uint32_u *)&g_149e421b0;
                        v38 = v_fadd32x4(v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0));
                        *(uint128_t *)local_298 = v38;
                    }
                    if ((v_fcmp_uge32x4(v20, v38) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v40 = (struct s_143861230_41 *)local_2c8;
                        if (v40->f0x30_8 == 2 && v40->f0xfa_8 <= 6) {
                            v41 = v40->f0x9c_32;
                            *(uint32_u *)local_2e8 = v41;
                            v42 = (struct s_143861230_42 *)sub_144eb3780(v41);
                            if (v42 != NULL) {
                                v43 = sub_1450e1d70(v42, ((void *)(local_2e0)));
                                v44 = sub_1450e1670(v40, (uint32_t)v43, 13);
                                v45 = a3->f0x9c_32;
                                *(uint32_u *)local_2ec = v44;
                                v46 = sub_140ea5850(v45, v25);
                                v47 = *(uint32_u *)local_2e8;
                                v48 = *(uint32_u *)local_2ec;
                                local_2f8 = v46;
                                v49 = sub_140ea5850(v47, v48);
                                if (local_2f8 == (uint32_t)v49) {
                                    v50 = sub_140bd2870(v42->f0x8_64, (uint32_t)v43);
                                    if ((uint32_t)v50 != (uint32_t)v43) {
                                        if (sub_140565290(*(uint32_u *)local_2e8, (uint32_t)v50) != 0) goto continue_b43;
                                    }
                                }
                            }
                        }
                        v51 = local_2f4;
                        v52 = (void *)a7;
                        v53 = v35 != 0;
                        local_2fc = v53 ? 0xffffffff : v25;
                        *(uint32_u *)v52 = 0xffffffff;
                        local_2f4 = v53 ? v25 : v51;
                        v20 = v38;
                    }
                }
            continue_b43:
                v54 = v25 + 1;
                v25 = v54;
            } while (v23 != v25);
            v19 = v26;
        }
        v18 = *(uint32_u *)local_2f0;
    }
    local_2d8 = local_2d8 + 64;
    if (v2->f0x83d_8 == 0) {
        v55 = (void *)local_2d8;
        v56 = local_2fc;
    } else {
        v57 = local_2f4;
        *(uint32_u *)local_2f0 = v18;
        v58 = v_shuffle32x4(v_fmul32x4(v14, v16), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        if (v57 != -1) {
            v20 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        }
        v60 = (uint8_t)*(uint32_u *)local_2cc ^ 1;
        v61 = v19 & 1;
        *(uint32_u *)local_2ec = 0;
        *(uint8_t *)local_2e4 = v60;
        v62 = 0;
        v63 = 0;
        for (;;) {
            if (*(uint8_t *)(a5 + 586) != 0 || v63 == (uint32_t)*(int8_t *)local_2d8) {
                v64 = (struct s_143861230_44 *)sub_145305110(v17->f0x8_64, v63);
                if (v64 != NULL) {
                    v65 = v64->f0x30_32;
                    if ((int8_t)v64->f0x34_8 < 0) {
                        v66 = sub_1438542b0(a3, ((struct s_1400016d0_33 *)(local_2e0)), v63);
                        if ((uint32_t)v66 == -1) goto L_b66;
                        *(uint32_u *)local_2e8 = (v66 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v66 == (uint32_t)*(int8_t *)local_2d8);
                        v67 = v64->f0x30_32;
                    } else {
                        *(uint32_u *)local_2e8 = 0;
                        v67 = v65;
                    }
                    if ((!((v67 >> 16) & 1) | *(uint8_t *)local_2e4) == 0) {
                        if ((uint8_t)sub_144e68010(a3) == 0) goto L_b66;
                    }
                    if (*(uint8_t *)(a5 + 585) != 0 || ((uint8_t)v65 & 1) == 0) {
                        if (sub_144db6390(((void *)(local_2d8)), v63) == 0 || *(uint8_t *)(a5 + 584) == 1) {
                            if ((uint8_t)sub_1457c2220(((struct s_1400016d0_33 *)(local_2e0)), a3, v63) == 0) {
                                if ((uint8_t)sub_143847520(a3, v63) != 0) {
                                    if (*(uint8_t *)local_2cc != 0) {
                                        if ((uint8_t)sub_144e68010(a3) != 0 && (v64->f0x32_8 & 1) == 0) goto L_b66;
                                    }
                                    if (local_2f4 != -1) {
                                        if (v63 == (uint32_t)sub_14096f790(a3, local_2f4, 0xffffffff)) {
                                            v68 = local_2f4;
                                            goto L_b77;
                                        }
                                    }
                                }
                                v68 = sub_140566f90(v63, a3, 0, 1, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) > 0.0f);
                                if ((uint32_t)v68 == -1) goto L_b66;
                            L_b77:
                                v69 = v17->f0x8_64;
                                v70 = v17->f0xf40_32;
                                local_2f8 = v68;
                                v71 = (struct s_143861230_47 *)sub_140ea58b0(v69, v70, (uint32_t)v68);
                                v72 = a3->f0x30_8;
                                if (((v71->f0x34_32 == 1) & (v72 == 3)) == 0) {
                                    v73 = (struct s_143861230_48 *)local_2e0;
                                    *(uint8_t *)local_2c0 = v72;
                                    v74 = (struct s_143861230_49 *)sub_144da6540(v73->f0x9c_32);
                                    if (v74 != NULL) {
                                        v75 = (struct s_143861230_50 *)v74->f0x1098_64;
                                        if (v75 != NULL) {
                                            v76 = v75->f0x420_32;
                                            if (v76 != -1 && v76 != local_2f8) goto L_b66;
                                        }
                                    }
                                    v77 = (struct s_143861230_51 *)local_2c8;
                                    if (__builtin_expect(!!(v77 != NULL && v77->f0x30_8 == 2), 1)) {
                                        v78 = *(uint128_t *)(((char *)((void *)v77)) + 112);
                                        local_248 = v78;
                                        sub_144dc3790(&local_248, local_298);
                                        v79 = *(uint128_t *)(local_2c8 + 64);
                                        v80 = v_fsub32x4(*(uint128_t *)local_298, *(uint128_u *)local_2b0);
                                        local_258 = v78;
                                        v81 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                                        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                                        v84 = rsqrtps(v83);
                                        v85 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84);
                                        v86 = v_shuffle32x4(v_fmul32x4(v85, v_fmul32x4(v79, v80)), 0, 0, 1, 2, 7);
                                        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                                        sub_144dc3790(&local_258, local_298);
                                        local_268 = *(uint128_t *)v15;
                                        sub_144dc3790(&local_268, &local_228);
                                        v88 = v_shuffle32x4(v_fmul32x4(v85, v_fmul32x4(v79, v_fsub32x4(*(uint128_t *)local_298, local_228))), 0, 0, 1, 2, 7);
                                        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                                        if (((uint8_t)(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))) ^ v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)))) & 1) == 0) {
                                            if (*(uint8_t *)(a5 + 430) != 1) goto L_b66;
                                            v90 = (struct s_143861230_55 *)local_2c8;
                                            if (__builtin_expect(!!(v90->f0xfa_8 <= 6), 0)) {
                                                v91 = v90->f0x9c_32;
                                                local_2a0 = v91;
                                                v92 = (void *)sub_144eb3780(v91);
                                                if (v92 != NULL) {
                                                    v93 = local_2e0;
                                                    *(ptr_u *)local_2b8 = v92;
                                                    v94 = sub_1450e1d70(v92, ((void *)(v93)));
                                                    v95 = ((struct s_140007210_32 *)(*(ptr_u *)local_2b8));
                                                    local_2a4 = v94;
                                                    v96 = sub_140bd2870(v95->f0x8_64, (uint32_t)v94);
                                                    if ((uint32_t)v96 != local_2a4) {
                                                        v97 = local_2a0;
                                                        *(uint8_t *)local_2b8 = *(uint8_t *)local_2f0 != 2;
                                                        v98 = sub_140565290(v97, (uint32_t)v96);
                                                        if (v98 != 0) goto L_b66;
                                                        v99 = *(uint8_t *)local_2b8 | *(uint8_t *)local_2d0;
                                                        goto L_b87;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (__builtin_expect(!!(*(uint8_t *)local_2f0 == 2), 1)) {
                                        v99 = *(uint32_u *)local_2d0;
                                    L_b87:
                                        if (((v99 | (uint8_t)v65) & 1) == 0) goto L_b66;
                                    }
                                    if (sub_144db6390(((void *)(local_2d8)), v63) == 0) {
                                        v100 = *(uint8_t *)local_2c0;
                                        v101 = v65;
                                    } else {
                                        v102 = *(uint8_t *)local_2c0;
                                        v103 = (uint8_t)v65;
                                        v100 = v102;
                                        v101 = v63 != (uint32_t)*(int8_t *)local_2d8 ? v103 : (v102 == 3 ? 1 : v103);
                                    }
                                    if (v100 == 3) {
                                        v104 = (void *)local_2d8;
                                        v105 = (struct s_14167d790_1 *)sub_144db6390(v104, (uint32_t)*(int8_t *)v104);
                                        if (v105 != NULL && ((uint8_t)v101 & 1) == 0) {
                                            if ((uint8_t)sub_14167d790(((struct s_1400016d0_33 *)(local_2e0)), v105, 1) == 0) goto L_b66;
                                        }
                                    }
                                    v106 = (struct s_143861230_52 *)sub_140217870(a3, ((struct s_1400016d0_33 *)(local_2e0)), local_2f8, v63);
                                    if (v106 != NULL) {
                                        v107 = (struct s_1417330e0_0 *)v106->f0x10_64;
                                        *(ptr_u *)local_2c0 = v106;
                                        if (sub_1417330e0(v107, 9) == 0) goto L_b66;
                                        *(uint32_u *)local_298 = 8;
                                        *(v256_u *)&local_298[8] = v256(0, 0, 0, 0);
                                        v108 = ((struct s_14003aff0_32 *)(*(ptr_u *)local_2c0));
                                        *(uint32_u *)&local_298[8] = v108->f0x20_32;
                                        *(uint32_u *)&local_298[4] = 8;
                                        *(uint64_u *)&local_298[12] = 0x1b922298b9933991;
                                        sub_14383a020(&local_29c, ((struct s_1400763f0_34 *)(local_1f0)), local_298);
                                        if (local_29c == 0) goto L_b66;
                                    }
                                    v109 = a8;
                                    v110 = (struct s_143862b30_3 *)local_2c8;
                                    v111 = (struct s_143862b30_2 *)local_2e0;
                                    v112 = (v64->f0x30_32 >> 13) & 1 ? (uint32_t)(uint8_t)~(uint8_t)v101 : 0;
                                    v113 = a5;
                                    v62 = ((uint64_t)v112 & 0xffffffffffffff00) | ((uint8_t)v112 | (uint8_t)v62);
                                    local_238 = *(uint128_t *)local_2b0;
                                    if ((uint32_t)sub_143862b30(((struct s_1400044d0_16 *)(&local_238)), a3, v111, v110, v113, 0xffffffff, v63, 1, 1, v109, ((uint64_t)(local_298)), v61) != 0) goto continue_b67;
                                    v114 = *(uint128_t *)local_298;
                                    v115 = v_fadd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v114);
                                    if (((uint8_t)v101 & 1) != 0) {
                                        v114 = v115;
                                    }
                                    if (__builtin_expect(!!(*(uint8_t *)local_2e8 == 0), 0)) {
                                        v115 = v114;
                                    }
                                    if ((v_fcmp_uge32x4(v20, v115) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (*(uint8_t *)local_2ec & 1) == 0) goto continue_b67;
                                    v116 = *(uint8_t *)local_2f0;
                                    *(uint32_u *)a7 = v63;
                                    if (v116 == 2 || v63 != (uint32_t)*(int8_t *)local_2d8) {
                                        v117 = local_2f8;
                                        *(uint32_u *)local_2ec = v101;
                                        local_2fc = v117;
                                        v20 = v115;
                                        goto continue_b67;
                                    }
                                    v118 = local_2f8;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        L_b66:
            v62 = v62;
        continue_b67:
            v119 = v63 + 1;
            if (v119 >= v2->f0x83d_8) {
                v101 = *(uint32_u *)local_2ec;
                v118 = local_2fc;
                break;
            }
            v63 = v119;
        }
        v55 = (void *)local_2d8;
        v56 = ((uint8_t)v101 & (uint8_t)v62 & 1) == 0 ? v118 : 0xffffffff;
    }
    v120 = (void *)a6;
    v121 = (void *)a7;
    *(uint8_t *)v120 = 0;
    v122 = *(uint32_u *)v121;
    if (v122 != -1) {
        if (sub_144db6390(v55, v122) != 0) {
            *(uint8_t *)v120 = 1;
        }
    }
    return v56;
}

void sub_143861ef0(uint8_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    struct s_143861ef0_32 *v2;
    struct s_143861ef0_33 *v3;

    if (a1 != 2) {
        return;
    }
    if (a3 == -1) {
        v1 = 1;
    } else {
        v2 = (struct s_143861ef0_32 *)sub_144eb3780(a2);
        v3 = (struct s_143861ef0_33 *)sub_140ea58b0(v2->f0x8_64, v2->f0xf40_32, a3);
        if (v3 == NULL) {
            return;
        }
        v1 = v3->f0x34_32;
    }
    *(uint32_u *)a4 = v1;
    return;
}

int8_t sub_143861f40(struct s_143861f40_0 *a1, struct s_143861f40_1 *a2, void *a3)
{
    uint64_t r13;
    uint64_t rbp;
    uint32_t v1, v4, v5, v14, v17, v18, v20, v21, v22, v23, v24, v27, v29, v30, v62, v64, v66, v67, v68,
        v69, v76, v77, v79, v80, v81, v84, v87, v89, v90, v91, v92, v93, v95, v96, v97, v100, v102, v103;
    uint64_t v2, v75, v82, v85, v88, v104;
    struct s_143861f40_32 *v3;
    void *v6, *v7, *v10;
    struct s_143861f40_33 *v8;
    uint8_t v9, v63;
    struct s_143861f40_34 *v11, *v16;
    uint128_t v12, v25, v26, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v70, v71, v72;
    struct s_143861f40_35 *v13;
    float v15, v36, v59, v60, v61, v73, v74;
    struct s_143861f40_36 *v19;
    struct s_143861f40_37 *v28;
    struct s_143861f40_38 *v65;
    struct s_143861f40_39 *v78;
    uint32_t v83;
    struct s_143861f40_40 *v86;
    struct s_143861f40_41 *v94;
    struct s_143861f40_42 *v98;
    struct s_143861f40_43 *v99;
    struct s_143861f40_44 *v101;
    uint32_t local_1d4;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint8_t local_1b8[32];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    if (a2->f0xe8_32 != -1) {
        a2->f0xe8_32 = 0xffffffff;
    }
    if (__builtin_expect(!!((uint8_t)sub_140563400(a2) == 0), 1)) {
        return 0;
    }
    v1 = a2->f0x88_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (__builtin_expect(!!(((v4 >> 17) & 0x3ff) != v1 >> 22), 0)) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if (__builtin_expect(!!((v4 & v5) != v5), 0)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = (struct s_143861f40_33 *)sub_144eb3780(*(uint32_u *)(((char *)(v7)) + 156));
    v9 = *(uint8_t *)(((char *)(v7)) + 48);
    if (__builtin_expect(!!(v9 == 2), 1)) {
        local_1d4 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v8)) + 64)), a1);
        local_1c8 = 0;
        *(uint64_u *)local_1b8 = 0;
        *(uint64_u *)&local_1b8[8] = 0x3f80000000000000;
        v10 = ((char *)(v7)) + 250;
        v11 = (struct s_143861f40_34 *)((r13 & 0xffffffffffffff00) | *(uint8_t *)v10);
        if ((uint8_t)((uint64_t)v11 - 12) > 2) {
            v12 = 0;
        } else {
            v13 = (struct s_143861f40_35 *)sub_144db62a0(v8->f0x8_64);
            if (v13 == NULL) {
                v12 = 0;
            } else if (v13->f0x83c_8 == 0) {
                v12 = 0;
            } else {
                local_1d0 = (uint64_t)v13;
                *(uint128_t *)&local_1b8[16] = 0;
                v14 = 0;
                v15 = 3.4028235e38f;
                do {
                    v16 = (struct s_143861f40_34 *)sub_140ea58b0(v8->f0x8_64, v8->f0xf40_32, v14);
                    if (v16 == NULL) goto continue_b24;
                    if (v16->f0x34_32 - 5 > 1) {
                        v11 = v16;
                        goto continue_b24;
                    }
                    local_178 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    sub_144dc3790(&local_178, local_f8);
                    sub_14385b330(((struct s_1400016d0_33 *)(v7)), v16, v14, local_f8, ((uint64_t)(&local_1c8)), ((uint64_t)(local_1b8)));
                    v17 = a2->f0x40_32;
                    v18 = v17 & 0x1ffff;
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                    v20 = v19->f0x30_32;
                    v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v18 << 2));
                    v22 = v21 >> 17;
                    v23 = (v21 & v20) ^ v20;
                    local_188 = *(uint128_t *)(((((v17 >> 22) ^ (v22 & 0x3ff)) | v23) != 0 ? 0 : v18 * v19->f0x8_32 + v19->f0x0_64) + 112);
                    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_188, &local_158, (uint8_t)v23, (uint8_t)v22);
                    v24 = a2->f0x58_32;
                    v25 = local_1c8;
                    v26 = v_fsub32x4(v25, local_158);
                    v27 = v24 & 0x1ffff;
                    v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                    v29 = v28->f0x30_32;
                    v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v27 << 2));
                    v31 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    local_198 = *(uint128_t *)(((((v24 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) != 0 ? 0 : v27 * v28->f0x8_32 + v28->f0x0_64) + 112);
                    sub_144dc3790(&local_198, &local_168);
                    v33 = v_fsub32x4(v25, local_168);
                    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                    if (!(v15 > v36)) {
                        v13 = (struct s_143861f40_35 *)local_1d0;
                        v11 = (struct s_143861f40_34 *)g_14abbe7c0;
                    } else {
                        v37 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_1b8);
                        v38 = v_shuffle32x4(v37, v37, 3, 3, 7, 7);
                        v39 = v_fmuladd32x4(v37, v38, v_fmul32x4(v_shuffle32x4(v37, v37, 1, 0, 4, 4), v_shuffle32x4(v37, v37, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                        v40 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v39, v39, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v41 = v_fmul32x4(v37, v37);
                        v42 = (uint32_t)v37;
                        v43 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v39, v39)));
                        v44 = rsqrtps(v43);
                        v45 = v_shuffle32x4(0, v40, 4, 1, 2, 3);
                        v46 = v_select32x4(v45, v38, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v41, v_shuffle32x4(v41, v41, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43), 0, 5, 2, 3));
                        v47 = v_select32x4(v45, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v39);
                        v48 = rcpps(v46);
                        v49 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48), v47);
                        v50 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v51 = rcpps(v49);
                        v52 = v_select32x4(v50, v_fmuladd32x4(v_fmuladd32x4(v49, v51, u128(0xbf800000bf800000, 0xbf800000bf800000)), v51, v_fneg32x4(v51)), v49);
                        v53 = v_fmul32x4(v52, v52);
                        v54 = v_fmul32x4(v53, v53);
                        v55 = v_fmuladd32x4(v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v54, v54), v52), v_fmuladd32x4(v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v53, v52), v_fadd32x4(v50 & ((v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v52)));
                        v56 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(0, v46), v_select32x4(v_fcmp_olt32x4(0, v47), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v46, 0), v_fadd32x4(v55, v_select32x4(v_fcmp_olt32x4(v47, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v55)), ~v40 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v57 = v_shuffle64x2(v56, v56, 1, 2);
                        v58 = v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v57)), v57, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v57)), 0, 32)), insert128(v57, as_u32(as_f32((uint32_t)v57) + -6.2831855f), 0, 32));
                        v59 = as_f32((uint32_t)v58) - as_f32((uint32_t)as_u128(atan2f(a1->f0x44_32, a1->f0x54_32)));
                        v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v61 = as_f32((uint32_t)as_u128(fmodf(v60 + v59, 6.2831855f))) - v60;
                        v13 = (struct s_143861f40_35 *)local_1d0;
                        if (!(*(float_u *)&g_149e421e4 > as_f32((uint32_t)~(int32_t)-(int32_t)(v61 <= -3.1415927f) & as_u32(3.1415927f - as_f32(as_u32(v61) & 0x7fffffff))))) {
                            v11 = (struct s_143861f40_34 *)g_14abbe7c0;
                        } else {
                            *(uint128_t *)&local_1b8[16] = v25;
                            v15 = v36;
                            v11 = (struct s_143861f40_34 *)g_14abbe7c0;
                        }
                    }
                continue_b24:
                    v62 = v14 + 1;
                    v14 = v62;
                } while (v14 < v13->f0x83c_8);
                v11 = (struct s_143861f40_34 *)(((uint64_t)v11 & 0xffffffffffffff00) | *(uint8_t *)v10);
                rbp = v62;
                v12 = *(uint128_t *)&local_1b8[16];
            }
        }
        if ((uint8_t)((uint64_t)v11 - 7) < 2) {
            v63 = 1;
        } else if ((~(uint8_t)sub_144e24560(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v7)) + 32))), (uint8_t)(uint64_t)v11) & ((uint8_t)(uint64_t)v11 != 2)) != 0) {
            v63 = 0;
        } else {
            v63 = 1;
        }
        v64 = a2->f0x58_32;
        v65 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v64 >> 17) & 0x1f) << 3))));
        v66 = v64 & 0x1ffff;
        v67 = v65->f0x30_32;
        v68 = *(uint32_u *)(v65->f0x28_64 + ((uint64_t)v66 << 2));
        v69 = ((v64 >> 22) ^ ((v68 >> 17) & 0x3ff)) | ((v68 & v67) ^ v67);
        local_128 = *(uint128_t *)((v69 == 0 ? v66 * v65->f0x8_32 + v65->f0x0_64 : 0) + 112);
        sub_144dc3790(&local_128, &local_108);
        v70 = v_fsub32x4(v12, local_108);
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
        v74 = as_f32(rsqrtss(as_u32(v73)));
        if (*(float_u *)&g_149e421e0 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v73), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v74 * v74 * v73, -0.5f, 0.5f), v74, v74) * v73), 0, 32)))) {
            local_138 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_138, &local_118);
            *(uint128_t *)a3 = local_118;
            return 1;
        }
        v75 = local_1d4;
    } else {
        if (__builtin_expect(!!(v9 != 3 || v8 == NULL), 0)) {
            return 0;
        }
        v75 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v8)) + 64)), a1);
        v63 = 0;
    }
    if ((uint32_t)v75 == -1) {
        return 0;
    }
    local_1d4 = v75;
    v76 = a2->f0x40_32;
    v77 = a2->f0xa0_32;
    v78 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v76 >> 17) & 0x1f) << 3))));
    v79 = v76 & 0x1ffff;
    v80 = v78->f0x30_32;
    v81 = *(uint32_u *)(v78->f0x28_64 + ((uint64_t)v79 << 2));
    v82 = v79 * v78->f0x8_32 + v78->f0x0_64;
    v83 = a2->f0xb8_32;
    local_148 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_14385ff40(((struct s_1400016d0_33 *)((((v76 >> 22) ^ ((v81 >> 17) & 0x3ff)) | ((v81 & v80) ^ v80)) != 0 ? 0 : v82)), &local_148, v77, 0xffffffff, ((uint64_t)(&local_1c8)), ((uint64_t)(local_1b8)), v83 > -1, 0);
    v84 = a2->f0x88_32;
    v85 = ((uint64_t)((v84 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v86 = ((struct s_140001440_34 *)(*(ptr_u *)v85));
    v87 = v84 & 0x1ffff;
    v88 = (uint64_t)v87 << 2;
    v89 = *(uint32_u *)(v86->f0x28_64 + v88);
    v90 = v86->f0x30_32;
    v91 = v84 >> 22;
    if ((~v63 & (*(uint8_t *)((((v91 ^ ((v89 >> 17) & 0x3ff)) | ((v89 & v90) ^ v90)) != 0 ? 0 : v86->f0x8_32 * v87 + v86->f0x0_64) + 48) != 3)) != 0) {
        v92 = 0xffffffff;
    } else {
        v93 = a2->f0x40_32;
        v94 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v93 >> 17) & 0x1f) << 3))));
        v95 = v93 & 0x1ffff;
        v96 = v94->f0x30_32;
        v97 = *(uint32_u *)(v94->f0x28_64 + ((uint64_t)v95 << 2));
        v98 = (struct s_143861f40_42 *)sub_144eb3780(*(uint32_u *)(((((v93 >> 22) ^ ((v97 >> 17) & 0x3ff)) | ((v97 & v96) ^ v96)) == 0 ? v95 * v94->f0x8_32 + v94->f0x0_64 : 0) + 156));
        if (v98 == NULL) {
            v92 = 0xffffffff;
        } else {
            v99 = (struct s_143861f40_43 *)sub_140ea58b0(v98->f0x8_64, v98->f0xf40_32, a2->f0xa0_32);
            if (v99 == NULL) {
                v92 = 0xffffffff;
            } else {
                v100 = v99->f0x24_32;
                v92 = v100 != 1 ? (uint32_t)(((uint64_t)(v100 == 2) << 1) - 1) : 2;
            }
        }
    }
    v101 = ((struct s_140001440_34 *)(*(ptr_u *)v85));
    v102 = v101->f0x30_32;
    v103 = *(uint32_u *)(v101->f0x28_64 + v88);
    v104 = sub_143862970(((struct s_1400016d0_33 *)(((v91 ^ ((v103 >> 17) & 0x3ff)) | ((v103 & v102) ^ v102)) == 0 ? v87 * v101->f0x8_32 + v101->f0x0_64 : 0)), a1, local_1d4, &local_1c8, v92, ((uint64_t)(a3)));
    if (a2->f0xe8_32 != (uint32_t)v104) {
        a2->f0xe8_32 = v104;
    }
    return (uint32_t)v104 != -1;
}

int32_t sub_143862970(struct s_140217870_0 *a1, struct s_140217870_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v4, v6, v16;
    int32_t v3;
    uint128_t v5, v9, v11, v12, v13, v14;
    struct s_143862970_32 *v7;
    struct s_143862970_33 *v8;
    bool v10;
    void *v15;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (uint32_t)sub_1450e1770(a1);
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = a5;
        v4 = 0;
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v2 = 0xffffffff;
        do {
            v6 = v4;
            if ((uint8_t)sub_143862ae0(v4, a3, a1, a2) == 0) goto continue_b16;
            if ((uint32_t)sub_1450e1760(((void *)(sub_1450e1790(a1, v4))), 0, 0xffffffff) != a3) goto continue_b16;
            v7 = (struct s_143862970_32 *)((uint64_t (*)(FD_ANYARGS))sub_140803d20)(a1, v4, 255);
            if (v7 != NULL && (v7->f0x58_8 & 0x10) != 0) goto continue_b16;
            if (v3 >= 0) {
                v8 = (struct s_143862970_33 *)sub_144ed5ad0(a1, v4);
                if (v8 != NULL && v8->f0x24_32 != (uint32_t)v3) goto continue_b16;
            }
            sub_14383b2d0(a1, &local_88, local_78, v4);
            v9 = local_88;
            v10 = a4 == NULL;
            if (v10) {
                v11 = 0;
            } else {
                v12 = v_fsub32x4(*(uint128_t *)a4, v9);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            }
            if (v_fcmp_olt32x4(v5, v11) != 0) goto continue_b16;
            v15 = (void *)a6;
            if (v15 != NULL) {
                *(uint128_t *)v15 = v9;
            }
            if (v10) {
                return v6;
            }
            v5 = v11;
            v2 = v6;
        continue_b16:
            v16 = v4 + 1;
            v4 = v16;
        } while (v1 != v4);
    }
    return v2;
}

int8_t sub_143862ae0(uint32_t a1, uint32_t a2, struct s_140217870_0 *a3, struct s_140217870_1 *a4)
{
    struct s_143862ae0_32 *v1;
    uint8_t v2;
    uint32_t local_c;

    v1 = (struct s_143862ae0_32 *)sub_140217870(a3, a4, a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_141844080(((struct s_1404ae1e0_32 *)(v1->f0x10_64)), &local_c, 9);
        v2 = local_c != 0;
    }
    return v2;
}

int32_t sub_143862b30(struct s_143862b30_0 *a1, void *a2, struct s_143862b30_2 *a3, struct s_143862b30_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint32_t a9, uint8_t a10, uint64_t a11, uint8_t a12)
{
    uint8_t v1, v3, v4;
    void *v2;
    uint32_t v5, v11, v14, v28, v32, v40, v43, v53;
    float v6, v9, v10, v19, v22;
    uint64_t v7, v27;
    bool v8, v21;
    uint128_t v12, v13, v15, v16, v17, v18, v23, v24, v25, v26, v33, v34, v35, v36, v37, v38, v39, v41,
        v42, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    struct s_143862b30_33 *v20;
    struct s_143862b30_34 *v29;
    struct s_143862b30_35 *v30;
    struct s_143862b30_36 *v31;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];

    v1 = a10;
    v2 = (void *)a5;
    local_f8 = (uint64_t)a2;
    v3 = a12;
    v4 = a8;
    v5 = a6;
    v6 = *(float_u *)(v1 == 0 ? (uint64_t)v2 + 648 : (uint64_t)v2 + 652);
    local_f0 = 0;
    local_ec = 0;
    v7 = v1 != 0 ? (uint64_t)&local_ec : (uint64_t)&local_f0;
    sub_1438630b0(a3, a4, ((char *)(v2)) + 576, &local_ec, ((uint64_t)(&local_f0)), v3);
    v8 = a4 == NULL;
    if (__builtin_expect(!!(v8), 0)) {
        v9 = *(float_u *)(g_149e421a0 + ((uint64_t)v1 << 2));
    } else {
        v9 = *(float_u *)v7;
    }
    v10 = *(float_u *)&g_149e421a8;
    v11 = a7;
    v12 = (uint128_t)as_u32(v9 * v9);
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    local_c8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    if (__builtin_expect(!!((uint8_t)sub_14385ff40(((struct s_1400016d0_33 *)(local_f8)), &local_c8, v5, v11, ((uint64_t)(local_d8)), ((uint64_t)(local_b8)), v4, 1) == 0), 1)) {
        return 5;
    }
    v14 = a9;
    v15 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)local_d8), 0, 0, 1, 6, 3);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = *(float_u *)&local_d8[8];
    *(uint128_t *)a11 = v18;
    if (__builtin_expect(!!(as_f32((uint32_t)((uint128_t)as_u32(a1->f0x8_f32 - v19) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)(((char *)(v2)) + ((uint64_t)(v14 == 6) << 2) + 672)), 1)) {
        return 5;
    }
    v20 = (struct s_143862b30_33 *)sub_144eb3780(*(uint32_u *)(local_f8 + 156));
    v21 = v20 == NULL;
    if (!v21 && (v20->f0x15_8 & 4) != 0) {
        v22 = *(float_u *)(((char *)(v2)) + 704);
        v23 = (uint128_t)as_u32(v22 * v22);
        v13 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v18, v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    if ((v_fcmp_uge32x4(v13, v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 5;
    }
    v24 = (uint128_t)as_u32(v10 * v10);
    if ((v_fcmp_uge32x4(v18, v_shuffle32x4(v24, v24, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || *(uint8_t *)&g_149e421dd != 0) {
        return 0;
    }
    v25 = (uint128_t)as_u32(v6 * 0.017453292f);
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    if (!v21) {
        v27 = v20->f0x8_64;
        if ((uint8_t)sub_14092e5c0(v27, v5) == 0) {
            if (!v8 && a4->f0x30_8 == 2 && ((uint32_t)a4->f0xfa_8 | 2) == 7) {
                v28 = a3->f0x9c_32;
                v29 = (struct s_143862b30_34 *)sub_144dd7540(v28);
                if (v29 != NULL) {
                    if ((v29->f0x3a_8 & 4) == 0) {
                        return 0;
                    }
                    v30 = (struct s_143862b30_35 *)sub_144da6540(v28);
                    if (v30 != NULL) {
                        v31 = (struct s_143862b30_36 *)v30->f0x1098_64;
                        if (v31 != NULL && v31->f0x425_8 != 1) {
                            return 0;
                        }
                    }
                }
            }
            v32 = (uint32_t)sub_140bd2f00(v27, v20->f0xf40_32);
            if (v32 == 0) {
                return 23;
            }
            v33 = rsqrtps(v18);
            v34 = v_fround_rdn32x4(v_fmul32x4(v26, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v18);
            v36 = rcpps(v35);
            v37 = v_fmuladd32x4(v_fadd32x4(v34, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v26);
            v38 = v_fmul32x4(v37, v37);
            v39 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v40 = 0;
            do {
                if ((uint32_t)sub_1450e1760(((void *)(sub_1450e1790(((struct s_1400016d0_33 *)(local_f8)), v40))), 0, 0xffffffff) == v11) {
                    sub_143860690(&local_e8, ((struct s_140001440_32 *)(local_f8)), v40);
                    v41 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v15, local_e8), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36)), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) >= as_f32((uint32_t)v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v34) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v37), v39, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v39, v37)))) {
                        return 0;
                    }
                }
                v43 = v40 + 1;
                v40 = v43;
            } while (v32 != v40);
            return 23;
        }
    }
    sub_143860690(&local_e8, ((struct s_140001440_32 *)(local_f8)), v5);
    v44 = rsqrtps(v18);
    v45 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v18);
    v46 = rcpps(v45);
    v47 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v15, local_e8), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46)), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fround_rdn32x4(v_fmul32x4(v26, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v50 = v_fmuladd32x4(v_fadd32x4(v49, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v26);
    v51 = v_fmul32x4(v50, v50);
    v52 = v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (as_f32((uint32_t)v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v49) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v50), v52, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v52, v50))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)))) {
        v53 = 23;
    } else {
        v53 = 0;
    }
    return v53;
}

void sub_1438630b0(struct s_143863110_0 *a1, struct s_143863110_1 *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a5;
    if (a6 == 0) {
        v2 = (uint32_t)(uint8_t)sub_143863110(a1, a2) << 3;
        v3 = v2 + 52;
        v4 = v2 | 0x30;
    } else {
        v3 = 68;
        v4 = 64;
    }
    *(uint32_u *)a4 = *(uint32_u *)(((char *)(a3)) + v3);
    *(uint32_u *)v1 = *(uint32_u *)(((char *)(a3)) + v4);
    return;
}

int8_t sub_143863110(struct s_143863110_0 *a1, struct s_143863110_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x30_8 == 2 && a2->f0xfa_8 == 0 && a1->f0x30_8 == 3) {
        v1 = sub_1408e7f90(a1);
        v2 = sub_1450e1670(a2, (uint32_t)v1, 13);
        v3 = sub_14385a870(a2, a1->f0x9c_32, (uint32_t)v1);
        if ((uint32_t)v3 != (uint32_t)v2) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_143863180(void *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5, v11, v12, v22, v32;
    struct s_143863180_32 *v3;
    void *v6, *v7;
    uint128_t v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v28;
    struct s_143863180_33 *v9;
    uint64_t v10, v26;
    struct s_143863180_34 *v23;
    struct s_143863180_35 *v24;
    struct s_143863180_36 *v25;
    struct s_143863180_37 *v27;
    float v29, v30;
    bool v31;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = a2 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != a2 >> 22) {
        return v1;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return v1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v1;
    }
    v7 = ((char *)(v6)) + v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 2 || (uint8_t)(*(uint8_t *)(((char *)(v7)) + 250) - 12) > 2) {
        return v1;
    }
    v8 = *(uint128_t *)a1;
    local_d8 = *(uint128_t *)(((char *)(v7)) + 112);
    sub_144dc3790(&local_d8, &local_108);
    local_e8 = v8;
    sub_144dc3790(&local_e8, &local_118);
    v9 = (struct s_143863180_33 *)sub_144eb3780(*(uint32_u *)(((char *)(v7)) + 156));
    v10 = v9->f0x8_64;
    v11 = v9->f0xf40_32;
    v12 = (uint32_t)sub_140bd2f00(v10, v11);
    local_11c = v12;
    if (v12 == 0) {
        return v1;
    }
    v13 = *(uint128_t *)(((char *)(v7)) + 64);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fsub32x4(local_108, local_118), v13), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17)), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) == 0.0f), 0, 32) & 0x3f800000);
    v22 = 0;
    do {
        v23 = (struct s_143863180_34 *)sub_140ea58b0(v10, v11, v22);
        v24 = (struct s_143863180_35 *)sub_14096f870(v10, v11, v22);
        if (((v24 == NULL) | (v23 == NULL)) != 0) goto continue_b19;
        v25 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v7)) + 32)));
        if (v25 == NULL) {
            v26 = 0;
        } else {
            v26 = v25->f0x60_64;
        }
        v27 = (struct s_143863180_37 *)v24->f0x10_64;
        ((void (*)(FD_ANYARGS))sub_14096f760)(v27, v26,   &v28);
        if ((!f32_lessgreater(as_f32((uint32_t)v28), 0.0f) && !f32_unordered(as_f32((uint32_t)v28), 0.0f)) || v23->f0x34_32 != 5) goto continue_b19;
        v29 = v27->f0x20_f32;
        v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v29 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v29 == 0.0f) & 0x3f800000));
        v31 = f32_unordered(as_f32((uint32_t)v21), v30);
        if (!f32_lessgreater(as_f32((uint32_t)v21), v30) && !v31) goto continue_b19;
        local_a8 = 0;
        local_f8 = v8;
        sub_144dc3790(&local_f8, local_c8);
        if ((uint8_t)sub_14385b3c0(((struct s_1400016d0_33 *)(v7)), v22, v23, v24, ((uint64_t)(local_c8)), ((uint64_t)(&local_a8)), ((uint64_t)(local_b8)), 0) != 0) {
            return v1;
        }
        return 0;
    continue_b19:
        v32 = v22 + 1;
        v22 = v32;
    } while (local_11c != v22);
    return v1;
}

int8_t sub_143863470(struct s_143863470_0 *a1, void *a2, struct s_143863470_2 *a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_143863470_32 *v3;

    if (a3 == a2) {
        return 0;
    }
    if ((uint8_t)sub_140c8dcd0(a1, a3, 0x9d9049b2) == 0) {
        return 0;
    }
    v1 = sub_144ef6280(a1->f0x9c_32);
    v2 = 1;
    if (v1 == 0) {
        return v2;
    }
    if ((*(uint8_t *)(v1 + 30) & 4) == 0 && (*(uint8_t *)(v1 + 170) & 4) == 0) {
        return v2;
    }
    v3 = (struct s_143863470_32 *)sub_144eb3780(a3->f0x9c_32);
    if (v3 != NULL) {
        return v3->f0x12_8 >> 7;
    }
    return 0;
}

int8_t sub_1438634e0(void)
{
    return *(uint8_t *)&g_149e421b4;
}

int8_t sub_1438634f0(void *a1, struct s_1438634f0_1 *a2, void *a3)
{
    uint8_t v1, v8;
    uint32_t v2, v4, v6;
    struct s_1438634f0_32 *v3;
    uint64_t v5, v7;
    uint8_t local_58[56];

    v1 = a2->f0xfa_8 - 12;
    if (v1 <= 2 && *(uint8_t *)(((char *)(a1)) + 48) == 2 && (uint8_t)(*(uint8_t *)(((char *)(a1)) + 250) - 12) < 3) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144dd0a60(v2) != 0), 0)) {
        return 0;
    }
    v3 = (struct s_1438634f0_32 *)sub_144eb3780(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (*(uint8_t *)&g_149e421bd == 0) {
        if ((a2->f0xe8_32 & 0x380000) == 0x180000) {
            v4 = v3->f0x10_32;
            if ((v4 >> 23) & 1) {
                if (((uint8_t)v4 & 0x20) != 0) {
                    return 0;
                }
            } else if (((((uint8_t)v4 & 0x20) == 0) & (v1 < 3)) == 0) {
                return 0;
            }
        }
    }
    v5 = sub_1438634e0();
    v6 = v3->f0x10_32;
    *(uint8_t *)a3 = (((uint8_t)v6 & 0x40) == 0) & ((uint8_t)(v6 >> 26) | (uint8_t)v5);
    if (!((v6 >> 23) & 1)) {
        return 0;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_91();
    if ((uint8_t)sub_140758f90(a2->f0x9c_32, ((struct s_1400fcfb0_32 *)(local_58))) != 0) {
        return 0;
    }
    v7 = sub_144dc3fc0(a2->f0x9c_32);
    if ((uint8_t)v7 != 0) {
        v8 = a2->f0xfa_8;
        if ((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v8) - 9) > 2) {
            return 0;
        }
        v7 = sub_144e24560(((struct class_1463e5de0 *)(a2->f0x20_64)), v8);
        if ((uint8_t)v7 != 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_143863600(struct s_143863600_0 *a1, struct s_143863600_1 *a2, void *a3)
{
    uint32_t v1;
    struct s_143863600_32 *v2;
    uint8_t v3, v5;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30;
    uint32_t local_1bc;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[144];
    uint8_t local_f8[160];

    memcpy(local_198, &g_148fef040, 160);
    sub_140c8dd20(a2, local_198);
    if (__builtin_expect(!!(*(uint8_t *)&g_149e421dc == 0), 1)) {
        v1 = a2->f0x9c_32;
        v2 = (struct s_143863600_32 *)sub_144eb3780(v1);
        if (v2 != NULL) {
            if ((v2->f0x14_8 & 4) == 0) {
                v3 = a1->f0x30_8;
                if ((uint8_t)sub_144dd12a0(v3, a1->f0x9c_32, &local_1bc) == 0) {
                    v4 = 0;
                } else {
                    v4 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8) + ((uint64_t)local_1bc << 4));
                }
                v5 = a2->f0x30_8;
                if ((uint8_t)sub_144dd12a0(v5, v1, &local_1bc) == 0) {
                    v6 = 0;
                } else {
                    v6 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v5 << 3)) + 8) + ((uint64_t)local_1bc << 4));
                }
                memcpy(local_f8, local_198, 160);
                local_1a8 = v6;
                local_1b8 = v4;
                if ((uint8_t)sub_1438638b0(((struct s_140014c20_0 *)(&local_1b8)), ((struct s_140014c20_0 *)(&local_1a8)), ((struct s_1438638b0_2 *)(local_f8))) == 0) {
                    return 0;
                }
            }
        }
    }
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_shuffle32x4(v_fmul32x4(v13, v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17))), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (*(float_u *)&local_198[140] > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
        return 0;
    }
    v20 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v20), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v23, v23, 1, 3), v_fneg32x4(v22)));
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v27) & v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28)), v13), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if (*(float_u *)&local_198[136] > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
        return 0;
    }
    memcpy(((char *)(a3)) + 576, local_198, 160);
    sub_140c8dd20(a1, ((char *)(a3)) + 416);
    return 1;
}

int8_t sub_1438638b0(struct s_1438638b0_0 *a1, struct s_1438638b0_1 *a2, struct s_1438638b0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v10, v12, v13, v14, v16, v17, v18, v20;
    float v5, v9, v11, v15, v19;

    if (*(uint8_t *)&g_149e421dc != 0) {
        return 1;
    }
    a1->f0x8_32 = 0;
    v1 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 2, 7);
    a2->f0x8_32 = 0;
    v2 = *(uint128_t *)a1;
    v3 = v_fsub32x4(v1, v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = a3->f0x10_f32;
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = (uint128_t)as_u32(v5 * v5);
    if ((v_fcmp_uge32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v9 = a3->f0x14_f32;
    v10 = (uint128_t)as_u32(v9 * v9);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v7) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v11 = a3->f0x84_f32;
        v12 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = (uint32_t)-(int32_t)(v11 != 0.0f);
        v15 = as_f32((uint32_t)v_select32x4(v14, (uint128_t)as_u32(v11), (uint128_t)*(uint32_u *)&g_149e42184));
        v16 = (uint128_t)as_u32(v15 * v15);
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v17 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_select32x4(v14, (uint128_t)as_u32(v11), (uint128_t)*(uint32_u *)&g_149e42188));
            v20 = (uint128_t)as_u32(v19 * v19);
            return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
    }
    return 0;
}

int32_t sub_1438639b0(struct s_1438639b0_0 *a1, struct s_145bdea60_0 *a2)
{
    uint32_t v1, v3, v8, v11, v12, v15, v17, v20, v21, v34, v37, v38;
    struct s_143860780_1 *v2;
    struct s_140373390_0 *v4;
    uint64_t v5, v9, v16, v18, v22, v23, v28, v35;
    void *v6, *v7, *v13, *v14, *v39;
    struct s_1438639b0_32 *v10;
    struct s_1438639b0_33 *v19;
    uint128_t v24, v25, v29, v30, v31, v32, v33;
    struct s_1438639b0_35 *v26;
    uint8_t v27;
    struct s_1438639b0_34 *v36;
    uint8_t local_438[47];
    uint8_t local_409[17];
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[76];
    uint8_t local_378[24];

    sub_145bdea60(a2);
    v1 = a1->f0x9c_32;
    v2 = (struct s_143860780_1 *)sub_144e58980(v1);
    if (v2 != NULL) {
        v3 = v1;
    } else {
        v2 = (struct s_143860780_1 *)sub_144dc05e0(v1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        v3 = a1->f0x9c_32;
    }
    *(uint32_u *)&local_3c8[72] = 0;
    v4 = (struct s_140373390_0 *)sub_144f20050(v3);
    if (v4 == NULL) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    sub_140373390(v4, ((struct s_140064f50_2 *)(local_378)));
    v6 = *(ptr_u *)&local_378[8];
    v7 = *(ptr_u *)&local_378[16];
    if (v6 == v7) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    do {
        v8 = *(uint32_u *)v6;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_143863abf;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) goto continue_143863abf;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_143863abf;
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) goto continue_143863abf;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_143863abf;
        *(ptr_u *)local_378 = v6;
        *(ptr_u *)&local_409[1] = a2;
        v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
        v15 = 0;
        v16 = 0;
        for (;;) {
            if (v14 != v2) {
                *(ptr_u *)(local_438 + ((int64_t)(int32_t)v15 << 3) + 136) = v14;
                v15 = v15 + 1;
            }
            v6 = ((char *)(v6)) + 4;
            for (;;) {
                if (v6 != v7) {
                    v17 = *(uint32_u *)v6;
                    v18 = (uint64_t)v17 & 0x1ffff;
                    if (v18 != 0x1ffff) {
                        v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                        if (v19 != NULL) {
                            v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                            if (__builtin_expect(!!(((v20 >> 17) & 0x3ff) == v17 >> 22), 0)) {
                                v21 = v19->f0x30_32;
                                if ((v20 & v21) != v21) {
                                    v22 = 0;
                                    goto continue_b24;
                                }
                                v22 = (uint32_t)v18 * v19->f0x8_32 + v19->f0x0_64;
                                goto continue_b24;
                            }
                        }
                    }
                    v22 = 0;
                    goto continue_b24;
                }
            L_143863c2a:
                if (__builtin_expect(!!(v15 == 0), 1)) {
                    v5 = 0;
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
                v23 = 0;
                v24 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v25 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v5 = 0;
                do {
                    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_438 + (v23 << 3) + 136)));
                    *(uint8_t *)local_409 = 0;
                    if ((uint8_t)sub_143863470(a1, v2, v26) == 0) goto continue_b38;
                    v27 = v26->f0x30_8;
                    if (v27 == 3) goto continue_b38;
                    if (v27 == 2) {
                        if ((uint8_t)sub_1438634f0(v2, v26, local_409) == 0) goto continue_b38;
                    }
                    if ((uint8_t)sub_143863600(v2, v26, ((void *)(*(uint64_u *)&local_409[1]))) == 0) goto continue_b38;
                    ((struct class_14666d538 *)((struct class_14666d538 *)local_378))->ctor_2();
                    v28 = sub_143860780(a1, v2, v26, ((struct s_140003c80_0 *)(local_378)), *(uint64_u *)&local_409[1]);
                    v29 = *(uint128_t *)(((char *)((void *)v26)) + 112);
                    *(uint32_u *)&local_409[13] = v28;
                    local_3e8 = v29;
                    sub_144dc3790(&local_3e8, local_3c8);
                    local_3f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    sub_144dc3790(&local_3f8, &local_3d8);
                    v30 = v_fsub32x4(*(uint128_t *)local_3c8, local_3d8);
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    if (*(uint32_u *)&local_409[13] == 0) {
                        if ((v_fcmp_uge32x4(v33, v25) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v5 = (v5 & 0xffffffffffffff00) | 1;
                            sub_143864ce0(((struct s_140003c80_0 *)(*(uint64_u *)&local_409[1])), ((struct s_143864ce0_1 *)(local_378)));
                            v25 = v33;
                            goto continue_b38;
                        }
                    } else if ((uint8_t)sub_140563400(((struct s_140003c80_0 *)(local_378))) != 0) {
                        if (*(uint8_t *)local_409 != 1) goto continue_b38;
                        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v33, v24)) == 0) {
                            sub_143864ce0(((struct s_140003c80_0 *)(*(uint64_u *)&local_409[1])), ((struct s_143864ce0_1 *)(local_378)));
                            v24 = v33;
                            goto continue_b38;
                        }
                        goto continue_b38;
                    }
                continue_b38:
                    v23 = v23 + 1;
                } while (v15 != v23);
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            continue_b24:
                if (v22 == 0) {
                    v6 = ((char *)(v6)) + 4;
                } else {
                    break;
                }
            }
            v34 = *(uint32_u *)v6;
            *(ptr_u *)local_378 = v6;
            v35 = (uint64_t)v34 & 0x1ffff;
            if (v35 == 0x1ffff) goto L_143863c2a;
            v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
            if (v36 == NULL) goto L_143863c2a;
            v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
            if (((v37 >> 17) & 0x3ff) != v34 >> 22 || (v38 = v36->f0x30_32, (v37 & v38) != v38)) goto L_143863c2a;
            v39 = (void *)v36->f0x0_64;
            if (v39 == NULL) goto L_143863c2a;
            if ((uint32_t)v16 >= 2) goto L_143863c2a;
            v14 = ((char *)(v39)) + (uint32_t)v35 * v36->f0x8_32;
            v16 = (uint32_t)(v16 + 1);
        }
    continue_143863abf:
        v6 = ((char *)(v6)) + 4;
    } while (v6 != v7);
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

void sub_143863dc0(struct s_143863dc0_0 *a1, struct s_143863dc0_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v6, v7, v12, v14, v17, v18, v25, v28, v30, v33, v36, v38, v39, v40, v42, v43, v45,
        v46, v73, v78, v79, v81, v82, v83, v91, v105, v106, v109, v110, v111, v113, v114, v117, v119,
        v120, v121, v122, v134, v135, v142, v143, v147, v148, v150, v151, v155, v156, v158, v160, v163,
        v164, v165, v168, v169;
    uint64_t v2, v4, v13, v15, v20, v34, v37, v50, v66, v68, v69, v70, v71, v74, v86, v87, v88, v89, v92,
        v96, v101, v112, v115, v118, v123, v132, v137, v141, v149, v153, v166, v171;
    struct s_143863dc0_32 *v5;
    void *v8, *v9, *v19, *v23, *v47, *v48, *v51, *v75, *v93;
    uint8_t v10, v24, v97, v99, v100, v102;
    struct s_143863dc0_34 *v11;
    struct s_143863dc0_35 *v16;
    struct s_143863dc0_36 *v21;
    struct s_143863dc0_37 *v22;
    uint128_t v26, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v65, v77, v84, v124, v125, v126,
        v128, v129, v130, v131, v136, v139, v140, v145;
    struct s_143863dc0_50 *v27;
    struct s_143863dc0_51 *v29;
    uint16_t v31, v98;
    float v32, v63, v64;
    struct s_143863dc0_52 *v35;
    struct s_143863dc0_53 *v41;
    struct s_143863dc0_54 *v44;
    struct s_143863dc0_55 *v49;
    struct s_143863dc0_57 *v67;
    bool v72, v90, v127;
    struct class_1466ac480 *v76;
    struct s_143863dc0_38 *v80;
    struct s_143863dc0_39 *v85;
    struct s_143863dc0_58 *v94;
    struct s_143863dc0_33 *v95;
    struct s_144f02e30_0 *v103;
    struct s_143863dc0_40 *v104;
    int32_t v107, v146, v157, v159;
    struct s_143863dc0_41 *v108;
    struct s_143863dc0_42 *v116;
    struct s_143863dc0_43 *v133;
    struct s_143863dc0_44 *v138;
    struct s_143863dc0_45 *v144;
    struct s_143863dc0_48 *v152;
    struct s_143863dc0_49 *v154;
    struct s_1446abf60_1 *v161;
    struct s_143863dc0_46 *v162;
    struct s_143863dc0_47 *v167;
    struct s_14546b690_1 *v170;
    struct s_1452dfd90_0 *v172;
    uint8_t local_278[8];
    uint8_t local_270[8];
    uint8_t local_268[32];
    uint128_t local_248;
    uint8_t local_238[305];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144da6540(v1)));
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = a2->f0x88_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    v10 = *(uint8_t *)(((char *)(v9)) + 48);
    if (!(v10 == 2)) {
        if (v10 != 3) {
            return;
        }
        *(uint64_u *)local_270 = v2;
        v95 = (struct s_143863dc0_33 *)sub_144dd7540(v1);
        v96 = sub_1438634e0();
        if ((uint8_t)v96 == 0 || (v95->f0x3a_8 & 4) != 0) {
            v97 = 1;
        } else {
            v97 = 0;
        }
        v98 = v95->f0x10_32;
        v99 = (a2->f0x194_8 ^ 1) | v97;
        v100 = v99;
        v101 = *(uint64_u *)local_270;
        if (((uint8_t)v98 & 0x20) == 0 || v95->f0x898_64 == 0) {
            v100 = v99 | ((v95->f0x8e8_64 == 0) | !((v98 >> 11) & 1));
        }
        *(uint64_u *)local_278 = v101 + 1568;
        v102 = (uint8_t)sub_144fa7490() | v100;
        v103 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
        if (v103 != NULL) {
            v104 = (struct s_143863dc0_40 *)sub_144f02e30(v103, 1);
            if (v104 != NULL) {
                if (((uint64_t)(sub_144f3a220(v104->f0xe80_32))) == (uint64_t)a1) {
                    v102 = ((int32_t)sub_145264d00(((struct class_1465ad8c0 *)(((char *)((void *)v104)) + 32))) > 0) | v102;
                }
            }
        }
        if ((v102 & 1) == 0) {
            v105 = a2->f0xa0_32;
            if (__builtin_expect(!!(v105 == -1), 0)) {
                return;
            }
            v106 = a2->f0x40_32;
            v107 = a2->f0xb8_32;
            v108 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v106 >> 17) & 0x1f) << 3))));
            v109 = v106 & 0x1ffff;
            v110 = v108->f0x30_32;
            v111 = *(uint32_u *)(v108->f0x28_64 + ((uint64_t)v109 << 2));
            v112 = v109 * v108->f0x8_32 + v108->f0x0_64;
            local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_14385ff40(((struct s_1400016d0_33 *)((((v106 >> 22) ^ ((v111 >> 17) & 0x3ff)) | ((v111 & v110) ^ v110)) != 0 ? 0 : v112)), &local_f8, v105, (uint32_t)v107, ((uint64_t)(local_268)), ((uint64_t)(&local_248)), v107 > -1, 0);
            v113 = a2->f0x40_32;
            v114 = a2->f0xb8_32;
            v115 = ((uint64_t)((v113 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
            v116 = ((struct s_140001440_34 *)(*(ptr_u *)v115));
            v117 = v113 & 0x1ffff;
            v118 = v117 << 2;
            v119 = v116->f0x30_32;
            v120 = *(uint32_u *)(v116->f0x28_64 + v118);
            v121 = v113 >> 22;
            v122 = (((v120 >> 17) & 0x3ff) ^ v121) | ((v120 & v119) ^ v119);
            v123 = v122 != 0 ? 0 : v116->f0x8_32 * v117 + v116->f0x0_64;
            v124 = *(uint128_t *)(v123 + 112);
            v125 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v124, v124, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v126 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v125, v125, 1, 3)), 0x4200000042000000, v_fneg32x4(v124)), *(uint128_u *)local_268);
            v127 = v114 != -1;
            v128 = v_shuffle32x4(v_fmul32x4(v126, *(uint128_u *)(v123 + 64)), 0, 0, 1, 2, 7);
            v129 = v_shuffle32x4(v_fmul32x4(v126, *(uint128_u *)(v123 + 80)), 0, 0, 1, 2, 7);
            v130 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
            v131 = v_fadd32x4(v_shuffle32x4(v128, v129, 0, 2, 4, 6), v_shuffle32x4(v128, v129, 1, 3, 5, 7));
            v132 = ((int8_t (*)(FD_ANYARGS))sub_143860590)(v113, v114, (uint8_t)v122);
            v133 = ((struct s_140001440_34 *)(*(ptr_u *)v115));
            v134 = v133->f0x30_32;
            v135 = *(uint32_u *)(v133->f0x28_64 + v118);
            v136 = sub_143860660(*(uint8_t *)((((((v135 >> 17) & 0x3ff) ^ v121) | ((v135 & v134) ^ v134)) != 0 ? 0 : v133->f0x8_32 * v117 + v133->f0x0_64) + 48), ((char *)((void *)a2)) + 576, (uint8_t)v132, v127, 0);
            v137 = *(uint64_u *)&g_149e41c28;
            v138 = ((struct s_140002320_36 *)(*(ptr_u *)v115));
            v139 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7)))), v136, v136 ^ u128(0x8000000080000000, 0x8000000080000000));
            v140 = v_fmuladd32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), 0x3f800000, v_fadd32x4(v_shuffle32x4(v131, 0, 0, 2, 4, 6), v_shuffle32x4(v131, 0, 1, 3, 5, 7)));
            if (v138 == NULL) {
                v141 = 0;
            } else {
                v142 = *(uint32_u *)(v138->f0x28_64 + ((uint64_t)v117 << 2));
                v143 = v138->f0x30_32;
                v141 = ((((v142 >> 17) & 0x3ff) ^ v121) | ((v142 & v143) ^ v143)) == 0 ? v117 * v138->f0x8_32 + v138->f0x0_64 : 0;
            }
            v144 = ((struct s_1400bc850_0 *)(*(ptr_u *)local_270));
            v145 = v_shuffle32x4(v140, v140, 1, 1, 3, 3);
            if (__builtin_expect(!!(v137 == v141), 0)) {
                v146 = v144->f0xa20_32;
                if (v146 >= 1) {
                    *(uint64_u *)local_270 = 0;
                    *(uint64_u *)&local_268[24] = v137;
                    v147 = 0;
                    do {
                        v148 = a2->f0x40_32;
                        v149 = (v148 >> 17) & 0x1f;
                        v150 = v148 & 0x1ffff;
                        v151 = v148 >> 22;
                        for (;;) {
                            v152 = (struct s_143863dc0_48 *)sub_1432e8e40(((void *)(*(uint64_u *)local_278)), v147);
                            if (v150 == 0x1ffff) {
                                v153 = 0;
                            } else {
                                v154 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + (v149 << 3))));
                                if (v154 == NULL) {
                                    v153 = 0;
                                } else {
                                    v155 = *(uint32_u *)(v154->f0x28_64 + ((uint64_t)v150 << 2));
                                    v156 = v154->f0x30_32;
                                    v153 = (((v155 & v156) ^ v156) | (((v155 >> 17) & 0x3ff) ^ v151)) != 0 ? 0 : v154->f0x8_32 * v150 + v154->f0x0_64;
                                }
                            }
                            if (v152->f0x68_64 == v153) break;
                            v157 = v147 + 1;
                            if (v157 >= v146) {
                                v137 = *(uint64_u *)&local_268[24];
                                if ((*(uint8_t *)local_270 & 1) != 0) {
                                    return;
                                }
                                v158 = v148;
                                goto L_b54;
                            }
                            v147 = v157;
                        }
                        v152->f0x0_32 = (uint32_t)v140 & 0x7fffffff;
                        v152->f0x4_32 = (uint32_t)v145 ^ 0x80000000;
                        v159 = v147 + 1;
                        *(uint64_u *)local_270 = ((uint64_t)v152 & 0xffffffffffffff00) | 1;
                        v147 = v159;
                    } while ((int32_t)v147 < v146);
                    return;
                }
                v158 = v113;
            } else {
                v158 = v113;
            }
        L_b54:
            if (__builtin_expect(!!(v137 != 0), 0)) {
                sub_1446ac190(((struct s_1446abf60_0 *)(*(uint64_u *)local_278)), ((void *)(v137)));
                v158 = a2->f0x40_32;
            }
            *(uint32_u *)local_238 = (uint32_t)v140 & 0x7fffffff;
            *(uint32_u *)&local_238[4] = (uint32_t)v145 ^ 0x80000000;
            *(uint64_u *)&local_238[8] = 0x300000005;
            *(uint32_u *)&local_238[24] = 1;
            *(uint64_u *)&local_238[16] = 0xffffffff00000004;
            v160 = v158 & 0x1ffff;
                                                    if (__builtin_expect(!!((uint32_t)v50 == 0), 0)) {
                v161 = NULL;
            } else {
                v162 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v158 >> 17) & 0x1f) << 3))));
                if (v162 == NULL) {
                    v161 = NULL;
                } else {
                    v163 = v162->f0x30_32;
                    v164 = *(uint32_u *)(v162->f0x28_64 + ((uint64_t)v160 << 2));
                    v161 = (struct s_1446abf60_1 *)((((v158 >> 22) ^ ((v164 >> 17) & 0x3ff)) | ((v164 & v163) ^ v163)) == 0 ? v160 * v162->f0x8_32 + v162->f0x0_64 : 0);
                }
            }
            sub_1446abf60(((struct s_1446abf60_0 *)(*(uint64_u *)local_278)), v161, ((struct s_1446abf60_2 *)(local_238)));
            v165 = a2->f0x40_32;
            v166 = (uint64_t)v165 & 0x1ffff;
            if (v166 != 0x1ffff) {
                v167 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v165 >> 17) & 0x1f) << 3))));
                if (v167 != NULL) {
                    v168 = v167->f0x30_32;
                    v169 = *(uint32_u *)(v167->f0x28_64 + (v166 << 2));
                    v170 = (struct s_14546b690_1 *)((((v165 >> 22) ^ ((v169 >> 17) & 0x3ff)) | ((v169 & v168) ^ v168)) == 0 ? v167->f0x8_32 * (uint32_t)v166 + v167->f0x0_64 : 0);
                    sub_14546b690(&g_149e41c28, v170);
                    return;
                }
            }
            v170 = NULL;
            sub_14546b690(&g_149e41c28, v170);
        } else {
            v171 = *(uint64_u *)&g_149e41c28;
            if (v171 == 0) {
                return;
            }
            sub_1446ac190(((struct s_1446abf60_0 *)(*(uint64_u *)local_278)), ((void *)(v171)));
            if (*(uint64_u *)&g_149e41c28 != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v172 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149e41c28));
                if (v172 != NULL) {
                    sub_1452dfd90(v172, &g_149e41c28);
                }
                *(uint64_u *)&g_149e41c28 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
            }
        }
    } else {
        v11 = (struct s_143863dc0_34 *)sub_144dd7510(v1);
        if (__builtin_expect(!!(v11 == NULL || v9 != v11), 1)) {
            return;
        }
        v12 = v11->f0x9c_32;
        v13 = sub_144eb3750(v12);
        if (((v13 != 0) & (v13 != (uint64_t)a1)) != 0) {
            return;
        }
        if (sub_144dd7540(v1) == 0) {
            return;
        }
        v14 = a2->f0x40_32;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) {
            return;
        }
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            return;
        }
        v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
        if (((v17 >> 17) & 0x3ff) != v14 >> 22) {
            return;
        }
        v18 = v16->f0x30_32;
        if ((v17 & v18) != v18) {
            return;
        }
        v19 = (void *)v16->f0x0_64;
        if (v19 == NULL) {
            return;
        }
        v20 = (uint32_t)v15 * v16->f0x8_32;
        *(uint8_t *)local_278 = v11->f0xfa_8 - 5;
        v21 = (struct s_143863dc0_36 *)sub_144fe39f0(v12);
        if (v21 != NULL) {
            v22 = (struct s_143863dc0_37 *)sub_1451a56d0(((struct class_146628a10 *)(v21->f0x78_64)));
            if (v22 != NULL) {
                if ((((v22->f0xd0_32 & 0x7ff) == (*(uint8_t *)local_278 < 2 ? (uint32_t)533 : 507)) & (a3 ^ 1)) != 0) {
                    return;
                }
            }
        }
        v23 = ((char *)(v19)) + v20;
        *(uint32_u *)&local_238[40] = 0;
        *(v256_u *)&local_238[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_238 = (void *)&g_146714218;
        *(uint128_t *)&local_238[48] = 0;
        *(uint32_u *)&local_238[64] = 0x104083;
        *(uint128_u *)&local_238[72] = 0;
        *(uint32_u *)&local_238[88] = 0;
        *(uint64_u *)&local_238[92] = 0xbf800000;
        *(uint8_t *)&local_238[100] = 0;
        *(v256_u *)&local_238[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[129] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_238[168] = 0;
        *(uint8_t *)&local_238[184] = 0;
        *(uint128_t *)&local_238[192] = 0;
        *(uint32_u *)&local_238[208] = 0;
        *(uint64_u *)&local_238[212] = 0x42700000;
        *(uint8_t *)&local_238[220] = 0;
        *(uint128_t *)&local_238[224] = 0;
        *(uint32_u *)&local_238[244] = 0;
        *(v256_u *)&local_238[273] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[256] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_238[92] = 0x40800000;
        *(uint32_u *)&local_238[212] = 0x42700000;
        *(uint32_u *)&local_238[240] = 0x1ffff;
        local_d8 = 0;
        local_c8 = 0;
        if ((uint8_t)sub_144fdb1a0(&local_c8, &local_d8) == 0) {
            *(uint32_u *)&local_238[244] = 0;
        }
        *(uint128_t *)&local_238[272] = 0;
        *(uint128_t *)&local_238[128] = 0;
        sub_14126a770(((struct s_140fdecc0_1 *)(local_238)), ((struct s_1400016d0_33 *)(v23)));
        v24 = *(uint8_t *)local_278;
        *(uint32_u *)&local_238[64] = 0;
        if (v24 > 1) {
            v25 = a2->f0xa0_32;
            v26 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(a2->f0xb8_32 != -1) << 2) + 600);
            v27 = (struct s_143863dc0_50 *)sub_144da6540(a1->f0x9c_32);
            if (v27 == NULL) {
                v28 = v25;
            } else {
                v29 = (struct s_143863dc0_51 *)v27->f0x1098_64;
                if (v29 == NULL) {
                    v28 = v25;
                } else {
                    v30 = v29->f0x420_32;
                    v28 = v30 != -1 ? v30 : v25;
                }
            }
            if (v28 == -1) {
                v31 = 1;
                v32 = 0.0f;
            } else {
                v33 = a2->f0x40_32;
                v26 = a2->f0x298_32;
                v32 = a2->f0x29c_f32;
                v34 = ((uint64_t)((v33 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
                v35 = ((struct s_140001440_34 *)(*(ptr_u *)v34));
                v36 = v33 & 0x1ffff;
                v37 = (uint64_t)v36 << 2;
                v38 = *(uint32_u *)(v35->f0x28_64 + v37);
                v39 = v35->f0x30_32;
                v40 = v33 >> 22;
                if ((uint32_t)sub_14385bbb0(*(uint32_u *)((((v40 ^ ((v38 >> 17) & 0x3ff)) | ((v38 & v39) ^ v39)) == 0 ? v35->f0x8_32 * v36 + v35->f0x0_64 : 0) + 156), v28) != 3) {
                    v41 = ((struct s_140001440_34 *)(*(ptr_u *)v34));
                    v42 = v41->f0x30_32;
                    v43 = *(uint32_u *)(v41->f0x28_64 + v37);
                    if (*(uint8_t *)((((v40 ^ ((v43 >> 17) & 0x3ff)) | ((v43 & v42) ^ v42)) != 0 ? 0 : v41->f0x8_32 * v36 + v41->f0x0_64) + 48) != 2) {
                        v31 = 0;
                    } else {
                        v44 = ((struct s_140001440_34 *)(*(ptr_u *)v34));
                        if (v44 == NULL) {
                            v31 = 8;
                        } else {
                            v45 = *(uint32_u *)(v44->f0x28_64 + v37);
                            if (((v45 >> 17) & 0x3ff) != v40) {
                                v31 = 8;
                            } else {
                                v46 = v44->f0x30_32;
                                if ((v45 & v46) != v46) {
                                    v31 = 8;
                                } else {
                                    v47 = (void *)v44->f0x0_64;
                                    if (v47 == NULL) {
                                        v31 = 8;
                                    } else {
                                        v48 = ((char *)(v47)) + v36 * v44->f0x8_32;
                                        v49 = (struct s_143863dc0_55 *)sub_144eb3780(*(uint32_u *)(((char *)(v48)) + 156));
                                        if (*(uint8_t *)(((char *)(v48)) + 250) != 1) {
                                            if ((uint8_t)sub_1402eab70(*(uint32_u *)(v11->f0x20_64 + 92)) == 0) {
                                                if (v49 == NULL) {
                                                    v31 = 8;
                                                } else {
                                                    v50 = sub_144db6280(v49->f0x8_64);
                                                    v31 = 4;
                                                    if ((uint32_t)v50 == 0) {
                                                        v31 = 8;
                                                    }
                                                }
                                            } else {
                                                v31 = 0;
                                            }
                                        } else {
                                            sub_1438603e0(a2, ((uint64_t)(local_268)), 0);
                                            v51 = ((char *)(v48)) + 112;
                                            v52 = *(uint128_t *)v51;
                                            v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v54 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v53, v53, 1, 3)), 0x4200000042000000, v_fneg32x4(v52)), *(uint128_u *)local_268);
                                            v55 = v_shuffle32x4(v_fmul32x4(v54, *(uint128_u *)(((char *)(v48)) + 64)), 0, 0, 1, 2, 7);
                                            v56 = v_shuffle32x4(v_fmul32x4(v54, *(uint128_u *)(((char *)(v48)) + 80)), 0, 0, 1, 2, 7);
                                            v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                            v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                            v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                            VCALL(v48, 138)(v48, &local_248, 0);
                                            local_e8 = *(uint128_t *)v51;
                                            sub_144dc3790(&local_e8, &local_b8);
                                            v60 = v_fsub32x4(local_248, local_b8);
                                            v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                                            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                            v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
                                            v64 = as_f32(rsqrtss(as_u32(v63)));
                                            v65 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
                                            v26 = insert128(v65, as_u32(f32_max_x86(as_f32((uint32_t)v65), as_f32((uint32_t)v59)) + a2->f0x298_f32), 0, 32);
                                            v31 = 3072;
                                            v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) + a2->f0x29c_f32 - as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v63), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v64 * v64 * v63, -0.5f, 0.5f), v64, v64) * v63), 0, 32)));
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v26 = a2->f0x294_32;
                    v31 = 2;
                }
            }
            if ((uint8_t)(v11->f0xfa_8 - 9) >= 3) {
                v66 = sub_144e24670(v11->f0x9c_32);
                if (v66 != 0) {
                    sub_1408a3bd0(((struct s_1408a3b40_0 *)(v66 + 3272)), 3, 0);
                }
            }
            if (a3 != 0) {
                sub_1456b8b70(((struct s_1402f3050_32 *)(sub_144fe39f0(v11->f0x9c_32))), 1);
            }
            v67 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v68 = v67->f0x20_64;
            for (;;) {
                if ((uint32_t)v68 == 0x1fffe) {
                    __trap("bp");
                }
                v69 = (uint64_t)(uint32_t)v68 << 2;
                v70 = (*(uint32_u *)(v67->f0x28_64 + v69) & 0x1ffff) | (v68 & 0xffffffff00000000);
                v71 = atomic_cas64((uint64_t)&v67->f0x20_64, v68, v70);
                v72 = v68 == v71;
                if (v68 != v71) {
                    v68 = v72 ? v68 : v71;
                } else {
                    break;
                }
            }
            v73 = atomic_add32((uint64_t)&v67->f0x10_32, 1);
            v74 = v67->f0x28_64 + v69;
            *(uint32_u *)v74 = *(uint32_u *)v74 | v67->f0x30_32;
            v75 = (void *)v67->f0x0_64;
            if (v75 == NULL) {
                __trap("bp");
            }
            v76 = ((struct class_1466ac480 *)(((char *)(v75)) + v67->f0x8_32 * (uint32_t)v68));
            if (v67->f0x18_64 != 0) {
                sub_14004c030(v67, v76);
            }
            ((struct class_1466bc780 *)((struct class_1466bc780 *)v76))->ctor(((struct s_140fdecc0_1 *)(local_238)), v26, v31, v32);
        } else {
            v77 = a2->f0x258_32;
            v78 = a2->f0xa0_32;
            if (v78 != -1) {
                v79 = a2->f0x40_32;
                v80 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v79 >> 17) & 0x1f) << 3))));
                v81 = v79 & 0x1ffff;
                v82 = v80->f0x30_32;
                v83 = *(uint32_u *)(v80->f0x28_64 + ((uint64_t)v81 << 2));
                if ((uint32_t)sub_14385bbb0(*(uint32_u *)(((((v79 >> 22) ^ ((v83 >> 17) & 0x3ff)) | ((v83 & v82) ^ v82)) == 0 ? v81 * v80->f0x8_32 + v80->f0x0_64 : 0) + 156), v78) == 2) {
                    v77 = v77 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
            }
            v84 = a2->f0x2a0_32;
            v85 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v86 = v85->f0x20_64;
            for (;;) {
                if ((uint32_t)v86 == 0x1fffe) {
                    __trap("bp");
                }
                v87 = (uint64_t)(uint32_t)v86 << 2;
                v88 = (*(uint32_u *)(v85->f0x28_64 + v87) & 0x1ffff) | (v86 & 0xffffffff00000000);
                v89 = atomic_cas64((uint64_t)&v85->f0x20_64, v86, v88);
                v90 = v86 == v89;
                if (__builtin_expect(!!(v167 != NULL), 0)) {
                    v86 = v90 ? v86 : v89;
                } else {
                    break;
                }
            }
            v91 = atomic_add32((uint64_t)&v85->f0x10_32, 1);
            v92 = v85->f0x28_64 + v87;
            *(uint32_u *)v92 = *(uint32_u *)v92 | v85->f0x30_32;
            v93 = (void *)v85->f0x0_64;
            if (v93 == NULL) {
                __trap("bp");
            }
            v76 = ((struct class_1466ac480 *)(((char *)(v93)) + v85->f0x8_32 * (uint32_t)v86));
            if (v85->f0x18_64 != 0) {
                sub_14004c030(v85, v76);
            }
            local_a8 = insert128(v_shuffle32x4(0, v77, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(v84, v77, 0, 4, -1, -1), 64, 64);
            ((struct class_1466ac480 *)(v76))->ctor(((struct s_140fdecc0_1 *)(local_238)), &local_a8, 7, 1, 0, 2, 1, 1);
        }
        *(ptr_u *)local_268 = v76;
        sub_1412129f0(v11, local_268);
        v94 = (struct s_143863dc0_58 *)sub_144fe39f0(v11->f0x9c_32);
        if (v94 != NULL) {
            v94->f0x61_8 = v94->f0x61_8 | 2;
        }
    }
    return;
}

struct s_143864ce0_0 *sub_143864ce0(struct s_143864ce0_0 *a1, struct s_143864ce0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v11;
    uint8_t v5, v10;
    void *v6, *v7, *v8, *v9;

    sub_141773ce0(((struct s_1401b6170_1 *)(((char *)((void *)a1)) + 48)), ((struct s_1401b6170_1 *)(((char *)((void *)a2)) + 48)));
    sub_141773ce0(((struct s_1401b6170_1 *)(((char *)((void *)a1)) + 72)), ((struct s_1401b6170_1 *)(((char *)((void *)a2)) + 72)));
    sub_141773ce0(((struct s_1401b6170_1 *)(((char *)((void *)a1)) + 96)), ((struct s_1401b6170_1 *)(((char *)((void *)a2)) + 96)));
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 120)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 120)));
    v1 = a2->f0xa0_32;
    if (v1 != a1->f0xa0_32) {
        a1->f0xa0_32 = v1;
    }
    v2 = a2->f0xb8_32;
    if (v2 != a1->f0xb8_32) {
        a1->f0xb8_32 = v2;
    }
    v3 = a2->f0xd0_32;
    if (v3 != a1->f0xd0_32) {
        a1->f0xd0_32 = v3;
    }
    v4 = a2->f0xe8_32;
    if (v4 != a1->f0xe8_32) {
        a1->f0xe8_32 = v4;
    }
    v5 = a2->f0x100_8;
    if (v5 != a1->f0x100_8) {
        a1->f0x100_8 = v5;
    }
    v6 = ((char *)((void *)a1)) + 288;
    v7 = ((char *)((void *)a2)) + 288;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v6, *(uint128_u *)v7)) & 7) != 0) {
        *(uint128_t *)v6 = *(uint128_t *)v7;
    }
    v8 = ((char *)((void *)a1)) + 320;
    v9 = ((char *)((void *)a2)) + 320;
    if ((v_fcmp_une32x4(*(uint128_t *)v8, *(uint128_u *)v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v8 = *(uint128_t *)v9;
    }
    v10 = a2->f0x160_8;
    if (v10 != a1->f0x160_8) {
        a1->f0x160_8 = v10;
    }
    v11 = a2->f0x178_32;
    if (v11 != a1->f0x178_32) {
        a1->f0x178_32 = v11;
    }
    memcpy(((char *)((void *)a1)) + 384, ((char *)((void *)a2)) + 384, 352);
    return a1;
}

int8_t sub_143864e40(struct s_143860a60_0 *a1, struct s_143860a60_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_143860a60(a1, a2, 0) == 0;
    return v1;
}

float sub_143864e60(struct s_143863110_0 *a1, struct s_143863110_1 *a2, float a3, struct s_143864e60_3 *a4, uint8_t a5)
{
    uint8_t v1;
    float v2, v3, v4, v5;

    v1 = a5;
    v2 = as_f32(a4->f0x24_32);
    if ((uint8_t)sub_143863110(a1, a2) != 0) {
        v2 = as_f32(a4->f0x28_32);
    }
    v3 = *(float_u *)&g_149e4219c;
    if (v1 != 0) {
        v2 = as_f32(a4->f0x2c_32);
    }
    v4 = a3 / v3;
    v5 = a4->f0x20_f32;
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4))), v2 - v5, v5);
}

int32_t sub_143864ef0(void *a1, struct s_143864ef0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v10, v11;
    uint32_t v3, v4, v6, v8, v9;
    struct s_143864ef0_32 *v5;
    uint16_t v7;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_140563400(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_1438603e0(a2, ((uint64_t)(&local_38)), a3);
    local_48 = local_38;
    v2 = sub_143a91680(&local_38, ((uint64_t)(&local_48)), 0, 10.0f, 0x41200000, 0);
    v3 = a2->f0x40_32;
    v4 = v3 & 0x1ffff;
    if ((uint8_t)v2 == 0) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2));
        v7 = 2577;
        v8 = v5->f0x30_32;
        v9 = v3 >> 22;
        v10 = (uint64_t)&local_38;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2));
        v7 = 2577;
        v8 = v5->f0x30_32;
        v9 = v3 >> 22;
        v10 = (uint64_t)&local_48;
    }
    v11 = ((v9 ^ (lshr32(v6, (uint8_t)v7) & (shl32(1, (uint8_t)(v7 >> 8)) - 1))) | ((v6 & v8) ^ v8)) == 0 ? v5->f0x8_32 * v4 + v5->f0x0_64 : 0;
    v12 = *(uint128_t *)(v11 + 112);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v13, v13, 1, 3)), 0x4200000042000000, v_fneg32x4(v12)), *(uint128_u *)v10);
    v15 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)(v11 + 64)), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)(v11 + 80)), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)(v11 + 96)), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    return (uint64_t)(uint32_t)v1;
}

void sub_143865050(struct s_143865050_0 *a1, struct s_143865050_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7;
    uint64_t v2;
    struct s_143865050_35 *v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x14_32 = 0;
        a1->f0xc_64 = 0;
        v1 = 512;
        v2 = 0x100000000000010;
    } else {
        v1 = a1->f0x8_32 | 0x200;
        v2 = (uint128_t)a1->f0x0_64 | 0x100000000000010;
    }
    a1->f0x8_32 = v1;
    a1->f0x0_64 = v2;
    v3 = a2->f0x40_32;
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    v5 = v3 & 0x1ffff;
    v6 = v4->f0x30_32;
    v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if (*(uint8_t *)(((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5 * v4->f0x8_32 + v4->f0x0_64 : 0) + 48) == 3) {
        a1->f0xd_8 = a1->f0xd_8 | 0x10;
    }
    return;
}

void sub_143865130(struct s_143865130_0 *a1, struct s_143865130_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v13;
    uint64_t v10;
    struct s_143865130_35 *v11;
    void *v14;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0)) {
        v1 = a1->f0x8_32;
        v2 = a1->f0x0_32;
    } else {
        a1->f0x14_32 = 0;
        *(uint128_u *)&a1->f0x4_8 = 0;
        v1 = 0;
        v2 = 0;
    }
    a1->f0x8_32 = v1 | 0x200;
    v3 = v2 | 0x1010;
    a1->f0x0_32 = v3;
    if (a2->f0x248_8 != 1) {
        v4 = 0x5010;
        v5 = v2 | v4;
        a1->f0x0_32 = v5;
        v6 = v5;
    } else if (a2->f0x160_8 != 1) {
        v6 = v3;
    } else {
        a1->f0x4_8 = a1->f0x4_8 | 0x20;
        v7 = 4116;
        v8 = v2 | v7;
        a1->f0x0_32 = v8;
        v6 = v8;
    }
    if (a2->f0xb8_32 == -1) {
        a1->f0x0_32 = v6 | 0x200000;
    }
    v9 = a2->f0x88_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (__builtin_expect(!!(v10 == 0x1ffff), 1)) {
        return;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
    if (v11 == NULL) {
        return;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
        return;
    }
    v13 = v11->f0x30_32;
    if ((v12 & v13) != v13) {
        return;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 != NULL) {
        if (*(uint8_t *)(((char *)(v14)) + v11->f0x8_32 * (uint32_t)v10 + 48) == 2 && *(uint8_t *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32 + 250) == 5) {
            a1->f0x8_32 = v1 | 0x2000200;
        }
    }
    return;
}

void sub_143865280(uint8_t a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v3;

    v1 = (void *)a6;
    if (((a5 != 6) | (a1 != 2)) != 0) {
        return;
    }
    v2 = *(uint128_t *)a4;
    if ((uint32_t)sub_14385bbb0(a2, a3) == 1) {
        v3 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v3 = v2;
    }
    *(uint128_t *)v1 = v_fadd32x4(v_shuffle32x4(v2, v3, 4, 1, 2, 3), *(uint128_u *)v1);
    return;
}

void sub_1438652f0(struct s_1438652f0_0 *a1)
{
    uint32_t v1, v4, v5, v10, v12, v14, v15, v17, v20, v21;
    uint64_t v2, v11, v18, v24;
    struct s_1438652f0_32 *v3;
    void *v6, *v7, *v8, *v16, *v22, *v23;
    struct s_1438652f0_34 *v9;
    struct s_1438652f0_35 *v13;
    struct s_1438652f0_36 *v19;
    uint128_t local_38;

    v1 = a1->f0x88_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 3) {
        return;
    }
    v8 = ((char *)(v7)) + 156;
    v9 = (struct s_1438652f0_34 *)sub_144eb7520(((void *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)v8) + 1616))), 214, 3);
    if (v9 != NULL) {
        v10 = a1->f0x40_32;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) {
            v12 = 0;
        } else {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v13 == NULL) {
                v12 = 0;
            } else {
                v14 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
                if (((v14 >> 17) & 0x3ff) != v10 >> 22 || (v15 = v13->f0x30_32, (v14 & v15) != v15)) {
                    v12 = 0;
                } else {
                    v16 = (void *)v13->f0x0_64;
                    if (v16 == NULL) {
                        v12 = 0;
                    } else if (*(uint8_t *)(((char *)(v16)) + v13->f0x8_32 * (uint32_t)v11 + 48) != 2) {
                        v12 = *(uint32_u *)&g_149e421cc;
                    } else if ((uint8_t)(*(uint8_t *)(((char *)(v16)) + (uint32_t)v11 * v13->f0x8_32 + 250) - 12) > 2) {
                        v12 = *(uint32_u *)&g_149e421d0;
                    } else {
                        v12 = *(uint32_u *)&g_149e421c8;
                    }
                }
            }
        }
        v9->f0x1a0_32 = v12;
    }
    v17 = a1->f0x40_32;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 == 0x1ffff) {
        return;
    }
    v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
    if (v19 == NULL) {
        return;
    }
    v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
    if (((v20 >> 17) & 0x3ff) != v17 >> 22) {
        return;
    }
    v21 = v19->f0x30_32;
    if ((v20 & v21) != v21) {
        return;
    }
    v22 = (void *)v19->f0x0_64;
    if (v22 == NULL) {
        return;
    }
    v23 = ((char *)(v22)) + (uint32_t)v18 * v19->f0x8_32;
    if (*(uint8_t *)(((char *)(v23)) + 48) != 2) {
        return;
    }
    if ((uint8_t)(*(uint8_t *)(((char *)(v23)) + 250) - 12) <= 2) {
        v24 = sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)v8) + 1632))), 242);
        if (v24 != 0) {
            if ((uint8_t)sub_143864ef0(&local_38, a1, 1) != 0) {
                *(uint128_t *)(v24 + 1504) = local_38;
            }
        }
    }
    return;
}

int32_t sub_143865530(struct s_143865530_0 *a1)
{
    a1->f0x688_8 = 1;
    a1->f0x678_32 = 4112;
    a1->f0x681_16 = 256;
    a1->f0x308_8 = 0;
    a1->f0x684_8 = 0;
    a1->f0x66c_32 = 1;
    a1->f0x658_32 = 0;
    return 0;
}

void sub_143865570(uint32_t a1)
{
    *(uint32_u *)(sub_144fa1860(a1) + 4272) = 0x40e00000;
    return;
}

int8_t sub_143865590(struct s_143865590_0 *a1, struct s_143865590_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v6, v7;
    struct s_143865590_32 *v2;
    uint64_t v4, v11, v14;
    struct s_143865590_33 *v5;
    void *v8, *v9;
    struct s_143865590_34 *v10;
    float v12, v13;
    struct s_143865530_0 *v15;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143865590_32 *)sub_144da10f0(v1);
    if (a3 != 0) {
        v3 = a2->f0x58_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            if (*(uint8_t *)(((char *)(v8)) + v5->f0x8_32 * (uint32_t)v4 + 48) == 3) {
                                v9 = (void *)sub_144eb3780(v1);
                                if (v9 != NULL) {
                                    if ((uint32_t)sub_1450e1d70(v9, ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32) != -1) goto L_b11;
                                }
                                v10 = (struct s_143865590_34 *)sub_144eb7520(((void *)(v2->f0x650_64)), 214, 3);
                                if (v10 != NULL) {
                                    v11 = *(uint64_u *)&g_146df5b88;
                                    v12 = *(float_u *)&g_149e421c4;
                                    v13 = *(float_u *)&g_149e421c0;
                                    v14 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
                                    *(uint64_u *)&g_146df5b88 = v14;
                                    v10->f0x1a0_f32 = f32_fma((float)(int32_t)((uint32_t)v14 & 0x7fff), (v12 - v13) * 3.051851e-5f, v13);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b11:
    v15 = (struct s_143865530_0 *)sub_144eb7510(((struct class_146628a10 *)(v2->f0x660_64)), 242);
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        return v15 != NULL;
    }
    sub_143865530(v15);
    sub_143865570(a1->f0x9c_32);
    if ((uint8_t)sub_140563400(a2) == 0) {
        *(uint128_t *)(((char *)((void *)v15)) + 1504) = 0;
    } else if ((uint8_t)sub_143864ef0(&local_48, a2, 0) != 0) {
        *(uint128_t *)(((char *)((void *)v15)) + 1504) = local_48;
    }
    return v15 != NULL;
}
