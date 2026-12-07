#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140086500.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/stats/stats_140350330.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a660.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/network/network_1403dc100.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd7c0.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_14060c7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/stats/stats_1407ba8a0.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/camera/camera_1407e0d30.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_14082f130.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140997760.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/physics/physics_1409e87f0.h"
#include "americas/src/sub_story/game/control/control_1409f1ee0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/peds/peds_140a5c860.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/scene/scene_140a78f00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98870.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/system/system_140b62790.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/camera/camera_140bbfef0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/camera/camera_140d88560.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/animation/animation_140e75e70.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/stats/stats_140f94830.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/audio/audio_141163fa0.h"
#include "americas/src/sub_story/game/audio/audio_1411641b0.h"
#include "americas/src/sub_story/game/audio/audio_1411641e0.h"
#include "americas/src/sub_story/game/peds/peds_14121cce0.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/scene/scene_14133da40.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/network/network_14162d820.h"
#include "americas/src/sub_story/game/network/network_141634fc0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141742aa0.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/camera/camera_141817240.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/network/network_141b3cd50.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf310.h"
#include "americas/src/sub_story/game/text/text_141bee840.h"
#include "americas/src/sub_story/game/peds/peds_141c3c7e0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141ca3460.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/network/network_141d404a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/camera/camera_14264b7b0.h"
#include "americas/src/sub_story/game/task/ai_1426c6700.h"
#include "americas/src/sub_story/game/peds/peds_142786660.h"
#include "americas/src/sub_story/game/peds/peds_1427866b0.h"
#include "americas/src/sub_story/game/network/network_142970330.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/peds/peds_142ae7790.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"
#include "americas/src/sub_story/game/peds/peds_142d45f80.h"
#include "americas/src/sub_story/game/peds/peds_142d45ff0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142d5cc80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/system/system_143314760.h"
#include "americas/src/sub_story/game/renderer/renderer_1436003b0.h"
#include "americas/src/sub_story/game/task/ai_1436c3f40.h"
#include "americas/src/sub_story/game/peds/peds_1437eb750.h"
#include "americas/src/sub_story/game/peds/peds_1437eb830.h"
#include "americas/src/sub_story/game/peds/peds_1437eb8a0.h"
#include "americas/src/sub_story/game/camera/camera_14383bd40.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/audio/audio_144e68600.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47340.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/streaming/streaming_145000840.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_14506d540.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_14513b330.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/stats/stats_145324730.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573dad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e430.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eecc0.h"
#include "americas/src/sub_story/game/system/system_145828b60.h"
#include "americas/src/sub_story/game/peds/peds_145b930b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc1400.h"

struct s_1439a0340_0 *sub_1439a0340(struct s_1439a0340_0 *a1)
{
    a1->f0x0_64 = 16;
    a1->f0x48_32 = 4;
    a1->f0x54_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0x80_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x84_32 = 0x7f7fffff;
    a1->f0x4c_64 = 4;
    return a1;
}

struct s_1439a0340_0 *sub_1439a0380(struct s_1439a0340_0 *a1, void *a2, struct s_1439a0380_2 *a3)
{
    struct s_1439a0380_32 *v1;
    int16_t v2;
    uint32_t v3, v6, v8, v10, v14, v16, v17, v20;
    struct s_1439a0380_33 *v4;
    void *v5, *v11, *v18;
    struct s_1439a0380_34 *v7;
    struct s_1439a0380_35 *v9;
    struct s_1439a0380_36 *v12;
    struct s_1439a0380_37 *v13;
    struct s_1439a0380_38 *v15;
    uint64_t v19;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_1439a0340(a1);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)a2;
    v1 = (struct s_1439a0380_32 *)sub_145311f50(a3->f0x9c_32);
    if (v1 == NULL) {
        return a1;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_58, &local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 112) = local_48;
    v2 = v1->f0x2d8_16;
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = (struct s_1439a0380_33 *)sub_1452cd160(v1, v3);
            if (v4 == NULL) goto continue_b6;
            v5 = (void *)sub_140b5c2a0(v4->f0x18_32);
            if (v5 != NULL) {
                local_68 = *(uint128_t *)a2;
                sub_1439a0550(a1, &local_68, v5);
            }
        continue_b6:
            v6 = v3 + 1;
            v3 = v6;
        } while ((uint32_t)v2 != v3);
    }
    v7 = (struct s_1439a0380_34 *)sub_145226dc0(a3->f0x9c_32);
    if (v7 == NULL) {
        return a1;
    }
    if (v7->f0x8b0_32 == 0) {
        return a1;
    }
    v8 = 0;
    do {
        v9 = (struct s_1439a0380_35 *)sub_1439a0700(v7, v8);
        if (v9 == NULL) goto continue_b14;
        v10 = v9->f0x9c_32;
        v11 = (void *)sub_144eb3750(v10);
        if (v11 == NULL) {
            v12 = (struct s_1439a0380_36 *)sub_144ef6310(v10);
            if (v12 == NULL) goto continue_b14;
            v13 = (struct s_1439a0380_37 *)sub_14513b810(v12->f0x2c_32);
            if (v13 == NULL || v13->f0xac_32 == 0) goto continue_b14;
            v14 = v13->f0xc0_32;
            if (v14 == 0x1ffff) goto continue_b14;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v16 = v14 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) != 0) goto continue_b14;
            if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b14;
            v18 = (void *)v15->f0x0_64;
            if (v18 == NULL) goto continue_b14;
            v11 = ((char *)(v18)) + v16 * v15->f0x8_32;
            local_88 = *(uint128_t *)a2;
            v19 = (uint64_t)&local_88;
        } else {
            local_78 = *(uint128_t *)a2;
            v19 = (uint64_t)&local_78;
        }
        sub_1439a0550(a1, ((void *)(v19)), v11);
    continue_b14:
        v20 = v8 + 1;
        v8 = v20;
    } while (v8 < v7->f0x8b0_32);
    return a1;
}

void sub_1439a0550(struct s_1439a0550_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v16, v19, v22, v24;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v12, v13;
    float v7, v14;
    uint64_t v11, v18, v20;
    struct s_1439a0550_32 *v15;
    void *v17, *v23;
    int8_t v21;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        return;
    }
    local_48 = *(uint128_t *)(((char *)(a3)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v2 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 112));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5));
    v8 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
    v9 = rcpps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v2);
    if (a1->f0x84_f32 > v7) {
        a1->f0x84_f32 = v7;
    }
    if (as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)) > 0.5f) {
        v11 = 1;
    } else {
        v12 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        if (!(0.5f > as_f32(as_u32(v14) & 0x7fffffff))) {
            v11 = (uint64_t)(v14 > 0.0f) | 2;
        } else {
            v11 = 0;
        }
    }
    v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v16 = (uint32_t)(((uint64_t)a3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
    v17 = ((char *)((void *)a1)) + 8;
    v18 = v1;
    v19 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    do {
        v20 = (uint64_t)a1 + v11 + 80;
        v21 = *(uint8_t *)v20;
        *(uint8_t *)v20 = v21 + 1;
        if ((uint32_t)v18 <= v21) {
            v22 = v18 + 1;
            a1->f0x4_32 = v22;
            v23 = ((char *)(v17)) + ((uint64_t)(uint32_t)v18 << 2);
            v24 = 0x1ffff;
            v18 = v22;
        } else {
            if (v19 == 0x1ffff) {
                v24 = 0x1ffff;
                goto continue_b13;
            }
            v23 = ((char *)(v17)) + ((uint64_t)v21 << 2);
            v24 = *(uint32_u *)v23;
        }
        *(uint32_u *)v23 = v19;
    continue_b13:
        v11 = v11 + 1;
        v19 = v24;
    } while (v11 != 4);
    return;
}

uint64_t sub_1439a0700(struct s_1439a0700_0 *a1, uint32_t a2)
{
    struct s_1439a0700_32 *v1;
    struct s_1439a0700_33 *v2;
    uint8_t v3;

    if (a1->f0x8b0_32 <= a2) {
        return 0;
    }
    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 2160)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1439a0700_33 *)sub_144ed0b20(v1->f0xc_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x215_8 & 2;
    if ((v3 != 0 && (int32_t)v2->f0x208_32 <= 2) || ((v2->f0x214_8 & 0x40) != 0 && (v3 != 0 || *(uint32_u *)&g_14abbef40 - v2->f0x1a8_32 < 2501))) {
        return ((uint64_t)(sub_144ef4620(((struct class_1462ea990 *)(v2)))));
    }
    return 0;
}

int32_t sub_1439a0780(void *a1, uint8_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    return *(uint8_t *)(((char *)(a1)) + (uint8_t)(a2 - 1) + 80);
}

int8_t sub_1439a07a0(void *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_1439a07a0_32 *v3;
    uint32_t v5, v6, v7;

    v1 = sub_1439a0780(a1, a3);
    v2 = *(uint8_t *)(((char *)(a1)) + a3 + 80);
    if ((uint8_t)v1 >= v2) {
        return 0;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v4 = (uint8_t)v1;
    do {
        v5 = *(uint32_u *)(((char *)(a1)) + (v4 << 2) + 8);
        if (v5 == 0x1ffff) goto continue_1439a0816;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v3->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a2) {
            return 1;
        }
    continue_1439a0816:
        v4 = v4 + 1;
    } while (v2 != v4);
    return 0;
}

struct class_14651ef50 *class_14651ef50::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_14651ef50_vtbl *)((void *)&g_14651ef50));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 16)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 80)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 128)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 176)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 224)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 272)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 320)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 368)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 416)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 464)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 512)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 560)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 608)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 656)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 704)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 752)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 800)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 848)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 896)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 944)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 992)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 1040)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 1088)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 1136)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 1184)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 1232)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 1280)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 1328)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 1376)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 1424)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 1472)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 1520)));
    sub_142ae7790(((struct s_140066da0_32 *)(((char *)((void *)this)) + 1568)));
    this->f0x650_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1632) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 1640) = 0x1ffff0001ffff;
    this->f0x670_64 = 0x1ffff0001ffff;
    this->f0x680_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x688_32 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 1692) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    this->f0x6bc_64 = 0x1ffff0001ffff;
    this->f0x6c4_32 = 0;
    sub_1439a0340(((struct s_1439a0340_0 *)(((char *)((void *)this)) + 1744)));
    *(v256_u *)(((char *)((void *)this)) + 1888) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    *(v256_u *)(((char *)((void *)this)) + 1920) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    *(v256_u *)(((char *)((void *)this)) + 1952) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    *(v256_u *)(((char *)((void *)this)) + 1984) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    *(v256_u *)(((char *)((void *)this)) + 2016) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    *(v256_u *)(((char *)((void *)this)) + 2048) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    *(v256_u *)(((char *)((void *)this)) + 2080) = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    *(uint64_u *)(((char *)((void *)this)) + 2112) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)this)) + 2120) = 0x1ffff;
    this->f0x850_64 = 0x1ffff;
    this->f0x858_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 2140) = 0;
    this->f0x8b0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2192) = v256(0, 0, 0, 0);
    sub_145324580(((struct s_140d885d0_0 *)(((char *)((void *)this)) + 2232)), 0);
    sub_140438820(((char *)((void *)this)) + 2288);
    ((struct class_1465b4690 *)((struct class_1465b4690 *)((uint64_t)this + 2304)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 2896) = 0;
    this->f0xb60_32 = 0;
    sub_1439a0c40(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 2940)));
    this->f0xb84_32 = 0x1ffff;
    this->f0xb8c_32 = 0x1ffff;
    sub_1406f8830(((struct s_14012e600_0 *)(((char *)((void *)this)) + 2960)));
    this->f0xb98_32 = 0;
    this->f0xba0_64 = (uint64_t)&g_14651fb48;
    this->f0xba8_32 = 0;
    this->f0xbac_8 = 0;
    sub_140805840(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 2992)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 3000)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 3016)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 3032)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 3048)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 3064)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 3080)));
    *(v256_u *)(((char *)((void *)this)) + 3096) = v256(0, 0, 0, 0);
    this->f0xc38_32 = 3;
    this->f0xc3c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3136) = 0;
    this->f0xc48_32 = 8;
    this->f0xcd0_64 = 0x1ffffffffffff;
    this->f0xcdf_32 = 0;
    this->f0xcd8_64 = 0;
    this->f0xce8_32 = 0x1ffff;
    return this;
}

struct s_1439a0c40_0 *sub_1439a0c40(struct s_1439a0c40_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x4_8 = 0;
    return a1;
}

struct class_14651ef50 *class_14651ef50::vf0(uint32_t a2)
{
    struct s_1439a0c50_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1439a1960(((struct s_1439a1960_0 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab0b8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_14651ef50::vf1()
{
    uint64_t v1;
    void *v2, *v3;
    uint64_t local_40;
    uint8_t local_38[32];

    this->f0x6c4_32 = 8;
    v1 = this->f0x8_64;
    this->f0x678_32 = *(uint32_u *)&g_14abbef40;
    this->f0x67c_32 = 0;
    this->f0x684_32 = 0;
    v2 = ((char *)((void *)this)) + 32;
    *(uint128_t *)v2 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1676) = 0;
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)v2;
    this->f0x40_32 = 0;
    this->f0x44_8 = 0;
    sub_1453245b0(((struct s_140d885d0_0 *)(((char *)((void *)this)) + 2232)), v3);
    *(uint64_u *)(((char *)((void *)this)) + 2912) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2920) = 0;
    *(v256_u *)(((char *)((void *)this)) + 2256) = v256(0, 0, 0, 0);
    this->f0xb70_32 = *(uint32_u *)&g_14abbef40;
    this->f0xb7b_8 = (this->f0xb7b_8 & 0xe0) + 1;
    this->f0xb74_32 = 0;
    this->f0xb98_32 = 0;
    sub_14133da40(((struct class_14651fb48 *)(((char *)((void *)this)) + 2976)));
    this->f0xce4_32 = 0;
    this->f0xce1_8 = 0;
    this->f0xb78_16 = 0;
    this->f0xb7a_8 = 0;
    sub_1439a1230(((struct s_1439a1230_0 *)(this)));
    sub_1439a1250(this, 0);
    this->sub_1439a12f0();
    sub_1439a1320(this);
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v3)) + 156)) != 0) {
        sub_1439a1330(this, 0xa448ef1c);
    }
    *(ptr_u *)local_38 = &local_40;
    local_40 = (uint64_t)this;
    *(ptr_u *)&local_38[8] = (void *)sub_1439a1370;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)))));
}

void class_14651ef50::vf2()
{
    void *v1, *v2, *v14;
    uint32_t v3, v5, v17, v18, v20, v21, v23;
    struct s_1439a0e80_32 *v4;
    uint64_t v6, v10, v13, v19, v22, v24;
    struct s_14178ee90_0 *v7;
    struct s_1411641e0_0 *v8;
    struct s_1439a0e80_33 *v9;
    struct s_140c03a90_0 *v11;
    int32_t v12;
    struct s_14048ab40_0 *v15;
    struct s_1439a0e80_34 *v16;
    bool v25;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1439a0e80_32 *)sub_144ef6280(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v4->f0x1f_8 = v4->f0x1f_8 & 0xfc;
        v6 = sub_144e238f0(*(uint32_u *)v2);
        v4->f0x10_32 = (v4->f0x10_32 & 0xffff7fff) | ((uint32_t)((uint8_t)v6 ^ 1) << 15);
        v5 = *(uint32_u *)v2;
    }
    v7 = (struct s_14178ee90_0 *)sub_1454dcdb0(v5);
    if (v7 != NULL) {
        sub_14178ee90(v7, 0x2c9c4e99, 0);
        v5 = *(uint32_u *)v2;
    }
    v8 = (struct s_1411641e0_0 *)sub_144fa1860(v5);
    if (v8 != NULL) {
        sub_1411641e0(v8, 0x2c9c4e99);
        sub_14264b7b0(((struct s_140baa2c0_0 *)(((char *)((void *)v8)) + 5912)));
        v5 = *(uint32_u *)v2;
    }
    v9 = (struct s_1439a0e80_33 *)sub_144fdf400(v5);
    if (v9 != NULL) {
        v10 = sub_140dfcc20(v9->f0x8_64);
        sub_140dfcf70(((struct class_14651f600 *)(v9)), (uint32_t)v10);
        v5 = *(uint32_u *)v2;
    }
    local_48 = (uint64_t)v1;
    v11 = (struct s_140c03a90_0 *)sub_144eda820(v5);
    if (v11 != NULL) {
        sub_140c03a90(v11);
    }
    v12 = this->f0x8b0_32;
    local_50 = (uint64_t)this;
    if (v12 != 0) {
        v13 = (uint64_t)this + ((int64_t)v12 << 3) + 2160;
        v14 = ((char *)((void *)this)) + 2160;
        do {
            v15 = ((struct s_14011c6a0_32 *)(*(ptr_u *)v14));
            if (v15 == NULL) goto continue_b17;
            sub_14048aae0(v15);
            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
            v17 = ((uint64_t)v15 - v16->f0x0_64) / v16->f0x8_32;
            v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            v19 = v16->f0x20_64;
            v20 = v18 < 0xfffe0000 ? v18 + 0x20000 : (v17 & 0x1ffff) | 0x20000;
            v21 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
            v22 = v20 & 0x1ffff;
            v23 = v20 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v16->f0x28_64 + (v22 << 2)) = ((uint32_t)v19 & 0x1ffff) | v23;
                v24 = atomic_cas64((uint64_t)&v16->f0x20_64, v19, ((v19 & 0xffffffff00000000) | v22) + 0x100000000);
                v25 = v19 == v24;
                if (v19 != v24) {
                    v19 = v25 ? v19 : v24;
                } else {
                    break;
                }
            }
            if (v16->f0x18_64 != 0) {
                sub_140189080(v16, v15);
            }
        continue_b17:
            *(uint64_u *)v14 = 0;
            v14 = ((char *)(v14)) + 8;
        } while ((uint64_t)v14 != v13);
    }
    this->f0x8b0_32 = 0;
    sub_141bee840(((struct s_1400016d0_33 *)(v1)), 0x4f886830);
    sub_141bee840(((struct s_1400016d0_33 *)(v1)), 0x58d0e631);
    sub_141bee840(((struct s_1400016d0_33 *)(v1)), 0x6a858b3d);
    sub_1439a10d0(this);
    sub_1439a1120(this);
    sub_1439a1150(this); return;
}

void sub_1439a10d0(struct s_1439a10d0_0 *a1)
{
    struct s_1406e5090_0 *v1;

    v1 = (struct s_1406e5090_0 *)sub_1406e43d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        sub_1406e5090(v1, a1->f0x680_32, 1);
    }
    a1->f0x680_32 = 0;
    return;
}

void sub_1439a1120(void *a1)
{
    void *v1;
    int64_t v2;

    v1 = ((char *)(a1)) + 1732;
    if (*(int32_u *)v1 >= 1) {
        v2 = 0;
        do {
            *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 1700) = 0x1ffff;
            v2 = v2 + 1;
        } while (v2 < *(int32_u *)v1);
    }
    return;
}

void sub_1439a1150(struct s_1439a1150_0 *a1)
{
    void *v1, *v2;
    struct s_1439a1150_32 *v3;
    struct s_1439a1150_33 *v4;
    struct s_1439a1150_34 *v5;
    float v6;
    struct s_1439a1150_35 *v7;

    if (__builtin_expect(!!(a1->f0xce1_8 != 1), 1)) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_1439a1150_32 *)sub_144ef6280(*(uint32_u *)v2);
    if (v3 != NULL) {
        v3->f0x28_32 = (v3->f0x28_32 & 0xfff7ffff) | (-(uint32_t)a1->f0xce2_8 & 0x80000);
    }
    a1->f0xce1_8 = 0;
    v4 = (struct s_1439a1150_33 *)sub_14575e430(((struct s_1400016d0_33 *)(v1)));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1439a1150_34 *)sub_144fdf400(v4->f0x9c_32);
    if (v5 != NULL) {
        v6 = as_f32((uint32_t)sub_140a78f00(v4));
        if (v6 > 0.0f) {
            v7 = (struct s_1439a1150_35 *)sub_144fdf400(*(uint32_u *)v2);
            if (v7 != NULL) {
                v7->f0x5f20_f32 = v5->f0x5f14_f32 / v6;
            }
        }
    }
    return;
}

int32_t sub_1439a1230(struct s_1439a1230_0 *a1)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&a1->f0xcd8_32, 0);
    a1->f0xcdc_32 = 0;
    a1->f0xce0_8 = 0;
    return v1;
}

void sub_1439a1250(struct s_1439a1250_0 *a1, struct s_1439a1250_1 *a2)
{
    struct s_1439a1250_32 *v1;
    uint32_t v2, v4;
    struct s_1439a1250_33 *v3;

    if (a2 == NULL) {
        a1->f0xb84_64 = 0xbf8000000001ffff;
    } else {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        a1->f0xb84_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        a1->f0xb88_32 = 0xbf800000;
        v3 = (struct s_1439a1250_33 *)((void * (*)(FD_ANYARGS))sub_1450572a0)(a2->f0x9c_32, __noarg);
        if (v3 != NULL) {
            v4 = v3->f0xc4_32;
            if (v4 != 0) {
                a1->f0xb88_32 = (uint32_t)sub_144e68600(v4, ((void *)(v3->f0xc8_64)));
            }
        }
    }
    return;
}

void class_14651ef50::sub_1439a12f0()
{
    uint64_t local_18;

    sub_1439a0c40(((struct s_1400554e0_0 *)(&local_18)));
    this->f0xb7c_64 = local_18;
    return;
}

void sub_1439a1320(struct s_1439a1320_0 *a1)
{
    a1->f0xce8_32 = 0x1ffff;
    return;
}

void sub_1439a1330(struct s_1439a1330_0 *a1, uint32_t a2)
{
    struct s_14121cce0_0 *v1;

    a1->f0x680_32 = a2;
    v1 = (struct s_14121cce0_0 *)sub_142636e10(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v1, a1->f0x680_32, 1); return;
}

uint64_t sub_1439a1370(void *a1)
{
    return sub_1439a1380(((struct s_1439a1380_0 *)(*(uint64_u *)a1)));
}

