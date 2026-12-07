#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0070.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140300360.h"
#include "americas/src/sub_story/game/stats/stats_140350240.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa150.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/stats/stats_1404f4e60.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_1405580e0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140577710.h"
#include "americas/src/sub_story/game/task/ai_140577ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/renderer/renderer_140643ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140650ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651870.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/control/control_1409eba50.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e350.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa6c70.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac84e0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/camera/camera_140b41f40.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/stats/stats_140b44cc0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/physics/physics_140d01d00.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2db90.h"
#include "americas/src/sub_story/game/peds/peds_140dbc950.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc470.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e432b0.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_140f99810.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/renderer/renderer_140fc9280.h"
#include "americas/src/sub_story/game/task/ai_140fd6a20.h"
#include "americas/src/sub_story/game/peds/peds_141042590.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/audio/audio_1410ea2b0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/audio/audio_1411a36d0.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/camera/camera_14124ea50.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412903e0.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/streaming/streaming_141290570.h"
#include "americas/src/sub_story/game/task/ai_1412eb360.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/task/ai_1412f9610.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/script/script_1414a4710.h"
#include "americas/src/sub_story/game/peds/peds_1414d4200.h"
#include "americas/src/sub_story/game/network/network_1414e5ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151ff70.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14157afd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bba30.h"
#include "americas/src/sub_story/game/peds/peds_1416568d0.h"
#include "americas/src/sub_story/game/peds/peds_14165d030.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad250.h"
#include "americas/src/sub_story/game/network/network_1417b2360.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/animation/animation_1418d5c10.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141927050.h"
#include "americas/src/sub_story/game/peds/peds_14194ede0.h"
#include "americas/src/sub_story/game/script/script_1419cd980.h"
#include "americas/src/sub_story/game/script/script_1419cda80.h"
#include "americas/src/sub_story/game/audio/audio_141a093d0.h"
#include "americas/src/sub_story/game/peds/peds_141a0f640.h"
#include "americas/src/sub_story/game/audio/audio_141a26870.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeedc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1ca40.h"
#include "americas/src/sub_story/game/audio/audio_141b8a0a0.h"
#include "americas/src/sub_story/game/audio/audio_141b8a0e0.h"
#include "americas/src/sub_story/game/animation/animation_141bc8e40.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/animation/animation_141c47360.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/animation/animation_141d5d2d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/audio/audio_141feda50.h"
#include "americas/src/sub_story/game/audio/audio_141fedeb0.h"
#include "americas/src/sub_story/game/text/text_141fee130.h"
#include "americas/src/sub_story/game/physics/physics_141fee1f0.h"
#include "americas/src/sub_story/game/audio/audio_141fee520.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff1190.h"
#include "americas/src/sub_story/game/audio/audio_141ff1230.h"
#include "americas/src/sub_story/game/camera/camera_14203acb0.h"
#include "americas/src/sub_story/game/physics/physics_1420adb90.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/scene/scene_1426b8ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142711c90.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/peds/peds_142b5b100.h"
#include "americas/src/sub_story/game/physics/physics_142b6c370.h"
#include "americas/src/sub_story/game/physics/physics_142b6c4a0.h"
#include "americas/src/sub_story/game/peds/peds_142b6c970.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/task/ai_142cbd780.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/camera/camera_142f7c7c0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f8eb80.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/camera/camera_142fc1030.h"
#include "americas/src/sub_story/game/camera/camera_142fcd1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142fd0be0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc110.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc120.h"
#include "americas/src/sub_story/game/camera/camera_142ffc740.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc7f0.h"
#include "americas/src/sub_story/game/physics/physics_142fff220.h"
#include "americas/src/sub_story/game/physics/physics_14300d0b0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/streaming/streaming_143065240.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/network/network_1436e75d0.h"
#include "americas/src/sub_story/game/task/ai_143707660.h"
#include "americas/src/sub_story/game/audio/audio_1437078d0.h"
#include "americas/src/sub_story/game/task/ai_1437085c0.h"
#include "americas/src/sub_story/game/task/ai_143708810.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_143bf40e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfd540.h"
#include "americas/src/sub_story/game/peds/peds_143c93160.h"
#include "americas/src/sub_story/game/control/control_143e6dcb0.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb0380.h"
#include "americas/src/sub_story/game/streaming/streaming_143f599a0.h"
#include "americas/src/sub_story/game/peds/peds_1440edec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e511b0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"
#include "americas/src/sub_story/game/script/script_14520a280.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14524b350.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145304df0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/task/ai_14530f130.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145524340.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_1457698c0.h"
#include "americas/src/sub_story/game/network/network_1458130e0.h"
#include "americas/src/sub_story/game/network/network_145884530.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac6f0.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"
#include "americas/src/sub_story/game/audio/audio_1458f84b0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/animation/animation_14592e4a0.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/network/network_145b77900.h"
#include "americas/src/sub_story/game/streaming/streaming_145edac00.h"

struct class_1465a3d08 *class_1465a3d08::ctor(struct class_1465a3d08 *a2)
{
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_32 = 0;
    this->vt = ((struct class_1465a3d08_vtbl *)((void *)&g_1465a3d08));
    this->f0xb0_64 = 0;
    this->f0x40_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 133) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xa8_8 = 0;
    sub_1440b7210(this, a2);
    return this;
}

void sub_1440b7210(struct s_1440b7210_0 *a1, struct s_1440b7210_1 *a2)
{
    uint32_t v1;
    uint8_t v2, v3, v4;

    v1 = a2->f0x40_32;
    if (a1->f0x40_32 != v1) {
        a1->f0x40_32 = v1;
    }
    v2 = a2->f0x58_8;
    if (a1->f0x58_8 != v2) {
        a1->f0x58_8 = v2;
    }
    v3 = a2->f0x70_8;
    if (a1->f0x70_8 != v3) {
        a1->f0x70_8 = v3;
    }
    v4 = a2->f0xa8_8;
    if (a1->f0xa8_8 != v4) {
        a1->f0xa8_8 = v4;
    }
    a1->f0x8c_32 = a2->f0x8c_32;
    return;
}

void sub_1440b7260(struct s_1440b7260_0 *a1, struct s_1440b7260_1 *a2)
{
    uint64_t v1, v2, v13;
    void *v3, *v11;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct class_1465a4680 *v12, *v15;
    uint32_t v14, v16;
    uint8_t local_80[15];
    uint8_t local_71[89];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if (a1->f0xb0_64 != 0) {
        return;
    }
    if (a1->f0x70_8 != 0) {
        return;
    }
    v1 = sub_144d9fa40(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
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
    v11 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct class_1465a4680 *)sub_144f97130(136);
    if (v12 == NULL) {
        a1->f0xb0_64 = (uint64_t)v12;
    } else {
        v13 = (uint64_t)local_71 & 0xfffffffffffffff0;
        if (v13 != 0) {
            *(ptr_u *)v13 = a1;
            *(ptr_u *)(v13 + 8) = a2;
        }
        *(ptr_u *)&local_71[65] = (void *)sub_1440b73c0;
        *(ptr_u *)&local_71[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_71[81] = (void *)sub_140004380;
        ((struct class_1465a4680 *)(v12))->ctor(((struct s_14006be10_32 *)(local_80)));
        v14 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
        v15 = (struct class_1465a4680 *)a1->f0xb0_64;
        a1->f0xb0_64 = (uint64_t)v12;
        if (v15 != NULL) {
            v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
            if (v16 == 1) {
                v15->vt->vf0(v15, 1);
            }
        }
    }
    sub_14524b350(((struct s_1400716e0_0 *)(((char *)(v11)) + 168)), (uint64_t)a1->f0x40_32 | 0x2deefadd00000000, ((void *)(a1->f0xb0_64)));
    if (a1->f0xa8_8 == 0) {
        a1->f0xa8_8 = 1;
    }
    return;
}

void sub_1440b73c0(struct s_1440b73c0_0 *a1, struct s_1440b73c0_1 *a2)
{
    if (a1->f0x8_64 != 0) {
        *(uint32_u *)(a1->f0x0_64 + 140) = a2->f0x8_32;
    }
    return;
}

void sub_1440b73e0(struct s_1440b73e0_0 *a1, int32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 < 0), 0)) {
        a1->f0x24_32 = 0xffffffff;
        return;
    }
    if ((a1->f0x0_8 & 4) != 0) {
        v1 = a2 + *(uint32_u *)&g_14abbef44;
    } else {
        v1 = a2 + *(uint32_u *)&g_14abbef40;
    }
    a1->f0x24_32 = v1;
    return;
}

void sub_1440b7410(struct s_1440b7410_0 *a1)
{
    a1->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    return;
}

int8_t sub_1440b7430(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1440b7430_32 *v2;

    if (a2 == 0) {
        return 0;
    }
    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) == a1 >> 22) {
        v4 = v2->f0x30_32;
        if ((v3 & v4) == v4) {
            if (v2->f0x0_64 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

uint128_t sub_1440b7490(uint128_t a1)
{
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a1))), 0, 32));
}

struct class_1461f6a70 *class_1461f6a70::deleting_dtor_5(uint32_t a2)
{
    this->vt = ((struct class_1461f6a70_vtbl *)((void *)&g_1461f6a70));
    this->f0x30_64 = 3;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

void sub_1440b7500(struct s_1440b7500_0 *a1)
{
    a1->f0x30_64 = 3;
    return;
}

struct class_1465a4630 *class_1465a4630::deleting_dtor(uint64_t a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1465a4630_vtbl *)((void *)&g_1465a4630));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (int64_t)v2 * 184;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 184;
            v3 = v3 - 184;
        } while (v3 != 0);
        v1 = (void *)this->f0x38_64;
        a2 = (uint32_t)a2;
    }
    this->f0x34_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 64 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 3;
    this->f0x38_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

uint64_t class_1465a4630::vf1(uint32_t a2)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v5, v8, v10, v13, v16;
    void *v4;
    struct s_1440b75b0_32 *v6, *v9, *v11, *v12, *v14;
    struct class_1465a3d08 *v15;
    uint64_t local_60;

    v1 = this->f0x34_32;
    if (v1 >= (int32_t)a2) {
        if (v1 <= (int32_t)a2) {
            v2 = (uint32_t)v1;
        } else {
            v3 = (int64_t)(int32_t)a2 * 184;
            v4 = (void *)(this->f0x38_64 + v3);
            v5 = (int64_t)v1 * 184 - v3;
            do {
                v2 = VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 184;
                v5 = v5 - 184;
            } while (v5 != 0);
        }
    } else {
        if ((int32_t)this->f0x30_32 >= (int32_t)a2) {
            v2 = (uint32_t)v1;
            v6 = (struct s_1440b75b0_32 *)this->f0x38_64;
        } else {
            if (a2 < 4) {
                v7 = v1;
                v6 = ((struct class_1465a3d08 *)(((char *)((void *)this)) + 64));
            } else {
                v6 = (struct s_1440b75b0_32 *)sub_144d9c140(8, (int64_t)(int32_t)a2 * 184);
                v7 = this->f0x34_32;
            }
            if (v7 != 0) {
                v8 = v7;
                v9 = (struct s_1440b75b0_32 *)this->f0x38_64;
                v10 = v8 * 184;
                local_60 = v8;
                v11 = v6;
                v12 = v9;
                v13 = v10;
                do {
                    if (v11 != NULL) {
                        ((struct class_1465a3d08 *)((struct class_1465a3d08 *)v11))->ctor(v12);
                    }
                    v11 = ((struct class_1465a3d08 *)(((char *)((void *)v11)) + 184));
                    v12 = ((struct class_1465a3d08 *)(((char *)((void *)v12)) + 184));
                    v13 = v13 - 184;
                } while (v13 != 0);
                do {
                    VCALL(v9, 0)(v9, 0);
                    v9 = ((struct class_1465a3d08 *)(((char *)((void *)v9)) + 184));
                    v10 = v10 - 184;
                } while (v10 != 0);
            }
            v14 = (struct s_1440b75b0_32 *)this->f0x38_64;
            if (((v14 == NULL) | ((uint64_t)this + 64 == (uint64_t)v14)) == 0) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            this->f0x38_64 = (uint64_t)v6;
            this->f0x30_32 = a2;
            v2 = this->f0x34_32;
        }
        if ((uint32_t)v2 == a2) {
            this->f0x34_32 = a2;
            return v2;
        }
        v2 = (int64_t)(int32_t)v2 * 184;
        v15 = ((struct class_1465a3d08 *)(((char *)((void *)v6)) + v2));
        v16 = (int64_t)(int32_t)a2 * 184 - v2;
        do {
            if (v15 != NULL) {
                v15->f0x28_32 = 0;
                *(v256_u *)(((char *)((void *)v15)) + 8) = v256(0, 0, 0, 0);
                v15->vt = ((struct class_1465a3d08_vtbl *)((void *)&g_1465a3d08));
                v15->f0xb0_64 = 0;
                *(uint128_u *)(((char *)((void *)v15)) + 48) = 0;
                v15->f0x40_32 = 0;
                *(uint128_u *)(((char *)((void *)v15)) + 72) = 0;
                v15->f0x58_8 = 0;
                *(uint128_u *)(((char *)((void *)v15)) + 96) = 0;
                v15->f0x70_8 = 0;
                *(uint128_u *)(((char *)((void *)v15)) + 120) = 0;
                *(uint128_u *)(((char *)((void *)v15)) + 133) = 0;
                *(uint128_u *)(((char *)((void *)v15)) + 152) = 0;
                v15->f0xa8_8 = 0;
                sub_14289b430(v15);
            }
            v15 = ((struct class_1465a3d08 *)(((char *)((void *)v15)) + 184));
            v16 = v16 - 184;
        } while (v16 != 0);
    }
    this->f0x34_32 = a2;
    return v2;
}

void sub_1440b7790(struct s_1440b7790_0 *a1)
{
    void *v1, *v4;
    int32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = (int64_t)v2 * 184;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 184;
            v3 = v3 - 184;
        } while (v3 != 0);
        v1 = (void *)a1->f0x38_64;
    }
    v4 = ((char *)((void *)a1)) + 64;
    a1->f0x34_32 = 0;
    if (((v1 == NULL) | (v4 == v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x38_64 = (uint64_t)v4;
    a1->f0x30_32 = 3;
    return;
}

struct class_1465463f0 *class_1465463f0::deleting_dtor_3(uint32_t a2)
{
    this->vt = ((struct class_1465463f0_vtbl *)((void *)&g_1465463f0));
    this->f0x30_64 = 5;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

void sub_1440b7850(struct s_1440b7850_0 *a1)
{
    a1->f0x30_64 = 5;
    return;
}

struct class_1465a3d30 *class_1465a3d30::vf0(uint32_t a2)
{
    struct s_1440b7860_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_145524340(((struct s_140f97fe0_0 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaee8));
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

int32_t class_1465a3d30::vf5()
{
    uint32_t v1, v10, v14, v15, v17, v19, v20, v21, v22, v23, v27, v29, v34;
    uint64_t v2, v16, v26, v32;
    uint8_t v3, v4, v5, v6, v9, v11, v24, v25, v30;
    uint16_t v7;
    void *v8, *v35;
    struct s_1440b7930_37 *v12, *v13;
    struct s_1440b7930_39 *v18;
    struct s_1440b7930_38 *v28;
    int32_t v31;
    int64_t v33;

    v1 = this->f0x64_32;
    if (this->f0x78_32 != v1) {
        this->f0x78_32 = v1;
    }
    v2 = this->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = this->f0x88_8;
    if (this->f0xd8_8 != v3) {
        this->f0xd8_8 = v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = this->f0x89_8;
    if (this->f0xf0_8 != v4) {
        this->f0xf0_8 = v4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = this->f0x8a_8;
    if (this->f0x108_8 != v5) {
        this->f0x108_8 = v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = this->f0x8b_8;
    if (this->f0x120_8 != v6) {
        this->f0x120_8 = v6;
    }
    v7 = this->f0x868_16;
    v8 = (void *)(v2 & 0xfffffffffffffff0);
    if (this->f0x880_16 != v7) {
        this->f0x880_16 = v7;
    }
    v9 = (uint8_t)sub_14003cf60(((struct s_1400016d0_33 *)(v8)), 0, 4);
    if (this->f0xda0_8 != v9) {
        this->f0xda0_8 = v9;
    }
    v10 = this->f0xae0_32;
    if (this->f0xad8_32 != v10) {
        this->f0xad8_32 = v10;
    }
    v11 = (v10 | this->f0xac0_32) != 0;
    if (this->f0xaa8_8 != v11) {
        this->f0xaa8_8 = v11;
    }
    v12 = (struct s_1440b7930_37 *)this->f0xb10_64;
    if (v12 != NULL) {
        if (v12->f0x48_32 != 0 && (v12->f0x78_8 & 1) != 0) {
            v13 = (struct s_1440b7930_37 *)this->f0xb30_64;
            if (v13 != v12) {
                this->f0xb30_64 = (uint64_t)v12;
                this->f0xb38_8 = 0;
                v13 = v12;
            }
            v14 = v13->f0x78_32;
            if (!((v14 >> 22) & 1)) {
                v13->f0x78_32 = v14 | 0x400000;
            }
            sub_142b6c970(((struct s_142b6c970_0 *)(v13)));
            this->f0xb40_32 = *(uint32_u *)(this->f0xb30_64 + 72);
            goto L_b36;
        }
    }
    if (this->f0xb30_64 != 0) {
        this->f0xb30_64 = 0;
        this->f0xb38_8 = 0;
    }
L_b36:
    v15 = this->f0xa34_32;
    if (v15 != 0) {
        v16 = ((uint64_t)(sub_143eb0830(v15)));
        v17 = this->f0xa48_32;
        if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
            v18 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v20 = v17 & 0x1ffff;
            v19 = v17 & 0xfffe0000;
            v21 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v20 << 2));
            v22 = ~v21 & v18->f0x30_32;
            v23 = v21 & 0x7fe0000;
            v24 = v23 == v19;
            v25 = v22 == 0;
            if (__builtin_expect(!!(v22 != 0 || v23 != v19), 0)) {
                if ((v25 & v24) == 1) {
                    v26 = v20 * v18->f0x8_32 + v18->f0x0_64;
                } else {
                    v26 = 0;
                }
            } else {
                v26 = v20 * v18->f0x8_32 + v18->f0x0_64;
            }
        } else {
            v26 = 0;
        }
        if (v26 != v16) {
            if (__builtin_expect(!!(v16 == 0), 0)) {
                v27 = 0x1ffff;
            } else {
                v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v29 = (uint32_t)((v16 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                v27 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
            }
            this->f0xa48_32 = v27;
        }
    }
    v30 = this->f0x12ec_8;
    if (this->f0x1308_8 != v30) {
        this->f0x1308_8 = v30;
    }
    if (this->f0x5c0_8 != 0) {
        this->f0x5c0_8 = 0;
    }
    v31 = this->f0x5fc_32;
    if (v31 < 1) {
        return v31;
    }
    v32 = 0;
    v33 = 0;
    v34 = v31;
    do {
        v35 = (void *)(this->f0x600_64 + v32);
        if (*(uint8_t *)(((char *)(v35)) + 88) == 1 && this->f0x5c0_8 == 0) {
            this->f0x5c0_8 = 1;
        }
        if (*(uint8_t *)(((char *)(v35)) + 168) == 1 && *(uint64_u *)(((char *)(v35)) + 176) == 0) {
            sub_1440b7260(((struct class_1465a3d08 *)(v35)), ((struct s_140001440_32 *)(v8)));
            v34 = this->f0x5fc_32;
        }
        v33 = v33 + 1;
        v32 = v32 + 184;
    } while (v33 < (int32_t)v34);
    return v34;
}

void sub_1440b7c60(struct s_1440b7c60_0 *a1, uint64_t a2)
{
    struct s_1440b7c60_32 *v1;
    uint32_t v2;

    v1 = (struct s_1440b7c60_32 *)a1->f0x848_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        a1->f0x848_64 = 0;
        a2 = (uint32_t)a2;
    }
    if ((uint8_t)a2 == 0) {
        a1->f0x850_64 = 3;
    }
    return;
}

void sub_1440b7cc0(uint8_t a1)
{
    if ((a1 & 1) != 0) {
        sub_1440edec0(); return;
    }
    return;
}

void sub_1440b7cd0(struct s_1440b7cd0_0 *a1, uint32_t a2)
{
    int32_t v1, v5, v7, v10;
    void *v2, *v8, *v11, *v13;
    uint64_t v3;
    struct s_1440b7cd0_32 *v4;
    struct s_1440b7cd0_33 *v6;
    int64_t v9;
    uint32_t v12;
    struct s_1440b7cd0_34 *v14, *v15;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x588_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x580_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_1440b7cd0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (__builtin_expect(!!(v4 != NULL), 1)) {
                v5 = v1;
                break;
            }
            v3 = v3 + 1;
            if ((uint64_t)v1 == v3) goto L_b25;
        }
        do {
            v6 = (struct s_1440b7cd0_33 *)v4->f0x8_64;
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                if ((v6->f0x30_8 & 2) == 0 && (a1->f0x58_8 & 0x40) != 0) {
                    v4 = (struct s_1440b7cd0_32 *)v4->f0x18_64;
                    if (v4 != NULL) continue;
                    v7 = v3 + 1;
                    if (v7 >= v5) continue;
                    v8 = (void *)a1->f0x580_64;
                    v9 = (int64_t)v7 + 1;
                    for (;;) {
                        v4 = ((struct s_1440b7cd0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                        if (v4 != NULL) goto L_b23;
                        if (v9 >= v5) goto L_b23;
                        v9 = v9 + 1;
                    }
                }
                if ((v4->f0x15_8 & 1) != 0 && v6->f0x24_32 == a2) {
                    sub_14592e4a0(((struct class_1465a3d30 *)(a1)), ((struct s_14592e4a0_1 *)(((char *)((void *)v4)) + 8)));
                    v4->f0x14_8 = 1;
                    v5 = a1->f0x588_32;
                }
            }
            v4 = (struct s_1440b7cd0_32 *)v4->f0x18_64;
            if (v4 != NULL) continue;
            v10 = v3 + 1;
            if (v10 >= v5) continue;
            v11 = (void *)a1->f0x580_64;
            v9 = (int64_t)v10 + 1;
            for (;;) {
                v4 = ((struct s_1440b7cd0_32 *)(*(ptr_u *)(((char *)(v11)) + (v9 << 3) - 8)));
                if (v4 != NULL) break;
                if (v9 < v5) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
        L_b23:
            v3 = v9 - 1;
        } while (v4 != NULL);
    }
L_b25:
    v12 = a1->f0x5a0_32;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)(a1->f0x598_64 + ((uint64_t)(a2 % v12) << 3));
    v14 = ((struct s_1440b7cd0_34 *)(*(ptr_u *)v13));
    if (v14 == NULL) {
        return;
    }
    if (v14->f0x0_32 != a2) {
        for (;;) {
            v15 = (struct s_1440b7cd0_34 *)v14->f0x8_64;
            if (v15 == NULL) {
                return;
            }
            if (v15->f0x0_32 != a2) {
                v14 = v15;
            } else {
                break;
            }
        }
        v13 = ((char *)((void *)v14)) + 8;
        v14 = v15;
    }
    *(uint64_u *)v13 = v14->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16);
    a1->f0x5a8_32 = a1->f0x5a8_32 - 1;
    return;
}

void sub_1440b7e50(struct s_1440b7e50_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_1440b7e50_32 *v3, *v4;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = ((struct s_1440b7e50_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v4 = (struct s_1440b7e50_32 *)v3->f0x8_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 8;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}

void sub_1440b7ec0(struct s_1440b7ec0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x948_32 != 0), 0)) {
        a1->f0x948_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x960_32 != 0), 0)) {
        a1->f0x960_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x978_32 != 0), 0)) {
        a1->f0x978_32 = 0;
    }
    return;
}

void sub_1440b7f00(struct s_1440b7f00_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4;
    void *v2;
    bool v5;
    uint8_t v6;
    int32_t v7, v8;
    uint64_t v9;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x948_32;
    if (a3 == 0) {
        if (v1 != a2) {
            if (a1->f0x960_32 != a2) {
                if (a1->f0x978_32 != a2) {
                    return;
                }
                v2 = ((char *)((void *)a1)) + 2424;
            } else {
                v2 = ((char *)((void *)a1)) + 2400;
            }
        } else {
            v2 = ((char *)((void *)a1)) + 2376;
        }
        *(uint32_u *)v2 = 0;
    } else {
        if (v1 == a2) {
            return;
        }
        v3 = a1->f0x960_32;
        if (v3 == a2) {
            return;
        }
        v4 = a1->f0x978_32;
        if (v4 != a2) {
            v5 = v1 != 0;
            v6 = (v3 == 0) & v5;
            v7 = v6 == 0 ? (int32_t)-(int32_t)v5 : 1;
            v8 = (uint8_t)v5 == v6 ? v7 : (v4 != 0 ? v7 : 2);
            if (v8 >= 0) {
                v9 = (uint64_t)a1 + 2360 + (uint64_t)(uint32_t)v8 * 24 + 16;
                if (*(uint32_u *)v9 != a2) {
                    *(uint32_u *)v9 = a2;
                    return;
                }
            }
        }
    }
    return;
}

void sub_1440b7fd0(struct s_1440b7fd0_0 *a1)
{
    uint32_t v1;
    uint32_t local_c;

    if (a1->f0x0_32 == 0) {
        return;
    }
    if ((a1->f0x8_8 & 0xf) != 3) {
        sub_140c3c670(a1); return;
    }
    sub_142776c60(&local_c, a1);
    v1 = local_c;
    if ((uint16_t)v1 != 0xffff) {
        sub_141ad8a70(v1);
    }
    return;
}

int8_t sub_1440b8020(struct s_1440b8020_0 *a1)
{
    uint64_t r15;
    uint64_t r13;
    uint64_t r12;
    uint64_t rbp;
    uint32_t v1, v4, v7, v8, v9, v12, v15, v16, v26, v27, v32, v35, v36, v45;
    uint8_t v2, v10, v11, v18, v21, v22, v24;
    void *v3, *v17, *v20, *v28, *v29, *v30, *v31, *v37, *v48;
    int32_t v5, v25;
    uint64_t v6, v13, v19, v23, v33, v38, v46, v47;
    struct s_1440b8020_32 *v14;
    struct s_1440b8020_33 *v34;
    uint128_t v39, v40;
    float v41, v42, v43, v44;
    uint64_t local_98;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_14abbef44;
    if (__builtin_expect(!!(a1->f0x12c_32 == v1), 0)) {
        return 0;
    }
    if (a1->f0xc_32 == 0) {
        v2 = v1;
        return 1;
    }
    a1->f0x12c_32 = v1;
    local_98 = (uint64_t)a1;
    v3 = ((char *)((void *)a1)) + 96;
    v4 = (rbp & 0xffffffffffffff00) | 1;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(((char *)(v3)) - 48);
        if (v7 == 2) {
            v8 = 4;
        } else {
            v9 = *(uint32_u *)(((char *)(v3)) - 8);
            if (v9 == 2) {
                v8 = 4;
            } else {
                if (*(uint8_t *)v3 != 0) goto continue_b32;
                if (((v9 | v7) & 0xfffffffb) != 0) {
                    v4 = 0;
                    goto continue_b32;
                }
                v10 = (v7 == 4) & (*(uint16_u *)(((char *)(v3)) - 50) == 0);
                v11 = v10;
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v3)) - 10) != 0), 1)) {
                    r13 = (r13 & 0xffffffffffffff00) | 1;
                } else {
                    r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v9 != 4);
                    if (__builtin_expect(!!(((v9 == 4) & v10) != 0), 0)) {
                        v8 = 2;
                        goto L_b28;
                    }
                }
                v12 = a1->f0x0_32;
                v13 = (uint64_t)v12 & 0x1ffff;
                if (v13 != 0x1ffff) {
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                    if (v14 != NULL) {
                        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                        if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                            v16 = v14->f0x30_32;
                            if ((v15 & v16) == v16) {
                                v17 = (void *)v14->f0x0_64;
                                if (__builtin_expect(!!(v17 == NULL), 1)) {
                                    v18 = (uint8_t)r13 | v10;
                                    r13 = (r13 & 0xffffffffffffff00) | v18;
                                    if (v18 != 0) {
                                        v8 = (uint32_t)v11 << 1;
                                        goto L_b28;
                                    }
                                    r15 = 0;
                                    v8 = (uint8_t)r15;
                                    goto L_b28;
                                }
                                v19 = (uint32_t)v13 * v14->f0x8_32;
                                local_8c = v4;
                                v20 = ((char *)(v17)) + v19;
                                if ((uint8_t)sub_144fa4c80(((struct s_1400016d0_33 *)(v20)), 2) != 0) {
                                    r15 = (r15 & 0xffffffffffffff00) | 1;
                                } else {
                                    r15 = (r15 & 0xffffffffffffff00) | (uint8_t)(sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(v20)), 0) != 0);
                                }
                                v21 = v10 & ((uint8_t)r15 ^ 1);
                                v11 = v21;
                                v22 = (uint8_t)r13 | v21;
                                r13 = (r13 & 0xffffffffffffff00) | v22;
                                if (v22 != 0) {
                                    a1 = (struct s_1440b8020_0 *)local_98;
                                    v4 = local_8c;
                                    v8 = (uint32_t)v11 << 1;
                                    goto L_b28;
                                }
                                v23 = sub_144fa4c80(((struct s_1400016d0_33 *)(v20)), 3);
                                a1 = (struct s_1440b8020_0 *)local_98;
                                v4 = local_8c;
                                if ((uint8_t)v23 == 0) {
                                    v8 = (uint8_t)r15;
                                    goto L_b28;
                                }
                                v8 = 2;
                                goto L_b28;
                            }
                        }
                    }
                }
                v24 = (uint8_t)r13 | v10;
                r13 = (r13 & 0xffffffffffffff00) | v24;
                if (v24 == 0) {
                    a1 = (struct s_1440b8020_0 *)local_98;
                    r15 = 0;
                    v8 = (uint8_t)r15;
                } else {
                    a1 = (struct s_1440b8020_0 *)local_98;
                    v8 = (uint32_t)v11 << 1;
                }
            L_b28:
                v25 = (int32_t)v8 > v5 ? v8 : (uint32_t)v5;
                if (a1->f0x122_8 != 1) {
                    if (v25 != 2) {
                        v5 = v25;
                        r12 = v11;
                        goto continue_b32;
                    }
                    if (((uint8_t)v4 & 1) != 0) goto L_b35;
                    return 0;
                }
                if (v8 == 2) {
                    v5 = v25;
                    r12 = v11;
                    goto continue_b32;
                }
            }
        }
    L_b33:
        if (__builtin_expect(!!(((uint8_t)v4 & 1) == 0), 0)) {
            return 0;
        }
        if (v8 == 2) goto L_b35;
        v26 = a1->f0x11c_32;
        if (__builtin_expect(!!(v26 != 2), 0)) {
            v27 = v26;
            v28 = ((char *)((void *)a1)) + 284;
            goto L_b48;
        }
        if (v8 != 1) {
            v27 = v26;
            v28 = ((char *)((void *)a1)) + 284;
            goto L_b48;
        }
        a1->f0x128_32 = *(uint32_u *)&g_1499f7594 + *(uint32_u *)&g_14abbef40;
        a1->f0x11c_32 = 1;
        break;
    continue_b32:
        v6 = v6 + 1;
        if (__builtin_expect(!!(v6 >= a1->f0xc_32), 0)) {
            v8 = v5;
            goto L_b33;
        }
        v3 = ((char *)(v3)) + 88;
    }
L_b51:
    v29 = *(ptr_u *)&g_14ab56e38;
    if (v29 == NULL) {
        v2 = *(uint8_t *)&g_1499a8125;
        v30 = (void *)&g_1499f7580;
        v31 = (void *)&g_1499f7578;
    } else {
        v32 = a1->f0x0_32;
        v33 = (uint64_t)v32 & 0x1ffff;
        if (v33 == 0x1ffff) {
            v2 = *(uint8_t *)&g_1499a8125;
            v30 = (void *)&g_1499f7580;
            v31 = (void *)&g_1499f7578;
        } else {
            v34 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
            if (v34 == NULL) {
                v2 = *(uint8_t *)&g_1499a8125;
                v30 = (void *)&g_1499f7580;
                v31 = (void *)&g_1499f7578;
            } else {
                v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                if (((v35 >> 17) & 0x3ff) != v32 >> 22) {
                    v2 = *(uint8_t *)&g_1499a8125;
                    v30 = (void *)&g_1499f7580;
                    v31 = (void *)&g_1499f7578;
                } else {
                    v36 = v34->f0x30_32;
                    if ((v35 & v36) != v36) {
                        v2 = *(uint8_t *)&g_1499a8125;
                        v30 = (void *)&g_1499f7580;
                        v31 = (void *)&g_1499f7578;
                    } else {
                        v37 = (void *)v34->f0x0_64;
                        if (v37 == NULL) {
                            v2 = *(uint8_t *)&g_1499a8125;
                            v30 = (void *)&g_1499f7580;
                            v31 = (void *)&g_1499f7578;
                        } else {
                            v38 = (uint32_t)v33 * v34->f0x8_32;
                            local_78 = *(uint128_t *)(((char *)(v29)) + 112);
                            sub_144dc3790(&local_78, &local_58);
                            local_88 = *(uint128_t *)(((char *)(v37)) + v38 + 112);
                            sub_144dc3790(&local_88, &local_68);
                            v2 = *(uint8_t *)&g_1499a8125;
                            v39 = v_fsub32x4(local_58, local_68);
                            v40 = v_fmul32x4(v39, v39);
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) > *(float_u *)&g_1499f7590)) {
                                v30 = (void *)&g_1499f7580;
                                v31 = (void *)&g_1499f7578;
                            } else {
                                v30 = (void *)&g_1499f7588;
                                v31 = (void *)&g_1499f7584;
                            }
                            a1 = (struct s_1440b8020_0 *)local_98;
                        }
                    }
                }
            }
        }
    }
    v41 = *(float_u *)&g_1499f757c;
    v42 = a1->f0x124_f32 + *(float_u *)&g_1499f758c;
    v43 = *(float_u *)(v2 == 0 ? (uint64_t)v31 : (uint64_t)v30);
    a1->f0x124_f32 = v42;
    if (!(v41 > v42)) {
        v2 = 1;
        if (!(v42 > v43)) {
            return v2;
        }
        v44 = v41 - v43;
    } else {
        v44 = v43 - v41;
    }
    a1->f0x124_f32 = v44 + v42;
    return 1;
L_b35:
    v45 = a1->f0xc_32;
    if (v45 == 0) {
        v8 = 2;
        v27 = a1->f0x11c_32;
        v28 = ((char *)((void *)a1)) + 284;
    } else {
        v46 = (uint64_t)v45 * 88;
        v47 = 0;
        do {
            v48 = ((char *)((void *)a1)) + v47;
            if (*(uint8_t *)(((char *)(v48)) + 96) != 1) goto continue_1440b8252;
            if (*(uint32_u *)(((char *)(v48)) + 48) != 4) {
                v27 = a1->f0x11c_32;
                v8 = 3;
                v28 = ((char *)((void *)a1)) + 284;
                goto L_b48;
            }
            if (*(uint16_u *)(((char *)(v48)) + 46) == 0) goto continue_1440b8252;
            v8 = 3;
            v27 = a1->f0x11c_32;
            v28 = ((char *)((void *)a1)) + 284;
            goto L_b48;
        continue_1440b8252:
            v47 = v47 + 88;
        } while (v46 != v47);
        v8 = 2;
        v27 = a1->f0x11c_32;
        v28 = ((char *)((void *)a1)) + 284;
    }
L_b48:
    if (v27 != v8) {
        a1->f0x128_32 = 0;
    }
    *(uint32_u *)v28 = v8;
    if (v8 <= 1) goto L_b51;
    return 1;
}

void sub_1440b8450(void)
{
    struct s_14591efb0_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9e70));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_1499a9e70 = 0;
    return;
}

void sub_1440b8490(struct s_1440b8490_0 *a1, struct s_1440b8490_1 *a2)
{
    uint32_t v1, v3, v7, v11, v12, v15, v16, v17, v19, v20, v21, v22, v23, v27, v29, v30, v31, v32, v34,
        v35, v36, v39, v42, v45, v48, v51, v54, v57, v60, v63, v66;
    bool v2;
    uint64_t v4, v5, v13, v26, v38, v41, v44, v47, v50, v53, v56, v59, v62, v65, v68;
    uint16_t v6;
    uint8_t v8, v9, v10, v24, v25, v33, v69;
    struct s_1440b8490_35 *v14;
    struct s_1440b8490_37 *v18;
    struct s_1440b8490_36 *v28;
    void *v37, *v40, *v43, *v46, *v49, *v52, *v55, *v58, *v61, *v64, *v67;
    struct s_141aeec50_1 *v70;
    int8_t v71;
    struct s_141aeec50_1 *v72;
    uint64_t local_3c;

    a1->f0x5c_32 = a2->f0x5c_32;
    a1->f0x60_8 = a2->f0x60_8;
    v1 = a2->f0x64_32;
    a1->f0x64_32 = v1;
    if (a1->f0x78_32 != v1) {
        a1->f0x78_32 = v1;
    }
    v2 = (void *)a2 == a1;
    if (!v2) {
        a1->f0x84_32 = 0;
        v3 = a2->f0x84_32;
        if (v3 != 0) {
            if (a1->f0x80_32 < v3) {
                a1->f0x80_32 = v3;
            }
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v5 = 0;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v4 == 0) {
                    *(uint8_t *)(((char *)((void *)a1)) + v5 + 136) = 0;
                }
                *(uint8_t *)(((char *)((void *)a1)) + v5 + 136) = *(uint8_t *)(((char *)((void *)a2)) + v5 + 136);
                v5 = v5 + 1;
            } while (v3 != v5);
            a1->f0x84_32 = v3;
        }
    }
    a1->f0xd68_32 = a2->f0xd68_32;
    *(uint128_t *)(((char *)((void *)a1)) + 400) = *(uint128_t *)(((char *)((void *)a2)) + 400);
    a1->f0x19d_64 = a2->f0x19d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 424)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 424)));
    a1->f0x1c0_64 = a2->f0x1c0_64;
    a1->f0x1d0_32 = a2->f0x1d0_32;
    a1->f0x1d4_32 = a2->f0x1d4_32;
    a1->f0x864_32 = a2->f0x864_32;
    v6 = a2->f0x868_16;
    a1->f0x868_16 = v6;
    if (a1->f0x880_16 != v6) {
        a1->f0x880_16 = v6;
    }
    local_3c = 3;
    sub_1440b8d30(((struct s_1440b8d30_0 *)(a2)), ((struct s_140642130_1 *)(&local_3c)));
    sub_140f97f00(((struct class_1465a3d30 *)(a1)), &local_3c);
    *(uint128_u *)(((char *)((void *)a1)) + 2184) = *(uint128_u *)(((char *)((void *)a2)) + 2184);
    v7 = a2->f0x8d8_32;
    if (v7 != a1->f0x8d8_32) {
        a1->f0x8d8_32 = v7;
    }
    v8 = a2->f0x8f0_8;
    if (v8 != a1->f0x8f0_8) {
        a1->f0x8f0_8 = v8;
    }
    a1->f0x8f8_32 = a2->f0x8f8_32;
    v9 = a2->f0xda0_8;
    if (v9 != a1->f0xda0_8) {
        a1->f0xda0_8 = v9;
    }
    v10 = a2->f0xde8_8;
    if (a1->f0xde8_8 != v10) {
        a1->f0xde8_8 = v10;
    }
    a1->f0xe04_32 = a2->f0xe04_32;
    a1->f0xe24_32 = a2->f0xe24_32;
    a1->f0xe44_32 = a2->f0xe44_32;
    a1->f0xe64_32 = a2->f0xe64_32;
    v11 = a2->f0xe80_32;
    if (v11 != a1->f0xe80_32) {
        a1->f0xe80_32 = v11;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 2596) = *(uint128_u *)(((char *)((void *)a2)) + 2596);
    a1->f0xa34_32 = a2->f0xa34_32;
    v12 = a2->f0xa48_32;
    if (v12 == 0x1ffff) {
        v13 = 0;
    } else {
        v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v15 = v12 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) != 0) {
            v13 = 0;
        } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
            v13 = 0;
        } else {
            v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
        }
    }
    v17 = a1->f0xa48_32;
    if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
        v18 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v20 = v17 & 0x1ffff;
        v19 = v17 & 0xfffe0000;
        v21 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v20 << 2));
        v22 = ~v21 & v18->f0x30_32;
        v23 = v21 & 0x7fe0000;
        v24 = v23 == v19;
        v25 = v22 == 0;
        if (__builtin_expect(!!(v22 != 0 || v23 != v19), 0)) {
            if ((v25 & v24) == 1) {
                v26 = v20 * v18->f0x8_32 + v18->f0x0_64;
            } else {
                v26 = 0;
            }
        } else {
            v26 = v20 * v18->f0x8_32 + v18->f0x0_64;
        }
    } else {
        v26 = 0;
    }
    if (v26 != v13) {
        if (__builtin_expect(!!(v13 == 0), 0)) {
            v27 = 0x1ffff;
        } else {
            v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v29 = (uint32_t)((v13 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
            v27 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
        }
        a1->f0xa48_32 = v27;
    }
    v30 = a2->f0xa60_32;
    if (v30 != a1->f0xa60_32) {
        a1->f0xa60_32 = v30;
    }
    v31 = a2->f0xa78_32;
    if (v31 != a1->f0xa78_32) {
        a1->f0xa78_32 = v31;
    }
    a1->f0xa84_8 = a2->f0xa84_8;
    v32 = a2->f0x560_32;
    if (v32 != a1->f0x560_32) {
        a1->f0x560_32 = v32;
    }
    a1->f0xa88_32 = a2->f0xa88_32;
    a1->f0xa90_64 = a2->f0xa90_64;
    v33 = a2->f0xaa8_8;
    if (v33 != a1->f0xaa8_8) {
        a1->f0xaa8_8 = v33;
    }
    v34 = a2->f0xac0_32;
    if (v34 != a1->f0xac0_32) {
        a1->f0xac0_32 = v34;
    }
    v35 = a2->f0xad8_32;
    if (v35 != a1->f0xad8_32) {
        a1->f0xad8_32 = v35;
    }
    a1->f0xae0_32 = a2->f0xae0_32;
    a1->f0xae8_32 = a2->f0xae8_32;
    a1->f0xaec_32 = a2->f0xaec_32;
    a1->f0xaf0_32 = a2->f0xaf0_32;
    a1->f0xaf4_32 = a2->f0xaf4_32;
    a1->f0x138e_16 = a2->f0x138e_16;
    a1->f0x1390_32 = a2->f0x1390_32;
    a1->f0x1394_32 = a2->f0x1394_32;
    if (v2) {
        a1->f0xec4_8 = a2->f0xec4_8;
        a1->f0xec8_32 = a2->f0xec8_32;
    } else {
        a1->f0xd34_32 = 0;
        v36 = a2->f0xd34_32;
        if (v36 != 0) {
            v37 = ((char *)((void *)a2)) + 3384;
            v38 = (uint64_t)v36 << 2;
            if (a1->f0xd30_32 < v36) {
                a1->f0xd30_32 = v36;
            }
            memcpy(((char *)((void *)a1)) + 3384, v37, v38);
            a1->f0xd34_32 = v36;
        }
        a1->f0xd50_32 = 0;
        v39 = a2->f0xd50_32;
        if (v39 != 0) {
            v40 = ((char *)((void *)a2)) + 3412;
            v41 = (uint64_t)v39 << 2;
            if (a1->f0xd4c_32 < v39) {
                a1->f0xd4c_32 = v39;
            }
            memcpy(((char *)((void *)a1)) + 3412, v40, v41);
            a1->f0xd50_32 = v39;
        }
        a1->f0xec4_8 = a2->f0xec4_8;
        a1->f0xec8_32 = a2->f0xec8_32;
        a1->f0xed0_32 = 0;
        v42 = a2->f0xed0_32;
        if (v42 != 0) {
            v43 = ((char *)((void *)a2)) + 3796;
            v44 = (uint64_t)v42 << 2;
            if (a1->f0xecc_32 < v42) {
                a1->f0xecc_32 = v42;
            }
            memcpy(((char *)((void *)a1)) + 3796, v43, v44);
            a1->f0xed0_32 = v42;
        }
        a1->f0xeec_32 = 0;
        v45 = a2->f0xeec_32;
        if (v45 != 0) {
            v46 = ((char *)((void *)a2)) + 3824;
            v47 = (uint64_t)v45 << 2;
            if (a1->f0xee8_32 < v45) {
                a1->f0xee8_32 = v45;
            }
            memcpy(((char *)((void *)a1)) + 3824, v46, v47);
            a1->f0xeec_32 = v45;
        }
        a1->f0xf2c_32 = 0;
        v48 = a2->f0xf2c_32;
        if (v48 != 0) {
            v49 = ((char *)((void *)a2)) + 3888;
            v50 = (uint64_t)v48 << 2;
            if (a1->f0xf28_32 < v48) {
                a1->f0xf28_32 = v48;
            }
            memcpy(((char *)((void *)a1)) + 3888, v49, v50);
            a1->f0xf2c_32 = v48;
        }
        a1->f0xf48_32 = 0;
        v51 = a2->f0xf48_32;
        if (v51 != 0) {
            v52 = ((char *)((void *)a2)) + 3916;
            v53 = (uint64_t)v51 << 2;
            if (a1->f0xf44_32 < v51) {
                a1->f0xf44_32 = v51;
            }
            memcpy(((char *)((void *)a1)) + 3916, v52, v53);
            a1->f0xf48_32 = v51;
        }
        a1->f0xf64_32 = 0;
        v54 = a2->f0xf64_32;
        if (v54 != 0) {
            v55 = ((char *)((void *)a2)) + 3944;
            v56 = (uint64_t)v54 << 2;
            if (a1->f0xf60_32 < v54) {
                a1->f0xf60_32 = v54;
            }
            memcpy(((char *)((void *)a1)) + 3944, v55, v56);
            a1->f0xf64_32 = v54;
        }
        a1->f0xf80_32 = 0;
        v57 = a2->f0xf80_32;
        if (v57 != 0) {
            v58 = ((char *)((void *)a2)) + 3972;
            v59 = (uint64_t)v57 << 2;
            if (a1->f0xf7c_32 < v57) {
                a1->f0xf7c_32 = v57;
            }
            memcpy(((char *)((void *)a1)) + 3972, v58, v59);
            a1->f0xf80_32 = v57;
        }
        a1->f0xf9c_32 = 0;
        v60 = a2->f0xf9c_32;
        if (v60 != 0) {
            v61 = ((char *)((void *)a2)) + 4000;
            v62 = (uint64_t)v60 << 2;
            if (a1->f0xf98_32 < v60) {
                a1->f0xf98_32 = v60;
            }
            memcpy(((char *)((void *)a1)) + 4000, v61, v62);
            a1->f0xf9c_32 = v60;
        }
        a1->f0xfb8_32 = 0;
        v63 = a2->f0xfb8_32;
        if (v63 != 0) {
            v64 = ((char *)((void *)a2)) + 4028;
            v65 = (uint64_t)v63 << 2;
            if (a1->f0xfb4_32 < v63) {
                a1->f0xfb4_32 = v63;
            }
            memcpy(((char *)((void *)a1)) + 4028, v64, v65);
            a1->f0xfb8_32 = v63;
        }
        a1->f0xd0c_32 = 0;
        v66 = a2->f0xd0c_32;
        if (v66 != 0) {
            v67 = ((char *)((void *)a2)) + 3344;
            v68 = (uint64_t)v66 << 2;
            if (a1->f0xd08_32 < v66) {
                a1->f0xd08_32 = v66;
            }
            memcpy(((char *)((void *)a1)) + 3344, v67, v68);
            a1->f0xd0c_32 = v66;
        }
    }
    a1->f0xd24_8 = a2->f0xd24_8;
    a1->f0xd28_32 = a2->f0xd28_32;
    a1->f0xd2c_8 = a2->f0xd2c_8;
    a1->f0xfd0_32 = a2->f0xfd0_32;
    a1->f0xfd4_32 = a2->f0xfd4_32;
    a1->f0x10f0_8 = a2->f0x10f0_8;
    a1->f0x10f4_32 = a2->f0x10f4_32;
    a1->f0x10fc_8 = a2->f0x10fc_8;
    a1->f0x1260_64 = a2->f0x1260_64;
    a1->f0x1268_32 = a2->f0x1268_32;
    a1->f0x126c_32 = a2->f0x126c_32;
    a1->f0x1238_32 = 0xffffffff;
    a1->f0x12ec_32 = a2->f0x12ec_32;
    a1->f0x12f0_16 = a2->f0x12f0_16;
    v69 = a2->f0x1308_8;
    if (v69 != a1->f0x1308_8) {
        a1->f0x1308_8 = v69;
    }
    v70 = (struct s_141aeec50_1 *)sub_1418bcb80(a2);
    if (v70 != NULL) {
        sub_141aeec30(a1, v70, 0);
        v71 = a2->f0x528_8;
        if (a1->f0x528_8 != (uint8_t)v71) {
            a1->f0x528_8 = v71;
        }
        if ((int8_t)a1->f0x540_8 < v71) {
            a1->f0x540_8 = v71;
        }
    }
    v72 = (struct s_141aeec50_1 *)sub_1440b8dc0(((struct s_1440b8dc0_0 *)(a2)));
    if (v72 == NULL) {
        return;
    }
    sub_141aeec30(a1, v72, 1); return;
}

void sub_1440b8d30(struct s_1440b8d30_0 *a1, struct s_1440b8d30_1 *a2)
{
    uint32_t v1, v3, v4, v5;
    uint64_t v2;

    a2->f0x0_64 = 3;
    v1 = a1->f0x948_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        a2->f0x4_32 = 1;
        a2->f0x8_32 = v1;
        v2 = 1;
    }
    v3 = a1->f0x960_32;
    if (v3 != 0) {
        v4 = (uint32_t)v2 + 1;
        a2->f0x4_32 = v4;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v2 << 2) + 8) = v3;
        v2 = v4;
    }
    v5 = a1->f0x978_32;
    if (v5 != 0) {
        a2->f0x4_32 = v2 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v2 << 2) + 8) = v5;
    }
    return;
}

int32_t sub_1440b8d90(struct s_1440b8d90_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x138e_16 == 0), 1)) {
        v1 = 0;
    } else if (a1->f0x1390_32 != 0) {
        v1 = a1->f0x1394_32 != 0;
    } else {
        v1 = 0;
    }
    return v1;
}

void *sub_1440b8dc0(struct s_1440b8dc0_0 *a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + 888;
    return (void *)(a1->f0x3d0_64 != 0 ? v1 : ((a1->f0x418_32 | a1->f0x400_32 | a1->f0x3e8_32) != 0 ? v1 : 0));
}

int8_t sub_1440b8df0(void *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = sub_141b8a0a0(a1);
        v2 = 1;
        if ((uint8_t)v1 != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_1440b8e10(uint32_t a1)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        return sub_144e3f230(*(uint32_u *)&g_14abbef40, a1);
    }
    return 0;
}

void sub_1440b8e30(struct s_1440b8e30_0 *a1, struct s_1440b8e30_1 *a2, uint16_t a3)
{
    uint64_t r9;
    uint32_t v1, v4, v7, v8, v9, v10, v14, v15, v16;
    struct s_1440b8e30_1 *v2;
    void *v3, *v5;
    uint8_t v6;
    struct s_1440b9150_0 *v11;
    struct s_1440b8e30_32 *v12;
    struct s_1440b8e30_33 *v13;

    if ((a3 >> 10) & 1) {
        return;
    }
    v1 = a1->f0x10_32;
    if ((v1 >> 10) & 1) {
        a1->f0x10_32 = v1 & 0xfffffbff;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v2 = a2;
        } else {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 10);
            v2 = (struct s_1440b8e30_1 *)__clobbered_rdx;
            r9 = __clobbered_r9;
        }
    } else {
        v2 = a2;
    }
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((a1->f0x59_8 & 0x10) == 0) {
        v4 = a1->f0x10_32;
        if ((v4 >> 22) & 1) {
            if (v3 == NULL) {
                v5 = ((char *)((void *)a1)) + 20;
                v6 = 0;
                goto L_b25;
            }
        } else if (((v3 != NULL) & (uint8_t)((v4 >> 23) & 1)) == 0) goto L_b19;
        sub_141fec1c0(v3, ((uint64_t)v2 & 0xffffffffffffff00) | 1, 31, r9);
        v7 = a1->f0x10_32;
        if ((v7 >> 22) & 1) {
            a1->f0x10_32 = v7 & 0xffbfffff;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 22);
            }
        }
        v8 = a1->f0x14_32;
        if (((uint8_t)v8 & 1) != 0) {
            a1->f0x14_32 = v8 & 0xfffffffe;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 32);
            }
        }
        v9 = a1->f0x10_32;
        if ((v9 >> 23) & 1) {
            a1->f0x10_32 = v9 & 0xff7fffff;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 23);
            }
        }
        a1->f0xa84_8 = 0;
        v2 = (struct s_1440b8e30_1 *)__clobbered_rdx;
        r9 = __clobbered_r9;
    }
L_b19:
    v6 = v3 != NULL;
    if (v3 == NULL || (a1->f0x14_32 & 0x2000) == 0) {
        v5 = ((char *)((void *)a1)) + 20;
    } else {
        v6 = 1;
        sub_141fec1c0(v3, ((uint64_t)v2 & 0xffffffffffffff00) | 1, 31, r9);
        v10 = a1->f0x14_32;
        if ((v10 >> 13) & 1) {
            a1->f0x14_32 = v10 & 0xffffdfff;
            if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                v5 = ((char *)((void *)a1)) + 20;
            } else {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 45);
                v5 = ((char *)((void *)a1)) + 20;
            }
        } else {
            v5 = ((char *)((void *)a1)) + 20;
        }
    }
L_b25:
    if ((*(uint8_t *)v5 & 2) != 0) {
        sub_1440b90c0(a1);
        sub_141fec1c0(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1, 31, __noarg);
    } else if (a2 != NULL && (a1->f0x58_32 & 0x10000) == 0) {
        if (a2->f0x30_8 != 3) goto L_b32;
        sub_142db4730(a2, ((struct s_1400016d0_33 *)(v3)));
        goto L_b32;
    }
    if (a2 != NULL) {
    L_b32:
        v11 = (struct s_1440b9150_0 *)sub_1450da490(a2->f0x9c_32);
        if (v11 != NULL) {
            sub_1440b9150(v11, v3);
        }
    }
    if (v6 == 0) {
        sub_141430200(((struct s_1400016d0_33 *)(v3))); return;
    }
    v12 = (struct s_1440b8e30_32 *)sub_140a0aa60(*(uint32_u *)(((char *)(v3)) + 156));
    if (v12 == NULL) {
        sub_141430200(((struct s_1400016d0_33 *)(v3))); return;
    }
    if (v12->f0x2b0_8 == 1) {
        v13 = (struct s_1440b8e30_33 *)sub_141564050(((struct s_1400016d0_33 *)(v3)));
        if (v13 == NULL || (v13->f0x9ab_8 & 1) == 0) {
            sub_141430390(((struct s_1400016d0_33 *)(v3)), 32, 1, 0);
        }
    }
    v14 = v12->f0x180_32;
    if ((v14 >> 21) & 1) {
        v15 = v14;
    } else {
        sub_141430200(((struct s_1400016d0_33 *)(v3)));
        v16 = v12->f0x180_32;
        if (!((v16 >> 21) & 1)) {
            return;
        }
        v15 = v16;
    }
    v12->f0x180_32 = v15 & 0xffdfffff;
    if ((v12->f0x198_64 | v12->f0x188_64) == 0) {
        return;
    }
    ((fn_t)v12->f0x1a0_64)(((char *)((void *)v12)) + 392, 21); return;
}

uint64_t sub_1440b90c0(struct s_1440b90c0_0 *a1)
{
    int32_t v1, v3;
    uint64_t v2;

    a1->f0x1260_64 = 0xffffffff;
    a1->f0x126c_32 = 0;
    a1->f0x1267_32 = 0;
    v1 = a1->f0x14_32;
    if (((uint8_t)v1 & 4) == 0) {
        v2 = v1;
    } else {
        v3 = v1 & 0xfffffffb;
        a1->f0x14_32 = v3;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v2 = v3;
        } else {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 34);
            v2 = a1->f0x14_32;
        }
    }
    if ((v2 >> 12) & 1) {
        a1->f0x14_32 = (uint32_t)v2 & 0xffffefff;
        v2 = a1->f0x28_64 | a1->f0x18_64;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            return ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 44);
        }
    }
    return v2;
}

void sub_1440b9150(struct s_1440b9150_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v4, v8, v9;
    uint64_t v3, v5, v7;
    struct s_1440b9150_32 *v6;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = (void *)a1->f0xb10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(v1)) + 180);
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)(v1)) + (v3 << 2) + 184);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                v9 = v6->f0x30_32;
                v7 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64;
            }
        } else {
            v7 = 0;
        }
        if (v7 == (uint64_t)a2) {
            sub_140f97fe0(a1, 0, 0, 0); return;
        }
        v3 = v3 + 1;
        if (v2 == v3) break;
    }
    return;
}

void sub_1440b9230(struct s_1440b9230_0 *a1, uint16_t a2, uint16_t a3)
{
    uint64_t v1;
    struct s_1440b9230_32 *v2;
    struct s_1440b9230_33 *v3;
    struct s_1440b9230_34 *v4;

    if (a2 == 128) {
        v1 = 0;
    } else {
        if (a2 != 4) {
            return;
        }
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
        v3 = (struct s_1440b9230_33 *)sub_144f1ba00(v2->f0xc_32, ((void *)(v2->f0x10_64)), a3);
        if (v3 == NULL || (v3->f0x3a_8 & 0xe0) == 0) {
            return;
        }
        v4 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
        v1 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x8_64)), v4->f0x10_16, 0xd56b63c5)));
    }
    a1->f0x888_64 = v1;
    return;
}

void sub_1440b9290(struct s_1440b9290_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((uint8_t)sub_1440b92d0(a1, a2) == 0) {
        v1 = a1->f0x15c_32;
        if (v1 != a1->f0x158_32) {
            a1->f0x15c_32 = v1 + 1;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 352) = a2;
        }
    }
    return;
}

int8_t sub_1440b92d0(struct s_1440b92d0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    bool v4;

    v1 = a1->f0x15c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((uint64_t)v1 << 2) - 4;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)((void *)a1)) + v3 + 352) == a2;
        if (v4) break;
        if (v2 != v3) {
            v3 = v3 + 4;
        } else {
            break;
        }
    }
    return v4;
}

int32_t sub_1440b9310(struct s_1440b9310_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v2 = a1->f0x8_64;
    v1 = a1->f0x64_32;
    v3 = sub_144e511b0(v2, v1, 0, 0);
    if ((uint8_t)v3 == 0) {
        v3 = sub_144e511b0(v2, v1, 1, 0);
        if ((uint8_t)v3 == 0) {
            v3 = sub_144e511b0(v2, v1, 2, 0);
            if ((uint8_t)v3 == 0) {
                return sub_144e511b0(v2, v1, 3, 0);
            }
        }
    }
    return (v3 & 0xffffffffffffff00) | 1;
}

void sub_1440b9390(struct s_14003d120_0 *a1)
{
    sub_14003d120(a1);
    sub_14003e3e0(((struct class_1465a3d30 *)(a1)), 0); return;
}

void sub_1440b93b0(struct s_1440b93b0_0 *a1)
{
    a1->f0x15c_32 = 0;
    return;
}

int8_t sub_1440b93c0(struct s_1440b93c0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x40) != 0), 0)) {
        v2 = (uint8_t)v1 >> 7;
    } else if (a1->f0x1050_64 == 0) {
        v2 = 0;
    } else {
        v2 = (a1->f0x106c_8 & 0x20) >> 5;
    }
    return v2;
}

void sub_1440b93f0(struct s_1440b93f0_0 *a1, uint32_t a2)
{
    a1->f0xae8_32 = a2 + *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1440b9400(struct s_1440b9400_0 *a1, void *a2)
{
    void *v1, *v2, *v4;
    uint32_t v3, v5, v12, v14, v16;
    uint64_t v6, v7, v8, v9, v15, v18;
    uint8_t v10;
    struct s_1440b9400_36 *v11;
    int64_t v13, v17;
    int32_t v19;
    uint8_t local_248[32];
    uint64_t local_228;
    uint32_t local_21c;
    uint8_t local_218[44];
    uint8_t local_1e8[32];
    uint8_t local_1c0[244];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[40];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = ((char *)(v1)) + 48;
    if (*(uint8_t *)v2 != 3) {
        return;
    }
    if (*(uint8_t *)a2 == 1) {
        v3 = a1->f0x10_32;
        if ((int8_t)v3 >= 0) {
            a1->f0x10_32 = v3 | 0x80;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 7, a1);
            }
        }
    }
    v4 = ((char *)(a2)) + 1;
    if (*(uint8_t *)v4 == 0) {
        return;
    }
    sub_1400ffa50(&local_21c, ((struct s_1400016d0_33 *)(v1)));
    v5 = local_21c;
    if (v5 == 0) {
        return;
    }
    v6 = sub_1458f87e0(((struct s_1400016d0_33 *)(v1)));
    *(uint32_u *)local_1c0 = 0;
    v7 = *(uint64_u *)&g_14ab56e38;
    *(uint128_u *)&local_1c0[8] = 0;
    *(uint32_u *)&local_1c0[24] = 0;
    *(uint128_u *)&local_1c0[32] = 0;
    *(uint32_u *)&local_1c0[48] = 0;
    *(uint128_u *)&local_1c0[56] = 0;
    *(uint32_u *)&local_1c0[72] = 0;
    *(uint128_u *)&local_1c0[80] = 0;
    *(uint32_u *)&local_1c0[96] = 0;
    *(uint128_u *)&local_1c0[104] = 0;
    *(uint32_u *)&local_1c0[120] = 0;
    *(uint128_u *)&local_1c0[128] = 0;
    *(uint32_u *)&local_1c0[144] = 0;
    *(uint128_u *)&local_1c0[152] = 0;
    *(uint32_u *)&local_1c0[168] = 0;
    *(uint32_u *)&local_1c0[192] = 0;
    *(uint128_u *)&local_1c0[176] = 0;
    *(uint32_u *)&local_1c0[216] = 0;
    *(uint128_u *)&local_1c0[200] = 0;
    *(uint32_u *)&local_1c0[240] = 0;
    *(uint128_u *)&local_1c0[224] = 0;
    *(uint64_u *)local_218 = v7;
    *(uint32_u *)&local_218[8] = 0xffffffff;
    *(uint64_u *)&local_218[24] = 18;
    *(uint32_u *)&local_218[32] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v9 = *(uint64_u *)v8;
    if (v9 == 0) {
        *(uint32_u *)&local_218[32] = 0;
    }
    *(uint32_u *)&local_218[36] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v9 = *(uint64_u *)v8;
    }
    if (v9 == 0) {
        *(uint32_u *)&local_218[36] = 0;
    }
    *(uint32_u *)&local_218[40] = 0;
    *(ptr_u *)&local_218[16] = v1;
    local_c8 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_c8, local_b8);
    sub_145edac00(((struct s_145edac00_0 *)(local_a8)), local_b8);
    *(uint64_u *)&local_a8[32] = *(uint64_u *)&g_149e43ecc;
    v10 = *(uint8_t *)v2;
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
    v12 = (uint32_t)(((uint64_t)v1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_1e8 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    if ((uint32_t)v6 == 0) {
        v13 = 0;
    } else {
        v14 = v6;
        do {
            sub_141c0ffa0(((struct s_140040120_33 *)(*(uint64_u *)&g_1499a9f98)), ((struct s_1404f4210_35 *)(local_218)), v5, ((struct s_140253c20_33 *)(local_1c0)));
            v14 = v14 - 1;
        } while (v14 != 0);
        v13 = *(int32_u *)&local_1c0[240];
    }
    sub_142fc2a90(((struct s_142fc11b0_35 *)(local_1c0)), ((struct s_142fc11b0_35 *)(local_248 + v13 * 24 + 136)), v13);
    if (*(int32_u *)&local_1c0[240] < 1) {
        return;
    }
    v15 = (uint64_t)local_1c0;
    v16 = 0;
    v17 = 0;
    do {
        if (*(uint32_u *)v15 == 0) goto continue_b25;
        sub_142fc3700(&local_228, ((struct s_142fc11b0_35 *)(v15)), v1);
        v18 = local_228;
        if (v18 == 0) goto continue_b25;
        sub_1440b7410(((struct s_140014c60_34 *)(local_1e8)));
        *(uint64_u *)&local_1e8[8] = v18;
        sub_143342f00(((struct s_143342f00_0 *)(local_a8)));
        *(uint128_t *)&local_1e8[16] = v_fadd32x4(u128(0x3dcccccd, 0x0), *(uint128_u *)&local_a8[16]);
        if ((uint8_t)sub_1440b9790(((struct s_1401b6170_1 *)(v15)), ((struct s_140057970_32 *)(local_1e8))) != 0) {
            v19 = v16 + 1;
            if (v19 >= *(uint8_t *)v4) {
                return;
            }
            v16 = v19;
        }
    continue_b25:
        v17 = v17 + 1;
        v15 = v15 + 24;
    } while (v17 < *(int32_u *)&local_1c0[240]);
    return;
}

int8_t sub_1440b9790(struct s_1440b9790_0 *a1, struct s_1440b9790_1 *a2)
{
    uint32_t v1, v5, v6, v7, v8;
    uint64_t v2, v9;
    uint8_t v3;
    uint128_t v4;
    uint8_t local_181[1];
    uint8_t local_180[12];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[146];

    v1 = a2->f0x0_32;
    v2 = a2->f0x8_64;
    if ((uint8_t)sub_1440b7430(v1, v2) == 0) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        sub_14086e840(((struct s_14068de80_0 *)(local_d8)), v2, 2);
        *(uint8_t *)&local_d8[64] = 1;
        *(uint32_u *)local_d8 = 0x3f800000;
        *(uint128_u *)&local_d8[4] = 0;
        *(uint32_u *)&local_d8[20] = 0x3f800000;
        *(uint128_u *)&local_d8[24] = 0;
        *(uint64_u *)&local_d8[40] = 0x3f800000;
        *(uint128_t *)&local_d8[48] = v4;
        *(uint8_t *)&local_d8[145] = *(uint8_t *)&local_d8[145] | 1;
        v5 = a1->f0x10_32;
        if (v5 != 8) {
            v6 = v1;
            v7 = v5;
        } else {
            sub_1415afc70(((struct s_1415afc70_0 *)(local_180)));
            *(uint32_u *)local_180 = 0xf60fe8b1;
            ((int32_t (*)(FD_ANYARGS))sub_1404bf2e0)(local_d8, local_180, 2);
            v7 = a1->f0x10_32;
            v6 = a2->f0x0_32;
        }
        v8 = a1->f0x14_32;
        *(ptr_u *)local_f8 = local_181;
        *(uint32_u *)local_180 = v6;
        *(ptr_u *)&local_f8[8] = (void *)sub_140004380;
        *(v256_u *)local_158 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        *(ptr_u *)&local_f8[16] = (void *)sub_140004380;
        *(ptr_u *)local_118 = local_180;
        *(uint32_u *)&local_180[4] = v8;
        *(uint32_u *)&local_180[8] = v7;
        *(ptr_u *)&local_118[8] = (void *)sub_1440b9910;
        *(ptr_u *)&local_118[16] = (void *)sub_140ac0700;
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        v9 = sub_141276fa0(((struct s_141277140_1 *)(local_d8)), local_118, local_f8, local_158, ((uint64_t)(local_138)));
        v3 = (int32_t)v9 > -1;
    }
    return v3;
}

void sub_1440b9910(struct s_1440b9910_0 *a1, uint64_t a2, struct s_1440b9910_2 *a3)
{
    uint32_t v1, v5, v6, v7, v9, v11, v14, v16;
    uint64_t v2, v18;
    struct s_1440b9910_33 *v3;
    struct s_1440b9910_32 *v4;
    struct s_1440b9910_34 *v8;
    int32_t v10, v13;
    struct s_1440b9910_35 *v12;
    struct s_1440b9910_36 *v15;
    struct s_140d0edd0_0 *v17;

    if (a3 == NULL) {
        return;
    }
    sub_1409a12c0(a3, 0, 1, 1);
    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1440b9910_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a3->f0x9c_32;
    v8 = (struct s_1440b9910_34 *)sub_1450bb780(v7);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        sub_1415a7a10(v8->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
        v9 = a3->f0x9c_32;
    }
    if ((uint8_t)sub_144f40610(v9) == 0) {
        sub_14509ce30(a3, 1, 1, 0);
    }
    sub_141430390(a3, 27, 1, 0);
    sub_14194ede0(a3, 19, 1, 0);
    v10 = a1->f0x4_32;
    if (v3 == NULL) {
        v11 = v10;
    } else {
        v12 = (struct s_1440b9910_35 *)sub_144fa4e80(v3->f0x9c_32);
        if (v12 == NULL) {
            v11 = v10;
        } else {
            v13 = v12->f0x1f0_32;
            v11 = v13 > -1 ? v13 : v10;
        }
    }
    v14 = a3->f0x9c_32;
    v15 = (struct s_1440b9910_36 *)sub_140a0aa60(v14);
    if (v15 == NULL) {
        v16 = v14;
    } else {
        v15->f0x1f0_32 = v11;
        v16 = a3->f0x9c_32;
    }
    v17 = (struct s_140d0edd0_0 *)sub_140adfb80(v16);
    if (__builtin_expect(!!(v17 == NULL), 1)) {
        return;
    }
    sub_141419540(v17, v11);
    sub_1458130e0(v17, 1, 1, 1);
    if (a1->f0x8_32 == 8) {
        if ((uint8_t)sub_1440b9ad0() != 0) {
            sub_140d0edd0(v17, 18);
        }
    }
    v18 = sub_1440b9ae0();
    sub_141a0f640(a3, (uint8_t)v18, 1, 0, 0);
    return;
}

int8_t sub_1440b9ad0(void)
{
    return *(uint8_t *)&g_149e43ed4;
}

int8_t sub_1440b9ae0(void)
{
    return *(uint8_t *)&g_149e43ed5;
}

uint64_t sub_1440b9af0(struct s_1440b9af0_0 *a1)
{
    struct s_1440b9af0_33 *v1;
    void *v2;
    int32_t v3;
    uint64_t v4;

    v1 = (struct s_1440b9af0_33 *)sub_1450da490(*(uint32_u *)(a1->f0x18_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)v1)) + 2812;
    if (v2 != a1) {
        v3 = a1->f0x10_32;
        v1->f0xb0c_32 = v3;
        if (v3 != 0) {
            v4 = (int64_t)v3 << 2;
            v1 = NULL;
            do {
                *(uint32_u *)(((char *)(v2)) + (uint64_t)v1) = *(uint32_u *)(((char *)((void *)a1)) + (uint64_t)v1);
                v1 = ((struct s_14022a9b0_35 *)(((char *)((void *)v1)) + 4));
            } while (v4 != (uint64_t)v1);
        }
    }
    return (uint64_t)v1;
}

void sub_1440b9b50(struct s_1440b9b50_0 *a1, struct s_1440b9b50_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return;
    }
    *(uint128_u *)a1 = 0;
    v1 = a2->f0x10_32;
    a1->f0x10_32 = v1;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 2;
        v3 = 0;
        do {
            *(uint32_u *)(((char *)((void *)a1)) + v3) = *(uint32_u *)(((char *)((void *)a2)) + v3);
            v3 = v3 + 4;
        } while (v2 != v3);
    }
    a1->f0x18_64 = a2->f0x18_64;
    return;
}

void sub_1440b9b90(struct s_1440b9b90_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x138e_16 = 0;
    a1->f0x1390_32 = a2;
    a1->f0x1394_32 = a3;
    return;
}

void *sub_1440b9bb0(struct s_1440b9bb0_0 *a1, struct s_142b6c370_2 *a2)
{
    void *v1;
    struct class_146333980 *v2, *v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL || *(uint8_t *)(((char *)(v1)) + 48) != 3) {
        return NULL;
    }
    v2 = (struct class_146333980 *)a1->f0xb10_64;
    if (v2 == NULL) {
        v3 = (struct class_146333980 *)sub_144f97130(1312);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            ((struct class_146333980 *)(v3))->ctor();
        }
        a1->f0xb10_64 = (uint64_t)v3;
    } else {
        ((struct class_146333980 *)(v2))->sub_143065240();
        v3 = (struct class_146333980 *)a1->f0xb10_64;
    }
    if (v3 != NULL) {
        ((struct class_146333980 *)(v3))->sub_142b6c370(((struct s_1402f1740_32 *)(v1)), a2);
        return (void *)v3;
    }
    return NULL;
}

void *sub_1440b9c40(struct s_1440b9c40_0 *a1, void *a2)
{
    void *v1;
    struct class_146333980 *v2, *v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL || *(uint8_t *)(((char *)(v1)) + 48) != 3) {
        return NULL;
    }
    v2 = (struct class_146333980 *)a1->f0xb10_64;
    if (v2 == NULL) {
        v3 = (struct class_146333980 *)sub_144f97130(1312);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            ((struct class_146333980 *)(v3))->ctor();
        }
        a1->f0xb10_64 = (uint64_t)v3;
    } else {
        ((struct class_146333980 *)(v2))->sub_143065240();
        v3 = (struct class_146333980 *)a1->f0xb10_64;
    }
    if (v3 != NULL) {
        ((struct class_146333980 *)(v3))->sub_142b6c4a0(((struct s_1402f1740_32 *)(v1)), a2);
        return (void *)v3;
    }
    return NULL;
}

void sub_1440b9cd0(struct s_1440b9cd0_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x508_8 = a1->f0x508_8 | 1;
    }
    return;
}

void sub_1440b9ce0(struct s_140872830_3 *a1, struct s_140872830_2 *a2)
{
    struct s_1450cb0e0_0 *v1;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    ((struct class_1462a0610 *)((struct class_1462a0610 *)&local_148))->ctor_2(a2, a1);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
    local_148 = (uint64_t)&g_1467149b0;
    v1 = (struct s_1450cb0e0_0 *)local_48;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &local_48);
    }
    local_48 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
    return;
}

void sub_1440b9d60(struct s_1440b9d60_0 *a1)
{
    struct s_14157afd0_1 *v1;
    struct s_1436e75f0_1 *v2;
    uint8_t v3, v4;
    uint64_t v5, v8, v24, v55;
    uint128_t v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v29, v30, v37, v38,
        v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    void *v7, *v28, *v32, *v33, *v34, *v59, *v60;
    float v20, v31, v36;
    uint32_t v23, v26, v27, v35, v53, v54, v57, v58;
    struct s_1440b9d60_32 *v25;
    struct s_1440b9d60_33 *v42;
    struct s_1440b9d60_34 *v56;
    uint8_t local_1e9[1];
    uint8_t local_1e8[16];
    uint32_t local_1cc;
    uint128_t local_1c8;
    uint8_t local_1b8[88];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    if ((uint8_t)sub_144fa4c80(a1, 21) != 0) {
        return;
    }
    v1 = (struct s_14157afd0_1 *)sub_140dfc470(a1, 18);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1436e75f0_1 *)sub_14003d9b0(0, 3, v1);
    if (v2 == NULL) {
        return;
    }
    sub_1436e75f0(&local_1cc, v2, 3);
    if ((uint32_t)sub_142ff3aa0(a1, local_1e9, 0, 3, local_1cc, ((uint64_t)(v1))) != 1) {
        return;
    }
    if ((uint8_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) == 0) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_1b8)));
    *(uint64_u *)&local_1b8[80] = 0xffffffff00000000;
    sub_142f8eb80(((struct s_1401013c0_1 *)(local_1b8)));
    sub_145071840(((struct s_1400ff690_0 *)(local_c8)));
    sub_140fc9250(((struct s_1400ff690_0 *)(local_c8)), a1);
    sub_140fc9280(&local_1c8, ((struct s_1401013c0_1 *)(local_c8)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    v3 = *(uint8_t *)&g_1499f7320;
    v4 = v3;
    if (v3 == 1) {
        v5 = sub_144ef6280(a1->f0x9c_32);
        if (v5 != 0) {
            if ((*(uint8_t *)(v5 + 70) & 0x10) != 0) goto L_b27;
            v4 = (*(uint8_t *)(v5 + 210) & 0x10) != 0 ? 0 : (uint32_t)v3;
        }
    }
    if (v4 != 0) {
        v6 = local_1c8;
        if ((v_fcmp_une32x4(v6, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v7 = ((char *)((void *)a1)) + 112;
            local_138 = *(uint128_t *)v7;
            sub_144dc3790(&local_138, local_1e8);
            v8 = ((uint64_t)(sub_1453aaf60(1)));
            v9 = *(uint128_t *)(v8 + 48);
            v10 = *(uint128_t *)v8;
            v11 = *(uint128_t *)(v8 + 16);
            v12 = *(uint128_t *)(v8 + 32);
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v9);
            local_148 = *(uint128_t *)v7;
            sub_144dc3790(&local_148, &local_d8);
            v15 = v_shuffle32x4(v10, v12, 0, 4, 1, 5);
            v16 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
            v17 = v_fsub32x4(local_d8, v14);
            v18 = (uint32_t)v17;
            v19 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v10, v12, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v15, v16, 0, 4, 1, 5))));
            v20 = f32_max_x86(*(float_u *)&g_1499f7328, *(float_u *)&g_1499f732c);
            v21 = v_fmuladd32x4(v12, 0, v_fmuladd32x4(v11, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmuladd32x4(0, v10, v14)));
            local_f8 = v21;
            v22 = (uint128_t)as_u32(v20 + v20);
            local_e8 = v_fmuladd32x4(v11, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v21);
            if ((uint8_t)sub_142fa5ca0(((struct s_1401013c0_1 *)(local_1b8)), a1, v1, &local_f8, ((uint64_t)(&local_e8)), 1) != 0) {
                if ((uint8_t)sub_142f959a0(((struct s_1401013c0_1 *)(local_1b8))) != 0) {
                    v23 = *(uint32_u *)&local_1b8[40];
                    v24 = (uint64_t)v23 & 0x1ffff;
                    if (v24 != 0x1ffff) {
                        v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                        if (v25 != NULL) {
                            v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                            if (((v26 >> 17) & 0x3ff) == v23 >> 22) {
                                v27 = v25->f0x30_32;
                                if ((v26 & v27) == v27) {
                                    v28 = (void *)v25->f0x0_64;
                                    if (v28 != NULL) {
                                        if ((uint8_t)sub_142fff220(((struct s_1400016d0_33 *)(((char *)(v28)) + (uint32_t)v24 * v25->f0x8_32))) == 0) goto L_b27;
                                    }
                                }
                            }
                        }
                    }
                    v29 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_1b8[64], u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                    if (v31 >= *(float_u *)&g_1499f733c) {
                        v32 = (void *)&g_1499f7344;
                        v33 = (void *)&g_1499f732c;
                        v34 = (void *)&g_1499f7340;
                    } else {
                        if (!(1.0f - as_f32(as_u32(v31) & 0x7fffffff) >= *(float_u *)&g_1499f7330)) goto L_b27;
                        v32 = (void *)&g_1499f7338;
                        v33 = (void *)&g_1499f7328;
                        v34 = (void *)&g_1499f7334;
                    }
                    v35 = *(uint32_u *)v32;
                    v37 = *(uint32_u *)v34;
                    v36 = *(float_u *)v33;
                    sub_144fa06a0(((struct s_1401013c0_1 *)(local_1b8)), &local_108);
                    v38 = local_108;
                    v39 = v_fsub32x4(*(uint128_t *)local_1e8, v38);
                    v40 = v_fmul32x4(v39, v39);
                    if (v36 * v36 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))) {
                        v41 = v_fsub32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v6);
                        if ((v_fcmp_uge32x4(v41, v_shuffle32x4(v37, v37, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            if ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)v35, (uint128_t)v35, 0, 0, 0, 0), v41) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                if (__builtin_expect(!!((uint8_t)sub_1440ba3e0(a1, v1, ((struct s_1401013c0_1 *)(local_1b8)), v2, 1, 0) != 0), 0)) {
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b27:
    v42 = (struct s_1440b9d60_33 *)sub_1450da490(a1->f0x9c_32);
    if (v42 == NULL || v42->f0x1d4_32 != 0) {
        return;
    }
    v43 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v44 = *(uint32_u *)&g_1499f73d4;
    v45 = *(uint32_u *)&g_1499f73d8;
    v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v47 = *(uint32_u *)&g_1499f73d0;
    v48 = local_1c8;
    v49 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 80), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v43))));
    if ((v_fcmp_une32x4(v48, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v50 = v_fadd32x4(v49, u128(0x80000000bf800000, 0x8000000080000000));
    } else {
        v50 = v_shuffle32x4(v49, v48, 0, 1, 4, 3);
    }
    v51 = *(uint32_u *)&g_1499f7344;
    local_158 = v43;
    v52 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0)), u128(0x80000000bf800000, 0x8000000080000000), v50);
    sub_144dc3790(&local_158, local_1e8);
    v53 = *(uint32_u *)&local_1e8[8];
    *(uint64_u *)local_128 = v52;
    *(uint32_u *)&local_128[8] = v53;
    local_118 = v52;
    *(uint32_u *)&local_128[12] = (uint32_t)(v52 >> 96);
    if ((uint8_t)sub_142fa5ca0(((struct s_1401013c0_1 *)(local_1b8)), a1, v1, local_128, ((uint64_t)(&local_118)), 0) == 0) {
        return;
    }
    if ((uint8_t)sub_142f959a0(((struct s_1401013c0_1 *)(local_1b8))) == 0) {
        return;
    }
    v54 = *(uint32_u *)&local_1b8[40];
    v55 = (uint64_t)v54 & 0x1ffff;
    if (v55 != 0x1ffff) {
        v56 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v54 >> 17) & 0x1f) << 3))));
        if (v56 != NULL) {
            v57 = *(uint32_u *)(v56->f0x28_64 + (v55 << 2));
            if (((v57 >> 17) & 0x3ff) == v54 >> 22) {
                v58 = v56->f0x30_32;
                if ((v57 & v58) == v58) {
                    v59 = (void *)v56->f0x0_64;
                    if (v59 != NULL) {
                        v60 = ((char *)(v59)) + (uint32_t)v55 * v56->f0x8_32;
                        if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v60)) + 48) & 0x1f)) & 1) {
                            if ((uint8_t)sub_144fa4c80(((struct s_1400016d0_33 *)(v60)), 21) != 0) {
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(local_1b8)), local_1e8);
    sub_1440ba3e0(a1, v1, ((struct s_1401013c0_1 *)(local_1b8)), v2, 0, *(float_u *)&local_1e8[8] - as_f32((uint32_t)v_shuffle64x2(v52, v52, 1, 2)) > *(float_u *)&g_1499f73e0);
    return;
}

int32_t sub_1440ba3e0(struct s_145224ba0_1 *a1, struct s_1440ba3e0_1 *a2, struct s_1440ba3e0_2 *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v5, v7, v8, v9, v11, v13, v20, v23, v26;
    uint8_t v2, v3, v10, v14, v22, v25, v30;
    struct s_1440ba3e0_32 *v4;
    struct s_1440ba3e0_33 *v6;
    void *v12;
    struct s_140d24360_0 *v15;
    uint64_t v16, v21, v24, v32;
    v256_t v17, v18, v19, v27, v28, v29, v31, v33;
    struct s_1440ba3e0_34 *v34;
    struct s_142ffc740_16 *v35;
    uint32_t local_4fc;
    uint8_t local_4f8[21];
    uint8_t local_4e0[32];
    uint8_t local_4b8[12];
    uint8_t local_4a8[21];
    uint8_t local_490[44];
    uint8_t local_458[396];
    uint8_t local_2c8[68];
    uint8_t local_278[12];
    uint8_t local_268[68];
    uint8_t local_218[396];
    uint8_t local_88[68];

    if ((uint8_t)sub_142f959a0(a3) == 0) {
        v1 = 0;
    } else {
        v2 = a6;
        sub_140d23550(((struct s_140d23550_0 *)(local_4b8)));
        *(ptr_u *)&local_458[72] = a4;
        *(uint64_u *)&local_4b8[4] = 0x300000003;
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_458[84] = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        v6 = (struct s_1440ba3e0_33 *)((void * (*)(FD_ANYARGS))sub_1450da490)(a2->f0x9c_32, 0);
        if (v2 == 0) {
            if (v6 == NULL) {
                v7 = *(uint32_u *)local_4b8;
            } else if ((uint8_t)sub_1440ba810(v6, 3) == 0 && *(uint8_t *)&g_1499a8124 == 0 && (v6->f0xd24_8 & 1) == 0) {
                v8 = *(uint32_u *)local_4b8;
                v7 = ((v6->f0xd28_32 >> 1) & 4) | v8;
            } else {
                v9 = *(uint32_u *)local_4b8 | 1;
                v7 = ((v6->f0xd28_32 >> 1) & 4) | v9;
            }
        } else {
            v7 = *(uint32_u *)local_4b8 | 1;
            if (v6 != NULL) {
                v7 = ((v6->f0xd28_32 >> 1) & 4) | v7;
            }
        }
        v10 = a5;
        *(uint32_u *)local_4b8 = v7 | 0x40;
        if ((uint8_t)sub_1416568d0(a2, 3, &local_4fc) != 0) {
            v11 = local_4fc;
            *(uint8_t *)&local_458[384] = 1;
            *(uint32_u *)&local_458[388] = v11;
        }
        v12 = ((char *)((void *)a3)) + 24;
        *(uint64_u *)&local_4a8[13] = a3->f0xd_64;
        *(uint128_t *)local_4a8 = *(uint128_t *)a3;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_490)), ((struct s_1400028d0_0 *)(v12)));
        *(uint64_u *)&local_490[24] = a3->f0x30_64;
        if (v10 == 0) {
            v13 = *(uint32_u *)local_4b8;
            *(uint32_u *)local_4b8 = v13 | 0xc0000;
            v14 = *(uint8_t *)&g_1499f7402;
            if (v14 == 1) {
                *(uint32_u *)local_4b8 = v13 | 0xc0002;
            }
            *(uint32_u *)&local_458[64] = 0xcde0b765;
            sub_145224aa0(((struct s_1400ff690_0 *)(local_4f8)), a1);
        } else {
            if (*(uint8_t *)&g_1499f7401 == 1) {
                *(uint8_t *)local_4b8 = *(uint8_t *)local_4b8 | 2;
            }
            *(uint32_u *)&local_458[80] = 0xce8fc96e;
            sub_145224aa0(((struct s_1400ff690_0 *)(local_4f8)), a1);
            if (*(uint8_t *)&g_1499f7400 == 1) {
                *(uint64_u *)&local_4f8[13] = a3->f0xd_64;
                *(uint128_t *)local_4f8 = *(uint128_t *)a3;
                sub_1453c60b0(((struct s_1400028d0_0 *)(local_4e0)), ((struct s_1400028d0_0 *)(v12)));
                *(uint64_u *)&local_4e0[24] = a3->f0x30_64;
            }
        }
        v15 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        *(uint32_u *)&local_278[8] = *(uint32_u *)&local_4b8[8];
        v16 = *(uint64_u *)local_4b8;
        *(uint64_u *)local_278 = v16;
        sub_145072400(((struct s_1400ff690_0 *)(local_268)), ((struct s_1404e9720_34 *)(local_4a8)));
        *(uint32_u *)&local_268[64] = *(uint32_u *)&local_490[40];
        sub_145072400(((struct s_1400ff690_0 *)(local_218)), ((struct s_1404e9720_34 *)(local_458)));
        v17 = *(v256_u *)&local_458[96];
        v18 = *(v256_u *)&local_458[116];
        v19 = *(v256_u *)&local_458[152];
        v20 = *(uint32_u *)&local_458[184];
        v22 = *(uint8_t *)&local_458[200];
        v23 = *(uint32_u *)&local_458[240];
        v21 = *(uint64_u *)&local_458[192];
        v24 = *(uint64_u *)&local_458[248];
        v25 = *(uint8_t *)&local_458[256];
        v26 = *(uint32_u *)&local_458[296];
        v27 = *(v256_u *)&local_458[208];
        *(v256_u *)&local_218[64] = *(v256_u *)&local_458[64];
        *(v256_u *)&local_218[96] = v17;
        *(v256_u *)&local_218[116] = v18;
        *(v256_u *)&local_218[152] = v19;
        *(uint32_u *)&local_218[184] = v20;
        *(uint8_t *)&local_218[200] = v22;
        *(uint64_u *)&local_218[192] = v21;
        v28 = *(v256_u *)&local_458[352];
        v29 = *(v256_u *)&local_458[364];
        v30 = *(uint8_t *)&local_458[312];
        *(v256_u *)&local_218[208] = v27;
        v31 = *(v256_u *)&local_458[264];
        *(uint32_u *)&local_218[240] = v23;
        *(uint64_u *)&local_218[248] = v24;
        *(uint8_t *)&local_218[256] = v25;
        v32 = *(uint64_u *)&local_458[304];
        *(v256_u *)&local_218[264] = v31;
        v33 = *(v256_u *)&local_458[320];
        *(uint32_u *)&local_218[296] = v26;
        *(uint64_u *)&local_218[304] = v32;
        *(uint8_t *)&local_218[312] = v30;
        *(v256_u *)&local_218[352] = v28;
        *(v256_u *)&local_218[364] = v29;
        *(v256_u *)&local_218[320] = v33;
        ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_88, local_2c8, (uint8_t)v26, v25);
        *(uint32_u *)&local_88[64] = *(uint32_u *)&local_2c8[64];
        v34 = (struct s_1440ba3e0_34 *)sub_1437085c0(v15, 0x5891aa13, ((struct s_1404e9720_34 *)(local_4f8)), ((struct s_14286a180_3 *)(local_278)));
        v1 = ((uint64_t)local_2c8 & 0xffffffffffffff00) | (uint8_t)(v34 != NULL);
        if (v34 == NULL) {
            return v1;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 1))(v34, 0xed54a967)   != 0) {
            sub_140d23b80(v34, ((struct s_140d23b80_1 *)(local_4b8)));
            v35 = (struct s_142ffc740_16 *)v34->f0xbd0_64;
            if (v35 == NULL) {
                v34->f0xbd0_64 = ((uint64_t)(sub_142ffc740(a3)));
            } else {
                sub_142ffc790(v35, a3);
            }
        }
    }
    return v1;
}

int8_t sub_1440ba810(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(*(uint32_u *)(((char *)(a1)) + 3340) - 1 < a2), 0)) {
        return 0;
    }
    return *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 3344) != 1;
}

void sub_1440ba830(struct s_140b08940_0 *a1, struct s_1440ba830_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1440ba830_32 *v3;
    void *v6, *v7;
    struct s_1405d2f10_0 *v8;

    sub_140f983c0(a1);
    if ((uint8_t)sub_145311e80(a2) == 0) {
        return;
    }
    sub_140b08940(a1, 1, 0);
    sub_140fc3930(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 4896)), a2);
    v1 = a2->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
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
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
        if ((uint8_t)sub_14509d110(((struct s_1400016d0_33 *)(v7))) != 0) {
            v8 = (struct s_1405d2f10_0 *)sub_1450da530(*(uint32_u *)(((char *)(v7)) + 156));
            if (v8 != NULL) {
                sub_1405d2f10(v8); return;
            }
        }
    }
    return;
}

void sub_1440ba910(struct s_1440ba910_0 *a1, struct s_1440ba910_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t v1, v19, v27, v34, v35, v38, v46, v52;
    uint32_t v2, v3, v18, v21, v22, v26, v37;
    uint128_t v4, v5, v6, v9, v10, v11, v14, v15, v16, v45, v49, v51, v53, v54, v57;
    float v7, v8, v12, v13, v17;
    struct s_1440ba910_32 *v20;
    void *v23, *v24, *v33, *v44;
    struct s_144e43940_1 *v25;
    struct s_1440ba910_34 *v28;
    struct s_1440ba910_36 *v29;
    uint16_t v30, v31, v32, v41, v42, v43;
    struct s_1440ba910_37 *v36;
    struct s_1440ba910_39 *v39;
    struct s_1440ba910_41 *v40;
    v256_t v47, v48, v50, v55, v56, v58;
    uint8_t local_a0[6];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    sub_140f983c0(a1);
    if ((uint8_t)sub_145311e80(a2) == 0) {
        return;
    }
    sub_1440ba830(a1, a2);
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = a5;
    v3 = a1->f0x10_32;
    if (!((v3 >> 28) & 1)) {
        a1->f0x10_32 = v3 | 0x10000000;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 28);
        }
    }
    sub_144fa06a0(a2, local_98);
    local_88 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_88, &local_78);
    v4 = v_fsub32x4(*(uint128_t *)local_98, local_78);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    a1->f0x1360_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * v7, 0.5f), v8, v8) * v7);
    v9 = *(uint128_t *)a3;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    a1->f0x1364_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13) * v12);
    v14 = *(uint128_t *)a3;
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32(rsqrtss((uint32_t)v16));
    a1->f0x1368_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)) & as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * as_f32((uint32_t)v16), 0.5f), v17, v17) * as_f32((uint32_t)v16));
    *(uint128_t *)(((char *)((void *)a1)) + 4976) = *(uint128_t *)a4;
    a1->f0x1380_32 = v2;
    a1->f0x1384_32 = *(uint32_u *)&g_14abbef40;
    v18 = a2->f0x28_32;
    v19 = (uint64_t)v18 & 0x1ffff;
    if (v19 == 0x1ffff) {
        return;
    }
    v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
    if (v20 == NULL) {
        return;
    }
    v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
    if (((v21 >> 17) & 0x3ff) != v18 >> 22) {
        return;
    }
    v22 = v20->f0x30_32;
    if ((v21 & v22) != v22) {
        return;
    }
    v23 = (void *)v20->f0x0_64;
    if (v23 == NULL) {
        return;
    }
    v24 = ((char *)(v23)) + (uint32_t)v19 * v20->f0x8_32;
    if (*(uint8_t *)(((char *)(v24)) + 48) == 3) {
        return;
    }
    v25 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v24)) + 56)));
    if (v25 == NULL) {
        return;
    }
    sub_144e43930(v25, ((struct s_14016a100_0 *)(local_98)));
    v26 = *(uint32_u *)local_98;
    v27 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v26 << 4);
    if (*(uint16_u *)(v27 + 8) != (uint16_t)(v26 >> 16)) {
        return;
    }
    v28 = ((struct s_1440ba910_34 *)(*(ptr_u *)v27));
    if (v28 == NULL) {
        return;
    }
    v29 = ((struct s_140651870_40 *)(*(ptr_u *)(v28->f0x8_64 + 32)));
    if (v29 == NULL) {
        return;
    }
    if (v29->f0x10_8 != 6) {
        return;
    }
    v30 = *(uint16_u *)&local_98[4];
    if (v30 != 0xfffe) {
        v31 = (uint16_t)sub_1403dc2f0(v28, v30);
        if (v31 == 0xffff || v31 >= v29->f0x9a_16) {
            return;
        }
        v29 = ((struct s_140651870_40 *)(*(ptr_u *)(v29->f0x70_64 + ((uint64_t)v31 << 3))));
        if (v29 == NULL) {
            return;
        }
        if (v29->f0x10_8 != 6) {
            return;
        }
        v16 = __clobbered_xmm3;
    }
    v32 = v29->f0x9a_16;
    if (v32 == 0) {
        return;
    }
    v33 = (void *)v29->f0x88_64;
    v34 = (uint32_t)v32 << 4;
    v35 = 0;
    for (;;) {
        if ((*(uint8_t *)(((char *)(v33)) + v35 + 10) & 1) != 0) break;
        v35 = v35 + 16;
        if (v34 == v35) {
            return;
        }
    }
    v36 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v1 + 56)));
    if (v36 == NULL) {
        return;
    }
    v36->f0xf8_64 = 0x10000;
    sub_144e43930(v36, ((struct s_14016a100_0 *)(local_a0)));
    v37 = *(uint32_u *)local_a0;
    v38 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v37 << 4);
    if (*(uint16_u *)(v38 + 8) != (uint16_t)(v37 >> 16)) {
        return;
    }
    v39 = ((struct s_1440ba910_39 *)(*(ptr_u *)v38));
    if (v39 == NULL) {
        return;
    }
    v40 = ((struct s_140651870_40 *)(*(ptr_u *)(v39->f0x8_64 + 32)));
    if (v40 == NULL || v40->f0x10_8 != 6) {
        return;
    }
    v41 = *(uint16_u *)&local_a0[4];
    if (v41 != 0xfffe) {
        v42 = (uint16_t)sub_1403dc2f0(v39, v41);
        if (v42 == 0xffff || v42 >= v40->f0x9a_16) {
            return;
        }
        v40 = ((struct s_140651870_40 *)(*(ptr_u *)(v40->f0x70_64 + ((uint64_t)v42 << 3))));
        if (v40 == NULL || v40->f0x10_8 != 6) {
            return;
        }
        v16 = __clobbered_xmm3;
    }
    v43 = v40->f0x9a_16;
    if (v43 == 0) {
        return;
    }
    v44 = (void *)v40->f0x88_64;
    v45 = v_eq32x4(v16, v16);
    v46 = (uint32_t)((uint64_t)v43 + 3) >> 2 << 6;
    v47 = zext256_64((uint64_t)v43 - 1);
    v48 = v_shuffle64x4(v47, v47, 0, 0, 0, 0);
    v49 = trunc128_256(v48) ^ u128(0x8000000000000000, 0x8000000000000000);
    v50 = xor256(v48, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v51 = u128(0x1, 0x0);
    v52 = 0;
    v53 = u128(0x3, 0x2);
    do {
        v54 = v_sgt64x2(v51 ^ u128(0x8000000000000000, 0x8000000000000000), v49);
        if (((uint8_t)~(uint32_t)v54 & 1) != 0) {
            *(uint64_u *)(((char *)(v44)) + v52) = 0x10000;
        }
        if (((uint8_t)((v_shuffle32x4(v54, v54, 2, 2, 2, 2) ^ v45) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v44)) + v52 + 16) = 0x10000;
        }
        v55 = concat256_128(v53, v51);
        v56 = v_sgt64x4(xor256(v55, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v50);
        v57 = extract64_256(v56, 128);
        if (((uint8_t)((v_shuffle64x2(v57, v57, 0, 0) ^ v45) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v44)) + v52 + 32) = 0x10000;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v56, 128), extract128_256(v56, 128), 2, 2, 2, 2) ^ v45) >> 96) & 1) != 0) {
            *(uint64_u *)(((char *)(v44)) + v52 + 48) = 0x10000;
        }
        v58 = v_add64x4(v55, v256(0x4, 0x4, 0x4, 0x4));
        v52 = v52 + 64;
        v51 = trunc128_256(v58);
        v53 = extract128_256(v58, 128);
    } while (v46 != v52);
    return;
}

void sub_1440bae10(struct s_1440bae10_0 *a1)
{
    uint32_t v1, v9;
    uint64_t v2, v4;
    uint128_t v3, v16, v17;
    struct s_1440bae10_32 *v5;
    struct s_1436e75f0_1 *v6;
    struct s_1440bae10_33 *v7;
    struct s_1440bae10_34 *v8;
    struct s_1440bae10_35 *v10;
    struct s_1440bae10_36 *v11;
    struct s_1440bae10_37 *v12;
    struct s_144fa4cb0_1 *v13;
    struct s_1440bae10_38 *v14;
    float v15;
    void *v18;
    struct s_144fa4cb0_1 *v19;
    struct s_1440bae10_39 *v20;
    struct s_1440bae10_40 *v21;
    uint8_t local_ad[1];
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[72];

    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144da6540(v1)));
    if (v2 != 0) {
        v3 = *(uint128_t *)(v2 + 0x3320);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
            return;
        }
        local_78 = v3;
        sub_145338810(((struct s_1401013c0_1 *)(local_68)), &local_78);
    }
    v4 = sub_144ef6280(v1);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 135) & 4) != 0 || (*(uint8_t *)(v4 + 275) & 4) != 0) {
            return;
        }
    }
    v5 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    v6 = (struct s_1436e75f0_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v5->f0x238_64)), v5->f0x240_16, 0x53ae904);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1440bae10_33 *)sub_144da6540(v1);
    if (v7 != NULL) {
        v8 = (struct s_1440bae10_34 *)v7->f0x1080_64;
        if (v8 != NULL && (v8->f0x1a_8 & 0x40) != 0) {
            return;
        }
    }
    sub_1436e75f0(&local_ac, v6, 0);
    if ((uint32_t)sub_142ff3aa0(a1, local_ad, 0, 0, local_ac, 0) != 1) {
        return;
    }
    v9 = a1->f0x9c_32;
    v10 = (struct s_1440bae10_35 *)sub_144da10f0(v9);
    if (v10 != NULL) {
        v11 = (struct s_1440bae10_36 *)sub_144f3ea40(((struct class_146628a10 *)(v10->f0x650_64)), 16);
        if (v11 != NULL && (v11->f0xd0_32 & 0x1fc0000) == 0x140000) {
            if ((uint8_t)sub_1415bba30(v9) == 0) {
                return;
            }
        }
    }
    v12 = (struct s_1440bae10_37 *)sub_144f3e9a0(v9, 0, 0xffffffff);
    if (v12 != NULL) {
        v13 = (struct s_144fa4cb0_1 *)sub_140a09cc0(((void *)(v12->f0x138_64)), v12->f0x140_16);
        if (v13 != NULL) {
            v14 = (struct s_1440bae10_38 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v13, 0);
            if (v14 != NULL && (v14->f0xa3_8 & 0x40) != 0) {
                local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_a8, &local_88);
                sub_144fa06a0(((struct s_1401013c0_1 *)(local_68)), &local_98);
                v15 = *(float_u *)&g_1499f76ac;
                v16 = v_fsub32x4(local_88, local_98);
                v17 = v_fmul32x4(v16, v16);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > v15 * v15) {
                    return;
                }
            }
        }
    }
    v18 = (void *)sub_1417b2360(a1->f0x9c_32);
    if (v18 == NULL) {
        sub_1440bb0a0(v6, ((struct s_1404e9720_34 *)(local_68)));
        return;
    }
    v19 = (struct s_144fa4cb0_1 *)sub_141927050(v18, 0);
    if (v19 == NULL) {
        sub_1440bb0a0(v6, ((struct s_1404e9720_34 *)(local_68)));
        return;
    }
    v20 = (struct s_1440bae10_39 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v19, 0);
    if (v20 != NULL && (v20->f0xa3_8 & 0x40) != 0) {
        v21 = (struct s_1440bae10_40 *)sub_14151ff70(a1->f0x9c_32);
        if (v21 != NULL && (v21->f0xd0_32 & 0x1fc0000) == 0x100000) {
            return;
        }
    }
    sub_1440bb0a0(v6, ((struct s_1404e9720_34 *)(local_68)));
    return;
}

void sub_1440bb0a0(void *a1, struct s_1440bb0a0_1 *a2)
{
    struct s_140d24360_0 *v1;
    uint32_t v2, v6, v9, v12;
    v256_t v3, v4, v5, v13, v14, v15, v17, v19;
    uint64_t v7, v10, v18;
    uint8_t v8, v11, v16;
    struct s_1440bb0a0_32 *v20;
    uint128_t local_4c8;
    uint8_t local_4b8[12];
    uint8_t local_4a8[21];
    uint8_t local_490[44];
    uint8_t local_458[396];
    uint8_t local_2c8[68];
    uint8_t local_278[12];
    uint8_t local_268[68];
    uint8_t local_218[396];
    uint8_t local_88[68];

    sub_140d23550(((struct s_140d23550_0 *)(local_4b8)));
    *(ptr_u *)&local_458[72] = a1;
    *(uint64_u *)&local_4b8[4] = 0;
    *(uint128_t *)local_4a8 = *(uint128_t *)a2;
    *(uint64_u *)&local_4a8[13] = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_490)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    v1 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    *(uint64_u *)&local_490[24] = a2->f0x30_64;
    *(uint32_u *)&local_458[80] = 0xe0eebbe7;
    v2 = *(uint32_u *)&local_4b8[8];
    *(uint64_u *)local_278 = *(uint64_u *)local_4b8;
    *(uint32_u *)&local_278[8] = v2;
    sub_145072400(((struct s_1400ff690_0 *)(local_268)), ((struct s_1404e9720_34 *)(local_4a8)));
    *(uint32_u *)&local_268[64] = *(uint32_u *)&local_490[40];
    sub_145072400(((struct s_1400ff690_0 *)(local_218)), ((struct s_1404e9720_34 *)(local_458)));
    v3 = *(v256_u *)&local_458[96];
    v4 = *(v256_u *)&local_458[116];
    v5 = *(v256_u *)&local_458[152];
    v6 = *(uint32_u *)&local_458[184];
    v8 = *(uint8_t *)&local_458[200];
    v9 = *(uint32_u *)&local_458[240];
    v7 = *(uint64_u *)&local_458[192];
    v10 = *(uint64_u *)&local_458[248];
    v11 = *(uint8_t *)&local_458[256];
    v12 = *(uint32_u *)&local_458[296];
    v13 = *(v256_u *)&local_458[208];
    *(v256_u *)&local_218[64] = *(v256_u *)&local_458[64];
    *(v256_u *)&local_218[96] = v3;
    *(v256_u *)&local_218[116] = v4;
    *(v256_u *)&local_218[152] = v5;
    *(uint32_u *)&local_218[184] = v6;
    *(uint8_t *)&local_218[200] = v8;
    *(uint64_u *)&local_218[192] = v7;
    v14 = *(v256_u *)&local_458[352];
    v15 = *(v256_u *)&local_458[364];
    v16 = *(uint8_t *)&local_458[312];
    *(v256_u *)&local_218[208] = v13;
    v17 = *(v256_u *)&local_458[264];
    *(uint32_u *)&local_218[240] = v9;
    *(uint64_u *)&local_218[248] = v10;
    *(uint8_t *)&local_218[256] = v11;
    v18 = *(uint64_u *)&local_458[304];
    *(v256_u *)&local_218[264] = v17;
    v19 = *(v256_u *)&local_458[320];
    *(uint32_u *)&local_218[296] = v12;
    *(uint64_u *)&local_218[304] = v18;
    *(uint8_t *)&local_218[312] = v16;
    *(v256_u *)&local_218[352] = v14;
    *(v256_u *)&local_218[364] = v15;
    *(v256_u *)&local_218[320] = v19;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_88, local_2c8, (uint8_t)v12, v11);
    *(uint32_u *)&local_88[64] = *(uint32_u *)&local_2c8[64];
    v20 = (struct s_1440bb0a0_32 *)sub_1437085c0(v1, 0xea9cb026, a2, ((struct s_14286a180_3 *)(local_278)));
    if (v20 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 1))(v20, 0xed54a967)   != 0) {
            sub_140d23b80(v20, ((struct s_140d23b80_1 *)(local_4b8)));
            sub_144fa06a0(((struct s_1401013c0_1 *)(a2)), &local_4c8);
            *(uint128_t *)(((char *)((void *)v20)) + 1104) = local_4c8;
        }
    }
    return;
}

int32_t sub_1440bb310(struct s_1440bb310_0 *a1, struct s_140577710_0 *a2)
{
    void *v1, *v10, *v14, *v50, *v62, *v67;
    uint32_t v2, v5, v8, v9, v11, v22, v23, v25, v27, v28, v37, v40, v43, v44, v47, v48, v49, v64, v65,
        v68;
    uint64_t v3, v6, v17, v41, v45, v51, v69;
    uint8_t v4, v15, v19, v20, v21, v52;
    struct s_1440bb310_33 *v7;
    struct s_1440bb310_34 *v12;
    struct s_1440bb310_35 *v13;
    struct s_140577ab0_1 *v16;
    bool v18;
    struct s_1440bb310_36 *v24;
    struct s_1440bb310_37 *v26;
    struct s_1440bb310_38 *v29;
    struct s_1440bb310_39 *v30;
    struct s_1440bb310_40 *v31;
    struct s_1440bb310_41 *v32;
    struct s_1440bb310_42 *v33;
    struct s_1440bb310_43 *v34;
    struct s_1440bb310_48 *v35;
    struct s_1440bb310_49 *v36;
    struct s_1440bb310_45 *v38;
    struct s_1440bb310_46 *v39;
    struct s_1440bb310_50 *v42;
    struct s_1440bb310_53 *v46;
    uint128_t v53, v54, v55, v56, v57, v58, v59, v60, v61;
    struct s_1440bb310_54 *v63;
    struct s_1440bb310_55 *v66;
    uint64_t local_100;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 4;
    } else {
        if (a1->f0x64_32 == 0 || *(uint8_t *)&g_1499a815a == 1) {
            if ((uint8_t)sub_142ff6570(11, 0) == 0) {
                return 11;
            }
            a1->f0xd24_8 = 1;
        }
        if ((uint8_t)sub_1409eba50(a2, ((struct s_1400016d0_33 *)(v1))) == 0) {
            if ((uint8_t)sub_142ff6570(121, 0) == 0) {
                return 121;
            }
            a1->f0xd24_8 = 1;
        }
        v3 = sub_141290530(((struct s_1400016d0_33 *)(v1)));
        v4 = a1->f0x10_32;
        if ((v4 & (uint8_t)v3) == 1) {
            if (__builtin_expect(!!((uint8_t)sub_142ff6570(148, 0) == 0), 1)) {
                return 148;
            }
            a1->f0xd24_8 = 1;
        }
        if (__builtin_expect(!!((v4 & 4) != 0 || (a1->f0x15_8 & 4) != 0), 1)) {
            v5 = a1->f0x1348_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 != 0x1ffff) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                if (v7 != NULL) {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                        v9 = v7->f0x30_32;
                        if ((v8 & v9) == v9) {
                            v10 = (void *)v7->f0x0_64;
                            if (v10 != NULL) {
                                if ((uint8_t)sub_14509d110(((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32))) != 0) {
                                    if (__builtin_expect(!!((uint8_t)sub_142ff6570(116, 0) == 0), 1)) {
                                        return 116;
                                    }
                                    a1->f0xd24_8 = 1;
                                }
                            }
                        }
                    }
                }
            }
            v11 = *(uint32_u *)(((char *)(v1)) + 156);
            if (__builtin_expect(!!((uint8_t)sub_144dd11b0(v11) == 0), 1)) {
                v12 = (struct s_1440bb310_34 *)sub_14536abf0(v11);
                if (v12 == NULL) {
                    if ((a1->f0x13_8 & 0x40) != 0) goto L_b30;
                } else if ((v12->f0x20_8 & 0x10) != 0) goto L_b30;
                if ((uint8_t)sub_142ff6570(116, 0) == 0) {
                    return 116;
                }
                a1->f0xd24_8 = 1;
            }
        }
    L_b30:
        v13 = (struct s_1440bb310_35 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(v1)), 0);
        v14 = ((char *)(v1)) + 48;
        if (*(uint8_t *)v14 != 4) {
            v15 = 0;
        } else if ((uint8_t)sub_14530f130(((struct s_1400016d0_33 *)(v1)), a2, 0) == 0) {
            v15 = 0;
        } else {
            if (*(uint8_t *)&g_1499a815c == 1) {
                if ((uint8_t)sub_141feda50(((struct s_1400016d0_33 *)(v1))) == 0) {
                    if ((uint8_t)sub_142ff6570(37, 0) == 0) {
                        return 37;
                    }
                    a1->f0xd24_8 = 1;
                }
            }
            v16 = (struct s_140577ab0_1 *)sub_1451d0d80(((struct s_1400016d0_33 *)(v1)), 1);
            if (v16 == NULL) {
                v15 = 1;
            } else if ((uint8_t)sub_140577710(a2, ((struct s_1400016d0_33 *)(v1)), v16) != 0) {
                v15 = 1;
            } else {
                if ((uint8_t)sub_142ff6570(37, 0) == 0) {
                    return 37;
                }
                a1->f0xd24_8 = 1;
                v15 = 1;
            }
        }
        v17 = sub_141feda50(((struct s_1400016d0_33 *)(v1)));
        v18 = v13 == NULL;
        if (v18 || (uint8_t)v17 != 0 || v15 != 0 || (*(uint8_t *)&g_1499a815c & 1) != 0) {
            local_100 = (uint64_t)a2;
            if (v18) {
                v19 = 0;
                v20 = 0;
                v21 = 0;
                goto L_b61;
            }
            v22 = v13->f0xa0_32;
        } else {
            v23 = v13->f0xa0_32;
            if ((v23 >> 13) & 1) {
                if ((uint8_t)sub_142ff6570(37, 0) == 0) {
                    return 37;
                }
                a1->f0xd24_8 = 1;
            }
            if ((v23 >> 14) & 1) {
                v24 = (struct s_1440bb310_36 *)sub_144fa4e80(*(uint32_u *)(((char *)(v1)) + 156));
                if (v24 != NULL) {
                    v25 = v24->f0x2e8_32;
                    if (v25 != 0x1ffff) {
                        v26 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                        v27 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)(v25 & 0x1ffff) << 2));
                        if ((~v27 & v26->f0x30_32) == 0) {
                            if ((v27 & 0x7fe0000) == (v25 & 0xfffe0000) && v26->f0x0_64 != 0) {
                                local_100 = (uint64_t)a2;
                                v22 = v23;
                                goto L_b51;
                            }
                        }
                    }
                }
                if ((uint8_t)sub_142ff6570(37, 0) == 0) {
                    return 37;
                }
                local_100 = (uint64_t)a2;
                a1->f0xd24_8 = 1;
                v22 = v23;
            } else {
                local_100 = (uint64_t)a2;
                v22 = v23;
            }
        }
    L_b51:
        v15 = 1;
        v19 = (v22 >> 17) & 1;
        v20 = (uint32_t)(uint16_t)v22 >> 15;
        v21 = (v22 >> 18) & 1;
        if ((int8_t)v13->f0xa4_8 <= -1) goto L_b72;
    L_b61:
        v28 = *(uint32_u *)(((char *)(v1)) + 156);
        v29 = (struct s_1440bb310_38 *)sub_144fa4a90(v28);
        if (v29 != NULL) {
            v30 = (struct s_1440bb310_39 *)v29->f0x18_64;
            if (v30 != NULL) {
                v15 = 1;
                if ((v30->f0x64_8 & 2) != 0) goto L_b72;
            }
        }
        v31 = (struct s_1440bb310_40 *)sub_144eaa5c0(v28);
        if (v31 == NULL) {
            v15 = 0;
        } else {
            v32 = (struct s_1440bb310_41 *)v31->f0x1f08_64;
            if (v32 == NULL) {
                v15 = 0;
            } else {
                v33 = (struct s_1440bb310_42 *)v32->f0x28_64;
                if (v33 == NULL) {
                    v15 = 0;
                } else {
                    v34 = (struct s_1440bb310_43 *)v33->f0x28_64;
                    if (v34 == NULL) {
                        v15 = 0;
                    } else {
                        v15 = (*(uint8_t *)(v34->f0x10_64 + 866) & 0x20) >> 5;
                    }
                }
            }
        }
        if ((v19 | v20) != 0 || (v21 | v15) != 0) {
        L_b72:
            if ((uint8_t)sub_140b081e0(((struct s_1400016d0_33 *)(v1)), 0) == 0) {
                if (__builtin_expect(!!(v20 == 0), 1)) {
                    if (((v21 ^ 1) | v19) == 0) {
                        v35 = (struct s_1440bb310_48 *)sub_140b43950(((struct s_1400016d0_33 *)(v1)), 0, 1, 0);
                        if (v35 == NULL) {
                            v2 = 43;
                        } else {
                            v36 = (struct s_1440bb310_49 *)sub_144f93d60(v35->f0x24_32, ((void *)(v35->f0x28_64)), 30);
                            if (v36 != NULL && v36->f0x20_32 == 0x6a0bf12f) goto L_b93;
                            v2 = 43;
                        }
                    } else {
                        if (v19 == 0) goto L_b93;
                        v2 = 42;
                    }
                } else {
                    v2 = 41;
                }
            } else if ((v21 | v19) != 1) {
                if (v15 == 0) goto L_b93;
                v37 = *(uint32_u *)(local_100 + 156);
                local_88 = *(uint128_t *)(((char *)(v1)) + 112);
                if ((uint8_t)sub_142ff4ee0(v37, &local_88, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0) goto L_b93;
                v2 = 161;
            } else {
                v38 = (struct s_1440bb310_45 *)sub_140b43950(((struct s_1400016d0_33 *)(v1)), 0, 1, 0);
                if (v38 == NULL) goto L_b93;
                v39 = (struct s_1440bb310_46 *)sub_144f93d60(v38->f0x24_32, ((void *)(v38->f0x28_64)), 30);
                if (((v19 ^ 1) | (v39 == NULL)) != 0) goto L_b93;
                v40 = v39->f0x20_32;
                if (v40 == 0x359a0e32) goto L_b93;
                if (v40 == 0x428e4cd8) goto L_b93;
                v2 = 42;
            }
            if (__builtin_expect(!!((uint8_t)sub_144fa4c80(((struct s_1400016d0_33 *)(v1)), 46) == 0), 0)) {
                v41 = ((uint64_t)(sub_144fc0fb0(*(uint8_t *)v14, *(uint32_u *)(((char *)(v1)) + 156))));
                if (v41 != local_100) {
                    if ((uint8_t)sub_142ff6570(v2, 0) == 0) {
                        return v2;
                    }
                    a1->f0xd24_8 = 1;
                }
            }
        }
    L_b93:
        v42 = (struct s_1440bb310_50 *)local_100;
        if (!v18 && (v13->f0xa4_8 & 4) != 0) {
            v43 = v42->f0x9c_32;
            local_98 = *(uint128_t *)(((char *)(v1)) + 112);
            if ((uint8_t)sub_142ff4ee0(v43, &local_98, 0) != 0) {
                if (((uint64_t)(sub_144fc0fb0(*(uint8_t *)v14, *(uint32_u *)(((char *)(v1)) + 156)))) != (uint64_t)v42) {
                    if ((uint8_t)sub_142ff6570(161, 0) == 0) {
                        return 161;
                    }
                    a1->f0xd24_8 = 1;
                }
            }
        }
        if (*(uint8_t *)&g_1499a8166 == 1) {
            *(uint32_u *)local_f8 = 0x1ffff;
            *(uint128_t *)&local_f8[16] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)&local_f8[32] = 0;
            }
            *(uint64_u *)&local_f8[41] = 0;
            *(uint64_u *)&local_f8[36] = 0;
            *(uint64_u *)&local_f8[52] = 0xffffffffbf800000;
            local_a8 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_a8, local_78);
            sub_14509d280(((struct s_14509d280_0 *)(local_f8)), ((struct s_1400016d0_33 *)(v1)), local_78, 0);
            if ((*(uint8_t *)&local_f8[48] & 2) == 0) {
                v44 = *(uint32_u *)local_f8;
                v45 = (uint64_t)v44 & 0x1ffff;
                if (v45 != 0x1ffff) {
                    v46 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
                    if (v46 != NULL) {
                        v47 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
                        v48 = (v47 >> 17) & 0x3ff;
                        if (v48 == v44 >> 22) {
                            v49 = v46->f0x30_32;
                            if ((v47 & v49) == v49 && v46->f0x0_64 != 0 && *(uint32_u *)&local_f8[32] != 0) {
                                v50 = *(ptr_u *)(((char *)(v1)) + 32);
                                if (v50 != NULL) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v50, 16))(v50, &g_1499ff060, v48)   != 0) goto L_b115;
                                }
                                if ((uint8_t)sub_142ff6570(129, 0) == 0) {
                                    return 129;
                                }
                                a1->f0xd24_8 = 1;
                            }
                        }
                    }
                }
            }
        }
    L_b115:
        v51 = sub_144fa4c80(((struct s_1400016d0_33 *)(v1)), 10);
        v52 = (uint8_t)sub_144fa4c80(((struct s_1400016d0_33 *)(v1)), 11);
        if (((uint8_t)v51 & v52) != 1) {
            if (((uint8_t)v51 | v52) == 1) {
                v53 = *(uint128_t *)(((char *)(v1)) + 112);
                v54 = *(uint128_t *)(((char *)(v1)) + 64);
                v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1, v55)   != 0) {
                    v56 = v_shuffle32x4(v_fmul32x4(v54, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    if (__builtin_expect(!!((v_fcmp_ugt32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), v58) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                        if ((uint8_t)movemask32x4(v_fcmp_ugt32x4(v58, u128(0xbf666666bf666666, 0xbf666666bf666666))) != 0) goto L_b123;
                    }
                    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_f8 = 0x3f800000;
                    *(uint32_u *)&local_f8[20] = 0x3f800000;
                    *(uint32_u *)&local_f8[40] = 0x3f800000;
                    VCALL(v1, 29)(v1, 0, local_f8);
                    v54 = *(uint128_t *)&local_f8[16];
                }
            L_b123:
                local_b8 = *(uint128_t *)(((char *)((void *)v42)) + 112);
                sub_144dc3790(&local_b8, local_f8);
                v59 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_f8, v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v53)), v54), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                if (((v52 ^ 1) | ((v_fcmp_ugt32x4(0, v61) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) == 0) {
                    if ((uint8_t)sub_142ff6570(120, 0) == 0) {
                        return 120;
                    }
                    a1->f0xd24_8 = 1;
                }
                if ((((uint8_t)v51 ^ 1) | ((v_fcmp_ugt32x4(v61, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) == 0) {
                    if ((uint8_t)sub_142ff6570(120, 0) == 0) {
                        return 120;
                    }
                    a1->f0xd24_8 = 1;
                }
            }
        } else {
            if (__builtin_expect(!!((uint8_t)sub_142ff6570(120, 0) == 0), 1)) {
                return 120;
            }
            a1->f0xd24_8 = 1;
        }
        if (*(uint8_t *)v14 == 4) {
            v62 = (void *)sub_144e3bfa0(v1);
            v63 = (struct s_1440bb310_54 *)sub_144e8f430(v62, *(uint32_u *)&g_14aae38cc);
            if (v63 != NULL) {
                v64 = *(uint32_u *)(((char *)(v1)) + 160);
                v65 = v63->f0xc_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v64, v64 >> 16) != 0) {
                    v66 = (struct s_1440bb310_55 *)sub_144ee58e0((uint32_t)(int16_t)v64);
                    if (v66 != NULL) {
                        v67 = (void *)v66->f0x100_64;
                        v68 = (uint32_t)sub_141425530(v66->f0xfc_32, v67, v65);
                        if (v68 != -1) {
                            if ((*(uint8_t *)(((char *)(v67)) + (uint64_t)v68 * 24 + 8) & 1) != 0) {
                                if ((uint8_t)sub_142ff6570(109, 0) == 0) {
                                    return 109;
                                }
                                a1->f0xd24_8 = 1;
                            }
                        }
                    }
                }
            }
        }
        v69 = ((uint64_t)(sub_140380320(*(uint32_u *)(((char *)(v1)) + 156))));
        if (((v69 == (uint64_t)v42) | (v69 == 0)) != 0) {
            v2 = 1;
        } else if ((uint8_t)sub_142ff6570(19, 0) == 0) {
            v2 = 19;
        } else {
            a1->f0xd24_8 = 1;
            v2 = 1;
        }
    }
    return v2;
}

int32_t sub_1440bbd10(struct s_1440bbd10_0 *a1, struct s_1440bbd10_1 *a2, struct s_1440bbd10_2 *a3, uint32_t a4)
{
    struct s_1440bbd10_33 *v1;
    uint64_t v2, v18;
    uint32_t v3, v5, v7, v9, v12, v13;
    struct s_1440bbd10_34 *v4;
    bool v6;
    struct s_1440bbd10_36 *v8;
    struct s_1440bbd10_38 *v10;
    struct s_1440bbd10_39 *v11;
    struct s_1440bbd10_41 *v14;
    struct s_141aeedc0_0 *v15;
    struct s_1440bbd10_48 *v16;
    struct s_1440bbd10_42 *v17;
    struct s_1440bbd10_43 *v19;
    struct s_1440bbd10_44 *v20;
    struct s_1440bbd10_45 *v21;
    struct s_1440bbd10_47 *v22;
    uint32_t local_148;
    uint32_t local_144;
    uint8_t local_140[258];

    if ((*(uint32_u *)&g_1499a8154 >> (a4 & 0x1f)) & 1) {
        return 127;
    }
    v1 = (struct s_1440bbd10_33 *)sub_14003d9a0(a1->f0x8_64, a4);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 13;
    } else {
        if ((uint8_t)sub_141fee1f0(a3, v1) != 0) {
            if ((uint8_t)sub_140d01d00(a1, 150, (uint8_t)((v1->f0x88_32 & 0x10) >> 4)) == 0) {
                return 132;
            }
            if (a1->f0x1050_64 != 0 && (a1->f0x106c_8 & 3) == 0) {
                return 133;
            }
        }
        if ((v1->f0x90_8 & 8) != 0) {
            return 145;
        }
        v2 = sub_140d0d810(v1, a3);
        if ((uint32_t)v2 != 1) {
            return v2;
        }
        v3 = v1->f0x80_32;
        if (v3 != 0) {
            v4 = (struct s_1440bbd10_34 *)sub_144eda820(a2->f0x9c_32);
            if (v4 != NULL) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v5 = v3;
                } else {
                    sub_1455db994();
                    v5 = v1->f0x80_32;
                }
                if ((uint8_t)sub_142964c90(v4->f0x2f0_32, v4->f0x2f4_32, v5) != 0) {
                    return 27;
                }
            }
        }
        v6 = a3 == NULL;
        if (v6) {
            if (a4 != 2) goto L_b62;
        } else {
            v7 = v1->f0x84_32;
            if (v7 != 0) {
                if (a3->f0x30_8 == 3) {
                    v8 = (struct s_1440bbd10_36 *)sub_144eda820(a3->f0x9c_32);
                    if (v8 != NULL) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v9 = v7;
                        } else {
                            sub_1455db994();
                            v9 = v1->f0x84_32;
                        }
                        if ((uint8_t)sub_142964c90(v8->f0x2f0_32, v8->f0x2f4_32, v9) != 0) {
                            return 27;
                        }
                    }
                }
            }
            v10 = (struct s_1440bbd10_38 *)sub_144eda820(a2->f0x9c_32);
            if (v10 != NULL) {
                if ((uint8_t)sub_140aa6c70(v10, 16) != 0) {
                    if ((uint8_t)sub_144fa4c80(a3, 15) != 0) {
                        return 27;
                    }
                }
                if ((uint8_t)sub_140aa6c70(v10, 17) != 0) {
                    if ((uint8_t)sub_141bd9110(a3) != 0) {
                        return 27;
                    }
                }
                v11 = (struct s_1440bbd10_39 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a3, 0);
                if (v11 != NULL) {
                    v12 = v11->f0x98_32;
                    if (v12 != 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v13 = v12;
                        } else {
                            sub_1455db994();
                            v13 = v11->f0x98_32;
                        }
                        local_144 = v13;
                        if ((uint8_t)sub_14110aa10(v10->f0x2f8_32, v10->f0x2fc_32, &local_144) != 0) {
                            return 27;
                        }
                    }
                }
            }
            if (a3->f0x30_8 == 4) {
                if ((uint8_t)sub_141290570(a3, a2) != 0) {
                    v14 = (struct s_1440bbd10_41 *)sub_144fa4e80(a3->f0x9c_32);
                    if (v14 != NULL) {
                        if (v14->f0x278_32 - 1 < *(uint32_u *)&g_14abbef40) {
                            return 151;
                        }
                    }
                }
            }
            if (a4 != 2) goto L_b62;
            if ((uint8_t)sub_14530eff0(a3, 33) != 0) {
                return 128;
            }
        }
        if (__builtin_expect(!!(a1->f0x230_64 != 0 || a1->f0x248_32 != 0 || a1->f0x260_32 != 0 || a1->f0x278_32 != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_14132ff90(a1) == 0), 0)) {
                if ((uint8_t)sub_144fa4c80(a3, 39) == 0) {
                    return 6;
                }
            }
            v15 = (struct s_141aeedc0_0 *)sub_1418bcb80(a1);
            if (v15 == NULL) {
                return 5;
            }
            v16 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
            sub_141aeedc0(v15, &local_148, a2, a3);
            if (sub_1400ff260(((struct s_1400262f0_0 *)(v16->f0x8_64)), v16->f0x10_16, local_148) == 0) {
                return 1;
            }
            if (!v6) {
                if ((uint8_t)sub_141feda50(a3) != 0) {
                    return 1;
                }
            }
            if (*(uint8_t *)&g_1499a815d != 0) {
                return 37;
            }
            return 1;
        }
        if (__builtin_expect(!!((uint8_t)sub_1412903e0(a3, v1) == 0), 1)) {
            return 10;
        }
        if ((uint8_t)sub_141fee7a0(a3) != 0) {
            return 119;
        }
        if (!v6) {
            v17 = (struct s_1440bbd10_42 *)sub_144eaa5c0(a3->f0x9c_32);
            if (v17 != NULL) {
                v18 = sub_144ef6280(a2->f0x9c_32);
                if (v18 != 0 && (*(int8_t *)(v18 + 129) < 0 || *(int8_t *)(v18 + 269) <= -1)) {
                    v19 = (struct s_1440bbd10_43 *)v17->f0x1f08_64;
                    if (v19 != NULL) {
                        v20 = (struct s_1440bbd10_44 *)v19->f0x28_64;
                        if (v20 != NULL) {
                            v21 = (struct s_1440bbd10_45 *)v20->f0x28_64;
                            if (v21 != NULL && (*(uint8_t *)(v21->f0x10_64 + 845) & 0x10) != 0) {
                                return 128;
                            }
                        }
                    }
                }
            }
            if (sub_1452c9e40(a3) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_14530eff0(a3, 24) == 0), 1)) {
                    return 147;
                }
            }
            if ((uint8_t)sub_141290530(a3) != 0) {
                v22 = (struct s_1440bbd10_47 *)sub_14546d520(a3);
                if (v22 == NULL) {
                    return 14;
                }
                if ((v22->f0xca_8 & 4) != 0) {
                    return 15;
                }
                if ((uint8_t)sub_141feda50(a3) == 0) {
                    if (*(uint8_t *)&g_1499a815d != 1) {
                        if (*(uint8_t *)&g_1499a815e == 1) {
                            if (a3->f0x30_8 == 3) {
                                return 37;
                            }
                        }
                    } else if (a3->f0x30_8 == 3 || (a3->f0xed_8 & 1) != 0) {
                        if (*(uint8_t *)&g_1499a815c != 1) {
                            return 37;
                        }
                        sub_14059ed50(local_140, a3);
                        if (*(uint32_u *)local_140 == 0) {
                            return 37;
                        }
                    }
                }
            }
        }
    L_b62:
        if (v1->f0x18_64 == 0) {
            v2 = 1;
        } else {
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
            sub_144ed0120(local_140, 0, a2);
            sub_144ed0120(local_140, 1, a3);
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v1->f0x18_64)), ((struct s_1400704c0_1 *)(local_140))) == 0) {
                v2 = 26;
            } else {
                v2 = 1;
            }
        }
    }
    return v2;
}

void sub_1440bc330(struct class_146567010 *a1, uint64_t a2)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v6, v7, v8, v9, v16, v17;
    struct s_1440bc330_33 *v3, *v5;
    struct s_1440bc330_36 *v10;
    void *v11, *v14;
    struct s_1440bc330_38 *v12;
    struct s_1440bc330_39 *v13;
    struct s_141c86590_16 *v15;
    uint8_t local_a1[1];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(ptr_u *)local_60 = local_a1;
    *(ptr_u *)&local_60[8] = (void *)sub_1440bc810;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0xa98f5470, 0);
    sub_141902fd0(((void *)(a2)), 1);
    *(ptr_u *)local_80 = local_a1;
    *(ptr_u *)&local_80[8] = (void *)sub_1440bc820;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_141c86590(local_80, 0xb829977e, 0);
    sub_1413ec8b0(v1, 1);
    v2 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v3 = ((struct s_1401457e0_40 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_1440bc330_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_1440bc830;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    sub_1440bc840(((struct s_14179e3c0_0 *)(sub_145b77960(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(154);
    sub_1412ec180(154, 0, 0);
    v6 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 2000);
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    sub_143f69dc0(a1, 27);
    sub_1413ec8b0(v1, 1);
    sub_1440bc850(((struct s_14179e3c0_0 *)(sub_145b77960(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(154);
    sub_1412ec180(154, 0, 0);
    v7 = ((uint64_t)(sub_1412ec1f0()));
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    sub_1413ec8b0(v1, 1);
    sub_141902fd0(((void *)(v6)), 1);
    v8 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v8 = *(uint8_t *)v8 | 4;
    sub_1440bc860(((struct s_14179e3c0_0 *)(sub_145b77960(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(154);
    sub_1412ec180(154, 0, 0);
    v9 = ((uint64_t)(sub_1412ec1f0()));
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    v10 = (struct s_1440bc330_36 *)sub_1412ec440();
    v11 = ((char *)((void *)v10)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v11)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v10->f0x160_64)), ((struct class_1461fd800 *)(v11)));
    v10->f0x197_8 = 1;
    v10->f0x195_8 = 0;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_143f69dc0(a1, 28);
    sub_141902fd0(((void *)(v7)), 1);
    sub_1440bc870(((struct s_14179e3c0_0 *)(sub_145b77960(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(154);
    sub_1412ec180(154, 0, 0);
    v12 = (struct s_1440bc330_38 *)sub_1412ec1f0();
    v12->f0xd9_8 = v12->f0xd9_8 | 4;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    v13 = (struct s_1440bc330_39 *)sub_1412ec440();
    v14 = ((char *)((void *)v13)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v14)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v13->f0x160_64)), ((struct class_1461fd800 *)(v14)));
    v13->f0x197_8 = 1;
    v13->f0x195_8 = 0;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_143f69dc0(a1, 29);
    sub_141902fd0(((void *)(v9)), 1);
    sub_1412ec180(88, 0, 1);
    *(ptr_u *)local_a0 = local_a1;
    *(ptr_u *)&local_a0[8] = (void *)sub_1440bc880;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v15 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0x88a53978, 0);
    sub_141902fd0(((void *)(v9)), 1);
    sub_1440bc890(((struct s_14179e3c0_0 *)(sub_145b77960(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(154);
    sub_1412ec180(154, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    sub_141902fd0(v12, 1);
    sub_1413ec8b0(v15, 1);
    sub_1440bc8a0(((struct s_14179e3c0_0 *)(sub_145b77960(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(154);
    sub_1412ec180(154, 0, 0);
    v16 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v16 = *(uint8_t *)v16 | 4;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 200);
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    sub_141902fd0(((void *)(v7)), 1);
    sub_1440bc8b0(((struct s_14179e3c0_0 *)(sub_145b77960(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(154);
    sub_1412ec180(154, 0, 0);
    v17 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v17 = *(uint8_t *)v17 | 4;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 50);
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    sub_143f69dc0(a1, 30);
    sub_141902fd0(((void *)(v7)), 1);
    return;
}

int8_t sub_1440bc810(void)
{
    sub_1440c6bd0();
    return 1;
}

int8_t sub_1440bc820(void)
{
    sub_1440c6ba0();
    return 1;
}

int8_t sub_1440bc830(void)
{
    return *(uint8_t *)&g_1499a815a ^ 1;
}

void sub_1440bc840(struct s_14179e3c0_0 *a1)
{
    sub_1440c6360(a1); return;
}

void sub_1440bc850(struct s_14179e3c0_0 *a1)
{
    sub_1440c4780(a1); return;
}

void sub_1440bc860(struct s_14179e3c0_0 *a1)
{
    sub_1440c2590(a1); return;
}

void sub_1440bc870(struct s_14179e3c0_0 *a1)
{
    sub_1440c17d0(a1); return;
}

int8_t sub_1440bc880(void)
{
    sub_1440be460();
    return 1;
}

void sub_1440bc890(struct s_14179e3c0_0 *a1)
{
    sub_1440bdc10(a1); return;
}

void sub_1440bc8a0(struct s_14179e3c0_0 *a1)
{
    sub_1440bd190(a1); return;
}

void sub_1440bc8b0(struct s_14179e3c0_0 *a1)
{
    sub_1440bc8c0(a1); return;
}

void sub_1440bc8c0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1440bc8c0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaee8));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143e6dcb0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1440bc980;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xf1555e19);
    return;
}

int32_t sub_1440bc980(void *a1)
{
    uint64_t rdi;
    struct s_1440bc980_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1440bc980_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1440bc980_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1440bc980_35 *v27;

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
    v3 = (struct s_1440bc980_34 *)v1->f0x138_64;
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
        v9 = (struct s_1440bc980_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1440bcc10;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1440bc980_36 *)v1->f0xe0_64;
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
                    sub_1440bcfa0(v1, v17);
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
                    sub_1440bcfa0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1440bc980_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1440bcc10(struct s_1440bcc10_0 *a1, struct s_1440bcc10_1 *a2)
{
    struct s_1440bcc10_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_1440bcc10_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_1440bcc10_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_1440bcc10_36 *v36;
    struct s_1440bcc10_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_1440bcc10_32 *)a1->f0x8_64;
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
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_1405902f0(((struct s_1405902f0_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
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
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_1405902f0(((struct s_1405902f0_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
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
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1405902f0(((struct s_1405902f0_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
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
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_1405902f0(((struct s_1405902f0_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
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

void sub_1440bcfa0(struct s_1440bcfa0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_1440bcfa0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_1440bcfa0_32 *v12;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1405902f0(((struct s_1405902f0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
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
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_1405902f0(((struct s_1405902f0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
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

void sub_1440bd100(struct s_140c1bba0_0 *a1, void *a2)
{
    struct s_1440bd100_32 *v1;
    void *v2;
    int32_t v3;
    struct s_1440bd100_33 *v4;
    uint32_t local_24;

    v1 = (struct s_1440bd100_32 *)sub_140c1bba0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = v1->f0x48_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    if (v3 < 1) {
        sub_140a45400(v1, 0x8c043a77);
        if (*(uint32_u *)a2 != 0) {
            sub_140c1b710(&local_24, 0x8c043a77);
            v4 = (struct s_1440bd100_33 *)sub_140c37410(v1, local_24);
            if (v4 != NULL) {
                v4->f0x10_32 = *(uint32_u *)a2;
                v4->f0x37_8 = 1;
                sub_140c1c360(v1);
            }
        }
    }
    return;
}

void sub_1440bd190(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1440bd190_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaee8));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143e6dcb0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1440bd250;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x446ce84);
    return;
}

int32_t sub_1440bd250(void *a1)
{
    uint64_t rdi;
    struct s_1440bd250_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1440bd250_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1440bd250_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1440bd250_35 *v27;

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
    v3 = (struct s_1440bd250_34 *)v1->f0x138_64;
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
        v9 = (struct s_1440bd250_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1440bd4e0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1440bd250_36 *)v1->f0xe0_64;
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
                    sub_1440bd870(v1, v17);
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
                    sub_1440bd870(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1440bd250_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1440bd4e0(struct s_1440bd4e0_0 *a1, struct s_1440bd4e0_1 *a2)
{
    struct s_1440bd4e0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_1440bd4e0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_1440bd4e0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_1440bd4e0_36 *v36;
    struct s_1440bd4e0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_1440bd4e0_32 *)a1->f0x8_64;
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
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_140b06e80(((struct s_14003c8e0_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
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
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_140b06e80(((struct s_14003c8e0_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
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
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_140b06e80(((struct s_14003c8e0_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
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
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_140b06e80(((struct s_14003c8e0_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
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

void sub_1440bd870(struct s_1440bd870_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_1440bd870_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_1440bd870_32 *v12;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140b06e80(((struct s_14003c8e0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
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
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_140b06e80(((struct s_14003c8e0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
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

void sub_1440bd9d0(struct s_1440bd9d0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v10, v15, v17, v18, v20;
    struct s_1440bd9d0_32 *v2;
    void *v5, *v11, *v13, *v16;
    uint64_t v7, v12;
    struct s_1440bd9d0_33 *v8;
    struct s_1440bd9d0_34 *v14;
    struct s_1430461b0_0 *v19;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x4_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
        return;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = v3 * v2->f0x8_32;
    v13 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
    v14 = (struct s_1440bd9d0_34 *)sub_1450da490(*(uint32_u *)(((char *)(v13)) + 156));
    if (v14 == NULL) {
        return;
    }
    v15 = v14->f0x14_32;
    if (((uint8_t)v15 & 4) == 0) {
        return;
    }
    v16 = ((char *)(v5)) + v12;
    if (a1->f0xc_8 != 1) {
        sub_1440b90c0(v14);
    } else {
        v14->f0x14_32 = v15 & 0xfffffffb;
        if ((v14->f0x28_64 | v14->f0x18_64) != 0) {
            ((fn_t)v14->f0x30_64)(((char *)((void *)v14)) + 24, 34);
        }
        v14->f0x1269_8 = 1;
    }
    v14->f0x5a_8 = v14->f0x5a_8 | 1;
    if ((uint8_t)sub_14300d0b0(((struct class_1462e6510 *)(v13)), ((struct s_1400016d0_33 *)(v16)), a1->f0x8_32) == 0) {
        return;
    }
    v17 = v14->f0x10_32;
    if ((v17 >> 27) & 1) {
        v14->f0x10_32 = v17 & 0xf7ffffff;
        if ((v14->f0x28_64 | v14->f0x18_64) != 0) {
            ((fn_t)v14->f0x30_64)(((char *)((void *)v14)) + 24, 27);
        }
    }
    v18 = v14->f0x14_32;
    if (((uint8_t)v18 & 2) != 0) {
        v14->f0x14_32 = v18 & 0xfffffffd;
        if ((v14->f0x28_64 | v14->f0x18_64) != 0) {
            ((fn_t)v14->f0x30_64)(((char *)((void *)v14)) + 24, 33);
        }
    }
    v19 = (struct s_1430461b0_0 *)sub_141564050(((struct s_1400016d0_33 *)(v13)));
    if (v19 == NULL) {
        sub_141fec1c0(v13, (__clobbered_rdx & 0xffffffffffffff00) | 1, 31, __noarg); return;
    }
    sub_1430461b0(v19, v14->f0x126c_32);
    v20 = v14->f0x14_32;
    if (!((v20 >> 13) & 1)) {
        v14->f0x14_32 = v20 | 0x2000;
        if ((v14->f0x28_64 | v14->f0x18_64) != 0) {
            ((fn_t)v14->f0x30_64)(((char *)((void *)v14)) + 24, 45);
        }
    }
    v14->f0x126c_32 = 0;
    return;
}

void sub_1440bdc00(struct s_1440bdc00_0 *a1)
{
    a1->f0x1234_32 = 0;
    return;
}

void sub_1440bdc10(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1440bdc10_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaee8));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143e6dcb0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1440bdcd0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x84b0867e);
    return;
}

int32_t sub_1440bdcd0(void *a1)
{
    uint64_t rdi;
    struct s_1440bdcd0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1440bdcd0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1440bdcd0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1440bdcd0_35 *v27;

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
    v3 = (struct s_1440bdcd0_34 *)v1->f0x138_64;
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
        v9 = (struct s_1440bdcd0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1440bdf60;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1440bdcd0_36 *)v1->f0xe0_64;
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
                    sub_1440be2f0(v1, v17);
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
                    sub_1440be2f0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1440bdcd0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1440bdf60(struct s_1440bdf60_0 *a1, struct s_1440bdf60_1 *a2)
{
    struct s_1440bdf60_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v16, *v38, *v42;
    bool v5, v26, v31;
    uint64_t v6, v10, v14, v28, v32, v36, v40, v44;
    uint16_t v7, v11, v15, v29, v33, v37, v41;
    struct s_1440bdf60_33 *v9;
    struct s_144e7eea0_0 *v13, *v17, *v39, *v43;
    int64_t v18;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v45;
    struct s_1440bdf60_34 *v35;
    uint32_t local_5c;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_1440bdf60_32 *)a1->f0x8_64;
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
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
        local_5c = v7;
        *(uint32_u *)&local_56[2] = v8;
        if (__builtin_expect(!!(v8 > 4), 1)) {
            v10 = 0;
            do {
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v10 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) & v9->f0x30_32) == 0) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        sub_1404f4e60(((struct s_1404f4e60_0 *)(((char *)(v12)) + v11 * v9->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                }
                v10 = v10 + 1;
            } while (v7 != v10);
        } else {
            v14 = 0;
            do {
                v15 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v15 << 2)) & v9->f0x30_32) != 0) goto continue_b5;
                v16 = (void *)v9->f0x0_64;
                if (v16 != NULL) {
                    sub_1404f4e60(((struct s_1404f4e60_0 *)(((char *)(v16)) + v15 * v9->f0x8_32)));
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                }
            continue_b5:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v17 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        v18 = local_5c;
        if (((v17 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v18);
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
                if (__builtin_expect(!!(v33 != 0), 1)) {
                    v34 = v1->f0x110_32;
                    v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                    local_5c = v34;
                    if (v34 > 4) {
                        v36 = 0;
                        do {
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v36 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v37 << 2)) & v35->f0x30_32) == 0) {
                                v38 = (void *)v35->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1404f4e60(((struct s_1404f4e60_0 *)(((char *)(v38)) + v37 * v35->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                            }
                            v36 = v36 + 1;
                        } while (v33 != v36);
                    } else {
                        v40 = 0;
                        do {
                            v41 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v41 << 2)) & v35->f0x30_32) != 0) goto continue_b31;
                            v42 = (void *)v35->f0x0_64;
                            if (v42 != NULL) {
                                sub_1404f4e60(((struct s_1404f4e60_0 *)(((char *)(v42)) + v41 * v35->f0x8_32)));
                                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                            }
                        continue_b31:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v43 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!((((int32_t)local_5c < 5) & (v43 != NULL)) != 0), 1)) {
                        sub_144e7eea0(v43, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v44 = v1->f0xe0_64 + 160;
                v45 = atomic_add32(v44, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_1440be2f0(struct s_1440be2f0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v7, v11;
    int16_t v4, v8, v12;
    struct s_1440be2f0_32 *v6;
    void *v9, *v13;
    struct s_144e7eea0_0 *v10, *v14;
    int64_t v15;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
        *(uint32_u *)&local_4a[6] = v4;
        *(uint32_u *)&local_4a[2] = v5;
        if (v5 > 4) {
            v7 = 0;
            do {
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v7 << 1));
                *(uint16_u *)local_4a = v8;
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) & v6->f0x30_32) == 0) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        sub_1404f4e60(((struct s_1404f4e60_0 *)(((char *)(v9)) + v8 * v6->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                }
                v7 = v7 + 1;
            } while (v4 != v7);
        } else {
            v11 = 0;
            do {
                v12 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2)) & v6->f0x30_32) != 0) goto continue_b5;
                v13 = (void *)v6->f0x0_64;
                if (v13 != NULL) {
                    sub_1404f4e60(((struct s_1404f4e60_0 *)(((char *)(v13)) + v12 * v6->f0x8_32)));
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                }
            continue_b5:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v14 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v15 = *(uint32_u *)&local_4a[6];
        if (((v14 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v14, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v15);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1440be460(void)
{
    struct s_1440be460_32 *v1;
    uint64_t v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        if ((uint8_t)sub_144e52860(v1->f0x9c_32) != 0) {
            v2 = *(uint32_u *)&g_1499a91fc;
            sub_1440be4d0(((struct s_1440be4d0_0 *)(&g_1499a9200)), ((struct s_1400231a0_2 *)(((char *)((void *)&g_1499a9200)) + v2 * 24)), v2);
            sub_1440bf380();
            sub_140350240();
            sub_140350260(1);
            sub_1440bf700(); return;
        }
    }
    return;
}

void sub_1440be4d0(struct s_1440be4d0_0 *a1, struct s_1440be4d0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v11, v12, v16, v17, v32, v33, v37, v42, v53, v62, v82, v83, v94, v108, v129,
        v238, v240, v251;
    struct s_1440be4d0_1 *v2, *v31, *v61, *v73, *v194, *v205, *v214, *v223;
    int64_t v3, v6, v14, v15, v25, v36, v38, v39, v40, v41, v43, v54;
    void *v7, *v8, *v10, *v18, *v19, *v23, *v24, *v26, *v29, *v30, *v34, *v44, *v45, *v49, *v50, *v51,
        *v52, *v55, *v58, *v59, *v60, *v75, *v84, *v85, *v87, *v92, *v98, *v100, *v109, *v110, *v111,
        *v116, *v117, *v121, *v128, *v130, *v131, *v133, *v135, *v136, *v137, *v141, *v143, *v147, *v149,
        *v155, *v164, *v168, *v175, *v216, *v218, *v225, *v227, *v230, *v232, *v235, *v252;
    uint32_t v13, v22, v28, v35, v48, v57, v66, v70, v72, v76, v79, v81, v90, v93, v96, v99, v103, v105,
        v113, v115, v119, v122, v125, v127, v139, v142, v145, v148, v152, v154, v159, v163, v166, v169,
        v172, v174, v181, v183, v190, v192, v200, v202, v204, v211, v213, v217, v220, v222, v226, v231,
        v234, v242, v244, v246, v250;
    float v20, v21, v27, v46, v47, v56, v63, v64, v65, v67, v68, v71, v77, v78, v86, v88, v89, v95, v101,
        v102, v106, v107, v112, v118, v123, v124, v132, v134, v138, v144, v150, v151, v156, v157, v158,
        v160, v161, v165, v170, v171, v176, v177, v178, v179, v185, v186, v187, v188, v195, v196, v197,
        v198, v206, v207, v208, v209, v239, v241, v243, v245, v249;
    uint128_t v69, v74, v80, v91, v97, v104, v114, v120, v126, v140, v146, v153, v162, v167, v173, v203,
        v215, v219, v221, v224, v228, v233;
    bool v180, v182, v189, v191, v199, v201, v210, v212;
    struct s_1440be4d0_0 *v184, *v193, *v229, *v236, *v237, *v247, *v248;
    uint128_t local_68;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 792) {
        v2 = a2;
        do {
            v3 = v1 / 48;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v4 = v1 / 24;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 24;
                v8 = ((char *)((void *)a1)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 24;
                    v11 = *(uint64_u *)(((char *)(v10)) + 8);
                    v12 = *(uint64_u *)v10;
                    v13 = *(uint32_u *)(((char *)(v10)) + 16);
                    if (v3 > v6) {
                        v14 = v9;
                    } else {
                        v15 = v9;
                        do {
                            v16 = v15 << 1;
                            v14 = v16 + 1;
                            v17 = v16 + 2;
                            v18 = ((char *)((void *)a1)) + v14 * 24;
                            v19 = ((char *)((void *)a1)) + v17 * 24;
                            v20 = *(float_u *)(((char *)(v19)) + 8);
                            v21 = *(float_u *)(((char *)(v18)) + 8);
                            v22 = v20 > v21;
                            if ((uint8_t)(f32_unordered(v20, v21) ? v22 : (f32_lessgreater(v20, v21) ? v22 : (uint32_t)(*(float_u *)(((char *)(v18)) + 12) > *(float_u *)(((char *)(v19)) + 12)))) == 0) {
                                v14 = v17;
                            }
                            v23 = ((char *)((void *)a1)) + v14 * 24;
                            v24 = ((char *)((void *)a1)) + v15 * 24;
                            *(uint128_u *)v24 = *(uint128_u *)v23;
                            *(uint32_u *)(((char *)(v24)) + 16) = *(uint32_u *)(((char *)(v23)) + 16);
                            v15 = v14;
                        } while (v15 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v14 == v6) {
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        *(uint32_u *)(((char *)(v8)) + 16) = *(uint32_u *)(((char *)(v7)) + 16);
                        v14 = v5;
                    }
                    if (v14 >= v3) {
                        for (;;) {
                            v25 = (v14 - 1) >> 1;
                            v26 = ((char *)((void *)a1)) + v25 * 24;
                            v27 = *(float_u *)(((char *)(v26)) + 8);
                            v28 = v27 > as_f32((uint32_t)v11);
                            if ((uint8_t)(f32_unordered(as_f32((uint32_t)v11), v27) ? v28 : (f32_lessgreater(as_f32((uint32_t)v11), v27) ? v28 : (uint32_t)(as_f32((uint32_t)(v11 >> 32)) > *(float_u *)(((char *)(v26)) + 12)))) != 1) break;
                            v29 = ((char *)((void *)a1)) + v14 * 24;
                            *(uint128_u *)v29 = *(uint128_u *)v26;
                            *(uint32_u *)(((char *)(v29)) + 16) = *(uint32_u *)(((char *)(v26)) + 16);
                            if (v25 < v3) {
                                v14 = v25;
                                break;
                            }
                            v14 = v25;
                        }
                    }
                    v30 = ((char *)((void *)a1)) + v14 * 24;
                    *(uint64_u *)v30 = v12;
                    *(uint64_u *)(((char *)(v30)) + 8) = v11;
                    *(uint32_u *)(((char *)(v30)) + 16) = v13;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                for (;;) {
                    v31 = ((struct s_1400231a0_2 *)(((char *)((void *)a2)) - 24));
                    v32 = *(uint64_u *)v31;
                    v33 = *(uint64_u *)(((char *)((void *)a2)) - 16);
                    v34 = ((char *)((void *)a2)) - 8;
                    v35 = *(uint32_u *)v34;
                    *(uint128_u *)v31 = *(uint128_u *)a1;
                    *(uint32_u *)v34 = a1->f0x10_32;
                    v36 = (uint64_t)v31 - (uint64_t)a1;
                    v37 = (v36 >> 3) * -6148914691236517205;
                    v38 = v37 - 1;
                    v39 = v38 >> 1;
                    if (v39 < 1) {
                        v40 = 0;
                    } else {
                        v41 = 0;
                        do {
                            v42 = v41 << 1;
                            v40 = v42 + 1;
                            v43 = v42 + 2;
                            v44 = ((char *)((void *)a1)) + v40 * 24;
                            v45 = ((char *)((void *)a1)) + v43 * 24;
                            v46 = *(float_u *)(((char *)(v45)) + 8);
                            v47 = *(float_u *)(((char *)(v44)) + 8);
                            v48 = v46 > v47;
                            if ((uint8_t)(f32_unordered(v46, v47) ? v48 : (f32_lessgreater(v46, v47) ? v48 : (uint32_t)(*(float_u *)(((char *)(v44)) + 12) > *(float_u *)(((char *)(v45)) + 12)))) == 0) {
                                v40 = v43;
                            }
                            v49 = ((char *)((void *)a1)) + v40 * 24;
                            v50 = ((char *)((void *)a1)) + v41 * 24;
                            *(uint128_u *)v50 = *(uint128_u *)v49;
                            *(uint32_u *)(((char *)(v50)) + 16) = *(uint32_u *)(((char *)(v49)) + 16);
                            v41 = v40;
                        } while (v41 < v39);
                    }
                    if (((uint8_t)v37 & 1) == 0 && v40 == v39) {
                        v51 = ((char *)((void *)a1)) + v38 * 24;
                        v52 = ((char *)((void *)a1)) + v39 * 24;
                        *(uint128_u *)v52 = *(uint128_u *)v51;
                        *(uint32_u *)(((char *)(v52)) + 16) = *(uint32_u *)(((char *)(v51)) + 16);
                        v40 = v38;
                    }
                    if (v40 < 1) goto continue_b112;
                    for (;;) {
                        v53 = v40 - 1;
                        v54 = v53 >> 1;
                        v55 = ((char *)((void *)a1)) + ((v54 + (v53 & 0xfffffffffffffffe)) << 3);
                        v56 = *(float_u *)(((char *)(v55)) + 8);
                        v57 = v56 > as_f32((uint32_t)v33);
                        if ((uint8_t)(f32_unordered(as_f32((uint32_t)v33), v56) ? v57 : (f32_lessgreater(as_f32((uint32_t)v33), v56) ? v57 : (uint32_t)(as_f32((uint32_t)(v33 >> 32)) > *(float_u *)(((char *)(v55)) + 12)))) != 1) break;
                        v58 = ((char *)((void *)a1)) + v40 * 24;
                        *(uint128_u *)v58 = *(uint128_u *)v55;
                        *(uint32_u *)(((char *)(v58)) + 16) = *(uint32_u *)(((char *)(v55)) + 16);
                        if (v53 <= 1) {
                            v40 = 0;
                            break;
                        }
                        v40 = v54;
                    }
                continue_b112:
                    v59 = ((char *)((void *)a1)) + v40 * 24;
                    *(uint64_u *)v59 = v32;
                    *(uint64_u *)(((char *)(v59)) + 8) = v33;
                    *(uint32_u *)(((char *)(v59)) + 16) = v35;
                    if (v36 <= 24) {
                        return;
                    }
                    a2 = v31;
                }
            }
            v60 = ((char *)((void *)a2)) - 24;
            v61 = ((struct s_1400231a0_2 *)(((char *)((void *)a1)) + v3 * 24));
            v62 = (uint64_t)v60 - (uint64_t)a1;
            if (!((int64_t)v62 < 961)) {
                v82 = ((v62 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v83 = v82 * 24;
                v84 = ((char *)((void *)a1)) + v83;
                v85 = ((char *)(v84)) + 12;
                v86 = *(float_u *)v85;
                v87 = ((char *)(v84)) + 8;
                v88 = *(float_u *)v87;
                v89 = a1->f0x8_f32;
                v90 = v88 > v89;
                if ((uint8_t)(f32_unordered(v88, v89) ? v90 : (f32_lessgreater(v88, v89) ? v90 : (uint32_t)(a1->f0xc_f32 > v86))) == 1) {
                    v91 = *(uint128_u *)v84;
                    local_68 = v91;
                    v92 = ((char *)(v84)) + 16;
                    v93 = *(uint32_u *)v92;
                    *(uint128_u *)v84 = *(uint128_u *)a1;
                    *(uint32_u *)v92 = a1->f0x10_32;
                    *(uint128_u *)a1 = v91;
                    a1->f0x10_32 = v93;
                    v88 = *(float_u *)v87;
                    v86 = *(float_u *)v85;
                }
                v94 = v82 * 48 + (uint64_t)a1;
                v95 = *(float_u *)(v94 + 8);
                v96 = v95 > v88;
                if ((uint8_t)(f32_unordered(v88, v95) ? v96 : (f32_lessgreater(v88, v95) ? v96 : (uint32_t)(v86 > *(float_u *)(v94 + 12)))) == 1) {
                    v97 = *(uint128_u *)v94;
                    local_68 = v97;
                    v98 = (void *)(v94 + 16);
                    v99 = *(uint32_u *)v98;
                    *(uint128_u *)v94 = *(uint128_u *)v84;
                    v100 = ((char *)(v84)) + 16;
                    *(uint32_u *)v98 = *(uint32_u *)v100;
                    *(uint128_u *)v84 = v97;
                    *(uint32_u *)v100 = v99;
                    v101 = *(float_u *)v87;
                    v102 = a1->f0x8_f32;
                    v103 = v101 > v102;
                    if ((uint8_t)(f32_unordered(v101, v102) ? v103 : (f32_lessgreater(v101, v102) ? v103 : (uint32_t)(a1->f0xc_f32 > *(float_u *)v85))) == 1) {
                        v104 = *(uint128_u *)v84;
                        local_68 = v104;
                        v105 = *(uint32_u *)v100;
                        *(uint128_u *)v84 = *(uint128_u *)a1;
                        *(uint32_u *)v100 = a1->f0x10_32;
                        *(uint128_u *)a1 = v104;
                        a1->f0x10_32 = v105;
                    }
                }
                v106 = v61->f0xc_f32;
                v107 = v61->f0x8_f32;
                v108 = ((-v82 << 1) - v82) << 3;
                v109 = ((char *)((void *)v61)) + v108;
                v110 = ((char *)(v109)) + 12;
                v111 = ((char *)(v109)) + 8;
                v112 = *(float_u *)v111;
                v113 = v107 > v112;
                if ((uint8_t)(f32_unordered(v107, v112) ? v113 : (f32_lessgreater(v107, v112) ? v113 : (uint32_t)(*(float_u *)v110 > v106))) == 1) {
                    v114 = *(uint128_u *)v61;
                    local_68 = v114;
                    v115 = v61->f0x10_32;
                    *(uint128_u *)v61 = *(uint128_u *)v109;
                    v116 = ((char *)(v109)) + 16;
                    v61->f0x10_32 = *(uint32_u *)v116;
                    *(uint128_u *)v109 = v114;
                    *(uint32_u *)v116 = v115;
                    v107 = v61->f0x8_f32;
                    v106 = v61->f0xc_f32;
                }
                v117 = ((char *)((void *)v61)) + v83;
                v118 = *(float_u *)(((char *)(v117)) + 8);
                v119 = v118 > v107;
                if ((uint8_t)(f32_unordered(v107, v118) ? v119 : (f32_lessgreater(v107, v118) ? v119 : (uint32_t)(v106 > *(float_u *)(((char *)(v117)) + 12)))) == 1) {
                    v120 = *(uint128_u *)v117;
                    local_68 = v120;
                    v121 = ((char *)(v117)) + 16;
                    v122 = *(uint32_u *)v121;
                    *(uint128_u *)v117 = *(uint128_u *)v61;
                    *(uint32_u *)v121 = v61->f0x10_32;
                    *(uint128_u *)v61 = v120;
                    v61->f0x10_32 = v122;
                    v123 = v61->f0x8_f32;
                    v124 = *(float_u *)v111;
                    v125 = v123 > v124;
                    if ((uint8_t)(f32_unordered(v123, v124) ? v125 : (f32_lessgreater(v123, v124) ? v125 : (uint32_t)(*(float_u *)v110 > v61->f0xc_f32))) == 1) {
                        v126 = *(uint128_u *)v61;
                        local_68 = v126;
                        v127 = v61->f0x10_32;
                        *(uint128_u *)v61 = *(uint128_u *)v109;
                        v128 = ((char *)(v109)) + 16;
                        v61->f0x10_32 = *(uint32_u *)v128;
                        *(uint128_u *)v109 = v126;
                        *(uint32_u *)v128 = v127;
                    }
                }
                v129 = v82 << 1;
                v130 = ((char *)(v60)) + v108;
                v131 = ((char *)(v130)) + 12;
                v132 = *(float_u *)v131;
                v133 = ((char *)(v130)) + 8;
                v134 = *(float_u *)v133;
                v135 = ((char *)(v60)) + (((-v129 << 1) - v129) << 3);
                v136 = ((char *)(v135)) + 12;
                v137 = ((char *)(v135)) + 8;
                v138 = *(float_u *)v137;
                v139 = v134 > v138;
                if ((uint8_t)(f32_unordered(v134, v138) ? v139 : (f32_lessgreater(v134, v138) ? v139 : (uint32_t)(*(float_u *)v136 > v132))) == 1) {
                    v140 = *(uint128_u *)v130;
                    local_68 = v140;
                    v141 = ((char *)(v130)) + 16;
                    v142 = *(uint32_u *)v141;
                    *(uint128_u *)v130 = *(uint128_u *)v135;
                    v143 = ((char *)(v135)) + 16;
                    *(uint32_u *)v141 = *(uint32_u *)v143;
                    *(uint128_u *)v135 = v140;
                    *(uint32_u *)v143 = v142;
                    v134 = *(float_u *)v133;
                    v132 = *(float_u *)v131;
                }
                v144 = *(float_u *)(((char *)((void *)a2)) - 16);
                v145 = v144 > v134;
                if ((uint8_t)(f32_unordered(v134, v144) ? v145 : (f32_lessgreater(v134, v144) ? v145 : (uint32_t)(v132 > *(float_u *)(((char *)((void *)a2)) - 12)))) == 1) {
                    v146 = *(uint128_u *)v60;
                    local_68 = v146;
                    v147 = ((char *)((void *)a2)) - 8;
                    v148 = *(uint32_u *)v147;
                    *(uint128_u *)v60 = *(uint128_u *)v130;
                    v149 = ((char *)(v130)) + 16;
                    *(uint32_u *)v147 = *(uint32_u *)v149;
                    *(uint128_u *)v130 = v146;
                    *(uint32_u *)v149 = v148;
                    v150 = *(float_u *)v133;
                    v151 = *(float_u *)v137;
                    v152 = v150 > v151;
                    if ((uint8_t)(f32_unordered(v150, v151) ? v152 : (f32_lessgreater(v150, v151) ? v152 : (uint32_t)(*(float_u *)v136 > *(float_u *)v131))) == 1) {
                        v153 = *(uint128_u *)v130;
                        local_68 = v153;
                        v154 = *(uint32_u *)v149;
                        *(uint128_u *)v130 = *(uint128_u *)v135;
                        v155 = ((char *)(v135)) + 16;
                        *(uint32_u *)v149 = *(uint32_u *)v155;
                        *(uint128_u *)v135 = v153;
                        *(uint32_u *)v155 = v154;
                    }
                }
                v156 = v61->f0xc_f32;
                v157 = v61->f0x8_f32;
                v158 = *(float_u *)v87;
                v159 = v157 > v158;
                if ((uint8_t)(f32_unordered(v157, v158) ? v159 : (f32_lessgreater(v157, v158) ? v159 : (uint32_t)(*(float_u *)v85 > v156))) != 1) {
                    v160 = v157;
                    v161 = v156;
                } else {
                    v162 = *(uint128_u *)v61;
                    local_68 = v162;
                    v163 = v61->f0x10_32;
                    *(uint128_u *)v61 = *(uint128_u *)v84;
                    v164 = ((char *)(v84)) + 16;
                    v61->f0x10_32 = *(uint32_u *)v164;
                    *(uint128_u *)v84 = v162;
                    *(uint32_u *)v164 = v163;
                    v160 = v61->f0x8_f32;
                    v161 = v61->f0xc_f32;
                }
                v165 = *(float_u *)v133;
                v166 = v165 > v160;
                if ((uint8_t)(f32_unordered(v160, v165) ? v166 : (f32_lessgreater(v160, v165) ? v166 : (uint32_t)(v161 > *(float_u *)v131))) != 1) {
                    v73 = v61;
                } else {
                    v167 = *(uint128_u *)v130;
                    local_68 = v167;
                    v168 = ((char *)(v130)) + 16;
                    v169 = *(uint32_u *)v168;
                    *(uint128_u *)v130 = *(uint128_u *)v61;
                    *(uint32_u *)v168 = v61->f0x10_32;
                    *(uint128_u *)v61 = v167;
                    v61->f0x10_32 = v169;
                    v170 = v61->f0x8_f32;
                    v171 = *(float_u *)v87;
                    v172 = v170 > v171;
                    if ((uint8_t)(f32_unordered(v170, v171) ? v172 : (f32_lessgreater(v170, v171) ? v172 : (uint32_t)(*(float_u *)v85 > v61->f0xc_f32))) != 1) {
                        v73 = v61;
                    } else {
                        v173 = *(uint128_u *)v61;
                        local_68 = v173;
                        v174 = v61->f0x10_32;
                        *(uint128_u *)v61 = *(uint128_u *)v84;
                        v175 = ((char *)(v84)) + 16;
                        v61->f0x10_32 = *(uint32_u *)v175;
                        *(uint128_u *)v84 = v173;
                        *(uint32_u *)v175 = v174;
                        v73 = v61;
                    }
                }
            } else {
                v63 = v61->f0xc_f32;
                v64 = v61->f0x8_f32;
                v65 = a1->f0x8_f32;
                v66 = v64 > v65;
                if ((uint8_t)(f32_unordered(v64, v65) ? v66 : (f32_lessgreater(v64, v65) ? v66 : (uint32_t)(a1->f0xc_f32 > v63))) != 1) {
                    v67 = v64;
                    v68 = v63;
                } else {
                    v69 = *(uint128_u *)v61;
                    local_68 = v69;
                    v70 = v61->f0x10_32;
                    *(uint128_u *)v61 = *(uint128_u *)a1;
                    v61->f0x10_32 = a1->f0x10_32;
                    *(uint128_u *)a1 = v69;
                    a1->f0x10_32 = v70;
                    v67 = v61->f0x8_f32;
                    v68 = v61->f0xc_f32;
                }
                v71 = *(float_u *)(((char *)((void *)a2)) - 16);
                v72 = v71 > v67;
                if ((uint8_t)(f32_unordered(v67, v71) ? v72 : (f32_lessgreater(v67, v71) ? v72 : (uint32_t)(v68 > *(float_u *)(((char *)((void *)a2)) - 12)))) != 1) {
                    v73 = v61;
                } else {
                    v74 = *(uint128_u *)v60;
                    local_68 = v74;
                    v75 = ((char *)((void *)a2)) - 8;
                    v76 = *(uint32_u *)v75;
                    *(uint128_u *)v60 = *(uint128_u *)v61;
                    *(uint32_u *)v75 = v61->f0x10_32;
                    *(uint128_u *)v61 = v74;
                    v61->f0x10_32 = v76;
                    v77 = v61->f0x8_f32;
                    v78 = a1->f0x8_f32;
                    v79 = v77 > v78;
                    if ((uint8_t)(f32_unordered(v77, v78) ? v79 : (f32_lessgreater(v77, v78) ? v79 : (uint32_t)(a1->f0xc_f32 > v61->f0xc_f32))) != 1) {
                        v73 = v61;
                    } else {
                        v80 = *(uint128_u *)v61;
                        local_68 = v80;
                        v81 = v61->f0x10_32;
                        *(uint128_u *)v61 = *(uint128_u *)a1;
                        v61->f0x10_32 = a1->f0x10_32;
                        *(uint128_u *)a1 = v80;
                        a1->f0x10_32 = v81;
                        v73 = v61;
                    }
                }
            }
            while ((uint64_t)v73 > (uint64_t)a1) {
                v176 = *(float_u *)(((char *)((void *)v73)) - 12);
                v177 = v73->f0xc_f32;
                v178 = *(float_u *)(((char *)((void *)v73)) - 16);
                v179 = v73->f0x8_f32;
                v180 = f32_lessgreater(v178, v179);
                v181 = v178 > v179;
                v182 = f32_unordered(v178, v179);
                if ((uint8_t)(v182 ? v181 : (v180 ? v181 : (uint32_t)(v177 > v176))) != 0) break;
                v183 = v179 > v178;
                if ((uint8_t)(v182 ? v183 : (v180 ? v183 : (uint32_t)(v176 > v177))) == 1) break;
                v73 = ((struct s_1400231a0_2 *)(((char *)((void *)v73)) - 24));
            }
            v184 = ((struct s_1440be4d0_0 *)(((char *)((void *)v61)) + 24));
            while ((uint64_t)v184 < (uint64_t)a2) {
                v185 = v184->f0xc_f32;
                v186 = v73->f0xc_f32;
                v187 = v184->f0x8_f32;
                v188 = v73->f0x8_f32;
                v189 = f32_lessgreater(v187, v188);
                v190 = v187 > v188;
                v191 = f32_unordered(v187, v188);
                if ((uint8_t)(v191 ? v190 : (v189 ? v190 : (uint32_t)(v186 > v185))) != 0) break;
                v192 = v188 > v187;
                if ((uint8_t)(v191 ? v192 : (v189 ? v192 : (uint32_t)(v185 > v186))) == 1) break;
                v184 = ((struct s_1440be4d0_0 *)(((char *)((void *)v184)) + 24));
            }
            v193 = v184;
            v194 = v73;
            for (;;) {
                if ((uint64_t)v184 < (uint64_t)a2) {
                    v195 = v73->f0xc_f32;
                    v196 = v184->f0xc_f32;
                    v197 = v73->f0x8_f32;
                    v198 = v184->f0x8_f32;
                    v199 = f32_lessgreater(v197, v198);
                    v200 = v197 > v198;
                    v201 = f32_unordered(v197, v198);
                    if ((uint8_t)(v201 ? v200 : (v199 ? v200 : (uint32_t)(v196 > v195))) == 0) {
                        v202 = v198 > v197;
                        if ((uint8_t)(v201 ? v202 : (v199 ? v202 : (uint32_t)(v195 > v196))) != 0) goto L_b44;
                        if (v184 != v193) {
                            v203 = *(uint128_u *)v193;
                            local_68 = v203;
                            v204 = v193->f0x10_32;
                            *(uint128_u *)v193 = *(uint128_u *)v184;
                            v193->f0x10_32 = v184->f0x10_32;
                            *(uint128_u *)v184 = v203;
                            v184->f0x10_32 = v204;
                        }
                        v193 = ((struct s_1440be4d0_0 *)(((char *)((void *)v193)) + 24));
                    }
                    v184 = ((struct s_1440be4d0_0 *)(((char *)((void *)v184)) + 24));
                    continue;
                }
            L_b44:
                if ((uint64_t)v194 <= (uint64_t)a1) {
                    v205 = v194;
                } else {
                    do {
                        v206 = v73->f0xc_f32;
                        v207 = v73->f0x8_f32;
                        v205 = ((struct s_1400231a0_2 *)(((char *)((void *)v194)) - 24));
                        v208 = *(float_u *)(((char *)((void *)v194)) - 12);
                        v209 = *(float_u *)(((char *)((void *)v194)) - 16);
                        v210 = f32_lessgreater(v209, v207);
                        v211 = v209 > v207;
                        v212 = f32_unordered(v209, v207);
                        if ((uint8_t)(v212 ? v211 : (v210 ? v211 : (uint32_t)(v206 > v208))) == 0) {
                            v213 = v207 > v209;
                            if ((uint8_t)(v212 ? v213 : (v210 ? v213 : (uint32_t)(v208 > v206))) != 0) {
                                v205 = v194;
                                goto L_b54;
                            }
                            v214 = ((struct s_1400231a0_2 *)(((char *)((void *)v73)) - 24));
                            if (v194 == v73) {
                                v73 = v214;
                            } else {
                                v215 = *(uint128_u *)v214;
                                local_68 = v215;
                                v216 = ((char *)((void *)v73)) - 8;
                                v217 = *(uint32_u *)v216;
                                *(uint128_u *)v214 = *(uint128_u *)v205;
                                v218 = ((char *)((void *)v194)) - 8;
                                *(uint32_u *)v216 = *(uint32_u *)v218;
                                *(uint128_u *)v205 = v215;
                                *(uint32_u *)v218 = v217;
                                v73 = v214;
                            }
                        }
                        v194 = v205;
                    } while ((uint64_t)v194 > (uint64_t)a1);
                }
            L_b54:
                if ((void *)v184 == a2 && (void *)v205 == a1) break;
                if (!((void *)v205 == a1)) {
                    v194 = ((struct s_1400231a0_2 *)(((char *)((void *)v205)) - 24));
                    if ((void *)v184 == a2) {
                        v223 = ((struct s_1400231a0_2 *)(((char *)((void *)v73)) - 24));
                        if (v205 != v73) {
                            v224 = *(uint128_u *)v194;
                            v225 = ((char *)((void *)v205)) - 8;
                            v226 = *(uint32_u *)v225;
                            *(uint128_u *)v194 = *(uint128_u *)v223;
                            v227 = ((char *)((void *)v73)) - 8;
                            *(uint32_u *)v225 = *(uint32_u *)v227;
                            *(uint128_u *)v223 = v224;
                            *(uint32_u *)v227 = v226;
                        }
                        v228 = *(uint128_u *)v223;
                        local_68 = v228;
                        v229 = ((struct s_1440be4d0_0 *)(((char *)((void *)v193)) - 24));
                        v230 = ((char *)((void *)v73)) - 8;
                        v231 = *(uint32_u *)v230;
                        *(uint128_u *)v223 = *(uint128_u *)v229;
                        v232 = ((char *)((void *)v193)) - 8;
                        *(uint32_u *)v230 = *(uint32_u *)v232;
                        *(uint128_u *)v229 = v228;
                        *(uint32_u *)v232 = v231;
                        v73 = v223;
                        v193 = v229;
                    } else {
                        v233 = *(uint128_u *)v184;
                        local_68 = v233;
                        v234 = v184->f0x10_32;
                        *(uint128_u *)v184 = *(uint128_u *)v194;
                        v235 = ((char *)((void *)v205)) - 8;
                        v184->f0x10_32 = *(uint32_u *)v235;
                        *(uint128_u *)v194 = v233;
                        *(uint32_u *)v235 = v234;
                        v184 = ((struct s_1440be4d0_0 *)(((char *)((void *)v184)) + 24));
                    }
                } else {
                    if (v193 != v184) {
                        v219 = *(uint128_u *)v73;
                        v220 = v73->f0x10_32;
                        *(uint128_u *)v73 = *(uint128_u *)v193;
                        v73->f0x10_32 = v193->f0x10_32;
                        *(uint128_u *)v193 = v219;
                        v193->f0x10_32 = v220;
                    }
                    v221 = *(uint128_u *)v73;
                    local_68 = v221;
                    v222 = v73->f0x10_32;
                    *(uint128_u *)v73 = *(uint128_u *)v184;
                    v73->f0x10_32 = v184->f0x10_32;
                    *(uint128_u *)v184 = v221;
                    v184->f0x10_32 = v222;
                    v184 = ((struct s_1440be4d0_0 *)(((char *)((void *)v184)) + 24));
                    v73 = ((struct s_1400231a0_2 *)(((char *)((void *)v73)) + 24));
                    v193 = ((struct s_1440be4d0_0 *)(((char *)((void *)v193)) + 24));
                    v194 = v205;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v73 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v193)), 0)) {
                sub_1440be4d0(v193, a2, a3);
                v2 = v73;
                a2 = v73;
                v193 = a1;
            } else {
                sub_1440be4d0(a1, v73, a3);
                v2 = a2;
                a1 = v193;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 791);
        a1 = v193;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v236 = a1;
    v237 = ((struct s_1440be4d0_0 *)(((char *)((void *)a1)) + 24));
    v238 = 24;
    for (;;) {
        v239 = v236->f0x24_f32;
        v240 = v236->f0x18_64;
        v241 = v236->f0x20_f32;
        v242 = v236->f0x28_32;
        v243 = a1->f0x8_f32;
        v244 = v241 > v243;
        if ((uint8_t)(f32_unordered(v241, v243) ? v244 : (f32_lessgreater(v241, v243) ? v244 : (uint32_t)(a1->f0xc_f32 > v239))) == 0) {
            v245 = *(float_u *)(((char *)((void *)v237)) - 16);
            v246 = v241 > v245;
            if ((uint8_t)(f32_unordered(v241, v245) ? v246 : (f32_lessgreater(v241, v245) ? v246 : (uint32_t)(*(float_u *)(((char *)((void *)v237)) - 12) > v239))) != 1) {
                v247 = v237;
            } else {
                v248 = v237;
                for (;;) {
                    v247 = ((struct s_1440be4d0_0 *)(((char *)((void *)v248)) - 24));
                    *(uint128_u *)v248 = *(uint128_u *)v247;
                    v248->f0x10_32 = *(uint32_u *)(((char *)((void *)v248)) - 8);
                    v249 = *(float_u *)(((char *)((void *)v248)) - 40);
                    v250 = v241 > v249;
                    if ((uint8_t)(f32_unordered(v241, v249) ? v250 : (f32_lessgreater(v241, v249) ? v250 : (uint32_t)(*(float_u *)(((char *)((void *)v248)) - 36) > v239))) != 0) {
                        v248 = v247;
                    } else {
                        break;
                    }
                }
            }
            v247->f0x0_64 = v240;
            v247->f0x8_f32 = v241;
        } else {
            v251 = v238;
            do {
                v252 = ((char *)((void *)a1)) + v251;
                *(uint128_u *)v252 = *(uint128_u *)(((char *)(v252)) - 24);
                *(uint32_u *)(((char *)(v252)) + 16) = *(uint32_u *)(((char *)(v252)) - 8);
                v251 = v251 - 24;
            } while (v251 != 0);
            a1->f0x0_64 = v240;
            a1->f0x8_f32 = v241;
            v247 = a1;
        }
        v247->f0xc_f32 = v239;
        v247->f0x10_32 = v242;
        if ((void *)&v237->f0x18_64 != a2) {
            v236 = v237;
            v237 = ((struct s_1440be4d0_0 *)(((char *)((void *)v237)) + 24));
            v238 = v238 + 24;
        } else {
            break;
        }
    }
    return;
}

void sub_1440bf380(void)
{
    uint32_t v1, v9, v13, v18, v22, v23, v29, v30;
    uint64_t v2, v5, v6, v7, v10, v11, v17, v19, v25, v27;
    struct s_1440bf380_32 *v3;
    struct s_1440bf380_33 *v4;
    uint16_t v8;
    struct s_1440bf380_34 *v12;
    struct s_1440bf380_35 *v14;
    void *v15, *v26;
    struct s_1440bf380_36 *v16;
    struct s_1440bf380_39 *v20;
    struct s_1440bf380_38 *v21;
    struct s_1440bf380_41 *v24;
    struct s_1440bf380_45 *v28;
    uint8_t local_f8[104];

    *(uint64_u *)&local_f8[96] = 20;
    v1 = *(uint32_u *)&g_1499a91fc;
    if (v1 == 0) {
        return;
    }
    *(uint32_u *)&local_f8[32] = 0;
    *(uint32_u *)&local_f8[36] = ((uint64_t)v1 & 0xffffffffffff0000) | 0xffeb;
    v2 = 0;
    do {
        *(uint64_u *)&local_f8[80] = v2;
        v3 = ((struct s_140003340_34 *)(((char *)((void *)g_1499a9200)) + v2 * 24));
        v4 = ((struct s_140001440_32 *)(*(ptr_u *)v3));
        if (v4 == NULL) goto continue_b39;
        v5 = ((uint64_t)(sub_1450da490(v4->f0x9c_32)));
        if (v5 == 0) goto continue_b39;
        *(ptr_u *)&local_f8[72] = v4;
        *(uint64_u *)&local_f8[48] = v5;
        *(uint64_u *)&local_f8[40] = v5 + 3120;
        *(ptr_u *)&local_f8[64] = v3;
        v6 = 0;
        do {
            if (!((v3->f0x10_32 >> ((uint32_t)v6 & 0x1f)) & 1)) goto continue_b38;
            v7 = ((uint64_t)(sub_144fa4e80(v4->f0x9c_32)));
            if (__builtin_expect(!!(v7 != 0), 1)) {
                v8 = *(uint16_u *)(v7 + (v6 << 1) + 788);
                if (v8 != 0) {
                    sub_142ffc110(((void *)(*(uint64_u *)&local_f8[40])), (uint32_t)v6, v8);
                    goto continue_b38;
                }
            }
            v9 = *(uint32_u *)&local_f8[32];
            *(uint32_u *)&local_f8[60] = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
            if (v9 != 0) {
                v10 = *(uint32_u *)&local_f8[32];
                v11 = 0;
                do {
                    v12 = ((struct s_140001440_32 *)(*(ptr_u *)(g_1499a9200 + (uint64_t)*(uint32_u *)(local_f8 + (v11 << 2) + 104) * 24)));
                    if (v12 == NULL) goto continue_b28;
                    v13 = v12->f0x9c_32;
                    v14 = (struct s_1440bf380_35 *)sub_1450da490(v13);
                    if (v14 == NULL) goto continue_b28;
                    v15 = ((char *)((void *)v14)) + 3120;
                    v16 = (struct s_1440bf380_36 *)sub_142fd0e30(v15, (uint32_t)v6);
                    if (v16 == NULL) goto continue_b28;
                    v17 = v16->f0x78_64;
                    *(uint64_u *)&local_f8[88] = v17;
                    if (v17 == 0) goto continue_b28;
                    v18 = *(uint32_u *)(*(uint64_u *)&local_f8[48] + 3152);
                    v19 = (uint64_t)v18 & 0x1ffff;
                    if (v19 == 0x1ffff) {
                        v20 = NULL;
                    } else {
                        v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                        if (v21 == NULL) {
                            v20 = NULL;
                        } else {
                            v22 = v21->f0x30_32;
                            v23 = *(uint32_u *)(v21->f0x28_64 + (v19 << 2));
                            v20 = (struct s_1440bf380_39 *)((((v18 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) != 0 ? 0 : v21->f0x8_32 * (uint32_t)v19 + v21->f0x0_64);
                        }
                    }
                    if ((*(uint32_u *)(*(uint64_u *)&local_f8[48] + 3252) & *(uint32_u *)&local_f8[60]) == 0) {
                        if ((uint64_t)v20 != sub_142ff3a70(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)))) goto continue_b28;
                    }
                    v24 = (struct s_1440bf380_41 *)sub_142fd0e30(((void *)(*(uint64_u *)&local_f8[40])), (uint32_t)v6);
                    if (v24 == NULL || v16->f0x8_32 != v24->f0x8_32 || v14->f0xc98_32 != *(uint32_u *)(*(uint64_u *)&local_f8[48] + 3224) || v14->f0xcc0_32 != *(uint32_u *)(*(uint64_u *)&local_f8[48] + 3264)) goto continue_b28;
                    if (v20 != NULL) {
                        v25 = ((uint64_t)(sub_144de6230(v13)));
                        if (v25 != ((uint64_t)(sub_144de6230(v20->f0x9c_32)))) goto continue_b28;
                    }
                    v26 = *(ptr_u *)&local_f8[88];
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 4))(v26, v15, *(uint64_u *)&local_f8[40], (uint32_t)v6)   == 0) goto continue_b28;
                    v27 = sub_142ffc120(v15, (uint32_t)v6);
                    sub_142ffc110(((void *)(*(uint64_u *)&local_f8[40])), (uint32_t)v6, (uint16_t)v27);
                    v3 = ((struct s_140003340_34 *)(*(ptr_u *)&local_f8[64]));
                    v4 = ((struct s_140001440_32 *)(*(ptr_u *)&local_f8[72]));
                    goto continue_b38;
                continue_b28:
                    v11 = v11 + 1;
                } while (v10 != v11);
            }
            if (*(uint16_u *)&local_f8[36] < 0xffeb) {
                v3 = ((struct s_140003340_34 *)(*(ptr_u *)&local_f8[64]));
                v4 = ((struct s_140001440_32 *)(*(ptr_u *)&local_f8[72]));
            } else {
                v4 = ((struct s_140001440_32 *)(*(ptr_u *)&local_f8[72]));
                v3 = ((struct s_140003340_34 *)(*(ptr_u *)&local_f8[64]));
                if (*(uint32_u *)&local_f8[32] > 19 || (*(uint32_u *)(*(uint64_u *)&local_f8[48] + 3252) & *(uint32_u *)&local_f8[60]) == 0) goto continue_b38;
                v28 = (struct s_1440bf380_45 *)sub_142fd0e30(((void *)(*(uint64_u *)&local_f8[40])), (uint32_t)v6);
                if (v28 != NULL && v28->f0x78_64 != 0) {
                    v29 = *(uint32_u *)&local_f8[36];
                    sub_142ffc110(((void *)(*(uint64_u *)&local_f8[40])), (uint32_t)v6, (uint16_t)v29);
                    v30 = *(uint32_u *)&local_f8[32];
                    *(uint32_u *)&local_f8[36] = v29 + 1;
                    *(uint32_u *)&local_f8[32] = v30 + 1;
                    *(uint32_u *)(local_f8 + ((uint64_t)v30 << 2) + 104) = *(uint64_u *)&local_f8[80];
                }
            }
        continue_b38:
            v6 = v6 + 1;
        } while (v6 != 4);
    continue_b39:
        v2 = *(uint64_u *)&local_f8[80] + 1;
    } while (v2 < *(uint32_u *)&g_1499a91fc);
    return;
}

void sub_1440bf700(void)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_145560970_0 *v5;
    uint8_t local_60[4];
    uint32_t local_5c;
    uint8_t local_58[32];
    uint8_t local_38[40];

    v1 = *(uint32_u *)&g_1499a91f0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)&g_1499a8370;
    v3 = 0;
    v4 = v1;
    do {
        if (*(int32_u *)v2 > 0) {
            *(uint64_u *)local_38 = 0;
            *(uint32_u *)&local_38[24] = 4;
            *(uint64_u *)&local_38[32] = 0;
            v5 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
            local_5c = v3;
            *(ptr_u *)local_58 = &local_5c;
            *(ptr_u *)&local_58[8] = (void *)sub_1440bf7b0;
            *(ptr_u *)&local_58[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            *(uint64_u *)&local_38[8] = 4;
            *(uint64_u *)&local_38[16] = 0x400000005;
            sub_1400548c0(v5, local_60, ((struct s_1400548c0_2 *)(local_58)), ((struct s_1400548c0_3 *)(local_38)));
            v4 = *(uint32_u *)&g_1499a91f0;
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 528;
    } while (v3 < v4);
    return;
}

void sub_1440bf7b0(void *a1)
{
    sub_1440bf7c0(*(uint32_u *)a1); return;
}

void sub_1440bf7c0(uint32_t a1)
{
    uint64_t v1, v3, v4, v14, v19, v41, v47;
    int32_t v2, v13;
    uint8_t v5, v42;
    struct s_14096b6e0_1 *v6;
    uint128_t v7, v9, v12, v15, v16, v17, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36,
        v38;
    uint32_t v8, v18, v21, v22, v34, v46;
    struct s_1440bf7c0_32 *v10;
    struct s_1440bf7c0_33 *v11;
    struct s_1440bf7c0_34 *v20;
    void *v23;
    float v37, v39;
    bool v40;
    struct s_1440bf7c0_35 *v43, *v44, *v45, *v48;
    uint32_t local_114;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (*(uint32_u *)&g_1499a91f0 <= a1) {
        return;
    }
    v1 = (uint64_t)a1 * 528;
    v2 = *(uint32_u *)(g_1499a8370 + v1);
    if (v2 < 1) {
        return;
    }
    v3 = v1 + (uint64_t)g_1499a8170;
    local_110 = 0;
    local_114 = 0;
    v4 = 0;
    v5 = 0;
    v6 = NULL;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do {
        v10 = ((struct s_1440bf7c0_32 *)(*(ptr_u *)(v3 + (v4 << 3))));
        if (v10 == NULL) goto continue_b23;
        v11 = (struct s_1440bf7c0_33 *)sub_145884530(v10->f0x20_32);
        if (v11 == NULL) goto continue_b23;
        if ((v5 & 1) == 0) {
            v12 = *(uint128_t *)(((char *)((void *)v10)) + 160);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v12)) & 7) != 0) {
                v13 = v10->f0xb0_32;
                if (v13 >= 2) {
                    local_114 = v13;
                    v5 = 1;
                    v9 = v12;
                }
            }
        }
        if (sub_144de6230(v11->f0x9c_32) == 0) {
            ((void (*)(FD_ANYARGS))sub_140f998e0)(&local_108, v11, 0,   &v14);
            v15 = local_108;
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 1.5f) {
                local_110 = (v14 & 0xffffffffffffff00) | 1;
                goto continue_b23;
            }
        }
        if (v6 == NULL) {
            v18 = v10->f0x90_32;
            v19 = (uint64_t)v18 & 0x1ffff;
            if (v19 == 0x1ffff) {
                v6 = (struct s_14096b6e0_1 *)sub_144de6230(v11->f0x9c_32);
            } else {
                v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                if (v20 == NULL) {
                    v6 = (struct s_14096b6e0_1 *)sub_144de6230(v11->f0x9c_32);
                } else {
                    v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                    if (((v21 >> 17) & 0x3ff) != v18 >> 22) {
                        v6 = (struct s_14096b6e0_1 *)sub_144de6230(v11->f0x9c_32);
                    } else {
                        v22 = v20->f0x30_32;
                        if ((v21 & v22) != v22) {
                            v6 = (struct s_14096b6e0_1 *)sub_144de6230(v11->f0x9c_32);
                        } else {
                            v23 = (void *)v20->f0x0_64;
                            if (v23 == NULL) {
                                v6 = (struct s_14096b6e0_1 *)sub_144de6230(v11->f0x9c_32);
                            } else {
                                v6 = ((struct s_1400016d0_33 *)(((char *)(v23)) + (uint32_t)v19 * v20->f0x8_32));
                            }
                        }
                    }
                }
            }
        }
        VCALL(v11, 65)(v11, &local_108);
        if (v6 == NULL) {
            v24 = local_108;
        } else {
            local_c8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
            sub_144dc3790(&local_c8, &local_b8);
            v25 = v_fsub32x4(local_108, local_b8);
            v26 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)(((char *)((void *)v6)) + 64)), 0, 0, 1, 2, 7);
            v27 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)(((char *)((void *)v6)) + 80)), 0, 0, 1, 2, 7);
            v28 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)(((char *)((void *)v6)) + 96)), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
        }
        v7 = v_fadd32x4(v24, v7);
        v8 = v8 + 1;
    continue_b23:
        v4 = v4 + 1;
    } while ((uint64_t)v2 != v4);
    if (((~(uint8_t)local_110 | v5) & 1) == 0) {
        return;
    }
    if (v8 == 0) {
        return;
    }
    if (v8 != 1) {
        v31 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v8);
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = rcpps(v32);
        v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v7);
    }
    v34 = local_114;
    if ((((v34 < v8) | (~v5 | (v34 < 2))) & 1) == 0) {
        v35 = v_fsub32x4(v7, v9);
        local_110 = v1 + (uint64_t)g_1499a8378;
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = *(float_u *)&g_1499f7308;
        v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
        if (!(v37 > v39)) {
            v9 = v7;
        }
        v40 = !(v37 > v39);
        local_114 = v40 ? v8 : local_114;
        if (!v40) {
            v41 = 0;
            v42 = 0;
            v43 = NULL;
            v44 = NULL;
            do {
                v45 = ((struct s_1440bf7c0_35 *)(*(ptr_u *)(v3 + (v41 << 3))));
                if (v45 == NULL) goto continue_b42;
                if (sub_145884530(v45->f0x20_32) == 0) goto continue_b42;
                sub_142ffc0d0(v45, *(uint32_u *)local_110);
                if (v45->f0xb0_32 != local_114) {
                    v46 = local_114;
                    *(uint128_t *)(((char *)((void *)v45)) + 160) = v9;
                    v45->f0xb0_32 = v46;
                }
                if ((v42 & 1) == 0) {
                    v42 = v45->f0x80_8 != 0 ? 1 : (uint32_t)v42;
                    v44 = v45;
                }
                v43 = v43 == NULL ? v45 : v43;
            continue_b42:
                v41 = v41 + 1;
            } while ((uint64_t)v2 != v41);
            goto L_b50;
        }
    } else {
        local_110 = v1 + (uint64_t)g_1499a8378;
    }
    v47 = 0;
    v43 = NULL;
    v44 = NULL;
    do {
        v48 = ((struct s_1440bf7c0_35 *)(*(ptr_u *)(v3 + (v47 << 3))));
        if (v48 == NULL) goto continue_b48;
        if (sub_145884530(v48->f0x20_32) != 0) {
            sub_142ffc0d0(v48, *(uint32_u *)local_110);
            *(uint128_t *)(((char *)((void *)v48)) + 160) = v7;
            v48->f0xb0_32 = v8;
            v48->f0x80_8 = 0;
            v43 = v43 == NULL ? v48 : v43;
            v44 = v48;
        }
    continue_b48:
        v47 = v47 + 1;
    } while ((uint64_t)v2 != v47);
    v42 = 0;
    v9 = v7;
L_b50:
    if (v43 == NULL) {
        return;
    }
    if (v44 != NULL) {
        if ((v42 & 1) == 0) {
            v44->f0x80_8 = 1;
        }
        v43->f0x24_32 = v44->f0x20_32;
    }
    sub_145071840(((struct s_1400ff690_0 *)(&local_108)));
    if (v6 == NULL) {
        local_a8 = v9;
        sub_1411cb440(((struct s_1401013c0_1 *)(&local_108)), &local_a8);
    } else {
        local_98 = v9;
        sub_1411cb400(((struct s_1400ff690_0 *)(&local_108)), v6, &local_98);
    }
    sub_1440bfc40(v43, *(uint32_u *)(g_1499a8378 + v1), ((struct s_1401013c0_1 *)(&local_108)));
    return;
}

void sub_1440bfc40(struct s_1440bfc40_0 *a1, uint32_t a2, struct s_1440bfc40_2 *a3)
{
    struct s_1440bfc40_32 *v1;
    struct s_1440bfc40_33 *v2;
    struct s_1440bfc40_34 *v3;
    struct s_1418bc400_0 *v4, *v8;
    uint32_t v5, v9, v13, v14, v18;
    uint64_t v6, v7, v10, v17;
    struct s_1410ea2b0_3 *v11;
    struct s_1440bfc40_35 *v12;
    struct s_144fa46c0_0 *v15;
    struct s_142feecc0_0 *v16;
    uint8_t local_f8[16];
    uint32_t local_dc;
    uint128_t local_d8;
    uint8_t local_c8[21];
    uint8_t local_b0[32];
    uint8_t local_88[72];

    v1 = (struct s_1440bfc40_32 *)sub_145884530(a1->f0x20_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1440bfc40_33 *)sub_1450da490(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1440bfc40_34 *)sub_14003d9a0(v2->f0x8_64, a2);
    sub_1436e75f0(&local_dc, ((struct s_14003aff0_32 *)(v3)), a2);
    v4 = (struct s_1418bc400_0 *)sub_1417ad250(v2, a2);
    if (v4 != NULL) {
        sub_1418bc400(v4, ((struct s_1418bc400_1 *)(*(uint64_u *)&g_14ab56e38)), 3, 0);
    } else if (v3 == NULL || (v3->f0x93_8 & 4) == 0) {
        v5 = (uint32_t)sub_142f87dd0(a2);
        if (a2 == 0) {
            v6 = sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v1, 0);
            if (v6 != 0) {
                v5 = *(uint32_u *)v6;
            }
            v7 = 0;
        } else {
            v7 = a2;
        }
        v8 = (struct s_1418bc400_0 *)sub_1440bfed0(v2, v7, v5);
        if (v8 != NULL) {
            sub_1418bc400(v8, ((struct s_1418bc400_1 *)(*(uint64_u *)&g_14ab56e38)), 3, 0);
        }
    }
    if (a2 == 2 && a1->f0x64_32 == 0) {
        if ((uint8_t)sub_144fa4c80(v1, 26) == 0) {
            if ((uint8_t)sub_1440ba810(v2, 2) == 0) {
                sub_1440bff10(v2, 2, 98);
            }
        }
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_88)));
    sub_140fc9250(((struct s_1400ff690_0 *)(local_88)), v1);
    v9 = a1->f0x24_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            v11 = (struct s_1410ea2b0_3 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0);
        }
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_c8)), v11);
    v15 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    *(uint128_u *)local_f8 = 0;
    v17 = ((uint64_t)(sub_144fa46c0(v15, v3, v16, v1, *(uint64_u *)local_f8, *(uint64_u *)&local_f8[8])));
    if (v17 != 0) {
        sub_1410ea2b0(v1, ((struct s_1400ff690_0 *)(local_c8)), ((struct s_1400ff690_0 *)(local_88)), v11, v17, 0);
    }
    if ((uint8_t)sub_145311e80(a3) != 0 && (int32_t)a1->f0xb0_32 >= 2) {
        *(uint64_u *)&local_c8[13] = a3->f0xd_64;
        *(uint128_t *)local_c8 = *(uint128_t *)a3;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_b0)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
        *(uint64_u *)&local_b0[24] = a3->f0x30_64;
    }
    v18 = local_dc;
    local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    sub_1440bff30(v2, a2, v18, ((struct s_14006dfe0_1 *)(v3)), ((uint64_t)(&local_d8)), ((uint64_t)(local_88)), ((uint64_t)(local_c8)));
    return;
}

void *sub_1440bfed0(struct s_1440c14f0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    if (__builtin_expect(!!(a2 == 4), 0)) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_1417ad250(a1, a2);
        if (v1 == NULL) {
            return ((void *)(sub_1440c14f0(a1, a2, a3)));
        }
    }
    return v1;
}

int32_t sub_1440bff10(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(((char *)(a1)) + 3340) - 1;
    if (v1 < a2) {
        v2 = v1;
    } else {
        v2 = a2;
        *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 3344) = a3;
    }
    return v2;
}

void sub_1440bff30(struct s_1440bff30_0 *a1, uint32_t a2, uint32_t a3, struct s_1440bff30_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1440bff30_32 *v1;
    struct s_1440bff30_33 *v2;
    struct s_1440bff30_34 *v3;
    struct s_144fa4cb0_1 *v4;
    struct s_1440bff30_35 *v5;
    void *v6, *v60, *v68, *v79, *v82, *v87, *v97, *v118, *v122, *v125, *v130, *v139, *v156, *v157, *v209;
    struct s_1440bff30_36 *v7;
    uint128_t v8, v9, v28, v33, v36;
    float v10, v11;
    uint32_t v12, v13, v14, v16, v18, v22, v31, v32, v38, v41, v45, v48, v51, v65, v67, v76, v81, v84,
        v95, v99, v102, v105, v108, v120, v123, v124, v127, v129, v133, v136, v141, v151, v154, v155,
        v164, v167, v170, v178, v180, v183, v186, v189, v199, v207, v216, v219, v222, v230;
    uint64_t v15, v17, v25, v29, v30, v34, v35, v37, v40, v46, v49, v57, v62, v66, v72, v73, v83, v90,
        v91, v92, v93, v96, v98, v104, v106, v115, v121, v128, v132, v134, v147, v152, v158, v160, v165,
        v168, v176, v185, v187, v196, v202, v203, v204, v205, v208, v212, v217, v220, v228;
    struct s_1440bff30_37 *v19;
    uint8_t v20, v24, v47, v50, v55, v71, v74, v80, v103, v107, v113, v131, v135, v145, v166, v169, v174,
        v184, v188, v194, v210, v218, v221, v226;
    struct s_1440bff30_38 *v21;
    struct s_145338810_0 *v23;
    struct s_1440bff30_39 *v26;
    struct s_1440bff30_44 *v27;
    struct s_140c86290_0 *v39;
    v256_t v42, v43, v44, v52, v53, v54, v56, v58, v69, v70, v75, v77, v78, v85, v100, v101, v109, v110,
        v111, v112, v114, v116, v137, v138, v140, v142, v143, v144, v146, v148, v161, v162, v163, v171,
        v172, v173, v175, v177, v181, v182, v190, v191, v192, v193, v195, v197, v213, v214, v215, v223,
        v224, v225, v227, v229;
    struct s_145072400_1 *v59;
    struct s_140c86290_2 *v61;
    struct s_1440bff30_41 *v63;
    bool v64, v94, v206;
    struct s_145072400_1 *v86;
    struct s_140004b40_0 *v88;
    struct s_1440bff30_42 *v89;
    struct s_145072400_1 *v117;
    struct s_1440bff30_43 *v119;
    struct s_144d9dab0_0 *v126;
    struct s_145072400_1 *v149;
    struct s_1440bff30_46 *v150;
    struct s_1440bff30_47 *v153;
    struct s_140d24360_0 *v159;
    struct s_1440bff30_45 *v179;
    struct s_145072400_1 *v198;
    struct s_141a289f0_2 *v200;
    struct s_1440bff30_48 *v201;
    struct s_140d24360_0 *v211;
    uint8_t local_1310[8];
    uint64_t local_1308;
    uint64_t local_1300;
    uint64_t local_12f8;
    uint64_t local_12f0;
    uint8_t local_12e4[28];
    uint128_t local_12c8;
    uint64_t local_12b0;
    uint128_t local_12a8;
    uint8_t local_1298[12];
    uint8_t local_1288[21];
    uint8_t local_1270[44];
    uint8_t local_1238[21];
    uint8_t local_1220[32];
    uint8_t local_11f8[332];
    uint8_t local_10a8[21];
    uint8_t local_1090[44];
    uint8_t local_1058[4];
    uint8_t local_1048[12];
    uint8_t local_1038[21];
    uint8_t local_1020[44];
    uint8_t local_fe8[21];
    uint8_t local_fd0[32];
    uint8_t local_fa8[84];
    uint8_t local_f50[244];
    uint8_t local_e58[21];
    uint8_t local_e40[44];
    uint8_t local_e08[28];
    uint8_t local_de8[68];
    uint8_t local_d98[396];
    uint8_t local_c08[68];
    uint8_t local_bb8[12];
    uint8_t local_ba8[12];
    uint8_t local_b98[52];
    uint32_t local_b58;
    uint8_t local_b48[396];
    uint8_t local_9b8[108];
    uint8_t local_948[68];
    uint8_t local_8f8[148];
    uint8_t local_860[49];
    uint8_t local_828[49];
    uint8_t local_7f0[132];
    uint8_t local_768[92];
    uint8_t local_708[68];
    uint8_t local_6b8[396];
    uint8_t local_528[68];
    uint8_t local_4d8[28];
    uint8_t local_4b8[68];
    uint8_t local_468[396];
    uint8_t local_2d8[68];
    uint8_t local_288[12];
    uint8_t local_278[68];
    uint8_t local_228[396];
    uint8_t local_98[68];

    __chkstk();
    if (__builtin_expect(!!(a2 == 4), 0)) {
        return;
    }
    v1 = (struct s_1440bff30_32 *)a6;
    v2 = (struct s_1440bff30_33 *)a7;
    *(uint32_u *)local_1310 = a3;
    v3 = (struct s_1440bff30_34 *)sub_144fa4640(v1->f0x28_32);
    v4 = (struct s_144fa4cb0_1 *)sub_144fa4640(v2->f0x28_32);
    sub_140d23550(((struct s_140d23550_0 *)(local_1298)));
    *(ptr_u *)&local_11f8[8] = a4;
    v5 = (struct s_1440bff30_35 *)sub_1417ad250(a1, a2);
    if (v5 == NULL) {
        *(uint32_u *)&local_1298[4] = (uint32_t)sub_142f87dd0(a2);
    } else {
        *(uint32_u *)&local_1298[4] = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5);
        sub_14120a580(local_bb8, ((struct s_1403c5e10_32 *)(v5->f0x2238_64)));
        *(uint32_u *)&local_11f8[16] = *(uint32_u *)local_bb8;
        a4 = ((struct s_14006dfe0_1 *)(*(ptr_u *)&local_11f8[8]));
    }
    v6 = (void *)a5;
    *(uint32_u *)&local_1298[8] = a2;
    if (a4 == NULL || (a4->f0x94_8 & 1) == 0) {
        if (((a2 != 1) | (v3 == NULL)) == 0) {
            v7 = (struct s_1440bff30_36 *)sub_14546d520(v3);
            if (v7 != NULL && (v7->f0xc4_8 & 4) != 0) {
                *(uint8_t *)&local_1298[1] = *(uint8_t *)&local_1298[1] | 2;
            }
        }
    } else {
        *(uint8_t *)&local_1298[1] = *(uint8_t *)&local_1298[1] | 2;
    }
    *(uint128_t *)&local_11f8[304] = *(uint128_t *)v6;
    v8 = *(uint128_t *)v6;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0) {
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        *(uint32_u *)&local_11f8[292] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_1440ba810(a1, a2) == 0), 0)) {
        v12 = *(uint32_u *)local_1298;
        if (*(uint8_t *)&g_1499a8124 != 0) {
            v12 = v12 | 1;
        } else if ((a1->f0xd24_8 & 1) != 0) {
            v12 = v12 | 1;
        }
    } else {
        v13 = *(uint32_u *)local_1298;
        v12 = v13 | 1;
    }
    v14 = (*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(a2 >> 5) << 2) + 3368) >> (a2 & 0x1f)) & 1 ? v12 | 4 : v12;
    v15 = sub_142ffc0f0(((char *)((void *)a1)) + 3120, a2);
    v16 = v14 & 0xffffffef;
    *(uint32_u *)local_1298 = ((uint32_t)(uint8_t)v15 << 4) | v16;
    v17 = sub_1420adb90(v3);
    *(uint32_u *)local_1298 = ((uint32_t)a1->f0xd2c_8 << 13) + (uint64_t)(((uint32_t)(uint8_t)v17 << 11) | (*(uint32_u *)local_1298 & 0xffffd7bf)) + 64;
    if ((uint8_t)sub_1416568d0(((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a2, local_12e4) != 0) {
        v18 = *(uint32_u *)local_12e4;
        *(uint8_t *)&local_11f8[320] = 1;
        *(uint32_u *)&local_11f8[324] = v18;
    }
    *(uint64_u *)&local_1288[13] = v1->f0xd_64;
    *(uint128_t *)local_1288 = *(uint128_t *)v1;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_1270)), ((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 24)));
    *(uint64_u *)&local_1270[24] = v1->f0x30_64;
    v19 = (struct s_1440bff30_37 *)sub_1440c1420(a1->f0x1050_64, ((struct s_140052c00_37 *)(a1->f0x1098_64)));
    if (v19 != NULL) {
        v20 = v19->f0x30_8;
        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
        v22 = (uint32_t)(((uint64_t)v19 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_11f8[20] = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
    }
    if ((uint8_t)sub_14165d030(((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a2, &local_12c8) != 0) {
        v23 = (struct s_145338810_0 *)a7;
        local_12a8 = local_12c8;
        sub_145338810(v23, &local_12a8);
    }
    v24 = 1;
    if (v4 == NULL) {
        v25 = 0;
    } else {
        v25 = sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v4, 0);
        if (v25 != 0) {
            if ((*(uint8_t *)(v25 + 161) & 8) != 0) {
                *(uint8_t *)&local_1298[1] = *(uint8_t *)&local_1298[1] | 1;
            }
            v24 = 0;
        }
    }
    v26 = ((struct s_1440bff30_39 *)(*(ptr_u *)&local_11f8[8]));
    if (v26 == NULL) {
        v27 = (struct s_1440bff30_44 *)a7;
        if ((uint8_t)sub_1440b92d0(((struct s_14047d870_33 *)(a1)), v27->f0x30_32) != 0) {
            return;
        }
    } else {
        if (v26->f0xa8_16 != 0 && (v24 != 0 || (*(uint8_t *)(v25 + 163) & 0x20) == 0)) {
            if ((uint8_t)sub_1440b92d0(((struct s_14047d870_33 *)(a1)), *(uint32_u *)(a7 + 48)) != 0) {
                return;
            }
            *(uint32_u *)local_1058 = 0;
            sub_140d23550(((struct s_140d23550_0 *)(local_1048)));
            v28 = *(uint128_t *)local_1288;
            v29 = *(uint64_u *)&local_1288[13];
            v30 = *(uint64_u *)local_1298;
            v31 = *(uint32_u *)&local_1298[8];
            *(uint32_u *)local_1058 = *(uint32_u *)local_1310;
            *(uint32_u *)&local_1048[8] = v31;
            *(uint64_u *)local_1048 = v30;
            *(uint128_t *)local_1038 = v28;
            *(uint64_u *)&local_1038[13] = v29;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_1020)), ((struct s_1400028d0_0 *)(local_1270)));
            v32 = *(uint32_u *)&local_1270[40];
            v33 = *(uint128_t *)local_1238;
            *(uint64_u *)&local_1020[24] = *(uint64_u *)&local_1270[24];
            v34 = *(uint64_u *)&local_1238[13];
            *(uint32_u *)&local_1020[40] = v32;
            *(uint128_t *)local_fe8 = v33;
            *(uint64_u *)&local_fe8[13] = v34;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_fd0)), ((struct s_1400028d0_0 *)(local_1220)));
            v35 = *(uint64_u *)&local_1220[24];
            local_12f0 = (uint64_t)local_fa8;
            *(uint64_u *)&local_fd0[24] = v35;
            memcpy(local_fa8, local_11f8, 332);
            v36 = *(uint128_t *)local_10a8;
            *(ptr_u *)local_1310 = local_e58;
            v37 = *(uint64_u *)&local_10a8[13];
            *(uint128_t *)local_e58 = v36;
            *(uint64_u *)&local_e58[13] = v37;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_e40)), ((struct s_1400028d0_0 *)(local_1090)));
            v38 = *(uint32_u *)&local_1090[40];
            v39 = ((struct s_140c86290_0 *)(*(ptr_u *)&g_14a9b3e18));
            *(uint64_u *)&local_e40[24] = *(uint64_u *)&local_1090[24];
            *(uint32_u *)&local_e40[40] = v38;
            v40 = *(uint64_u *)local_1048;
            v41 = *(uint32_u *)&local_1048[8];
            *(uint32_u *)&local_9b8[80] = *(uint32_u *)local_1058;
            *(uint64_u *)&local_9b8[96] = v40;
            *(uint32_u *)&local_9b8[104] = v41;
            sub_145072400(((struct s_1400ff690_0 *)(local_948)), ((struct s_1404e9720_34 *)(local_1038)));
            *(uint32_u *)&local_948[64] = *(uint32_u *)&local_1020[40];
            sub_145072400(((struct s_1400ff690_0 *)(local_8f8)), ((struct s_1404e9720_34 *)(local_fe8)));
            v42 = *(v256_u *)&local_fa8[32];
            v43 = *(v256_u *)&local_fa8[52];
            v44 = *(v256_u *)local_f50;
            v45 = *(uint32_u *)&local_f50[32];
            v46 = *(uint64_u *)&local_f50[40];
            v47 = *(uint8_t *)&local_f50[48];
            v48 = *(uint32_u *)&local_f50[88];
            v49 = *(uint64_u *)&local_f50[96];
            v50 = *(uint8_t *)&local_f50[104];
            v51 = *(uint32_u *)&local_f50[144];
            *(v256_u *)&local_8f8[64] = *(v256_u *)local_fa8;
            v52 = *(v256_u *)&local_f50[56];
            *(v256_u *)&local_8f8[96] = v42;
            *(v256_u *)&local_8f8[116] = v43;
            *(v256_u *)local_860 = v44;
            *(uint32_u *)&local_860[32] = v45;
            *(uint8_t *)&local_860[48] = v47;
            *(uint64_u *)&local_860[40] = v46;
            v53 = *(v256_u *)&local_f50[200];
            v54 = *(v256_u *)&local_f50[212];
            v55 = *(uint8_t *)&local_f50[160];
            *(v256_u *)local_828 = v52;
            v56 = *(v256_u *)&local_f50[112];
            *(uint32_u *)&local_828[32] = v48;
            *(uint64_u *)&local_828[40] = v49;
            *(uint8_t *)&local_828[48] = v50;
            v57 = *(uint64_u *)&local_f50[152];
            *(v256_u *)local_7f0 = v56;
            v58 = *(v256_u *)&local_f50[168];
            *(uint32_u *)&local_7f0[32] = v51;
            *(uint64_u *)&local_7f0[40] = v57;
            v59 = ((struct s_1404e9720_34 *)(*(ptr_u *)local_1310));
            *(uint8_t *)&local_7f0[48] = v55;
            *(v256_u *)&local_7f0[88] = v53;
            *(v256_u *)&local_7f0[100] = v54;
            local_1308 = (uint64_t)local_768;
            *(v256_u *)&local_7f0[56] = v58;
            ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_768, v59, (uint8_t)v51);
            v60 = ((char *)((void *)v39)) + 0x40188;
            *(uint32_u *)&local_768[64] = v38;
            sub_140004b40(((struct s_140004b40_0 *)(v60)));
            v61 = (struct s_140c86290_2 *)a7;
            local_12b0 = 0;
            v62 = ((uint64_t)(sub_140c86290(v39, 0x3af42ca, v61, &local_12b0)));
            v63 = (struct s_1440bff30_41 *)local_12b0;
            v64 = v63 != NULL;
            if (((v62 == 0) | v64) == 0) {
                local_1300 = v62;
                local_12f8 = (uint64_t)v60;
                v65 = *(uint32_u *)&local_9b8[80];
                v66 = *(uint64_u *)&local_9b8[96];
                v67 = *(uint32_u *)&local_9b8[104];
                *(ptr_u *)&local_12e4[4] = local_860;
                *(ptr_u *)&local_12e4[12] = local_828;
                *(uint32_u *)local_e08 = v65;
                *(uint64_u *)&local_e08[16] = v66;
                *(uint32_u *)&local_e08[24] = v67;
                *(ptr_u *)&local_12e4[20] = local_7f0;
                ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_de8, local_948, (uint8_t)v65);
                *(uint32_u *)&local_de8[64] = *(uint32_u *)&local_948[64];
                sub_145072400(((struct s_1400ff690_0 *)(local_d98)), ((struct s_1404e9720_34 *)(local_8f8)));
                v68 = *(ptr_u *)&local_12e4[4];
                v69 = *(v256_u *)&local_8f8[116];
                v70 = *(v256_u *)&local_8f8[96];
                v72 = *(uint64_u *)&local_860[40];
                v71 = *(uint8_t *)&local_860[48];
                v73 = *(uint64_u *)&local_828[40];
                v74 = *(uint8_t *)&local_828[48];
                *(v256_u *)&local_d98[64] = *(v256_u *)&local_8f8[64];
                v75 = *(v256_u *)v68;
                v76 = *(uint32_u *)&local_860[32];
                *(v256_u *)&local_d98[116] = v69;
                *(v256_u *)&local_d98[96] = v70;
                v77 = *(v256_u *)&local_7f0[88];
                v78 = *(v256_u *)&local_7f0[100];
                *(v256_u *)&local_d98[152] = v75;
                *(uint32_u *)&local_d98[184] = v76;
                v79 = *(ptr_u *)&local_12e4[12];
                *(uint8_t *)&local_d98[200] = v71;
                v80 = *(uint8_t *)&local_7f0[48];
                *(uint64_u *)&local_d98[192] = v72;
                *(v256_u *)&local_d98[208] = *(v256_u *)v79;
                v81 = *(uint32_u *)&local_828[32];
                *(uint32_u *)&local_d98[240] = v81;
                v82 = *(ptr_u *)&local_12e4[20];
                *(uint8_t *)&local_d98[256] = v74;
                *(uint64_u *)&local_d98[248] = v73;
                v83 = *(uint64_u *)&local_7f0[40];
                *(v256_u *)&local_d98[264] = *(v256_u *)v82;
                v84 = *(uint32_u *)&local_7f0[32];
                v85 = *(v256_u *)&local_7f0[56];
                *(uint32_u *)&local_d98[296] = v84;
                *(uint8_t *)&local_d98[312] = v80;
                v86 = (struct s_145072400_1 *)local_1308;
                *(uint64_u *)&local_d98[304] = v83;
                *(v256_u *)&local_d98[364] = v78;
                *(v256_u *)&local_d98[352] = v77;
                *(v256_u *)&local_d98[320] = v85;
                sub_145072400(((struct s_1400ff690_0 *)(local_c08)), v86);
                *(uint32_u *)&local_c08[64] = *(uint32_u *)&local_768[64];
                v87 = (void *)sub_140c84880(0x3af42ca);
                if (v87 == NULL) {
                    v88 = (struct s_140004b40_0 *)local_12f8;
                    sub_144d9dab0(v88);
                    return;
                }
                if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140c832e0)(202)   != 0), 0)) {
                    v88 = (struct s_140004b40_0 *)local_12f8;
                    sub_144d9dab0(v88);
                    return;
                }
                v89 = ((struct class_146628a10 *)(*(ptr_u *)&g_149aa4180));
                v90 = v89->f0x20_64;
                for (;;) {
                    if ((uint32_t)v90 == 0x1fffe) break;
                    v91 = (uint64_t)(uint32_t)v90 << 2;
                    v92 = (*(uint32_u *)(v89->f0x28_64 + v91) & 0x1ffff) | (v90 & 0xffffffff00000000);
                    v93 = atomic_cas64((uint64_t)&v89->f0x20_64, v90, v92);
                    v94 = v90 == v93;
                    if (__builtin_expect(!!(v90 == v93), 0)) {
                        v95 = atomic_add32((uint64_t)&v89->f0x10_32, 1);
                        v96 = v89->f0x28_64 + v91;
                        *(uint32_u *)v96 = *(uint32_u *)v96 | v89->f0x30_32;
                        v97 = (void *)v89->f0x0_64;
                        if (v97 == NULL) break;
                        v63 = ((struct class_1464eb920 *)(((char *)(v97)) + v89->f0x8_32 * (uint32_t)v90));
                        if (v89->f0x18_64 != 0) {
                            sub_14004c030(v89, v63);
                        }
                        v98 = *(uint64_u *)&local_e08[16];
                        v99 = *(uint32_u *)&local_e08[24];
                        *(uint32_u *)local_bb8 = *(uint32_u *)local_e08;
                        *(uint64_u *)local_ba8 = v98;
                        *(uint32_u *)&local_ba8[8] = v99;
                        sub_145072400(((struct s_1400ff690_0 *)(local_b98)), ((struct s_1404e9720_34 *)(local_de8)));
                        local_b58 = *(uint32_u *)&local_de8[64];
                        sub_145072400(((struct s_1400ff690_0 *)(local_b48)), ((struct s_1404e9720_34 *)(local_d98)));
                        v100 = *(v256_u *)&local_d98[116];
                        v101 = *(v256_u *)&local_d98[96];
                        v102 = *(uint32_u *)&local_d98[184];
                        v103 = *(uint8_t *)&local_d98[200];
                        v104 = *(uint64_u *)&local_d98[192];
                        v105 = *(uint32_u *)&local_d98[240];
                        v106 = *(uint64_u *)&local_d98[248];
                        v107 = *(uint8_t *)&local_d98[256];
                        v108 = *(uint32_u *)&local_d98[296];
                        *(v256_u *)&local_b48[64] = *(v256_u *)&local_d98[64];
                        v109 = *(v256_u *)&local_d98[152];
                        *(v256_u *)&local_b48[116] = v100;
                        *(v256_u *)&local_b48[96] = v101;
                        v110 = *(v256_u *)&local_d98[352];
                        v111 = *(v256_u *)&local_d98[364];
                        *(v256_u *)&local_b48[152] = v109;
                        v112 = *(v256_u *)&local_d98[208];
                        *(uint32_u *)&local_b48[184] = v102;
                        *(uint8_t *)&local_b48[200] = v103;
                        *(uint64_u *)&local_b48[192] = v104;
                        v113 = *(uint8_t *)&local_d98[312];
                        *(v256_u *)&local_b48[208] = v112;
                        v114 = *(v256_u *)&local_d98[264];
                        *(uint32_u *)&local_b48[240] = v105;
                        *(uint8_t *)&local_b48[256] = v107;
                        *(uint64_u *)&local_b48[248] = v106;
                        v115 = *(uint64_u *)&local_d98[304];
                        *(v256_u *)&local_b48[264] = v114;
                        v116 = *(v256_u *)&local_d98[320];
                        *(uint32_u *)&local_b48[296] = v108;
                        *(uint8_t *)&local_b48[312] = v113;
                        *(uint64_u *)&local_b48[304] = v115;
                        *(v256_u *)&local_b48[364] = v111;
                        *(v256_u *)&local_b48[352] = v110;
                        *(v256_u *)&local_b48[320] = v116;
                        ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_9b8, local_c08, (uint8_t)v108);
                        v117 = (struct s_145072400_1 *)a7;
                        *(uint32_u *)&local_9b8[64] = *(uint32_u *)&local_c08[64];
                        ((struct class_1464eb920 *)((struct class_1464eb920 *)v63))->ctor(v87, v117, ((struct s_143707660_3 *)(local_bb8)));
                        *(uint8_t *)(((char *)((void *)v63)) + 333) = 1;
                        v118 = ((char *)((void *)v63)) + 328;
                        *(uint8_t *)v118 = *(uint8_t *)v118 | 0x20;
                        sub_140c86430(((struct s_1402af490_44 *)(v63)));
                        v119 = (struct s_1440bff30_43 *)local_1300;
                        v120 = v119->f0x4_32;
                        if (v120 != v119->f0x0_32) {
                            v121 = v120;
                            v122 = (void *)v119->f0x8_64;
                        } else {
                            v123 = (v120 > 1 ? v120 >> 1 : 1) + v120;
                            if (v123 < 5) {
                                v124 = v120;
                                v122 = ((char *)((void *)v119)) + 16;
                            } else {
                                v122 = (void *)sub_144d9c140(8, (uint64_t)v123 << 3);
                                v119 = (struct s_1440bff30_43 *)local_1300;
                                v124 = v119->f0x4_32;
                            }
                            if (v124 != 0) {
                                memcpy(v122, ((void *)(v119->f0x8_64)), (uint64_t)v124 << 3);
                                v119 = (struct s_1440bff30_43 *)local_1300;
                            }
                            v125 = (void *)v119->f0x8_64;
                            if (((v125 == NULL) | ((uint64_t)v119 + 16 == (uint64_t)v125)) == 0) {
                                sub_144d9c130(((uint64_t)(v125)));
                                v119 = (struct s_1440bff30_43 *)local_1300;
                            }
                            v119->f0x8_64 = (uint64_t)v122;
                            v119->f0x0_32 = v123;
                            v121 = v119->f0x4_32;
                        }
                        v126 = (struct s_144d9dab0_0 *)local_12f8;
                        v119->f0x4_32 = v121 + 1;
                        *(ptr_u *)(((char *)(v122)) + ((uint64_t)(uint32_t)v121 << 3)) = v63;
                        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v126, __noarg);
                        goto L_b85;
                    }
                    v90 = v94 ? v90 : v93;
                }
                __trap("bp");
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(v60)));
            if (!v64) {
                return;
            }
        L_b85:
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v63, 1))(v63, 0x6fb75677)   == 0) {
                return;
            }
            v127 = *(uint32_u *)local_1058;
            v128 = *(uint64_u *)local_1048;
            v129 = *(uint32_u *)&local_1048[8];
            local_1308 = (uint64_t)local_f50;
            *(uint32_u *)local_4d8 = v127;
            *(uint64_u *)&local_4d8[16] = v128;
            *(uint32_u *)&local_4d8[24] = v129;
            ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_4b8, local_1038, (uint8_t)v127);
            *(uint32_u *)&local_4b8[64] = *(uint32_u *)&local_1020[40];
            sub_145072400(((struct s_1400ff690_0 *)(local_468)), ((struct s_1404e9720_34 *)(local_fe8)));
            v130 = (void *)local_12f0;
            v131 = *(uint8_t *)&local_f50[48];
            v132 = *(uint64_u *)&local_f50[40];
            v133 = *(uint32_u *)&local_f50[88];
            v134 = *(uint64_u *)&local_f50[96];
            v135 = *(uint8_t *)&local_f50[104];
            v136 = *(uint32_u *)&local_f50[144];
            v137 = *(v256_u *)(((char *)(v130)) + 52);
            v138 = *(v256_u *)(((char *)(v130)) + 32);
            v139 = (void *)local_1308;
            *(v256_u *)&local_468[64] = *(v256_u *)v130;
            v140 = *(v256_u *)v139;
            *(v256_u *)&local_468[116] = v137;
            *(v256_u *)&local_468[96] = v138;
            v141 = *(uint32_u *)&local_f50[32];
            v142 = *(v256_u *)&local_f50[200];
            v143 = *(v256_u *)&local_f50[212];
            *(v256_u *)&local_468[152] = v140;
            v144 = *(v256_u *)&local_f50[56];
            *(uint32_u *)&local_468[184] = v141;
            *(uint8_t *)&local_468[200] = v131;
            *(uint64_u *)&local_468[192] = v132;
            v145 = *(uint8_t *)&local_f50[160];
            *(v256_u *)&local_468[208] = v144;
            v146 = *(v256_u *)&local_f50[112];
            *(uint32_u *)&local_468[240] = v133;
            *(uint8_t *)&local_468[256] = v135;
            *(uint64_u *)&local_468[248] = v134;
            v147 = *(uint64_u *)&local_f50[152];
            *(v256_u *)&local_468[264] = v146;
            v148 = *(v256_u *)&local_f50[168];
            *(uint32_u *)&local_468[296] = v136;
            *(uint8_t *)&local_468[312] = v145;
            v149 = ((struct s_1404e9720_34 *)(*(ptr_u *)local_1310));
            *(uint64_u *)&local_468[304] = v147;
            *(v256_u *)&local_468[364] = v143;
            *(v256_u *)&local_468[352] = v142;
            *(v256_u *)&local_468[320] = v148;
            ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_2d8, v149, (uint8_t)v136);
            *(uint32_u *)&local_2d8[64] = *(uint32_u *)&local_e40[40];
            sub_143708810(((struct s_143708810_0 *)(v63)), ((struct s_143708810_1 *)(local_4d8)));
            return;
        }
        v27 = (struct s_1440bff30_44 *)a7;
        if ((uint8_t)sub_1440b92d0(((struct s_14047d870_33 *)(a1)), v27->f0x30_32) != 0) {
            return;
        }
        if ((v26->f0x95_8 & 4) != 0) {
            v150 = (struct s_1440bff30_46 *)sub_144fa4e80(v3->f0x9c_32);
            if (v150 == NULL) {
                return;
            }
            v151 = v150->f0x3d0_32;
            v152 = (uint64_t)v151 & 0x1ffff;
            if (v152 == 0x1ffff) {
                return;
            }
            v153 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v151 >> 17) & 0x1f) << 3))));
            if (v153 == NULL) {
                return;
            }
            v154 = *(uint32_u *)(v153->f0x28_64 + (v152 << 2));
            if (((v154 >> 17) & 0x3ff) != v151 >> 22) {
                return;
            }
            v155 = v153->f0x30_32;
            if ((v154 & v155) != v155) {
                return;
            }
            v156 = (void *)v153->f0x0_64;
            if (v156 == NULL) {
                return;
            }
            v157 = ((char *)(v156)) + (uint32_t)v152 * v153->f0x8_32;
            if (*(uint8_t *)(((char *)(v157)) + 48) != 4) {
                return;
            }
            v158 = ((uint64_t)(sub_14106b3a0(*(uint32_u *)(((char *)(v157)) + 156))));
            local_12f0 = v158;
            if (v158 == 0) {
                return;
            }
            v159 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
            v160 = *(uint64_u *)local_1298;
            *(uint32_u *)&local_768[88] = *(uint32_u *)&local_1298[8];
            *(uint64_u *)&local_768[80] = v160;
            sub_145072400(((struct s_1400ff690_0 *)(local_708)), ((struct s_1404e9720_34 *)(local_1288)));
            *(uint32_u *)&local_708[64] = *(uint32_u *)&local_1270[40];
            sub_145072400(((struct s_1400ff690_0 *)(local_6b8)), ((struct s_1404e9720_34 *)(local_1238)));
            v161 = *(v256_u *)&local_11f8[32];
            v162 = *(v256_u *)&local_11f8[52];
            v163 = *(v256_u *)&local_11f8[88];
            v164 = *(uint32_u *)&local_11f8[120];
            v165 = *(uint64_u *)&local_11f8[128];
            v166 = *(uint8_t *)&local_11f8[136];
            v167 = *(uint32_u *)&local_11f8[176];
            v168 = *(uint64_u *)&local_11f8[184];
            v169 = *(uint8_t *)&local_11f8[192];
            v170 = *(uint32_u *)&local_11f8[232];
            *(v256_u *)&local_6b8[64] = *(v256_u *)local_11f8;
            v171 = *(v256_u *)&local_11f8[144];
            *(v256_u *)&local_6b8[96] = v161;
            *(v256_u *)&local_6b8[116] = v162;
            *(v256_u *)&local_6b8[152] = v163;
            *(uint32_u *)&local_6b8[184] = v164;
            *(uint8_t *)&local_6b8[200] = v166;
            *(uint64_u *)&local_6b8[192] = v165;
            v172 = *(v256_u *)&local_11f8[288];
            v173 = *(v256_u *)&local_11f8[300];
            v174 = *(uint8_t *)&local_11f8[248];
            *(v256_u *)&local_6b8[208] = v171;
            v175 = *(v256_u *)&local_11f8[200];
            *(uint32_u *)&local_6b8[240] = v167;
            *(uint64_u *)&local_6b8[248] = v168;
            *(uint8_t *)&local_6b8[256] = v169;
            v176 = *(uint64_u *)&local_11f8[240];
            *(v256_u *)&local_6b8[264] = v175;
            v177 = *(v256_u *)&local_11f8[256];
            *(uint32_u *)&local_6b8[296] = v170;
            *(uint64_u *)&local_6b8[304] = v176;
            *(uint8_t *)&local_6b8[312] = v174;
            *(v256_u *)&local_6b8[352] = v172;
            *(v256_u *)&local_6b8[364] = v173;
            local_1308 = (uint64_t)local_528;
            *(v256_u *)&local_6b8[320] = v177;
            ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_528, local_10a8, (uint8_t)v170);
            v88 = ((struct s_140004b40_0 *)(((char *)((void *)v159)) + 0x40188));
            *(uint32_u *)&local_528[64] = *(uint32_u *)&local_1090[40];
            sub_140004b40(v88);
            v178 = *(uint32_u *)local_1310;
            *(uint8_t *)local_e08 = 0;
            *(uint8_t *)local_1058 = 0;
            v179 = (struct s_1440bff30_45 *)sub_140d22bb0(((struct s_140040480_0 *)(v159)), v178, v27, local_e08, ((uint64_t)(local_1058)));
            if (*(uint8_t *)local_1058 == 1) {
                v180 = *(uint32_u *)&local_768[88];
                *(uint64_u *)local_bb8 = *(uint64_u *)&local_768[80];
                *(uint32_u *)&local_bb8[8] = v180;
                sub_145072400(((struct s_1400ff690_0 *)(local_ba8)), ((struct s_1404e9720_34 *)(local_708)));
                *(uint32_u *)&local_b98[48] = *(uint32_u *)&local_708[64];
                sub_145072400(((struct s_1400ff690_0 *)(&local_b58)), ((struct s_1404e9720_34 *)(local_6b8)));
                v181 = *(v256_u *)&local_6b8[116];
                v182 = *(v256_u *)&local_6b8[96];
                v183 = *(uint32_u *)&local_6b8[184];
                v184 = *(uint8_t *)&local_6b8[200];
                v185 = *(uint64_u *)&local_6b8[192];
                v186 = *(uint32_u *)&local_6b8[240];
                v187 = *(uint64_u *)&local_6b8[248];
                v188 = *(uint8_t *)&local_6b8[256];
                v189 = *(uint32_u *)&local_6b8[296];
                *(v256_u *)&local_b48[48] = *(v256_u *)&local_6b8[64];
                v190 = *(v256_u *)&local_6b8[152];
                *(v256_u *)&local_b48[100] = v181;
                *(v256_u *)&local_b48[80] = v182;
                v191 = *(v256_u *)&local_6b8[352];
                v192 = *(v256_u *)&local_6b8[364];
                *(v256_u *)&local_b48[136] = v190;
                v193 = *(v256_u *)&local_6b8[208];
                *(uint32_u *)&local_b48[168] = v183;
                *(uint8_t *)&local_b48[184] = v184;
                *(uint64_u *)&local_b48[176] = v185;
                v194 = *(uint8_t *)&local_6b8[312];
                *(v256_u *)&local_b48[192] = v193;
                v195 = *(v256_u *)&local_6b8[264];
                *(uint32_u *)&local_b48[224] = v186;
                *(uint8_t *)&local_b48[240] = v188;
                *(uint64_u *)&local_b48[232] = v187;
                v196 = *(uint64_u *)&local_6b8[304];
                *(v256_u *)&local_b48[248] = v195;
                v197 = *(v256_u *)&local_6b8[320];
                *(uint32_u *)&local_b48[280] = v189;
                *(uint8_t *)&local_b48[296] = v194;
                v198 = (struct s_145072400_1 *)local_1308;
                *(uint64_u *)&local_b48[288] = v196;
                *(v256_u *)&local_b48[348] = v192;
                *(v256_u *)&local_b48[336] = v191;
                *(v256_u *)&local_b48[304] = v197;
                ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(&local_b48[384], v198, (uint8_t)v189);
                v199 = *(uint32_u *)local_1310;
                *(uint32_u *)&local_9b8[48] = *(uint32_u *)&local_528[64];
                v200 = (struct s_141a289f0_2 *)sub_140417e10(v199);
                if (v200 == NULL) {
                    sub_144d9dab0(v88);
                    return;
                }
                if ((uint8_t)sub_140d229d0() != 0) {
                    sub_144d9dab0(v88);
                    return;
                }
                v201 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                v202 = v201->f0x20_64;
                for (;;) {
                    if ((uint32_t)v202 == 0x1fffe) break;
                    v203 = (uint64_t)(uint32_t)v202 << 2;
                    v204 = (*(uint32_u *)(v201->f0x28_64 + v203) & 0x1ffff) | (v202 & 0xffffffff00000000);
                    v205 = atomic_cas64((uint64_t)&v201->f0x20_64, v202, v204);
                    v206 = v202 == v205;
                    if (v202 == v205) {
                        v207 = atomic_add32((uint64_t)&v201->f0x10_32, 1);
                        v208 = v201->f0x28_64 + v203;
                        *(uint32_u *)v208 = *(uint32_u *)v208 | v201->f0x30_32;
                        v209 = (void *)v201->f0x0_64;
                        if (v209 == NULL) break;
                        v179 = ((struct class_1464de9c0 *)(((char *)(v209)) + v201->f0x8_32 * (uint32_t)v202));
                        if (v201->f0x18_64 != 0) {
                            sub_14004c030(v201, v179);
                        }
                        ((struct class_1464a44c0 *)((struct class_1464a44c0 *)v179))->ctor(*(uint32_u *)local_1310, v200, ((struct s_1404e9720_34 *)(a7)), ((uint64_t)(local_bb8)));
                        *(uint8_t *)(((char *)((void *)v179)) + 577) = 1;
                        v210 = *(uint8_t *)local_1058;
                        goto L_b90;
                    }
                    v202 = v206 ? v202 : v205;
                }
                __trap("bp");
            }
            if (v179 == NULL) {
                sub_144d9dab0(v88);
                return;
            }
            v210 = 0;
        L_b90:
            sub_1454ba4b0(v159, v179, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_e08, v210 & 1);
            sub_144d9dab0(v88);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v179, 1))(v179, 0x2fbf46ed)   == 0) goto L_b52;
            sub_1440c1450(((struct s_14097cfe0_0 *)(v179)), ((struct s_1400b0050_34 *)(local_1298)), ((struct s_1400016d0_33 *)(local_12f0 + 16)));
            goto L_b52;
        }
    }
    v211 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    v212 = *(uint64_u *)local_1298;
    *(uint32_u *)&local_288[8] = *(uint32_u *)&local_1298[8];
    *(uint64_u *)local_288 = v212;
    sub_145072400(((struct s_1400ff690_0 *)(local_278)), ((struct s_1404e9720_34 *)(local_1288)));
    *(uint32_u *)&local_278[64] = *(uint32_u *)&local_1270[40];
    sub_145072400(((struct s_1400ff690_0 *)(local_228)), ((struct s_1404e9720_34 *)(local_1238)));
    v213 = *(v256_u *)&local_11f8[32];
    v214 = *(v256_u *)&local_11f8[52];
    v215 = *(v256_u *)&local_11f8[88];
    v216 = *(uint32_u *)&local_11f8[120];
    v217 = *(uint64_u *)&local_11f8[128];
    v218 = *(uint8_t *)&local_11f8[136];
    v219 = *(uint32_u *)&local_11f8[176];
    v220 = *(uint64_u *)&local_11f8[184];
    v221 = *(uint8_t *)&local_11f8[192];
    v222 = *(uint32_u *)&local_11f8[232];
    *(v256_u *)&local_228[64] = *(v256_u *)local_11f8;
    v223 = *(v256_u *)&local_11f8[144];
    *(v256_u *)&local_228[96] = v213;
    *(v256_u *)&local_228[116] = v214;
    *(v256_u *)&local_228[152] = v215;
    *(uint32_u *)&local_228[184] = v216;
    *(uint8_t *)&local_228[200] = v218;
    *(uint64_u *)&local_228[192] = v217;
    v224 = *(v256_u *)&local_11f8[288];
    v225 = *(v256_u *)&local_11f8[300];
    v226 = *(uint8_t *)&local_11f8[248];
    *(v256_u *)&local_228[208] = v223;
    v227 = *(v256_u *)&local_11f8[200];
    *(uint32_u *)&local_228[240] = v219;
    *(uint64_u *)&local_228[248] = v220;
    *(uint8_t *)&local_228[256] = v221;
    v228 = *(uint64_u *)&local_11f8[240];
    *(v256_u *)&local_228[264] = v227;
    v229 = *(v256_u *)&local_11f8[256];
    *(uint32_u *)&local_228[296] = v222;
    *(uint64_u *)&local_228[304] = v228;
    *(uint8_t *)&local_228[312] = v226;
    *(v256_u *)&local_228[352] = v224;
    *(v256_u *)&local_228[364] = v225;
    *(v256_u *)&local_228[320] = v229;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_98, local_10a8, (uint8_t)v222, v221);
    v230 = *(uint32_u *)local_1310;
    *(uint32_u *)&local_98[64] = *(uint32_u *)&local_1090[40];
    v179 = (struct s_1440bff30_45 *)sub_1437082d0(v211, v230, v27, ((struct s_14286a180_3 *)(local_288)));
    if (v179 == NULL) {
        return;
    }
    v179->f0xbf4_8 = *(uint8_t *)(((char *)((void *)a1)) + a2 + 3776);
L_b52:
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v179, 1))(v179, 0xed54a967)   != 0) {
        sub_140d23b80(v179, ((struct s_140d23b80_1 *)(local_1298)));
        v179->f0xbcc_32 = (uint32_t)sub_1440c14d0(a1, *(uint32_u *)&local_1298[8]);
    }
    return;
}

void *sub_1440c1420(uint64_t a1, struct s_1440c1420_1 *a2)
{
    if (__builtin_expect(!!(((a2 == NULL) | (a1 == 0)) == 0), 0)) {
        return ((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1 ? (void *)a2 : NULL;
    }
    return NULL;
}

void sub_1440c1450(struct s_1440c1450_0 *a1, struct s_1440c1450_1 *a2, struct s_1440c1450_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1440c1450_32 *v3;

    sub_14106cd20(((char *)((void *)a1)) + 3072, a3);
    v1 = (uint32_t)sub_142ff2190(((struct s_140013a90_32 *)(VCALL(a3, 1)(a3))));
    if (v1 == 8) {
        return;
    }
    a1->f0xc08_32 = v1;
    if (v1 == 4) {
        v2 = 0xff0e8797;
    } else {
        if (v1 != 5) {
            return;
        }
        v2 = 0x773d5200;
    }
    v3 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    a2->f0xa8_64 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0x238_64)), v3->f0x240_16, v2)));
    return;
}

int32_t sub_1440c14d0(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(*(uint32_u *)(((char *)(a1)) + 3340) - 1 < a2), 0)) {
        return 0;
    }
    return *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 3344);
}

uint64_t sub_1440c14f0(struct s_1440c14f0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1418bc500_0 *v1;
    struct s_1440c14f0_32 *v2;
    uint32_t v3;

    if (a2 == 4) {
        return 0;
    }
    v1 = (struct s_1418bc500_0 *)sub_1417ad250(a1, a2);
    if (v1 != NULL) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1419cda80() != 0), 0)) {
        v1 = (struct s_1418bc500_0 *)sub_1457698c0(a3, ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 1);
        if (v1 != NULL) {
            sub_1418bc500(v1, 0, 0);
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
            v3 = (uint32_t)(((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 2) + 4064) = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
            return (uint64_t)v1;
        }
    }
    return 0;
}

void sub_1440c15a0(struct s_1440c15a0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v5, v8, v11, v13, v18, v23;
    int32_t v3, v7, v10, v12, v15, v16, v17, v20, v21, v22, v25, v26;
    struct s_1440c15a0_32 *v4;
    uint16_t v6, v14, v19, v24;
    uint32_t v9;

    v1 = a1->f0x84_32;
    if ((v1 & 1) != 0) {
        v2 = sub_142ffc120(a1, 0);
        if ((uint16_t)v2 != 0) {
            v3 = *(uint32_u *)&g_1499a91f0;
            if (v3 >= 1) {
                v4 = (struct s_1440c15a0_32 *)&g_1499a8170;
                v5 = v3;
                for (;;) {
                    v6 = v4->f0x20c_16;
                    if (__builtin_expect(!!(v6 != (uint16_t)v2 || v4->f0x208_32 != 0), 1)) {
                        if (__builtin_expect(!!(v6 == 0), 0)) {
                            v7 = v4->f0x200_32;
                            if (v7 < 64) {
                                v8 = (uint32_t)v7;
                                v9 = 0;
                                goto L_b45;
                            }
                        }
                    } else {
                        v10 = v4->f0x200_32;
                        if (v10 <= 63) {
                            v11 = (uint32_t)v10;
                            goto L_b11;
                        }
                    }
                    if (v5 == 1) break;
                    v4 = ((struct s_1440c15a0_32 *)(((char *)((void *)v4)) + 528));
                    v5 = v5 - 1;
                }
            }
        }
    }
    if ((v1 & 2) != 0) {
        v2 = sub_142ffc120(a1, 1);
        if ((uint16_t)v2 != 0) {
            v12 = *(uint32_u *)&g_1499a91f0;
            if (v12 >= 1) {
                v4 = (struct s_1440c15a0_32 *)&g_1499a8170;
                v13 = v12;
                for (;;) {
                    v14 = v4->f0x20c_16;
                    if (__builtin_expect(!!(v14 != (uint16_t)v2 || v4->f0x208_32 != 1), 0)) {
                        if (v14 == 0) {
                            v15 = v4->f0x200_32;
                            if (v15 < 64) {
                                v8 = (uint32_t)v15;
                                v9 = 1;
                                goto L_b45;
                            }
                        }
                    } else {
                        v16 = v4->f0x200_32;
                        if (v16 < 64) {
                            v11 = (uint32_t)v16;
                            goto L_b11;
                        }
                    }
                    if (v13 == 1) break;
                    v4 = ((struct s_1440c15a0_32 *)(((char *)((void *)v4)) + 528));
                    v13 = v13 - 1;
                }
            }
        }
    }
    if ((v1 & 4) != 0) {
        v2 = sub_142ffc120(a1, 2);
        if ((uint16_t)v2 != 0) {
            v17 = *(uint32_u *)&g_1499a91f0;
            if (v17 >= 1) {
                v4 = (struct s_1440c15a0_32 *)&g_1499a8170;
                v18 = v17;
                for (;;) {
                    v19 = v4->f0x20c_16;
                    if (__builtin_expect(!!(v19 != (uint16_t)v2 || v4->f0x208_32 != 2), 0)) {
                        if (v19 == 0) {
                            v20 = v4->f0x200_32;
                            if (v20 < 64) {
                                v8 = (uint32_t)v20;
                                v9 = 2;
                                goto L_b45;
                            }
                        }
                    } else {
                        v21 = v4->f0x200_32;
                        if (v21 < 64) {
                            v11 = (uint32_t)v21;
                            goto L_b11;
                        }
                    }
                    if (v18 == 1) break;
                    v4 = ((struct s_1440c15a0_32 *)(((char *)((void *)v4)) + 528));
                    v18 = v18 - 1;
                }
            }
        }
    }
    if ((v1 & 8) == 0) {
        return;
    }
    v2 = sub_142ffc120(a1, 3);
    if ((uint16_t)v2 == 0) {
        return;
    }
    v22 = *(uint32_u *)&g_1499a91f0;
    if (v22 < 1) {
        return;
    }
    v4 = (struct s_1440c15a0_32 *)&g_1499a8170;
    v23 = v22;
    for (;;) {
        v24 = v4->f0x20c_16;
        if (v24 != (uint16_t)v2 || v4->f0x208_32 != 3) {
            if (__builtin_expect(!!(v24 == 0), 0)) {
                v25 = v4->f0x200_32;
                if (v25 <= 63) {
                    v8 = (uint32_t)v25;
                    v9 = 3;
                    goto L_b45;
                }
            }
        } else {
            v26 = v4->f0x200_32;
            if (__builtin_expect(!!(v26 < 64), 1)) {
                v11 = (uint32_t)v26;
                break;
            }
        }
        if (v23 == 1) {
            return;
        }
        v4 = ((struct s_1440c15a0_32 *)(((char *)((void *)v4)) + 528));
        v23 = v23 - 1;
    }
L_b11:
    v4->f0x200_32 = v11 + 1;
    *(ptr_u *)(((char *)((void *)v4)) + ((int64_t)(int32_t)v11 << 3)) = a1;
    return;
L_b45:
    v4->f0x200_32 = v8 + 1;
    *(ptr_u *)(((char *)((void *)v4)) + ((int64_t)(int32_t)v8 << 3)) = a1;
    v4->f0x20c_16 = v2;
    v4->f0x208_32 = v9;
    return;
}

void sub_1440c17d0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1440c17d0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaee8));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143e6dcb0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1440c1890;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xb9b09da9);
    return;
}

int32_t sub_1440c1890(void *a1)
{
    uint64_t rdi;
    struct s_1440c1890_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1440c1890_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1440c1890_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1440c1890_35 *v27;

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
    v3 = (struct s_1440c1890_34 *)v1->f0x138_64;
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
        v9 = (struct s_1440c1890_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1440c1b20;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1440c1890_36 *)v1->f0xe0_64;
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
                    sub_1440c1c20(v1, v17);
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
                    sub_1440c1c20(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1440c1890_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1440c1b20(struct s_1440c1b20_0 *a1, struct s_1440c1b20_1 *a2)
{
    struct s_1440c1b20_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1440c1b20_32 *)a1->f0x8_64;
    sub_1440c2350(v1, a2->f0x20_32);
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
                    sub_1440c2350(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1440c1c20(struct s_1440c1c20_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1440c1c20_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1440c1c20_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1440c1c20_32 *v21;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1440c1e60(((struct s_1440bfc40_33 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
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
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_1440c1e60(((struct s_1440bfc40_33 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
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
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_1440c1e60(((struct s_1440bfc40_33 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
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

void sub_1440c1e60(struct s_1440c1e60_0 *a1)
{
    struct s_14073b6a0_1 *v1;
    uint32_t v2, v6;
    uint8_t v3, v7;
    uint128_t v4, v5, v8, v9;
    uint128_t local_48;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL || a1->f0x8_64 < 16) {
        return;
    }
    v2 = a1->f0xd68_32;
    if (((uint8_t)v2 & 1) == 0) {
        v3 = v2;
    } else {
        if (__builtin_expect(!!(a1->f0xd38_32 == 2), 0)) {
            v4 = *(uint128_t *)&g_1499a8140;
        } else {
            v4 = 0;
        }
        local_48 = v4;
        sub_1440c1fc0(a1, v1, 0, &local_48);
        v3 = a1->f0xd68_32;
    }
    if ((v3 & 2) != 0) {
        if (__builtin_expect(!!(a1->f0xd3c_32 == 2), 0)) {
            v5 = *(uint128_t *)&g_1499a8140;
        } else {
            v5 = 0;
        }
        local_48 = v5;
        if ((uint32_t)sub_1440c1fc0(a1, v1, 1, &local_48) == 1) {
            *(ptr_u *)local_30 = &local_38;
            local_38 = (uint64_t)v1;
            *(ptr_u *)&local_30[8] = (void *)sub_1440c2320;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        }
    }
    v6 = a1->f0xd68_32;
    if (((uint8_t)v6 & 4) == 0) {
        v7 = v6;
    } else {
        if (__builtin_expect(!!(a1->f0xd40_32 == 2), 0)) {
            v8 = *(uint128_t *)&g_1499a8140;
        } else {
            v8 = 0;
        }
        local_48 = v8;
        sub_1440c1fc0(a1, v1, 2, &local_48);
        v7 = a1->f0xd68_32;
    }
    if ((v7 & 8) == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xd44_32 == 2), 0)) {
        v9 = *(uint128_t *)&g_1499a8140;
    } else {
        v9 = 0;
    }
    local_48 = v9;
    sub_1440c1fc0(a1, v1, 3, &local_48);
    return;
}

int32_t sub_1440c1fc0(struct s_1440c1fc0_0 *a1, struct s_14073b6a0_1 *a2, uint32_t a3, void *a4)
{
    struct s_1440c1fc0_32 *v1;
    uint32_t v2, v16, v17, v19, v22;
    struct s_1440c1fc0_33 *v3, *v6;
    struct s_1440c1fc0_34 *v4;
    void *v5;
    struct s_144fa46c0_0 *v7;
    uint64_t v8, v20;
    struct s_1440c1fc0_35 *v9;
    uint128_t v10, v11, v12, v13, v14, v15;
    struct s_1440c1fc0_36 *v18, *v21;
    uint8_t local_158[16];
    uint64_t local_140;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = (struct s_1440c1fc0_32 *)sub_14003d9a0(a1->f0x8_64, a3);
    if (v1 == NULL) {
        v2 = 13;
    } else {
        v3 = (struct s_1440c1fc0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v3 == NULL) {
            return 4;
        }
        v4 = ((struct s_141a095b0_34 *)(*(ptr_u *)&g_14ab7f650));
        v5 = (void *)sub_141fedeb0(((struct s_1400262f0_0 *)(v4->f0x268_64)), v4->f0x270_16, ((struct s_140040480_32 *)(v1)));
        if (v5 == NULL) {
            v6 = v3;
        } else {
            v6 = (struct s_1440c1fc0_33 *)VCALL(v5, 5)(v5, a2, a1);
        }
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return 4;
        }
        sub_145071840(((struct s_1400ff690_0 *)(local_e8)));
        sub_140fc9250(((struct s_1400ff690_0 *)(local_e8)), v3);
        sub_145224aa0(((struct s_1400ff690_0 *)(local_a8)), v6);
        v7 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
        *(uint128_u *)local_158 = 0;
        v8 = ((uint64_t)(sub_144fa46c0(v7, v1, a2, v3, *(uint64_u *)local_158, *(uint64_u *)&local_158[8])));
        if (v8 != 0) {
            sub_1410ea2b0(v3, ((struct s_1400ff690_0 *)(local_a8)), ((struct s_1400ff690_0 *)(local_e8)), v6, v8, 0);
        }
        v9 = (struct s_1440c1fc0_35 *)sub_140adfb80(v3->f0x9c_32);
        if (v9 != NULL) {
            ((int32_t (*)(FD_ANYARGS))sub_143afeac0)(v9->f0x18_64, v9->f0xe0_32, a2,   &v10);
            v11 = *(uint128_t *)a4;
            local_140 = (uint64_t)a4;
            local_118 = v11;
            sub_14073b6a0(local_138, a2, &local_118);
            v12 = *(uint128_t *)local_138;
            local_128 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_128, &local_f8);
            v13 = v_fsub32x4(local_f8, v12);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (as_f32((uint32_t)v10) * as_f32((uint32_t)v10) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                sub_143b00170(v9, a2);
            }
            a4 = (void *)local_140;
        }
        if (!(a1->f0x10fc_8 != 1)) {
            a1->f0x10fc_8 = 0;
            v2 = 127;
        } else {
            v16 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a3 << 2) + 3412);
            if (__builtin_expect(!!(v16 != 1), 0)) {
                if ((uint8_t)sub_142ff6570(v16, v1) == 0) {
                    if ((uint8_t)sub_142ff6710(v16, v1) == 0) {
                        return v16;
                    }
                    v17 = a1->f0xd28_32;
                    if (!((v17 >> (a3 & 0x1f)) & 1)) {
                        a1->f0xd28_32 = v17 | ((uint32_t)1 << ((uint8_t)a3 & 0x1f));
                    }
                } else if ((uint8_t)sub_1440ba810(a1, a3) == 0) {
                    sub_1440bff10(a1, a3, v16);
                }
            }
            sub_1436e75f0(local_138, ((struct s_14003aff0_32 *)(v1)), a3);
            v18 = (struct s_1440c1fc0_36 *)sub_1417ad250(a1, a3);
            if (v18 == NULL) {
                v19 = (uint32_t)sub_142f87dd0(a3);
                if (a3 == 0) {
                    v20 = sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v6, 0);
                    if (v20 != 0) {
                        v19 = *(uint32_u *)v20;
                    }
                }
                if ((v1->f0x93_8 & 4) == 0) {
                    v21 = (struct s_1440c1fc0_36 *)sub_1419cd980(a1, a3, v19, ((struct s_1401013c0_1 *)(local_e8)));
                    if (v21 != NULL) {
                        sub_1418bc400(v21, ((struct s_1418bc400_1 *)(*(uint64_u *)&g_14ab56e38)), 3, 0);
                    }
                }
            } else {
                VCALL(v18, 6)(v18);
                sub_1418bc400(v18, ((struct s_1418bc400_1 *)(*(uint64_u *)&g_14ab56e38)), 3, 0);
            }
            v22 = *(uint32_u *)local_138;
            local_108 = *(uint128_t *)a4;
            sub_1440bff30(a1, a3, v22, ((struct s_14006dfe0_1 *)(v1)), ((uint64_t)(&local_108)), ((uint64_t)(local_e8)), ((uint64_t)(local_a8)));
            v2 = 1;
        }
    }
    return v2;
}

struct s_1440c2320_16 *sub_1440c2320(void *a1)
{
    struct s_1440c2320_16 *v1;

    v1 = (struct s_1440c2320_16 *)sub_144fa1860(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0xe6d_8 = v1->f0xe6d_8 | 2;
    }
    return v1;
}

void sub_1440c2350(struct s_1440c2350_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1440c2350_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1440c2350_32 *v14, *v17;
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
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_1440c1e60(((struct s_1440bfc40_33 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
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
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1440c1e60(((struct s_1440bfc40_33 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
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
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_1440c1e60(((struct s_1440bfc40_33 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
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
                        sub_1440c1e60(((struct s_1440bfc40_33 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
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

void sub_1440c2590(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1440c2590_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaee8));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143e6dcb0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1440c2650;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x5b2d14f2);
    return;
}

int32_t sub_1440c2650(void *a1)
{
    uint64_t rdi;
    struct s_1440c2650_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1440c2650_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1440c2650_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1440c2650_35 *v27;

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
    v3 = (struct s_1440c2650_34 *)v1->f0x138_64;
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
        v9 = (struct s_1440c2650_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1440c28e0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1440c2650_36 *)v1->f0xe0_64;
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
                    sub_1440c29e0(v1, v17);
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
                    sub_1440c29e0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1440c2650_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1440c28e0(struct s_1440c28e0_0 *a1, struct s_1440c28e0_1 *a2)
{
    struct s_1440c28e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1440c28e0_32 *)a1->f0x8_64;
    sub_1440c4540(v1, a2->f0x20_32);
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
                    sub_1440c4540(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1440c29e0(struct s_1440c29e0_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1440c29e0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1440c29e0_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1440c29e0_32 *v21;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_141a093d0(((struct s_140739650_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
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
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_141a093d0(((struct s_140739650_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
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
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_141a093d0(((struct s_140739650_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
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

int32_t sub_1440c2c20(struct s_1440c2c20_0 *a1, struct s_1400ff2c0_3 *a2, struct s_144fa46c0_1 *a3)
{
    uint64_t rbp;
    uint64_t v1;
    uint32_t v2;
    struct s_144fa46c0_0 *v3;
    struct s_1440c2c20_32 *v4;
    uint128_t local_48;
    uint8_t local_2c[9];

    v1 = ((uint64_t)(sub_141fee130(a1)));
    if (((v1 != (uint64_t)a2) | (v1 == 0)) == 0) {
        *(uint8_t *)&local_2c[8] = 0;
        if ((uint8_t)sub_14124ea50(a1->f0x9c_32, ((struct s_14001b020_1 *)(local_2c))) == 0 || (*(uint8_t *)&local_2c[8] & 4) == 0) {
            return 0;
        }
    }
    if (a2 != NULL) {
        if ((uint8_t)sub_144fa4c80(a2, 0) != 0) {
            return 0;
        }
        rbp = 0;
    }
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if (a3 == NULL) {
        return v2;
    }
    v3 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
    local_48 = 0;
    v4 = (struct s_1440c2c20_32 *)sub_144fa46c0(v3, a3, a1, a2, __unset(stack_28), __unset(stack_30));
    if (v4 == NULL || (v4->f0xa4_8 & 0x20) == 0) {
        return v2;
    }
    return 0;
}

int8_t sub_1440c2cc0(struct s_1440c2cc0_0 *a1, struct s_1412eb360_1 *a2, struct s_1440c2e80_1 *a3, struct s_144fa06b0_0 *a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    uint32_t v1, v14, v15;
    uint64_t v2, v13;
    void *v3;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v12;
    float v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a5;
    v2 = (uint64_t)a1 + ((uint64_t)(v1 >> 5) << 2) + 280;
    *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)v1 & 0x1f));
    if ((uint8_t)sub_1440b8020(a1) != 0) {
        if (a1->f0x2bc_32 == 0) {
            a1->f0x2bc_32 = *(uint32_u *)&g_14abbef40;
        }
        v3 = ((char *)((void *)a2)) + 112;
        local_78 = *(uint128_t *)v3;
        sub_144dc3790(&local_78, &local_98);
        sub_144fa06a0(a3, &local_58);
        v4 = v_fsub32x4(local_98, local_58);
        v5 = v_fmul32x4(v4, v4);
        v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        if ((uint8_t)sub_145311e80(a4) == 0) {
            v8 = as_f32((uint32_t)v7);
        } else {
            local_88 = *(uint128_t *)v3;
            sub_144dc3790(&local_88, &local_98);
            sub_144fa06a0(a4, &local_68);
            v9 = v_fsub32x4(local_98, local_68);
            v10 = v_fmul32x4(v9, v9);
            v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v8 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < as_f32((uint32_t)v12)), 0, 32), v7, v12));
        }
        if (*(float_u *)&g_1499f7300 > v8) {
            sub_14003d210(a1, 0);
        } else {
            v13 = sub_144dc06c0(a1->f0x2bc_32);
            if ((uint32_t)v13 >= *(uint32_u *)&g_1499f7304) {
                sub_14003d210(a1, 0);
            }
        }
    }
    if (a1->f0xc_32 == 0) {
        sub_1440c2e80(a2, a3, ((struct s_14004d0b0_0 *)(a6)), v1, ((uint64_t)(a1)), a7);
    }
    v14 = a1->f0x11c_32;
    if (!(v14 == 1)) {
        if (v14 == 4) {
            return a1->f0x120_8;
        }
                if (__builtin_expect(!!(v15 > *(uint32_u *)&g_14abbef40), 0)) {
            return 1;
        }
    } else {
        if (a1->f0x120_8 == 1) {
            v15 = a1->f0x128_32;
            if (v15 != 0) {
                if (v15 > *(uint32_u *)&g_14abbef40) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_1440c2e80(struct s_1412eb360_1 *a1, struct s_1440c2e80_1 *a2, struct s_1440c2e80_2 *a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint32_t v1, v6, v7, v11, v15, v17, v21, v22, v24, v52, v63, v68, v79, v82, v100, v106, v116, v119,
        v133, v152, v166;
    uint8_t v2, v10, v53, v101, v102, v169;
    uint64_t v3, v18, v19, v29, v30, v31, v32, v50, v67, v91, v92, v93, v94, v96, v103, v104, v105, v118,
        v132, v135, v138, v139, v140, v141, v143, v149, v151, v165, v168, v172, v173, v174, v175, v177,
        v183;
    struct s_14157afd0_1 *v4;
    struct s_1440c2e80_32 *v5;
    struct s_1440c2e80_33 *v8;
    struct s_1440c2e80_37 *v9;
    struct s_1440c2e80_34 *v12;
    uint128_t v13, v23, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v49, v55, v56, v57,
        v58, v59, v60, v61, v62, v64, v65, v77, v128, v129, v130, v161, v162, v163;
    struct s_1440c2e80_35 *v14;
    struct s_1440c2e80_36 *v16;
    struct s_1440c2e80_38 *v20;
    struct s_1440c2e80_39 *v25;
    bool v26;
    void *v27, *v28, *v66, *v69, *v70, *v74, *v78, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v98,
        *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114, *v117, *v120, *v121, *v125, *v131, *v136,
        *v137, *v145, *v150, *v153, *v154, *v158, *v164, *v170, *v171, *v179;
    struct s_1440c2e80_40 *v33;
    struct s_140e7cef0_0 *v34;
    struct s_1440c2e80_41 *v46;
    float v48, v51;
    struct s_14157afd0_1 *v54;
    v256_t v71, v72, v73, v75, v76, v122, v123, v124, v126, v127, v155, v156, v157, v159, v160;
    struct s_1440c2e80_43 *v80;
    struct s_141ff1230_0 *v81;
    uint16_t v95, v142, v176;
    struct s_1440c2e80_60 *v97, *v99;
    struct s_144fa4df0_1 *v115;
    struct s_141ff1230_0 *v134;
    struct s_1440c2e80_58 *v144, *v146;
    struct s_1440c2e80_51 *v147;
    struct s_1440c2e80_52 *v148;
    struct s_141ff1230_0 *v167;
    struct s_1440c2e80_59 *v178, *v180;
    struct s_1440c2e80_55 *v181;
    struct s_1440c2e80_56 *v182;
    uint8_t local_1581;
    uint64_t local_1580;
    uint64_t local_1578;
    uint8_t local_1570[4];
    uint8_t local_156c[12];
    uint32_t local_155c;
    uint8_t local_1558[88];
    uint32_t local_1500;
    uint32_t local_14fc;
    uint8_t local_14f8[16];
    uint8_t local_14e8[64];
    uint128_t local_14a8;
    uint8_t local_1498[64];
    uint8_t local_1458[80];
    uint8_t local_1030[96];
    uint8_t local_fb8[372];
    uint8_t local_e40[24];
    uint8_t local_e28[572];
    uint8_t local_be8[40];
    uint8_t local_bc0[1024];
    uint8_t local_7c0[120];
    uint8_t local_748[96];
    uint8_t local_6e8[16];
    uint8_t local_3e0[8];
    uint8_t local_3d8[768];

    __chkstk();
    if (a3->f0x18_16 == 0) {
        return;
    }
    v1 = a2->f0x28_32;
    v2 = a6;
    local_1580 = (uint64_t)a3;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_14157afd0_1 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    *(uint64_u *)&local_1558[48] = 0x920d0000;
    v8 = (struct s_1440c2e80_33 *)sub_144fa45e0(a2, 1);
    sub_145072400(((struct s_1400ff690_0 *)(local_1498)), ((struct s_1404e9720_34 *)(a2)));
    *(uint64_u *)local_3e0 = 96;
    sub_14157afd0(a1, v4, ((struct s_140005030_32 *)(local_3e0)), 1, v2, 1, 1, 0, 0);
    *(uint32_u *)local_156c = 0;
    local_1578 = (uint64_t)v8;
    *(ptr_u *)&local_14e8[40] = v4;
    *(uint128_t *)local_14e8 = 0;
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v9 = (struct s_1440c2e80_37 *)local_1580;
        *(uint32_u *)local_1570 = 0;
        v10 = 0;
    } else {
        sub_1414a4710(v8, a4, local_14e8);
        v11 = v8->f0x9c_32;
        v12 = (struct s_1440c2e80_34 *)sub_144de6230(v11);
        if (v12 == NULL) {
            *(uint32_u *)local_1570 = 0;
            v9 = (struct s_1440c2e80_37 *)local_1580;
            v10 = 0;
        } else {
            v13 = v_fcmp_oeq32x4(0, *(uint128_u *)local_14e8);
            *(uint32_u *)local_1570 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v12->f0x30_8 == 2);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v13) & 7) != 0), 1)) {
                v9 = (struct s_1440c2e80_37 *)local_1580;
                v10 = 0;
            } else {
                v14 = (struct s_1440c2e80_35 *)sub_140d23460(v12->f0x9c_32);
                if (__builtin_expect(!!(v14 == NULL), 0)) {
                    v9 = (struct s_1440c2e80_37 *)local_1580;
                    v10 = 0;
                    v8 = (struct s_1440c2e80_33 *)local_1578;
                } else {
                    v15 = v14->f0x170_32;
                    if (v15 == 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v14)) + 352))) & 7) == 0) {
                            v9 = (struct s_1440c2e80_37 *)local_1580;
                            goto L_b20;
                        }
                    }
                    v16 = (struct s_1440c2e80_36 *)sub_144fa4e80(v11);
                    if (v16 == NULL) {
                        v9 = (struct s_1440c2e80_37 *)local_1580;
                    } else {
                        v17 = v16->f0x438_32;
                        v9 = (struct s_1440c2e80_37 *)local_1580;
                        v18 = (uint64_t)v17 & 0x1ffff;
                        if (v18 == 0x1ffff) {
                            v19 = 0;
                        } else {
                            v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                            if (__builtin_expect(!!(v20 == NULL), 1)) {
                                v19 = 0;
                            } else {
                                v21 = v20->f0x30_32;
                                v22 = *(uint32_u *)(v20->f0x28_64 + (v18 << 2));
                                v19 = (((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v18 + v20->f0x0_64 : 0;
                            }
                        }
                        if (v19 == (uint64_t)v12) {
                            v23 = *(uint128_t *)(((char *)((void *)v14)) + 352);
                            *(uint32_u *)local_156c = v15;
                            *(uint128_t *)local_14e8 = v23;
                            sub_140fc9250(((struct s_1400ff690_0 *)(local_1498)), v12);
                            v10 = 1;
                            v8 = (struct s_1440c2e80_33 *)local_1578;
                            goto L_b22;
                        }
                    }
                L_b20:
                    v10 = 0;
                    v8 = (struct s_1440c2e80_33 *)local_1578;
                }
            }
        }
    L_b22:
        if (v8->f0x30_8 == 4) {
            v24 = v8->f0x9c_32;
            if ((uint8_t)sub_144f40610(v24) != 0) {
                *(uint64_u *)&local_1558[48] = sub_144eaa5a0(v24) != 0 ? (uint64_t)0x920d0a00 : 0x920d0000;
            }
        }
    }
    v25 = (struct s_1440c2e80_39 *)a5;
    sub_14003d210(v25, 0);
    v25->f0x122_8 = v9->f0x25_8;
    if (v9->f0x18_16 == 0) {
        return;
    }
    *(ptr_u *)&local_1558[40] = a1;
    v26 = v10 == 0;
    *(ptr_u *)&local_1558[64] = local_e40;
    *(uint64_u *)&local_14e8[48] = v26 ? 0 : (uint64_t)local_14e8;
    *(uint64_u *)&local_14e8[56] = v26 ? 0 : (uint64_t)local_156c;
    *(ptr_u *)&local_14e8[16] = local_fb8;
    *(ptr_u *)&local_156c[4] = local_e28;
    *(ptr_u *)&local_1558[32] = local_1030;
    *(ptr_u *)&local_1558[24] = local_7c0;
    v27 = (void *)a5;
    *(ptr_u *)&local_1558[16] = local_748;
    v28 = ((char *)(v27)) + 16;
    *(ptr_u *)&local_1558[56] = ((char *)(v27)) + 304;
    v29 = 0;
    v30 = (uint64_t)local_fb8;
    do {
        v31 = *(uint64_u *)&local_14e8[48];
        *(uint64_u *)&local_1558[72] = v29;
        v32 = v29 * 96;
        sub_142feed00(((struct s_142feed00_0 *)(v9->f0x10_64 + v32)), a1, ((struct s_1401013c0_1 *)(local_1498)), local_14f8, ((uint64_t)(local_1558)), ((uint64_t)(&local_155c)), v31, *(uint64_u *)&local_14e8[56]);
        v33 = (struct s_1440c2e80_40 *)local_1578;
        if (v33 != NULL) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_14e8)) & 7) == 0 && *(uint32_u *)local_156c == 0) {
                if ((*(uint8_t *)(v9->f0x10_64 + v32 + 84) & 0x40) != 0) {
                    v34 = (struct s_140e7cef0_0 *)sub_144fbbe70(v33->f0x9c_32);
                    if (v34 == NULL) {
                        VCALL(v33, 65)(v33, local_1558);
                    } else {
                        sub_140e7cef0(v34, local_1458);
                        v35 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)&local_1458[16], *(uint128_u *)local_1458));
                        v36 = (uint32_t)v35;
                        *(uint128_t *)local_1558 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), *(uint128_u *)&local_1458[64], v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), *(uint128_u *)&local_1458[48], v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)&local_1458[32])));
                    }
                }
                if ((*(uint8_t *)(v9->f0x10_64 + v32 + 84) & 0x20) == 0) {
                    if ((uint8_t)sub_141fee520(v33) != 0) {
                        v37 = *(uint128_t *)local_1558;
                        v38 = v_fsub32x4(*(uint128_t *)local_14f8, v37);
                        v39 = v_shuffle64x2(v38, v38, 1, 2);
                        v40 = v_shuffle32x4(v38, insert128(v39, as_u32(f32_max_x86(as_f32((uint32_t)v39), 0.0f)), 0, 32), 0, 1, 4, 3);
                        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        v44 = rsqrtps(v43);
                        v45 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
                        v46 = (struct s_1440c2e80_41 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v33, 0);
                        if (v46 == NULL) {
                            v47 = VCALL(v33, 66)(v33);
                            v48 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v47), *(float_u *)&g_1499f767c), *(float_u *)&g_1499f7678);
                        } else {
                            v48 = v46->f0x114_f32;
                            if (!(v48 > 0.0f)) {
                                v49 = VCALL(v33, 66)(v33);
                                v48 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v49), *(float_u *)&g_1499f767c), *(float_u *)&g_1499f7678);
                            }
                        }
                        *(uint128_t *)local_1558 = v_fmuladd32x4(v45, v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0), v37);
                    }
                }
            }
        }
        *(uint64_u *)&local_14e8[32] = sub_1412eb360(v33, a1, 0);
        local_14fc = 0;
        local_1500 = 0xbf800000;
        v50 = sub_142f7df00(v33, a1, &local_14fc, &local_1500);
        v51 = v9->f0x20_f32;
        *(uint64_u *)&local_14e8[24] = v50;
        local_1581 = v9->f0x24_8;
        if (__builtin_expect(!!(v51 >= 0.0f), 1)) {
            v52 = *(uint32_u *)(v9->f0x10_64 + v32 + 84);
            if (__builtin_expect(!!(((uint8_t)v52 & 0x10) == 0 && (*(uint64_u *)&local_1558[72] == 0 || (v52 & 8) != 0)), 1)) {
                v53 = *(uint8_t *)&g_1499a9e30 & *(uint8_t *)local_1570;
                v54 = ((struct class_1462e6510 *)(*(ptr_u *)&local_14e8[40]));
                *(uint64_u *)local_6e8 = 96;
                sub_14157afd0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_1558[40])), v54, ((struct s_140005030_32 *)(local_6e8)), 1, 1, 1, 1, 1, v53);
                v55 = *(uint128_t *)local_1558;
                v56 = *(uint128_t *)local_14f8;
                v57 = v_fsub32x4(v56, v55);
                v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = rsqrtps(v60);
                v62 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57);
                if (__builtin_expect(!!((*(uint8_t *)(v9->f0x10_64 + v32 + 84) & 0x20) != 0), 1)) {
                    v63 = v9->f0x20_32;
                } else {
                    v64 = v9->f0x20_32;
                    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                    v63 = v65;
                    v55 = v_fmuladd32x4(v62, v65, v55);
                }
                v66 = *(ptr_u *)&local_1558[64];
                v67 = *(uint64_u *)&local_156c[4];
                *(uint32_u *)&local_fb8[368] = 0;
                *(uint128_u *)v66 = 0;
                *(uint64_u *)&local_e40[16] = v67;
                *(uint32_u *)&local_e40[8] = 6;
                *(uint64_u *)&local_e28[48] = 128;
                *(uint32_u *)&local_e28[568] = 0;
                sub_1405ca410(((struct s_14010a590_0 *)(local_be8)));
                if (*(uint8_t *)(*(uint64_u *)local_be8 + 30) != 3) {
                    memcpy(local_1458, local_be8, 1280);
                } else {
                    v68 = *(uint32_u *)&local_be8[36];
                    *(v256_u *)local_1458 = *(v256_u *)local_be8;
                    *(uint64_u *)&local_1458[32] = 256;
                    if (v68 != 0) {
                        if (v68 >= 257) {
                            *(uint32_u *)&local_1458[32] = v68;
                        }
                        memcpy(&local_1458[40], local_bc0, (uint64_t)v68 << 2);
                        *(uint32_u *)&local_1458[36] = v68;
                    }
                    v69 = *(ptr_u *)&local_1558[24];
                    v70 = *(ptr_u *)&local_1558[16];
                    v71 = *(v256_u *)v69;
                    v72 = *(v256_u *)(((char *)(v69)) + 32);
                    v73 = *(v256_u *)(((char *)(v69)) + 64);
                    v74 = *(ptr_u *)&local_1558[32];
                    *(v256_u *)(((char *)(v74)) + 77) = *(v256_u *)(((char *)(v69)) + 77);
                    *(v256_u *)(((char *)(v74)) + 64) = v73;
                    *(v256_u *)(((char *)(v74)) + 32) = v72;
                    *(v256_u *)v74 = v71;
                    v75 = *(v256_u *)v70;
                    v76 = *(v256_u *)(((char *)(v70)) + 32);
                    *(v256_u *)(v30 + 64) = *(v256_u *)(((char *)(v70)) + 64);
                    *(v256_u *)(v30 + 32) = v76;
                    *(v256_u *)v30 = v75;
                }
                *(uint64_u *)local_1458 = v30;
                v77 = v9->f0x20_32;
                v78 = (void *)sub_144febb80(local_1458);
                *(uint128_t *)local_be8 = v_fmuladd32x4(v_fneg32x4(v62), v_shuffle32x4((uint128_t)v63, (uint128_t)v63, 0, 0, 0, 0), v56);
                local_14a8 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
                *(uint128_t *)&local_be8[16] = v55;
                sub_1453159b0(v78, local_be8, &local_14a8);
                v79 = *(uint32_u *)&local_6e8[4];
                *(uint64_u *)&local_1030[72] = 2688;
                *(uint64_u *)&local_1030[80] = 2688;
                sub_1451ae770(((struct s_140095710_0 *)(local_1458)), &local_6e8[8], v79, 0);
                v80 = (struct s_1440c2e80_43 *)a5;
                v81 = ((struct s_140001550_33 *)(*(ptr_u *)&local_1558[56]));
                v82 = v80->f0xc_32;
                v80->f0xc_32 = v82 + 1;
                v83 = ((char *)(v28)) + (uint64_t)v82 * 88;
                *(uint64_u *)(((char *)(v83)) + 16) = 0;
                *(uint128_u *)v83 = 0;
                v84 = ((char *)(v83)) + 24;
                *(uint32_u *)v84 = 0xffffffff;
                v85 = ((char *)(v83)) + 28;
                *(uint16_u *)v85 = 1;
                v86 = ((char *)(v83)) + 30;
                *(uint16_u *)v86 = 0;
                v87 = ((char *)(v83)) + 32;
                *(uint32_u *)v87 = 0;
                v88 = ((char *)(v83)) + 36;
                *(uint8_t *)v88 = 0;
                *(uint128_u *)(((char *)(v83)) + 40) = 0;
                *(uint64_u *)(((char *)(v83)) + 56) = 0;
                *(uint64_u *)(((char *)(v83)) + 64) = 0x1ffffffff;
                *(uint32_u *)(((char *)(v83)) + 72) = 0;
                *(uint8_t *)(((char *)(v83)) + 76) = 0;
                v89 = ((char *)(v83)) + 80;
                *(uint8_t *)v89 = 0;
                sub_141ff1230(v81, &local_6e8[8], *(uint32_u *)&local_6e8[4]);
                v80->f0x2b8_8 = ((local_1581 ^ 1) << 1) | v80->f0x2b8_8 | 0x11;
                *(uint8_t *)v89 = 1;
                *(uint64_u *)&local_be8[8] = 0;
                sub_1430d5820(v81, &local_be8[8]);
                *(ptr_u *)local_be8 = v81;
                sub_1451ae490(((struct s_140095710_0 *)(local_1458)), local_be8);
                *(uint64_u *)local_be8 = 0;
                *(ptr_u *)&local_be8[8] = (void *)sub_14052e890;
                sub_1451ae500(((struct s_140095710_0 *)(local_1458)), local_be8);
                *(ptr_u *)local_e40 = v83;
                if (__builtin_expect(!!(*(uint32_u *)v87 == 3), 0)) {
                    sub_144e71130(*(uint32_u *)v84);
                    *(uint16_u *)v86 = 0;
                    *(uint32_u *)v87 = 0;
                    v90 = *(ptr_u *)v83;
                    if (__builtin_expect(!!(v90 == NULL), 1)) {
                        v30 = *(uint64_u *)&local_14e8[16];
                        goto L_b131;
                    }
                    memset(v90, 0, (uint32_t)*(uint16_u *)v85 << 6);
                    if (*(uint16_u *)v85 != 0) {
                        v91 = 0;
                        v92 = 42;
                        do {
                            v91 = v91 + 1;
                            v93 = *(uint64_u *)v83 + v92;
                            *(uint64_u *)(v93 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v93 = 0;
                            *(uint16_u *)(v93 - 2) = 0xffff;
                            v92 = v92 + 64;
                        } while (v91 < *(uint16_u *)v85);
                    }
                }
                v94 = *(uint64_u *)v83;
                v30 = *(uint64_u *)&local_14e8[16];
                if (__builtin_expect(!!(v94 == 0), 1)) {
                L_b131:
                    sub_144ec6720();
                    v95 = *(uint16_u *)v85;
                    v96 = (uint32_t)v95 << 6;
                    v97 = (struct s_1440c2e80_60 *)sub_144f97130(v96);
                    if (v95 != 0 && v97 != NULL) {
                        v98 = ((char *)((void *)v97)) + v96;
                        v99 = v97;
                        do {
                            *(v256_u *)(((char *)((void *)v99)) + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v99 = v256(0, 0, 0, 0);
                            v99->f0x20_64 = 0xffffffff00000000;
                            v99->f0x28_16 = 0xffff;
                            v99 = ((struct s_1400dd220_37 *)(((char *)((void *)v99)) + 64));
                        } while (v99 != v98);
                    }
                    *(ptr_u *)v83 = v97;
                    sub_144ec6670();
                    *(uint8_t *)v88 = 1;
                    v94 = *(uint64_u *)v83;
                }
                sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1458)), ((void *)(v94)), *(uint16_u *)v85, 0);
                *(ptr_u *)(*(uint64_u *)local_1458 + 16) = v83;
                sub_1400d0610(((struct s_140095710_0 *)(local_1458)), 1);
                if (*(uint32_u *)(a5 + 12) != 3) {
                    v100 = *(uint32_u *)(*(uint64_u *)(local_1580 + 16) + v32 + 84) & 8;
                    v101 = v100 == 0;
                    v102 = v100 >> 1;
                } else {
                    v101 = 0;
                    v102 = 2;
                }
                *(uint64_u *)&local_e28[48] = 128;
                *(uint32_u *)&local_e40[12] = 0;
                v103 = *(uint64_u *)&local_e40[16];
                if (*(uint64_u *)&local_156c[4] != v103 && v103 != 0) {
                    sub_144d9c130(v103);
                }
                *(uint32_u *)&local_e40[8] = 6;
                *(uint64_u *)&local_e40[16] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_1458)));
                v9 = (struct s_1440c2e80_37 *)local_1580;
                if (v101 == 0) {
                    if ((v102 & 3) == 0) {
                        v104 = *(uint64_u *)&local_1558[72];
                        a1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1558[40]));
                        goto continue_b96;
                    }
                    return;
                }
            }
        }
        v105 = a5 + 12;
        v106 = *(uint32_u *)v105;
        *(uint32_u *)v105 = v106 + 1;
        v107 = ((char *)(v28)) + (uint64_t)v106 * 88;
        *(uint64_u *)(((char *)(v107)) + 16) = 0;
        *(uint128_u *)v107 = 0;
        v108 = ((char *)(v107)) + 24;
        *(uint64_u *)v108 = 0x1ffffffff;
        v109 = ((char *)(v107)) + 32;
        *(uint32_u *)v109 = 0;
        v110 = ((char *)(v107)) + 36;
        *(uint8_t *)v110 = 0;
        v111 = ((char *)(v107)) + 40;
        *(uint128_u *)v111 = 0;
        *(uint64_u *)(((char *)(v107)) + 56) = 0;
        v112 = ((char *)(v107)) + 64;
        *(uint64_u *)v112 = 0x1ffffffff;
        v113 = ((char *)(v107)) + 72;
        *(uint32_u *)v113 = 0;
        v114 = ((char *)(v107)) + 76;
        *(uint8_t *)v114 = 0;
        *(uint8_t *)(((char *)(v107)) + 80) = 0;
        if (*(int8_t *)(v9->f0x10_64 + v32 + 84) >= 0) {
            *(float_u *)&local_14f8[8] = *(float_u *)&local_14f8[8] + *(float_u *)(a5 + 292);
        }
        v115 = (struct s_144fa4df0_1 *)local_1578;
        if (v115 == NULL) {
            v116 = 0;
        } else {
            if ((uint8_t)sub_144fa4c80(v115, 3) != 0) goto L_1440c3dfd;
            if ((uint8_t)sub_144fa4c80(((struct s_1400016d0_33 *)(local_1578)), 2) != 0) {
                v116 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            } else {
                v116 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(local_1578)), 0) != 0);
            }
        }
        v117 = *(ptr_u *)&local_1558[64];
        v118 = *(uint64_u *)&local_156c[4];
        *(uint32_u *)&local_1558[84] = v116;
        *(uint32_u *)&local_fb8[368] = 0;
        *(uint128_u *)v117 = 0;
        *(uint64_u *)&local_e40[16] = v118;
        *(uint32_u *)&local_e40[8] = 6;
        *(uint64_u *)&local_e28[48] = 128;
        *(uint32_u *)&local_e28[568] = 0;
        sub_1405ca410(((struct s_14010a590_0 *)(local_be8)));
        if (*(uint8_t *)(*(uint64_u *)local_be8 + 30) != 3) {
            memcpy(local_1458, local_be8, 1280);
        } else {
            v119 = *(uint32_u *)&local_be8[36];
            *(v256_u *)local_1458 = *(v256_u *)local_be8;
            *(uint64_u *)&local_1458[32] = 256;
            if (v119 != 0) {
                if (v119 >= 257) {
                    *(uint32_u *)&local_1458[32] = v119;
                }
                memcpy(&local_1458[40], local_bc0, (uint64_t)v119 << 2);
                *(uint32_u *)&local_1458[36] = v119;
            }
            v120 = *(ptr_u *)&local_1558[24];
            v121 = *(ptr_u *)&local_1558[16];
            v122 = *(v256_u *)v120;
            v123 = *(v256_u *)(((char *)(v120)) + 32);
            v124 = *(v256_u *)(((char *)(v120)) + 64);
            v125 = *(ptr_u *)&local_1558[32];
            *(v256_u *)(((char *)(v125)) + 77) = *(v256_u *)(((char *)(v120)) + 77);
            *(v256_u *)(((char *)(v125)) + 64) = v124;
            *(v256_u *)(((char *)(v125)) + 32) = v123;
            *(v256_u *)v125 = v122;
            v126 = *(v256_u *)v121;
            v127 = *(v256_u *)(((char *)(v121)) + 32);
            *(v256_u *)(v30 + 64) = *(v256_u *)(((char *)(v121)) + 64);
            *(v256_u *)(v30 + 32) = v127;
            *(v256_u *)v30 = v126;
        }
        v128 = *(uint128_t *)local_1558;
        v129 = *(uint128_t *)local_14f8;
        v130 = local_155c;
        *(uint64_u *)local_1458 = v30;
        v131 = (void *)sub_144febb80(local_1458);
        *(uint128_t *)local_be8 = v129;
        *(uint128_t *)local_6e8 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
        *(uint128_t *)&local_be8[16] = v128;
        sub_1453159b0(v131, local_be8, local_6e8);
        v132 = *(uint64_u *)&local_1558[48];
        v133 = *(uint32_u *)&local_3e0[4];
        *(uint64_u *)&local_1030[72] = 0x6802b84;
        *(uint64_u *)&local_1030[88] = v132;
        *(uint64_u *)&local_1030[80] = 0x800a00;
        sub_1451ae770(((struct s_140095710_0 *)(local_1458)), local_3d8, v133, 0);
        v134 = ((struct s_140001550_33 *)(*(ptr_u *)&local_1558[56]));
        sub_141ff1230(v134, local_3d8, *(uint32_u *)&local_3e0[4]);
        v135 = a5 + 696;
        *(uint8_t *)v135 = (uint8_t)(*(uint64_u *)&local_14e8[24] << 3) | (uint8_t)(*(uint64_u *)&local_14e8[32] << 2) | (((local_1581 ^ 1) << 1) | *(uint8_t *)v135) | 0x11;
        *(uint64_u *)&local_be8[8] = 0;
        sub_1430d5820(v134, &local_be8[8]);
        *(ptr_u *)local_be8 = v134;
        sub_1451ae490(((struct s_140095710_0 *)(local_1458)), local_be8);
        *(ptr_u *)&local_be8[8] = (void *)sub_14052e890;
        *(uint64_u *)local_be8 = 0;
        sub_1451ae500(((struct s_140095710_0 *)(local_1458)), local_be8);
        *(ptr_u *)local_e40 = v107;
        if (*(uint32_u *)v109 == 3) {
            sub_144e71130(*(uint32_u *)v108);
            *(uint16_u *)(((char *)(v107)) + 30) = 0;
            *(uint32_u *)v109 = 0;
            v136 = *(ptr_u *)v107;
            if (v136 == NULL) goto L_b111;
            v137 = ((char *)(v107)) + 28;
            memset(v136, 0, (uint32_t)*(uint16_u *)v137 << 6);
            if (*(uint16_u *)v137 != 0) {
                v138 = 0;
                v139 = 42;
                do {
                    v138 = v138 + 1;
                    v140 = *(uint64_u *)v107 + v139;
                    *(uint64_u *)(v140 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v140 = 0;
                    *(uint16_u *)(v140 - 2) = 0xffff;
                    v139 = v139 + 64;
                } while (v138 < *(uint16_u *)v137);
            }
        }
        v141 = *(uint64_u *)v107;
        if (v141 == 0) {
        L_b111:
            sub_144ec6720();
            v142 = *(uint16_u *)(((char *)(v107)) + 28);
            v143 = (uint32_t)v142 << 6;
            v144 = (struct s_1440c2e80_58 *)sub_144f97130(v143);
            if (__builtin_expect(!!(v142 != 0 && v144 != NULL), 1)) {
                v145 = ((char *)((void *)v144)) + v143;
                v146 = v144;
                do {
                    *(v256_u *)(((char *)((void *)v146)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v146 = v256(0, 0, 0, 0);
                    v146->f0x20_64 = 0xffffffff00000000;
                    v146->f0x28_16 = 0xffff;
                    v146 = ((struct s_1400dd220_37 *)(((char *)((void *)v146)) + 64));
                } while (v146 != v145);
            }
            *(ptr_u *)v107 = v144;
            sub_144ec6670();
            *(uint8_t *)v110 = 1;
            v141 = *(uint64_u *)v107;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1458)), ((void *)(v141)), *(uint16_u *)(((char *)(v107)) + 28), 0);
        v147 = ((struct s_1412f9620_32 *)(*(ptr_u *)local_1458));
        v148 = (struct s_1440c2e80_52 *)a5;
        v147->f0x10_64 = (uint64_t)v107;
        if (v148->f0x121_8 == 0) {
            *(uint32_u *)&local_e28[568] = 384;
            v147->f0x1f_8 = (v147->f0x1f_8 & 0xf8) | 6;
            v147->f0x8_64 = sub_1452b3730(384);
        }
        sub_1400d0610(((struct s_140095710_0 *)(local_1458)), 1);
        *(uint64_u *)&local_e28[48] = 128;
        *(uint32_u *)&local_e40[12] = 0;
        v149 = *(uint64_u *)&local_e40[16];
        if (*(uint64_u *)&local_156c[4] != v149 && v149 != 0) {
            sub_144d9c130(v149);
        }
        *(uint32_u *)&local_e40[8] = 6;
        *(uint64_u *)&local_e40[16] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_1458)));
        if (*(uint8_t *)&local_1558[84] != 0) {
        L_1440c3dfd:
            v150 = *(ptr_u *)&local_1558[64];
            v151 = *(uint64_u *)&local_156c[4];
            *(uint32_u *)&local_fb8[368] = 0;
            *(uint128_u *)v150 = 0;
            *(uint64_u *)&local_e40[16] = v151;
            *(uint32_u *)&local_e40[8] = 6;
            *(uint64_u *)&local_e28[48] = 128;
            *(uint32_u *)&local_e28[568] = 0;
            sub_1405ca410(((struct s_14010a590_0 *)(local_be8)));
            if (*(uint8_t *)(*(uint64_u *)local_be8 + 30) != 3) {
                memcpy(local_1458, local_be8, 1280);
            } else {
                v152 = *(uint32_u *)&local_be8[36];
                *(v256_u *)local_1458 = *(v256_u *)local_be8;
                *(uint64_u *)&local_1458[32] = 256;
                if (v152 != 0) {
                    if (v152 >= 257) {
                        *(uint32_u *)&local_1458[32] = v152;
                    }
                    memcpy(&local_1458[40], local_bc0, (uint64_t)v152 << 2);
                    *(uint32_u *)&local_1458[36] = v152;
                }
                v153 = *(ptr_u *)&local_1558[24];
                v154 = *(ptr_u *)&local_1558[16];
                v155 = *(v256_u *)v153;
                v156 = *(v256_u *)(((char *)(v153)) + 32);
                v157 = *(v256_u *)(((char *)(v153)) + 64);
                v158 = *(ptr_u *)&local_1558[32];
                *(v256_u *)(((char *)(v158)) + 77) = *(v256_u *)(((char *)(v153)) + 77);
                *(v256_u *)(((char *)(v158)) + 64) = v157;
                *(v256_u *)(((char *)(v158)) + 32) = v156;
                *(v256_u *)v158 = v155;
                v159 = *(v256_u *)v154;
                v160 = *(v256_u *)(((char *)(v154)) + 32);
                *(v256_u *)(v30 + 64) = *(v256_u *)(((char *)(v154)) + 64);
                *(v256_u *)(v30 + 32) = v160;
                *(v256_u *)v30 = v159;
            }
            v161 = *(uint128_t *)local_1558;
            v162 = *(uint128_t *)local_14f8;
            v163 = local_155c;
            *(uint64_u *)local_1458 = v30;
            v164 = (void *)sub_144febb80(local_1458);
            *(uint128_t *)local_be8 = v162;
            *(uint128_t *)local_6e8 = v_shuffle32x4(v163, v163, 0, 0, 0, 0);
            *(uint128_t *)&local_be8[16] = v161;
            sub_1453159b0(v164, local_be8, local_6e8);
            v165 = *(uint64_u *)&local_1558[48];
            v166 = *(uint32_u *)&local_3e0[4];
            *(uint64_u *)&local_1030[72] = 0x6800b84;
            *(uint64_u *)&local_1030[88] = v165;
            *(uint64_u *)&local_1030[80] = 0x800a00;
            sub_1451ae770(((struct s_140095710_0 *)(local_1458)), local_3d8, v166, 0);
            v167 = ((struct s_140001550_33 *)(*(ptr_u *)&local_1558[56]));
            sub_141ff1230(v167, local_3d8, *(uint32_u *)&local_3e0[4]);
            v168 = a5 + 696;
            v169 = ((local_1581 ^ 1) << 1) | *(uint8_t *)v168;
            *(uint8_t *)v168 = ((uint8_t)*(uint64_u *)&local_14e8[24] << 3) | ((uint8_t)*(uint64_u *)&local_14e8[32] << 2) | v169 | 0x11;
            *(uint64_u *)&local_be8[8] = 0;
            ((void * (*)(FD_ANYARGS))sub_1430d5820)(v167, &local_be8[8], v169);
            *(ptr_u *)local_be8 = v167;
            sub_1451ae490(((struct s_140095710_0 *)(local_1458)), local_be8);
            *(uint64_u *)local_be8 = 0;
            *(ptr_u *)&local_be8[8] = (void *)sub_14052e890;
            sub_1451ae500(((struct s_140095710_0 *)(local_1458)), local_be8);
            *(ptr_u *)local_e40 = v111;
            if (*(uint32_u *)v113 == 3) {
                sub_144e71130(*(uint32_u *)v112);
                *(uint16_u *)(((char *)(v107)) + 70) = 0;
                *(uint32_u *)v113 = 0;
                v170 = *(ptr_u *)v111;
                if (v170 == NULL) goto L_b121;
                v171 = ((char *)(v107)) + 68;
                memset(v170, 0, (uint32_t)*(uint16_u *)v171 << 6);
                if (*(uint16_u *)v171 != 0) {
                    v172 = 0;
                    v173 = 42;
                    do {
                        v172 = v172 + 1;
                        v174 = *(uint64_u *)v111 + v173;
                        *(uint64_u *)(v174 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v174 = 0;
                        *(uint16_u *)(v174 - 2) = 0xffff;
                        v173 = v173 + 64;
                    } while (v172 < *(uint16_u *)v171);
                }
            }
            v175 = *(uint64_u *)v111;
            if (v175 == 0) {
            L_b121:
                sub_144ec6720();
                v176 = *(uint16_u *)(((char *)(v107)) + 68);
                v177 = (uint32_t)v176 << 6;
                v178 = (struct s_1440c2e80_59 *)sub_144f97130(v177);
                if (__builtin_expect(!!(v176 != 0 && v178 != NULL), 1)) {
                    v179 = ((char *)((void *)v178)) + v177;
                    v180 = v178;
                    do {
                        *(v256_u *)(((char *)((void *)v180)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v180 = v256(0, 0, 0, 0);
                        v180->f0x20_64 = 0xffffffff00000000;
                        v180->f0x28_16 = 0xffff;
                        v180 = ((struct s_1400dd220_37 *)(((char *)((void *)v180)) + 64));
                    } while (v180 != v179);
                }
                *(ptr_u *)v111 = v178;
                sub_144ec6670();
                *(uint8_t *)v114 = 1;
                v175 = *(uint64_u *)v111;
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1458)), ((void *)(v175)), *(uint16_u *)(((char *)(v107)) + 68), 0);
            v181 = ((struct s_1412f9620_32 *)(*(ptr_u *)local_1458));
            v182 = (struct s_1440c2e80_56 *)a5;
            v181->f0x10_64 = (uint64_t)v111;
            if (v182->f0x121_8 == 0) {
                *(uint32_u *)&local_e28[568] = 384;
                v181->f0x1f_8 = (v181->f0x1f_8 & 0xf8) | 6;
                v181->f0x8_64 = sub_1452b3730(384);
            }
            sub_1400d0610(((struct s_140095710_0 *)(local_1458)), 1);
            *(uint64_u *)&local_e28[48] = 128;
            *(uint32_u *)&local_e40[12] = 0;
            v183 = *(uint64_u *)&local_e40[16];
            if (*(uint64_u *)&local_156c[4] != v183 && v183 != 0) {
                sub_144d9c130(v183);
            }
            *(uint32_u *)&local_e40[8] = 6;
            *(uint64_u *)&local_e40[16] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_1458)));
        }
        v9 = (struct s_1440c2e80_37 *)local_1580;
        a1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1558[40]));
        v104 = *(uint64_u *)&local_1558[72];
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_14e8)) & 7) != 0) {
            return;
        }
        if (*(uint32_u *)(a5 + 12) == 3) {
            return;
        }
    continue_b96:
        v29 = v104 + 1;
    } while (v29 < v9->f0x18_16);
    return;
}

void sub_1440c4540(struct s_1440c4540_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1440c4540_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1440c4540_32 *v14, *v17;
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
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_141a093d0(((struct s_140739650_0 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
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
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_141a093d0(((struct s_140739650_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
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
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_141a093d0(((struct s_140739650_0 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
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
                        sub_141a093d0(((struct s_140739650_0 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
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

void sub_1440c4780(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1440c4780_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaee8));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143e6dcb0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1440c4840;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x582b5ffa);
    return;
}

int32_t sub_1440c4840(void *a1)
{
    uint64_t rdi;
    struct s_1440c4840_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1440c4840_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1440c4840_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1440c4840_35 *v27;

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
    v3 = (struct s_1440c4840_34 *)v1->f0x138_64;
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
        v9 = (struct s_1440c4840_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1440c4ad0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1440c4840_36 *)v1->f0xe0_64;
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
                    sub_1440c4e60(v1, v17);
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
                    sub_1440c4e60(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1440c4840_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1440c4ad0(struct s_1440c4ad0_0 *a1, struct s_1440c4ad0_1 *a2)
{
    struct s_1440c4ad0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_1440c4ad0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_1440c4ad0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_1440c4ad0_36 *v36;
    struct s_1440c4ad0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_1440c4ad0_32 *)a1->f0x8_64;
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
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_14003c8e0(((struct s_14003c8e0_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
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
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_14003c8e0(((struct s_14003c8e0_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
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
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_14003c8e0(((struct s_14003c8e0_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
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
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_14003c8e0(((struct s_14003c8e0_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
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

void sub_1440c4e60(struct s_1440c4e60_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_1440c4e60_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_1440c4e60_32 *v12;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14003c8e0(((struct s_14003c8e0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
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
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_14003c8e0(((struct s_14003c8e0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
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

int32_t sub_1440c4fc0(struct s_1440c4fc0_0 *a1, struct s_142ff3aa0_0 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v5, v6, v9, v11, v17, v19, v23, v31, v34, v39, v50, v53;
    struct s_1440c4fc0_32 *v2;
    uint32_t v3, v7, v8, v10, v12, v18, v20, v22, v26, v28, v29, v33, v36, v38, v41, v44, v46, v52;
    struct s_1440c4fc0_33 *v4, *v15;
    struct s_1440c4fc0_34 *v13;
    void *v14, *v24, *v25, *v27, *v32, *v35, *v37, *v40, *v42, *v45, *v48, *v51;
    struct s_144fa46c0_0 *v16;
    struct s_1440c4fc0_35 *v21;
    struct s_142ff6aa0_1 *v30;
    struct s_1440c4fc0_37 *v43;
    struct s_1440c4fc0_38 *v47;
    struct s_140d0d350_0 *v49;
    uint8_t v54;
    uint8_t local_108[16];
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_cc;
    uint8_t local_c8[52];
    uint8_t local_88[72];

    v1 = a3;
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    v2 = (struct s_1440c4fc0_32 *)sub_14003d9a0(a1->f0x8_64, a3);
    if (v2 == NULL) {
        v3 = 13;
    } else {
        v4 = (struct s_1440c4fc0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v4 == NULL) {
            return 4;
        }
        sub_1436e75f0(local_c8, ((struct s_14003aff0_32 *)(v2)), a3);
        v5 = sub_142ff3aa0(a2, ((char *)((void *)a1)) + 3372, v4, v1, *(uint32_u *)local_c8, 0);
        if (__builtin_expect(!!((uint32_t)v5 != 1), 1)) {
            if ((uint8_t)sub_142ff6570((uint32_t)v5, v2) == 0) {
                if ((uint8_t)sub_142ff6710((uint32_t)v5, v2) == 0) {
                    if ((uint8_t)sub_142ffa410((uint32_t)v5) == 0) {
                        return v5;
                    }
                    v6 = (uint64_t)a1 + (v1 << 2) + 3412;
                    if (*(uint32_u *)v6 == 1) {
                        *(uint32_u *)v6 = v5;
                    }
                } else {
                    v7 = a1->f0xd28_32;
                    if (__builtin_expect(!!(!((v7 >> (a3 & 0x1f)) & 1)), 1)) {
                        a1->f0xd28_32 = v7 | ((uint32_t)1 << ((uint8_t)a3 & 0x1f));
                    }
                }
            } else if ((uint8_t)sub_1440ba810(a1, a3) == 0) {
                sub_1440bff10(a1, a3, (uint32_t)v5);
            }
        }
        if ((uint8_t)sub_141fee1f0(v4, v2) != 0) {
            v8 = (v2->f0x88_32 & 0x10) >> 4;
            v9 = sub_140d01d00(a1, 10, (uint8_t)v8);
            v10 = a1->f0x10_32;
            if ((uint8_t)v9 == 0) {
                if (!((v10 >> 20) & 1)) {
                    if ((uint8_t)sub_142ff6570(132, v2) == 0) {
                        if (__builtin_expect(!!((uint8_t)sub_142ff6710(132, v2) == 0), 0)) {
                            if ((uint8_t)sub_142ffa410(132) == 0) {
                                return 132;
                            }
                            v11 = (uint64_t)a1 + (v1 << 2) + 3412;
                            if (*(uint32_u *)v11 == 1) {
                                *(uint32_u *)v11 = 132;
                            }
                        } else {
                            v12 = a1->f0xd28_32;
                            if (!((v12 >> (a3 & 0x1f)) & 1)) {
                                a1->f0xd28_32 = v12 | ((uint32_t)1 << ((uint8_t)a3 & 0x1f));
                            }
                        }
                    } else if ((uint8_t)sub_1440ba810(a1, a3) == 0) {
                        sub_1440bff10(a1, a3, 132);
                    }
                }
            } else if ((v10 >> 20) & 1) {
                a1->f0x10_32 = v10 & 0xffefffff;
                if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                    ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 20, v8);
                }
            }
        }
        v13 = ((struct s_141a095b0_34 *)(*(ptr_u *)&g_14ab7f650));
        v14 = (void *)sub_141fedeb0(((struct s_1400262f0_0 *)(v13->f0x268_64)), v13->f0x270_16, ((struct s_140040480_32 *)(v2)));
        if (v14 == NULL) {
            v15 = v4;
        } else {
            v15 = (struct s_1440c4fc0_33 *)VCALL(v14, 5)(v14, a2, a1);
        }
        if (v15 == NULL) {
            return 4;
        }
        local_d8 = (uint64_t)a2;
        sub_145071840(((struct s_1400ff690_0 *)(local_c8)));
        sub_140fc9250(((struct s_1400ff690_0 *)(local_c8)), v4);
        sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), v15);
        v16 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
        *(uint128_u *)local_108 = 0;
        v17 = ((uint64_t)(sub_144fa46c0(v16, v2, ((struct s_1400016d0_33 *)(local_d8)), v4, *(uint64_u *)local_108, *(uint64_u *)&local_108[8])));
        if (v17 != 0) {
            v18 = (uint32_t)sub_1410ea2b0(v4, ((struct s_1400ff690_0 *)(local_88)), ((struct s_1400ff690_0 *)(local_c8)), v15, v17, 1);
            if (v18 != 1) {
                return v18;
            }
        }
        if ((uint8_t)sub_1440b92d0(((struct s_14047d870_33 *)(a1)), *(uint32_u *)&local_c8[48]) != 0) {
            if ((uint8_t)sub_142ff6570(44, v2) == 0) {
                if ((uint8_t)sub_142ff6710(44, v2) == 0) {
                    if ((uint8_t)sub_142ffa410(44) == 0) {
                        return 44;
                    }
                    v19 = (uint64_t)a1 + (v1 << 2) + 3412;
                    if (*(uint32_u *)v19 == 1) {
                        *(uint32_u *)v19 = 44;
                    }
                } else {
                    v20 = a1->f0xd28_32;
                    if (!((v20 >> (a3 & 0x1f)) & 1)) {
                        a1->f0xd28_32 = v20 | ((uint32_t)1 << ((uint8_t)a3 & 0x1f));
                    }
                }
            } else if ((uint8_t)sub_1440ba810(a1, a3) == 0) {
                sub_1440bff10(a1, a3, 44);
            }
        }
        v21 = (struct s_1440c4fc0_35 *)sub_1417ad250(a1, a3);
        if (v21 == NULL) {
            v22 = (uint32_t)sub_142f87dd0(a3);
            if (a3 == 0) {
                v23 = sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v15, 0);
                if (v23 != 0) {
                    v22 = *(uint32_u *)v23;
                }
            }
            if ((uint8_t)sub_1440c5a00(v2) == 0) {
                v21 = NULL;
            } else {
                v21 = (struct s_1440c4fc0_35 *)sub_1419cd980(a1, a3, v22, ((struct s_1401013c0_1 *)(local_c8)));
            }
        } else {
            v22 = ((uint32_t (*)(FD_ANYARGS))VCALL(v21, 6))(v21);
        }
        local_cc = v22;
        v24 = ((char *)((void *)a1)) + (v1 << 2);
        v25 = ((char *)(v24)) + 3916;
        if (!((uint32_t)sub_144dc06c0(*(uint32_u *)v25) < 250)) {
            v26 = (uint32_t)sub_142ff53f0(v2, ((struct s_1400016d0_33 *)(local_d8)), ((struct s_1401013c0_1 *)(local_c8)), ((struct s_1401013c0_1 *)(local_88)), a3);
            *(uint32_u *)(((char *)(v24)) + 3888) = v26;
            *(uint32_u *)v25 = *(uint32_u *)&g_14abbef40;
            v3 = v26;
        } else {
            v3 = *(uint32_u *)(((char *)(v24)) + 3888);
        }
        if (__builtin_expect(!!(v3 != 1), 0)) {
            if ((uint8_t)sub_142ff6570(v3, v2) == 0) {
                if ((uint8_t)sub_142ff6710(v3, v2) == 0) {
                    if ((uint8_t)sub_142ffa410(v3) == 0) {
                        return v3;
                    }
                    v27 = ((char *)(v24)) + 3412;
                    if (*(uint32_u *)v27 == 1) {
                        *(uint32_u *)v27 = v3;
                    }
                } else {
                    v28 = a1->f0xd28_32;
                    if (!((v28 >> (a3 & 0x1f)) & 1)) {
                        a1->f0xd28_32 = v28 | ((uint32_t)1 << ((uint8_t)a3 & 0x1f));
                    }
                }
            } else if ((uint8_t)sub_1440ba810(a1, a3) == 0) {
                sub_1440bff10(a1, a3, v3);
            }
        }
        v29 = a1->f0xd68_32;
        v30 = (struct s_142ff6aa0_1 *)local_d8;
        local_dc = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
        v31 = sub_142ff6aa0(v2, v30, ((struct s_1401013c0_1 *)(local_c8)), ((struct s_1401013c0_1 *)(local_88)), a3, (v29 >> (a3 & 0x1f)) & 1);
        if ((uint32_t)v31 != 1) {
            if (__builtin_expect(!!((uint8_t)sub_142ff6570((uint32_t)v31, v2) == 0), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_142ff6710((uint32_t)v31, v2) == 0), 0)) {
                    if ((uint8_t)sub_142ffa410((uint32_t)v31) == 0) {
                        return v31;
                    }
                    v32 = ((char *)(v24)) + 3412;
                    if (*(uint32_u *)v32 == 1) {
                        *(uint32_u *)v32 = v31;
                    }
                } else {
                    v33 = a1->f0xd28_32;
                    if ((local_dc & v33) == 0) {
                        a1->f0xd28_32 = v33 | local_dc;
                    }
                }
            } else if ((uint8_t)sub_1440ba810(a1, a3) == 0) {
                sub_1440bff10(a1, a3, (uint32_t)v31);
            }
        }
        if (v21 == NULL) {
            v34 = ((uint64_t)(sub_1418bc600(((struct s_1400016d0_33 *)(local_d8)), v4, local_cc, 0, 0, 0)));
        } else {
            sub_1418bc500(v21, 0, 1);
            v34 = v21->f0x2238_64;
        }
        v35 = ((char *)(v24)) + 4028;
        if (!((uint32_t)sub_144dc06c0(*(uint32_u *)v35) < 250)) {
            v36 = (uint32_t)sub_142ff93b0(v2, *(uint32_u *)(local_d8 + 156), ((struct s_1401013c0_1 *)(local_c8)), ((struct s_1401013c0_1 *)(local_88)), v34);
            *(uint32_u *)(((char *)(v24)) + 4000) = v36;
            *(uint32_u *)v35 = *(uint32_u *)&g_14abbef40;
            v3 = v36;
        } else {
            v3 = *(uint32_u *)(((char *)(v24)) + 4000);
        }
        if (__builtin_expect(!!(v3 != 1), 0)) {
            if ((uint8_t)sub_142ff6570(v3, v2) == 0) {
                if ((uint8_t)sub_142ff6710(v3, v2) == 0) {
                    if ((uint8_t)sub_142ffa410(v3) == 0) {
                        return v3;
                    }
                    v37 = ((char *)(v24)) + 3412;
                    if (*(uint32_u *)v37 == 1) {
                        *(uint32_u *)v37 = v3;
                    }
                } else {
                    v38 = a1->f0xd28_32;
                    if ((local_dc & v38) == 0) {
                        a1->f0xd28_32 = v38 | local_dc;
                    }
                }
            } else if ((uint8_t)sub_1440ba810(a1, a3) == 0) {
                sub_1440bff10(a1, a3, v3);
            }
        }
        v39 = sub_142ff9540(v2, local_d8, ((struct s_1401013c0_1 *)(local_c8)), ((struct s_1401013c0_1 *)(local_88)), v34);
        if (__builtin_expect(!!((uint32_t)v39 != 1), 0)) {
            if ((uint8_t)sub_142ff6570((uint32_t)v39, v2) == 0) {
                if ((uint8_t)sub_142ff6710((uint32_t)v39, v2) == 0) {
                    if ((uint8_t)sub_142ffa410((uint32_t)v39) == 0) {
                        return v39;
                    }
                    v40 = ((char *)(v24)) + 3412;
                    if (*(uint32_u *)v40 == 1) {
                        *(uint32_u *)v40 = v39;
                    }
                } else {
                    v41 = a1->f0xd28_32;
                    if ((local_dc & v41) == 0) {
                        a1->f0xd28_32 = v41 | local_dc;
                    }
                }
            } else if ((uint8_t)sub_1440ba810(a1, a3) == 0) {
                sub_1440bff10(a1, a3, (uint32_t)v39);
            }
        }
        v42 = ((char *)(v24)) + 3972;
        if (!((uint32_t)sub_144dc06c0(*(uint32_u *)v42) < 250)) {
            v43 = (struct s_1440c4fc0_37 *)local_d8;
            v44 = (uint32_t)sub_141bc8e40(a3, v43, v4, v2, ((uint64_t)(a4)), 0, 0, v34);
            *(uint32_u *)(((char *)(v24)) + 3944) = v44;
            *(uint32_u *)v42 = *(uint32_u *)&g_14abbef40;
            v3 = v44;
        } else {
            v3 = *(uint32_u *)(((char *)(v24)) + 3944);
            v43 = (struct s_1440c4fc0_37 *)local_d8;
        }
        if (__builtin_expect(!!(v3 != 1), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_142ff6570(v3, v2) == 0), 0)) {
                if ((uint8_t)sub_142ff6710(v3, v2) == 0) {
                    if ((uint8_t)sub_142ffa410(v3) == 0) {
                        return v3;
                    }
                    v45 = ((char *)(v24)) + 3412;
                    if (*(uint32_u *)v45 == 1) {
                        *(uint32_u *)v45 = v3;
                    }
                } else {
                    v46 = a1->f0xd28_32;
                    if ((local_dc & v46) == 0) {
                        a1->f0xd28_32 = v46 | local_dc;
                    }
                }
            } else if ((uint8_t)sub_1440ba810(a1, a3) == 0) {
                sub_1440bff10(a1, a3, v3);
            }
        }
        v47 = (struct s_1440c4fc0_38 *)sub_144ef6280(v43->f0x9c_32);
        if (v47 == NULL) {
            v48 = NULL;
        } else if ((v47->f0x91_8 & 0x10) != 0) {
            v48 = NULL;
        } else if (a3 != 2) {
            v48 = NULL;
        } else if ((v47->f0x11c_32 & 0x1000) != 0) {
            v48 = NULL;
        } else {
            v49 = (struct s_140d0d350_0 *)sub_144fa4a90(v4->f0x9c_32);
            if (v49 == NULL) {
                v48 = NULL;
            } else {
                v48 = (void *)((uint8_t)sub_140d0d350(v49, v43) != 0 ? (uint64_t)a1 + 4348 : 0);
            }
        }
        v50 = sub_141a26870(a3, v43, v4, v2, ((uint64_t)(a4)), 0, 0, ((uint64_t)(v48)));
        if (__builtin_expect(!!((uint32_t)v50 != 1), 0)) {
            if ((uint8_t)sub_142ff6570((uint32_t)v50, v2) == 0) {
                if ((uint8_t)sub_142ff6710((uint32_t)v50, v2) == 0) {
                    if ((uint8_t)sub_142ffa410((uint32_t)v50) == 0) {
                        return v50;
                    }
                    v51 = ((char *)(v24)) + 3412;
                    if (*(uint32_u *)v51 == 1) {
                        *(uint32_u *)v51 = v50;
                    }
                } else {
                    v52 = a1->f0xd28_32;
                    if ((local_dc & v52) == 0) {
                        a1->f0xd28_32 = v52 | local_dc;
                    }
                }
            } else if ((uint8_t)sub_1440ba810(a1, a3) == 0) {
                sub_1440bff10(a1, a3, (uint32_t)v50);
            }
        }
        v53 = (uint64_t)a1 + v1 + 3776;
        if ((*(uint8_t *)v53 & 1) == 0) {
            v3 = 1;
        } else {
            sub_1440c5a20(a1, a3);
            v54 = *(uint8_t *)v53;
            if ((v54 & 0x10) != 0) {
                v3 = 1;
            } else {
                v3 = (v54 & 0x20) == 0 ? (uint32_t)4 : 123;
            }
        }
    }
    return v3;
}

int8_t sub_1440c5a00(void *a1)
{
    if ((*(uint8_t *)(((char *)(a1)) + 147) & 4) != 0) {
        return 0;
    }
    return *(uint8_t *)(((char *)(a1)) + 142) & 1;
}

void sub_1440c5a20(struct s_1440c5a60_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;

    v1 = a2;
    v2 = ((char *)((void *)a1)) + v1 + 3776;
    v3 = *(uint8_t *)v2;
    *(uint8_t *)v2 = v3 & 0xc1;
    if ((v3 & 1) != 0) {
        sub_1440c5a60(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), v2, v1); return;
    }
    return;
}

void sub_1440c5a60(struct s_1440c5a60_0 *a1, struct s_1440c5a60_1 *a2, void *a3, uint32_t a4)
{
    void *v1, *v22;
    uint128_t v2, v3, v5, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49;
    float v4, v27;
    uint32_t v6, v10, v13, v14, v16, v18, v20, v21, v23, v25, v26;
    struct s_1440c5a60_32 *v7;
    uint64_t v8, v11, v30, v39;
    uint8_t v9, v17, v28, v50;
    struct s_1440c5a60_33 *v12;
    struct s_1440c5a60_34 *v15;
    struct s_1440c5a60_35 *v19;
    struct s_1440c5a60_36 *v24;
    struct s_1440c5a60_37 *v29;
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
    uint8_t local_128[220];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (((a2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        return;
    }
    if ((*(uint8_t *)a3 & 1) == 0) {
        return;
    }
    if ((uint8_t)sub_1440c6020(a1, a2, a4) != 0) {
        *(uint8_t *)a3 = *(uint8_t *)a3 | 8;
    }
    sub_140f998e0(&local_138, ((struct class_1462e6510 *)(v1)), 0);
    v2 = local_138;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = *(float_u *)&g_1499f75e8;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v4 * v4) {
        *(uint8_t *)a3 = *(uint8_t *)a3 | 4;
    }
    v6 = a2->f0x9c_32;
    v7 = (struct s_1440c5a60_32 *)sub_1451540e0(v6, 1);
    if ((uint8_t)(uint64_t)v7 != 0) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | *(uint8_t *)a3;
        v9 = (uint8_t)v8 | 4;
        *(uint8_t *)a3 = v9;
        return;
    }
    if (*(uint8_t *)(((char *)(v1)) + 48) == 4) {
        v7 = (struct s_1440c5a60_32 *)sub_14520f7a0(v6);
        if (v7 != NULL) {
            v10 = v7->f0x1cc4_32;
            if (v10 == 0x1ffff) {
                v11 = 0;
            } else {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v13 = v10 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) != 0) {
                    v11 = 0;
                } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                    v11 = 0;
                } else {
                    v11 = v13 * v12->f0x8_32 + v12->f0x0_64;
                }
            }
            if (v11 == (uint64_t)v1 && v7->f0x1cc8_32 == 10) {
                v8 = ((uint64_t)v7 & 0xffffffffffffff00) | *(uint8_t *)a3;
                v9 = (uint8_t)v8 | 4;
                *(uint8_t *)a3 = v9;
                return;
            }
        }
    }
    v15 = (struct s_1440c5a60_34 *)sub_144de6230(*(uint32_u *)(((char *)(v1)) + 156));
    if (v15 != NULL) {
        v15 = (struct s_1440c5a60_34 *)sub_140d23460(v15->f0x9c_32);
        if (v15 != NULL) {
            ((struct class_146529478 *)((struct class_146529478 *)local_128))->ctor(((struct s_140d0f180_1 *)(((char *)((void *)a1)) + 3496)));
            v16 = *(uint32_u *)&local_128[216];
            if (v16 == 0 || *(uint32_u *)&g_14abbef40 - v16 < *(uint32_u *)&g_1499f75ec) {
                *(uint8_t *)a3 = *(uint8_t *)a3 | 0x24;
                v15 = (struct s_1440c5a60_34 *)(uint64_t)v16;
            } else {
                v15 = (struct s_1440c5a60_34 *)(uint64_t)v16;
            }
        }
    }
    v17 = *(uint8_t *)a3;
    v8 = ((uint64_t)v15 & 0xffffffffffffff00) | v17;
    if ((v17 & 8) == 0) {
        if (*(uint8_t *)&g_1499f72fc == 0) {
            v9 = (uint8_t)v8 | 4;
            *(uint8_t *)a3 = v9;
            return;
        }
        return;
    }
    v18 = a1->f0xeb0_32;
    if (v18 != 0x1ffff) {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v20 = v18 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if ((~v21 & v19->f0x30_32) != 0) {
            v8 = v20;
        } else if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) {
            v8 = v20;
        } else {
            v22 = (void *)v19->f0x0_64;
            if (v22 == NULL) {
                v8 = v20;
            } else {
                v8 = v20 * v19->f0x8_32;
                if ((uint64_t)v22 + v8 != (uint64_t)a2) {
                    return;
                }
            }
        }
    }
    if (a1->f0xe44_f32 > 0.0f) {
        v23 = a1->f0xe98_32;
        if (v23 == 0x1ffff) {
            v8 = 0;
        } else {
            v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v25 = v23 & 0x1ffff;
            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
            if ((~v26 & v24->f0x30_32) != 0) {
                v8 = 0;
            } else if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) {
                v8 = 0;
            } else {
                v8 = v25 * v24->f0x8_32 + v24->f0x0_64;
            }
        }
        if (v8 == (uint64_t)a2) {
            return;
        }
    }
    v27 = a1->f0xe64_f32;
    if (v27 > 0.0f) {
        v8 = *(uint32_u *)&g_14abbef40 - a1->f0xa28_32;
        if (v27 * 1000.0f > (float)(int64_t)v8) {
            return;
        }
    }
    v28 = a1->f0xde8_8;
    if ((v28 & 1) == 0) {
        v29 = (struct s_1440c5a60_37 *)((v8 & 0xffffffffffffff00) | v28);
    } else {
        local_188 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_188, local_128);
        v30 = sub_141b8a0e0(a2, &local_1d8, 1);
        v31 = *(uint128_t *)local_128;
        if ((uint8_t)v30 != 0) {
            local_198 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_198, &local_148);
            v32 = v_fsub32x4(v31, local_148);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v35), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32), v32), local_1d8), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 0.0f) {
                v29 = (struct s_1440c5a60_37 *)((v30 & 0xffffffffffffff00) | a1->f0xde8_8);
                goto L_b47;
            }
        }
        ((void (*)(FD_ANYARGS))sub_140f998e0)(&local_158, v1, 0,   &v39);
        local_1a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_1a8, &local_168);
        v40 = v_fsub32x4(local_168, v31);
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = rsqrtps(v43);
        v45 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v43), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40), v40), local_158), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) > 0.0f)) {
            return;
        }
        v29 = (struct s_1440c5a60_37 *)((v39 & 0xffffffffffffff00) | a1->f0xde8_8);
    }
L_b47:
    if (((uint8_t)(uint64_t)v29 & 2) != 0) {
        v29 = (struct s_1440c5a60_37 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v29 != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_143c93160)(v29->f0x8_64, local_128,   &v29);
            v47 = *(uint64_u *)&local_128[16];
            local_1b8 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_1b8, &local_1d8);
            local_1c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_1c8, &local_178);
            v48 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fsub32x4(local_1d8, local_178), v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)))) {
                return;
            }
        }
    }
    if (a4 == 2) {
        v29 = (struct s_1440c5a60_37 *)sub_144f3e9a0(a2->f0x9c_32, 0, 0xffffffff);
        if (v29 != NULL) {
            if (((uint32_t)v29->f0xd2_16 & 0x1fc) == 0) {
                return;
            }
            if ((uint8_t)sub_140300360(v29) != 0) {
                return;
            }
            if ((uint8_t)sub_14149f390(v29, 0, 0) == 0) {
                return;
            }
            v29 = (struct s_1440c5a60_37 *)sub_1458e3040(((void *)(v29->f0x138_64)), v29->f0x140_16, v1);
            if ((uint8_t)(uint64_t)v29 != 0) {
                return;
            }
        }
        if ((a1->f0xde8_8 & 0x10) != 0) {
            v29 = (struct s_1440c5a60_37 *)sub_1450e1520(a2->f0x9c_32);
            if (v29 != NULL) {
                v29 = (struct s_1440c5a60_37 *)sub_145315c50(((struct s_141147100_35 *)(v29->f0x88_64)));
                if ((uint8_t)(uint64_t)v29 != 0) {
                    return;
                }
            }
        }
    }
    v50 = *(uint8_t *)a3;
    *(uint8_t *)a3 = v50 | 0x10;
    if ((v50 & 0x28) != 8) {
        return;
    }
    v9 = v50 | 0x12;
    *(uint8_t *)a3 = v9;
    return;
}

int32_t sub_1440c6020(struct s_1440c6020_0 *a1, struct s_1440c6020_1 *a2, uint32_t a3)
{
    void *v1;
    float v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14003cf60(((struct s_1400016d0_33 *)(v1)), a2, a3) == 0) {
        return 0;
    }
    local_b8 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_b8, &local_d8);
    v2 = a1->f0xe04_f32;
    if (__builtin_expect(!!(0.0f > v2), 1)) {
        return 0;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c8, &local_98);
    v3 = local_d8;
    v4 = v_fsub32x4(v3, local_98);
    v5 = v_fmul32x4(v4, v4);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v2 * v2)) {
        if (a1->f0xe24_f32 >= 0.0f) {
            sub_145071840(((struct s_1400ff690_0 *)(local_88)));
            sub_140fc9250(((struct s_1400ff690_0 *)(local_88)), a2);
            sub_140fc9280(&local_a8, ((struct s_1401013c0_1 *)(local_88)), 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
            v6 = a1->f0xe24_32;
            if ((v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), local_a8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
            a2 = NULL;
        }
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_1440c6180(struct s_140b44cc0_0 *a1, struct s_1418bc600_1 *a2, struct s_1440c6180_2 *a3, uint8_t a4, uint64_t a5)
{
    struct s_1413141a0_2 *v1;
    uint32_t v2;

    v1 = (struct s_1413141a0_2 *)a5;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v2 = 13;
    } else {
        if (a4 == 0 && (a3->f0x93_8 & 4) == 0) {
            if (sub_1418bc600(a1, a2, 3, v1, 0, 0) == 0) {
                return 12;
            }
        }
        v2 = 1;
    }
    return v2;
}

int32_t sub_1440c61e0(struct s_1440c61e0_0 *a1, uint32_t a2, struct s_1440c61e0_2 *a3, struct s_1440c61e0_3 *a4)
{
    uint32_t v1, v8, v11;
    int16_t v2;
    struct s_1440c61e0_32 *v3, *v5;
    uint64_t v4, v6, v9;
    void *v7;
    struct s_1440c61e0_33 *v10;
    uint32_t local_10c;
    uint8_t local_108[215];

    if (a2 == 0) {
        return 0;
    }
    sub_14182f040(&local_10c, a1, a2, 0, 0, 0);
    v1 = local_10c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint16_u *)&g_14ab72ec0;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v1 ? v6 : ~v6 + v4;
        v5 = (struct s_1440c61e0_32 *)(v8 < v1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v5->f0x0_32 != v1) {
        return 0;
    }
    v9 = v5->f0x8_64;
    if (v9 == 0) {
        return 0;
    }
    v10 = (struct s_1440c61e0_33 *)sub_144f12500(a1->f0x9c_32);
    if (v10 != NULL && (v10->f0x219_8 & 0xc0) != 0) {
        return 0;
    }
    sub_140a2ef30(((struct s_140a2ef30_0 *)(local_108)), a1, ((void *)(v9)));
    *(uint32_u *)&local_108[192] = 9;
    *(uint8_t *)&local_108[210] = 0;
    *(uint8_t *)&local_108[214] = 1;
    if (a4 != NULL) {
        *(uint8_t *)&local_108[204] = (uint8_t)(a4->f0xa4_32 >> 18) & 1;
    }
    if (a3->f0x30_8 == 4) {
        *(ptr_u *)&local_108[160] = a3;
    }
    v11 = (uint32_t)sub_1418d5c10(((struct s_1418d5c10_0 *)(local_108)));
    return v11;
}

int8_t sub_1440c6320(struct s_1440c6320_0 *a1)
{
    struct s_1440c6320_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1440c6320_32 *)sub_144fa4e80(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((v1->f0x180_32 & 0x300) == 256) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1440c6360(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1440c6360_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaee8));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143e6dcb0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1440c6420;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x24bb941f);
    return;
}

int32_t sub_1440c6420(void *a1)
{
    uint64_t rdi;
    struct s_1440c6420_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1440c6420_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1440c6420_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1440c6420_35 *v27;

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
    v3 = (struct s_1440c6420_34 *)v1->f0x138_64;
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
        v9 = (struct s_1440c6420_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1440c66b0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1440c6420_36 *)v1->f0xe0_64;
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
                    sub_1440c6a40(v1, v17);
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
                    sub_1440c6a40(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1440c6420_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1440c66b0(struct s_1440c66b0_0 *a1, struct s_1440c66b0_1 *a2)
{
    struct s_1440c66b0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_1440c66b0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_1440c66b0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_1440c66b0_36 *v36;
    struct s_1440c66b0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_1440c66b0_32 *)a1->f0x8_64;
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
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_1411a36d0(((struct s_14003c8e0_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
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
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_1411a36d0(((struct s_14003c8e0_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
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
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1411a36d0(((struct s_14003c8e0_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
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
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_1411a36d0(((struct s_14003c8e0_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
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

void sub_1440c6a40(struct s_1440c6a40_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_1440c6a40_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_1440c6a40_32 *v12;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1411a36d0(((struct s_14003c8e0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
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
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_1411a36d0(((struct s_14003c8e0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaee8));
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

void sub_1440c6ba0(void)
{
    struct s_1440b9d60_0 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    sub_1440b9d60(v1);
    sub_1440bae10(v1); return;
}

void sub_1440c6bd0(void)
{
    struct s_1440c6bd0_32 *v1;
    uint32_t v2, v4, v9, v13, v16, v17, v18, v19, v20, v21, v22;
    struct s_1440c6bd0_33 *v3;
    uint8_t v5;
    struct s_1440c6bd0_34 *v6;
    struct s_1440c6bd0_35 *v7;
    uint128_t v8;
    struct s_1440c6bd0_36 *v10;
    struct s_1440c6bd0_37 *v11;
    struct s_1440c6bd0_38 *v12;
    struct s_14014da20_0 *v14;
    struct s_1440c6bd0_39 *v15;
    uint64_t v23;
    uint8_t local_34;

    *(uint8_t *)&g_1499a8124 = 0;
    *(v256_u *)&g_1499a8130 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499a8148 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1499a91fc = 0;
    sub_14520a280();
    v1 = ((struct class_1462e6510 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140f99810(v1) != 0) {
        *(uint8_t *)&g_1499a8158 = 1;
    }
    if ((uint32_t)sub_1440c6e50(v1) == 1) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_1440c6bd0_33 *)sub_144d9f7c0(v2);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            v5 = (uint8_t)sub_144f14c70(v3->f0x14_32, 1);
            if (*(uint8_t *)&g_1499a8125 != v5) {
                *(uint8_t *)&g_1499a815b = 1;
            }
            *(uint8_t *)&g_1499a8125 = v5;
            *(uint8_t *)&g_1499a8159 = (uint8_t)sub_144eea720(v3, 1, 0);
            v4 = v1->f0x9c_32;
        }
        v6 = (struct s_1440c6bd0_34 *)sub_144da6540(v4);
        if (v6 != NULL) {
            v7 = (struct s_1440c6bd0_35 *)v6->f0x1080_64;
            if (v7 != NULL) {
                v8 = v7->f0x18_64;
                *(uint32_u *)&g_1499a815c = pshufb(v_lshrv32x4(v_shuffle32x4(v8, v8, 0, 0, 1, 0), u128(0x160000001e, 0x1800000019)), 0xc080400) & u128(0x101010101010101, 0x101010101010101);
            }
        }
        *(uint8_t *)&g_1499a8160 = (uint8_t)sub_140b41f40(v1);
        v9 = v1->f0x9c_32;
        v10 = (struct s_1440c6bd0_36 *)sub_144da6540(v9);
        if (v10 != NULL) {
            v11 = (struct s_1440c6bd0_37 *)v10->f0x1098_64;
            if (v11 != NULL) {
                *(uint8_t *)&g_1499a8161 = v11->f0x14_8 & 1;
            }
        }
        v12 = (struct s_1440c6bd0_38 *)sub_144da6540(v9);
        if (v12 == NULL) {
            v13 = v9;
        } else {
            v14 = (struct s_14014da20_0 *)v12->f0x10e8_64;
            if (v14 == NULL) {
                v13 = v9;
            } else {
                *(uint8_t *)&g_1499a8164 = sub_14501bb00(v14, 0, 0) != 0;
                v13 = v1->f0x9c_32;
            }
        }
        *(uint8_t *)&g_1499a8165 = (uint8_t)sub_144efb370(v13);
        v15 = (struct s_1440c6bd0_39 *)sub_144fa4e80(v13);
        if (v15 != NULL) {
            v16 = v15->f0x10_32;
            v17 = v15->f0x108_32;
            v18 = *(uint32_u *)&g_1499a8154;
            sub_14003d990(v16, v17, &local_34);
            if ((local_34 & 1) == 0) {
                v19 = v18;
            } else {
                v20 = v18 | 1;
                *(uint32_u *)&g_1499a8154 = v20;
                v19 = v20;
            }
            sub_14003d990(v16, v17, &local_34);
            if ((local_34 & 2) != 0) {
                v21 = v19 | 2;
                *(uint32_u *)&g_1499a8154 = v21;
                v19 = v21;
            }
            sub_14003d990(v16, v17, &local_34);
            if ((local_34 & 4) != 0) {
                v22 = v19 | 4;
                *(uint32_u *)&g_1499a8154 = v22;
                v19 = v22;
            }
            sub_14003d990(v16, v17, &local_34);
            if ((local_34 & 8) != 0) {
                *(uint32_u *)&g_1499a8154 = v19 | 8;
            }
        }
        v23 = sub_144ef6280(v13);
        if (v23 != 0) {
            if ((*(uint8_t *)(v23 + 105) & 8) != 0 || (*(uint8_t *)(v23 + 245) & 8) != 0) {
                *(uint8_t *)&g_1499a8166 = 1;
            }
        }
        *(uint8_t *)&g_1499a8167 = (uint8_t)sub_1405580e0(v13);
        sub_140fd6a20(((struct s_1400016d0_33 *)(v1))); return;
    }
    *(uint8_t *)&g_1499a815a = 1;
    return;
}

int32_t sub_1440c6e50(struct s_1440c6e50_0 *a1)
{
    struct s_1440c6e50_32 *v1;
    uint32_t v2, v4, v6, v8, v15, v16;
    struct s_1440c6e50_33 *v3;
    struct s_1440c6e50_34 *v5;
    int64_t v7;
    struct s_1440c6e50_35 *v9;
    struct s_140a3f350_0 *v10;
    int32_t v11;
    uint64_t v12, v13;
    struct s_1440c6e50_36 *v14;
    uint8_t local_3d;
    uint8_t local_3c;
    uint8_t local_38[16];

    if (__builtin_expect(!!((uint8_t)sub_141ff1190(((struct s_1400016d0_33 *)(a1))) == 0), 1)) {
        if ((uint8_t)sub_142ff6570(18, 0) == 0) {
            return 18;
        }
        *(uint8_t *)&g_1499a8124 = 1;
    }
    v1 = (struct s_1440c6e50_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0xe40_8 & 0x1c) == 0) {
            if (((uint32_t)v1->f0xe48_16 & 0x802) == 0) goto L_1440c6eca;
        }
        if (__builtin_expect(!!((uint8_t)sub_142ff6570(96, 0) == 0), 1)) {
            return 96;
        }
        *(uint8_t *)&g_1499a8124 = 1;
    }
L_1440c6eca:
    if (__builtin_expect(!!((uint8_t)sub_145304df0(a1, 0, 100) != 0), 1)) {
        if ((uint8_t)sub_142ff6570(96, 0) == 0) {
            return 96;
        }
        *(uint8_t *)&g_1499a8124 = 1;
    }
    if ((uint8_t)sub_1458ac6f0(a1->f0x9c_32) != 0) {
        if ((uint8_t)sub_1438cb640(((struct s_1400016d0_33 *)(a1)), 0) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_142ff6570(80, 0) == 0), 1)) {
                return 80;
            }
            *(uint8_t *)&g_1499a8124 = 1;
        }
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1440c6e50_33 *)sub_144d9f7c0(v2);
    if (v3 != NULL) {
        v4 = v3->f0x1bd0_32;
        if (v4 != -1 && v4 != 1) {
            if ((uint8_t)sub_142ff6570(96, 0) == 0) {
                return 96;
            }
            *(uint8_t *)&g_1499a8124 = 1;
        }
    }
    if ((uint8_t)sub_140643ac0(((struct s_1400016d0_33 *)(a1)), 0, 1, 0) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_142ff6570(96, 0) == 0), 1)) {
            return 96;
        }
        *(uint8_t *)&g_1499a8124 = 1;
    }
    if ((uint8_t)sub_14203acb0(v2) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_142ff6570(100, 0) == 0), 0)) {
            return 100;
        }
        *(uint8_t *)&g_1499a8124 = 1;
    }
    v5 = (struct s_1440c6e50_34 *)sub_14520f7a0(v2);
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        if (((uint8_t)v6 & 1) != 0) {
            if ((uint8_t)sub_142dae0d0(((struct s_142dae0d0_0 *)(v5))) == 0) {
                if ((uint8_t)sub_142ff6570(108, 0) == 0) {
                    return 108;
                }
                *(uint8_t *)&g_1499a8124 = 1;
            }
        }
        if ((v6 >> 21) & 1) {
            if ((uint8_t)sub_142dae100(((struct s_142dae100_0 *)(v5))) == 0) {
                if ((uint8_t)sub_142ff6570(108, 0) == 0) {
                    return 108;
                }
                *(uint8_t *)&g_1499a8124 = 1;
            }
        }
    }
    local_3d = 0;
    if ((uint8_t)sub_141d5d2d0(((struct s_1400016d0_33 *)(a1)), &local_3d, 0) != 0) {
        if (local_3d != 1) {
            v7 = 101;
            v8 = 101;
        } else {
            v7 = 102;
            v8 = 102;
        }
        if ((uint8_t)sub_142ff6570(v7, 0) == 0) {
            return v8;
        }
        *(uint8_t *)&g_1499a8124 = 1;
    }
    v9 = (struct s_1440c6e50_35 *)sub_144da10f0(v2);
    if (v9 != NULL) {
        v10 = (struct s_140a3f350_0 *)sub_144f3ea40(((struct class_146628a10 *)(v9->f0x650_64)), 18);
        if (v10 == NULL) {
            v10 = (struct s_140a3f350_0 *)sub_144f3ea40(((struct class_146628a10 *)(v9->f0x658_64)), 18);
            if (v10 == NULL) goto L_1440c7110;
        }
        if (__builtin_expect(!!((uint8_t)sub_140a3f350(v10) != 0), 0)) {
            if ((v9->f0x3c1_8 & 0x20) != 0) {
                v11 = v9->f0x3b8_32;
                if (v11 >= 1) {
                    v12 = 0;
                    while ((uint32_t)*(uint16_u *)(((char *)((void *)v9)) + (v12 << 2) + 850) << 16 != 0xd0000) {
                        v12 = v12 + 1;
                        if ((uint64_t)v11 == v12) goto L_b47;
                    }
                    if (sub_144f3ea40(((struct class_146628a10 *)(v9->f0x650_64)), 13) != 0) goto L_1440c7110;
                }
            }
        L_b47:
            if (__builtin_expect(!!((uint8_t)sub_142ff6570(103, 0) == 0), 1)) {
                return 103;
            }
            *(uint8_t *)&g_1499a8124 = 1;
        }
    }
L_1440c7110:
    v13 = sub_144eb0860();
    if (*(int8_t *)(v13 + 340) < 0 || (*(uint8_t *)(v13 + 341) & 1) != 0) {
        if ((uint8_t)sub_142ff6570(104, 0) == 0) {
            return 104;
        }
        *(uint8_t *)&g_1499a8124 = 1;
    }
    sub_144da3570(((struct class_14670d520 *)(local_38)));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_142ff6570(47, 0) == 0), 1)) {
            return 47;
        }
        *(uint8_t *)&g_1499a8124 = 1;
    }
    v14 = (struct s_1440c6e50_36 *)sub_144fa4e80(a1->f0x9c_32);
    if (v14 == NULL) {
        return 1;
    }
    v15 = v14->f0x10_32;
    v16 = v14->f0x108_32;
    sub_14003d990(v15, v16, &local_3c);
    if ((local_3c & 1) == 0) {
        return 1;
    }
    sub_14003d990(v15, v16, &local_3c);
    if ((local_3c & 2) == 0) {
        return 1;
    }
    sub_14003d990(v15, v16, &local_3c);
    if ((local_3c & 4) == 0) {
        return 1;
    }
    sub_14003d990(v15, v16, &local_3c);
    if ((local_3c & 8) == 0) {
        return 1;
    }
    if ((uint8_t)sub_142ff6570(127, 0) == 0) {
        return 127;
    }
    *(uint8_t *)&g_1499a8124 = 1;
    return 1;
}