uint64_t sub_1439a1380(struct s_1439a1380_0 *a1)
{
    void *v1, *v2, *v34, *v42, *v48;
    uint32_t v3, v4, v7, v11, v12, v16, v25, v31, v35, v37, v41, v45, v46, v47;
    uint8_t v5, v15;
    struct s_140dfcf70_0 *v6;
    struct s_144f02e30_0 *v8;
    struct s_1439a1380_33 *v9;
    struct s_1439a1380_34 *v10;
    struct s_1411641b0_0 *v13;
    struct s_1439a1380_35 *v14;
    int32_t v17, v19, v22;
    uint64_t v18, v20, v23, v33, v39, v43, v44, v49;
    struct s_1439a1380_37 *v21;
    struct s_1450caf90_0 *v24;
    struct s_1439a1380_38 *v26;
    struct s_1439a1380_39 *v27;
    struct class_146216120 *v28;
    uint128_t v29;
    struct s_1439a1380_36 *v30;
    struct s_1439a1380_41 *v32;
    struct s_1439a1380_42 *v36;
    struct s_141137480_0 *v38;
    struct s_1439a1380_47 *v40;
    uint8_t local_70[60];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v3) != 0), 0)) {
        v4 = v3;
        v5 = 1;
    } else {
        v6 = (struct s_140dfcf70_0 *)sub_144fdf400(v3);
        if (v6 != NULL) {
            sub_140dfcf70(v6, 0x8b214d16);
        }
        sub_140d91ee0(((struct s_1400016d0_33 *)(v1)), 0x4f886830, 0);
        v7 = *(uint32_u *)v2;
        v8 = (struct s_144f02e30_0 *)sub_144f02de0(v7);
        if (v8 == NULL) {
            v4 = v7;
            v5 = 0;
        } else {
            v9 = (struct s_1439a1380_33 *)sub_144f02e30(v8, 0);
            if (v9 == NULL) {
                v4 = v7;
                v5 = 0;
            } else {
                v5 = (uint8_t)sub_144e23ca0(v9->f0xe80_32, v1);
                v4 = v7;
            }
        }
    }
    v10 = (struct s_1439a1380_34 *)sub_144ef6280(v4);
    if (v10 != NULL) {
        v11 = v10->f0x1c_32;
        v12 = v5 ^ 1;
        v10->f0x1c_32 = ((-v12 ^ v11) & 0x2000000) ^ ((v11 & 0xfeffffff) | ((uint32_t)v5 << 24));
        v10->f0x10_32 = (v10->f0x10_32 & 0xffff7fff) | (v12 << 15);
        v4 = *(uint32_u *)v2;
    }
    v13 = (struct s_1411641b0_0 *)sub_144fa1860(v4);
    if (v13 != NULL) {
        sub_1411641b0(v13, 0x2c9c4e99);
        v4 = *(uint32_u *)v2;
    }
    v14 = (struct s_1439a1380_35 *)sub_144da10f0(v4);
    if (v14 != NULL) {
        v15 = 1;
        if (v5 != 0) {
            v16 = v14->f0x190_64;
            if ((v16 >> 16) & 1) {
                v17 = v14->f0x188_32;
                if (v17 >= 1) {
                    v18 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v14)) + (v18 << 2) + 290) << 16 == 0x100000) {
                            v15 = 0;
                            goto L_b25;
                        }
                        v18 = v18 + 1;
                    } while ((uint64_t)v17 != v18);
                }
            }
            if ((v16 >> 28) & 1) {
                v19 = v14->f0x188_32;
                if (v19 >= 1) {
                    v20 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v14)) + (v20 << 2) + 290) << 16 == 0x9c0000) {
                            v15 = 0;
                            goto L_b25;
                        }
                        v20 = v20 + 1;
                    } while ((uint64_t)v19 != v20);
                }
            }
            v21 = ((struct s_14006a130_0 *)(*(ptr_u *)(v14->f0x650_64 + 72)));
            if (v21 != NULL) {
                v15 = (v21->f0xd0_32 & 0x7ff) != 16;
            }
        }
    L_b25:
        if ((uint8_t)sub_144e238f0(v4) == 0 && (v14->f0x3c5_8 & 0x40) != 0) {
            v22 = v14->f0x3b8_32;
            if (v22 >= 1) {
                v23 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v14)) + (v23 << 2) + 850) << 16 == 0x1ae0000) goto L_b41;
                    v23 = v23 + 1;
                } while ((uint64_t)v22 != v23);
            }
        }
        if (v15 != 0) {
            v24 = (struct s_1450caf90_0 *)sub_14044cb70(v14);
            v25 = *(uint32_u *)v2;
            if ((uint8_t)sub_14506d5a0(v25) != 0) {
                v26 = (struct s_1439a1380_38 *)sub_144e23bb0(v25);
                if (v26 != NULL) {
                    if ((v26->f0x10_8 & 3) != 0) {
                        v27 = (struct s_1439a1380_39 *)sub_144ef6280(v25);
                        if (v27 != NULL) {
                            v27->f0x27_8 = v27->f0x27_8 | 4;
                        }
                        v28 = (struct class_146216120 *)sub_140871a00();
                        if (v28 != NULL) {
                            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                sub_1455db8cc(&g_14ab767b8);
                                if (*(uint32_u *)&g_14ab767b8 == -1) {
                                    *(uint64_u *)&g_14ab767a0 = 0;
                                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                    sub_1455db934(&g_14ab767b8);
                                }
                            }
                            v29 = *(uint128_u *)&g_14ab767a0;
                            *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
                            *(uint128_u *)&local_70[32] = v29;
                            *(ptr_u *)local_70 = local_70;
                            *(uint32_u *)&local_70[8] = 0;
                            *(uint32_u *)&local_70[24] = 0;
                            *(uint8_t *)&local_70[28] = 0;
                            *(uint64_u *)&local_70[16] = 0xffffffff00000000;
                            *(uint32_u *)&local_70[56] = 0;
                            sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
                            ((struct class_146216120 *)(v28))->ctor(5, v24, (__clobbered_r9 & 0xffffffffffffff00) | 1, 411, ((uint64_t)(local_70)), 1, 0, 0);
                            sub_140871790(*(uint32_u *)v2, v28);
                            goto L_b41;
                        }
                    }
                }
            }
            v30 = (struct s_1439a1380_36 *)v14->f0x650_64;
            VCALL(v30, 8)(v30, v24, 5);
            VCALL(&v14->f0x640_64, 5)(((char *)((void *)v14)) + 1600);
        }
    }
L_b41:
    v31 = *(uint32_u *)v2;
    if ((uint8_t)sub_145000840(v31) == 0) {
        v32 = (struct s_1439a1380_41 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v1)), 17, 0, 1, 5);
        if (v32 != NULL) {
            v33 = v32->f0x70_64;
            v34 = (void *)(((uint64_t)v32 + 31) & 0xfffffffffffffff0);
            if (v33 != 0) {
                ((fn_t)v33)(v34);
            }
            if (v34 != NULL) {
                *(ptr_u *)(((char *)(v34)) + 8) = v1;
            }
            v32->f0x60_64 = (uint64_t)sub_1439a1930;
            v32->f0x68_64 = (uint64_t)sub_1408d04c0;
            v32->f0x70_64 = (uint64_t)sub_140004380;
        }
    } else {
        sub_140a45400(((struct s_14074bad0_0 *)(sub_1454dcdb0(v31))), 0x2c9c4e99);
    }
    a1->f0x688_32 = 0;
    v35 = *(uint32_u *)v2;
    v36 = (struct s_1439a1380_42 *)sub_144eda820(v35);
    if (v36 == NULL) {
        v37 = v35;
    } else {
        v36->f0x58_32 = 0xd250cc3d;
        v37 = *(uint32_u *)v2;
    }
    v38 = (struct s_141137480_0 *)sub_1450e1520(v37);
    if (v38 != NULL) {
        *(uint64_u *)local_70 = 0x300000002;
        *(uint128_u *)&local_70[24] = 0;
        *(uint64_u *)&local_70[40] = 0;
        *(uint8_t *)&local_70[17] = 1;
        *(uint64_u *)&local_70[13] = 0;
        *(uint64_u *)&local_70[8] = 0;
        sub_141137480(v38, ((struct s_141138980_2 *)(local_70)));
        v37 = *(uint32_u *)v2;
    }
    v39 = ((uint64_t)(sub_144f3a1d0(v37)));
    if (v39 != 0) {
        sub_14082f130(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1856))), ((void *)(v39)));
        sub_14082f130(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1840))), ((void *)(v39)));
        v37 = *(uint32_u *)v2;
    }
    v40 = (struct s_1439a1380_47 *)sub_1450e1520(v37);
    if (v40 == NULL) {
        return (uint64_t)v40;
    }
    v41 = v40->f0x17c_32;
    if (v41 == 0) {
        return (uint64_t)v40;
    }
    v42 = (void *)v40->f0x180_64;
    v43 = (uint64_t)v41 << 3;
    v44 = 0;
    do {
        v40 = ((struct s_140116260_33 *)(*(ptr_u *)(((char *)(v42)) + v44)));
        v45 = *(uint32_u *)(((char *)((void *)v40)) + 24);
        if (v45 == 0x1ffff) goto continue_b66;
        v40 = ((struct s_140116260_33 *)(*(ptr_u *)&g_14abbe2e8));
        v46 = v45 & 0x1ffff;
        v47 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v40)) + 40) + ((uint64_t)v46 << 2));
        if ((~v47 & *(uint32_u *)(((char *)((void *)v40)) + 48)) != 0) goto continue_b66;
        if ((v47 & 0x7fe0000) != (v45 & 0xfffe0000)) goto continue_b66;
        v48 = *(ptr_u *)v40;
        if (v48 == NULL) goto continue_b66;
        v40 = (struct s_1439a1380_47 *)sub_14523f870(*(uint32_u *)(((char *)(v48)) + v46 * *(uint32_u *)(((char *)((void *)v40)) + 8) + 156));
        if (v40 == NULL) goto continue_b66;
        v49 = sub_1450e1330(((void *)(*(uint64_u *)(((char *)((void *)v40)) + 40))), 189);
        if ((uint8_t)v49 == 0) {
            v40 = (struct s_1439a1380_47 *)v49;
            goto continue_b66;
        }
        v40 = (struct s_1439a1380_47 *)sub_145050850(*(uint32_u *)(((char *)((void *)v40)) + 1876), ((void *)(*(uint64_u *)(((char *)((void *)v40)) + 1880))), 0xa370096);
        if (v40 != NULL) {
            v40 = (struct s_1439a1380_47 *)sub_1400b1030(((struct class_1461fb5e0 *)(v40)), 1);
        }
    continue_b66:
        v44 = v44 + 8;
    } while (v43 != v44);
    return (uint64_t)v40;
}

struct s_140c1cc10_0 *sub_1439a1930(struct s_1439a1930_0 *a1)
{
    struct s_140c1cc10_0 *v1;

    v1 = (struct s_140c1cc10_0 *)sub_1454dcdb0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_14074bad0_0 *)(sub_140a45400(v1, 0x2c9c4e99)));
}

void sub_1439a1960(struct s_1439a1960_0 *a1)
{
    uint64_t v1;

    ((struct class_14651fb48 *)((struct class_14651fb48 *)((uint64_t)a1 + 2976)))->dtor();
    a1->f0xb54_32 = 0;
    v1 = a1->f0xb58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xb50_32 = 0;
    a1->f0xb58_64 = 0;
    ((struct class_1465b4690 *)((struct class_1465b4690 *)((uint64_t)a1 + 2304)))->dtor(__noarg, __noarg, __noarg);
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)a1)) + 2288)));
    sub_145324a90(((struct s_140006c10_32 *)(((char *)((void *)a1)) + 2232)));
    sub_1452a2430(((char *)((void *)a1)) + 2216);
    sub_1452a2430(((char *)((void *)a1)) + 2208);
    sub_1452a2430(((char *)((void *)a1)) + 2200);
    sub_1452a2430(((char *)((void *)a1)) + 2192);
    sub_1452a2430(((char *)((void *)a1)) + 2184);
    sub_1452a2430(((char *)((void *)a1)) + 2176);
    sub_1452a2430(((char *)((void *)a1)) + 2168);
    sub_1452a2430(((char *)((void *)a1)) + 2160);
    a1->f0x718_64 = 4;
    a1->f0x6d0_64 = 16;
    return;
}

void sub_1439a1a50(uint64_t a1)
{
    sub_1439a1ab0(((struct s_141f128f0_407 *)(sub_145bc1400(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(234);
    sub_1412ec180(234, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 100);
    sub_141902fd0(((void *)(a1)), 1); return;
}

void sub_1439a1ab0(struct s_1439a1ac0_0 *a1)
{
    sub_1439a1ac0(a1); return;
}

void sub_1439a1ac0(struct s_1439a1ac0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439a1ac0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab0b8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1439a1b90;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439a1c10;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x33d8293a);
    return;
}

int8_t sub_1439a1b90(struct s_1439a1b90_0 *a1, uint16_t a2)
{
    struct s_1439a1b90_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_1439a1b90_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0b8));
    v2 = (void *)v1->f0x0_64;
    if (__builtin_expect(!!(((v2 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0)) == 0), 0)) {
        v3 = a2;
        if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
            v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
            if (v4 != 0) {
                v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
                return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
            }
        }
    }
    return 0;
}

int32_t sub_1439a1c10(void *a1)
{
    uint64_t rdi;
    struct s_1439a1c10_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439a1c10_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439a1c10_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439a1c10_35 *v27;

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
    v3 = (struct s_1439a1c10_34 *)v1->f0x138_64;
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
        v9 = (struct s_1439a1c10_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439a1ea0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439a1c10_36 *)v1->f0xe0_64;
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
                    sub_1439a2230(v1, v17);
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
                    sub_1439a2230(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439a1c10_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439a1ea0(struct s_1439a1ea0_0 *a1, struct s_1439a1ea0_1 *a2)
{
    struct s_1439a1ea0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_1439a1ea0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_1439a1ea0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_1439a1ea0_36 *v36;
    struct s_1439a1ea0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_1439a1ea0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0b8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_1439a2390(((struct class_14651ef50 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0b8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_1439a2390(((struct class_14651ef50 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0b8));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0b8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1439a2390(((struct class_14651ef50 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0b8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_1439a2390(((struct class_14651ef50 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0b8));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_1439a2230(struct s_1439a2230_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_1439a2230_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_1439a2230_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0b8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1439a2390(((struct class_14651ef50 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0b8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_1439a2390(((struct class_14651ef50 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0b8));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439a2390(struct s_1439a2390_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1439a2390_32 *v2;
    void *v5, *v8;
    uint64_t v6, v7;
    uint128_t v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37;
    float v13, v14;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_1439a2720(a1);
    sub_1439a2920(a1);
    sub_1439a29a0(a1);
    sub_1439a2f70(a1, __noarg, __noarg, __noarg);
    v1 = a1->f0x660_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = v3 * v2->f0x8_32;
                    v7 = a1->f0x8_64 & 0xfffffffffffffff0;
                    v8 = (void *)sub_144e6ea40(*(uint32_u *)(v7 + 156));
                    if (v8 != NULL) {
                        local_a8 = *(uint128_t *)(v7 + 112);
                        sub_144dc3790(&local_a8, &local_88);
                        local_b8 = *(uint128_t *)(((char *)(v5)) + v6 + 112);
                        sub_144dc3790(&local_b8, &local_98);
                        v9 = local_98;
                        v10 = local_88;
                        v11 = v_fsub32x4(v10, v9);
                        v12 = v_fmul32x4(v11, v11);
                        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                        v14 = as_f32(rsqrtss(as_u32(v13)));
                        sub_140917780(v8, 0x8754d363, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32), 250);
                        v15 = *(uint128_t *)(v7 + 80);
                        v16 = v_fsub32x4(v9, v10);
                        v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                        v20 = rsqrtps(v19);
                        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v15);
                        v22 = v_fmul32x4(v16, v16);
                        v23 = v_fmul32x4(v21, v21);
                        v24 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))));
                        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                        v26 = rsqrtps(v25);
                        v27 = v_fmul32x4(v21, v16);
                        v28 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7)), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_shuffle32x4(v16, v16, 2, 0, 5, 7))));
                        v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v30 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v_shuffle32x4(v29, v29, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v31 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v32 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31);
                        v33 = rsqrtps(v32);
                        v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
                        v35 = v_fmul32x4(v30, v30);
                        v36 = v_fmuladd32x4(v_fmul32x4(v35, v35), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v37 = v_select32x4(v30, v_fmuladd32x4(v_fneg32x4(v36), v34, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v36, v34));
                        sub_140917780(v8, 0x8afb27af, v_select32x4(v_shuffle64x2(v28, v28, 1, 3), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), 250);
                    }
                }
            }
        }
    }
    sub_1439a2ff0(a1);
    sub_1439a3200(a1);
    sub_1439a3c80(a1);
    sub_1439a4440(a1);
    sub_1439a44c0(a1);
    sub_1439a4510(a1);
    sub_1439a4680(((struct s_1439a4680_0 *)(a1)));
    sub_1439a46c0(a1); return;
}

void sub_1439a2720(struct s_1439a2720_0 *a1)
{
    uint64_t v1, v2, v10, v22;
    struct s_144f02e30_0 *v3;
    uint32_t v4, v7, v13, v14, v15, v23;
    struct s_1439a2720_32 *v5;
    int32_t v6;
    struct s_1439a2720_33 *v8;
    void *v9, *v16, *v17;
    float v11, v21;
    uint8_t v12;
    uint128_t v18, v19, v20;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)(v2 + 156));
    if (v3 == NULL) {
        v4 = 0x1ffff;
        a1->f0x660_32 = v4;
        return;
    }
    v5 = (struct s_1439a2720_32 *)sub_144f02e30(v3, 0);
    if (v5 == NULL) {
        v4 = 0x1ffff;
        a1->f0x660_32 = v4;
        return;
    }
    v6 = v5->f0x1004_32;
    if (v6 < 1) {
        v4 = 0x1ffff;
        a1->f0x660_32 = v4;
        return;
    }
    v7 = a1->f0x680_32;
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    local_b0 = (uint64_t)a1;
    local_b8 = 0;
    v9 = ((char *)((void *)v5)) + 48;
    local_bc = v7;
    v10 = 0;
    v11 = 3.4028235e38f;
    do {
        v12 = *(uint8_t *)(((char *)((void *)v5)) + v10 + 4080);
        if (v12 > 19) break;
        v13 = *(uint32_u *)(((char *)(v9)) + ((uint32_t)((uint64_t)v12 * 3) << 6) + 16);
        if (v13 == 0x1ffff) goto continue_b12;
        v14 = v13 & 0x1ffff;
        v15 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v8->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b12;
        v16 = (void *)v8->f0x0_64;
        if (v16 == NULL) goto continue_b12;
        v17 = ((char *)(v16)) + v14 * v8->f0x8_32;
        if ((uint8_t)sub_1439a4d80(v1, local_bc, ((struct s_1400016d0_33 *)(v17))) == 0) goto continue_b12;
        local_98 = *(uint128_t *)(((char *)(v17)) + 112);
        sub_144dc3790(&local_98, &local_78);
        local_a8 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_a8, &local_88);
        v18 = v_fsub32x4(local_78, local_88);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        if (v11 > v21) {
            local_b8 = (uint64_t)v17;
            v11 = v21;
        }
    continue_b12:
        v10 = v10 + 1;
    } while ((uint64_t)v6 != v10);
    v22 = local_b8;
    a1 = (struct s_1439a2720_0 *)local_b0;
    if (v22 == 0) {
        v4 = 0x1ffff;
    } else {
        v23 = (uint32_t)((v22 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
    }
    a1->f0x660_32 = v4;
    return;
}

void sub_1439a2920(struct s_1439a2920_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_1439a4d80_2 *v2;
    struct s_1439a2920_32 *v4;

    a1->f0x664_32 = 0x1ffff;
    v1 = a1->f0x680_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if ((uint8_t)sub_1439a4d80(a1->f0x8_64, v1, v2) == 0) {
        return;
    }
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    a1->f0x664_32 = v3;
    return;
}

void sub_1439a29a0(struct s_1439a29a0_0 *a1)
{
    uint32_t v1, v6, v9, v10, v16, v19, v20, v24, v25, v28, v30, v31, v35, v38, v39, v41, v46, v48, v49,
        v51, v56, v57, v58, v61, v64, v65, v67;
    struct s_140373390_0 *v2;
    void *v3, *v4, *v11, *v32, *v33, *v34, *v40, *v50;
    struct s_1439a29a0_33 *v5, *v12, *v14, *v27;
    uint64_t v7, v21, v26, v29, v36, v45, v47, v52;
    struct s_1439a29a0_32 *v8;
    struct s_1439a29a0_35 *v13, *v55;
    uint8_t v15, v18, v44, v53, v54, v59, v62;
    struct s_1439a29a0_38 *v17;
    struct s_1439a29a0_39 *v22;
    struct s_1439a29a0_40 *v23;
    struct s_1439a29a0_34 *v37;
    struct s_14506c670_0 *v42;
    struct s_1439a29a0_41 *v43;
    bool v60;
    struct s_1439a29a0_36 *v63;
    struct s_1439a29a0_37 *v66;
    uint64_t local_80;
    uint32_t local_74;
    uint8_t local_70[24];
    uint8_t local_58[24];

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1) != 0), 0)) {
        return;
    }
    v2 = (struct s_140373390_0 *)sub_144f20050(v1);
    if (v2 == NULL) {
        return;
    }
    sub_145454950(((struct s_145454950_0 *)(v2)), ((struct s_140cac2c0_32 *)(local_70)));
    v3 = *(ptr_u *)&local_70[8];
    v4 = *(ptr_u *)&local_70[16];
    if (v3 == v4) {
        *(ptr_u *)local_70 = v3;
        v5 = NULL;
    } else {
        do {
            v6 = *(uint32_u *)v3;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_b9;
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) goto continue_b9;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b9;
            v10 = v8->f0x30_32;
            if ((v9 & v10) != v10) goto continue_b9;
            v11 = (void *)v8->f0x0_64;
            if (v11 == NULL) goto continue_b9;
            *(ptr_u *)local_70 = v3;
            v12 = NULL;
            v5 = NULL;
            v13 = (struct s_1439a29a0_35 *)1297;
            v14 = ((struct s_1400016d0_33 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32));
            for (;;) {
                v15 = v5 != NULL;
                v13 = (struct s_1439a29a0_35 *)(((uint64_t)v13 & 0xffffffffffffff00) | v15);
                if (((v12 != NULL) & v15) != 0) break;
                if (v14->f0x30_8 == 3) {
                    v16 = v14->f0x9c_32;
                    local_80 = (uint64_t)v5;
                    if ((uint8_t)sub_1453d8230(v16) == 0) {
                        if (v12 == NULL) {
                            if ((uint8_t)sub_144ef6160(v14) == 0) {
                                v12 = NULL;
                                v5 = (struct s_1439a29a0_33 *)local_80;
                                v13 = (struct s_1439a29a0_35 *)__clobbered_rcx;
                            } else {
                                v17 = (struct s_1439a29a0_38 *)sub_144ffa120(((struct s_144ffa120_0 *)(v2)), v14);
                                if (v17 == NULL) {
                                    v12 = NULL;
                                    v5 = (struct s_1439a29a0_33 *)local_80;
                                    v13 = (struct s_1439a29a0_35 *)__clobbered_rcx;
                                } else {
                                    v5 = (struct s_1439a29a0_33 *)local_80;
                                    v18 = v17->f0x215_8 & 2;
                                    if (!(v18 == 0 || (int32_t)v17->f0x208_32 >= 3)) {
                                        v12 = v14;
                                        v13 = (struct s_1439a29a0_35 *)__clobbered_rcx;
                                    } else {
                                        v19 = *(uint32_u *)&g_14abbef40;
                                        v20 = v18 != 0 ? 0 : v19 - v17->f0x1a8_32;
                                        if ((v17->f0x5c_8 & 1) == 0) {
                                            v21 = v20;
                                        } else {
                                            v22 = (struct s_1439a29a0_39 *)v17->f0x178_64;
                                            if (v22 == NULL) {
                                                v21 = v20;
                                            } else {
                                                local_74 = v20;
                                                v23 = (struct s_1439a29a0_40 *)((void * (*)(FD_ANYARGS))sub_144ed0b20)(v22->f0xc_32, 0);
                                                if (v23 == NULL) {
                                                    v21 = local_74;
                                                } else {
                                                    v24 = local_74;
                                                    v25 = (v23->f0x215_8 & 2) != 0 ? 0 : v19 - v23->f0x1a8_32;
                                                    v21 = v24 <= v25 ? v25 : v24;
                                                }
                                            }
                                        }
                                        v26 = sub_144dc06c0(v21);
                                        v5 = (struct s_1439a29a0_33 *)local_80;
                                        if ((uint32_t)v26 < 5001) {
                                            v12 = v14;
                                            v13 = (struct s_1439a29a0_35 *)__clobbered_rcx;
                                        } else {
                                            v12 = NULL;
                                            v13 = (struct s_1439a29a0_35 *)__clobbered_rcx;
                                        }
                                    }
                                }
                            }
                        } else {
                            v5 = (struct s_1439a29a0_33 *)local_80;
                            v13 = (struct s_1439a29a0_35 *)__clobbered_rcx;
                        }
                    } else {
                        v27 = (struct s_1439a29a0_33 *)local_80;
                        v5 = v27 == NULL ? v14 : v27;
                        v13 = (struct s_1439a29a0_35 *)__clobbered_rcx;
                    }
                }
                for (;;) {
                    v3 = ((char *)(v3)) + 4;
                    if (v3 == v4) {
                        *(ptr_u *)local_70 = v3;
                        if (v12 != NULL) goto L_b22;
                        goto L_b11;
                    }
                    v28 = *(uint32_u *)v3;
                    v29 = (uint64_t)v28 & 0x1ffff;
                    if (v29 == 0x1ffff) continue;
                    v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                    if (v13 == NULL) continue;
                    v30 = *(uint32_u *)(v13->f0x28_64 + (v29 << 2));
                    if (((v30 >> 17) & 0x3ff) != v28 >> 22) continue;
                    v31 = v13->f0x30_32;
                    if ((v30 & v31) != v31) continue;
                    v32 = (void *)v13->f0x0_64;
                    if (v32 != NULL) break;
                }
                v14 = ((struct s_1400016d0_33 *)(((char *)(v32)) + (uint32_t)v29 * v13->f0x8_32));
            }
            goto L_b22;
        continue_b9:
            v3 = ((char *)(v3)) + 4;
        } while (v3 != v4);
        *(ptr_u *)local_70 = v3;
        v5 = NULL;
    }
L_b11:
    local_80 = (uint64_t)v5;
    sub_140373390(v2, ((struct s_140064f50_2 *)(local_58)));
    v33 = *(ptr_u *)&local_58[8];
    v34 = *(ptr_u *)&local_58[16];
    if (v33 == v34) {
        v13 = (struct s_1439a29a0_35 *)__clobbered_rcx;
        v12 = NULL;
        v5 = (struct s_1439a29a0_33 *)local_80;
    } else {
        do {
            v35 = *(uint32_u *)v33;
            v36 = (uint64_t)v35 & 0x1ffff;
            if (v36 == 0x1ffff) goto continue_1439a2af8;
            v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
            if (v37 == NULL) goto continue_1439a2af8;
            v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
            if (((v38 >> 17) & 0x3ff) != v35 >> 22) goto continue_1439a2af8;
            v39 = v37->f0x30_32;
            if ((v38 & v39) != v39) goto continue_1439a2af8;
            v40 = (void *)v37->f0x0_64;
            if (v40 == NULL) goto continue_1439a2af8;
            *(ptr_u *)local_58 = v33;
            v12 = ((struct s_1400016d0_33 *)(((char *)(v40)) + (uint32_t)v36 * v37->f0x8_32));
            v13 = (struct s_1439a29a0_35 *)1297;
            v5 = (struct s_1439a29a0_33 *)local_80;
            for (;;) {
                if (v12->f0x30_8 == 2) {
                    v41 = v12->f0x9c_32;
                    v42 = (struct s_14506c670_0 *)v12->f0x20_64;
                    local_74 = v41;
                    if ((uint8_t)sub_14506c670(v42, v41) == 0) {
                        v13 = (struct s_1439a29a0_35 *)__clobbered_rcx;
                        v5 = (struct s_1439a29a0_33 *)local_80;
                    } else if ((uint8_t)sub_14525ef70(local_74) == 0) {
                        v13 = (struct s_1439a29a0_35 *)__clobbered_rcx;
                        v5 = (struct s_1439a29a0_33 *)local_80;
                    } else {
                        v43 = (struct s_1439a29a0_41 *)sub_144ffa120(((struct s_144ffa120_0 *)(v2)), v12);
                        v5 = (struct s_1439a29a0_33 *)local_80;
                        if (v43 == NULL) {
                            v13 = (struct s_1439a29a0_35 *)__clobbered_rcx;
                        } else {
                            v44 = v43->f0x215_8 & 2;
                            if (__builtin_expect(!!(v44 != 0 && (int32_t)v43->f0x208_32 < 3), 1)) {
                                v13 = (struct s_1439a29a0_35 *)__clobbered_rcx;
                                goto L_b22;
                            }
                            v45 = sub_144dc06c0(v44 != 0 ? 0 : *(uint32_u *)&g_14abbef40 - v43->f0x1a8_32);
                            v5 = (struct s_1439a29a0_33 *)local_80;
                            if ((uint32_t)v45 < 5001) {
                                v13 = (struct s_1439a29a0_35 *)__clobbered_rcx;
                                goto L_b22;
                            }
                            v13 = (struct s_1439a29a0_35 *)__clobbered_rcx;
                        }
                    }
                }
                for (;;) {
                    v33 = ((char *)(v33)) + 4;
                    if (v33 == v34) {
                        v12 = NULL;
                        goto L_b22;
                    }
                    v46 = *(uint32_u *)v33;
                    v47 = (uint64_t)v46 & 0x1ffff;
                    if (v47 == 0x1ffff) continue;
                    v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3))));
                    if (v13 == NULL) continue;
                    v48 = *(uint32_u *)(v13->f0x28_64 + (v47 << 2));
                    if (((v48 >> 17) & 0x3ff) != v46 >> 22) continue;
                    v49 = v13->f0x30_32;
                    if ((v48 & v49) != v49) continue;
                    v50 = (void *)v13->f0x0_64;
                    if (v50 != NULL) break;
                }
                v12 = ((struct s_1400016d0_33 *)(((char *)(v50)) + (uint32_t)v47 * v13->f0x8_32));
            }
        continue_1439a2af8:
            v33 = ((char *)(v33)) + 4;
        } while (v33 != v34);
        v13 = (struct s_1439a29a0_35 *)1297;
        v12 = NULL;
        v5 = (struct s_1439a29a0_33 *)local_80;
    }
L_b22:
    v51 = a1->f0x670_32;
    v52 = (uint64_t)v51 & 0x1ffff;
    if (v52 == 0x1ffff) {
        v53 = 1;
        v54 = v12 != NULL;
    } else {
        v55 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3))));
        if (v55 == NULL) {
            v53 = 1;
            v54 = v12 != NULL;
        } else {
            v56 = v55->f0x30_32;
            v57 = *(uint32_u *)(v55->f0x28_64 + (v52 << 2));
            v58 = ((v51 >> 22) ^ ((v57 >> 17) & 0x3ff)) | ((v57 & v56) ^ v56);
            v59 = (v55->f0x0_64 == 0) | (v58 != 0);
            v53 = v59;
            v60 = v12 != NULL;
            v54 = v60;
            if (v59 == 0 && !v60) {
                a1->f0x678_32 = *(uint32_u *)&g_14abbef40;
                v61 = 0x1ffff;
                goto L_b34;
            }
        }
    }
    if (v53 != 0 && v54 != 0) {
        a1->f0x67c_32 = *(uint32_u *)&g_14abbef40;
    }
    if (v12 == NULL) {
        v61 = 0x1ffff;
    } else {
        v62 = v12->f0x30_8;
        v63 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v62 << 3))));
        v64 = (uint32_t)(((uint64_t)v12 - v63->f0x0_64) / v63->f0x8_32) & 0x1ffff;
        v61 = (((uint32_t)v62 & 0x1f) << 17) | v64 | ((*(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2)) << 5) & 0xffc00000);
    }
L_b34:
    a1->f0x670_32 = v61;
    if (v5 == NULL) {
        v65 = 0x1ffff;
    } else {
        v66 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v67 = (uint32_t)(((uint64_t)v5 - v66->f0x0_64) / v66->f0x8_32) & 0x1ffff;
        v65 = (*(uint32_u *)(v66->f0x28_64 + ((uint64_t)v67 << 2)) & 0xfffe0000) | v67;
    }
    a1->f0x668_32 = v65;
    return;
}

void sub_1439a2f70(struct s_1439a2f70_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_1439a2f70_32 *v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v1)) + 156)) == 0) {
        v2 = ((uint64_t)(sub_1402096b0(((struct s_1400016d0_33 *)(v1)), 1, (a3 & 0xffffffffffffff00) | 1, a4)));
        if (v2 == 0) {
            v3 = 0x1ffff;
        } else {
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        }
        a1->f0x674_32 = v3;
    } else {
        a1->f0x674_32 = 0x1ffff;
    }
    return;
}

void sub_1439a2ff0(struct s_1439a2ff0_0 *a1)
{
    uint64_t v1, v8, v11, v12, v14;
    void *v2, *v3, *v13, *v17;
    uint32_t v4;
    struct s_1452cd0d0_0 *v5;
    uint8_t v6;
    struct s_144ef6160_0 *v7;
    struct s_1400f70b0_0 *v9;
    uint32_t v10, v15;
    int64_t v16;
    uint8_t local_40a8[64];
    uint128_t local_4068;
    uint8_t local_4058[16];
    uint8_t local_4048[16392];

    __chkstk();
    v1 = a1->f0x8_64;
    if ((uint8_t)sub_144f982f0(a1->f0x690_32 + 500) != 0) {
        return;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = ((char *)(v2)) + 156;
    v4 = *(uint32_u *)v3;
    if ((uint8_t)sub_144e238f0(v4) != 0) {
        return;
    }
    v5 = (struct s_1452cd0d0_0 *)sub_140b62860(v4);
    *(ptr_u *)&local_40a8[56] = v5;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (struct s_144ef6160_0 *)sub_1404c2c70(v5);
        if (v7 == NULL) {
            v6 = 0;
        } else if ((uint8_t)sub_144ef6160(v7) == 0) {
            v6 = (uint8_t)sub_144f47340(((struct s_1400016d0_33 *)(v2)));
        } else {
            v6 = 0;
        }
    }
    v8 = sub_1452e6fb0(((struct s_1400016d0_33 *)(v2)), 0, 0);
    v9 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_4068 = *(uint128_t *)(((char *)(v2)) + 112);
    sub_144dc3790(&local_4068, local_4058);
    v10 = (uint32_t)sub_144f8d270(v9, local_4058, 40.0f, local_4048, 1024, 0);
    sub_14036a660(((struct s_14036a660_0 *)(local_4048)), ((struct s_1400044d0_16 *)(local_40a8 + ((int64_t)v10 << 4) + 96)), (int64_t)v10);
    if (v10 < 1) {
        a1->f0x690_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    if (*(uint64_u *)&local_40a8[56] == 0) {
        v11 = (uint64_t)(uint32_t)v10 << 4;
        v12 = 0;
        for (;;) {
            v13 = (void *)(*(uint64_u *)(*(uint64_u *)(local_40a8 + v12 + 96) - 32) & 0xfffffffffffffff0);
            if (v13 == NULL) goto continue_b18;
            if ((uint8_t)sub_1439a6510(a1, ((struct s_1400016d0_33 *)(v13)), v8 != 0, v6) == 0) goto continue_b18;
            if ((uint8_t)sub_14506d540(*(uint32_u *)v3) != 0) {
                return;
            }
            sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v2)), 0x20045, 0, 1, 5);
            return;
        continue_b18:
            v12 = v12 + 16;
            if (v11 == v12) {
                a1->f0x690_32 = *(uint32_u *)&g_14abbef40;
                return;
            }
        }
    }
    v14 = (uint64_t)local_4048;
    v15 = 0;
    v16 = 1;
    do {
        v17 = (void *)(*(uint64_u *)(*(uint64_u *)v14 - 32) & 0xfffffffffffffff0);
        if (v17 != NULL) {
            if ((uint8_t)sub_1439a6510(a1, ((struct s_1400016d0_33 *)(v17)), v8 != 0, v6) != 0) {
                sub_140e5ba30(((struct class_146377de0 *)(*(uint64_u *)&local_40a8[56])), ((struct s_1400016d0_33 *)(v17)), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v15 < 4), 0);
                v15 = v15 + 1;
            }
        }
        if (v16 >= v10) {
            a1->f0x690_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        v14 = v14 + 16;
        v16 = v16 + 1;
    } while (v15 < 8);
    a1->f0x690_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1439a3200(struct s_1439a3200_0 *a1)
{
    uint32_t v1, v3, v4, v11, v16, v18, v19, v20, v22, v25, v28, v32, v36, v37, v38, v41, v44, v45, v47,
        v49, v58, v69, v80, v82, v88, v97, v98, v100, v101, v103, v113;
    struct s_1439a3200_33 *v2;
    void *v5, *v8, *v13, *v27, *v34, *v35, *v40, *v50, *v60, *v62, *v70, *v72, *v81, *v94, *v115, *v116,
        *v118;
    uint64_t v6, v7, v14, v15, v17, v26, v33, v39, v42, v43, v52, v53, v54, v55, v56, v59, v63, v64, v65,
        v66, v67, v73, v74, v75, v76, v77, v78, v83, v84, v86, v89, v91, v93, v99, v102, v104, v108, v109,
        v110, v111, v114, v121, v122, v123, v128, v129;
    struct s_1439a3200_34 *v9;
    int32_t v10, v24, v46, v48, v57, v68, v79, v87, v90, v106, v119, v120;
    struct s_1439a3200_35 *v12;
    struct s_1439a3200_36 *v21;
    struct s_1439a3200_37 *v23;
    struct s_1439a3200_38 *v29;
    struct s_1439a3200_39 *v30;
    uint8_t v31, v127;
    int64_t v51, v61, v71;
    struct s_14534beb0_0 *v85;
    struct s_1408b0940_1 *v92;
    struct s_14048ab40_0 *v95;
    struct s_1439a3200_40 *v96;
    bool v105, v112;
    struct s_1439a3200_41 *v107;
    struct s_1439a3200_43 *v117;
    struct s_1439a3200_44 *v124;
    struct s_144ef4620_0 *v125;
    struct s_1439a3200_45 *v126;
    uint8_t local_188[112];
    uint8_t local_118[120];
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = a1->f0x664_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    v6 = a1->f0x8_64 & 0xfffffffffffffff0;
    *(uint64_u *)&local_118[112] = v6;
    if (((v6 == 0) | (v5 == NULL)) != 0) {
        return;
    }
    v7 = v3 * v2->f0x8_32;
    *(uint32_u *)&local_118[104] = 0;
    v8 = ((char *)(v5)) + v7;
    local_68 = *(uint128_t *)(((char *)(v8)) + 112);
    sub_144dc3790(&local_68, local_58);
    v9 = (struct s_1439a3200_34 *)sub_14163ad30(local_58);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v11 = v9->f0x44_32;
        if (v11 == 0) {
            v10 = 0;
        } else {
            v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
            v13 = ((char *)((void *)v9)) + 88;
            v14 = 0;
            v15 = 1;
            for (;;) {
                v16 = *(uint32_u *)v13;
                if (v16 == 0x1ffff) {
                    v17 = 0;
                } else {
                    v18 = v16 & 0x1ffff;
                    v19 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v18 << 2));
                    if ((~v19 & v12->f0x30_32) != 0) {
                        v17 = 0;
                    } else if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                        v17 = 0;
                    } else {
                        v17 = v18 * v12->f0x8_32 + v12->f0x0_64;
                    }
                }
                *(uint32_u *)&local_118[104] = v14 + 1;
                *(uint64_u *)(local_188 + ((int64_t)(int32_t)v14 << 3) + 152) = v17;
                v20 = *(uint32_u *)&local_118[104];
                if (v15 >= v11) {
                    v10 = v20;
                    break;
                }
                if (v20 == 8) {
                    v10 = v20;
                    break;
                }
                v13 = ((char *)(v13)) + 24;
                v14 = v20;
                v15 = v15 + 1;
            }
        }
    }
    v21 = (struct s_1439a3200_36 *)sub_144f68b80(*(uint32_u *)(((char *)(v8)) + 156));
    *(ptr_u *)&local_118[32] = v5;
    if (v21 == NULL) {
        *(uint64_u *)&local_188[56] = 0;
    } else {
        sub_140019da0(v21->f0xcc00_32, &local_9c);
        v22 = *(uint32_u *)sub_140081740(v21, local_9c);
        v23 = (struct s_1439a3200_37 *)sub_1452fb8a0(v22, 1);
        if (v23 != NULL) {
            v24 = v23->f0x2c_32;
            if (v24 >= 1) {
                *(uint64_u *)&local_188[88] = 0;
                *(uint64_u *)&local_118[24] = 0;
                *(uint64_u *)&local_188[48] = 0;
                *(uint64_u *)&local_188[72] = 0;
                *(uint64_u *)&local_118[16] = 0;
                *(uint32_u *)&local_188[100] = 0;
                *(uint64_u *)&local_188[56] = 0;
                *(uint32_u *)&local_188[44] = v24;
                v25 = 0;
                v26 = 0;
                v27 = NULL;
                v28 = v24;
                do {
                    v29 = (struct s_1439a3200_38 *)sub_1409a68c0(v23->f0x2c_32, ((void *)(v23->f0x30_64)), v25);
                    if (v29 == NULL) goto continue_b48;
                    v30 = (struct s_1439a3200_39 *)sub_141637000(v29->f0x10_32);
                    if (v30 == NULL) goto continue_b48;
                    v31 = v30->f0xfa_8;
                    if (__builtin_expect(!!(v31 == 0), 0)) {
                        v32 = *(uint32_u *)&local_188[100];
                        *(uint64_u *)&local_188[80] = v26;
                        if ((uint32_t)v26 != v32) {
                            v33 = v32;
                            v34 = *(ptr_u *)&local_188[56];
                        } else {
                            *(ptr_u *)&local_188[64] = v30;
                            *(ptr_u *)&local_188[104] = v27;
                            v33 = (v32 < 2 ? 1 : v32 >> 1) + v32;
                            v34 = (void *)sub_144d9c140(8, v33 << 3);
                            v35 = *(ptr_u *)&local_188[56];
                            if (v32 != 0) {
                                memcpy(v34, v35, (uint64_t)v32 << 3);
                            }
                            if (v35 != NULL) {
                                sub_144d9c130(((uint64_t)(v35)));
                            }
                            v30 = ((struct s_140080cb0_32 *)(*(ptr_u *)&local_188[64]));
                            v27 = *(ptr_u *)&local_188[104];
                        }
                        v36 = *(uint64_u *)&local_188[80];
                        v28 = *(uint32_u *)&local_188[44];
                        *(uint32_u *)&local_188[100] = v33;
                        *(ptr_u *)&local_188[56] = v34;
                        *(uint64_u *)&local_188[80] = v36 + 1;
                        v37 = v36;
                    } else if (v31 == 9) {
                        *(uint64_u *)&local_188[80] = v26;
                        v38 = *(uint64_u *)&local_188[72];
                        if (v38 != *(uint32_u *)&local_118[16]) {
                            v34 = *(ptr_u *)&local_188[48];
                        } else {
                            *(ptr_u *)&local_188[64] = v30;
                            v39 = (v38 < 2 ? 1 : v38 >> 1) + v38;
                            *(uint64_u *)&local_118[16] = v39;
                            v34 = (void *)sub_144d9c140(8, v39 << 3);
                            v40 = *(ptr_u *)&local_188[48];
                            if (v38 != 0) {
                                memcpy(v34, v40, (uint64_t)v38 << 3);
                            }
                            if (v40 != NULL) {
                                sub_144d9c130(((uint64_t)(v40)));
                            }
                            v30 = ((struct s_140080cb0_32 *)(*(ptr_u *)&local_188[64]));
                            v28 = *(uint32_u *)&local_188[44];
                        }
                        v41 = *(uint64_u *)&local_188[72];
                        *(ptr_u *)&local_188[48] = v34;
                        *(uint64_u *)&local_188[72] = v41 + 1;
                        v37 = v41;
                    } else {
                        if (v31 != 5) goto continue_b48;
                        *(uint64_u *)&local_188[80] = v26;
                        v42 = *(uint64_u *)&local_188[88];
                        if ((uint32_t)v42 != *(uint32_u *)&local_118[24]) {
                            v34 = v27;
                        } else {
                            *(ptr_u *)&local_188[64] = v30;
                            v43 = ((uint32_t)v42 < 2 ? 1 : (uint32_t)v42 >> 1) + (uint32_t)v42;
                            *(uint64_u *)&local_118[24] = v43;
                            v34 = (void *)sub_144d9c140(8, v43 << 3);
                            if ((uint32_t)v42 != 0) {
                                memcpy(v34, v27, (uint64_t)(uint32_t)v42 << 3);
                            }
                            if (v27 != NULL) {
                                sub_144d9c130(((uint64_t)(v27)));
                            }
                            v30 = ((struct s_140080cb0_32 *)(*(ptr_u *)&local_188[64]));
                            v28 = *(uint32_u *)&local_188[44];
                        }
                        *(uint64_u *)&local_188[88] = (uint32_t)(v42 + 1);
                        v37 = v42;
                        v27 = v34;
                    }
                    v26 = *(uint64_u *)&local_188[80];
                    *(ptr_u *)(((char *)(v34)) + ((uint64_t)v37 << 3)) = v30;
                continue_b48:
                    v44 = v25 + 1;
                    v25 = v44;
                } while (v28 != v25);
                goto L_b53;
            }
        }
        *(uint64_u *)&local_188[56] = 0;
    }
    *(uint64_u *)&local_188[72] = 0;
    *(uint64_u *)&local_188[48] = 0;
    *(uint64_u *)&local_188[88] = 0;
    v27 = NULL;
    v26 = 0;
L_b53:
    v45 = *(uint64_u *)&local_188[88];
    *(ptr_u *)&local_188[104] = v27;
    v46 = 8 - v10;
    v47 = v46 < (int32_t)v45 ? (uint32_t)v46 : v45;
    if (v47 == 0) {
        v48 = v46;
        v50 = *(ptr_u *)&local_118[32];
        v49 = *(uint64_u *)&local_188[72];
    } else {
        v50 = *(ptr_u *)&local_118[32];
        if (__builtin_expect(!!(v47 < v45), 1)) {
            local_78 = *(uint128_t *)(((char *)(v50)) + v7 + 112);
            sub_144dc3790(&local_78, local_118);
            v51 = v45;
            sub_1439a4e90(v27, ((char *)(v27)) + (v51 << 3), v51, local_118);
            v10 = *(uint32_u *)&local_118[104];
        }
        v49 = *(uint64_u *)&local_188[72];
        v52 = v10;
        v53 = (uint64_t)local_188 + (v52 << 3) + 152;
        v54 = 0;
        for (;;) {
            v55 = v54 << 3;
            *(uint64_u *)(v53 + v55) = *(uint64_u *)(((char *)(v27)) + v55);
            v56 = v54 + 1;
            if (v47 != v56) {
                v54 = v56;
            } else {
                break;
            }
        }
        v10 = v52 + v54 + 1;
        *(uint32_u *)&local_118[104] = v10;
        v48 = 8 - v10;
    }
    v57 = v48 < (int32_t)v49 ? (uint32_t)v48 : v49;
    v58 = v57 < 2 ? v57 : 2;
    if (__builtin_expect(!!(v57 == 0), 0)) {
        v59 = v58;
    } else {
        if (v58 < v49) {
            local_88 = *(uint128_t *)(((char *)(v50)) + v7 + 112);
            sub_144dc3790(&local_88, local_118);
            v60 = *(ptr_u *)&local_188[48];
            v61 = v49;
            sub_1439a4e90(v60, ((char *)(v60)) + (v61 << 3), v61, local_118);
            v10 = *(uint32_u *)&local_118[104];
        }
        v62 = *(ptr_u *)&local_188[48];
        v63 = v10;
        v59 = v58 + (v58 == 0);
        v64 = (uint64_t)local_188 + (v63 << 3) + 152;
        v65 = 0;
        for (;;) {
            v66 = v65 << 3;
            *(uint64_u *)(v64 + v66) = *(uint64_u *)(((char *)(v62)) + v66);
            v67 = v65 + 1;
            if (v59 != v67) {
                v65 = v67;
            } else {
                break;
            }
        }
        v10 = v63 + v65 + 1;
        *(uint32_u *)&local_118[104] = v10;
        v48 = 8 - v10;
    }
    v68 = v48 >= (int32_t)v26 ? (uint32_t)v26 : (uint32_t)v48;
    v69 = v68 < 2 ? v68 : 2;
    if (v68 != 0) {
        if (__builtin_expect(!!(v69 < (uint32_t)v26), 1)) {
            local_98 = *(uint128_t *)(((char *)(v50)) + v7 + 112);
            sub_144dc3790(&local_98, local_118);
            v70 = *(ptr_u *)&local_188[56];
            v71 = (uint32_t)v26;
            sub_1439a4e90(v70, ((char *)(v70)) + (v71 << 3), v71, local_118);
            v10 = *(uint32_u *)&local_118[104];
        }
        v72 = *(ptr_u *)&local_188[56];
        v73 = v10;
        v74 = v69 + (v69 == 0);
        v75 = (uint64_t)local_188 + (v73 << 3) + 152;
        v76 = 0;
        for (;;) {
            v77 = v76 << 3;
            *(uint64_u *)(v75 + v77) = *(uint64_u *)(((char *)(v72)) + v77);
            v78 = v76 + 1;
            if (v74 != v78) {
                v76 = v78;
            } else {
                break;
            }
        }
        v10 = v73 + v76 + 1;
    }
    v79 = a1->f0x8b0_32;
    if (v10 <= v79) {
        v80 = v79;
    } else {
        a1->f0x8b0_32 = v10;
        v80 = v10;
    }
    v81 = ((char *)((void *)a1)) + 2160;
    *(uint32_u *)&local_118[8] = 8;
    *(uint64_u *)local_118 = 0;
    if (v10 >= 1) {
        if ((int32_t)v80 < 1) {
            *(uint32_u *)&local_118[104] = v10;
            goto L_b115;
        }
        v59 = v80;
        v82 = 0;
        do {
            v83 = *(uint64_u *)(local_188 + ((uint64_t)v82 << 3) + 152);
            v84 = 0;
            for (;;) {
                v85 = ((struct s_14011c6a0_32 *)(*(ptr_u *)(((char *)(v81)) + (v84 << 3))));
                if (v85 == NULL) {
                    v86 = 0;
                } else {
                    v86 = ((uint64_t)(sub_14534beb0(v85)));
                }
                if (v86 == v83) {
                    *(uint8_t *)(local_188 + v84 + 112) = 1;
                    *(uint64_u *)(local_188 + ((int64_t)(int32_t)v82 << 3) + 152) = *(uint64_u *)(local_188 + ((int64_t)v10 << 3) + 144);
                    v82 = v82 - 1;
                    v10 = v10 - 1;
                    break;
                }
                v84 = v84 + 1;
                if (v59 == v84) break;
            }
            v87 = v82 + 1;
            v82 = v87;
        } while ((int32_t)v82 < v10);
    }
    *(uint32_u *)&local_118[104] = v10;
    if (__builtin_expect(!!((int32_t)v80 >= 1), 0)) {
        *(uint64_u *)&local_188[80] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v88 = 0;
        do {
            v89 = v88;
            if (*(uint8_t *)(local_188 + v89 + 112) != 0) goto continue_b112;
            v90 = *(uint32_u *)&local_118[104];
            if (v90 == 0) {
                v91 = 0;
                v59 = 0;
                v92 = NULL;
            } else {
                v93 = v90;
                for (;;) {
                    v92 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_188 + (v93 << 3) + 144)));
                    v91 = v93 - 1;
                    v59 = (v59 & 0xffffffffffffff00) | (uint8_t)(v92 != NULL);
                    if (v93 == 1) break;
                    if (v92 != NULL) break;
                    v93 = v91;
                }
            }
            *(uint32_u *)&local_118[104] = v91;
            v94 = ((char *)(v81)) + (v89 << 3);
            v95 = ((struct s_14011c6a0_32 *)(*(ptr_u *)v94));
            if (v95 != NULL) {
                sub_14048aae0(v95);
                v96 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                v97 = ((uint64_t)v95 - v96->f0x0_64) / v96->f0x8_32;
                v98 = (*(uint32_u *)(v96->f0x28_64 + ((uint64_t)v97 << 2)) & 0xfffe0000) | v97;
                v99 = v96->f0x20_64;
                v100 = v98 < 0xfffe0000 ? v98 + 0x20000 : (v97 & 0x1ffff) | 0x20000;
                v101 = atomic_add32((uint64_t)&v96->f0x10_32, 0xffffffff);
                v102 = v100 & 0x1ffff;
                v103 = v100 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v96->f0x28_64 + (v102 << 2)) = ((uint32_t)v99 & 0x1ffff) | v103;
                    v104 = atomic_cas64((uint64_t)&v96->f0x20_64, v99, (v99 & 0xffffffff00000000) + v102 + 0x100000000);
                    v105 = v99 == v104;
                    if (v99 != v104) {
                        v99 = v105 ? v99 : v104;
                    } else {
                        break;
                    }
                }
                if (v96->f0x18_64 != 0) {
                    sub_140189080(v96, v95);
                }
            }
            *(uint64_u *)v94 = 0;
            if ((uint8_t)v59 == 0) {
                v106 = a1->f0x8b0_32;
                a1->f0x8b0_32 = v106 - 1;
                sub_1452a3c20(((char *)(v81)) + ((int64_t)(int32_t)v88 << 3), ((struct s_14010fb80_33 *)(*(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v106 << 3) + 2152))));
                v88 = v88 - 1;
            } else {
                v107 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                v108 = v107->f0x20_64;
                for (;;) {
                    if ((uint32_t)v108 != 0x1fffe) goto continue_1439a3a92;
                    __trap("bp");
                continue_1439a3a92:
                    v109 = (uint64_t)(uint32_t)v108 << 2;
                    v110 = (*(uint32_u *)(v107->f0x28_64 + v109) & 0x1ffff) | (v108 & 0xffffffff00000000);
                    v111 = atomic_cas64((uint64_t)&v107->f0x20_64, v108, v110);
                    v112 = v108 == v111;
                    if (v108 != v111) {
                        v108 = v112 ? v108 : v111;
                    } else {
                        break;
                    }
                }
                v113 = atomic_add32((uint64_t)&v107->f0x10_32, 1);
                v114 = v107->f0x28_64 + v109;
                *(uint32_u *)v114 = *(uint32_u *)v114 | v107->f0x30_32;
                v115 = (void *)v107->f0x0_64;
                if (v115 == NULL) {
                    __trap("bp");
                }
                v116 = ((char *)(v115)) + v107->f0x8_32 * (uint32_t)v108;
                if (v107->f0x18_64 != 0) {
                    sub_14004c030(v107, v116);
                }
                *(uint64_u *)v116 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)*(uint64_u *)&local_188[80] == 0) {
                    *(uint32_u *)(((char *)(v116)) + 8) = 0;
                }
                v117 = ((struct s_140001440_32 *)(*(ptr_u *)&local_118[112]));
                *(uint64_u *)(((char *)(v116)) + 12) = 0x1ffff0001ffff;
                *(uint32_u *)(((char *)(v116)) + 20) = 0x1ffff;
                v118 = ((char *)(v116)) + 24;
                *(uint8_t *)v118 = *(uint8_t *)v118 & 0xfc;
                *(ptr_u *)v94 = v116;
                sub_14048b180(((struct s_14010fb80_33 *)(v116)), v92, v117->f0x9c_32, 13);
            }
        continue_b112:
            v119 = a1->f0x8b0_32;
            v120 = v88 + 1;
            v88 = v120;
        } while ((int32_t)v88 < v119);
        v80 = v119;
    }
L_b115:
    v121 = *(uint64_u *)&local_188[56];
    a1->f0xb78_16 = 0;
    a1->f0xb7a_8 = 0;
    if (v80 != 0) {
        v122 = (int64_t)(int32_t)v80 << 3;
        v123 = 0;
        do {
            v124 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)(v81)) + v123)));
            if (v124 == NULL) goto continue_b126;
            v125 = (struct s_144ef4620_0 *)sub_144ed0b20(v124->f0xc_32);
            if (v125 == NULL) goto continue_b126;
            v126 = (struct s_1439a3200_45 *)sub_144ef4620(v125);
            if (v126 == NULL) goto continue_b126;
            v127 = v126->f0xfa_8;
            if (__builtin_expect(!!(v127 == 0), 0)) {
                a1->f0xb7a_8 = a1->f0xb7a_8 + 1;
            } else if (v127 == 9) {
                a1->f0xb79_8 = a1->f0xb79_8 + 1;
            } else if (v127 == 5) {
                a1->f0xb78_8 = a1->f0xb78_8 + 1;
            }
        continue_b126:
            v123 = v123 + 8;
        } while (v122 != v123);
    }
    if (v121 != 0) {
        sub_144d9c130(v121);
    }
    v128 = *(uint64_u *)&local_188[48];
    v129 = *(uint64_u *)&local_188[104];
    if (v128 != 0) {
        sub_144d9c130(v128);
    }
    if (v129 != 0) {
        sub_144d9c130(v129);
    }
    return;
}

void sub_1439a3c80(struct s_1439a3c80_0 *a1)
{
    uint64_t v1, v13, v17, v18, v20, v31, v35, v41, v50, v51, v57, v63;
    uint32_t v2, v3, v5, v6, v14, v15, v16, v19, v29, v39;
    struct s_1439a3c80_33 *v4;
    void *v7, *v25, *v30, *v40, *v48, *v49, *v52, *v56, *v58, *v61;
    struct s_1439a3c80_34 *v8;
    uint8_t v9, v11, v32, v42;
    struct s_1439a3c80_44 *v10;
    struct s_1439a3c80_35 *v12;
    uint128_t v21, v24, v38, v55, v62;
    uint16_t v22, v28;
    float v23, v33, v34, v43, v44;
    struct s_1439a3c80_36 *v26;
    struct s_1439a3c80_37 *v27;
    struct s_1439a3c80_39 *v36;
    int32_t v37, v47;
    struct s_1439a3c80_40 *v45;
    struct s_1439a3c80_41 *v46;
    v256_t v53, v59;
    struct s_1439a3c80_43 *v54;
    struct s_1439a3c80_42 *v60;
    uint8_t local_3e8[80];
    uint8_t local_398[16];
    uint8_t local_388[20];
    uint8_t local_368[32];
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[100];

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_1436003b0(v2, 27) == 0) {
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f982f0)(a1->f0x698_32 + 500, 27)   != 0) {
        return;
    }
    a1->f0x698_32 = *(uint32_u *)&g_14abbef40;
    v3 = a1->f0x664_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    local_2b8 = *(uint128_t *)(((char *)(v7)) + v5 * v4->f0x8_32 + 112);
    sub_144dc3790(&local_2b8, local_368);
    *(v256_u *)&local_2a8[25] = v256(0, 0, 0, 0);
    *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
    v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v9 = v8->f0x8_8;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        sub_1455db994();
        v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v11 = v10->f0x8_8;
    } else {
        v11 = v9;
    }
    v12 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint64_u *)&local_2a8[88] = 109;
    *(uint32_u *)&local_2a8[96] = 0;
    *(uint128_t *)&local_2a8[64] = 0;
    *(uint64_u *)&local_2a8[80] = 0;
    if (v11 == 0) {
        sub_1455db994();
        v13 = v12->f0x1448_64;
    } else {
        v13 = v12->f0x1448_64;
    }
    if (v13 == 0) {
        *(uint128_t *)local_388 = 0;
    }
    v14 = *(uint32_u *)&g_14ab76e84;
    v15 = *(uint32_u *)&g_14ab76e88;
    *(uint32_u *)&local_2a8[60] = 0x8000000;
    v16 = (uint32_t)1 << ((uint8_t)v15 & 0x1f);
    v17 = v15 >> 5;
    v18 = (uint64_t)local_3e8 + ((uint64_t)(v14 >> 5) << 2) + 96;
    v19 = *(uint32_u *)v18;
    if (__builtin_expect(!!((v19 >> (v14 & 0x1f)) & 1), 0)) {
        v20 = 0;
    } else {
        *(uint32_u *)&local_2a8[92] = 1;
        *(uint32_u *)&local_2a8[96] = v14;
        *(uint32_u *)v18 = ((uint32_t)1 << ((uint8_t)v14 & 0x1f)) | v19;
        v20 = 1;
    }
    if ((*(uint32_u *)(local_3e8 + (v17 << 2) + 96) & v16) == 0) {
        *(uint32_u *)&local_2a8[92] = v20 + 1;
        *(uint32_u *)(local_3e8 + ((uint64_t)(uint32_t)v20 << 2) + 416) = v15;
    }
    v21 = *(uint128_t *)local_368;
    *(uint64_u *)&local_388[8] = 0;
    *(ptr_u *)&local_3e8[72] = a1;
    *(uint32_u *)&local_388[16] = 0;
    *(uint128_t *)&local_2a8[32] = v21;
    *(ptr_u *)local_388 = (void *)&g_146663030;
    *(uint32_u *)&local_2a8[52] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_2a8)), local_388);
    v22 = *(uint16_u *)&local_388[16];
    if (v22 == 0) {
        *(uint64_u *)&local_3e8[56] = 0;
        *(uint32_u *)&local_3e8[52] = 0xffffffff;
        *(uint64_u *)&local_3e8[64] = 0;
        v23 = 100000000.0f;
    } else {
        v25 = *(ptr_u *)&local_388[8];
        v24 = *(uint128_t *)local_368;
        *(uint64_u *)&local_3e8[56] = 0;
        *(uint32_u *)&local_3e8[52] = 0xffffffff;
        *(uint64_u *)&local_3e8[64] = 0;
        *(ptr_u *)&local_368[24] = ((char *)(v25)) + ((uint64_t)v22 << 3);
        v23 = 100000000.0f;
        do {
            v26 = ((struct s_1400bf480_34 *)(*(ptr_u *)v25));
            v27 = (struct s_1439a3c80_37 *)sub_144f93d60(v26->f0x24_32, ((void *)(v26->f0x28_64)), 27);
            if (v27 == NULL) goto continue_b26;
            v28 = v27->f0x10_16;
            if (v28 == 0) goto continue_b26;
            v29 = *(uint32_u *)(*(uint64_u *)&local_3e8[72] + 1668);
            v30 = (void *)(v27->f0x8_64 + 44);
            v31 = 0;
            do {
                v32 = *(uint32_u *)v30;
                if ((((v32 & 2) == 0) | (v29 == 1)) != 1 || (((v32 & 4) == 0) | (v29 == 0)) != 1) goto continue_b25;
                local_2e8 = *(uint128_t *)(((char *)(v30)) - 44);
                local_2d8 = v24;
                local_2f8 = u128(0x4000000040000000, 0x4000000040000000);
                local_308 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                sub_1405c12f0(local_398, &local_2d8, &local_2e8, &local_2f8, ((uint64_t)(&local_308)));
                v33 = *(float_u *)(((char *)(v30)) - 8);
                v34 = *(float_u *)local_398;
                if (v33 * v33 > v34 && v23 > v34) {
                    v35 = v26->f0x14_32;
                    *(ptr_u *)&local_3e8[64] = v27;
                    *(uint32_u *)&local_3e8[52] = v31;
                    *(uint64_u *)&local_3e8[56] = v35;
                    v23 = v34;
                }
            continue_b25:
                v31 = v31 + 1;
                v30 = ((char *)(v30)) + 48;
            } while (v28 != v31);
        continue_b26:
            v25 = ((char *)(v25)) + 8;
        } while ((uint64_t)v25 != *(uint64_u *)&local_368[24]);
    }
    v36 = ((struct s_1439a3c80_39 *)(*(ptr_u *)&local_3e8[72]));
    v37 = v36->f0x650_32;
    if (v37 >= 1) {
        v38 = *(uint128_t *)local_368;
        v39 = v36->f0x684_32;
        v40 = ((char *)((void *)v36)) + 124;
        v41 = 0;
        do {
            v42 = *(uint32_u *)v40;
            if ((((v42 & 2) == 0) | (v39 == 1)) != 1 || (((v42 & 4) == 0) | (v39 == 0)) != 1) goto continue_b36;
            local_328 = *(uint128_t *)(((char *)(v40)) - 44);
            local_318 = v38;
            local_338 = u128(0x4000000040000000, 0x4000000040000000);
            local_348 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1405c12f0(local_398, &local_318, &local_328, &local_338, ((uint64_t)(&local_348)));
            v43 = *(float_u *)(((char *)(v40)) - 8);
            v44 = *(float_u *)local_398;
            if (v43 * v43 > v44 && v23 > v44) {
                *(uint64_u *)&local_3e8[64] = 0;
                *(uint64_u *)&local_3e8[56] = 0;
                *(uint32_u *)&local_3e8[52] = v41;
                v23 = v44;
            }
        continue_b36:
            v41 = v41 + 1;
            v40 = ((char *)(v40)) + 48;
        } while ((uint64_t)v37 != v41);
    }
    v45 = ((struct s_1439a3c80_40 *)(*(ptr_u *)&local_3e8[72]));
    v46 = ((struct s_140001140_32 *)(*(ptr_u *)&local_3e8[64]));
    v47 = *(uint32_u *)&local_3e8[52];
    v48 = ((char *)((void *)v45)) + 16;
    if (v46 == NULL || v47 < 0) {
        if (v47 < 0) {
            v49 = ((char *)((void *)v45)) + 32;
            *(uint128_t *)v49 = 0;
            *(uint128_t *)v48 = *(uint128_t *)v49;
            if (v45->f0x44_8 == 1) {
                v50 = ((uint64_t)(sub_144edb7b0(*(uint32_u *)v1)));
                if (v50 != 0) {
                    sub_1427866b0(((struct s_1427866b0_0 *)(v50 + 7024)));
                }
                v45->f0x44_8 = 0;
            }
        } else {
            v51 = (uint64_t)v45 + 80 + (uint64_t)(uint32_t)v47 * 48;
            v52 = ((char *)((void *)v45)) + 32;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v51 + 16), *(uint128_u *)v52) & v_fcmp_oeq32x4(*(uint128_t *)v51, *(uint128_u *)v48)) & 7) != 0) {
                v53 = *(v256_u *)v51;
                *(v256_u *)(((char *)((void *)v45)) + 28) = *(v256_u *)(v51 + 12);
                *(v256_u *)v48 = v53;
                v45->f0x3c_32 = *(uint32_u *)(v51 + 44);
                v45->f0x40_32 = 0;
                v54 = (struct s_1439a3c80_43 *)sub_144edb7b0(*(uint32_u *)v1);
                if (v54 != NULL) {
                    if ((v54->f0x1ba8_8 & 1) == 0 || v45->f0x44_8 == 1) {
                        v55 = v45->f0x30_32;
                        v56 = ((char *)((void *)v54)) + 7024;
                        *(uint128_t *)local_398 = *(uint128_t *)v51;
                        sub_141c3c7e0(((struct s_14081c390_0 *)(v56)), 0, local_398, v55, 0, 0);
                        local_2c8 = *(uint128_t *)v52;
                        sub_142786660(((struct s_14081c390_0 *)(v56)), 0, &local_2c8);
                        v45->f0x44_8 = 1;
                    }
                }
            }
        }
    } else {
        v57 = v46->f0x8_64 + (uint64_t)(uint32_t)v47 * 48;
        v58 = ((char *)((void *)v45)) + 32;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v57 + 16), *(uint128_u *)v58) & v_fcmp_oeq32x4(*(uint128_t *)v57, *(uint128_u *)v48)) & 7) != 0) {
            v59 = *(v256_u *)v57;
            *(v256_u *)(((char *)((void *)v45)) + 28) = *(v256_u *)(v57 + 12);
            *(v256_u *)v48 = v59;
            v45->f0x3c_32 = *(uint32_u *)(v57 + 44);
            v45->f0x40_32 = *(uint64_u *)&local_3e8[56];
            v60 = (struct s_1439a3c80_42 *)sub_144edb7b0(*(uint32_u *)v1);
            if (v60 != NULL) {
                if ((v60->f0x1ba8_8 & 1) == 0 || v45->f0x44_8 == 1) {
                    v61 = ((char *)((void *)v60)) + 7024;
                    v62 = v45->f0x30_32;
                    *(uint128_t *)local_398 = *(uint128_t *)v48;
                    sub_141c3c7e0(((struct s_14081c390_0 *)(v61)), 0, local_398, v62, 0, 0);
                    local_2c8 = *(uint128_t *)v58;
                    sub_142786660(((struct s_14081c390_0 *)(v61)), 0, &local_2c8);
                    v45->f0x44_8 = 1;
                }
            }
        }
    }
    if (*(uint16_u *)&local_388[18] != 0) {
        v63 = *(uint64_u *)&local_388[8];
        if (v63 != 0) {
            sub_144d9c130(v63);
        }
    }
    return;
}

int32_t sub_1439a4440(void *a1)
{
    void *v1;
    int32_t v2;
    struct s_1439a4440_32 *v3;
    int64_t v4;
    uint32_t v5, v7, v8;
    uint64_t v6;

    v1 = ((char *)(a1)) + 1732;
    v2 = *(uint32_u *)v1;
    if (v2 < 1) {
        return v2;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = 0;
    v5 = v2;
    do {
        v6 = (uint64_t)a1 + (v4 << 2) + 1700;
        v7 = *(uint32_u *)v6;
        if (v7 != 0x1ffff) {
            v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
            if ((~v8 & v3->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v7 & 0xfffe0000) && v3->f0x0_64 != 0) goto continue_b7;
        }
        *(uint32_u *)v6 = 0x1ffff;
        v5 = *(uint32_u *)v1;
    continue_b7:
        v4 = v4 + 1;
    } while (v4 < (int32_t)v5);
    return v5;
}

int8_t sub_1439a44c0(struct s_1439a44c0_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v4;
    uint64_t v2, v3;

    v1 = a1->f0xb7b_8 & 0xc;
    if (v1 != 4) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v2 = sub_1439a4dd0(a1->f0x8_64, ((struct s_1403222f0_0 *)(a1->f0x8f0_64)));
        if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
            v3 = sub_1439a4e40(a1);
            v4 = (uint8_t)v3 << 3;
            a1->f0xb7b_8 = (a1->f0xb7b_8 & 0xf7) | v4;
            v2 = (v3 & 0xffffffffffffff00) | v4;
        }
    }
    return v2;
}

void sub_1439a4510(struct s_1439a4510_0 *a1)
{
    struct s_1439a4510_32 *v1;
    int32_t v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;
    struct s_1439a4510_33 *v6;
    float v7;
    uint128_t v8, v9, v10, v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0xb60_32 == 0) {
        return;
    }
    if ((uint8_t)sub_1439a4a20(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a1->f0xb6c_32) != 0) {
        sub_1439a4a80(a1); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = ((struct s_1406d39f0_32 *)(*(ptr_u *)&g_14a951458));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v2 = v1->f0x28c_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    if (v2 >= 1) {
        v3 = a1->f0xb68_32;
        v4 = ((char *)((void *)v1)) + 8;
        v5 = 0;
        do {
            v6 = ((struct s_142cf5510_35 *)(*(ptr_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v5 << 1) + 588) << 4) + 8)));
            if (v6 == NULL || (v6->f0x28_8 & 2) == 0 || v3 != v6->f0x10c_32) goto continue_1439a45b4;
            sub_1439a4c10(a1, v6);
            if ((a1->f0xb7b_8 & 0x10) == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
                return;
            }
            local_58 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
            sub_144dc3790(&local_58, &local_38);
            VCALL(v6, 72)(v6, &local_48);
            v7 = a1->f0xb64_f32;
            v8 = v_fsub32x4(local_38, local_48);
            v9 = (uint128_t)as_u32(v7 * v7);
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
                return;
            }
            sub_1439a4b00(a1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
            return;
        continue_1439a45b4:
            v5 = v5 + 1;
        } while ((uint64_t)v2 != v5);
    }
    if ((a1->f0xb7b_8 & 0x10) != 0) {
        sub_1439a4b00(a1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    return;
}

void sub_1439a4680(struct s_1439a4680_0 *a1)
{
    if ((uint8_t)sub_1439a4810(a1) == 0) {
        a1->f0xb98_32 = 0;
        sub_14133da40(((struct class_14651fb48 *)(((char *)((void *)a1)) + 2976))); return;
    }
    return;
}

void sub_1439a46c0(struct s_1439a46c0_0 *a1)
{
    void *v1;
    struct s_1439a46c0_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint16_t v6;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1439a46c0_32 *)sub_144ef6280(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ead8e0(((struct s_1400016d0_33 *)(v1)), 0) == 0) {
        v3 = 0;
        a1->f0xce4_32 = v3;
    } else {
        v4 = a1->f0xce4_32;
        if (v4 != 0) {
            v3 = v4;
        } else {
            v3 = *(uint32_u *)&g_14abbef40;
            a1->f0xce4_32 = v3;
        }
    }
    v5 = sub_1439a4770(a1->f0x8_64, v3);
    if ((uint8_t)v5 == 0) {
        sub_1439a1150(a1); return;
    }
    if (a1->f0xce1_8 == 0) {
        if ((v2->f0x2a_8 & 8) != 0) {
            v6 = 257;
        } else {
            v6 = ((v2->f0xb4_32 >> 11) & 0x100) + 1;
        }
        a1->f0xce1_16 = v6;
    }
    v2->f0x2a_8 = v2->f0x2a_8 & 0xf7;
    return;
}

int32_t sub_1439a4770(uint64_t a1, uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2) != 0), 0)) {
        return 0;
    }
    v3 = sub_144da10f0(v2);
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)(v3 + 848);
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v4)), 430) == -1) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v4)), 395) == -1) {
            return 0;
        }
    }
    v5 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    if (a2 == 0) {
        return v5;
    }
    if ((uint32_t)sub_144dc06c0(a2) < 0x9c40) {
        return v5;
    }
    if ((uint8_t)sub_140e8d610(((struct s_1400016d0_33 *)(v1))) != 0) {
        return v5;
    }
    return sub_1450ea720(((struct s_1400016d0_33 *)(v1)));
}

int32_t sub_1439a4810(struct s_1439a4810_0 *a1)
{
    void *v1, *v8, *v9, *v19;
    uint32_t v2, v3, v4, v6, v7, v16;
    struct s_1439a4810_32 *v5;
    uint128_t v10, v11, v13;
    float v12;
    struct s_1439a4810_33 *v14;
    struct s_14059ed50_1 *v15;
    struct s_1439a4810_34 *v17;
    uint64_t v18;
    uint8_t local_7d[1];
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        v3 = 0;
    L_b16:
        return v3;
    }
    v4 = a1->f0x664_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
    local_58 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_58, local_78);
    local_68 = *(uint128_t *)(((char *)(v9)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v10 = v_fsub32x4(*(uint128_t *)local_78, local_48);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = *(float_u *)&g_14a945358;
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v12 * v12) {
        return 0;
    }
    if ((uint8_t)sub_1436003b0(v2, 22) == 0) {
        return 0;
    }
    v14 = (struct s_1439a4810_33 *)((void * (*)(FD_ANYARGS))sub_144e23bb0)(v2, 22);
    if (v14 == NULL || (v14->f0x10_8 & 3) == 0) {
        return 0;
    }
    *(uint64_u *)local_78 = 0;
    sub_1436c4310(((struct s_1400016d0_33 *)(v9)), ((struct s_1400016d0_33 *)(v1)), local_7d, local_78);
    v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_78));
    if (v15 == NULL) {
        return 0;
    }
    sub_14059ed50(&local_7c, v15);
    v16 = local_7c;
    v3 = ((uint64_t)&local_7c & 0xffffffffffffff00) | (uint8_t)(v16 != 0);
    if (v16 != 0) {
        v17 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
        v18 = (uint64_t)(uint8_t)sub_14014c9a0(v17->f0xe94_32, ((void *)(v17->f0xe98_64)), 0x44558e2) * 3 + 4;
        if (a1->f0xb98_32 == v16) {
            if ((uint8_t)sub_144d9db40(((void *)(a1->f0xbb8_64))) != 0) {
                if (a1->f0xcd0_32 == (uint32_t)v18) goto L_b16;
                ((void (*)(FD_ANYARGS))sub_1407e0db0)(((char *)((void *)a1)) + 2976, v18, 226);
                goto L_b16;
            }
        }
        v19 = ((char *)((void *)a1)) + 2976;
        sub_14133da40(((struct class_14651fb48 *)(v19)));
        a1->f0xb98_32 = v16;
        sub_142fb4f30(((struct class_14651fb48 *)(v19)), v16, v15, ((struct s_1400016d0_33 *)(v1)), (uint32_t)v18);
    }
    return v3;
}

int32_t sub_1439a4a20(struct s_1452e3590_0 *a1, uint32_t a2)
{
    struct s_1439a4a20_32 *v1;
    struct s_1454387e0_0 *v2;

    if ((uint8_t)sub_14060c7a0(a2) == 0) {
        return 0;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        if ((uint8_t)sub_1452e3590(a1, v1) != 0) {
            v2 = (struct s_1454387e0_0 *)sub_144f68b80(v1->f0x9c_32);
            if (v2 != NULL) {
                return sub_1454387e0(v2);
            }
        }
    }
    return 0;
}

int8_t sub_1439a4a80(struct s_1439a4a80_0 *a1)
{
    struct s_140d87a10_0 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x8f0_64)));
    if (v1 != NULL) {
        sub_140d87a10(v1, 0);
        sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)a1)) + 2288)));
        v2 = a1->f0xb74_32;
        if (v2 != 0) {
            sub_142aaa290(v1, v2);
        }
    }
    *(uint64_u *)(((char *)((void *)a1)) + 2912) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2920) = 0;
    v3 = (a1->f0xb7b_8 & 0xe0) + 1;
    a1->f0xb7b_8 = v3;
    a1->f0xb74_32 = 0;
    return v3;
}

void sub_1439a4b00(struct s_1439a4b00_0 *a1)
{
    uint8_t v1;
    struct s_1439a4b00_32 *v2;
    int32_t v3;
    struct s_1419fd800_0 *v4;
    uint64_t v5;
    uint32_t local_1ec;
    uint8_t local_1e8[16];
    uint8_t local_1d8[212];
    uint8_t local_c8[88];

    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    *(uint32_u *)&local_c8[84] = 0x3f800000;
    v1 = a1->f0xb7b_8;
    if ((v1 & 2) != 0) {
        sub_1415b4390(((struct s_1415b4390_0 *)(local_1d8)));
    } else {
        *(uint16_u *)&local_1d8[7] = 257;
        *(uint8_t *)&local_1d8[13] = 1;
        *(uint8_t *)&local_1d8[15] = 1;
        *(uint8_t *)&local_1d8[4] = 1;
        *(uint32_u *)local_1d8 = 0x1010101;
    }
    local_1ec = a1->f0xb60_32;
    if ((v1 & 1) != 0) {
        v2 = ((struct s_1402a36a0_32 *)(*(ptr_u *)&g_14a94b7a8));
        if (v2 == NULL) {
            local_1ec = 0x22b9f380;
        } else {
            v3 = v2->f0x194_32;
            if (__builtin_expect(!!(v3 < 2), 0)) {
                if (v3 == 0) {
                    local_1ec = 0xeb9524c1;
                } else {
                    local_1ec = 0x22b9f380;
                }
            } else {
                local_1ec = 0xa10dcaf2;
            }
        }
    }
    v4 = (struct s_1419fd800_0 *)sub_144dd30d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v4 != NULL) {
        sub_1419fd800(v4, &local_1ec, ((struct s_1408b1e60_1 *)(local_1e8)));
    }
    sub_1439a4a80(a1);
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1d8[210] != 0) {
        v5 = *(uint64_u *)&local_1d8[200];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return;
}

void sub_1439a4c10(struct s_1439a4c10_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v16;
    struct s_1439a4c10_32 *v2;
    void *v7;
    uint64_t v8, v15, v17;
    float v9;
    uint128_t v10, v11, v12, v13, v14;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((a1->f0xb7b_8 & 1) == 0) {
        return;
    }
    v1 = a1->f0x664_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v1 & 0xfffe0000;
    v6 = v4 & 0x7fe0000;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v3 * v2->f0x8_32;
    VCALL(a2, 72)(a2, &local_38, v5, v6);
    local_58 = *(uint128_t *)(((char *)(v7)) + v8 + 112);
    sub_144dc3790(&local_58, &local_48);
    v9 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 118))(a2, &local_48));
    v10 = (uint128_t)as_u32(v9 * v9);
    v11 = local_38;
    v12 = v_fsub32x4(v11, local_48);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        a1->f0xb70_32 = *(uint32_u *)&g_14abbef40;
    } else {
        local_68 = (uint64_t)(v11 >> 32);
        v15 = sub_144e3bf50((uint32_t)v11, &local_68, 0.1f);
        v16 = *(uint32_u *)&g_14abbef40;
        if ((uint8_t)v15 == 0) {
            a1->f0xb70_32 = v16;
            v17 = v16;
        } else {
            v17 = a1->f0xb70_32;
        }
        if ((uint32_t)sub_144dc06d0(v17, v16) >= 5001) {
            a1->f0xb7b_8 = a1->f0xb7b_8 & 0xfe;
        }
    }
    return;
}

int8_t sub_1439a4d80(uint64_t a1, uint32_t a2, struct s_1439a4d80_2 *a3)
{
    struct s_1439a4d80_32 *v1;

    if ((((a1 & 0xfffffffffffffff0) == (uint64_t)a3) | (a3 == NULL)) == 0) {
        v1 = (struct s_1439a4d80_32 *)sub_145226dc0(a3->f0x9c_32);
        if (((a2 == 0) | (v1 == NULL)) == 0) {
            return v1->f0x680_32 == a2;
        }
    }
    return 0;
}

int8_t sub_1439a4dd0(uint64_t a1, struct s_14546afb0_0 *a2)
{
    struct s_1439a4dd0_32 *v1;
    struct s_1439a4dd0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1439a4dd0_32 *)sub_14546afb0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1439a4dd0_33 *)sub_145009180(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v2 == NULL || *(uint32_u *)&g_14abbef44 - v2->f0x90_32 >= 2) {
        if ((uint8_t)sub_140ad8080(v1->f0x214_32) != 0) {
            v3 = sub_1451dc740(v1, 0);
            return (uint8_t)v3 ^ 1;
        }
    }
    return 0;
}

int8_t sub_1439a4e40(struct s_1439a4e40_0 *a1)
{
    struct s_1439a4e40_32 *v1;
    uint8_t v2;
    struct s_141bdf310_0 *v3;
    uint64_t v4;

    v1 = (struct s_1439a4e40_32 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x8f0_64)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v1->f0x2ad_8 = v1->f0x2ad_8 | 8;
        v3 = (struct s_141bdf310_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x8f0_64)));
        v4 = sub_141bdf310(v3);
        v2 = (uint32_t)v4 != 0;
    }
    return v2;
}

void sub_1439a4e90(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v7, v10, v35, v36, v38, v43, v55, v56, v78, v86, v87, v97, v99, v109, v110, v112,
        v113, v129, v131, v139, v158, v160, v168, v186, v195, v212, v261, v262, v280, v281, v282, v284,
        v285, v286, v287;
    void *v2, *v13, *v14, *v24, *v32, *v33, *v34, *v46, *v47, *v58, *v67, *v69, *v77, *v79, *v88, *v89,
        *v90, *v98, *v100, *v108, *v111, *v114, *v121, *v122, *v130, *v132, *v140, *v141, *v142, *v149,
        *v150, *v151, *v159, *v161, *v169, *v170, *v177, *v178, *v179, *v187, *v194, *v196, *v203, *v204,
        *v211, *v213, *v214, *v222, *v229, *v230, *v238, *v245, *v246, *v254, *v263, *v264, *v272, *v279,
        *v283, *v288, *v289, *v290, *v291, *v292, *v302, *v303, *v310, *v311;
    int64_t v3, v6, v8, v9, v11, v12, v22, v23, v37, v39, v40, v41, v42, v44, v45, v57, v66, v68;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v25, v26, v27, v28, v29, v30, v31, v48, v49, v50, v51,
        v52, v53, v54, v59, v60, v61, v62, v63, v64, v65, v70, v71, v72, v73, v74, v75, v76, v80, v81,
        v82, v83, v84, v85, v91, v92, v93, v94, v95, v101, v102, v103, v104, v105, v106, v107, v115, v116,
        v117, v118, v119, v120, v123, v124, v125, v126, v127, v128, v133, v134, v135, v136, v137, v138,
        v143, v144, v145, v146, v147, v148, v152, v153, v154, v155, v156, v157, v162, v163, v164, v165,
        v166, v167, v171, v172, v173, v174, v175, v176, v180, v181, v182, v183, v184, v185, v188, v189,
        v190, v191, v192, v193, v197, v198, v199, v200, v201, v202, v205, v206, v207, v208, v209, v210,
        v215, v216, v217, v218, v219, v220, v221, v223, v224, v225, v226, v227, v228, v231, v232, v233,
        v234, v235, v236, v237, v239, v240, v241, v242, v243, v244, v247, v248, v249, v250, v251, v252,
        v253, v255, v256, v257, v258, v259, v260, v265, v266, v267, v268, v269, v270, v271, v273, v274,
        v275, v276, v277, v278, v293, v294, v295, v296, v297, v298, v299, v300, v301, v304, v305, v306,
        v307, v308, v309;
    float v96;
    uint128_t local_488;
    uint8_t local_478[80];
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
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
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 1)) {
        *(ptr_u *)&local_478[24] = a4;
        v2 = a2;
        do {
            *(ptr_u *)&local_478[40] = a2;
            *(ptr_u *)&local_478[32] = a1;
            v3 = v1 >> 4;
            if (a3 < 1) {
                *(uint64_u *)&local_478[72] = v1;
                v4 = v1 >> 3;
                v5 = v4 - 1;
                *(uint64_u *)&local_478[64] = v4;
                *(uint64_u *)&local_478[56] = v5;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = *(uint64_u *)(((char *)(a1)) + (v3 << 3) - 8);
                    v8 = v3 - 1;
                    *(uint64_u *)&local_478[48] = v8;
                    *(uint64_u *)&local_478[24] = v7;
                    if (v3 <= v6) {
                        v9 = *(uint64_u *)&local_478[48];
                        do {
                            v10 = v9 << 1;
                            v11 = v10 + 2;
                            v12 = v10 + 1;
                            v13 = ((char *)(a1)) + (v9 << 4);
                            v14 = *(ptr_u *)(((char *)(v13)) + 8);
                            local_418 = *(uint128_t *)(*(uint64_u *)(((char *)(v13)) + 16) + 112);
                            sub_144dc3790(&local_418, local_478);
                            v15 = *(uint128_t *)a4;
                            v16 = v_fsub32x4(*(uint128_t *)local_478, v15);
                            local_358 = *(uint128_t *)(((char *)(v14)) + 112);
                            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                            sub_144dc3790(&local_358, &local_488);
                            a1 = *(ptr_u *)&local_478[32];
                            v19 = v_fsub32x4(local_488, v15);
                            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                            v8 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) ? v11 : v12;
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v6);
                    }
                    if ((*(uint8_t *)&local_478[72] & 8) == 0 && v8 == v6) {
                        v8 = *(uint64_u *)&local_478[56];
                        *(uint64_u *)(((char *)(a1)) + (v6 << 3)) = *(uint64_u *)(((char *)(a1)) + (*(uint64_u *)&local_478[64] << 3) - 8);
                    }
                    if (v8 >= v3) {
                        v22 = *(uint64_u *)&local_478[48];
                        for (;;) {
                            v23 = (v8 - 1) >> 1;
                            v24 = ((char *)(a1)) + (v23 << 3);
                            local_368 = *(uint128_t *)(*(uint64_u *)v24 + 112);
                            sub_144dc3790(&local_368, local_478);
                            v25 = *(uint128_t *)a4;
                            v26 = v_fsub32x4(*(uint128_t *)local_478, v25);
                            local_378 = *(uint128_t *)(*(uint64_u *)&local_478[24] + 112);
                            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            sub_144dc3790(&local_378, &local_488);
                            v29 = v_fsub32x4(local_488, v25);
                            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))))) break;
                            *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = *(uint64_u *)v24;
                            if (v23 < v3) {
                                v8 = v23;
                                goto continue_b97;
                            }
                            v8 = v23;
                        }
                    } else {
                        v22 = *(uint64_u *)&local_478[48];
                    }
                continue_b97:
                    *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = *(uint64_u *)&local_478[24];
                    if (v3 > 1) {
                        v3 = v22;
                    } else {
                        break;
                    }
                }
                v32 = *(ptr_u *)&local_478[40];
                if ((int64_t)((uint64_t)v32 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v33 = ((char *)(v32)) - 8;
                    v34 = *(ptr_u *)&local_478[32];
                    *(uint64_u *)&local_478[24] = *(uint64_u *)v33;
                    v35 = *(uint64_u *)v34;
                    *(ptr_u *)&local_478[40] = v33;
                    *(uint64_u *)v33 = v35;
                    v36 = *(uint64_u *)&local_478[32];
                    v37 = (uint64_t)v33 - v36;
                    *(uint64_u *)&local_478[48] = v37;
                    v38 = v37 >> 3;
                    v39 = v38 - 1;
                    *(uint64_u *)&local_478[72] = v38;
                    *(uint64_u *)&local_478[64] = v39;
                    v40 = v39 >> 1;
                    if (v40 < 1) {
                        v41 = 0;
                    } else {
                        v42 = 0;
                        do {
                            v43 = v42 << 1;
                            v44 = v43 + 2;
                            v45 = v43 + 1;
                            v46 = (void *)(v36 + (v42 << 4));
                            v47 = *(ptr_u *)(((char *)(v46)) + 8);
                            local_428 = *(uint128_t *)(*(uint64_u *)(((char *)(v46)) + 16) + 112);
                            sub_144dc3790(&local_428, local_478);
                            v48 = *(uint128_t *)a4;
                            v49 = v_fsub32x4(*(uint128_t *)local_478, v48);
                            local_388 = *(uint128_t *)(((char *)(v47)) + 112);
                            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                            sub_144dc3790(&local_388, &local_488);
                            v36 = *(uint64_u *)&local_478[32];
                            v52 = v_fsub32x4(local_488, v48);
                            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                            v41 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)))) ? v44 : v45;
                            *(uint64_u *)(v36 + (v42 << 3)) = *(uint64_u *)(v36 + (v41 << 3));
                            v42 = v41;
                        } while (v42 < v40);
                    }
                    if ((*(uint8_t *)&local_478[48] & 8) != 0) {
                        v55 = (uint64_t)&local_488;
                    } else if (v41 != v40) {
                        v55 = (uint64_t)&local_488;
                    } else {
                        v41 = *(uint64_u *)&local_478[64];
                        *(uint64_u *)(v36 + (v40 << 3)) = *(uint64_u *)(v36 + (*(uint64_u *)&local_478[72] << 3) - 8);
                        v55 = (uint64_t)&local_488;
                    }
                    v32 = *(ptr_u *)&local_478[40];
                    if (v41 < 1) goto continue_b115;
                    for (;;) {
                        v56 = v41 - 1;
                        v57 = v56 >> 1;
                        v58 = (void *)(v36 + (v57 << 3));
                        local_398 = *(uint128_t *)(*(uint64_u *)v58 + 112);
                        sub_144dc3790(&local_398, local_478);
                        v59 = *(uint128_t *)a4;
                        v60 = v_fsub32x4(*(uint128_t *)local_478, v59);
                        local_3a8 = *(uint128_t *)(*(uint64_u *)&local_478[24] + 112);
                        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                        sub_144dc3790(&local_3a8, ((void *)(v55)));
                        v63 = v_fsub32x4(local_488, v59);
                        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))))) break;
                        *(uint64_u *)(v36 + (v41 << 3)) = *(uint64_u *)v58;
                        if (__builtin_expect(!!(v56 <= 1), 0)) {
                            v41 = 0;
                            break;
                        }
                        v41 = v57;
                    }
                continue_b115:
                    v66 = *(uint64_u *)&local_478[48];
                    *(uint64_u *)(v36 + (v41 << 3)) = *(uint64_u *)&local_478[24];
                    if (__builtin_expect(!!(v66 <= 8), 1)) {
                        return;
                    }
                }
            }
            *(uint64_u *)&local_478[72] = a3;
            v67 = ((char *)(a2)) - 8;
            a2 = ((char *)(a1)) + (v3 << 3);
            *(ptr_u *)&local_478[64] = v2;
            *(uint64_u *)&local_478[48] = v3;
            v68 = (int64_t)((uint64_t)v67 - (uint64_t)a1) >> 3;
            if (!(v68 < 41)) {
                v97 = v68 + 1;
                v98 = *(ptr_u *)a1;
                v99 = v97 & 0xfffffffffffffff8;
                v100 = ((char *)(a1)) + v99;
                local_f8 = *(uint128_t *)(*(uint64_u *)v100 + 112);
                sub_144dc3790(&local_f8, local_478);
                v101 = *(uint128_t *)a4;
                v102 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_108 = *(uint128_t *)(((char *)(v98)) + 112);
                v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                sub_144dc3790(&local_108, &local_488);
                v105 = v_fsub32x4(local_488, v101);
                v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7))))) {
                    v108 = *(ptr_u *)&local_478[32];
                } else {
                    v109 = *(uint64_u *)v100;
                    v108 = *(ptr_u *)&local_478[32];
                    *(uint64_u *)v100 = *(uint64_u *)*(uint64_u *)&local_478[32];
                    *(uint64_u *)v108 = v109;
                    v101 = *(uint128_t *)a4;
                }
                v110 = v97 >> 3;
                v111 = *(ptr_u *)v100;
                v112 = v110 << 1;
                v113 = v110 << 4;
                v114 = ((char *)(v108)) + v113;
                local_118 = *(uint128_t *)(*(uint64_u *)v114 + 112);
                sub_144dc3790(&local_118, local_478);
                v115 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_128 = *(uint128_t *)(((char *)(v111)) + 112);
                v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                sub_144dc3790(&local_128, &local_488);
                v118 = v_fsub32x4(local_488, v101);
                v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)))) {
                    v121 = *(ptr_u *)v114;
                    *(uint64_u *)v114 = *(uint64_u *)v100;
                    *(ptr_u *)v100 = v121;
                    v122 = *(ptr_u *)v108;
                    local_138 = *(uint128_t *)(((char *)(v121)) + 112);
                    sub_144dc3790(&local_138, local_478);
                    v101 = *(uint128_t *)a4;
                    v123 = v_fsub32x4(*(uint128_t *)local_478, v101);
                    local_148 = *(uint128_t *)(((char *)(v122)) + 112);
                    v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                    sub_144dc3790(&local_148, &local_488);
                    v126 = v_fsub32x4(local_488, v101);
                    v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
                    v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)))) {
                        v129 = *(uint64_u *)v100;
                        *(uint64_u *)v100 = *(uint64_u *)v108;
                        *(uint64_u *)v108 = v129;
                        v101 = *(uint128_t *)a4;
                    }
                }
                v130 = *(ptr_u *)a2;
                *(ptr_u *)&local_478[56] = v100;
                v131 = -v110;
                v132 = *(ptr_u *)(((char *)(a2)) - v99);
                local_158 = *(uint128_t *)(((char *)(v130)) + 112);
                sub_144dc3790(&local_158, local_478);
                v133 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_168 = *(uint128_t *)(((char *)(v132)) + 112);
                v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
                v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                sub_144dc3790(&local_168, &local_488);
                v136 = v_fsub32x4(local_488, v101);
                v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
                v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7)))) {
                    v139 = *(uint64_u *)a2;
                    v140 = ((char *)(a2)) + (v131 << 3);
                    *(uint64_u *)a2 = *(uint64_u *)v140;
                    *(uint64_u *)v140 = v139;
                    v101 = *(uint128_t *)a4;
                }
                v141 = ((char *)(a2)) + v99;
                v142 = *(ptr_u *)a2;
                local_178 = *(uint128_t *)(*(uint64_u *)v141 + 112);
                sub_144dc3790(&local_178, local_478);
                v143 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_188 = *(uint128_t *)(((char *)(v142)) + 112);
                v144 = v_shuffle32x4(v_fmul32x4(v143, v143), 0, 0, 1, 2, 7);
                v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                sub_144dc3790(&local_188, &local_488);
                v146 = v_fsub32x4(local_488, v101);
                v147 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
                v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7)))) {
                    v149 = *(ptr_u *)v141;
                    *(uint64_u *)v141 = *(uint64_u *)a2;
                    *(ptr_u *)a2 = v149;
                    v150 = ((char *)(a2)) + (v131 << 3);
                    v151 = *(ptr_u *)v150;
                    local_198 = *(uint128_t *)(((char *)(v149)) + 112);
                    sub_144dc3790(&local_198, local_478);
                    v101 = *(uint128_t *)a4;
                    v152 = v_fsub32x4(*(uint128_t *)local_478, v101);
                    local_1a8 = *(uint128_t *)(((char *)(v151)) + 112);
                    v153 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
                    v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                    sub_144dc3790(&local_1a8, &local_488);
                    v155 = v_fsub32x4(local_488, v101);
                    v156 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
                    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7)))), 0)) {
                        v158 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)v150;
                        *(uint64_u *)v150 = v158;
                        v101 = *(uint128_t *)a4;
                    }
                }
                v159 = ((char *)(v67)) + (v131 << 3);
                v160 = -v112;
                v161 = *(ptr_u *)(((char *)(v67)) - v113);
                local_1b8 = *(uint128_t *)(*(uint64_u *)v159 + 112);
                sub_144dc3790(&local_1b8, local_478);
                v162 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_1c8 = *(uint128_t *)(((char *)(v161)) + 112);
                v163 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
                v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                sub_144dc3790(&local_1c8, &local_488);
                v165 = v_fsub32x4(local_488, v101);
                v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
                v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7)))) {
                    v168 = *(uint64_u *)v159;
                    v169 = ((char *)(v67)) + (v160 << 3);
                    *(uint64_u *)v159 = *(uint64_u *)v169;
                    *(uint64_u *)v169 = v168;
                    v101 = *(uint128_t *)a4;
                }
                v170 = *(ptr_u *)v159;
                local_1d8 = *(uint128_t *)(*(uint64_u *)v67 + 112);
                sub_144dc3790(&local_1d8, local_478);
                v171 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_1e8 = *(uint128_t *)(((char *)(v170)) + 112);
                v172 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
                v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                sub_144dc3790(&local_1e8, &local_488);
                v174 = v_fsub32x4(local_488, v101);
                v175 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
                v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7)))) {
                    v177 = *(ptr_u *)v67;
                    *(uint64_u *)v67 = *(uint64_u *)v159;
                    *(ptr_u *)v159 = v177;
                    v178 = ((char *)(v67)) + (v160 << 3);
                    v179 = *(ptr_u *)v178;
                    local_1f8 = *(uint128_t *)(((char *)(v177)) + 112);
                    sub_144dc3790(&local_1f8, local_478);
                    v101 = *(uint128_t *)a4;
                    v180 = v_fsub32x4(*(uint128_t *)local_478, v101);
                    local_208 = *(uint128_t *)(((char *)(v179)) + 112);
                    v181 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
                    v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                    sub_144dc3790(&local_208, &local_488);
                    v183 = v_fsub32x4(local_488, v101);
                    v184 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
                    v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7)))) {
                        v186 = *(uint64_u *)v159;
                        *(uint64_u *)v159 = *(uint64_u *)v178;
                        *(uint64_u *)v178 = v186;
                        v101 = *(uint128_t *)a4;
                    }
                }
                v187 = *(ptr_u *)*(uint64_u *)&local_478[56];
                local_218 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_218, local_478);
                v188 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_228 = *(uint128_t *)(((char *)(v187)) + 112);
                v189 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
                v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                sub_144dc3790(&local_228, &local_488);
                v191 = v_fsub32x4(local_488, v101);
                v192 = v_shuffle32x4(v_fmul32x4(v191, v191), 0, 0, 1, 2, 7);
                v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7)))) {
                    v194 = *(ptr_u *)&local_478[56];
                    v195 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v194;
                    *(uint64_u *)v194 = v195;
                    v101 = *(uint128_t *)a4;
                }
                v196 = *(ptr_u *)a2;
                local_238 = *(uint128_t *)(*(uint64_u *)v159 + 112);
                sub_144dc3790(&local_238, local_478);
                v197 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_248 = *(uint128_t *)(((char *)(v196)) + 112);
                v198 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
                v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                sub_144dc3790(&local_248, &local_488);
                v200 = v_fsub32x4(local_488, v101);
                v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7))))) {
                    v86 = (uint64_t)&local_3f8;
                    v87 = (uint64_t)&local_408;
                    goto L_b29;
                }
                v203 = *(ptr_u *)v159;
                *(uint64_u *)v159 = *(uint64_u *)a2;
                *(ptr_u *)a2 = v203;
                v204 = *(ptr_u *)*(uint64_u *)&local_478[56];
                local_258 = *(uint128_t *)(((char *)(v203)) + 112);
                sub_144dc3790(&local_258, local_478);
                v91 = *(uint128_t *)a4;
                v205 = v_fsub32x4(*(uint128_t *)local_478, v91);
                local_268 = *(uint128_t *)(((char *)(v204)) + 112);
                v206 = v_shuffle32x4(v_fmul32x4(v205, v205), 0, 0, 1, 2, 7);
                v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                sub_144dc3790(&local_268, &local_488);
                v95 = local_488;
                v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7)));
                v86 = (uint64_t)&local_3f8;
                v87 = (uint64_t)&local_408;
            } else {
                v69 = *(ptr_u *)a1;
                local_98 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_98, local_478);
                v70 = *(uint128_t *)a4;
                v71 = v_fsub32x4(*(uint128_t *)local_478, v70);
                local_a8 = *(uint128_t *)(((char *)(v69)) + 112);
                v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                sub_144dc3790(&local_a8, &local_488);
                v74 = v_fsub32x4(local_488, v70);
                v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)))) {
                    v77 = *(ptr_u *)&local_478[32];
                    v78 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v77;
                    *(uint64_u *)v77 = v78;
                    v70 = *(uint128_t *)a4;
                }
                v79 = *(ptr_u *)a2;
                local_b8 = *(uint128_t *)(*(uint64_u *)v67 + 112);
                sub_144dc3790(&local_b8, local_478);
                v80 = v_fsub32x4(*(uint128_t *)local_478, v70);
                local_c8 = *(uint128_t *)(((char *)(v79)) + 112);
                v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                sub_144dc3790(&local_c8, &local_488);
                v83 = v_fsub32x4(local_488, v70);
                v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))))) {
                    v86 = (uint64_t)&local_3f8;
                    v87 = (uint64_t)&local_408;
                    goto L_b29;
                }
                v88 = *(ptr_u *)v67;
                v89 = *(ptr_u *)&local_478[32];
                *(uint64_u *)v67 = *(uint64_u *)a2;
                *(ptr_u *)a2 = v88;
                v90 = *(ptr_u *)v89;
                local_d8 = *(uint128_t *)(((char *)(v88)) + 112);
                sub_144dc3790(&local_d8, local_478);
                v91 = *(uint128_t *)a4;
                v92 = v_fsub32x4(*(uint128_t *)local_478, v91);
                local_e8 = *(uint128_t *)(((char *)(v90)) + 112);
                v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                sub_144dc3790(&local_e8, &local_488);
                v95 = local_488;
                *(ptr_u *)&local_478[56] = v89;
                v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
                v86 = (uint64_t)&local_3f8;
                v87 = (uint64_t)&local_408;
            }
            v208 = v_fsub32x4(v95, v91);
            v209 = v_shuffle32x4(v_fmul32x4(v208, v208), 0, 0, 1, 2, 7);
            v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7))) > v96) {
                v211 = *(ptr_u *)&local_478[56];
                *(uint64_u *)a2 = *(uint64_u *)v211;
                v212 = *(uint64_u *)a2;
                *(uint64_u *)v211 = v212;
            }
        L_b29:
            v2 = *(ptr_u *)&local_478[40];
            while ((uint64_t)a2 > *(uint64_u *)&local_478[32]) {
                v213 = ((char *)(a2)) - 8;
                v214 = *(ptr_u *)a2;
                local_3f8 = *(uint128_t *)(*(uint64_u *)v213 + 112);
                sub_144dc3790(((void *)(v86)), local_478);
                v215 = *(uint128_t *)a4;
                v216 = v_fsub32x4(*(uint128_t *)local_478, v215);
                local_408 = *(uint128_t *)(((char *)(v214)) + 112);
                v217 = v_shuffle32x4(v_fmul32x4(v216, v216), 0, 0, 1, 2, 7);
                v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                sub_144dc3790(((void *)(v87)), &local_488);
                v219 = v_fsub32x4(local_488, v215);
                v220 = v_shuffle32x4(v_fmul32x4(v219, v219), 0, 0, 1, 2, 7);
                v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7)))) break;
                v222 = *(ptr_u *)v213;
                local_278 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_278, local_478);
                v223 = v_fsub32x4(*(uint128_t *)local_478, v215);
                local_288 = *(uint128_t *)(((char *)(v222)) + 112);
                v224 = v_shuffle32x4(v_fmul32x4(v223, v223), 0, 0, 1, 2, 7);
                v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                sub_144dc3790(&local_288, &local_488);
                v226 = v_fsub32x4(local_488, v215);
                v227 = v_shuffle32x4(v_fmul32x4(v226, v226), 0, 0, 1, 2, 7);
                v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7)))) break;
                a2 = v213;
            }
            v229 = (void *)(*(uint64_u *)&local_478[32] + (*(uint64_u *)&local_478[48] << 3) + 8);
            while ((uint64_t)v229 < (uint64_t)v2) {
                v230 = *(ptr_u *)a2;
                local_298 = *(uint128_t *)(*(uint64_u *)v229 + 112);
                sub_144dc3790(&local_298, local_478);
                v231 = *(uint128_t *)a4;
                v232 = v_fsub32x4(*(uint128_t *)local_478, v231);
                local_2a8 = *(uint128_t *)(((char *)(v230)) + 112);
                v233 = v_shuffle32x4(v_fmul32x4(v232, v232), 0, 0, 1, 2, 7);
                v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                sub_144dc3790(&local_2a8, &local_488);
                v235 = v_fsub32x4(local_488, v231);
                v236 = v_shuffle32x4(v_fmul32x4(v235, v235), 0, 0, 1, 2, 7);
                v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7)))) break;
                v238 = *(ptr_u *)v229;
                local_2b8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_2b8, local_478);
                v239 = v_fsub32x4(*(uint128_t *)local_478, v231);
                local_2c8 = *(uint128_t *)(((char *)(v238)) + 112);
                v240 = v_shuffle32x4(v_fmul32x4(v239, v239), 0, 0, 1, 2, 7);
                v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
                sub_144dc3790(&local_2c8, &local_488);
                v242 = v_fsub32x4(local_488, v231);
                v243 = v_shuffle32x4(v_fmul32x4(v242, v242), 0, 0, 1, 2, 7);
                v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7)))) break;
                v229 = ((char *)(v229)) + 8;
            }
            a1 = v229;
            v245 = a2;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v229 < (uint64_t)v2), 0)) {
                    v246 = *(ptr_u *)v229;
                    local_2d8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                    sub_144dc3790(&local_2d8, local_478);
                    v247 = *(uint128_t *)a4;
                    v248 = v_fsub32x4(*(uint128_t *)local_478, v247);
                    local_2e8 = *(uint128_t *)(((char *)(v246)) + 112);
                    v249 = v_shuffle32x4(v_fmul32x4(v248, v248), 0, 0, 1, 2, 7);
                    v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                    sub_144dc3790(&local_2e8, &local_488);
                    v251 = v_fsub32x4(local_488, v247);
                    v252 = v_shuffle32x4(v_fmul32x4(v251, v251), 0, 0, 1, 2, 7);
                    v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                    if (__builtin_expect(!!(!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7)))))), 1)) {
                        a4 = *(ptr_u *)&local_478[24];
                    } else {
                        v254 = *(ptr_u *)a2;
                        local_2f8 = *(uint128_t *)(*(uint64_u *)v229 + 112);
                        sub_144dc3790(&local_2f8, local_478);
                        v255 = v_fsub32x4(*(uint128_t *)local_478, v247);
                        local_308 = *(uint128_t *)(((char *)(v254)) + 112);
                        v256 = v_shuffle32x4(v_fmul32x4(v255, v255), 0, 0, 1, 2, 7);
                        v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
                        sub_144dc3790(&local_308, &local_488);
                        v258 = v_fsub32x4(local_488, v247);
                        v259 = v_shuffle32x4(v_fmul32x4(v258, v258), 0, 0, 1, 2, 7);
                        v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7)))) {
                            a4 = *(ptr_u *)&local_478[24];
                            goto L_b47;
                        }
                        a4 = *(ptr_u *)&local_478[24];
                        if (v229 != a1) {
                            v261 = *(uint64_u *)a1;
                            *(uint64_u *)a1 = *(uint64_u *)v229;
                            *(uint64_u *)v229 = v261;
                        }
                        a1 = ((char *)(a1)) + 8;
                    }
                    v229 = ((char *)(v229)) + 8;
                    continue;
                }
            L_b47:
                v262 = *(uint64_u *)&local_478[32];
                if ((uint64_t)v245 <= v262) {
                    v263 = v245;
                } else {
                    do {
                        v264 = *(ptr_u *)a2;
                        v263 = ((char *)(v245)) - 8;
                        local_318 = *(uint128_t *)(*(uint64_u *)v263 + 112);
                        sub_144dc3790(&local_318, local_478);
                        v265 = *(uint128_t *)a4;
                        v266 = v_fsub32x4(*(uint128_t *)local_478, v265);
                        local_328 = *(uint128_t *)(((char *)(v264)) + 112);
                        v267 = v_shuffle32x4(v_fmul32x4(v266, v266), 0, 0, 1, 2, 7);
                        v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
                        sub_144dc3790(&local_328, &local_488);
                        v269 = v_fsub32x4(local_488, v265);
                        v270 = v_shuffle32x4(v_fmul32x4(v269, v269), 0, 0, 1, 2, 7);
                        v271 = v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7));
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7))))), 1)) {
                            v272 = *(ptr_u *)v263;
                            local_338 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                            sub_144dc3790(&local_338, local_478);
                            v273 = v_fsub32x4(*(uint128_t *)local_478, v265);
                            local_348 = *(uint128_t *)(((char *)(v272)) + 112);
                            v274 = v_shuffle32x4(v_fmul32x4(v273, v273), 0, 0, 1, 2, 7);
                            v275 = v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7));
                            sub_144dc3790(&local_348, &local_488);
                            v276 = v_fsub32x4(local_488, v265);
                            v277 = v_shuffle32x4(v_fmul32x4(v276, v276), 0, 0, 1, 2, 7);
                            v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7)))) {
                                v2 = *(ptr_u *)&local_478[40];
                                v262 = *(uint64_u *)&local_478[32];
                                a4 = *(ptr_u *)&local_478[24];
                                v263 = v245;
                                goto L_b58;
                            }
                            a4 = *(ptr_u *)&local_478[24];
                            v279 = ((char *)(a2)) - 8;
                            if (v245 != a2) {
                                *(uint64_u *)v279 = *(uint64_u *)v263;
                                v280 = *(uint64_u *)v279;
                                *(uint64_u *)v263 = v280;
                            }
                            a2 = v279;
                            v2 = *(ptr_u *)&local_478[40];
                        } else {
                            v2 = *(ptr_u *)&local_478[40];
                            a4 = *(ptr_u *)&local_478[24];
                        }
                        v262 = *(uint64_u *)&local_478[32];
                        v245 = v263;
                    } while ((uint64_t)v245 > v262);
                }
            L_b58:
                if (v229 == v2 && (uint64_t)v263 == v262) break;
                if (!((uint64_t)v263 == v262)) {
                    v245 = ((char *)(v263)) - 8;
                    if (v229 == v2) {
                        v283 = ((char *)(a2)) - 8;
                        v284 = *(uint64_u *)v283;
                        if (v263 != a2) {
                            v285 = *(uint64_u *)v245;
                            *(uint64_u *)v245 = v284;
                            *(uint64_u *)v283 = v285;
                            v284 = v285;
                        }
                        a1 = ((char *)(a1)) - 8;
                        *(uint64_u *)v283 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v284;
                        a2 = v283;
                    } else {
                        v286 = *(uint64_u *)v229;
                        *(uint64_u *)v229 = *(uint64_u *)v245;
                        *(uint64_u *)v245 = v286;
                        v229 = ((char *)(v229)) + 8;
                    }
                } else {
                    if (a1 != v229) {
                        v281 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v281;
                    }
                    v282 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v229;
                    *(uint64_u *)v229 = v282;
                    v229 = ((char *)(v229)) + 8;
                    a2 = ((char *)(a2)) + 8;
                    a1 = ((char *)(a1)) + 8;
                    v245 = v263;
                }
            }
            v287 = *(uint64_u *)&local_478[72];
            a3 = (v287 >> 2) + (v287 >> 1);
            if ((int64_t)((uint64_t)a2 - v262) >= (int64_t)(*(uint64_u *)&local_478[64] - (uint64_t)a1)) {
                sub_1439a4e90(a1, v2, a3, a4);
                a1 = *(ptr_u *)&local_478[32];
                v2 = a2;
                v288 = a1;
            } else {
                sub_1439a4e90(((void *)(v262)), a2, a3, a4);
                a2 = v2;
                v288 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v288;
    }
    if (a1 == a2) {
        return;
    }
    v289 = ((char *)(a1)) + 8;
    if (v289 == a2) {
        return;
    }
    *(ptr_u *)&local_478[40] = a2;
    v290 = a1;
    do {
        v291 = *(ptr_u *)(((char *)(v290)) + 8);
        v292 = ((char *)(v291)) + 112;
        v293 = *(uint128_t *)v292;
        *(uint64_u *)&local_478[24] = *(uint64_u *)a1;
        local_3b8 = v293;
        sub_144dc3790(&local_3b8, local_478);
        v294 = *(uint128_t *)a4;
        v295 = v_fsub32x4(*(uint128_t *)local_478, v294);
        local_3c8 = *(uint128_t *)(*(uint64_u *)&local_478[24] + 112);
        v296 = v_shuffle32x4(v_fmul32x4(v295, v295), 0, 0, 1, 2, 7);
        v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
        sub_144dc3790(&local_3c8, &local_488);
        v298 = local_488;
        *(ptr_u *)&local_478[24] = v289;
        v299 = v_fsub32x4(v298, v294);
        v300 = v_shuffle32x4(v_fmul32x4(v299, v299), 0, 0, 1, 2, 7);
        v301 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7))))) {
            for (;;) {
                v302 = ((char *)(v289)) - 8;
                v303 = *(ptr_u *)v302;
                local_3d8 = v293;
                sub_144dc3790(&local_3d8, local_478);
                v304 = v_fsub32x4(*(uint128_t *)local_478, v294);
                local_3e8 = *(uint128_t *)(((char *)(v303)) + 112);
                v305 = v_shuffle32x4(v_fmul32x4(v304, v304), 0, 0, 1, 2, 7);
                v306 = v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
                sub_144dc3790(&local_3e8, &local_488);
                v307 = v_fsub32x4(local_488, v294);
                v308 = v_shuffle32x4(v_fmul32x4(v307, v307), 0, 0, 1, 2, 7);
                v309 = v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7))))) break;
                *(uint64_u *)v289 = *(uint64_u *)v302;
                v289 = v302;
                v293 = *(uint128_t *)v292;
                v294 = *(uint128_t *)a4;
            }
            v290 = *(ptr_u *)&local_478[24];
        } else {
            v310 = *(ptr_u *)&local_478[24];
            sub_140301860(a1, v310, ((char *)(v290)) + 16);
            v289 = a1;
            v290 = v310;
        }
        *(ptr_u *)v289 = v291;
        v311 = *(ptr_u *)&local_478[40];
        v289 = ((char *)(v290)) + 8;
    } while (v289 != v311);
    return;
}

int32_t sub_1439a6510(struct s_1439a6510_0 *a1, struct s_1439a6510_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v5, v17;
    void *v4;
    struct s_1439a6510_33 *v6;
    struct s_1439a6510_34 *v7;
    uint32_t v8, v10, v13, v16, v19, v20;
    struct s_1439a6510_35 *v9;
    struct s_1439a6510_36 *v11;
    struct s_1439a6510_37 *v12;
    struct s_1451d0260_0 *v14;
    struct s_1439a6510_38 *v15;
    struct s_1439a6510_39 *v18;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a1->f0x8_64;
    v2 = sub_144ef6160(a2);
    v3 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
    if ((uint8_t)v2 == 0 && (uint8_t)v3 == 0) {
        return 0;
    }
    v4 = (void *)(v1 & 0xfffffffffffffff0);
    if ((uint8_t)v2 != 0) {
        if (__builtin_expect(!!(a4 != 0), 1)) {
            return 0;
        }
        v5 = sub_144f3aef0(a2->f0x9c_32);
        if (v5 != 0) {
            if ((uint32_t)sub_1450e52e0(((void *)(v5 + 16)), 45) != 0) goto L_b11;
        }
        v6 = (struct s_1439a6510_33 *)sub_144efb270(*(uint32_u *)(((char *)(v4)) + 156));
        if (v6 != NULL) {
            v7 = (struct s_1439a6510_34 *)sub_144efb2c0(v6->f0x13c_32);
            if (v7 != NULL) {
                if ((uint8_t)sub_1406e5e60(((void *)(v7->f0xf0_64)), v7->f0xf8_16, v4, 0, 0) != 0 && v7->f0x18c_32 - 7 <= 0xfffffffd) {
                    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_58, local_48);
                    if ((uint8_t)sub_140fb21f0(v7, local_48) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
L_b11:
    v8 = a2->f0x9c_32;
    if ((uint8_t)sub_144e23920(v8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1403dc100(v8) != 0) {
        v9 = (struct s_1439a6510_35 *)sub_144ef6110(v8);
        if (v9 == NULL) {
            return 0;
        }
        v10 = v9->f0x158_32;
        if (v10 <= 13 && ((uint32_t)0x29f1 >> (v10 & 0x1f)) & 1) {
            return 0;
        }
    }
    if ((uint8_t)sub_140cad6d0(((struct s_1400016d0_33 *)(v4)), a2, 1, 0, 0, 0, 1, 1, 1, 1) == 0) {
        return 0;
    }
    if (a3 != 0) {
        v11 = (struct s_1439a6510_36 *)sub_1452e6fb0(a2, 0, 0);
        if (v11 != NULL) {
            v12 = (struct s_1439a6510_37 *)sub_144eb3750(v11->f0x9c_32);
            if ((((void *)v12 == a2) | (v12 == NULL)) == 0) {
                if ((uint8_t)sub_144e23920(v12->f0x9c_32) == 0) {
                    return 0;
                }
            }
        }
    }
    v13 = a2->f0x9c_32;
    v14 = (struct s_1451d0260_0 *)sub_145311f50(v13);
    if (v14 == NULL) {
        return 0;
    }
    v15 = (struct s_1439a6510_38 *)sub_144fa1860(v13);
    if (v15 != NULL && (v15->f0xe44_8 & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1439a6790(a3, v14, v4) != 0) {
        return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
    }
    v16 = a1->f0x664_32;
    if (v16 == 0x1ffff) {
        v17 = 0;
    } else {
        v18 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v19 = v16 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0) {
            v17 = 0;
        } else if ((v20 & 0x7fe0000) != (v16 & 0xfffe0000)) {
            v17 = 0;
        } else {
            v17 = v19 * v18->f0x8_32 + v18->f0x0_64;
        }
    }
    if ((uint8_t)sub_1439a6790(a3, v14, ((void *)(v17))) == 0) {
        return 0;
    }
    return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
}

int32_t sub_1439a6790(uint8_t a1, struct s_1451d0260_0 *a2, void *a3)
{
    struct s_1439a6790_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v11;
    uint64_t v3;
    struct s_1439a6790_33 *v4;
    struct s_1439a6790_34 *v7;
    struct s_1439a6790_35 *v9;
    struct s_1439a6790_36 *v12;
    struct s_1439a6790_37 *v13;
    struct s_1439a6790_38 *v14;
    struct s_1439a6790_39 *v15;
    struct s_1439a6790_40 *v16;

    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_1439a6790_32 *)sub_1451d0260(a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x18_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return 0;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
        return 0;
    }
    v7 = (struct s_1439a6790_34 *)v1->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0xc_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149e407e0));
        v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
        if ((v10 ^ v8) <= 0x1ffff) {
            v11 = v9->f0x30_32;
            if ((v10 & v11) == v11 && v9->f0x0_64 != 0) goto L_b15;
        }
    }
    if (__builtin_expect(!!((v7->f0x18_8 & 1) == 0 || v7->f0x10_32 == 0x1ffff), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v7->f0x14_32 == 0x1ffff), 1)) {
        return 0;
    }
L_b15:
    v12 = (struct s_1439a6790_36 *)sub_144ed0b20(v8);
    if (v12 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144fd5390(v12->f0x50_32) == 0) {
        return 0;
    }
    v13 = (struct s_1439a6790_37 *)sub_144ed0b20(v8);
    if (v13 == NULL || (v13->f0x214_8 & 0x40) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((a1 & 1) == 0), 1)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)!(v1->f0x90_f32 > 3.0f);
    }
    v14 = (struct s_1439a6790_38 *)sub_144ed0b20(v8);
    if (v14 != NULL) {
        v15 = (struct s_1439a6790_39 *)v14->f0x178_64;
        if (v15 != NULL) {
            v16 = (struct s_1439a6790_40 *)sub_144ed0b20(v15->f0xc_32);
            if (v16 != NULL) {
                return ((uint64_t)v1 & 0xffffffffffffff00) | (((int32_t)v16->f0x208_32 < 3) & (v16->f0x215_8 >> 1));
            }
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)!(v1->f0x90_f32 > 3.0f);
}

struct class_1465200b0 *class_1465200b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465200b0_vtbl *)((void *)&g_1465200b0));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_1465200b0_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_1439a69a0(void *a1, uint16_t a2)
{
    struct s_1439a69a0_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140a98930(*(uint32_u *)(((char *)(v2)) + a2 * v1->f0x8_32 + 156), &local_c) != 0), 0)) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)(a1)) + 40)), local_c, 0);
            }
        }
    }
    return;
}

void sub_1439a6a00(struct s_1439a6a00_0 *a1)
{
    a1->f0x650_32 = 0;
    return;
}

void sub_1439a6a10(struct s_1439a6a10_0 *a1, struct s_1439a6a10_1 *a2)
{
    int32_t v1;
    v256_t v2;
    void *v3;

    v1 = a1->f0x650_32;
    if (v1 != 32) {
        a1->f0x650_32 = v1 + 1;
        v2 = *(v256_u *)a2;
        v3 = ((char *)((void *)a1)) + (int64_t)v1 * 48;
        *(v256_u *)(((char *)(v3)) + 92) = *(v256_u *)(((char *)((void *)a2)) + 12);
        *(v256_u *)(((char *)(v3)) + 80) = v2;
        *(uint32_u *)(((char *)(v3)) + 124) = a2->f0x2c_32;
    }
    return;
}

int8_t sub_1439a6a50(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_1439a6a70(a1) == 0;
    return v1;
}

int32_t sub_1439a6a70(uint32_t a1)
{
    uint32_t v1;
    struct s_1439a6a70_32 *v2;
    uint8_t local_18[16];

    if (a1 == 0) {
        v1 = 0;
    } else {
        sub_140865e00(((struct s_1407c2e40_1 *)(local_18)), a1);
        v2 = ((struct s_140001550_33 *)(*(ptr_u *)&local_18[8]));
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x4_32 - 1;
        }
        if (*(uint8_t *)local_18 == 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565a8)));
            v1 = v1;
        }
    }
    return v1;
}

void sub_1439a6ac0(struct s_1439a6ac0_0 *a1, struct s_1439a6ac0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v7, v8, v14, v15;
    void *v2, *v5, *v16;
    struct s_1439a6ac0_32 *v3;
    bool v4;
    struct s_1439a6ac0_33 *v6;
    uint8_t v9;
    uint32_t v10, v12, v17, v18, v19;
    struct s_1439a6ac0_34 *v11;
    struct s_1439a6ac0_35 *v13;
    uint8_t local_54[12];
    uint8_t local_48[32];

    v1 = a1->f0x8_64;
    if (a3 != 0) {
        sub_1439a6cd0(a1, a2);
    }
    if (a4 != 0) {
        sub_1439a6de0(a1->f0x8_64, a2);
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = (struct s_1439a6ac0_32 *)sub_1407ba8d0(a2->f0x9c_32);
    v4 = v3 == NULL;
    if (!v4) {
        sub_1439a1330(v3, a1->f0x680_32);
        sub_1439a2920(v3);
    }
    v5 = ((char *)(v2)) + 156;
    if ((uint8_t)sub_1452cd3a0(*(uint32_u *)v5) != 0) {
        v6 = (struct s_1439a6ac0_33 *)a2->f0x20_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0x21c_32;
        }
        sub_14220f280(v7);
    }
    sub_1439a6e90(a1->f0x8_64, a2->f0x9c_32);
    v8 = sub_144e238f0(*(uint32_u *)v5);
    v9 = v8;
    if (!v4 && (uint8_t)v8 == 0) {
        v10 = v3->f0x664_32;
        if (v10 == 0x1ffff) {
            v9 = 0;
        } else {
            v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
            if ((~v12 & v11->f0x30_32) != 0) {
                v9 = 0;
            } else if ((v12 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                v9 = 0;
            } else {
                v9 = v11->f0x0_64 != 0;
            }
        }
    }
    if ((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(a2->f0x20_64))) != 0) {
        if ((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v2)) + 32)))) != 0) {
            sub_140d91ee0(a2, 0x58d0e631, 0);
            sub_140d91ee0(((struct s_1400016d0_33 *)(v2)), 0x58d0e631, 0);
            sub_141ca3460(0xa305bf01);
        }
    }
    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v15 = v13->f0x8_32;
    v14 = v13->f0x0_64;
    v16 = (void *)v13->f0x28_64;
    v17 = (uint32_t)(((uint64_t)a2 - v14) / v15) & 0x1ffff;
    v18 = (uint32_t)(((uint64_t)v2 - v14) / v15) & 0x1ffff;
    v19 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v18 << 2)) & 0xfffe0000;
    *(uint32_u *)local_54 = (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
    *(ptr_u *)local_48 = local_54;
    *(ptr_u *)&local_48[8] = (void *)sub_1439a6fc0;
    *(uint8_t *)&local_54[4] = v9;
    *(uint32_u *)&local_54[8] = v19 | v18;
    *(ptr_u *)&local_48[16] = (void *)sub_1439a70e0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    sub_142b810e0(a2);
    sub_141634fc0(a2);
    if ((uint32_t)sub_1439a6a70(a1->f0x680_32) == 1) {
        v3->f0x684_32 = 1;
        a1->f0x684_32 = 1;
    }
    return;
}

void sub_1439a6cd0(struct s_1439a6cd0_0 *a1, struct s_1439a6cd0_1 *a2)
{
    struct s_1439a6cd0_1 *v1, *v3;
    struct s_1439a6cd0_32 *v2, *v4;
    uint64_t v5;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = (struct s_1439a6cd0_1 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_144f92f10(((struct s_140d885d0_0 *)(local_40)), v1);
    v2 = (struct s_1439a6cd0_32 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_40)));
    if (v2 == NULL) {
        sub_144f92fb0(((struct s_140d885d0_0 *)(local_40)), a2);
        v2 = (struct s_1439a6cd0_32 *)sub_140d885d0(((struct s_140d885d0_0 *)(local_40)));
        if (v2 == NULL) goto L_b6;
        v3 = v1;
        v4 = v2;
    } else {
        v3 = a2;
        v4 = v2;
    }
    sub_140f94b30(v2, v3);
    sub_140d88560(v4, v1);
    v4->f0x19_8 = 1;
    sub_145324730(((struct s_140d885d0_0 *)(((char *)((void *)a1)) + 2232)), local_50);
    v5 = ((uint64_t)(sub_145226dc0(a2->f0x9c_32)));
    if (v5 != 0) {
        sub_145324730(((struct s_140d885d0_0 *)(v5 + 2232)), local_50);
    }
L_b6:
    sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
    *(ptr_u *)local_40 = local_50;
    *(ptr_u *)&local_40[8] = (void *)sub_1439a7100;
    *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_50 = v1;
    *(ptr_u *)&local_50[8] = a2;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return;
}

void sub_1439a6de0(uint64_t a1, struct s_145b93120_2 *a2)
{
    void *v1, *v4;
    struct s_1439a6de0_32 *v2;
    uint16_t v3, v6;
    uint64_t v5, v7;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_1439a6de0_32 *)sub_145453850(v1);
    if (v2 == NULL) {
        v2 = (struct s_1439a6de0_32 *)sub_145453850(a2);
        if (v2 == NULL) {
            return;
        }
    }
    v3 = v2->f0x28_16;
    v4 = (void *)v2->f0x20_64;
    if (__builtin_expect(!!((uint8_t)sub_140a5c950(v4, v3, v1) == 0), 0)) {
        v5 = sub_142d45f80(v4, v3);
        sub_145b93120(v2, (uint32_t)v5, ((struct s_1400016d0_33 *)(v1)));
        v4 = (void *)v2->f0x20_64;
        v6 = v2->f0x28_16;
    } else {
        v6 = v3;
    }
    if (__builtin_expect(!!((uint8_t)sub_140a5c950(v4, v6, a2) == 0), 0)) {
        v7 = sub_142d45f80(v4, v6);
        sub_145b93120(v2, (uint32_t)v7, a2); return;
    }
    return;
}

void sub_1439a6e90(uint64_t a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_1439a6e90_32 *v3;
    struct s_1439a6e90_33 *v4;
    struct s_1439a6e90_34 *v5;
    struct s_142dbef90_1 *v6;
    int32_t v7, v8, v9;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144e238f0(a2) != 0) {
        return;
    }
    v3 = (struct s_1439a6e90_32 *)sub_140d01e10(v2);
    v4 = (struct s_1439a6e90_33 *)sub_140d01e10(a2);
    if (__builtin_expect(!!(v3 == NULL || v4 == NULL), 0)) {
        return;
    }
    v5 = (struct s_1439a6e90_34 *)sub_140e4f370(v4->f0x56f0_32, 1);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142dbef90_1 *)sub_140e4f370(v3->f0x56f0_32, 1);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        sub_142f40f30(((struct s_1403f1440_33 *)(v5)), ((struct s_1400016d0_33 *)(v1)));
        sub_145828eb0(v3, v4->f0x5f28_32, 0);
        sub_142dbef90(v3, ((struct class_146399310 *)(v5))); return;
    }
    if ((void *)v6 != v5) {
        sub_142f40f30(((struct s_1403f1440_33 *)(v5)), 0);
        v5->f0xb240_8 = v5->f0xb240_8 | 1;
        sub_14573dcb0(((struct s_141abe680_0 *)(((char *)((void *)v4)) + 0x56f0)), 0);
        sub_142dbef90(v4, v6);
        v7 = v3->f0x5f28_32;
        v8 = v4->f0x5f28_32;
        v9 = v8 > v7 ? v8 : v7;
        sub_145828eb0(v4, (uint32_t)v9, 0);
        sub_145828eb0(v3, (uint32_t)v9, 0); return;
    }
    return;
}

void sub_1439a6fc0(struct s_1439a6fc0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v11, v12, v14;
    struct s_1439a6fc0_32 *v2;
    void *v6, *v7, *v13;
    struct s_1439a6fc0_33 *v8;
    struct s_1439a6fc0_34 *v10;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v1 & 0xfffe0000;
    if ((v4 & 0x7fe0000) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    if (a1->f0x4_8 == 1) {
        sub_141742aa0(((struct s_1400016d0_33 *)(v7)), ((void *)(&g_1465b0328)), ((uint64_t)v5 & 0xffffffffffffff00) | 1);
    }
    v8 = (struct s_1439a6fc0_33 *)sub_144ef6280(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 != NULL) {
        v8->f0x2b_8 = v8->f0x2b_8 | 0x40;
    }
    v9 = a1->f0x8_32;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((~v12 & v10->f0x30_32) != 0) {
        return;
    }
    if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
        return;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 != NULL) {
        v14 = *(uint32_u *)(((char *)(v13)) + v11 * v10->f0x8_32 + 156);
        if ((uint8_t)sub_144e238f0(v14) != 0) {
            if ((uint8_t)sub_14147c7b0(v14) != 0) {
                sub_140d30540(((struct s_1400016d0_33 *)(v7)), 0, 0, 2); return;
            }
        }
    }
    return;
}

void sub_1439a70e0(struct s_1439a70e0_0 *a1, struct s_1439a70e0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_8 = a2->f0x4_8;
        a1->f0x8_32 = a2->f0x8_32;
    }
    return;
}

uint64_t sub_1439a7100(struct s_1439a7100_0 *a1)
{
    struct s_1403e6780_0 *v1;
    struct s_1439a7100_34 *v2;
    struct s_1439a7100_35 *v3;
    uint64_t v4;
    void *v5;

    v1 = (struct s_1403e6780_0 *)sub_1403e6730(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1439a7100_34 *)sub_1403e6730(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1439a7100_35 *)sub_1403e6780(v1, 0);
    if (v3 != NULL) {
        v1 = (struct s_1403e6780_0 *)v3;
    } else {
        v3 = (struct s_1439a7100_35 *)sub_1403e6780(v2, 0);
        if (v3 == NULL) {
            v3 = (struct s_1439a7100_35 *)sub_141ae88a0(7, 0);
            if (v3 == NULL) {
                return (uint64_t)v3;
            }
            v1 = (struct s_1403e6780_0 *)sub_141817330(((struct class_1465ad8c0 *)(((char *)((void *)v3)) + 32)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        } else {
            v1 = (struct s_1403e6780_0 *)v3;
        }
    }
    if (v2->f0x18_32 > 2) {
        return (uint64_t)v1;
    }
    v4 = ((uint64_t)(sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156))));
    if (v4 != 0) {
        v1 = (struct s_1403e6780_0 *)sub_1446b2730(((struct s_14007a9f0_0 *)(v4 + 1488)), v3);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_1403e6780_0 *)sub_144f3a220(v3->f0xe80_32);
    if (v1 != NULL) {
        v5 = ((char *)((void *)v3)) + 32;
        v1 = (struct s_1403e6780_0 *)sub_145264d00(((struct class_1465ad8c0 *)(v5)));
        if ((int32_t)(uint64_t)v1 <= 18) {
            sub_14127f310(v3, 14);
            return sub_141817240(((struct class_1465ad8c0 *)(v5)), ((void *)(a1->f0x8_64)), 1);
        }
    }
    return (uint64_t)v1;
}

void sub_1439a7210(struct s_1439a7210_0 *a1, struct s_1439a7210_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2, *v8;
    struct s_1439a7210_32 *v3;
    uint32_t v4, v6, v7;
    struct s_1439a7210_33 *v5;
    struct s_1439a7210_34 *v9;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_1439a4d80(v1, a1->f0x680_32, a2) == 0) {
        return;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(a2->f0x20_64))) != 0) {
        if ((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v2)) + 32)))) != 0) {
            sub_141bee840(a2, 0x58d0e631);
            sub_141bee840(((struct s_1400016d0_33 *)(v2)), 0x58d0e631);
            sub_143314760(0xa305bf01);
        }
    }
    if ((uint8_t)sub_1452cd3a0(*(uint32_u *)(((char *)(v2)) + 156)) != 0) {
        sub_14220f280(0);
    }
    if ((uint8_t)a3 != 0) {
        sub_1439a73b0(a1->f0x8_64, a2);
    }
    if ((uint8_t)a4 != 0) {
        sub_1439a7440(a1->f0x8_64, a2);
    }
    v3 = (struct s_1439a7210_32 *)sub_1407ba8d0(a2->f0x9c_32);
    if (v3 != NULL) {
        sub_1439a10d0(((struct class_14651ef50 *)(v3)));
    }
    *(ptr_u *)local_48 = &local_50;
    local_50 = (uint64_t)a2;
    *(ptr_u *)&local_48[8] = (void *)sub_1439a7480;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    sub_142b810e0(a2);
    sub_141634fc0(a2);
    if (v3->f0x684_32 != 1) {
        return;
    }
    sub_1439a2720(a1);
    v4 = a1->f0x660_32;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return;
    }
    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            v9 = (struct s_1439a7210_34 *)sub_1407ba8d0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
            if (v9 != NULL) {
                v9->f0x684_32 = 1;
            }
        }
    }
    return;
}

void sub_1439a73b0(uint64_t a1, struct s_1439a73b0_1 *a2)
{
    void *v1;
    struct s_144153660_1 *v2;
    struct s_1403e6780_0 *v3;
    uint64_t v4;
    uint8_t local_28[16];

    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0), 0)) {
        return;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    sub_144f92f10(((struct s_140d885d0_0 *)(local_28)), v1);
    v2 = (struct s_144153660_1 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_28)));
    if (v2 != NULL) {
        sub_1404dfa50(v2, a2);
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_28)));
    v3 = (struct s_1403e6780_0 *)sub_1403e6730(*(uint32_u *)(((char *)(v1)) + 156));
    if (v3 != NULL) {
        v4 = sub_1403e6780(v3, 0);
        if (v4 != 0) {
            sub_140997760(((void *)(v4 + 32)), a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
    }
    return;
}

void sub_1439a7440(uint64_t a1, void *a2)
{
    struct s_142d45ff0_0 *v1;

    v1 = (struct s_142d45ff0_0 *)sub_145453850(((void *)(a1 & 0xfffffffffffffff0)));
    if (v1 == NULL) {
        return;
    }
    sub_142d45ff0(v1, a2, 0, 0); return;
}

struct s_1439a7480_16 *sub_1439a7480(void *a1)
{
    struct s_1439a7480_16 *v1;

    v1 = (struct s_1439a7480_16 *)sub_144ef6280(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x2b_8 = v1->f0x2b_8 & 0xbf;
    }
    return v1;
}

void sub_1439a74a0(struct s_1439a74a0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_14074bad0_0 *v2;
    uint32_t v3, v4;

    if ((uint8_t)((a1->f0x688_8 & 1) == 0) != a2) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14074bad0_0 *)sub_1454dcdb0(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)&g_14a945324;
    if (v3 == 0) {
        return;
    }
    if (a2 == 0) {
        sub_1437eb750(v2, 0x2c9c4e99, v3);
    } else {
        sub_1401abe80(v2, 0x2c9c4e99, v3);
    }
    v4 = a1->f0x688_32;
    a1->f0x688_32 = ((uint32_t)(a2 ^ (uint8_t)v4) & 1) ^ v4;
    return;
}

void sub_1439a7520(struct s_1439a74a0_0 *a1, uint8_t a2)
{
    sub_1439a74a0(a1, a2 ^ 1); return;
}

void sub_1439a7530(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14074bad0_0 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_14074bad0_0 *)sub_1454dcdb0(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            sub_1437eb830(v2, a2); return;
        }
    }
    return;
}

void sub_1439a7570(uint64_t a1)
{
    uint64_t v1;
    struct s_14074bad0_0 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_14074bad0_0 *)sub_1454dcdb0(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            sub_1437eb8a0(v2); return;
        }
    }
    return;
}

int32_t sub_1439a75a0(struct s_1439a75a0_0 *a1, struct s_1439a75a0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v9, v12, v13, v14, v15;
    struct s_1439a75a0_32 *v3;
    void *v5, *v16, *v17;
    uint64_t v6, v7, v8, v10, v19, v20, v21;
    struct s_1439a75a0_33 *v11;
    bool v18;
    uint8_t local_51;
    uint8_t local_50[16];

    v1 = a1->f0x680_32;
    local_51 = a3;
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_140865e00(((struct s_1407c2e40_1 *)(local_50)), v1);
        v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_50[8]));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3->f0x4_32;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v2 = ((uint64_t)local_50 & 0xffffffffffffff00) | 1;
            } else {
                v5 = (void *)v3->f0x8_64;
                v6 = (uint64_t)v4 << 2;
                v7 = a1->f0x8_64 & 0xfffffffffffffff0;
                v8 = 0;
                do {
                    v9 = *(uint32_u *)(((char *)(v5)) + v8);
                    v10 = (uint64_t)v9 & 0x1ffff;
                    if (v10 == 0x1ffff) goto continue_b15;
                    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                    if (v11 == NULL) goto continue_b15;
                    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    v13 = (v12 >> 17) & 0x3ff;
                    if (v13 != v9 >> 22) goto continue_b15;
                    v14 = v11->f0x30_32;
                    v15 = v12 & v14;
                    if (v15 != v14) goto continue_b15;
                    v16 = (void *)v11->f0x0_64;
                    if (v16 == NULL) goto continue_b15;
                    v17 = ((char *)(v16)) + (uint32_t)v10 * v11->f0x8_32;
                    v18 = (uint64_t)v17 != v7;
                    if (*(uint8_t *)(((char *)(v17)) + 48) != 3) goto continue_b15;
                    if ((v18 | local_51) == 0) goto continue_b15;
                    v19 = a2->f0x0_64;
                    v20 = a2->f0x8_64;
                    if (__builtin_expect(!!(v19 == 0), 0)) {
                        v21 = ((fn_t)v20)(v17, v17, v15, v13);
                    } else {
                        v21 = ((fn_t)v20)(v19, v17, v15, v13);
                    }
                    if ((uint8_t)v21 == 0) {
                        v2 = 0;
                        goto L_b19;
                    }
                continue_b15:
                    v8 = v8 + 4;
                } while (v6 != v8);
                v2 = 1281;
            }
        }
    L_b19:
        if (*(uint8_t *)local_50 == 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565a8)));
        }
    }
    return v2;
}

int32_t sub_1439a76e0(struct s_1439a76e0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = atomic_xchg32((uint64_t)&a1->f0xcd8_32, v1);
    a1->f0xcdc_32 = a2;
    a1->f0xce0_8 = a3;
    return v2;
}

void sub_1439a7700(struct s_1439a7700_0 *a1, struct s_1439a7700_1 *a2)
{
    uint8_t v1;
    struct s_1439a7700_32 *v2;
    uint32_t v3;

    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0xce8_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    return;
}

__regs_t sub_1439a7750(struct s_1439a7750_0 *a1, struct s_141564050_0 *a2)
{
    uint128_t xmm0;
    struct s_141675010_0 *v1;
    uint32_t local_14;

    v1 = (struct s_141675010_0 *)sub_141564050(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    local_14 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_14 = 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_141675010)(v1, a1, 0, 0, 0, 0, 0, &local_14, 1, 0,   &xmm0);
    sub_1457eecc0(v1, 1, 0);
    v1 = (struct s_141675010_0 *)sub_1407ba8d0(a1->f0x9c_32);
    if (v1 != NULL) {
        return __tailcall(sub_1439a1320(((struct class_14651ef50 *)(v1))));
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

int8_t sub_1439a7830(struct s_14522cfc0_0 *a1, struct s_1439a7830_1 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_1439a7830_32 *v2;

    if ((uint32_t)sub_141b3cd50(a1) > 1) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if (sub_144de6230(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1439a7830_32 *)sub_144fa4e80(v1);
    if (v2 == NULL) {
        return 1;
    }
    v3 = v2->f0x2e8_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_1439a7830_32 *)(*(ptr_u *)&g_14abb6918));
    v4 = v3 & 0x1ffff;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v2->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v3 & 0xfffe0000) || v4 * v2->f0x8_32 + v2->f0x0_64 != (uint64_t)a1) {
        return 0;
    }
    return 1;
}

int8_t sub_1439a78c0(uint32_t a1)
{
    struct s_1439a78c0_32 *v1;
    int32_t v2;

    v1 = (struct s_1439a78c0_32 *)sub_1450f21c0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x4ac_32 << 28;
        if (v2 >= 536870913) {
            return 0;
        }
        v1 = (struct s_1439a78c0_32 *)(uint64_t)(uint32_t)v2;
    }
    return 1;
}

void *sub_1439a78f0(uint32_t a1)
{
    struct s_1439a78f0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1439a78f0_33 *v4;

    v1 = (struct s_1439a78f0_32 *)sub_145226dc0(a1);
    if (v1 != NULL) {
        v2 = v1->f0xce8_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

uint64_t sub_1439a7970(uint32_t a1)
{
    struct s_1439a1320_0 *v1;

    v1 = (struct s_1439a1320_0 *)sub_1407ba8d0(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1439a1320)(v1)));
}

void sub_1439a7990(struct s_1439a7990_0 *a1, struct s_1439a7990_1 *a2)
{
    uint64_t v1, v2;
    uint64_t local_20;

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    if (v2 != 0) {
        if ((uint8_t)sub_1439a4d80(v1, a1->f0x680_32, a2) != 0) {
            if ((uint8_t)sub_14383bd40(*(uint32_u *)(v2 + 156), a2->f0x9c_32) != 0) {
                sub_1439a79f0(((struct s_1400554e0_0 *)(&local_20)));
                a1->f0xb90_64 = local_20;
            }
        }
    }
    return;
}

struct s_1439a79f0_0 *sub_1439a79f0(struct s_1439a79f0_0 *a1)
{
    a1->f0x0_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x4_8 = 1;
    return a1;
}

uint64_t sub_1439a7a00(struct s_1439a7a00_0 *a1, struct s_1439a4d80_2 *a2)
{
    uint64_t v1;
    uint64_t local_18;

    v1 = sub_140006170(a1->f0xb90_32);
    if ((uint8_t)v1 != 0) {
        if (a2 != NULL) {
            v1 = sub_1439a4d80(a1->f0x8_64, a1->f0x680_32, a2);
            if ((uint8_t)v1 == 0) {
                return v1;
            }
        }
        sub_1406f8830(((struct s_14012e600_0 *)(&local_18)));
        v1 = local_18;
        a1->f0xb90_64 = v1;
    }
    return v1;
}

uint64_t sub_1439a7a60(struct s_1439a7a60_0 *a1, struct s_1439a7a60_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_140006170(a1->f0xb90_32) != 0) {
        v1 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v1 != 0) {
            if ((uint8_t)sub_14383bd40(*(uint32_u *)(v1 + 156), a3) != 0) {
                v2 = a1->f0xb90_64;
                a2->f0x0_64 = v2;
                return v2;
            }
        }
    }
    return ((uint64_t)(sub_1406f8830(((struct s_14012e600_0 *)(a2)))));
}

void *sub_1439a7ac0(uint32_t a1)
{
    struct s_1439a7ac0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe940));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}

void sub_1439a7b10(struct s_1439a7b10_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_1439a7b10_32 *v3;

    v1 = sub_1452ce390(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x69c_32 = v2;
    a1->f0x694_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_1439a7b80(struct s_1439a7b80_0 *a1, void *a2)
{
    uint32_t v1, v3, v6, v9, v10;
    uint64_t v2, v7, v11;
    uint32_t v4;
    void *v5;
    struct s_1439a7b80_32 *v8;

    v1 = a1->f0x864_32;
    v2 = a1->f0x868_32;
    for (;;) {
        if ((int32_t)v2 < 1) {
            v3 = 0;
            break;
        }
        v4 = v1 + (uint32_t)v2;
        v5 = ((char *)((void *)a1)) + ((int64_t)(int32_t)(v4 - ((v4 > -1 ? (uint32_t)v4 : (uint32_t)(v1 + v2 + 31)) & 0xffffffe0)) << 3);
        v6 = *(uint32_u *)(((char *)(v5)) + 1888);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (__builtin_expect(!!(v7 != 0x1ffff), 1)) {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 != NULL && (v9 = v8->f0x30_32, v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2)), (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0)) {
                v11 = (uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64;
                goto continue_b6;
            }
        }
        v11 = 0;
    continue_b6:
        if (v11 == (uint64_t)a2) {
            v3 = *(uint32_u *)(((char *)(v5)) + 1892);
            break;
        }
        v2 = (uint32_t)v2 - 1;
    }
    return v3;
}

int32_t sub_1439a7c50(struct s_1439a7c50_0 *a1, struct s_1439a7c50_1 *a2)
{
    uint32_t v1, v2, v3, v4, v8, v10;
    uint32_t v5;
    uint8_t v6;
    struct s_1439a7c50_32 *v7;
    void *v9;

    v1 = a1->f0x868_32;
    if (v1 != 32) {
        v2 = v1;
    } else {
        v3 = a1->f0x864_32;
        a1->f0x864_32 = v3 != 31 ? v3 + 1 : 0;
        v2 = 31;
    }
    v4 = a1->f0x860_32;
    v5 = v4 == 31 ? 0 : v4 + 1;
    a1->f0x860_32 = v5;
    a1->f0x868_32 = v2 + 1;
    v6 = a2->f0x30_8;
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v9 = ((char *)((void *)a1)) + ((int64_t)v5 << 3);
    *(uint32_u *)(((char *)(v9)) + 1888) = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    v10 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)(((char *)(v9)) + 1892) = v10;
    return v10;
}

int32_t sub_1439a7d00(struct s_1439a7d00_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v3;
    struct s_1439a7d00_32 *v2;

    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0xb7c_32 = v1;
    a1->f0xb80_8 = a3 > 6 ? 0 : (uint32_t)a3;
    return 0;
}

int8_t sub_1439a7d50(uint32_t a1, uint8_t a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    struct s_1439a7d50_32 *rax;
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = a5;
    if (a3 == 0) {
        return 0;
    }
    if (a1 == 0x1ffff) {
        v2 = 0;
    } else {
        rax = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & rax->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v3 * rax->f0x8_32 + rax->f0x0_64;
        }
    }
    if (__builtin_expect(!!(v2 != a3), 1)) {
        return 1;
    }
    if (a2 <= a4) {
        return (a2 != a4) | v1;
    }
    return 0;
}

int8_t sub_1439a7dc0(struct s_1439a75a0_0 *a1)
{
    uint8_t v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1439a7e10;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    v1 = (uint8_t)sub_1439a75a0(a1, ((struct s_140007b80_0 *)(local_20)), 0) ^ 1;
    return v1;
}

int8_t sub_1439a7e10(uint64_t a1, struct s_1439a7e10_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_140081a30(a2->f0x9c_32, 0x11ca4541, 1, 1, 1) == 1;
    return v1;
}

int8_t sub_1439a7e40(struct s_1439a75a0_0 *a1)
{
    uint8_t v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1439a7e90;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    v1 = (uint8_t)sub_1439a75a0(a1, ((struct s_140007b80_0 *)(local_20)), 0) ^ 1;
    return v1;
}

int8_t sub_1439a7e90(uint64_t a1, struct s_1439a7e90_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_140086500(a2->f0x9c_32, 0x11ca4541, 1, 1, 1) == 1;
    return v1;
}

void sub_1439a7ec0(void *a1, uint64_t a2)
{
    int32_t v1;
    struct s_1439a7ec0_32 *v2;
    void *v3;
    uint64_t v4, v5;
    uint32_t v6, v7, v8;

    v1 = *(uint32_u *)(((char *)(a1)) + 1732);
    if (v1 < 1) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = (void *)v2->f0x28_64;
    v4 = 0;
    for (;;) {
        v5 = (uint64_t)a1 + (v4 << 2) + 1700;
        v6 = *(uint32_u *)v5;
        if (v6 == 0x1ffff) break;
        v7 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((~v7 & v2->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v6 & 0xfffe0000) || v2->f0x0_64 == 0) break;
        v4 = v4 + 1;
        if ((uint64_t)v1 == v4) {
            return;
        }
    }
    v8 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)v5 = (*(uint32_u *)(((char *)(v3)) + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    return;
}

void sub_1439a7f50(void *a1, uint64_t a2)
{
    int32_t v1;
    struct s_1439a7f50_32 *v2;
    uint64_t v3, v4, v8;
    uint32_t v5, v6, v7;

    v1 = *(uint32_u *)(((char *)(a1)) + 1732);
    if (v1 < 1) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = 0;
    do {
        v4 = (uint64_t)a1 + (v3 << 2) + 1700;
        v5 = *(uint32_u *)v4;
        if (v5 == 0x1ffff) goto continue_1439a7fba;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_1439a7fba;
        v8 = v2->f0x0_64;
        if (v8 != 0 && v8 + v6 * v2->f0x8_32 == a2) {
            *(uint32_u *)v4 = 0x1ffff;
            break;
        }
    continue_1439a7fba:
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return;
}

void sub_1439a7fe0(struct s_1439a7fe0_0 *a1, uint32_t a2, float a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;

    v1 = a5;
    v2 = a6;
    a1->f0xb60_32 = a2;
    a1->f0xb64_32 = as_u32(a3);
    a1->f0xb68_32 = v1;
    a1->f0xb6c_32 = v2;
    a1->f0xb7b_8 = ((a4 << 1) | (a1->f0xb7b_8 & 0xfc)) + 1;
    a1->f0xb70_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_1439a8030(struct s_1439a8030_0 *a1, void *a2, struct s_1439a8030_2 *a3)
{
    struct s_140e810f0_0 *v1;
    v256_t v2, v3, v5, v10, v11, v15, v19, v20, v21, v22, v23, v25, v29;
    uint8_t v4;
    int32_t v6;
    uint16_t v7;
    int64_t v8, v12, v13, v14, v16, v17, v26, v28, v32;
    void *v9, *v18, *v27;
    uint128_t v24;
    uint32_t v30;
    struct s_140e12630_0 *v31;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[196];
    uint8_t local_1a4[92];
    uint128_t local_148;
    uint32_t local_138;

    v1 = (struct s_140e810f0_0 *)sub_140a60af0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0);
    if (v1 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_268[64] = a3->f0x40_64;
    v2 = *(v256_u *)a3;
    *(v256_u *)&local_268[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
    *(v256_u *)local_268 = v2;
    *(uint32_u *)&local_268[72] = a3->f0x48_32;
    v3 = *(v256_u *)(((char *)((void *)a3)) + 80);
    *(v256_u *)&local_268[96] = *(v256_u *)(((char *)((void *)a3)) + 96);
    *(v256_u *)&local_268[80] = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)&local_268[128] = a3->f0x80_8;
        if (v4 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_268[128] = a3->f0x80_8;
    }
    *(uint32_u *)&local_268[132] = a3->f0x84_32;
    v5 = *(v256_u *)(((char *)((void *)a3)) + 164);
    *(v256_u *)&local_268[136] = *(v256_u *)(((char *)((void *)a3)) + 136);
    *(v256_u *)&local_268[164] = v5;
    v6 = a3->f0xd4_32;
    *(uint32_u *)&local_1a4[16] = v6;
    if (v6 != 0) {
        memcpy(local_1a4, ((char *)((void *)a3)) + 196, (int64_t)v6 << 2);
    }
    *(uint64_u *)&local_1a4[20] = 0;
    *(uint32_u *)&local_1a4[28] = 0;
    v7 = a3->f0xe0_16;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        v8 = 0;
    } else {
        *(uint16_u *)&local_1a4[28] = v7;
        local_278 = (uint64_t)a2;
        local_270 = (uint64_t)a1;
        *(uint16_u *)&local_1a4[30] = v7;
        v9 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v10 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v11 = v_eq32x8(v10, v10);
        v12 = (uint64_t)v7 + 0x3fffffffffffffff;
        v13 = v12 & 0x3fffffffffffffff;
        v14 = v13 - ((uint32_t)v12 & 7) + 8;
        v15 = or256(v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v16 = 0;
        v17 = 0;
        do {
            v18 = ((char *)(v9)) + v16;
            v8 = (uint64_t)v18 + 20;
            v16 = v16 + 32;
            v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
            v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v18 + 24), (uint128_t)((uint64_t)v18 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v18 + 16), (uint128_t)v8, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v18 + 8), (uint128_t)((uint64_t)v18 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)((uint64_t)v18 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v11);
            v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
            v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v11);
            v24 = (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)));
            v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v9,   v17,   0,   trunc128_256(v25),   0,   extract128_256(v25, 128));
            v17 = v17 + 8;
        } while (v14 != v17);
        *(ptr_u *)&local_1a4[20] = v9;
        a1 = (struct s_1439a8030_0 *)local_270;
        a2 = (void *)local_278;
        v26 = (uint32_t)v7 << 2;
        v27 = (void *)a3->f0xd8_64;
        v28 = 0;
        do {
            *(uint32_u *)(((char *)(v9)) + v28) = *(uint32_u *)(((char *)(v27)) + v28);
            v28 = v28 + 4;
        } while (v26 != v28);
    }
    v29 = *(v256_u *)(((char *)((void *)a3)) + 232);
    *(v256_u *)&local_1a4[60] = *(v256_u *)(((char *)((void *)a3)) + 256);
    *(v256_u *)&local_1a4[36] = v29;
    if ((int8_t)a3->f0x12f_8 < 0) {
        local_148 = *(uint128_t *)&a3->f0x120_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_148)), ((void *)(a3->f0x120_64)), a3->f0x128_16);
    }
    memcpy(&local_138, ((char *)((void *)a3)) + 304, 157);
    local_138 = *(uint32_u *)a2;
    if ((uint32_t)sub_1403da4b0(v1, ((struct s_140322280_0 *)(((char *)((void *)a1)) + 2288)), ((struct s_141799f00_1 *)(local_268))) == 66) {
        v30 = 0;
    } else {
        v31 = (struct s_140e12630_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x8f0_64)));
        if (__builtin_expect(!!(v31 == NULL), 1)) {
            v30 = 0;
        } else if ((uint32_t)sub_1403da470(v31) != 2) {
            a1->f0xb74_32 = (uint32_t)sub_142aaa1c0(v31);
            a1->f0xb7b_8 = a1->f0xb7b_8 | 4;
            sub_1439a44c0(a1);
            v30 = (v8 & 0xffffffffffffff00) | 1;
        } else {
            v30 = 0;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(&local_148)));
    if (*(uint16_u *)&local_1a4[30] != 0) {
        v32 = *(uint64_u *)&local_1a4[20];
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    return v30;
}
