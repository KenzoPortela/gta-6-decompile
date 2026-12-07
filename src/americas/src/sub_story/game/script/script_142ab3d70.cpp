#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/script/script_14019b9f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/audio/audio_140930000.h"
#include "americas/src/sub_story/game/task/ai_1409a3510.h"
#include "americas/src/sub_story/game/task/ai_140ac5470.h"
#include "americas/src/sub_story/game/task/ai_140ac5650.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/frontend/frontend_140fed2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/audio/audio_1411c4d30.h"
#include "americas/src/sub_story/game/streaming/streaming_141224220.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/streaming/streaming_141426cf0.h"
#include "americas/src/sub_story/game/script/script_141436da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14162b900.h"
#include "americas/src/sub_story/game/physics/physics_1416bf7f0.h"
#include "americas/src/sub_story/game/physics/physics_1416d0100.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728790.h"
#include "americas/src/sub_story/game/task/ai_141731d70.h"
#include "americas/src/sub_story/game/task/ai_14179cc80.h"
#include "americas/src/sub_story/game/network/network_1417c6540.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8490.h"
#include "americas/src/sub_story/game/network/network_141b82c20.h"
#include "americas/src/sub_story/game/peds/peds_141c39840.h"
#include "americas/src/sub_story/game/task/ai_141cdcb50.h"
#include "americas/src/sub_story/game/audio/audio_141d10380.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1ea70.h"
#include "americas/src/sub_story/game/network/network_141d67320.h"
#include "americas/src/sub_story/game/system/system_141d6b220.h"
#include "americas/src/sub_story/game/peds/peds_141d8e6d0.h"
#include "americas/src/sub_story/game/scene/scene_141dace10.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc710.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc1110.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1210.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1310.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1410.h"
#include "americas/src/sub_story/game/network/network_141dfa0b0.h"
#include "americas/src/sub_story/game/network/network_141dfa1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/peds/peds_141fc21f0.h"
#include "americas/src/sub_story/game/script/script_1420f4640.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/script/script_142ac2610.h"
#include "americas/src/sub_story/game/script/script_142ac2a80.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145525350.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfea0.h"
#include "americas/src/sub_story/game/script/script_1457ee020.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eefc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f5980.h"
#include "americas/src/sub_story/game/frontend/frontend_145804c30.h"
#include "americas/src/sub_story/game/frontend/frontend_145806900.h"
#include "americas/src/sub_story/game/frontend/frontend_145806970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458137f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813860.h"
#include "americas/src/sub_story/game/streaming/streaming_14584bc80.h"
#include "americas/src/sub_story/game/frontend/frontend_14584bce0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584bd10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14584bd70.h"
#include "americas/src/sub_story/game/control/control_1458689d0.h"
#include "americas/src/sub_story/game/physics/physics_145868a30.h"
#include "americas/src/sub_story/game/animation/animation_1458713d0.h"
#include "americas/src/sub_story/game/physics/physics_145871430.h"
#include "americas/src/sub_story/game/peds/peds_145872900.h"
#include "americas/src/sub_story/game/network/network_14587cbe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588d060.h"
#include "americas/src/sub_story/game/frontend/frontend_14588d0c0.h"
#include "americas/src/sub_story/game/audio/audio_1458b9350.h"
#include "americas/src/sub_story/game/audio/audio_1458b93e0.h"
#include "americas/src/sub_story/game/text/text_1458c8d20.h"
#include "americas/src/sub_story/game/text/text_1458cc6a0.h"
#include "americas/src/sub_story/game/text/text_1458cc710.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d3390.h"
#include "americas/src/sub_story/game/frontend/frontend_1458d3400.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7a90.h"
#include "americas/src/sub_story/game/physics/physics_1458e43e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e53f0.h"
#include "americas/src/sub_story/game/network/network_1458eacb0.h"
#include "americas/src/sub_story/game/network/network_1458ead10.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eee40.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ef6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fcd60.h"
#include "americas/src/sub_story/game/network/network_145903580.h"
#include "americas/src/sub_story/game/text/text_145914ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591aa70.h"
#include "americas/src/sub_story/game/scene/scene_14591f400.h"
#include "americas/src/sub_story/game/scene/scene_14591f710.h"
#include "americas/src/sub_story/game/task/ai_145924750.h"
#include "americas/src/sub_story/game/task/ai_145924930.h"
#include "americas/src/sub_story/game/task/ai_145928e10.h"
#include "americas/src/sub_story/game/audio/audio_1459441a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145944e50.h"
#include "americas/src/sub_story/game/task/ai_14594dd20.h"
#include "americas/src/sub_story/game/renderer/renderer_145961d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1459642e0.h"
#include "americas/src/sub_story/game/physics/physics_145982ca0.h"
#include "americas/src/sub_story/game/physics/physics_145982d50.h"
#include "americas/src/sub_story/game/peds/peds_145983a90.h"
#include "americas/src/sub_story/game/peds/peds_145987ec0.h"
#include "americas/src/sub_story/game/peds/peds_1459891a0.h"
#include "americas/src/sub_story/game/peds/peds_14598cb60.h"
#include "americas/src/sub_story/game/peds/peds_14598cfd0.h"
#include "americas/src/sub_story/game/text/text_145997470.h"
#include "americas/src/sub_story/game/text/text_145999630.h"
#include "americas/src/sub_story/game/script/script_1459a3890.h"
#include "americas/src/sub_story/game/frontend/frontend_1459be280.h"
#include "americas/src/sub_story/game/audio/audio_1459be350.h"
#include "americas/src/sub_story/game/audio/audio_1459c27f0.h"
#include "americas/src/sub_story/game/network/network_1459c94a0.h"
#include "americas/src/sub_story/game/network/network_1459ca470.h"
#include "americas/src/sub_story/game/peds/peds_1459d6950.h"
#include "americas/src/sub_story/game/peds/peds_1459d8e00.h"
#include "americas/src/sub_story/game/peds/peds_1459e2c10.h"
#include "americas/src/sub_story/game/peds/peds_1459e7380.h"
#include "americas/src/sub_story/game/peds/peds_1459e7460.h"
#include "americas/src/sub_story/game/peds/peds_1459e7540.h"
#include "americas/src/sub_story/game/peds/peds_1459ea830.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ee970.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ef330.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f0d00.h"
#include "americas/src/sub_story/game/physics/physics_1459fec10.h"
#include "americas/src/sub_story/game/physics/physics_1459fed70.h"
#include "americas/src/sub_story/game/animation/animation_145a04f50.h"
#include "americas/src/sub_story/game/physics/physics_145a06ba0.h"
#include "americas/src/sub_story/game/camera/camera_145a09bc0.h"
#include "americas/src/sub_story/game/scene/scene_145a10140.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1fd40.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25840.h"
#include "americas/src/sub_story/game/frontend/frontend_145a26830.h"
#include "americas/src/sub_story/game/scene/scene_145a34410.h"
#include "americas/src/sub_story/game/renderer/renderer_145a453f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d580.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d6a0.h"
#include "americas/src/sub_story/game/network/network_145a537a0.h"
#include "americas/src/sub_story/game/network/network_145a56cd0.h"
#include "americas/src/sub_story/game/animation/animation_145a5edb0.h"
#include "americas/src/sub_story/game/animation/animation_145a5f3c0.h"
#include "americas/src/sub_story/game/task/ai_145a6aa80.h"
#include "americas/src/sub_story/game/task/ai_145a6c4c0.h"
#include "americas/src/sub_story/game/task/ai_145a6c600.h"
#include "americas/src/sub_story/game/task/ai_145a6ea50.h"
#include "americas/src/sub_story/game/peds/peds_145a71f40.h"
#include "americas/src/sub_story/game/peds/peds_145a72080.h"
#include "americas/src/sub_story/game/peds/peds_145a75690.h"
#include "americas/src/sub_story/game/text/text_145a7fc50.h"
#include "americas/src/sub_story/game/text/text_145a83420.h"
#include "americas/src/sub_story/game/audio/audio_145a87c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8e150.h"
#include "americas/src/sub_story/game/physics/physics_145a98c10.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa55a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5660.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5720.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa57e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa58a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5ad0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5b90.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5c50.h"
#include "americas/src/sub_story/game/network/network_145abf400.h"
#include "americas/src/sub_story/game/peds/peds_145ac0a40.h"
#include "americas/src/sub_story/game/network/network_145ac0b10.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac55a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac5670.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac5740.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac5810.h"
#include "americas/src/sub_story/game/frontend/frontend_145ac58e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ac59b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ac5a80.h"
#include "americas/src/sub_story/game/frontend/frontend_145ac5b50.h"
#include "americas/src/sub_story/game/frontend/frontend_145ac5c20.h"
#include "americas/src/sub_story/game/frontend/frontend_145ac5cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ac5dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ac5e90.h"
#include "americas/src/sub_story/game/frontend/frontend_145ac5f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ac6030.h"
#include "americas/src/sub_story/game/physics/physics_145ac6100.h"
#include "americas/src/sub_story/game/physics/physics_145ac61d0.h"
#include "americas/src/sub_story/game/physics/physics_145ac62a0.h"
#include "americas/src/sub_story/game/physics/physics_145ac6370.h"
#include "americas/src/sub_story/game/physics/physics_145ac6440.h"
#include "americas/src/sub_story/game/physics/physics_145ac6510.h"
#include "americas/src/sub_story/game/physics/physics_145ac65e0.h"
#include "americas/src/sub_story/game/physics/physics_145ac66b0.h"
#include "americas/src/sub_story/game/physics/physics_145ac6780.h"
#include "americas/src/sub_story/game/physics/physics_145ac6850.h"
#include "americas/src/sub_story/game/physics/physics_145ac6920.h"
#include "americas/src/sub_story/game/physics/physics_145ac69f0.h"
#include "americas/src/sub_story/game/physics/physics_145ac6ac0.h"
#include "americas/src/sub_story/game/physics/physics_145ac6b90.h"
#include "americas/src/sub_story/game/physics/physics_145ac6c60.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac6d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac6e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac6ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac6fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7070.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7140.h"
#include "americas/src/sub_story/game/renderer/renderer_145acef30.h"
#include "americas/src/sub_story/game/renderer/renderer_145acf800.h"
#include "americas/src/sub_story/game/network/network_145af92b0.h"
#include "americas/src/sub_story/game/network/network_145af9390.h"
#include "americas/src/sub_story/game/network/network_145af9470.h"
#include "americas/src/sub_story/game/network/network_145af9550.h"
#include "americas/src/sub_story/game/network/network_145af9630.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc650.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc730.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc810.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145afcab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145afed80.h"
#include "americas/src/sub_story/game/renderer/renderer_145afee60.h"
#include "americas/src/sub_story/game/renderer/renderer_145afef40.h"
#include "americas/src/sub_story/game/renderer/renderer_145aff020.h"
#include "americas/src/sub_story/game/renderer/renderer_145aff100.h"
#include "americas/src/sub_story/game/renderer/renderer_145aff1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145aff2c0.h"
#include "americas/src/sub_story/game/task/ai_145b14680.h"
#include "americas/src/sub_story/game/task/ai_145b14770.h"
#include "americas/src/sub_story/game/script/script_145b1a120.h"
#include "americas/src/sub_story/game/system/system_145b32180.h"
#include "americas/src/sub_story/game/frontend/frontend_145b79dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd3ec0.h"
#include "americas/src/sub_story/game/audio/audio_145c0e940.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0be0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0c00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0c10.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0c30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0d20.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0d40.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0de0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0f10.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0f60.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1030.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1040.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1060.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce10b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1100.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1120.h"
#include "americas/src/sub_story/game/scene/scene_145ce1150.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce11b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1210.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce12a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1300.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1360.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce13c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1420.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1480.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1490.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce14f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1550.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce15b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1610.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1620.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1680.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1690.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1700.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1760.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce17c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1820.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1880.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce18e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1940.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce19a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1a00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1b90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1d10.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1d70.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce1fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2010.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2070.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce20d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2130.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2190.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce21f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2250.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce22b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2310.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2370.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce23d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2430.h"
#include "americas/src/sub_story/game/text/text_145ce2490.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2510.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2570.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2630.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2690.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce26f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2700.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2760.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce27c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2820.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2880.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce28e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2900.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2960.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce29c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2a20.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2a80.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2c10.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2c70.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2e30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2e90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce2ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce3050.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce3070.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce3140.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce3160.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce3170.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce31d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce3230.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce3290.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce32f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce3310.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce3370.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce33d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce3430.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce3490.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce34f0.h"
#include "americas/src/sub_story/game/network/network_145ce3550.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce35c0.h"
#include "americas/src/sub_story/game/network/network_145ce3600.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce3670.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce36d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce3730.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce37b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce3810.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3870.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce38d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3930.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3970.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3a00.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce3a30.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3a90.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3af0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3b50.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3bb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3c10.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3c80.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3d40.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3da0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3e00.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3e60.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3ed0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3f30.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce4010.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce4080.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce4090.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce4100.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce4140.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce41a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce4200.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce4260.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce4280.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce4290.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce42e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce4340.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce43a0.h"
#include "americas/src/sub_story/game/physics/physics_145ce4400.h"
#include "americas/src/sub_story/game/physics/physics_145ce4460.h"
#include "americas/src/sub_story/game/physics/physics_145ce44c0.h"
#include "americas/src/sub_story/game/physics/physics_145ce44e0.h"
#include "americas/src/sub_story/game/physics/physics_145ce44f0.h"
#include "americas/src/sub_story/game/physics/physics_145ce4500.h"
#include "americas/src/sub_story/game/physics/physics_145ce4560.h"
#include "americas/src/sub_story/game/physics/physics_145ce4570.h"
#include "americas/src/sub_story/game/physics/physics_145ce45d0.h"
#include "americas/src/sub_story/game/physics/physics_145ce4630.h"
#include "americas/src/sub_story/game/physics/physics_145ce4690.h"
#include "americas/src/sub_story/game/physics/physics_145ce4700.h"
#include "americas/src/sub_story/game/physics/physics_145ce4710.h"
#include "americas/src/sub_story/game/physics/physics_145ce4770.h"
#include "americas/src/sub_story/game/physics/physics_145ce47d0.h"
#include "americas/src/sub_story/game/physics/physics_145ce4830.h"
#include "americas/src/sub_story/game/physics/physics_145ce4890.h"
#include "americas/src/sub_story/game/physics/physics_145ce48f0.h"
#include "americas/src/sub_story/game/physics/physics_145ce4900.h"
#include "americas/src/sub_story/game/physics/physics_145ce4960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce49c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce49d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce4ff0.h"
#include "americas/src/sub_story/game/physics/physics_145ce5000.h"
#include "americas/src/sub_story/game/physics/physics_145ce5060.h"
#include "americas/src/sub_story/game/physics/physics_145ce5070.h"
#include "americas/src/sub_story/game/physics/physics_145ce50d0.h"
#include "americas/src/sub_story/game/physics/physics_145ce50f0.h"
#include "americas/src/sub_story/game/physics/physics_145ce5150.h"
#include "americas/src/sub_story/game/physics/physics_145ce51b0.h"
#include "americas/src/sub_story/game/physics/physics_145ce51c0.h"
#include "americas/src/sub_story/game/physics/physics_145ce5220.h"
#include "americas/src/sub_story/game/physics/physics_145ce5280.h"
#include "americas/src/sub_story/game/physics/physics_145ce5290.h"
#include "americas/src/sub_story/game/physics/physics_145ce52f0.h"
#include "americas/src/sub_story/game/physics/physics_145ce5350.h"
#include "americas/src/sub_story/game/physics/physics_145ce53b0.h"
#include "americas/src/sub_story/game/physics/physics_145ce5410.h"
#include "americas/src/sub_story/game/physics/physics_145ce5470.h"
#include "americas/src/sub_story/game/physics/physics_145ce54d0.h"
#include "americas/src/sub_story/game/physics/physics_145ce5530.h"
#include "americas/src/sub_story/game/physics/physics_145ce5590.h"
#include "americas/src/sub_story/game/physics/physics_145ce55f0.h"
#include "americas/src/sub_story/game/physics/physics_145ce5650.h"
#include "americas/src/sub_story/game/physics/physics_145ce56b0.h"
#include "americas/src/sub_story/game/physics/physics_145ce5710.h"
#include "americas/src/sub_story/game/physics/physics_145ce5730.h"
#include "americas/src/sub_story/game/physics/physics_145ce5790.h"
#include "americas/src/sub_story/game/physics/physics_145ce57a0.h"
#include "americas/src/sub_story/game/physics/physics_145ce5800.h"
#include "americas/src/sub_story/game/physics/physics_145ce5860.h"
#include "americas/src/sub_story/game/physics/physics_145ce58c0.h"
#include "americas/src/sub_story/game/physics/physics_145ce5920.h"
#include "americas/src/sub_story/game/physics/physics_145ce5930.h"
#include "americas/src/sub_story/game/physics/physics_145ce5990.h"
#include "americas/src/sub_story/game/physics/physics_145ce59a0.h"
#include "americas/src/sub_story/game/physics/physics_145ce5a00.h"
#include "americas/src/sub_story/game/physics/physics_145ce5a60.h"
#include "americas/src/sub_story/game/physics/physics_145ce5a70.h"
#include "americas/src/sub_story/game/physics/physics_145ce5ad0.h"
#include "americas/src/sub_story/game/physics/physics_145ce5b30.h"
#include "americas/src/sub_story/game/physics/physics_145ce5b90.h"
#include "americas/src/sub_story/game/text/text_145ce5bf0.h"
#include "americas/src/sub_story/game/text/text_145ce5c50.h"
#include "americas/src/sub_story/game/text/text_145ce5cb0.h"
#include "americas/src/sub_story/game/text/text_145ce5d20.h"
#include "americas/src/sub_story/game/text/text_145ce5d80.h"
#include "americas/src/sub_story/game/text/text_145ce5de0.h"
#include "americas/src/sub_story/game/text/text_145ce5e40.h"
#include "americas/src/sub_story/game/text/text_145ce5ea0.h"
#include "americas/src/sub_story/game/text/text_145ce5f00.h"
#include "americas/src/sub_story/game/text/text_145ce5f70.h"
#include "americas/src/sub_story/game/text/text_145ce5fd0.h"
#include "americas/src/sub_story/game/text/text_145ce6030.h"
#include "americas/src/sub_story/game/text/text_145ce60a0.h"
#include "americas/src/sub_story/game/text/text_145ce6100.h"
#include "americas/src/sub_story/game/text/text_145ce6160.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce61c0.h"
#include "americas/src/sub_story/game/physics/physics_145ce6220.h"
#include "americas/src/sub_story/game/physics/physics_145ce6270.h"
#include "americas/src/sub_story/game/physics/physics_145ce6280.h"
#include "americas/src/sub_story/game/physics/physics_145ce62e0.h"
#include "americas/src/sub_story/game/physics/physics_145ce62f0.h"
#include "americas/src/sub_story/game/physics/physics_145ce6320.h"
#include "americas/src/sub_story/game/physics/physics_145ce6390.h"
#include "americas/src/sub_story/game/physics/physics_145ce63a0.h"
#include "americas/src/sub_story/game/physics/physics_145ce63b0.h"
#include "americas/src/sub_story/game/physics/physics_145ce6400.h"
#include "americas/src/sub_story/game/physics/physics_145ce6420.h"
#include "americas/src/sub_story/game/physics/physics_145ce6430.h"
#include "americas/src/sub_story/game/physics/physics_145ce64b0.h"
#include "americas/src/sub_story/game/physics/physics_145ce6510.h"
#include "americas/src/sub_story/game/physics/physics_145ce6570.h"
#include "americas/src/sub_story/game/physics/physics_145ce65d0.h"
#include "americas/src/sub_story/game/physics/physics_145ce6630.h"
#include "americas/src/sub_story/game/physics/physics_145ce6690.h"
#include "americas/src/sub_story/game/physics/physics_145ce66f0.h"
#include "americas/src/sub_story/game/physics/physics_145ce6750.h"
#include "americas/src/sub_story/game/physics/physics_145ce67b0.h"
#include "americas/src/sub_story/game/physics/physics_145ce6810.h"
#include "americas/src/sub_story/game/physics/physics_145ce6870.h"
#include "americas/src/sub_story/game/physics/physics_145ce68d0.h"
#include "americas/src/sub_story/game/physics/physics_145ce6930.h"
#include "americas/src/sub_story/game/physics/physics_145ce6990.h"
#include "americas/src/sub_story/game/physics/physics_145ce69f0.h"
#include "americas/src/sub_story/game/physics/physics_145ce6a00.h"
#include "americas/src/sub_story/game/physics/physics_145ce6a60.h"
#include "americas/src/sub_story/game/physics/physics_145ce6ac0.h"
#include "americas/src/sub_story/game/physics/physics_145ce6b20.h"
#include "americas/src/sub_story/game/physics/physics_145ce6b80.h"
#include "americas/src/sub_story/game/physics/physics_145ce6be0.h"
#include "americas/src/sub_story/game/physics/physics_145ce6bf0.h"
#include "americas/src/sub_story/game/physics/physics_145ce6c50.h"
#include "americas/src/sub_story/game/physics/physics_145ce6c60.h"
#include "americas/src/sub_story/game/physics/physics_145ce6cc0.h"
#include "americas/src/sub_story/game/physics/physics_145ce6cd0.h"
#include "americas/src/sub_story/game/physics/physics_145ce6d30.h"
#include "americas/src/sub_story/game/physics/physics_145ce6d40.h"
#include "americas/src/sub_story/game/physics/physics_145ce6d50.h"
#include "americas/src/sub_story/game/physics/physics_145ce6db0.h"
#include "americas/src/sub_story/game/physics/physics_145ce6e10.h"
#include "americas/src/sub_story/game/physics/physics_145ce6e70.h"
#include "americas/src/sub_story/game/physics/physics_145ce6ee0.h"
#include "americas/src/sub_story/game/physics/physics_145ce6f40.h"
#include "americas/src/sub_story/game/physics/physics_145ce6fa0.h"
#include "americas/src/sub_story/game/physics/physics_145ce7000.h"
#include "americas/src/sub_story/game/physics/physics_145ce7060.h"
#include "americas/src/sub_story/game/physics/physics_145ce70c0.h"
#include "americas/src/sub_story/game/physics/physics_145ce7130.h"
#include "americas/src/sub_story/game/physics/physics_145ce7190.h"
#include "americas/src/sub_story/game/physics/physics_145ce71f0.h"
#include "americas/src/sub_story/game/physics/physics_145ce7250.h"
#include "americas/src/sub_story/game/physics/physics_145ce72b0.h"
#include "americas/src/sub_story/game/physics/physics_145ce7310.h"
#include "americas/src/sub_story/game/physics/physics_145ce7370.h"
#include "americas/src/sub_story/game/physics/physics_145ce73d0.h"
#include "americas/src/sub_story/game/physics/physics_145ce7430.h"
#include "americas/src/sub_story/game/physics/physics_145ce7490.h"
#include "americas/src/sub_story/game/physics/physics_145ce74f0.h"
#include "americas/src/sub_story/game/physics/physics_145ce7550.h"
#include "americas/src/sub_story/game/physics/physics_145ce75b0.h"
#include "americas/src/sub_story/game/physics/physics_145ce75e0.h"
#include "americas/src/sub_story/game/physics/physics_145ce75f0.h"
#include "americas/src/sub_story/game/physics/physics_145ce7640.h"
#include "americas/src/sub_story/game/physics/physics_145ce7650.h"
#include "americas/src/sub_story/game/physics/physics_145ce7660.h"
#include "americas/src/sub_story/game/physics/physics_145ce7680.h"
#include "americas/src/sub_story/game/physics/physics_145ce76e0.h"
#include "americas/src/sub_story/game/physics/physics_145ce7740.h"
#include "americas/src/sub_story/game/physics/physics_145ce77a0.h"
#include "americas/src/sub_story/game/physics/physics_145ce7800.h"
#include "americas/src/sub_story/game/physics/physics_145ce7860.h"
#include "americas/src/sub_story/game/peds/peds_145ce78c0.h"
#include "americas/src/sub_story/game/peds/peds_145ce7920.h"
#include "americas/src/sub_story/game/peds/peds_145ce7980.h"
#include "americas/src/sub_story/game/peds/peds_145ce79e0.h"
#include "americas/src/sub_story/game/peds/peds_145ce7a40.h"
#include "americas/src/sub_story/game/peds/peds_145ce7aa0.h"
#include "americas/src/sub_story/game/peds/peds_145ce7b00.h"
#include "americas/src/sub_story/game/peds/peds_145ce7b60.h"
#include "americas/src/sub_story/game/peds/peds_145ce7bc0.h"
#include "americas/src/sub_story/game/peds/peds_145ce7c20.h"
#include "americas/src/sub_story/game/peds/peds_145ce7c80.h"
#include "americas/src/sub_story/game/peds/peds_145ce7ce0.h"
#include "americas/src/sub_story/game/peds/peds_145ce7d40.h"
#include "americas/src/sub_story/game/peds/peds_145ce7da0.h"
#include "americas/src/sub_story/game/peds/peds_145ce7e00.h"
#include "americas/src/sub_story/game/physics/physics_145ce7e60.h"
#include "americas/src/sub_story/game/peds/peds_145ce7ed0.h"
#include "americas/src/sub_story/game/peds/peds_145ce7f30.h"
#include "americas/src/sub_story/game/peds/peds_145ce7f90.h"
#include "americas/src/sub_story/game/peds/peds_145ce7ff0.h"
#include "americas/src/sub_story/game/peds/peds_145ce8050.h"
#include "americas/src/sub_story/game/peds/peds_145ce80b0.h"
#include "americas/src/sub_story/game/peds/peds_145ce8110.h"
#include "americas/src/sub_story/game/peds/peds_145ce8170.h"
#include "americas/src/sub_story/game/peds/peds_145ce81d0.h"
#include "americas/src/sub_story/game/peds/peds_145ce8230.h"
#include "americas/src/sub_story/game/peds/peds_145ce8290.h"
#include "americas/src/sub_story/game/peds/peds_145ce82f0.h"
#include "americas/src/sub_story/game/peds/peds_145ce8350.h"
#include "americas/src/sub_story/game/peds/peds_145ce83b0.h"
#include "americas/src/sub_story/game/peds/peds_145ce8410.h"
#include "americas/src/sub_story/game/peds/peds_145ce8470.h"
#include "americas/src/sub_story/game/peds/peds_145ce84d0.h"
#include "americas/src/sub_story/game/peds/peds_145ce8530.h"
#include "americas/src/sub_story/game/peds/peds_145ce8590.h"
#include "americas/src/sub_story/game/peds/peds_145ce85f0.h"
#include "americas/src/sub_story/game/peds/peds_145ce8660.h"
#include "americas/src/sub_story/game/peds/peds_145ce86d0.h"
#include "americas/src/sub_story/game/peds/peds_145ce8730.h"
#include "americas/src/sub_story/game/peds/peds_145ce8790.h"
#include "americas/src/sub_story/game/peds/peds_145ce87f0.h"
#include "americas/src/sub_story/game/peds/peds_145ce8850.h"
#include "americas/src/sub_story/game/peds/peds_145ce88b0.h"
#include "americas/src/sub_story/game/peds/peds_145ce8910.h"
#include "americas/src/sub_story/game/peds/peds_145ce8970.h"
#include "americas/src/sub_story/game/peds/peds_145ce89d0.h"
#include "americas/src/sub_story/game/peds/peds_145ce8a30.h"
#include "americas/src/sub_story/game/peds/peds_145ce8aa0.h"
#include "americas/src/sub_story/game/peds/peds_145ce8b00.h"
#include "americas/src/sub_story/game/peds/peds_145ce8b60.h"
#include "americas/src/sub_story/game/peds/peds_145ce8bd0.h"
#include "americas/src/sub_story/game/peds/peds_145ce8c30.h"
#include "americas/src/sub_story/game/peds/peds_145ce8c90.h"
#include "americas/src/sub_story/game/peds/peds_145ce8d00.h"
#include "americas/src/sub_story/game/peds/peds_145ce8d60.h"
#include "americas/src/sub_story/game/peds/peds_145ce8dc0.h"
#include "americas/src/sub_story/game/peds/peds_145ce8e20.h"
#include "americas/src/sub_story/game/peds/peds_145ce8e90.h"
#include "americas/src/sub_story/game/peds/peds_145ce8ef0.h"
#include "americas/src/sub_story/game/peds/peds_145ce8f60.h"
#include "americas/src/sub_story/game/peds/peds_145ce8fd0.h"
#include "americas/src/sub_story/game/peds/peds_145ce9040.h"
#include "americas/src/sub_story/game/peds/peds_145ce90b0.h"
#include "americas/src/sub_story/game/peds/peds_145ce9120.h"
#include "americas/src/sub_story/game/peds/peds_145ce9190.h"
#include "americas/src/sub_story/game/peds/peds_145ce9200.h"
#include "americas/src/sub_story/game/peds/peds_145ce9270.h"
#include "americas/src/sub_story/game/peds/peds_145ce92e0.h"
#include "americas/src/sub_story/game/peds/peds_145ce9350.h"
#include "americas/src/sub_story/game/peds/peds_145ce93b0.h"
#include "americas/src/sub_story/game/peds/peds_145ce9410.h"
#include "americas/src/sub_story/game/peds/peds_145ce9470.h"
#include "americas/src/sub_story/game/peds/peds_145ce94d0.h"
#include "americas/src/sub_story/game/peds/peds_145ce9530.h"
#include "americas/src/sub_story/game/peds/peds_145ce9590.h"
#include "americas/src/sub_story/game/peds/peds_145ce95f0.h"
#include "americas/src/sub_story/game/peds/peds_145ce9650.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce96b0.h"
#include "americas/src/sub_story/game/peds/peds_145ce9710.h"
#include "americas/src/sub_story/game/peds/peds_145ce9770.h"
#include "americas/src/sub_story/game/peds/peds_145ce97d0.h"
#include "americas/src/sub_story/game/peds/peds_145ce9830.h"
#include "americas/src/sub_story/game/peds/peds_145ce9890.h"
#include "americas/src/sub_story/game/peds/peds_145ce98f0.h"
#include "americas/src/sub_story/game/peds/peds_145ce9950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce99b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce9a20.h"
#include "americas/src/sub_story/game/peds/peds_145ce9a90.h"
#include "americas/src/sub_story/game/peds/peds_145ce9af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce9b50.h"
#include "americas/src/sub_story/game/peds/peds_145ce9bc0.h"
#include "americas/src/sub_story/game/peds/peds_145ce9c20.h"
#include "americas/src/sub_story/game/peds/peds_145ce9c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce9ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce9d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce9da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce9e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce9e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce9ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce9f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce9fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ce9ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea4d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea650.h"
#include "americas/src/sub_story/game/task/ai_145cea6b0.h"
#include "americas/src/sub_story/game/task/ai_145cea710.h"
#include "americas/src/sub_story/game/task/ai_145cea770.h"
#include "americas/src/sub_story/game/task/ai_145cea7d0.h"
#include "americas/src/sub_story/game/task/ai_145cea830.h"
#include "americas/src/sub_story/game/task/ai_145cea890.h"
#include "americas/src/sub_story/game/task/ai_145cea8f0.h"
#include "americas/src/sub_story/game/task/ai_145cea950.h"
#include "americas/src/sub_story/game/task/ai_145cea9b0.h"
#include "americas/src/sub_story/game/task/ai_145ceaa10.h"
#include "americas/src/sub_story/game/task/ai_145ceaa70.h"
#include "americas/src/sub_story/game/task/ai_145ceaad0.h"
#include "americas/src/sub_story/game/task/ai_145ceab30.h"
#include "americas/src/sub_story/game/task/ai_145ceab90.h"
#include "americas/src/sub_story/game/task/ai_145ceabf0.h"
#include "americas/src/sub_story/game/task/ai_145ceac50.h"
#include "americas/src/sub_story/game/task/ai_145ceacb0.h"
#include "americas/src/sub_story/game/task/ai_145cead10.h"
#include "americas/src/sub_story/game/task/ai_145cead70.h"
#include "americas/src/sub_story/game/task/ai_145ceadd0.h"
#include "americas/src/sub_story/game/script/script_145ec1060.h"

uint64_t sub_142ab3d70(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v24, v25, v26, v27;
    struct s_142ab3d70_37 *v22;
    uint16_t v23;

    sub_145ec1060();
    atexit(sub_142abf290);
    *(uint64_u *)&g_147bd1830 = 0;
    *(ptr_u *)&g_147bd1838 = (void *)sub_140004380;
    *(uint64_u *)&g_147bd1870 = 0;
    *(uint64_u *)&g_147bd18b8 = 0;
    *(uint64_u *)&g_147bd1820 = 0;
    *(ptr_u *)&g_147bd1828 = (void *)sub_140004380;
    *(uint64_u *)&g_147bd1860 = 0;
    *(uint64_u *)&g_147bd1898 = 0;
    *(uint64_u *)&g_147bd1810 = 0;
    *(ptr_u *)&g_147bd1818 = (void *)sub_140004380;
    *(uint64_u *)&g_147bd1918 = 0;
    *(uint64_u *)&g_147bd1938 = 0;
    *(ptr_u *)&g_147bd1978 = (void *)sub_145ce0be0;
    *(uint64_u *)&g_147bd17c0 = 0;
    *(uint64_u *)&g_147bd17d0 = 0;
    *(uint64_u *)&g_147bd17e0 = 0;
    *(uint64_u *)&g_147bd17f0 = 0;
    *(uint64_u *)&g_147bd1800 = 0;
    *(uint64_u *)&g_147bd1840 = 0;
    *(uint64_u *)&g_147bd1850 = 0;
    *(uint64_u *)&g_147bd1888 = 0;
    *(uint64_u *)&g_147bd18a8 = 0;
    *(uint64_u *)&g_147bd18c8 = 0;
    *(uint64_u *)&g_147bd18d8 = 0;
    *(uint64_u *)&g_147bd18e8 = 0;
    *(uint64_u *)&g_147bd18f8 = 0;
    *(uint64_u *)&g_147bd1908 = 0;
    *(uint64_u *)&g_147bd1928 = 0;
    *(uint64_u *)&g_147bd1b90 = 0;
    *(ptr_u *)&g_147bd17c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd17d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd17e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd17f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd1808 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd1848 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd1858 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd1890 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd18b0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd18d0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd18e0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd18f0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd1900 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd1910 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147bd1930 = (void *)sub_144083ff0;
    *(uint32_u *)&g_147bd1b98 = 0;
    *(ptr_u *)&g_147bd1878 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd1868 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd1988 = (void *)sub_145ce0bf0;
    *(ptr_u *)&g_147bd18c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd18a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd19b8 = (void *)sub_145a26a20;
    *(ptr_u *)&g_147bd1948 = (void *)sub_145a6eb40;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bd1920 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147bd1940 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147bd19c8 = (void *)sub_145a26a70;
    *(ptr_u *)&g_147bd1958 = (void *)sub_145ce0bc0;
    *(ptr_u *)&g_147bd1960 = (void *)&g_147bd1948;
    *(ptr_u *)&g_147bd19f8 = (void *)sub_145a268b0;
    *(ptr_u *)&g_147bd1968 = (void *)sub_145ce0bd0;
    *(ptr_u *)&g_147bd1980 = (void *)&g_147bd1968;
    *(ptr_u *)&g_147bd1a08 = (void *)sub_145ce0c00;
    *(ptr_u *)&g_147bd1998 = (void *)sub_145a6eac0;
    *(ptr_u *)&g_147bd19a0 = (void *)&g_147bd1988;
    *(ptr_u *)&g_147bd1a38 = (void *)sub_1459f1140;
    *(uint64_u *)&g_147bd1950 = v1;
    *(ptr_u *)&g_147bd19a8 = (void *)sub_145a6ea50;
    *(ptr_u *)&g_147bd19c0 = (void *)&g_147bd19a8;
    *(ptr_u *)&g_147bd1a48 = (void *)sub_1459f1280;
    *(ptr_u *)&g_147bd1970 = (void *)&g_147bd1958;
    *(ptr_u *)&g_147bd19d8 = (void *)sub_145a26990;
    *(ptr_u *)&g_147bd19e0 = (void *)&g_147bd19c8;
    *(ptr_u *)&g_147bd1a78 = (void *)sub_14584bcf0;
    *(ptr_u *)&g_147bd1990 = (void *)&g_147bd1978;
    *(ptr_u *)&g_147bd19e8 = (void *)sub_145a26920;
    *(ptr_u *)&g_147bd1a00 = (void *)&g_147bd19e8;
    *(ptr_u *)&g_147bd1a88 = (void *)sub_14584bc80;
    *(ptr_u *)&g_147bd19b0 = (void *)&g_147bd1998;
    *(ptr_u *)&g_147bd1a18 = (void *)sub_145ce0c10;
    *(ptr_u *)&g_147bd1a20 = (void *)&g_147bd1a08;
    *(ptr_u *)&g_147bd1ab8 = (void *)sub_1459f10f0;
    *(ptr_u *)&g_147bd19d0 = (void *)&g_147bd19b8;
    *(ptr_u *)&g_147bd1a28 = (void *)sub_1459f11b0;
    *(ptr_u *)&g_147bd1a40 = (void *)&g_147bd1a28;
    *(ptr_u *)&g_147bd1ac8 = (void *)sub_145ce0cf0;
    *(ptr_u *)&g_147bd19f0 = (void *)&g_147bd19d8;
    *(ptr_u *)&g_147bd1a58 = (void *)sub_1459f1210;
    *(ptr_u *)&g_147bd1a60 = (void *)&g_147bd1a48;
    *(ptr_u *)&g_147bd1af8 = (void *)sub_1459f0f20;
    *(ptr_u *)&g_147bd1a10 = (void *)&g_147bd19f8;
    *(ptr_u *)&g_147bd1a68 = (void *)sub_145ce0c20;
    *(ptr_u *)&g_147bd1a80 = (void *)&g_147bd1a68;
    *(ptr_u *)&g_147bd1b08 = (void *)sub_145ce0d00;
    *(ptr_u *)&g_147bd1a30 = (void *)&g_147bd1a18;
    *(ptr_u *)&g_147bd1a98 = (void *)sub_145ce0c30;
    *(ptr_u *)&g_147bd1aa0 = (void *)&g_147bd1a88;
    *(ptr_u *)&g_147bd1b38 = (void *)sub_1459f0e80;
    *(ptr_u *)&g_147bd1a50 = (void *)&g_147bd1a38;
    *(ptr_u *)&g_147bd1aa8 = (void *)sub_145ce0c90;
    *(ptr_u *)&g_147bd1ac0 = (void *)&g_147bd1aa8;
    *(ptr_u *)&g_147bd1b48 = (void *)sub_145ce0d20;
    *(ptr_u *)&g_147bd1a70 = (void *)&g_147bd1a58;
    *(ptr_u *)&g_147bd1ad8 = (void *)sub_1459f10a0;
    *(ptr_u *)&g_147bd1ae0 = (void *)&g_147bd1ac8;
    *(ptr_u *)&g_147bd1b78 = (void *)sub_1459f0d00;
    *(ptr_u *)&g_147bd1a90 = (void *)&g_147bd1a78;
    *(ptr_u *)&g_147bd1ae8 = (void *)sub_1459f0fc0;
    *(ptr_u *)&g_147bd1b00 = (void *)&g_147bd1ae8;
    *(ptr_u *)&g_147bd1ab0 = (void *)&g_147bd1a98;
    *(ptr_u *)&g_147bd1b18 = (void *)sub_145ce0d10;
    *(ptr_u *)&g_147bd1b20 = (void *)&g_147bd1b08;
    *(ptr_u *)&g_147bd1ad0 = (void *)&g_147bd1ab8;
    *(ptr_u *)&g_147bd1b28 = (void *)sub_1459f0f70;
    *(ptr_u *)&g_147bd1b40 = (void *)&g_147bd1b28;
    *(ptr_u *)&g_147bd1af0 = (void *)&g_147bd1ad8;
    *(ptr_u *)&g_147bd1b58 = (void *)sub_1459f0db0;
    *(ptr_u *)&g_147bd1b60 = (void *)&g_147bd1b48;
    *(ptr_u *)&g_147bd1b10 = (void *)&g_147bd1af8;
    *(ptr_u *)&g_147bd1b68 = (void *)sub_1459f0e20;
    *(ptr_u *)&g_147bd1b80 = (void *)&g_147bd1b68;
    *(ptr_u *)&g_147bd1b30 = (void *)&g_147bd1b18;
    *(uint8_t *)&g_147bd1b88 = 1;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd1b78;
    *(uint128_u *)&g_147bd1ba0 = 0;
    *(ptr_u *)&g_147bd1b50 = (void *)&g_147bd1b38;
    *(ptr_u *)&g_147bd1b70 = (void *)&g_147bd1b58;
    sub_145804c30(((struct s_140001830_35 *)(&g_147bd1bb0)));
    *(uint8_t *)&g_147bd1c50 = 0;
    *(uint128_u *)&g_147bd1bc8 = 0;
    *(uint64_u *)&g_147bd1bd8 = 0;
    *(uint32_u *)&g_147bd1c48 = 0;
    *(uint32_u *)&g_147bd1c4b = 0;
    atexit(sub_142abf2a0);
    *(v256_u *)&g_147bd1c58 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bd1c78 = v256(0, 0, 0, 0);
    atexit(sub_142abf350);
    *(uint64_u *)&g_147bd1cb0 = 0;
    *(uint64_u *)&g_147bd1cd0 = 0;
    *(uint64_u *)&g_147bd1cf0 = 0;
    *(uint64_u *)&g_147bd1cc0 = 0;
    *(uint64_u *)&g_147bd1ce0 = 0;
    *(uint64_u *)&g_147bd1d40 = 0;
    *(uint64_u *)&g_147bd1ca0 = 0;
    *(uint64_u *)&g_147bd1fe0 = 0;
    *(uint64_u *)&g_147bd2010 = 0;
    *(uint64_u *)&g_147bd20e0 = 0;
    *(uint64_u *)&g_147bd1d00 = 0;
    *(uint64_u *)&g_147bd1d10 = 0;
    *(uint64_u *)&g_147bd1d20 = 0;
    *(uint64_u *)&g_147bd1d30 = 0;
    *(uint64_u *)&g_147bd2040 = 0;
    *(uint64_u *)&g_147bd2050 = 0;
    *(uint64_u *)&g_147bd2060 = 0;
    *(uint64_u *)&g_147bd20d0 = 0;
    *(uint64_u *)&g_147bd20f0 = 0;
    *(uint64_u *)&g_147bd2120 = 0;
    *(ptr_u *)&g_147bd1d08 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd1d18 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd1d28 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd1d38 = (void *)sub_144084030;
    *(uint128_u *)&g_149e24cc8 = 0;
    *(ptr_u *)&g_147bd1cb8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd1cc8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd1ca8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd1d70 = (void *)sub_145ce0d50;
    *(ptr_u *)&g_147bd2048 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2058 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2068 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd20d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd20f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2128 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd1cd8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd1ce8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd1d80 = (void *)sub_145ce0d60;
    *(ptr_u *)&g_147bd1cf8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd1d48 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd1db0 = (void *)sub_145ce0d90;
    *(ptr_u *)&g_147bd1d50 = (void *)sub_145ce0d30;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bd1d60 = (void *)sub_145ce0d40;
    *(ptr_u *)&g_147bd1d68 = (void *)&g_147bd1d50;
    *(ptr_u *)&g_147bd1dc0 = (void *)sub_145ce0da0;
    *(ptr_u *)&g_147bd1d90 = (void *)sub_145ce0d70;
    *(ptr_u *)&g_147bd1d88 = (void *)&g_147bd1d70;
    *(ptr_u *)&g_147bd1df0 = (void *)sub_145ce0dd0;
    *(ptr_u *)&g_147bd1da0 = (void *)sub_145ce0d80;
    *(ptr_u *)&g_147bd1da8 = (void *)&g_147bd1d90;
    *(ptr_u *)&g_147bd1e00 = (void *)sub_145ce0de0;
    *(ptr_u *)&g_147bd1dd0 = (void *)sub_145ce0db0;
    *(ptr_u *)&g_147bd1dc8 = (void *)&g_147bd1db0;
    *(ptr_u *)&g_147bd1e30 = (void *)sub_1459eae00;
    *(uint64_u *)&g_147bd1d58 = v2;
    *(ptr_u *)&g_147bd1de0 = (void *)sub_145ce0dc0;
    *(ptr_u *)&g_147bd1de8 = (void *)&g_147bd1dd0;
    *(ptr_u *)&g_147bd1e40 = (void *)sub_1459eae50;
    *(ptr_u *)&g_147bd1d78 = (void *)&g_147bd1d60;
    *(ptr_u *)&g_147bd1e10 = (void *)sub_1459ead60;
    *(ptr_u *)&g_147bd1e08 = (void *)&g_147bd1df0;
    *(ptr_u *)&g_147bd1e70 = (void *)sub_1459eaad0;
    *(ptr_u *)&g_147bd1d98 = (void *)&g_147bd1d80;
    *(ptr_u *)&g_147bd1e20 = (void *)sub_1459eadb0;
    *(ptr_u *)&g_147bd1e28 = (void *)&g_147bd1e10;
    *(ptr_u *)&g_147bd1e80 = (void *)sub_145ce0e00;
    *(ptr_u *)&g_147bd1db8 = (void *)&g_147bd1da0;
    *(ptr_u *)&g_147bd1e50 = (void *)sub_1459eaea0;
    *(ptr_u *)&g_147bd1e48 = (void *)&g_147bd1e30;
    *(ptr_u *)&g_147bd1eb0 = (void *)sub_1459eac30;
    *(ptr_u *)&g_147bd1dd8 = (void *)&g_147bd1dc0;
    *(ptr_u *)&g_147bd1e60 = (void *)sub_145ce0df0;
    *(ptr_u *)&g_147bd1e68 = (void *)&g_147bd1e50;
    *(ptr_u *)&g_147bd1ec0 = (void *)sub_1459eabc0;
    *(ptr_u *)&g_147bd1df8 = (void *)&g_147bd1de0;
    *(ptr_u *)&g_147bd1e90 = (void *)sub_145ce0e10;
    *(ptr_u *)&g_147bd1e88 = (void *)&g_147bd1e70;
    *(ptr_u *)&g_147bd1ef0 = (void *)sub_1459ea9f0;
    *(ptr_u *)&g_147bd1e18 = (void *)&g_147bd1e00;
    *(ptr_u *)&g_147bd1ea0 = (void *)sub_1459eab20;
    *(ptr_u *)&g_147bd1ea8 = (void *)&g_147bd1e90;
    *(ptr_u *)&g_147bd1f00 = (void *)sub_1459ea9a0;
    *(ptr_u *)&g_147bd1e38 = (void *)&g_147bd1e20;
    *(ptr_u *)&g_147bd1ed0 = (void *)sub_1459eab70;
    *(ptr_u *)&g_147bd1ec8 = (void *)&g_147bd1eb0;
    *(ptr_u *)&g_147bd1f30 = (void *)sub_1459ea830;
    *(ptr_u *)&g_147bd1e58 = (void *)&g_147bd1e40;
    *(ptr_u *)&g_147bd1ee0 = (void *)sub_1459eac80;
    *(ptr_u *)&g_147bd1ee8 = (void *)&g_147bd1ed0;
    *(ptr_u *)&g_147bd1f40 = (void *)sub_145ce0e20;
    *(ptr_u *)&g_147bd1e78 = (void *)&g_147bd1e60;
    *(ptr_u *)&g_147bd1f10 = (void *)sub_1459ea930;
    *(ptr_u *)&g_147bd1f08 = (void *)&g_147bd1ef0;
    *(ptr_u *)&g_147bd1f70 = (void *)sub_145a45550;
    *(ptr_u *)&g_147bd1e98 = (void *)&g_147bd1e80;
    *(ptr_u *)&g_147bd1f20 = (void *)sub_1459ea8e0;
    *(ptr_u *)&g_147bd1f28 = (void *)&g_147bd1f10;
    *(ptr_u *)&g_147bd1f80 = (void *)sub_145a454e0;
    *(ptr_u *)&g_147bd1eb8 = (void *)&g_147bd1ea0;
    *(ptr_u *)&g_147bd1f50 = (void *)sub_145ce0e70;
    *(ptr_u *)&g_147bd1f48 = (void *)&g_147bd1f30;
    *(ptr_u *)&g_147bd1fb0 = (void *)sub_145ce0ee0;
    *(ptr_u *)&g_147bd1ed8 = (void *)&g_147bd1ec0;
    *(ptr_u *)&g_147bd1f60 = (void *)sub_145ce0e80;
    *(ptr_u *)&g_147bd1f68 = (void *)&g_147bd1f50;
    *(ptr_u *)&g_147bd1fc0 = (void *)sub_145ce0ef0;
    *(ptr_u *)&g_147bd1ef8 = (void *)&g_147bd1ee0;
    *(ptr_u *)&g_147bd1f90 = (void *)sub_145a45490;
    *(ptr_u *)&g_147bd1f88 = (void *)&g_147bd1f70;
    *(ptr_u *)&g_147bd1ff0 = (void *)sub_145aa5610;
    *(ptr_u *)&g_147bd1f18 = (void *)&g_147bd1f00;
    *(ptr_u *)&g_147bd1fa0 = (void *)sub_145ce0ed0;
    *(ptr_u *)&g_147bd1fa8 = (void *)&g_147bd1f90;
    *(ptr_u *)&g_147bd2000 = (void *)sub_145aa55a0;
    *(ptr_u *)&g_147bd1f38 = (void *)&g_147bd1f20;
    *(ptr_u *)&g_147bd1fd0 = (void *)sub_145ce0f00;
    *(ptr_u *)&g_147bd1fc8 = (void *)&g_147bd1fb0;
    *(ptr_u *)&g_147bd2020 = (void *)sub_145aa56d0;
    *(ptr_u *)&g_147bd1f58 = (void *)&g_147bd1f40;
    *(ptr_u *)&g_147bd1fe8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd1ff8 = (void *)&g_147bd1fd0;
    *(ptr_u *)&g_147bd2080 = (void *)sub_145ce0f60;
    *(ptr_u *)&g_147bd1f78 = (void *)&g_147bd1f60;
    *(ptr_u *)&g_147bd2018 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2028 = (void *)&g_147bd2000;
    *(ptr_u *)&g_147bd2090 = (void *)sub_145ce0fb0;
    *(ptr_u *)&g_147bd1f98 = (void *)&g_147bd1f80;
    *(ptr_u *)&g_147bd2030 = (void *)sub_145aa5660;
    *(ptr_u *)&g_147bd20c0 = (void *)sub_1459c27f0;
    *(ptr_u *)&g_147bd1fb8 = (void *)&g_147bd1fa0;
    *(ptr_u *)&g_147bd2070 = (void *)sub_145ce0f10;
    *(ptr_u *)&g_147bd2078 = (void *)&g_147bd2030;
    *(ptr_u *)&g_147bd20e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd1fd8 = (void *)&g_147bd1fc0;
    *(ptr_u *)&g_147bd20a0 = (void *)sub_1459c2860;
    *(ptr_u *)&g_147bd2098 = (void *)&g_147bd2080;
    *(ptr_u *)&g_147bd2130 = (void *)sub_145ce0fd0;
    *(ptr_u *)&g_147bd2008 = (void *)&g_147bd1ff0;
    *(ptr_u *)&g_147bd20b0 = (void *)sub_145ce0fc0;
    *(ptr_u *)&g_147bd20b8 = (void *)&g_147bd20a0;
    *(ptr_u *)&g_147bd2038 = (void *)&g_147bd2020;
    *(ptr_u *)&g_147bd2100 = (void *)sub_145aa5790;
    *(ptr_u *)&g_147bd2108 = (void *)&g_147bd20c0;
    *(ptr_u *)&g_147bd2088 = (void *)&g_147bd2070;
    *(ptr_u *)&g_147bd2110 = (void *)sub_145aa5720;
    *(ptr_u *)&g_147bd2138 = (void *)&g_147bd2110;
    *(ptr_u *)&g_147bd20a8 = (void *)&g_147bd2090;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd2130;
    *(ptr_u *)&g_147bd20c8 = (void *)&g_147bd20b0;
    *(ptr_u *)&g_147bd2118 = (void *)&g_147bd2100;
    atexit(sub_142abf410);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bd2578 = 0;
    *(uint64_u *)&g_147bd2598 = 0;
    *(uint64_u *)&g_147bd2568 = 0;
    *(ptr_u *)&g_147bd2580 = (void *)sub_144083ff0;
    *(uint64_u *)&g_147bd2588 = 0;
    *(ptr_u *)&g_147bd25a0 = (void *)sub_144083ff0;
    *(uint64_u *)&g_147bd25a8 = 0;
    *(uint64_u *)&g_147bd25b8 = 0;
    *(uint64_u *)&g_147bd25c8 = 0;
    *(uint64_u *)&g_147bd2710 = 0;
    *(uint64_u *)&g_147bd27a0 = 0;
    *(uint64_u *)&g_147bd25e0 = 0;
    *(uint64_u *)&g_147bd25f0 = 0;
    *(uint64_u *)&g_147bd2720 = 0;
    *(uint64_u *)&g_147bd2730 = 0;
    *(uint64_u *)&g_147bd2740 = 0;
    *(uint64_u *)&g_147bd2750 = 0;
    *(uint64_u *)&g_147bd2760 = 0;
    *(uint64_u *)&g_147bd2770 = 0;
    *(uint64_u *)&g_147bd2780 = 0;
    *(uint64_u *)&g_147bd2790 = 0;
    *(ptr_u *)&g_147bd25e8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd25f8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd2728 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2738 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd2748 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd2758 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd2768 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd2778 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2788 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2798 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2520 = (void *)sub_145ce1040;
    *(ptr_u *)&g_147bd2530 = (void *)sub_145ce1050;
    *(ptr_u *)&g_147bd2510 = (void *)sub_145ce1030;
    *(ptr_u *)&g_147bd2540 = (void *)sub_145ce1060;
    *(ptr_u *)&g_147bd2550 = (void *)sub_145ce10b0;
    *(ptr_u *)&g_147bd2528 = (void *)&g_147bd2510;
    *(ptr_u *)&g_147bd2570 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2590 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147bd25b0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147bd2548 = (void *)&g_147bd2530;
    *(uint64_u *)&g_147bd2518 = v3;
    *(ptr_u *)&g_147bd25c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd25d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2538 = (void *)&g_147bd2520;
    *(ptr_u *)&g_147bd2600 = (void *)sub_145ce1100;
    *(ptr_u *)&g_147bd2610 = (void *)sub_145ce1110;
    *(ptr_u *)&g_147bd2608 = (void *)&g_147bd2550;
    *(ptr_u *)&g_147bd2558 = (void *)&g_147bd2540;
    *(ptr_u *)&g_147bd2620 = (void *)sub_141186fa0;
    *(ptr_u *)&g_147bd2630 = (void *)sub_145a5ee40;
    *(ptr_u *)&g_147bd2628 = (void *)&g_147bd2610;
    *(ptr_u *)&g_147bd2618 = (void *)&g_147bd2600;
    *(ptr_u *)&g_147bd2640 = (void *)sub_145a5edb0;
    *(ptr_u *)&g_147bd2650 = (void *)sub_145ce1120;
    *(ptr_u *)&g_147bd2648 = (void *)&g_147bd2630;
    *(ptr_u *)&g_147bd2638 = (void *)&g_147bd2620;
    *(ptr_u *)&g_147bd2660 = (void *)sub_145ce1130;
    *(ptr_u *)&g_147bd2670 = (void *)sub_145ce1140;
    *(ptr_u *)&g_147bd2668 = (void *)&g_147bd2650;
    *(ptr_u *)&g_147bd2658 = (void *)&g_147bd2640;
    *(ptr_u *)&g_147bd2680 = (void *)sub_145aa5850;
    *(ptr_u *)&g_147bd2690 = (void *)sub_145aa57e0;
    *(ptr_u *)&g_147bd2688 = (void *)&g_147bd2670;
    *(ptr_u *)&g_147bd2678 = (void *)&g_147bd2660;
    *(ptr_u *)&g_147bd26a0 = (void *)sub_145a5f4a0;
    *(ptr_u *)&g_147bd26b0 = (void *)sub_145a5f430;
    *(ptr_u *)&g_147bd26a8 = (void *)&g_147bd2690;
    *(ptr_u *)&g_147bd2698 = (void *)&g_147bd2680;
    *(ptr_u *)&g_147bd26c0 = (void *)sub_145a5f3c0;
    *(ptr_u *)&g_147bd26d0 = (void *)sub_14591f780;
    *(ptr_u *)&g_147bd26c8 = (void *)&g_147bd26b0;
    *(ptr_u *)&g_147bd26b8 = (void *)&g_147bd26a0;
    *(ptr_u *)&g_147bd26e0 = (void *)sub_14591f710;
    *(ptr_u *)&g_147bd26f0 = (void *)sub_145ce1150;
    *(ptr_u *)&g_147bd26e8 = (void *)&g_147bd26d0;
    *(ptr_u *)&g_147bd26d8 = (void *)&g_147bd26c0;
    *(ptr_u *)&g_147bd2718 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd27a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd26f8 = (void *)&g_147bd26e0;
    *(ptr_u *)&g_147bd27b0 = (void *)sub_145afc6d0;
    *(ptr_u *)&g_147bd27c0 = (void *)sub_145afc650;
    *(ptr_u *)&g_147bd27b8 = (void *)&g_147bd26f0;
    *(ptr_u *)&g_147bd27c8 = (void *)&g_147bd27b0;
    *(ptr_u *)&g_147bd27d0 = (void *)sub_145aa5a20;
    *(ptr_u *)&g_147bd27e0 = (void *)sub_145aa5970;
    *(ptr_u *)&g_147bd27d8 = (void *)&g_147bd27c0;
    *(ptr_u *)&g_147bd27e8 = (void *)&g_147bd27d0;
    *(ptr_u *)&g_147bd27f0 = (void *)sub_145aa58a0;
    *(ptr_u *)&g_147bd2800 = (void *)sub_145a5ef70;
    *(ptr_u *)&g_147bd27f8 = (void *)&g_147bd27e0;
    *(ptr_u *)&g_147bd2808 = (void *)&g_147bd27f0;
    *(ptr_u *)&g_147bd2810 = (void *)sub_145a5eea0;
    *(ptr_u *)&g_147bd2820 = (void *)sub_145ce11b0;
    *(ptr_u *)&g_147bd2818 = (void *)&g_147bd2800;
    *(ptr_u *)&g_147bd2828 = (void *)&g_147bd2810;
    *(ptr_u *)&g_147bd2830 = (void *)sub_1458c8dc0;
    *(ptr_u *)&g_147bd2840 = (void *)sub_1458c8d20;
    *(ptr_u *)&g_147bd2838 = (void *)&g_147bd2820;
    *(ptr_u *)&g_147bd2848 = (void *)&g_147bd2830;
    *(ptr_u *)&g_147bd2860 = (void *)sub_145a87c20;
    *(ptr_u *)&g_147bd2850 = (void *)sub_145ce1210;
    *(ptr_u *)&g_147bd2858 = (void *)&g_147bd2840;
    *(ptr_u *)&g_147bd2868 = (void *)&g_147bd2850;
    *(ptr_u *)&g_147bd2870 = (void *)sub_145acef30;
    *(ptr_u *)&g_147bd2878 = (void *)&g_147bd2860;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd2870;
    sub_141cdcb50(1, 0, 1, 0);
    sub_141cdcb50(2, 2, 1, 0);
    sub_141cdcb50(3, 54, 1, 0);
    sub_141cdcb50(4, 54, 1, 0);
    sub_141cdcb50(6, 3, 1, 4);
    sub_141cdcb50(7, 88, 1, 0);
    sub_141cdcb50(9, 51, 1, 0);
    sub_141cdcb50(8, 97, 1, 0);
    sub_141cdcb50(10, 6, 1, 0);
    sub_141cdcb50(11, 6, 1, 0);
    sub_141cdcb50(12, 6, 1, 0);
    sub_141cdcb50(13, 7, 1, 0);
    sub_141cdcb50(16, 0, 1, 0);
    sub_141cdcb50(14, 0, 1, 0);
    sub_141cdcb50(15, 0, 1, 4);
    sub_141cdcb50(17, 0, 1, 0);
    sub_141cdcb50(18, 0, 1, 0);
    sub_141cdcb50(19, 0, 1, 0);
    sub_141cdcb50(20, 8, 1, 0);
    sub_141cdcb50(21, 0, 1, 0);
    sub_141cdcb50(22, 5, 1, 0);
    sub_141cdcb50(23, 9, 1, 0);
    sub_141cdcb50(24, 54, 1, 0);
    sub_141cdcb50(25, 16, 1, 0);
    sub_141cdcb50(26, 25, 1, 0);
    sub_141cdcb50(27, 16, 1, 0);
    sub_141cdcb50(28, 10, 1, 0);
    sub_141cdcb50(30, 13, 1, 1);
    sub_141cdcb50(31, 12, 1, 0);
    sub_141cdcb50(32, 12, 1, 0);
    sub_141cdcb50(33, 14, 1, 0);
    sub_141cdcb50(34, 14, 1, 0);
    sub_141cdcb50(35, 92, 1, 0);
    sub_141cdcb50(36, 92, 1, 0);
    sub_141cdcb50(37, 15, 1, 0);
    sub_141cdcb50(38, 16, 1, 0);
    sub_141cdcb50(39, 0, 1, 1);
    sub_141cdcb50(40, 17, 1, 0);
    sub_141cdcb50(41, 54, 1, 0);
    sub_141cdcb50(42, 54, 1, 0);
    sub_141cdcb50(43, 18, 1, 0);
    sub_141cdcb50(45, 20, 1, 1);
    sub_141cdcb50(46, 20, 1, 0);
    sub_141cdcb50(47, 21, 1, 1);
    sub_141cdcb50(48, 22, 1, 0);
    sub_141cdcb50(49, 50, 1, 0);
    sub_141cdcb50(50, 23, 1, 0);
    sub_141cdcb50(51, 0, 1, 0);
    sub_141cdcb50(52, 24, 1, 0);
    sub_141cdcb50(53, 54, 1, 0);
    sub_141cdcb50(54, 26, 1, 1);
    sub_141cdcb50(55, 27, 1, 0);
    sub_141cdcb50(58, 0, 1, 0);
    sub_141cdcb50(59, 30, 1, 0);
    sub_141cdcb50(60, 31, 1, 0);
    sub_141cdcb50(61, 32, 1, 0);
    sub_141cdcb50(62, 54, 1, 0);
    sub_141cdcb50(63, 33, 1, 0);
    sub_141cdcb50(64, 86, 1, 0);
    sub_141cdcb50(65, 0, 1, 0);
    sub_141cdcb50(66, 34, 1, 0);
    sub_141cdcb50(67, 36, 1, 0);
    sub_141cdcb50(68, 35, 1, 0);
    sub_141cdcb50(69, 0, 1, 0);
    sub_141cdcb50(70, 86, 1, 0);
    sub_141cdcb50(71, 37, 1, 0);
    sub_141cdcb50(72, 38, 1, 0);
    sub_141cdcb50(73, 39, 1, 0);
    sub_141cdcb50(74, 13, 1, 0);
    sub_141cdcb50(76, 40, 1, 0);
    sub_141cdcb50(75, 41, 1, 0);
    sub_141cdcb50(77, 41, 1, 0);
    sub_141cdcb50(78, 41, 1, 0);
    sub_141cdcb50(79, 42, 1, 0);
    sub_141cdcb50(80, 41, 1, 3);
    sub_141cdcb50(81, 43, 1, 0);
    sub_141cdcb50(82, 10, 1, 0);
    sub_141cdcb50(84, 0, 1, 0);
    sub_141cdcb50(85, 0, 1, 0);
    sub_141cdcb50(86, 54, 1, 0);
    sub_141cdcb50(87, 54, 1, 0);
    sub_141cdcb50(88, 54, 1, 0);
    sub_141cdcb50(90, 13, 1, 0);
    sub_141cdcb50(91, 0, 1, 0);
    sub_141cdcb50(92, 46, 1, 0);
    sub_141cdcb50(93, 54, 1, 0);
    sub_141cdcb50(94, 54, 1, 0);
    sub_141cdcb50(95, 75, 1, 0);
    sub_141cdcb50(96, 47, 1, 0);
    sub_141cdcb50(97, 54, 1, 0);
    sub_141cdcb50(98, 48, 1, 0);
    sub_141cdcb50(99, 54, 1, 0);
    sub_141cdcb50(100, 54, 1, 0);
    sub_141cdcb50(101, 54, 1, 0);
    sub_141cdcb50(102, 49, 1, 0);
    sub_141cdcb50(103, 50, 1, 0);
    sub_141cdcb50(104, 0, 1, 4);
    sub_141cdcb50(105, 0, 1, 4);
    sub_141cdcb50(106, 53, 1, 0);
    sub_141cdcb50(107, 55, 1, 0);
    sub_141cdcb50(108, 56, 1, 0);
    sub_141cdcb50(109, 57, 1, 1);
    sub_141cdcb50(110, 0, 1, 0);
    sub_141cdcb50(111, 0, 1, 0);
    sub_141cdcb50(112, 58, 1, 0);
    sub_141cdcb50(113, 59, 1, 4);
    sub_141cdcb50(114, 60, 1, 0);
    sub_141cdcb50(115, 61, 1, 0);
    sub_141cdcb50(117, 62, 1, 0);
    sub_141cdcb50(118, 63, 1, 0);
    sub_141cdcb50(120, 64, 1, 0);
    sub_141cdcb50(121, 0, 1, 0);
    sub_141cdcb50(122, 0, 1, 0);
    sub_141cdcb50(128, 92, 1, 0);
    sub_141cdcb50(129, 92, 1, 0);
    sub_141cdcb50(130, 52, 1, 0);
    sub_141cdcb50(131, 52, 1, 0);
    sub_141cdcb50(132, 52, 1, 0);
    sub_141cdcb50(133, 67, 1, 0);
    sub_141cdcb50(135, 54, 1, 0);
    sub_141cdcb50(136, 86, 1, 0);
    sub_141cdcb50(137, 86, 1, 0);
    sub_141cdcb50(140, 70, 1, 0);
    sub_141cdcb50(141, 71, 1, 0);
    sub_141cdcb50(142, 98, 1, 0);
    sub_141cdcb50(143, 98, 1, 0);
    sub_141cdcb50(144, 72, 1, 0);
    sub_141cdcb50(145, 73, 1, 1);
    sub_141cdcb50(146, 13, 1, 0);
    sub_141cdcb50(147, 74, 1, 4);
    sub_141cdcb50(148, 88, 1, 0);
    sub_141cdcb50(149, 75, 1, 2);
    sub_141cdcb50(150, 35, 1, 0);
    sub_141cdcb50(152, 76, 1, 0);
    sub_141cdcb50(153, 77, 1, 0);
    sub_141cdcb50(154, 78, 1, 1);
    sub_141cdcb50(155, 0, 1, 0);
    sub_141cdcb50(156, 79, 1, 4);
    sub_141cdcb50(157, 80, 1, 0);
    sub_141cdcb50(158, 13, 1, 0);
    sub_141cdcb50(159, 0, 1, 0);
    sub_141cdcb50(160, 81, 1, 0);
    sub_141cdcb50(161, 52, 1, 0);
    sub_141cdcb50(162, 93, 1, 0);
    sub_141cdcb50(163, 65, 1, 0);
    sub_141cdcb50(164, 82, 1, 0);
    sub_141cdcb50(165, 83, 1, 0);
    sub_141cdcb50(166, 0, 1, 0);
    sub_141cdcb50(167, 84, 1, 1);
    sub_141cdcb50(168, 0, 1, 0);
    sub_141cdcb50(169, 0, 1, 0);
    sub_141cdcb50(170, 85, 1, 0);
    sub_141cdcb50(171, 86, 1, 0);
    sub_141cdcb50(172, 16, 1, 0);
    sub_141cdcb50(173, 87, 1, 0);
    sub_141cdcb50(174, 89, 1, 0);
    sub_141cdcb50(176, 89, 1, 0);
    sub_141cdcb50(177, 89, 1, 0);
    sub_141cdcb50(178, 54, 1, 0);
    sub_141cdcb50(179, 90, 1, 0);
    sub_141cdcb50(181, 0, 1, 0);
    sub_141cdcb50(182, 97, 1, 0);
    sub_141cdcb50(183, 51, 1, 0);
    sub_141cdcb50(185, 94, 1, 0);
    sub_141cdcb50(184, 97, 1, 0);
    sub_141cdcb50(186, 95, 1, 0);
    sub_141cdcb50(187, 95, 1, 0);
    sub_141cdcb50(188, 96, 1, 0);
    sub_141cdcb50(189, 59, 1, 0);
    sub_141cdcb50(190, 97, 1, 0);
    sub_141cdcb50(191, 97, 1, 0);
    sub_141cdcb50(192, 99, 1, 0);
    sub_141cdcb50(194, 101, 1, 0);
    sub_141cdcb50(195, 0, 1, 0);
    sub_141cdcb50(196, 102, 1, 0);
    sub_141cdcb50(197, 93, 1, 0);
    sub_141cdcb50(198, 103, 1, 0);
    sub_141cdcb50(199, 104, 1, 0);
    sub_141cdcb50(200, 105, 1, 0);
    sub_141cdcb50(201, 106, 1, 0);
    sub_141cdcb50(202, 61, 1, 0);
    sub_141cdcb50(203, 54, 1, 0);
    sub_141cdcb50(204, 0, 1, 0);
    sub_141cdcb50(205, 0, 1, 4);
    sub_141cdcb50(207, 54, 1, 0);
    *(uint64_u *)&g_147bd29a0 = 0;
    *(uint64_u *)&g_147bd29c0 = 0;
    *(uint64_u *)&g_147bd29d8 = 0;
    *(uint64_u *)&g_147bd2a30 = 0;
    *(uint64_u *)&g_147bd2888 = 0;
    *(uint64_u *)&g_147bd2a50 = 0;
    *(uint64_u *)&g_147bd2a60 = 0;
    *(uint64_u *)&g_147bd28b8 = 0;
    *(uint64_u *)&g_147bd2a80 = 0;
    *(uint64_u *)&g_147bd2c58 = 0;
    *(uint64_u *)&g_147bd2f38 = 0;
    *(uint64_u *)&g_147bd2ae0 = 0;
    *(uint64_u *)&g_147bd2f48 = 0;
    *(uint64_u *)&g_147bd2b08 = 0;
    *(uint64_u *)&g_147bd2f58 = 0;
    *(uint64_u *)&g_147bd2b18 = 0;
    *(uint64_u *)&g_147bd2b48 = 0;
    *(uint64_u *)&g_147bd2b68 = 0;
    *(uint64_u *)&g_147bd2b88 = 0;
    *(uint64_u *)&g_147bd2cd8 = 0;
    *(uint64_u *)&g_147bd2f68 = 0;
    *(uint64_u *)&g_147bd2d38 = 0;
    *(uint64_u *)&g_147bd2f78 = 0;
    *(uint64_u *)&g_147bd2d58 = 0;
    *(uint64_u *)&g_147bd2f88 = 0;
    *(uint64_u *)&g_147bd2da8 = 0;
    *(uint64_u *)&g_147bd2f98 = 0;
    *(uint64_u *)&g_147bd2fa8 = 0;
    *(uint64_u *)&g_147bd2e00 = 0;
    *(uint64_u *)&g_147bd2e10 = 0;
    *(uint64_u *)&g_147bd2e20 = 0;
    *(uint64_u *)&g_147bd3018 = 0;
    *(uint64_u *)&g_147bd2e98 = 0;
    *(uint64_u *)&g_147bd3040 = 0;
    *(uint64_u *)&g_147bd2ed0 = 0;
    *(uint64_u *)&g_147bd30b0 = 0;
    *(uint64_u *)&g_147bd30d8 = 0;
    *(uint64_u *)&g_147bd2970 = 0;
    *(uint64_u *)&g_147bd30e8 = 0;
    *(uint64_u *)&g_147bd2b28 = 0;
    *(uint64_u *)&g_147bd2b58 = 0;
    *(uint64_u *)&g_147bd2b78 = 0;
    *(uint64_u *)&g_147bd2b98 = 0;
    *(uint64_u *)&g_147bd2ce8 = 0;
    *(uint64_u *)&g_147bd2980 = 0;
    *(ptr_u *)&g_147bd2b30 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147bd2b60 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147bd2b80 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147bd2ba0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147bd2cf0 = (void *)sub_144083fb0;
    *(uint64_u *)&g_147bd2e58 = 0;
    *(uint64_u *)&g_147bd2e68 = 0;
    *(uint64_u *)&g_147bd2ea8 = 0;
    *(uint64_u *)&g_147bd2f08 = 0;
    *(uint64_u *)&g_147bd2f18 = 0;
    *(uint64_u *)&g_147bd3008 = 0;
    *(uint64_u *)&g_147bd30c0 = 0;
    *(uint64_u *)&g_147bd3118 = 0;
    *(uint64_u *)&g_147bd2940 = 0;
    *(uint64_u *)&g_147bd29b0 = 0;
    *(uint64_u *)&g_147bd29f8 = 0;
    *(uint64_u *)&g_147bd2a18 = 0;
    *(uint64_u *)&g_147bd2a70 = 0;
    *(uint64_u *)&g_147bd2aa8 = 0;
    *(uint64_u *)&g_147bd2af0 = 0;
    *(uint64_u *)&g_147bd2b38 = 0;
    *(uint64_u *)&g_147bd2bc0 = 0;
    *(uint64_u *)&g_147bd2be0 = 0;
    *(uint64_u *)&g_147bd2c00 = 0;
    *(uint64_u *)&g_147bd2c28 = 0;
    *(uint64_u *)&g_147bd29e8 = 0;
    *(uint64_u *)&g_147bd2c48 = 0;
    *(uint64_u *)&g_147bd2a08 = 0;
    *(uint64_u *)&g_147bd2c78 = 0;
    *(uint64_u *)&g_147bd2ba8 = 0;
    *(uint64_u *)&g_147bd2d08 = 0;
    *(uint64_u *)&g_147bd2bd0 = 0;
    *(uint64_u *)&g_147bd2d48 = 0;
    *(uint64_u *)&g_147bd2bf0 = 0;
    *(uint64_u *)&g_147bd2d88 = 0;
    *(uint64_u *)&g_147bd2d98 = 0;
    *(uint64_u *)&g_147bd2c10 = 0;
    *(uint64_u *)&g_147bd2de0 = 0;
    *(uint64_u *)&g_147bd2df0 = 0;
    *(uint64_u *)&g_147bd2c38 = 0;
    *(uint64_u *)&g_147bd2e88 = 0;
    *(uint64_u *)&g_147bd2c68 = 0;
    *(uint64_u *)&g_147bd2ec0 = 0;
    *(uint64_u *)&g_147bd2898 = 0;
    *(uint64_u *)&g_147bd28a8 = 0;
    *(uint64_u *)&g_147bd2910 = 0;
    *(uint64_u *)&g_147bd2920 = 0;
    *(uint64_u *)&g_147bd2950 = 0;
    *(uint64_u *)&g_147bd2960 = 0;
    *(uint64_u *)&g_147bd2a40 = 0;
    *(uint64_u *)&g_147bd2a98 = 0;
    *(uint64_u *)&g_147bd2ac0 = 0;
    *(uint64_u *)&g_147bd2ad0 = 0;
    *(uint64_u *)&g_147bd2c88 = 0;
    *(uint64_u *)&g_147bd2c98 = 0;
    *(uint64_u *)&g_147bd2ca8 = 0;
    *(uint64_u *)&g_147bd2cb8 = 0;
    *(uint64_u *)&g_147bd2cf8 = 0;
    *(uint64_u *)&g_147bd2d18 = 0;
    *(uint64_u *)&g_147bd2d28 = 0;
    *(uint64_u *)&g_147bd2d68 = 0;
    *(uint64_u *)&g_147bd2d78 = 0;
    *(uint64_u *)&g_147bd2db8 = 0;
    *(uint64_u *)&g_147bd2dc8 = 0;
    *(uint64_u *)&g_147bd2e38 = 0;
    *(uint64_u *)&g_147bd2e48 = 0;
    *(uint64_u *)&g_147bd2e78 = 0;
    *(uint64_u *)&g_147bd2ee0 = 0;
    *(uint64_u *)&g_147bd2ef0 = 0;
    *(uint64_u *)&g_147bd2fb8 = 0;
    *(uint64_u *)&g_147bd2fc8 = 0;
    *(uint64_u *)&g_147bd2fd8 = 0;
    *(uint64_u *)&g_147bd2fe8 = 0;
    *(uint64_u *)&g_147bd2ff8 = 0;
    *(uint64_u *)&g_147bd3030 = 0;
    *(uint64_u *)&g_147bd3050 = 0;
    *(uint64_u *)&g_147bd3060 = 0;
    *(uint64_u *)&g_147bd3070 = 0;
    *(uint64_u *)&g_147bd3080 = 0;
    *(uint64_u *)&g_147bd3090 = 0;
    *(uint64_u *)&g_147bd30a0 = 0;
    *(uint64_u *)&g_147bd30f8 = 0;
    *(uint64_u *)&g_147bd3108 = 0;
    *(uint64_u *)&g_147bd3128 = 0;
    *(uint64_u *)&g_147bd3138 = 0;
    *(ptr_u *)&g_147bd28a0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd28b0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd2918 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2928 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2958 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd2968 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd2a48 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2aa0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2ac8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2ad8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2c90 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd2ca0 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd2cb0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd2cc0 = (void *)sub_144084030;
    *(uint64_u *)&g_147bd2cc8 = 0;
    *(ptr_u *)&g_147bd2d00 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2d20 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2d30 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2d70 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd2d80 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd2dc0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd2dd0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd2e40 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd2e50 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd2e80 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2ee8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd2ef8 = (void *)sub_144084030;
    *(uint64_u *)&g_147bd2f28 = 0;
    *(ptr_u *)&g_147bd2fc0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2fd0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd2fe0 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd2ff0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3000 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3038 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3058 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd3068 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd3078 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd3088 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd3098 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd30a8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd3100 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd3110 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd3130 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd3140 = (void *)sub_144084030;
    *(uint128_u *)&g_147bd4588 = 0;
    *(ptr_u *)&g_147bd29a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2890 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2978 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2948 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd29b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd29f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd29c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd28c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2c60 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2f40 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2988 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2e60 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2e70 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2eb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2f10 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2f20 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3010 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd30c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2a00 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2a10 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd29e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2a38 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2f50 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3158 = (void *)sub_145ce12a0;
    *(ptr_u *)&g_147bd2a20 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2bb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2a58 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2a68 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2f60 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3168 = (void *)sub_145ce1300;
    *(ptr_u *)&g_147bd3170 = (void *)&g_147bd3158;
    *(ptr_u *)&g_147bd2a78 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2bd8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2a88 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2f70 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3198 = (void *)sub_145ce1420;
    *(ptr_u *)&g_147bd2ab0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2bf8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2ae8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2f80 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd31a8 = (void *)sub_145ce1480;
    *(ptr_u *)&g_147bd2af8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2c18 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2b10 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2f90 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd31d8 = (void *)sub_145ce1490;
    *(ptr_u *)&g_147bd2b40 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2c40 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2b20 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147bd2b50 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147bd2b70 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147bd2b90 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147bd2ce0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147bd2fa0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2fb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd31e8 = (void *)sub_145ce14f0;
    *(ptr_u *)&g_147bd2bc8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2c70 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2d40 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3020 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3218 = (void *)sub_145ce1550;
    *(ptr_u *)&g_147bd2be8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2cd0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2d60 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3048 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3228 = (void *)sub_145914ea0;
    *(ptr_u *)&g_147bd2c08 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2db0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd30b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3258 = (void *)sub_145afc7b0;
    *(ptr_u *)&g_147bd2c30 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2e08 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2e18 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2e28 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd30e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3268 = (void *)sub_145ce1610;
    *(ptr_u *)&g_147bd2c50 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2ea0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd30f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3298 = (void *)sub_145ac56f0;
    *(ptr_u *)&g_147bd2c80 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2ed8 = (void *)sub_140004380;
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bd3120 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd32a8 = (void *)sub_145ac5670;
    *(ptr_u *)&g_147bd2d10 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3148 = (void *)sub_145806980;
    *(ptr_u *)&g_147bd32d8 = (void *)sub_145ce1690;
    *(ptr_u *)&g_147bd2d50 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3160 = (void *)&g_147bd3148;
    *(ptr_u *)&g_147bd32e8 = (void *)sub_145ce1700;
    *(ptr_u *)&g_147bd2d90 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2da0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3318 = (void *)sub_145ce1820;
    *(ptr_u *)&g_147bd2de8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd2df8 = (void *)sub_140004380;
    *(uint64_u *)&g_147bd3150 = v4;
    *(ptr_u *)&g_147bd3328 = (void *)sub_145ce1880;
    *(ptr_u *)&g_147bd2e90 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3178 = (void *)sub_145ce1360;
    *(ptr_u *)&g_147bd3180 = (void *)&g_147bd3168;
    *(ptr_u *)&g_147bd3358 = (void *)sub_145ce19a0;
    *(ptr_u *)&g_147bd2ec8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd3188 = (void *)sub_145ce13c0;
    *(ptr_u *)&g_147bd3190 = (void *)&g_147bd3178;
    *(ptr_u *)&g_147bd31a0 = (void *)&g_147bd3188;
    *(ptr_u *)&g_147bd3368 = (void *)sub_145ce1a00;
    *(ptr_u *)&g_147bd2f30 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd31b8 = (void *)sub_1458ead20;
    *(ptr_u *)&g_147bd31b0 = (void *)&g_147bd3198;
    *(ptr_u *)&g_147bd31c0 = (void *)&g_147bd31a8;
    *(ptr_u *)&g_147bd3398 = (void *)sub_145ce1b30;
    *(ptr_u *)&g_147bd31c8 = (void *)sub_1458eacb0;
    *(ptr_u *)&g_147bd31d0 = (void *)&g_147bd31b8;
    *(ptr_u *)&g_147bd31e0 = (void *)&g_147bd31c8;
    *(ptr_u *)&g_147bd33a8 = (void *)sub_145ce1b90;
    *(ptr_u *)&g_147bd31f8 = (void *)sub_145806900;
    *(ptr_u *)&g_147bd31f0 = (void *)&g_147bd31d8;
    *(ptr_u *)&g_147bd3200 = (void *)&g_147bd31e8;
    *(ptr_u *)&g_147bd33d8 = (void *)sub_145ce1cb0;
    *(ptr_u *)&g_147bd3208 = (void *)sub_145914e40;
    *(ptr_u *)&g_147bd3210 = (void *)&g_147bd31f8;
    *(ptr_u *)&g_147bd3220 = (void *)&g_147bd3208;
    *(ptr_u *)&g_147bd33e8 = (void *)sub_145ce1d10;
    *(ptr_u *)&g_147bd3238 = (void *)sub_145ce15b0;
    *(ptr_u *)&g_147bd3230 = (void *)&g_147bd3218;
    *(ptr_u *)&g_147bd3240 = (void *)&g_147bd3228;
    *(ptr_u *)&g_147bd3418 = (void *)sub_145ce1e30;
    *(ptr_u *)&g_147bd3248 = (void *)sub_145aff180;
    *(ptr_u *)&g_147bd3250 = (void *)&g_147bd3238;
    *(ptr_u *)&g_147bd3260 = (void *)&g_147bd3248;
    *(ptr_u *)&g_147bd3428 = (void *)sub_145ce1e90;
    *(ptr_u *)&g_147bd3278 = (void *)sub_145ac5620;
    *(ptr_u *)&g_147bd3270 = (void *)&g_147bd3258;
    *(ptr_u *)&g_147bd3280 = (void *)&g_147bd3268;
    *(ptr_u *)&g_147bd3458 = (void *)sub_145ce1fb0;
    *(ptr_u *)&g_147bd3288 = (void *)sub_145ac55a0;
    *(ptr_u *)&g_147bd3290 = (void *)&g_147bd3278;
    *(ptr_u *)&g_147bd32a0 = (void *)&g_147bd3288;
    *(ptr_u *)&g_147bd3468 = (void *)sub_145ce2010;
    *(ptr_u *)&g_147bd32b8 = (void *)sub_145ce1620;
    *(ptr_u *)&g_147bd32b0 = (void *)&g_147bd3298;
    *(ptr_u *)&g_147bd32c0 = (void *)&g_147bd32a8;
    *(ptr_u *)&g_147bd3498 = (void *)sub_145ce2130;
    *(ptr_u *)&g_147bd32c8 = (void *)sub_145ce1680;
    *(ptr_u *)&g_147bd32d0 = (void *)&g_147bd32b8;
    *(ptr_u *)&g_147bd32e0 = (void *)&g_147bd32c8;
    *(ptr_u *)&g_147bd34a8 = (void *)sub_145ce2190;
    *(ptr_u *)&g_147bd32f8 = (void *)sub_145ce1760;
    *(ptr_u *)&g_147bd32f0 = (void *)&g_147bd32d8;
    *(ptr_u *)&g_147bd3300 = (void *)&g_147bd32e8;
    *(ptr_u *)&g_147bd34d8 = (void *)sub_145ce22b0;
    *(ptr_u *)&g_147bd3308 = (void *)sub_145ce17c0;
    *(ptr_u *)&g_147bd3310 = (void *)&g_147bd32f8;
    *(ptr_u *)&g_147bd3320 = (void *)&g_147bd3308;
    *(ptr_u *)&g_147bd34e8 = (void *)sub_145ce2310;
    *(ptr_u *)&g_147bd3338 = (void *)sub_145ce18e0;
    *(ptr_u *)&g_147bd3330 = (void *)&g_147bd3318;
    *(ptr_u *)&g_147bd3340 = (void *)&g_147bd3328;
    *(ptr_u *)&g_147bd3518 = (void *)sub_145ac57c0;
    *(ptr_u *)&g_147bd3348 = (void *)sub_145ce1940;
    *(ptr_u *)&g_147bd3350 = (void *)&g_147bd3338;
    *(ptr_u *)&g_147bd3360 = (void *)&g_147bd3348;
    *(ptr_u *)&g_147bd3528 = (void *)sub_145ac5740;
    *(ptr_u *)&g_147bd3378 = (void *)sub_145ce1a70;
    *(ptr_u *)&g_147bd3370 = (void *)&g_147bd3358;
    *(ptr_u *)&g_147bd3380 = (void *)&g_147bd3368;
    *(ptr_u *)&g_147bd3558 = (void *)sub_145ce2490;
    *(ptr_u *)&g_147bd3388 = (void *)sub_145ce1ad0;
    *(ptr_u *)&g_147bd3390 = (void *)&g_147bd3378;
    *(ptr_u *)&g_147bd33a0 = (void *)&g_147bd3388;
    *(ptr_u *)&g_147bd3568 = (void *)sub_1459e2d10;
    *(ptr_u *)&g_147bd33b8 = (void *)sub_145ce1bf0;
    *(ptr_u *)&g_147bd33b0 = (void *)&g_147bd3398;
    *(ptr_u *)&g_147bd33c0 = (void *)&g_147bd33a8;
    *(ptr_u *)&g_147bd3598 = (void *)sub_145ac5810;
    *(ptr_u *)&g_147bd33c8 = (void *)sub_145ce1c50;
    *(ptr_u *)&g_147bd33d0 = (void *)&g_147bd33b8;
    *(ptr_u *)&g_147bd33e0 = (void *)&g_147bd33c8;
    *(ptr_u *)&g_147bd35a8 = (void *)sub_145ce2510;
    *(ptr_u *)&g_147bd33f8 = (void *)sub_145ce1d70;
    *(ptr_u *)&g_147bd33f0 = (void *)&g_147bd33d8;
    *(ptr_u *)&g_147bd3400 = (void *)&g_147bd33e8;
    *(ptr_u *)&g_147bd35d8 = (void *)sub_145ce2630;
    *(ptr_u *)&g_147bd3408 = (void *)sub_145ce1dd0;
    *(ptr_u *)&g_147bd3410 = (void *)&g_147bd33f8;
    *(ptr_u *)&g_147bd3420 = (void *)&g_147bd3408;
    *(ptr_u *)&g_147bd35e8 = (void *)sub_145ce2690;
    *(ptr_u *)&g_147bd3438 = (void *)sub_145ce1ef0;
    *(ptr_u *)&g_147bd3430 = (void *)&g_147bd3418;
    *(ptr_u *)&g_147bd3440 = (void *)&g_147bd3428;
    *(ptr_u *)&g_147bd3618 = (void *)sub_1458d7b10;
    *(ptr_u *)&g_147bd3448 = (void *)sub_145ce1f50;
    *(ptr_u *)&g_147bd3450 = (void *)&g_147bd3438;
    *(ptr_u *)&g_147bd3460 = (void *)&g_147bd3448;
    *(ptr_u *)&g_147bd3628 = (void *)sub_1458d7a90;
    *(ptr_u *)&g_147bd3478 = (void *)sub_145ce2070;
    *(ptr_u *)&g_147bd3470 = (void *)&g_147bd3458;
    *(ptr_u *)&g_147bd3480 = (void *)&g_147bd3468;
    *(ptr_u *)&g_147bd3658 = (void *)sub_1458eee40;
    *(ptr_u *)&g_147bd3488 = (void *)sub_145ce20d0;
    *(ptr_u *)&g_147bd3490 = (void *)&g_147bd3478;
    *(ptr_u *)&g_147bd34a0 = (void *)&g_147bd3488;
    *(ptr_u *)&g_147bd3668 = (void *)sub_145997470;
    *(ptr_u *)&g_147bd34b8 = (void *)sub_145ce21f0;
    *(ptr_u *)&g_147bd34b0 = (void *)&g_147bd3498;
    *(ptr_u *)&g_147bd34c0 = (void *)&g_147bd34a8;
    *(ptr_u *)&g_147bd3698 = (void *)sub_1459d6950;
    *(ptr_u *)&g_147bd34c8 = (void *)sub_145ce2250;
    *(ptr_u *)&g_147bd34d0 = (void *)&g_147bd34b8;
    *(ptr_u *)&g_147bd34e0 = (void *)&g_147bd34c8;
    *(ptr_u *)&g_147bd36a8 = (void *)sub_145a537a0;
    *(ptr_u *)&g_147bd34f8 = (void *)sub_145ce2370;
    *(ptr_u *)&g_147bd34f0 = (void *)&g_147bd34d8;
    *(ptr_u *)&g_147bd3500 = (void *)&g_147bd34e8;
    *(ptr_u *)&g_147bd36d8 = (void *)sub_145ce2820;
    *(ptr_u *)&g_147bd3508 = (void *)sub_145ce23d0;
    *(ptr_u *)&g_147bd3510 = (void *)&g_147bd34f8;
    *(ptr_u *)&g_147bd3520 = (void *)&g_147bd3508;
    *(ptr_u *)&g_147bd36e8 = (void *)sub_145ce2880;
    *(ptr_u *)&g_147bd3538 = (void *)sub_145ce2430;
    *(ptr_u *)&g_147bd3530 = (void *)&g_147bd3518;
    *(ptr_u *)&g_147bd3540 = (void *)&g_147bd3528;
    *(ptr_u *)&g_147bd3718 = (void *)sub_1459e7380;
    *(ptr_u *)&g_147bd3548 = (void *)sub_145a71f40;
    *(ptr_u *)&g_147bd3550 = (void *)&g_147bd3538;
    *(ptr_u *)&g_147bd3560 = (void *)&g_147bd3548;
    *(ptr_u *)&g_147bd3728 = (void *)sub_145ac5a30;
    *(ptr_u *)&g_147bd3578 = (void *)sub_1459e2ca0;
    *(ptr_u *)&g_147bd3570 = (void *)&g_147bd3558;
    *(ptr_u *)&g_147bd3580 = (void *)&g_147bd3568;
    *(ptr_u *)&g_147bd3758 = (void *)sub_145ac5b00;
    *(ptr_u *)&g_147bd3588 = (void *)sub_1459e2c10;
    *(ptr_u *)&g_147bd3590 = (void *)&g_147bd3578;
    *(ptr_u *)&g_147bd35a0 = (void *)&g_147bd3588;
    *(ptr_u *)&g_147bd3768 = (void *)sub_145ac5a80;
    *(ptr_u *)&g_147bd35b8 = (void *)sub_145ce2570;
    *(ptr_u *)&g_147bd35b0 = (void *)&g_147bd3598;
    *(ptr_u *)&g_147bd35c0 = (void *)&g_147bd35a8;
    *(ptr_u *)&g_147bd3798 = (void *)sub_145ce29c0;
    *(ptr_u *)&g_147bd35c8 = (void *)sub_145ce25d0;
    *(ptr_u *)&g_147bd35d0 = (void *)&g_147bd35b8;
    *(ptr_u *)&g_147bd35e0 = (void *)&g_147bd35c8;
    *(ptr_u *)&g_147bd37a8 = (void *)sub_145ce2a20;
    *(ptr_u *)&g_147bd35f8 = (void *)sub_1459fec10;
    *(ptr_u *)&g_147bd35f0 = (void *)&g_147bd35d8;
    *(ptr_u *)&g_147bd3600 = (void *)&g_147bd35e8;
    *(ptr_u *)&g_147bd37d8 = (void *)sub_145ac5bd0;
    *(ptr_u *)&g_147bd3608 = (void *)sub_145ce26f0;
    *(ptr_u *)&g_147bd3610 = (void *)&g_147bd35f8;
    *(ptr_u *)&g_147bd3620 = (void *)&g_147bd3608;
    *(ptr_u *)&g_147bd37e8 = (void *)sub_145ac5b50;
    *(ptr_u *)&g_147bd3638 = (void *)sub_145ce2700;
    *(ptr_u *)&g_147bd3630 = (void *)&g_147bd3618;
    *(ptr_u *)&g_147bd3640 = (void *)&g_147bd3628;
    *(ptr_u *)&g_147bd3818 = (void *)sub_145ce2bb0;
    *(ptr_u *)&g_147bd3648 = (void *)sub_1458eef10;
    *(ptr_u *)&g_147bd3650 = (void *)&g_147bd3638;
    *(ptr_u *)&g_147bd3660 = (void *)&g_147bd3648;
    *(ptr_u *)&g_147bd3828 = (void *)sub_145ce2c10;
    *(ptr_u *)&g_147bd3678 = (void *)sub_145ac58e0;
    *(ptr_u *)&g_147bd3670 = (void *)&g_147bd3658;
    *(ptr_u *)&g_147bd3680 = (void *)&g_147bd3668;
    *(ptr_u *)&g_147bd3858 = (void *)sub_145944e50;
    *(ptr_u *)&g_147bd3688 = (void *)sub_145ce2760;
    *(ptr_u *)&g_147bd3690 = (void *)&g_147bd3678;
    *(ptr_u *)&g_147bd36a0 = (void *)&g_147bd3688;
    *(ptr_u *)&g_147bd3868 = (void *)sub_145ce2cd0;
    *(ptr_u *)&g_147bd36b8 = (void *)sub_1458ef6e0;
    *(ptr_u *)&g_147bd36b0 = (void *)&g_147bd3698;
    *(ptr_u *)&g_147bd36c0 = (void *)&g_147bd36a8;
    *(ptr_u *)&g_147bd3898 = (void *)sub_145ac5ca0;
    *(ptr_u *)&g_147bd36c8 = (void *)sub_145ce27c0;
    *(ptr_u *)&g_147bd36d0 = (void *)&g_147bd36b8;
    *(ptr_u *)&g_147bd36e0 = (void *)&g_147bd36c8;
    *(ptr_u *)&g_147bd38a8 = (void *)sub_145ac5c20;
    *(ptr_u *)&g_147bd36f8 = (void *)sub_1459e7410;
    *(ptr_u *)&g_147bd36f0 = (void *)&g_147bd36d8;
    *(ptr_u *)&g_147bd3700 = (void *)&g_147bd36e8;
    *(ptr_u *)&g_147bd38d8 = (void *)sub_145a344c0;
    *(ptr_u *)&g_147bd3708 = (void *)sub_145ce28e0;
    *(ptr_u *)&g_147bd3710 = (void *)&g_147bd36f8;
    *(ptr_u *)&g_147bd3720 = (void *)&g_147bd3708;
    *(ptr_u *)&g_147bd38e8 = (void *)sub_145a34510;
    *(ptr_u *)&g_147bd3738 = (void *)sub_145ac59b0;
    *(ptr_u *)&g_147bd3730 = (void *)&g_147bd3718;
    *(ptr_u *)&g_147bd3740 = (void *)&g_147bd3728;
    *(ptr_u *)&g_147bd3918 = (void *)sub_145ce2e20;
    *(ptr_u *)&g_147bd3748 = (void *)sub_145ce28f0;
    *(ptr_u *)&g_147bd3750 = (void *)&g_147bd3738;
    *(ptr_u *)&g_147bd3760 = (void *)&g_147bd3748;
    *(ptr_u *)&g_147bd3928 = (void *)sub_145ce2e30;
    *(ptr_u *)&g_147bd3778 = (void *)sub_145ce2900;
    *(ptr_u *)&g_147bd3770 = (void *)&g_147bd3758;
    *(ptr_u *)&g_147bd3780 = (void *)&g_147bd3768;
    *(ptr_u *)&g_147bd3958 = (void *)sub_145ac5d70;
    *(ptr_u *)&g_147bd3788 = (void *)sub_145ce2960;
    *(ptr_u *)&g_147bd3790 = (void *)&g_147bd3778;
    *(ptr_u *)&g_147bd37a0 = (void *)&g_147bd3788;
    *(ptr_u *)&g_147bd3968 = (void *)sub_145ac5cf0;
    *(ptr_u *)&g_147bd37b8 = (void *)sub_145ce2a80;
    *(ptr_u *)&g_147bd37b0 = (void *)&g_147bd3798;
    *(ptr_u *)&g_147bd37c0 = (void *)&g_147bd37a8;
    *(ptr_u *)&g_147bd3998 = (void *)sub_145ce2fb0;
    *(ptr_u *)&g_147bd37c8 = (void *)sub_145ce2ae0;
    *(ptr_u *)&g_147bd37d0 = (void *)&g_147bd37b8;
    *(ptr_u *)&g_147bd37e0 = (void *)&g_147bd37c8;
    *(ptr_u *)&g_147bd39a8 = (void *)sub_145ce2fc0;
    *(ptr_u *)&g_147bd37f8 = (void *)sub_145ce2af0;
    *(ptr_u *)&g_147bd37f0 = (void *)&g_147bd37d8;
    *(ptr_u *)&g_147bd3800 = (void *)&g_147bd37e8;
    *(ptr_u *)&g_147bd39d8 = (void *)sub_145a6c4c0;
    *(ptr_u *)&g_147bd3808 = (void *)sub_145ce2b50;
    *(ptr_u *)&g_147bd3810 = (void *)&g_147bd37f8;
    *(ptr_u *)&g_147bd3820 = (void *)&g_147bd3808;
    *(ptr_u *)&g_147bd39e8 = (void *)sub_145ce2fd0;
    *(ptr_u *)&g_147bd3838 = (void *)sub_145ce2c70;
    *(ptr_u *)&g_147bd3830 = (void *)&g_147bd3818;
    *(ptr_u *)&g_147bd3840 = (void *)&g_147bd3828;
    *(ptr_u *)&g_147bd3a18 = (void *)sub_145afed80;
    *(ptr_u *)&g_147bd3848 = (void *)sub_145903580;
    *(ptr_u *)&g_147bd3850 = (void *)&g_147bd3838;
    *(ptr_u *)&g_147bd3860 = (void *)&g_147bd3848;
    *(ptr_u *)&g_147bd3a28 = (void *)sub_14591a0d0;
    *(ptr_u *)&g_147bd3878 = (void *)sub_145ce2d30;
    *(ptr_u *)&g_147bd3870 = (void *)&g_147bd3858;
    *(ptr_u *)&g_147bd3880 = (void *)&g_147bd3868;
    *(ptr_u *)&g_147bd3a58 = (void *)sub_145ce2ff0;
    *(ptr_u *)&g_147bd3888 = (void *)sub_145ce2da0;
    *(ptr_u *)&g_147bd3890 = (void *)&g_147bd3878;
    *(ptr_u *)&g_147bd38a0 = (void *)&g_147bd3888;
    *(ptr_u *)&g_147bd3a68 = (void *)sub_145a87cc0;
    *(ptr_u *)&g_147bd38b8 = (void *)sub_145ce2db0;
    *(ptr_u *)&g_147bd38b0 = (void *)&g_147bd3898;
    *(ptr_u *)&g_147bd38c0 = (void *)&g_147bd38a8;
    *(ptr_u *)&g_147bd3a98 = (void *)sub_145afc730;
    *(ptr_u *)&g_147bd38c8 = (void *)sub_145ce2e10;
    *(ptr_u *)&g_147bd38d0 = (void *)&g_147bd38b8;
    *(ptr_u *)&g_147bd38e0 = (void *)&g_147bd38c8;
    *(ptr_u *)&g_147bd3aa8 = (void *)sub_145944280;
    *(ptr_u *)&g_147bd38f8 = (void *)sub_145a34560;
    *(ptr_u *)&g_147bd38f0 = (void *)&g_147bd38d8;
    *(ptr_u *)&g_147bd3900 = (void *)&g_147bd38e8;
    *(ptr_u *)&g_147bd3ad8 = (void *)sub_1459441a0;
    *(ptr_u *)&g_147bd3908 = (void *)sub_145a34410;
    *(ptr_u *)&g_147bd3910 = (void *)&g_147bd38f8;
    *(ptr_u *)&g_147bd3920 = (void *)&g_147bd3908;
    *(ptr_u *)&g_147bd3ae8 = (void *)sub_145a4d650;
    *(ptr_u *)&g_147bd3938 = (void *)sub_145ce2e90;
    *(ptr_u *)&g_147bd3930 = (void *)&g_147bd3918;
    *(ptr_u *)&g_147bd3940 = (void *)&g_147bd3928;
    *(ptr_u *)&g_147bd3b18 = (void *)sub_145ce3070;
    *(ptr_u *)&g_147bd3948 = (void *)sub_145ce2ef0;
    *(ptr_u *)&g_147bd3950 = (void *)&g_147bd3938;
    *(ptr_u *)&g_147bd3960 = (void *)&g_147bd3948;
    *(ptr_u *)&g_147bd3b28 = (void *)sub_145ce30d0;
    *(ptr_u *)&g_147bd3978 = (void *)sub_145ce2f50;
    *(ptr_u *)&g_147bd3970 = (void *)&g_147bd3958;
    *(ptr_u *)&g_147bd3980 = (void *)&g_147bd3968;
    *(ptr_u *)&g_147bd3b58 = (void *)sub_145a4d6a0;
    *(ptr_u *)&g_147bd3988 = (void *)sub_1459ef3c0;
    *(ptr_u *)&g_147bd3990 = (void *)&g_147bd3978;
    *(ptr_u *)&g_147bd39a0 = (void *)&g_147bd3988;
    *(ptr_u *)&g_147bd3b68 = (void *)sub_145ce3140;
    *(ptr_u *)&g_147bd39b8 = (void *)sub_145a6c560;
    *(ptr_u *)&g_147bd39b0 = (void *)&g_147bd3998;
    *(ptr_u *)&g_147bd39c0 = (void *)&g_147bd39a8;
    *(ptr_u *)&g_147bd3b98 = (void *)sub_145abf4d0;
    *(ptr_u *)&g_147bd39c8 = (void *)sub_145a6c5b0;
    *(ptr_u *)&g_147bd39d0 = (void *)&g_147bd39b8;
    *(ptr_u *)&g_147bd39e0 = (void *)&g_147bd39c8;
    *(ptr_u *)&g_147bd3ba8 = (void *)sub_145abf400;
    *(ptr_u *)&g_147bd39f8 = (void *)sub_145af9340;
    *(ptr_u *)&g_147bd39f0 = (void *)&g_147bd39d8;
    *(ptr_u *)&g_147bd3a00 = (void *)&g_147bd39e8;
    *(ptr_u *)&g_147bd3bd8 = (void *)sub_145ce31d0;
    *(ptr_u *)&g_147bd3a08 = (void *)sub_145af92b0;
    *(ptr_u *)&g_147bd3a10 = (void *)&g_147bd39f8;
    *(ptr_u *)&g_147bd3a20 = (void *)&g_147bd3a08;
    *(ptr_u *)&g_147bd3be8 = (void *)sub_145ce3230;
    *(ptr_u *)&g_147bd3a38 = (void *)sub_145afee60;
    *(ptr_u *)&g_147bd3a30 = (void *)&g_147bd3a18;
    *(ptr_u *)&g_147bd3a40 = (void *)&g_147bd3a28;
    *(ptr_u *)&g_147bd3c18 = (void *)sub_145ce3300;
    *(ptr_u *)&g_147bd3a48 = (void *)sub_145ce2fe0;
    *(ptr_u *)&g_147bd3a50 = (void *)&g_147bd3a38;
    *(ptr_u *)&g_147bd3a60 = (void *)&g_147bd3a48;
    *(ptr_u *)&g_147bd3c28 = (void *)sub_145ac5e40;
    *(ptr_u *)&g_147bd3a78 = (void *)sub_145ce3050;
    *(ptr_u *)&g_147bd3a70 = (void *)&g_147bd3a58;
    *(ptr_u *)&g_147bd3a80 = (void *)&g_147bd3a68;
    *(ptr_u *)&g_147bd3c58 = (void *)sub_1458d3390;
    *(ptr_u *)&g_147bd3a88 = (void *)sub_145ce3060;
    *(ptr_u *)&g_147bd3a90 = (void *)&g_147bd3a78;
    *(ptr_u *)&g_147bd3aa0 = (void *)&g_147bd3a88;
    *(ptr_u *)&g_147bd3c68 = (void *)sub_145afef40;
    *(ptr_u *)&g_147bd3ab8 = (void *)sub_1459442e0;
    *(ptr_u *)&g_147bd3ab0 = (void *)&g_147bd3a98;
    *(ptr_u *)&g_147bd3ac0 = (void *)&g_147bd3aa8;
    *(ptr_u *)&g_147bd3c98 = (void *)sub_145ce33d0;
    *(ptr_u *)&g_147bd3ac8 = (void *)sub_145944210;
    *(ptr_u *)&g_147bd3ad0 = (void *)&g_147bd3ab8;
    *(ptr_u *)&g_147bd3ae0 = (void *)&g_147bd3ac8;
    *(ptr_u *)&g_147bd3ca8 = (void *)sub_145ce3430;
    *(ptr_u *)&g_147bd3af8 = (void *)sub_145a4d5f0;
    *(ptr_u *)&g_147bd3af0 = (void *)&g_147bd3ad8;
    *(ptr_u *)&g_147bd3b00 = (void *)&g_147bd3ae8;
    *(ptr_u *)&g_147bd3cd8 = (void *)sub_145ce3550;
    *(ptr_u *)&g_147bd3b08 = (void *)sub_145a4d580;
    *(ptr_u *)&g_147bd3b10 = (void *)&g_147bd3af8;
    *(ptr_u *)&g_147bd3b20 = (void *)&g_147bd3b08;
    *(ptr_u *)&g_147bd3ce8 = (void *)sub_145a6c6a0;
    *(ptr_u *)&g_147bd3b38 = (void *)sub_145a4d770;
    *(ptr_u *)&g_147bd3b30 = (void *)&g_147bd3b18;
    *(ptr_u *)&g_147bd3b40 = (void *)&g_147bd3b28;
    *(ptr_u *)&g_147bd3d18 = (void *)sub_145afc890;
    *(ptr_u *)&g_147bd3b48 = (void *)sub_145a4d710;
    *(ptr_u *)&g_147bd3b50 = (void *)&g_147bd3b38;
    *(ptr_u *)&g_147bd3b60 = (void *)&g_147bd3b48;
    *(ptr_u *)&g_147bd3d28 = (void *)sub_145afc810;
    *(ptr_u *)&g_147bd3b78 = (void *)sub_145ce3150;
    *(ptr_u *)&g_147bd3b70 = (void *)&g_147bd3b58;
    *(ptr_u *)&g_147bd3b80 = (void *)&g_147bd3b68;
    *(ptr_u *)&g_147bd3d58 = (void *)sub_145ce35e0;
    *(ptr_u *)&g_147bd3b88 = (void *)sub_145abf540;
    *(ptr_u *)&g_147bd3b90 = (void *)&g_147bd3b78;
    *(ptr_u *)&g_147bd3ba0 = (void *)&g_147bd3b88;
    *(ptr_u *)&g_147bd3d68 = (void *)sub_145ce35f0;
    *(ptr_u *)&g_147bd3bb8 = (void *)sub_145ce3160;
    *(ptr_u *)&g_147bd3bb0 = (void *)&g_147bd3b98;
    *(ptr_u *)&g_147bd3bc0 = (void *)&g_147bd3ba8;
    *(ptr_u *)&g_147bd3d98 = (void *)sub_145a7fc50;
    *(ptr_u *)&g_147bd3bc8 = (void *)sub_145ce3170;
    *(ptr_u *)&g_147bd3bd0 = (void *)&g_147bd3bb8;
    *(ptr_u *)&g_147bd3be0 = (void *)&g_147bd3bc8;
    *(ptr_u *)&g_147bd3da8 = (void *)sub_145914d60;
    *(ptr_u *)&g_147bd3bf8 = (void *)sub_145ce3290;
    *(ptr_u *)&g_147bd3bf0 = (void *)&g_147bd3bd8;
    *(ptr_u *)&g_147bd3c00 = (void *)&g_147bd3be8;
    *(ptr_u *)&g_147bd3dd8 = (void *)sub_145ce3600;
    *(ptr_u *)&g_147bd3c08 = (void *)sub_145ce32f0;
    *(ptr_u *)&g_147bd3c10 = (void *)&g_147bd3bf8;
    *(ptr_u *)&g_147bd3c20 = (void *)&g_147bd3c08;
    *(ptr_u *)&g_147bd3de8 = (void *)sub_145928e10;
    *(ptr_u *)&g_147bd3c38 = (void *)sub_145ac5dc0;
    *(ptr_u *)&g_147bd3c30 = (void *)&g_147bd3c18;
    *(ptr_u *)&g_147bd3c40 = (void *)&g_147bd3c28;
    *(ptr_u *)&g_147bd3e18 = (void *)sub_145ce3730;
    *(ptr_u *)&g_147bd3c48 = (void *)sub_1458cc6a0;
    *(ptr_u *)&g_147bd3c50 = (void *)&g_147bd3c38;
    *(ptr_u *)&g_147bd3c60 = (void *)&g_147bd3c48;
    *(ptr_u *)&g_147bd3e28 = (void *)sub_145ce37b0;
    *(ptr_u *)&g_147bd3c78 = (void *)sub_145ce3310;
    *(ptr_u *)&g_147bd3c70 = (void *)&g_147bd3c58;
    *(ptr_u *)&g_147bd3c80 = (void *)&g_147bd3c68;
    *(ptr_u *)&g_147bd3e58 = (void *)sub_14591aa70;
    *(ptr_u *)&g_147bd3c88 = (void *)sub_145ce3370;
    *(ptr_u *)&g_147bd3c90 = (void *)&g_147bd3c78;
    *(ptr_u *)&g_147bd3ca0 = (void *)&g_147bd3c88;
    *(ptr_u *)&g_147bd3e68 = (void *)sub_145ce3810;
    *(ptr_u *)&g_147bd3cb8 = (void *)sub_145ce3490;
    *(ptr_u *)&g_147bd3cb0 = (void *)&g_147bd3c98;
    *(ptr_u *)&g_147bd3cc0 = (void *)&g_147bd3ca8;
    *(ptr_u *)&g_147bd3e98 = (void *)sub_145a1fd40;
    *(ptr_u *)&g_147bd3cc8 = (void *)sub_145ce34f0;
    *(ptr_u *)&g_147bd3cd0 = (void *)&g_147bd3cb8;
    *(ptr_u *)&g_147bd3ce0 = (void *)&g_147bd3cc8;
    *(ptr_u *)&g_147bd3ea8 = (void *)sub_145ce38d0;
    *(ptr_u *)&g_147bd3cf8 = (void *)sub_145a6c6f0;
    *(ptr_u *)&g_147bd3cf0 = (void *)&g_147bd3cd8;
    *(ptr_u *)&g_147bd3d00 = (void *)&g_147bd3ce8;
    *(ptr_u *)&g_147bd3ed8 = (void *)sub_145ce3950;
    *(ptr_u *)&g_147bd3d08 = (void *)sub_145a6c600;
    *(ptr_u *)&g_147bd3d10 = (void *)&g_147bd3cf8;
    *(ptr_u *)&g_147bd3d20 = (void *)&g_147bd3d08;
    *(ptr_u *)&g_147bd3ee8 = (void *)sub_145ce3960;
    *(ptr_u *)&g_147bd3d38 = (void *)sub_145ce35c0;
    *(ptr_u *)&g_147bd3d30 = (void *)&g_147bd3d18;
    *(ptr_u *)&g_147bd3d40 = (void *)&g_147bd3d28;
    *(ptr_u *)&g_147bd3f18 = (void *)sub_145ce3a10;
    *(ptr_u *)&g_147bd3d48 = (void *)sub_145ce35d0;
    *(ptr_u *)&g_147bd3d50 = (void *)&g_147bd3d38;
    *(ptr_u *)&g_147bd3d60 = (void *)&g_147bd3d48;
    *(ptr_u *)&g_147bd3f28 = (void *)sub_145ce3a20;
    *(ptr_u *)&g_147bd3d78 = (void *)sub_145a7fd30;
    *(ptr_u *)&g_147bd3d70 = (void *)&g_147bd3d58;
    *(ptr_u *)&g_147bd3d80 = (void *)&g_147bd3d68;
    *(ptr_u *)&g_147bd3f58 = (void *)sub_145ce3a90;
    *(ptr_u *)&g_147bd3d88 = (void *)sub_145a7fcc0;
    *(ptr_u *)&g_147bd3d90 = (void *)&g_147bd3d78;
    *(ptr_u *)&g_147bd3da0 = (void *)&g_147bd3d88;
    *(ptr_u *)&g_147bd3f68 = (void *)sub_145ce3af0;
    *(ptr_u *)&g_147bd3db8 = (void *)sub_145914ce0;
    *(ptr_u *)&g_147bd3db0 = (void *)&g_147bd3d98;
    *(ptr_u *)&g_147bd3dc0 = (void *)&g_147bd3da8;
    *(ptr_u *)&g_147bd3f98 = (void *)sub_145ce3c10;
    *(ptr_u *)&g_147bd3dc8 = (void *)sub_145962020;
    *(ptr_u *)&g_147bd3dd0 = (void *)&g_147bd3db8;
    *(ptr_u *)&g_147bd3de0 = (void *)&g_147bd3dc8;
    *(ptr_u *)&g_147bd3fa8 = (void *)sub_145ce3c80;
    *(ptr_u *)&g_147bd3df8 = (void *)sub_145ce3670;
    *(ptr_u *)&g_147bd3df0 = (void *)&g_147bd3dd8;
    *(ptr_u *)&g_147bd3e00 = (void *)&g_147bd3de8;
    *(ptr_u *)&g_147bd3fd8 = (void *)sub_145ce3da0;
    *(ptr_u *)&g_147bd3e08 = (void *)sub_145ce36d0;
    *(ptr_u *)&g_147bd3e10 = (void *)&g_147bd3df8;
    *(ptr_u *)&g_147bd3e20 = (void *)&g_147bd3e08;
    *(ptr_u *)&g_147bd3fe8 = (void *)sub_145ce3e00;
    *(ptr_u *)&g_147bd3e38 = (void *)sub_14591ab80;
    *(ptr_u *)&g_147bd3e30 = (void *)&g_147bd3e18;
    *(ptr_u *)&g_147bd3e40 = (void *)&g_147bd3e28;
    *(ptr_u *)&g_147bd4018 = (void *)sub_145af9390;
    *(ptr_u *)&g_147bd3e48 = (void *)sub_14591ab30;
    *(ptr_u *)&g_147bd3e50 = (void *)&g_147bd3e38;
    *(ptr_u *)&g_147bd3e60 = (void *)&g_147bd3e48;
    *(ptr_u *)&g_147bd4028 = (void *)sub_145ce3ed0;
    *(ptr_u *)&g_147bd3e78 = (void *)sub_145ce3870;
    *(ptr_u *)&g_147bd3e70 = (void *)&g_147bd3e58;
    *(ptr_u *)&g_147bd3e80 = (void *)&g_147bd3e68;
    *(ptr_u *)&g_147bd4058 = (void *)sub_14588d0d0;
    *(ptr_u *)&g_147bd3e88 = (void *)sub_145a1fdd0;
    *(ptr_u *)&g_147bd3e90 = (void *)&g_147bd3e78;
    *(ptr_u *)&g_147bd3ea0 = (void *)&g_147bd3e88;
    *(ptr_u *)&g_147bd4068 = (void *)sub_14588d060;
    *(ptr_u *)&g_147bd3eb8 = (void *)sub_145ce3930;
    *(ptr_u *)&g_147bd3eb0 = (void *)&g_147bd3e98;
    *(ptr_u *)&g_147bd3ec0 = (void *)&g_147bd3ea8;
    *(ptr_u *)&g_147bd4098 = (void *)sub_145ce3f30;
    *(ptr_u *)&g_147bd3ec8 = (void *)sub_145ce3940;
    *(ptr_u *)&g_147bd3ed0 = (void *)&g_147bd3eb8;
    *(ptr_u *)&g_147bd3ee0 = (void *)&g_147bd3ec8;
    *(ptr_u *)&g_147bd40a8 = (void *)sub_145ce3fa0;
    *(ptr_u *)&g_147bd3ef8 = (void *)sub_145ce3970;
    *(ptr_u *)&g_147bd3ef0 = (void *)&g_147bd3ed8;
    *(ptr_u *)&g_147bd3f00 = (void *)&g_147bd3ee8;
    *(ptr_u *)&g_147bd40d8 = (void *)sub_145ac5f10;
    *(ptr_u *)&g_147bd3f08 = (void *)sub_145ce3a00;
    *(ptr_u *)&g_147bd3f10 = (void *)&g_147bd3ef8;
    *(ptr_u *)&g_147bd3f20 = (void *)&g_147bd3f08;
    *(ptr_u *)&g_147bd40e8 = (void *)sub_145ac5e90;
    *(ptr_u *)&g_147bd3f38 = (void *)sub_1457c9ea0;
    *(ptr_u *)&g_147bd3f30 = (void *)&g_147bd3f18;
    *(ptr_u *)&g_147bd3f40 = (void *)&g_147bd3f28;
    *(ptr_u *)&g_147bd4118 = (void *)sub_145ce4100;
    *(ptr_u *)&g_147bd3f48 = (void *)sub_145ce3a30;
    *(ptr_u *)&g_147bd3f50 = (void *)&g_147bd3f38;
    *(ptr_u *)&g_147bd3f60 = (void *)&g_147bd3f48;
    *(ptr_u *)&g_147bd4128 = (void *)sub_145ce4110;
    *(ptr_u *)&g_147bd3f78 = (void *)sub_145ce3b50;
    *(ptr_u *)&g_147bd3f70 = (void *)&g_147bd3f58;
    *(ptr_u *)&g_147bd3f80 = (void *)&g_147bd3f68;
    *(ptr_u *)&g_147bd4158 = (void *)sub_145afc8f0;
    *(ptr_u *)&g_147bd3f88 = (void *)sub_145ce3bb0;
    *(ptr_u *)&g_147bd3f90 = (void *)&g_147bd3f78;
    *(ptr_u *)&g_147bd3fa0 = (void *)&g_147bd3f88;
    *(ptr_u *)&g_147bd4168 = (void *)sub_145ce4140;
    *(ptr_u *)&g_147bd3fb8 = (void *)sub_145ce3ce0;
    *(ptr_u *)&g_147bd3fb0 = (void *)&g_147bd3f98;
    *(ptr_u *)&g_147bd3fc0 = (void *)&g_147bd3fa8;
    *(ptr_u *)&g_147bd4198 = (void *)sub_145ce4260;
    *(ptr_u *)&g_147bd3fc8 = (void *)sub_145ce3d40;
    *(ptr_u *)&g_147bd3fd0 = (void *)&g_147bd3fb8;
    *(ptr_u *)&g_147bd3fe0 = (void *)&g_147bd3fc8;
    *(ptr_u *)&g_147bd41a8 = (void *)sub_145ce4270;
    *(ptr_u *)&g_147bd3ff8 = (void *)sub_145ce3e60;
    *(ptr_u *)&g_147bd3ff0 = (void *)&g_147bd3fd8;
    *(ptr_u *)&g_147bd4000 = (void *)&g_147bd3fe8;
    *(ptr_u *)&g_147bd41d8 = (void *)sub_1459a39c0;
    *(ptr_u *)&g_147bd4008 = (void *)sub_145af9420;
    *(ptr_u *)&g_147bd4010 = (void *)&g_147bd3ff8;
    *(ptr_u *)&g_147bd4020 = (void *)&g_147bd4008;
    *(ptr_u *)&g_147bd41e8 = (void *)sub_1459a3890;
    *(ptr_u *)&g_147bd4038 = (void *)sub_14588d150;
    *(ptr_u *)&g_147bd4030 = (void *)&g_147bd4018;
    *(ptr_u *)&g_147bd4040 = (void *)&g_147bd4028;
    *(ptr_u *)&g_147bd4218 = (void *)sub_1459e7460;
    *(ptr_u *)&g_147bd4048 = (void *)sub_14588d170;
    *(ptr_u *)&g_147bd4050 = (void *)&g_147bd4038;
    *(ptr_u *)&g_147bd4060 = (void *)&g_147bd4048;
    *(ptr_u *)&g_147bd4228 = (void *)sub_145aff0a0;
    *(ptr_u *)&g_147bd4078 = (void *)sub_1459be300;
    *(ptr_u *)&g_147bd4070 = (void *)&g_147bd4058;
    *(ptr_u *)&g_147bd4080 = (void *)&g_147bd4068;
    *(ptr_u *)&g_147bd4258 = (void *)sub_145ce42a0;
    *(ptr_u *)&g_147bd4088 = (void *)sub_1459be280;
    *(ptr_u *)&g_147bd4090 = (void *)&g_147bd4078;
    *(ptr_u *)&g_147bd40a0 = (void *)&g_147bd4088;
    *(ptr_u *)&g_147bd4268 = (void *)sub_145ce42b0;
    *(ptr_u *)&g_147bd40b8 = (void *)sub_145ce4010;
    *(ptr_u *)&g_147bd40b0 = (void *)&g_147bd4098;
    *(ptr_u *)&g_147bd40c0 = (void *)&g_147bd40a8;
    *(ptr_u *)&g_147bd4298 = (void *)sub_145ce42e0;
    *(ptr_u *)&g_147bd40c8 = (void *)sub_145ce4080;
    *(ptr_u *)&g_147bd40d0 = (void *)&g_147bd40b8;
    *(ptr_u *)&g_147bd40e0 = (void *)&g_147bd40c8;
    *(ptr_u *)&g_147bd42a8 = (void *)sub_145ce4340;
    *(ptr_u *)&g_147bd40f8 = (void *)sub_145ce4090;
    *(ptr_u *)&g_147bd40f0 = (void *)&g_147bd40d8;
    *(ptr_u *)&g_147bd4100 = (void *)&g_147bd40e8;
    *(ptr_u *)&g_147bd42d8 = (void *)sub_145ce4460;
    *(ptr_u *)&g_147bd4108 = (void *)sub_145afc970;
    *(ptr_u *)&g_147bd4110 = (void *)&g_147bd40f8;
    *(ptr_u *)&g_147bd4120 = (void *)&g_147bd4108;
    *(ptr_u *)&g_147bd42e8 = (void *)sub_145ce44c0;
    *(ptr_u *)&g_147bd4138 = (void *)sub_145ce4120;
    *(ptr_u *)&g_147bd4130 = (void *)&g_147bd4118;
    *(ptr_u *)&g_147bd4140 = (void *)&g_147bd4128;
    *(ptr_u *)&g_147bd4318 = (void *)sub_145ce44f0;
    *(ptr_u *)&g_147bd4148 = (void *)sub_145ce4130;
    *(ptr_u *)&g_147bd4150 = (void *)&g_147bd4138;
    *(ptr_u *)&g_147bd4160 = (void *)&g_147bd4148;
    *(ptr_u *)&g_147bd4328 = (void *)sub_1459fed70;
    *(ptr_u *)&g_147bd4178 = (void *)sub_145ce41a0;
    *(ptr_u *)&g_147bd4170 = (void *)&g_147bd4158;
    *(ptr_u *)&g_147bd4180 = (void *)&g_147bd4168;
    *(ptr_u *)&g_147bd4358 = (void *)sub_145868a40;
    *(ptr_u *)&g_147bd4188 = (void *)sub_145ce4200;
    *(ptr_u *)&g_147bd4190 = (void *)&g_147bd4178;
    *(ptr_u *)&g_147bd41a0 = (void *)&g_147bd4188;
    *(ptr_u *)&g_147bd4368 = (void *)sub_1458689d0;
    *(ptr_u *)&g_147bd41b8 = (void *)sub_1459a39a0;
    *(ptr_u *)&g_147bd41b0 = (void *)&g_147bd4198;
    *(ptr_u *)&g_147bd41c0 = (void *)&g_147bd41a8;
    *(ptr_u *)&g_147bd4398 = (void *)sub_145ce4630;
    *(ptr_u *)&g_147bd41c8 = (void *)sub_1459a3930;
    *(ptr_u *)&g_147bd41d0 = (void *)&g_147bd41b8;
    *(ptr_u *)&g_147bd41e0 = (void *)&g_147bd41c8;
    *(ptr_u *)&g_147bd43a8 = (void *)sub_1459fee80;
    *(ptr_u *)&g_147bd41f8 = (void *)sub_145ce4280;
    *(ptr_u *)&g_147bd41f0 = (void *)&g_147bd41d8;
    *(ptr_u *)&g_147bd4200 = (void *)&g_147bd41e8;
    *(ptr_u *)&g_147bd43d8 = (void *)sub_145ce4700;
    *(ptr_u *)&g_147bd4208 = (void *)sub_1459e74f0;
    *(ptr_u *)&g_147bd4210 = (void *)&g_147bd41f8;
    *(ptr_u *)&g_147bd4220 = (void *)&g_147bd4208;
    *(ptr_u *)&g_147bd43e8 = (void *)sub_145ce4710;
    *(ptr_u *)&g_147bd4238 = (void *)sub_145aff020;
    *(ptr_u *)&g_147bd4230 = (void *)&g_147bd4218;
    *(ptr_u *)&g_147bd4240 = (void *)&g_147bd4228;
    *(ptr_u *)&g_147bd4418 = (void *)sub_145ce4830;
    *(ptr_u *)&g_147bd4248 = (void *)sub_145ce4290;
    *(ptr_u *)&g_147bd4250 = (void *)&g_147bd4238;
    *(ptr_u *)&g_147bd4260 = (void *)&g_147bd4248;
    *(ptr_u *)&g_147bd4428 = (void *)sub_1459ef5a0;
    *(ptr_u *)&g_147bd4278 = (void *)sub_145ce42c0;
    *(ptr_u *)&g_147bd4270 = (void *)&g_147bd4258;
    *(ptr_u *)&g_147bd4280 = (void *)&g_147bd4268;
    *(ptr_u *)&g_147bd4458 = (void *)sub_145ac5fe0;
    *(ptr_u *)&g_147bd4288 = (void *)sub_145ce42d0;
    *(ptr_u *)&g_147bd4290 = (void *)&g_147bd4278;
    *(ptr_u *)&g_147bd42a0 = (void *)&g_147bd4288;
    *(ptr_u *)&g_147bd4468 = (void *)sub_145ce48f0;
    *(ptr_u *)&g_147bd42b8 = (void *)sub_145ce43a0;
    *(ptr_u *)&g_147bd42b0 = (void *)&g_147bd4298;
    *(ptr_u *)&g_147bd42c0 = (void *)&g_147bd42a8;
    *(ptr_u *)&g_147bd4498 = (void *)sub_145ce4960;
    *(ptr_u *)&g_147bd42c8 = (void *)sub_145ce4400;
    *(ptr_u *)&g_147bd42d0 = (void *)&g_147bd42b8;
    *(ptr_u *)&g_147bd42e0 = (void *)&g_147bd42c8;
    *(ptr_u *)&g_147bd44a8 = (void *)sub_145ce49c0;
    *(ptr_u *)&g_147bd42f8 = (void *)sub_145ce44d0;
    *(ptr_u *)&g_147bd42f0 = (void *)&g_147bd42d8;
    *(ptr_u *)&g_147bd4300 = (void *)&g_147bd42e8;
    *(ptr_u *)&g_147bd44d8 = (void *)sub_145ce4a90;
    *(ptr_u *)&g_147bd4308 = (void *)sub_145ce44e0;
    *(ptr_u *)&g_147bd4310 = (void *)&g_147bd42f8;
    *(ptr_u *)&g_147bd4320 = (void *)&g_147bd4308;
    *(ptr_u *)&g_147bd44e8 = (void *)sub_145aff100;
    *(ptr_u *)&g_147bd4338 = (void *)sub_145ce4500;
    *(ptr_u *)&g_147bd4330 = (void *)&g_147bd4318;
    *(ptr_u *)&g_147bd4340 = (void *)&g_147bd4328;
    *(ptr_u *)&g_147bd4518 = (void *)sub_145ce4b60;
    *(ptr_u *)&g_147bd4348 = (void *)sub_145ce4560;
    *(ptr_u *)&g_147bd4350 = (void *)&g_147bd4338;
    *(ptr_u *)&g_147bd4360 = (void *)&g_147bd4348;
    *(ptr_u *)&g_147bd4528 = (void *)sub_145ce4b70;
    *(ptr_u *)&g_147bd4378 = (void *)sub_145ce4570;
    *(ptr_u *)&g_147bd4370 = (void *)&g_147bd4358;
    *(ptr_u *)&g_147bd4380 = (void *)&g_147bd4368;
    *(ptr_u *)&g_147bd4558 = (void *)sub_145a101d0;
    *(ptr_u *)&g_147bd4388 = (void *)sub_145ce45d0;
    *(ptr_u *)&g_147bd4390 = (void *)&g_147bd4378;
    *(ptr_u *)&g_147bd43a0 = (void *)&g_147bd4388;
    *(ptr_u *)&g_147bd4568 = (void *)sub_145a10140;
    *(ptr_u *)&g_147bd43b8 = (void *)sub_1459fee00;
    *(ptr_u *)&g_147bd43b0 = (void *)&g_147bd4398;
    *(ptr_u *)&g_147bd43c0 = (void *)&g_147bd43a8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd4578;
    *(ptr_u *)&g_147bd43c8 = (void *)sub_145ce4690;
    *(ptr_u *)&g_147bd43d0 = (void *)&g_147bd43b8;
    *(ptr_u *)&g_147bd43e0 = (void *)&g_147bd43c8;
    *(ptr_u *)&g_147bd43f8 = (void *)sub_145ce4770;
    *(ptr_u *)&g_147bd43f0 = (void *)&g_147bd43d8;
    *(ptr_u *)&g_147bd4400 = (void *)&g_147bd43e8;
    *(ptr_u *)&g_147bd4408 = (void *)sub_145ce47d0;
    *(ptr_u *)&g_147bd4410 = (void *)&g_147bd43f8;
    *(ptr_u *)&g_147bd4420 = (void *)&g_147bd4408;
    *(ptr_u *)&g_147bd4438 = (void *)sub_1459ef510;
    *(ptr_u *)&g_147bd4430 = (void *)&g_147bd4418;
    *(ptr_u *)&g_147bd4440 = (void *)&g_147bd4428;
    *(ptr_u *)&g_147bd4448 = (void *)sub_145ce4890;
    *(ptr_u *)&g_147bd4450 = (void *)&g_147bd4438;
    *(ptr_u *)&g_147bd4460 = (void *)&g_147bd4448;
    *(ptr_u *)&g_147bd4478 = (void *)sub_145ac5f60;
    *(ptr_u *)&g_147bd4470 = (void *)&g_147bd4458;
    *(ptr_u *)&g_147bd4480 = (void *)&g_147bd4468;
    *(ptr_u *)&g_147bd4488 = (void *)sub_145ce4900;
    *(ptr_u *)&g_147bd4490 = (void *)&g_147bd4478;
    *(ptr_u *)&g_147bd44a0 = (void *)&g_147bd4488;
    *(ptr_u *)&g_147bd44b8 = (void *)sub_145ce49d0;
    *(ptr_u *)&g_147bd44b0 = (void *)&g_147bd4498;
    *(ptr_u *)&g_147bd44c0 = (void *)&g_147bd44a8;
    *(ptr_u *)&g_147bd44c8 = (void *)sub_145ce4a30;
    *(ptr_u *)&g_147bd44d0 = (void *)&g_147bd44b8;
    *(ptr_u *)&g_147bd44e0 = (void *)&g_147bd44c8;
    *(ptr_u *)&g_147bd44f8 = (void *)sub_145ce4af0;
    *(ptr_u *)&g_147bd44f0 = (void *)&g_147bd44d8;
    *(ptr_u *)&g_147bd4500 = (void *)&g_147bd44e8;
    *(ptr_u *)&g_147bd4508 = (void *)sub_145ce4b50;
    *(ptr_u *)&g_147bd4510 = (void *)&g_147bd44f8;
    *(ptr_u *)&g_147bd4520 = (void *)&g_147bd4508;
    *(ptr_u *)&g_147bd4538 = (void *)sub_145ce4bd0;
    *(ptr_u *)&g_147bd4530 = (void *)&g_147bd4518;
    *(ptr_u *)&g_147bd4540 = (void *)&g_147bd4528;
    *(ptr_u *)&g_147bd4548 = (void *)sub_145ce4be0;
    *(ptr_u *)&g_147bd4550 = (void *)&g_147bd4538;
    *(ptr_u *)&g_147bd4560 = (void *)&g_147bd4548;
    *(ptr_u *)&g_147bd4570 = (void *)&g_147bd4558;
    *(ptr_u *)&g_147bd4578 = (void *)sub_1459ef330;
    *(ptr_u *)&g_147bd4580 = (void *)&g_147bd4568;
    atexit(sub_142abf550);
    *(uint64_u *)&g_147bd45b8 = 0;
    *(uint64_u *)&g_147bd45e0 = 0;
    *(uint64_u *)&g_147bd45f0 = 0;
    *(uint64_u *)&g_147bd45a8 = 0;
    *(uint64_u *)&g_147bd45d0 = 0;
    *(uint64_u *)&g_147bd4600 = 0;
    *(uint64_u *)&g_147bd4598 = 0;
    *(ptr_u *)&g_147bd45c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd45b0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd45a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4630 = (void *)sub_145987ec0;
    *(ptr_u *)&g_147bd45e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd45f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd45d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4640 = (void *)sub_145ac0ab0;
    *(ptr_u *)&g_147bd4610 = (void *)sub_145988010;
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bd4608 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4670 = (void *)sub_1458137f0;
    *(ptr_u *)&g_147bd4620 = (void *)sub_145987f50;
    *(ptr_u *)&g_147bd4628 = (void *)&g_147bd4610;
    *(ptr_u *)&g_147bd4680 = (void *)sub_145ce4c40;
    *(ptr_u *)&g_147bd4650 = (void *)sub_145ac0a40;
    *(ptr_u *)&g_147bd4648 = (void *)&g_147bd4630;
    *(ptr_u *)&g_147bd46b0 = (void *)sub_145ce4d60;
    *(ptr_u *)&g_147bd4660 = (void *)sub_145813870;
    *(ptr_u *)&g_147bd4668 = (void *)&g_147bd4650;
    *(ptr_u *)&g_147bd46c0 = (void *)sub_145ce4dc0;
    *(uint64_u *)&g_147bd4618 = v5;
    *(ptr_u *)&g_147bd4690 = (void *)sub_145ce4ca0;
    *(ptr_u *)&g_147bd4688 = (void *)&g_147bd4670;
    *(ptr_u *)&g_147bd46f0 = (void *)sub_145ac6030;
    *(ptr_u *)&g_147bd4638 = (void *)&g_147bd4620;
    *(ptr_u *)&g_147bd46a0 = (void *)sub_145ce4d00;
    *(ptr_u *)&g_147bd46a8 = (void *)&g_147bd4690;
    *(ptr_u *)&g_147bd4658 = (void *)&g_147bd4640;
    *(ptr_u *)&g_147bd46d0 = (void *)sub_145ce4e20;
    *(ptr_u *)&g_147bd46c8 = (void *)&g_147bd46b0;
    *(ptr_u *)&g_147bd4678 = (void *)&g_147bd4660;
    *(ptr_u *)&g_147bd46e0 = (void *)sub_145ac60b0;
    *(ptr_u *)&g_147bd46e8 = (void *)&g_147bd46d0;
    *(ptr_u *)&g_147bd4698 = (void *)&g_147bd4680;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd46f0;
    *(ptr_u *)&g_147bd46b8 = (void *)&g_147bd46a0;
    *(ptr_u *)&g_147bd46d8 = (void *)&g_147bd46c0;
    *(ptr_u *)&g_147bd46f8 = (void *)&g_147bd46e0;
    sub_145c0e940();
    atexit(sub_142abf590);
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bd4708 = (void *)sub_1459eea80;
    *(ptr_u *)&g_147bd4718 = (void *)sub_145ce4e80;
    *(ptr_u *)&g_147bd4728 = (void *)sub_1459eeaf0;
    *(ptr_u *)&g_147bd4720 = (void *)&g_147bd4708;
    *(ptr_u *)&g_147bd4748 = (void *)sub_1459ee970;
    *(ptr_u *)&g_147bd4738 = (void *)sub_145acf8d0;
    *(ptr_u *)&g_147bd4740 = (void *)&g_147bd4728;
    *(ptr_u *)&g_147bd4758 = (void *)sub_145acf800;
    *(uint64_u *)&g_147bd4710 = v6;
    *(ptr_u *)&g_147bd4760 = (void *)&g_147bd4748;
    *(ptr_u *)&g_147bd4730 = (void *)&g_147bd4718;
    *(ptr_u *)&g_147bd4750 = (void *)&g_147bd4738;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd4758;
    sub_141cdcb50(29, 11, 1, 0);
    sub_141cdcb50(89, 45, 0, 0);
    sub_141cdcb50(83, 44, 1, 0);
    sub_141cdcb50(139, 69, 0, 0);
    sub_141cdcb50(180, 91, 1, 0);
    sub_141cdcb50(206, 107, 1, 0);
    sub_141cdcb50(208, 108, 1, 0);
    v7 = *(uint64_u *)&g_14abce390;
    *(uint32_u *)&g_147bd4768 = 0;
    *(uint64_u *)&g_147bd4840 = 0;
    *(ptr_u *)&g_147bd4770 = (void *)sub_145ce4e90;
    *(ptr_u *)&g_147bd4780 = (void *)sub_145ce4ea0;
    *(ptr_u *)&g_147bd4790 = (void *)sub_145ce4eb0;
    *(v256_u *)&g_147bd4820 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bd4788 = (void *)&g_147bd4770;
    *(ptr_u *)&g_147bd47a0 = (void *)sub_145ce4f10;
    *(ptr_u *)&g_147bd47b0 = (void *)sub_145ce4f20;
    *(ptr_u *)&g_147bd47a8 = (void *)&g_147bd4790;
    *(ptr_u *)&g_147bd47c0 = (void *)sub_145ce4f30;
    *(ptr_u *)&g_147bd47d0 = (void *)sub_145ce4f90;
    *(uint64_u *)&g_147bd4778 = v7;
    *(ptr_u *)&g_147bd47c8 = (void *)&g_147bd47b0;
    *(ptr_u *)&g_147bd47e0 = (void *)sub_145ce4ff0;
    *(ptr_u *)&g_147bd47f0 = (void *)sub_145ce5000;
    *(ptr_u *)&g_147bd4798 = (void *)&g_147bd4780;
    *(ptr_u *)&g_147bd47e8 = (void *)&g_147bd47d0;
    *(ptr_u *)&g_147bd4800 = (void *)sub_145ce5060;
    *(ptr_u *)&g_147bd4810 = (void *)sub_145ce5070;
    *(ptr_u *)&g_147bd47b8 = (void *)&g_147bd47a0;
    *(ptr_u *)&g_147bd4808 = (void *)&g_147bd47f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd4810;
    *(ptr_u *)&g_147bd47d8 = (void *)&g_147bd47c0;
    *(ptr_u *)&g_147bd4828 = (void *)sub_145525350;
    *(ptr_u *)&g_147bd47f8 = (void *)&g_147bd47e0;
    *(ptr_u *)&g_147bd4818 = (void *)&g_147bd4800;
    atexit(sub_142abf5a0);
    *(uint64_u *)&g_147bd4868 = 0;
    *(v256_u *)&g_147bd4848 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bd4850 = (void *)sub_142abf5c0;
    atexit(sub_142abf6d0);
    *(uint64_u *)&g_147bd4890 = 0;
    *(v256_u *)&g_147bd4870 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bd4878 = (void *)sub_1417c6540;
    atexit(sub_142abf6f0);
    *(uint64_u *)&g_147bd48b8 = 0;
    *(v256_u *)&g_147bd4898 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bd48a0 = (void *)sub_142abf710;
    atexit(sub_142abf800);
    sub_145b32180();
    atexit(sub_142abf820);
    *(uint64_u *)&g_147bd4b38 = 0;
    *(uint64_u *)&g_147bd4b50 = 0;
    *(uint64_u *)&g_147bd4b60 = 0;
    *(uint64_u *)&g_147bd4b78 = 0;
    *(uint64_u *)&g_147bd4b88 = 0;
    *(uint64_u *)&g_147bd4b98 = 0;
    *(uint64_u *)&g_147bd4ba8 = 0;
    *(uint64_u *)&g_147bd48d8 = 0;
    *(uint64_u *)&g_147bd4bb8 = 0;
    *(uint64_u *)&g_147bd4920 = 0;
    *(uint64_u *)&g_147bd4930 = 0;
    *(uint64_u *)&g_147bd4940 = 0;
    *(uint64_u *)&g_147bd4988 = 0;
    *(uint64_u *)&g_147bd4998 = 0;
    *(uint64_u *)&g_147bd4c30 = 0;
    *(uint64_u *)&g_147bd4c50 = 0;
    *(uint64_u *)&g_147bd4a18 = 0;
    *(uint64_u *)&g_147bd4ce8 = 0;
    *(uint64_u *)&g_147bd4a48 = 0;
    *(uint64_u *)&g_147bd4d58 = 0;
    *(uint64_u *)&g_147bd4958 = 0;
    *(uint64_u *)&g_147bd4968 = 0;
    *(uint64_u *)&g_147bd4978 = 0;
    *(uint64_u *)&g_147bd4c40 = 0;
    *(uint64_u *)&g_147bd4a88 = 0;
    *(uint64_u *)&g_147bd4a98 = 0;
    *(uint64_u *)&g_147bd4aa8 = 0;
    *(uint64_u *)&g_147bd4c70 = 0;
    *(uint64_u *)&g_147bd48f0 = 0;
    *(uint64_u *)&g_147bd4900 = 0;
    *(uint64_u *)&g_147bd4910 = 0;
    *(uint64_u *)&g_147bd49a8 = 0;
    *(uint64_u *)&g_147bd49b8 = 0;
    *(uint64_u *)&g_147bd49c8 = 0;
    *(uint64_u *)&g_147bd49d8 = 0;
    *(uint64_u *)&g_147bd49e8 = 0;
    *(uint64_u *)&g_147bd49f8 = 0;
    *(uint64_u *)&g_147bd4a08 = 0;
    *(uint64_u *)&g_147bd4a28 = 0;
    *(uint64_u *)&g_147bd4a38 = 0;
    *(uint64_u *)&g_147bd4a58 = 0;
    *(uint64_u *)&g_147bd4a68 = 0;
    *(uint64_u *)&g_147bd4a78 = 0;
    *(uint64_u *)&g_147bd4ab8 = 0;
    *(uint64_u *)&g_147bd4ac8 = 0;
    *(uint64_u *)&g_147bd4ad8 = 0;
    *(uint64_u *)&g_147bd4ae8 = 0;
    *(uint64_u *)&g_147bd4af8 = 0;
    *(uint64_u *)&g_147bd4b08 = 0;
    *(uint64_u *)&g_147bd4b18 = 0;
    *(uint64_u *)&g_147bd4b28 = 0;
    *(uint64_u *)&g_147bd4bc8 = 0;
    *(uint64_u *)&g_147bd4bd8 = 0;
    *(uint64_u *)&g_147bd4bf0 = 0;
    *(uint64_u *)&g_147bd4c00 = 0;
    *(uint64_u *)&g_147bd4c10 = 0;
    *(uint64_u *)&g_147bd4c20 = 0;
    *(uint64_u *)&g_147bd4c60 = 0;
    *(uint64_u *)&g_147bd4c80 = 0;
    *(uint64_u *)&g_147bd4c90 = 0;
    *(uint64_u *)&g_147bd4ca0 = 0;
    *(uint64_u *)&g_147bd4cb0 = 0;
    *(uint64_u *)&g_147bd4cc8 = 0;
    *(uint64_u *)&g_147bd4cd8 = 0;
    *(uint64_u *)&g_147bd4cf8 = 0;
    *(uint64_u *)&g_147bd4d08 = 0;
    *(uint64_u *)&g_147bd4d18 = 0;
    *(uint64_u *)&g_147bd4d28 = 0;
    *(uint64_u *)&g_147bd4d38 = 0;
    *(uint64_u *)&g_147bd4d48 = 0;
    *(uint64_u *)&g_147bd5338 = 0;
    *(uint64_u *)&g_147bd5348 = 0;
    *(uint64_u *)&g_147bd5358 = 0;
    *(uint64_u *)&g_147bd5368 = 0;
    *(uint32_u *)&g_1498f8054 = 0;
    *(uint128_u *)&g_1498f803c = 0;
    *(ptr_u *)&g_147bd48f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4908 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4918 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd49b0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd49c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd49d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd49e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd49f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4a00 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4a10 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4a30 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4a40 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4a60 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4a70 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4a80 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4ac0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4ad0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4ae0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4af0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4b00 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4b10 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4b20 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4b30 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4bd0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4be0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4bf8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4c08 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4c18 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4c28 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4c68 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4c88 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4c98 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4ca8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd4cb8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd4cd0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4ce0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4d00 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd4d10 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd4d20 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd4d30 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd4d40 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd4d50 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd5340 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd5350 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd5360 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd5370 = (void *)sub_144084030;
    *(uint128_u *)&g_1498f8030 = 0;
    *(ptr_u *)&g_147bd4b40 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd48e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4a20 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4960 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4970 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4980 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4c48 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4b58 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4928 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4938 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4948 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4990 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd49a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4c38 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4c58 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4a50 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4b68 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4cf0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4a90 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4aa0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4ab0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4c78 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4b80 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4d60 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4d78 = (void *)sub_145ce50e0;
    *(ptr_u *)&g_147bd4b90 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4d68 = (void *)sub_145ce50d0;
    *(ptr_u *)&g_147bd4da8 = (void *)sub_1458d34f0;
    *(ptr_u *)&g_147bd4ba0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4d80 = (void *)&g_147bd4d68;
    *(ptr_u *)&g_147bd4db8 = (void *)sub_1458d3470;
    *(ptr_u *)&g_147bd4bb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd4de8 = (void *)sub_145982ca0;
    *(ptr_u *)&g_147bd4bc0 = (void *)sub_140004380;
    v8 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bd4df8 = (void *)sub_145ce5150;
    *(ptr_u *)&g_147bd4e28 = (void *)sub_145a98c10;
    *(ptr_u *)&g_147bd4e38 = (void *)sub_1458e4480;
    *(ptr_u *)&g_147bd4e68 = (void *)sub_145ce5220;
    *(uint64_u *)&g_147bd4d70 = v8;
    *(ptr_u *)&g_147bd4e78 = (void *)sub_145ce5280;
    *(ptr_u *)&g_147bd4d88 = (void *)sub_145ce50f0;
    *(ptr_u *)&g_147bd4d90 = (void *)&g_147bd4d78;
    *(ptr_u *)&g_147bd4ea8 = (void *)sub_145ac6100;
    *(ptr_u *)&g_147bd4d98 = (void *)sub_1458d3560;
    *(ptr_u *)&g_147bd4da0 = (void *)&g_147bd4d88;
    *(ptr_u *)&g_147bd4db0 = (void *)&g_147bd4d98;
    *(ptr_u *)&g_147bd4eb8 = (void *)sub_145ac6250;
    *(ptr_u *)&g_147bd4dc8 = (void *)sub_1416bf800;
    *(ptr_u *)&g_147bd4dc0 = (void *)&g_147bd4da8;
    *(ptr_u *)&g_147bd4dd0 = (void *)&g_147bd4db8;
    *(ptr_u *)&g_147bd4ee8 = (void *)sub_1458b93f0;
    *(ptr_u *)&g_147bd4dd8 = (void *)sub_145982d10;
    *(ptr_u *)&g_147bd4de0 = (void *)&g_147bd4dc8;
    *(ptr_u *)&g_147bd4df0 = (void *)&g_147bd4dd8;
    *(ptr_u *)&g_147bd4ef8 = (void *)sub_1458b9350;
    *(ptr_u *)&g_147bd4e08 = (void *)sub_145ce51b0;
    *(ptr_u *)&g_147bd4e00 = (void *)&g_147bd4de8;
    *(ptr_u *)&g_147bd4e10 = (void *)&g_147bd4df8;
    *(ptr_u *)&g_147bd4f28 = (void *)sub_145ce5410;
    *(ptr_u *)&g_147bd4e18 = (void *)sub_145a98c80;
    *(ptr_u *)&g_147bd4e20 = (void *)&g_147bd4e08;
    *(ptr_u *)&g_147bd4e30 = (void *)&g_147bd4e18;
    *(ptr_u *)&g_147bd4f38 = (void *)sub_145ce5470;
    *(ptr_u *)&g_147bd4e48 = (void *)sub_1458e43e0;
    *(ptr_u *)&g_147bd4e40 = (void *)&g_147bd4e28;
    *(ptr_u *)&g_147bd4e50 = (void *)&g_147bd4e38;
    *(ptr_u *)&g_147bd4f68 = (void *)sub_145ce5590;
    *(ptr_u *)&g_147bd4e58 = (void *)sub_145ce51c0;
    *(ptr_u *)&g_147bd4e60 = (void *)&g_147bd4e48;
    *(ptr_u *)&g_147bd4e70 = (void *)&g_147bd4e58;
    *(ptr_u *)&g_147bd4f78 = (void *)sub_145ce55f0;
    *(ptr_u *)&g_147bd4e88 = (void *)sub_145ce5290;
    *(ptr_u *)&g_147bd4e80 = (void *)&g_147bd4e68;
    *(ptr_u *)&g_147bd4e90 = (void *)&g_147bd4e78;
    *(ptr_u *)&g_147bd4fa8 = (void *)sub_145ce5710;
    *(ptr_u *)&g_147bd4e98 = (void *)sub_145ac6180;
    *(ptr_u *)&g_147bd4ea0 = (void *)&g_147bd4e88;
    *(ptr_u *)&g_147bd4eb0 = (void *)&g_147bd4e98;
    *(ptr_u *)&g_147bd4fb8 = (void *)sub_145ce5720;
    *(ptr_u *)&g_147bd4ec8 = (void *)sub_145ac61d0;
    *(ptr_u *)&g_147bd4ec0 = (void *)&g_147bd4ea8;
    *(ptr_u *)&g_147bd4ed0 = (void *)&g_147bd4eb8;
    *(ptr_u *)&g_147bd4fe8 = (void *)sub_1458713d0;
    *(ptr_u *)&g_147bd4ed8 = (void *)sub_145ce52f0;
    *(ptr_u *)&g_147bd4ee0 = (void *)&g_147bd4ec8;
    *(ptr_u *)&g_147bd4ef0 = (void *)&g_147bd4ed8;
    *(ptr_u *)&g_147bd4ff8 = (void *)sub_145ce5790;
    *(ptr_u *)&g_147bd4f08 = (void *)sub_145ce5350;
    *(ptr_u *)&g_147bd4f00 = (void *)&g_147bd4ee8;
    *(ptr_u *)&g_147bd4f10 = (void *)&g_147bd4ef8;
    *(ptr_u *)&g_147bd5028 = (void *)sub_145ce5860;
    *(ptr_u *)&g_147bd4f18 = (void *)sub_145ce53b0;
    *(ptr_u *)&g_147bd4f20 = (void *)&g_147bd4f08;
    *(ptr_u *)&g_147bd4f30 = (void *)&g_147bd4f18;
    *(ptr_u *)&g_147bd5038 = (void *)sub_145ce58c0;
    *(ptr_u *)&g_147bd4f48 = (void *)sub_145ce54d0;
    *(ptr_u *)&g_147bd4f40 = (void *)&g_147bd4f28;
    *(ptr_u *)&g_147bd4f50 = (void *)&g_147bd4f38;
    *(ptr_u *)&g_147bd5068 = (void *)sub_145ce5990;
    *(ptr_u *)&g_147bd4f58 = (void *)sub_145ce5530;
    *(ptr_u *)&g_147bd4f60 = (void *)&g_147bd4f48;
    *(ptr_u *)&g_147bd4f70 = (void *)&g_147bd4f58;
    *(ptr_u *)&g_147bd5078 = (void *)sub_145ce59a0;
    *(ptr_u *)&g_147bd4f88 = (void *)sub_145ce5650;
    *(ptr_u *)&g_147bd4f80 = (void *)&g_147bd4f68;
    *(ptr_u *)&g_147bd4f90 = (void *)&g_147bd4f78;
    *(ptr_u *)&g_147bd50a8 = (void *)sub_145ce5a70;
    *(ptr_u *)&g_147bd4f98 = (void *)sub_145ce56b0;
    *(ptr_u *)&g_147bd4fa0 = (void *)&g_147bd4f88;
    *(ptr_u *)&g_147bd4fb0 = (void *)&g_147bd4f98;
    *(ptr_u *)&g_147bd50b8 = (void *)sub_1458e54a0;
    *(ptr_u *)&g_147bd4fc8 = (void *)sub_145ce5730;
    *(ptr_u *)&g_147bd4fc0 = (void *)&g_147bd4fa8;
    *(ptr_u *)&g_147bd4fd0 = (void *)&g_147bd4fb8;
    *(ptr_u *)&g_147bd50e8 = (void *)sub_145924940;
    *(ptr_u *)&g_147bd4fd8 = (void *)sub_145871440;
    *(ptr_u *)&g_147bd4fe0 = (void *)&g_147bd4fc8;
    *(ptr_u *)&g_147bd4ff0 = (void *)&g_147bd4fd8;
    *(ptr_u *)&g_147bd50f8 = (void *)sub_1459248d0;
    *(ptr_u *)&g_147bd5008 = (void *)sub_145ce57a0;
    *(ptr_u *)&g_147bd5000 = (void *)&g_147bd4fe8;
    *(ptr_u *)&g_147bd5010 = (void *)&g_147bd4ff8;
    *(ptr_u *)&g_147bd5128 = (void *)sub_145afc9d0;
    *(ptr_u *)&g_147bd5018 = (void *)sub_145ce5800;
    *(ptr_u *)&g_147bd5020 = (void *)&g_147bd5008;
    *(ptr_u *)&g_147bd5030 = (void *)&g_147bd5018;
    *(ptr_u *)&g_147bd5138 = (void *)sub_145ce5ad0;
    *(ptr_u *)&g_147bd5048 = (void *)sub_145ce5920;
    *(ptr_u *)&g_147bd5040 = (void *)&g_147bd5028;
    *(ptr_u *)&g_147bd5050 = (void *)&g_147bd5038;
    *(ptr_u *)&g_147bd5168 = (void *)sub_145b14700;
    *(ptr_u *)&g_147bd5058 = (void *)sub_145ce5930;
    *(ptr_u *)&g_147bd5060 = (void *)&g_147bd5048;
    *(ptr_u *)&g_147bd5070 = (void *)&g_147bd5058;
    *(ptr_u *)&g_147bd5178 = (void *)sub_145b14680;
    *(ptr_u *)&g_147bd5088 = (void *)sub_145ce5a00;
    *(ptr_u *)&g_147bd5080 = (void *)&g_147bd5068;
    *(ptr_u *)&g_147bd5090 = (void *)&g_147bd5078;
    *(ptr_u *)&g_147bd51a8 = (void *)sub_145b147f0;
    *(ptr_u *)&g_147bd5098 = (void *)sub_145ce5a60;
    *(ptr_u *)&g_147bd50a0 = (void *)&g_147bd5088;
    *(ptr_u *)&g_147bd50b0 = (void *)&g_147bd5098;
    *(ptr_u *)&g_147bd51b8 = (void *)sub_145b14770;
    *(ptr_u *)&g_147bd50c8 = (void *)sub_1458cc720;
    *(ptr_u *)&g_147bd50c0 = (void *)&g_147bd50a8;
    *(ptr_u *)&g_147bd50d0 = (void *)&g_147bd50b8;
    *(ptr_u *)&g_147bd51e8 = (void *)sub_145ce5cb0;
    *(ptr_u *)&g_147bd50d8 = (void *)sub_1457eefd0;
    *(ptr_u *)&g_147bd50e0 = (void *)&g_147bd50c8;
    *(ptr_u *)&g_147bd50f0 = (void *)&g_147bd50d8;
    *(ptr_u *)&g_147bd51f8 = (void *)sub_1457cfeb0;
    *(ptr_u *)&g_147bd5108 = (void *)sub_145924850;
    *(ptr_u *)&g_147bd5100 = (void *)&g_147bd50e8;
    *(ptr_u *)&g_147bd5110 = (void *)&g_147bd50f8;
    *(ptr_u *)&g_147bd5228 = (void *)sub_145ce5de0;
    *(ptr_u *)&g_147bd5118 = (void *)sub_145afca50;
    *(ptr_u *)&g_147bd5120 = (void *)&g_147bd5108;
    *(ptr_u *)&g_147bd5130 = (void *)&g_147bd5118;
    *(ptr_u *)&g_147bd5238 = (void *)sub_145ce5e40;
    *(ptr_u *)&g_147bd5148 = (void *)sub_145ce5b30;
    *(ptr_u *)&g_147bd5140 = (void *)&g_147bd5128;
    *(ptr_u *)&g_147bd5150 = (void *)&g_147bd5138;
    *(ptr_u *)&g_147bd5268 = (void *)sub_145ce5f70;
    *(ptr_u *)&g_147bd5158 = (void *)sub_145ce5b90;
    *(ptr_u *)&g_147bd5160 = (void *)&g_147bd5148;
    *(ptr_u *)&g_147bd5170 = (void *)&g_147bd5158;
    *(ptr_u *)&g_147bd5278 = (void *)sub_145ce5fd0;
    *(ptr_u *)&g_147bd5188 = (void *)sub_1459247d0;
    *(ptr_u *)&g_147bd5180 = (void *)&g_147bd5168;
    *(ptr_u *)&g_147bd5190 = (void *)&g_147bd5178;
    *(ptr_u *)&g_147bd52a8 = (void *)sub_145ce6100;
    *(ptr_u *)&g_147bd5198 = (void *)sub_145924750;
    *(ptr_u *)&g_147bd51a0 = (void *)&g_147bd5188;
    *(ptr_u *)&g_147bd51b0 = (void *)&g_147bd5198;
    *(ptr_u *)&g_147bd52b8 = (void *)sub_145aff250;
    *(ptr_u *)&g_147bd51c8 = (void *)sub_145ce5bf0;
    *(ptr_u *)&g_147bd51c0 = (void *)&g_147bd51a8;
    *(ptr_u *)&g_147bd51d0 = (void *)&g_147bd51b8;
    *(ptr_u *)&g_147bd52e8 = (void *)sub_1458e53f0;
    *(ptr_u *)&g_147bd51d8 = (void *)sub_145ce5c50;
    *(ptr_u *)&g_147bd51e0 = (void *)&g_147bd51c8;
    *(ptr_u *)&g_147bd51f0 = (void *)&g_147bd51d8;
    *(ptr_u *)&g_147bd52f8 = (void *)sub_145ce6160;
    *(ptr_u *)&g_147bd5208 = (void *)sub_145ce5d20;
    *(ptr_u *)&g_147bd5200 = (void *)&g_147bd51e8;
    *(ptr_u *)&g_147bd5210 = (void *)&g_147bd51f8;
    *(ptr_u *)&g_147bd5328 = (void *)sub_145ac0b10;
    *(ptr_u *)&g_147bd5218 = (void *)sub_145ce5d80;
    *(ptr_u *)&g_147bd5220 = (void *)&g_147bd5208;
    *(ptr_u *)&g_147bd5230 = (void *)&g_147bd5218;
    *(ptr_u *)&g_147bd5378 = (void *)sub_1458d3410;
    *(ptr_u *)&g_147bd5248 = (void *)sub_145ce5ea0;
    *(ptr_u *)&g_147bd5240 = (void *)&g_147bd5228;
    *(ptr_u *)&g_147bd5250 = (void *)&g_147bd5238;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd5388;
    *(ptr_u *)&g_147bd5258 = (void *)sub_145ce5f00;
    *(ptr_u *)&g_147bd5260 = (void *)&g_147bd5248;
    *(ptr_u *)&g_147bd5270 = (void *)&g_147bd5258;
    *(ptr_u *)&g_147bd5288 = (void *)sub_145ce6030;
    *(ptr_u *)&g_147bd5280 = (void *)&g_147bd5268;
    *(ptr_u *)&g_147bd5290 = (void *)&g_147bd5278;
    *(ptr_u *)&g_147bd5298 = (void *)sub_145ce60a0;
    *(ptr_u *)&g_147bd52a0 = (void *)&g_147bd5288;
    *(ptr_u *)&g_147bd52b0 = (void *)&g_147bd5298;
    *(ptr_u *)&g_147bd52c8 = (void *)sub_145aff1e0;
    *(ptr_u *)&g_147bd52c0 = (void *)&g_147bd52a8;
    *(ptr_u *)&g_147bd52d0 = (void *)&g_147bd52b8;
    *(ptr_u *)&g_147bd52d8 = (void *)sub_1458e5500;
    *(ptr_u *)&g_147bd52e0 = (void *)&g_147bd52c8;
    *(ptr_u *)&g_147bd52f0 = (void *)&g_147bd52d8;
    *(ptr_u *)&g_147bd5308 = (void *)sub_145ce61c0;
    *(ptr_u *)&g_147bd5300 = (void *)&g_147bd52e8;
    *(ptr_u *)&g_147bd5310 = (void *)&g_147bd52f8;
    *(ptr_u *)&g_147bd5318 = (void *)sub_145ac0b80;
    *(ptr_u *)&g_147bd5320 = (void *)&g_147bd5308;
    *(ptr_u *)&g_147bd5330 = (void *)&g_147bd5318;
    *(ptr_u *)&g_147bd5380 = (void *)&g_147bd5328;
    *(ptr_u *)&g_147bd5388 = (void *)sub_145b79dc0;
    *(ptr_u *)&g_147bd5390 = (void *)&g_147bd5378;
    *(ptr_u *)&g_1498f8058 = (void *)&g_1498f8060;
    *(uint32_u *)&g_1498f8050 = 10;
    *(uint64_u *)&g_1498f809c = 0;
    *(uint128_u *)&g_1498f808c = 0;
    *(uint128_u *)&g_1498f80b4 = 0;
    *(uint128_u *)&g_1498f80a7 = 0;
    *(uint64_u *)&g_1498f8148 = 0;
    *(v256_u *)&g_1498f8128 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498f8108 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498f80e8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498f80c8 = v256(0, 0, 0, 0);
    atexit(sub_142abf830);
    sub_1457ee020(((struct s_1457ee020_0 *)(&g_147bd5398)));
    atexit(sub_142abfa80);
    sub_141728790(((struct s_141728790_0 *)(&g_147bd53c0)));
    atexit(sub_142abfaf0);
    sub_141436da0(((struct s_141436da0_0 *)(&g_147bd53e8)));
    atexit(sub_142abfb60);
    v9 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bd5418 = 0;
    *(uint64_u *)&g_147bd5448 = 0;
    *(uint64_u *)&g_147bd5458 = 0;
    *(uint64_u *)&g_147bd5488 = 0;
    *(uint64_u *)&g_147bd5428 = 0;
    *(uint64_u *)&g_147bd5438 = 0;
    *(uint64_u *)&g_147bd5468 = 0;
    *(uint64_u *)&g_147bd5478 = 0;
    *(uint64_u *)&g_147bd5648 = 0;
    *(uint64_u *)&g_147bd5498 = 0;
    *(uint64_u *)&g_147bd54a8 = 0;
    *(uint64_u *)&g_147bd54b8 = 0;
    *(uint64_u *)&g_147bd54c8 = 0;
    *(uint64_u *)&g_147bd54d8 = 0;
    *(uint64_u *)&g_147bd54e8 = 0;
    *(uint64_u *)&g_147bd54f8 = 0;
    *(uint64_u *)&g_147bd5508 = 0;
    *(uint64_u *)&g_147bd5518 = 0;
    *(uint64_u *)&g_147bd5528 = 0;
    *(uint64_u *)&g_147bd5538 = 0;
    *(uint64_u *)&g_147bd5548 = 0;
    *(ptr_u *)&g_147bd54a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd54b0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd54c0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd54d0 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd54e0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd54f0 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd5500 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd5510 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd5520 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd5530 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd5540 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd5550 = (void *)sub_144084030;
    *(uint32_u *)&g_147bd568c = 0xffffffff;
    *(uint128_u *)&g_147bd5690 = 0;
    *(ptr_u *)&g_147bd5420 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5450 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5460 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5568 = (void *)sub_145ce6230;
    *(ptr_u *)&g_147bd5430 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5440 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5470 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5480 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5490 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5598 = (void *)sub_145ce6260;
    *(ptr_u *)&g_147bd5558 = (void *)sub_145ce6220;
    *(ptr_u *)&g_147bd55a8 = (void *)sub_145989430;
    *(uint64_u *)&g_147bd5560 = v9;
    *(ptr_u *)&g_147bd5570 = (void *)&g_147bd5558;
    *(ptr_u *)&g_147bd55d8 = (void *)sub_145989480;
    *(ptr_u *)&g_147bd5578 = (void *)sub_145ce6240;
    *(ptr_u *)&g_147bd5580 = (void *)&g_147bd5568;
    *(ptr_u *)&g_147bd55e8 = (void *)sub_1459894e0;
    *(ptr_u *)&g_147bd5588 = (void *)sub_145ce6250;
    *(ptr_u *)&g_147bd5590 = (void *)&g_147bd5578;
    *(ptr_u *)&g_147bd55a0 = (void *)&g_147bd5588;
    *(ptr_u *)&g_147bd5618 = (void *)sub_1459892b0;
    *(ptr_u *)&g_147bd55b8 = (void *)sub_1459893c0;
    *(ptr_u *)&g_147bd55b0 = (void *)&g_147bd5598;
    *(ptr_u *)&g_147bd55c0 = (void *)&g_147bd55a8;
    *(ptr_u *)&g_147bd5628 = (void *)sub_145989370;
    *(ptr_u *)&g_147bd55c8 = (void *)sub_145872900;
    *(ptr_u *)&g_147bd55d0 = (void *)&g_147bd55b8;
    *(ptr_u *)&g_147bd55e0 = (void *)&g_147bd55c8;
    *(ptr_u *)&g_147bd5658 = (void *)sub_145aa5b40;
    *(ptr_u *)&g_147bd55f8 = (void *)sub_145989540;
    *(ptr_u *)&g_147bd55f0 = (void *)&g_147bd55d8;
    *(ptr_u *)&g_147bd5600 = (void *)&g_147bd55e8;
    *(ptr_u *)&g_147bd5668 = (void *)sub_145aa5ad0;
    *(ptr_u *)&g_147bd5608 = (void *)sub_145989320;
    *(ptr_u *)&g_147bd5610 = (void *)&g_147bd55f8;
    *(ptr_u *)&g_147bd5620 = (void *)&g_147bd5608;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd5678;
    *(ptr_u *)&g_147bd5638 = (void *)sub_1459891a0;
    *(ptr_u *)&g_147bd5630 = (void *)&g_147bd5618;
    *(ptr_u *)&g_147bd5640 = (void *)&g_147bd5628;
    *(ptr_u *)&g_147bd5650 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5660 = (void *)&g_147bd5638;
    *(ptr_u *)&g_147bd5670 = (void *)&g_147bd5658;
    *(ptr_u *)&g_147bd5678 = (void *)sub_145ce6270;
    *(ptr_u *)&g_147bd5680 = (void *)&g_147bd5668;
    atexit(sub_142abfbd0);
    *(uint32_u *)&g_147bd56a0 = 0;
    *(uint64_u *)&g_147bd56a8 = 127;
    *(uint64_u *)&g_147bd56b0 = 127;
    *(uint32_u *)&g_147bd56b8 = 0;
    *(uint64_u *)&g_147bd56c0 = 127;
    *(uint64_u *)&g_147bd56c8 = 127;
    *(uint32_u *)&g_147bd56d4 = 0;
    *(uint32_u *)&g_147bd56d0 = 5;
    *(uint64_u *)&g_147bd5a10 = 0;
    *(uint16_u *)&g_147bd5a18 = 0;
    *(uint16_u *)&g_147bd5a1a = 0;
    *(uint128_u *)&g_147bd59f8 = 0;
    *(uint8_t *)&g_147bd5a08 = 1;
    *(uint64_u *)&g_147bd5a28 = 0;
    *(uint16_u *)&g_147bd5a30 = 0;
    *(uint16_u *)&g_147bd5a32 = 0;
    *(uint8_t *)&g_147bd5a20 = 1;
    *(uint64_u *)&g_147bd5a40 = 0;
    *(uint16_u *)&g_147bd5a48 = 0;
    *(uint16_u *)&g_147bd5a4a = 0;
    *(uint8_t *)&g_147bd5a38 = 1;
    *(uint32_u *)&g_147bd5a50 = 0xe99f1e83;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v10 == 0) {
        *(uint32_u *)&g_147bd5a54 = 0;
    }
    atexit(sub_142abfd00);
    v11 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bd5a80 = 0;
    *(uint64_u *)&g_147bd5aa0 = 0;
    *(ptr_u *)&g_147bd5a88 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5aa8 = (void *)sub_140004380;
    *(uint64_u *)&g_147bd5a60 = 0;
    *(uint64_u *)&g_147bd5a70 = 0;
    *(uint64_u *)&g_147bd5a90 = 0;
    *(ptr_u *)&g_147bd5a68 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5a78 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5a98 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5ab0 = (void *)sub_145ce6280;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd5ab0;
    *(uint64_u *)&g_147bd5ab8 = v11;
    ((struct class_146325c10 *)((struct class_146325c10 *)&g_147bd5ac0))->ctor();
    atexit(sub_142abfe70);
    *(uint8_t *)&g_147bd5bd8 = 0;
    *(uint64_u *)&g_147bd5b60 = 0;
    *(uint128_u *)&g_147bd5b50 = 0;
    *(uint32_u *)&g_147bd5bd0 = 0;
    *(uint32_u *)&g_147bd5bd3 = 0;
    sub_145999900(((struct s_14168bbe0_0 *)(&g_147bd5be0)));
    atexit(sub_142abfe80);
    *(uint64_u *)&g_147bd5c18 = 0;
    *(uint64_u *)&g_147bd5c38 = 0;
    *(uint64_u *)&g_147bd5c48 = 0;
    *(uint64_u *)&g_147bd5c68 = 0;
    *(uint64_u *)&g_147bd5c08 = 0;
    *(uint64_u *)&g_147bd5df8 = 0;
    *(uint64_u *)&g_147bd5e58 = 0;
    *(uint64_u *)&g_147bd5ea8 = 0;
    *(uint64_u *)&g_147bd5ec8 = 0;
    *(uint64_u *)&g_147bd5ed8 = 0;
    *(uint64_u *)&g_147bd5ee8 = 0;
    *(uint64_u *)&g_147bd5f08 = 0;
    *(uint64_u *)&g_147bd5f18 = 0;
    *(uint64_u *)&g_147bd5f28 = 0;
    *(uint64_u *)&g_147bd5f38 = 0;
    *(uint64_u *)&g_147bd5c28 = 0;
    *(uint64_u *)&g_147bd5c58 = 0;
    *(uint64_u *)&g_147bd5c78 = 0;
    *(uint64_u *)&g_147bd5c88 = 0;
    *(uint64_u *)&g_147bd5c98 = 0;
    *(uint64_u *)&g_147bd5ca8 = 0;
    *(uint64_u *)&g_147bd5e48 = 0;
    *(uint64_u *)&g_147bd5e88 = 0;
    *(uint64_u *)&g_147bd5e98 = 0;
    *(uint64_u *)&g_147bd5eb8 = 0;
    *(uint64_u *)&g_147bd5ef8 = 0;
    *(ptr_u *)&g_147bd5c30 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5c60 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5c80 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd5c90 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd5ca0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd5cb0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd5e50 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5e90 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5ea0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5ec0 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd5f00 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5c20 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5c40 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5cc8 = (void *)sub_145ce62f0;
    *(ptr_u *)&g_147bd5c10 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5c50 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5c70 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5cf8 = (void *)sub_145ce6320;
    *(ptr_u *)&g_147bd5cd0 = (void *)&g_147bd5cb8;
    *(ptr_u *)&g_147bd5cb8 = (void *)sub_145ce62e0;
    v12 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bd5cd8 = (void *)sub_145ce6300;
    *(ptr_u *)&g_147bd5d08 = (void *)sub_145ce6330;
    *(ptr_u *)&g_147bd5ce8 = (void *)sub_145ce6310;
    *(ptr_u *)&g_147bd5d38 = (void *)sub_145ce6360;
    *(ptr_u *)&g_147bd5cf0 = (void *)&g_147bd5cd8;
    *(ptr_u *)&g_147bd5d18 = (void *)sub_145ce6340;
    *(ptr_u *)&g_147bd5d48 = (void *)sub_145ce6370;
    *(ptr_u *)&g_147bd5d10 = (void *)&g_147bd5cf8;
    *(ptr_u *)&g_147bd5d28 = (void *)sub_145ce6350;
    *(ptr_u *)&g_147bd5d78 = (void *)sub_145a09f40;
    *(ptr_u *)&g_147bd5d30 = (void *)&g_147bd5d18;
    *(uint64_u *)&g_147bd5cc0 = v12;
    *(ptr_u *)&g_147bd5d58 = (void *)sub_145ce6380;
    *(ptr_u *)&g_147bd5d88 = (void *)sub_145a09e50;
    *(ptr_u *)&g_147bd5d50 = (void *)&g_147bd5d38;
    *(ptr_u *)&g_147bd5d68 = (void *)sub_145a09ef0;
    *(ptr_u *)&g_147bd5ce0 = (void *)&g_147bd5cc8;
    *(ptr_u *)&g_147bd5db8 = (void *)sub_145a09db0;
    *(ptr_u *)&g_147bd5d70 = (void *)&g_147bd5d58;
    *(ptr_u *)&g_147bd5d00 = (void *)&g_147bd5ce8;
    *(ptr_u *)&g_147bd5d98 = (void *)sub_145a09d10;
    *(ptr_u *)&g_147bd5dc8 = (void *)sub_145a09e00;
    *(ptr_u *)&g_147bd5d90 = (void *)&g_147bd5d78;
    *(ptr_u *)&g_147bd5da8 = (void *)sub_145a09d60;
    *(ptr_u *)&g_147bd5d20 = (void *)&g_147bd5d08;
    *(ptr_u *)&g_147bd5e00 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5db0 = (void *)&g_147bd5d98;
    *(ptr_u *)&g_147bd5d40 = (void *)&g_147bd5d28;
    *(ptr_u *)&g_147bd5dd8 = (void *)sub_145a09c30;
    *(ptr_u *)&g_147bd5e18 = (void *)sub_145aa5c00;
    *(ptr_u *)&g_147bd5dd0 = (void *)&g_147bd5db8;
    *(ptr_u *)&g_147bd5de8 = (void *)sub_145a09bc0;
    *(ptr_u *)&g_147bd5d60 = (void *)&g_147bd5d48;
    *(ptr_u *)&g_147bd5e28 = (void *)sub_145aa5b90;
    *(ptr_u *)&g_147bd5df0 = (void *)&g_147bd5dd8;
    *(ptr_u *)&g_147bd5d80 = (void *)&g_147bd5d68;
    *(ptr_u *)&g_147bd5e08 = (void *)sub_145ce6390;
    *(ptr_u *)&g_147bd5e68 = (void *)sub_145aa5cc0;
    *(ptr_u *)&g_147bd5e20 = (void *)&g_147bd5e08;
    *(ptr_u *)&g_147bd5da0 = (void *)&g_147bd5d88;
    *(ptr_u *)&g_147bd5e60 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5ed0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5e70 = (void *)&g_147bd5e28;
    *(ptr_u *)&g_147bd5dc0 = (void *)&g_147bd5da8;
    *(ptr_u *)&g_147bd5e78 = (void *)sub_145aa5c50;
    *(ptr_u *)&g_147bd5ef0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5de0 = (void *)&g_147bd5dc8;
    *(ptr_u *)&g_147bd5eb0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd5f30 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5e10 = (void *)&g_147bd5de8;
    *(ptr_u *)&g_147bd5ee0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5f48 = (void *)sub_145ce63a0;
    *(ptr_u *)&g_147bd5f50 = (void *)&g_147bd5e78;
    *(ptr_u *)&g_147bd5e30 = (void *)&g_147bd5e18;
    *(ptr_u *)&g_147bd5f10 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5f20 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5f58 = (void *)sub_145a56d60;
    *(ptr_u *)&g_147bd5e80 = (void *)&g_147bd5e68;
    *(ptr_u *)&g_147bd5f40 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd5f88 = (void *)sub_145ce63c0;
    *(ptr_u *)&g_147bd5f68 = (void *)sub_145a56db0;
    *(ptr_u *)&g_147bd5f60 = (void *)&g_147bd5f48;
    *(ptr_u *)&g_147bd5f70 = (void *)&g_147bd5f58;
    *(ptr_u *)&g_147bd5f98 = (void *)sub_145ce63d0;
    *(ptr_u *)&g_147bd5f78 = (void *)sub_145ce63b0;
    *(ptr_u *)&g_147bd5f80 = (void *)&g_147bd5f68;
    *(ptr_u *)&g_147bd5f90 = (void *)&g_147bd5f78;
    *(ptr_u *)&g_147bd5fc8 = (void *)sub_145a56cd0;
    *(ptr_u *)&g_147bd5fa8 = (void *)sub_145ce63e0;
    *(ptr_u *)&g_147bd5fa0 = (void *)&g_147bd5f88;
    *(ptr_u *)&g_147bd5fb0 = (void *)&g_147bd5f98;
    *(ptr_u *)&g_147bd5fd8 = (void *)sub_14591f5d0;
    *(ptr_u *)&g_147bd5fb8 = (void *)sub_145ce63f0;
    *(ptr_u *)&g_147bd5fc0 = (void *)&g_147bd5fa8;
    *(ptr_u *)&g_147bd5fd0 = (void *)&g_147bd5fb8;
    *(ptr_u *)&g_147bd6008 = (void *)sub_14591f400;
    *(ptr_u *)&g_147bd5fe8 = (void *)sub_14591f620;
    *(ptr_u *)&g_147bd5fe0 = (void *)&g_147bd5fc8;
    *(ptr_u *)&g_147bd5ff0 = (void *)&g_147bd5fd8;
    *(ptr_u *)&g_147bd5ff8 = (void *)sub_14591f470;
    *(ptr_u *)&g_147bd6000 = (void *)&g_147bd5fe8;
    *(ptr_u *)&g_147bd6010 = (void *)&g_147bd5ff8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd6008;
    sub_145b1a120(((struct s_140007b80_0 *)(&g_147bd6018)));
    v13 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bd6030 = 0;
    *(uint64_u *)&g_147bd6040 = 0;
    *(uint64_u *)&g_147bd6050 = 0;
    *(ptr_u *)&g_147bd6060 = (void *)sub_14591f670;
    *(ptr_u *)&g_147bd6038 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6048 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6058 = (void *)sub_140004380;
    *(v256_u *)&g_14a922ef0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd6060;
    *(uint64_u *)&g_147bd6068 = v13;
    atexit(sub_142abff30);
    *(uint8_t *)&g_14a922cc0 = 0;
    *(v256_u *)&g_14a922be8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a922c08 = v256(0, 0, 0, 0);
    *(uint128_u *)&g_14a922c38 = 0;
    *(uint64_u *)&g_14a922c48 = 0;
    *(uint32_u *)&g_14a922cb8 = 0;
    *(uint32_u *)&g_14a922cbb = 0;
    atexit(sub_142abff90);
    *(v256_u *)&g_14a922cc8 = v256(0, 0, 0, 0);
    atexit(sub_142abffa0);
    v14 = *(uint64_u *)&g_14abce390;
    *(uint128_u *)&g_147bd6120 = 0;
    *(ptr_u *)&g_147bd6070 = (void *)sub_145ce6400;
    *(ptr_u *)&g_147bd6080 = (void *)sub_145ce6410;
    *(ptr_u *)&g_147bd60a0 = (void *)sub_145ce6430;
    *(ptr_u *)&g_147bd6088 = (void *)&g_147bd6070;
    *(ptr_u *)&g_147bd6090 = (void *)sub_145ce6420;
    *(ptr_u *)&g_147bd60b0 = (void *)sub_145ce6440;
    *(ptr_u *)&g_147bd60a8 = (void *)&g_147bd6090;
    *(ptr_u *)&g_147bd60c0 = (void *)sub_145ce6450;
    *(ptr_u *)&g_147bd60e0 = (void *)sub_145ce6470;
    *(uint64_u *)&g_147bd6078 = v14;
    *(ptr_u *)&g_147bd60c8 = (void *)&g_147bd60b0;
    *(ptr_u *)&g_147bd60d0 = (void *)sub_145ce6460;
    *(ptr_u *)&g_147bd60f0 = (void *)sub_145ce6480;
    *(ptr_u *)&g_147bd6098 = (void *)&g_147bd6080;
    *(ptr_u *)&g_147bd60e8 = (void *)&g_147bd60d0;
    *(ptr_u *)&g_147bd6100 = (void *)sub_145ce6490;
    *(ptr_u *)&g_147bd60b8 = (void *)&g_147bd60a0;
    *(ptr_u *)&g_147bd6108 = (void *)&g_147bd60f0;
    *(ptr_u *)&g_147bd6110 = (void *)sub_145ce64a0;
    *(ptr_u *)&g_147bd60d8 = (void *)&g_147bd60c0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd6110;
    *(ptr_u *)&g_147bd60f8 = (void *)&g_147bd60e0;
    *(ptr_u *)&g_147bd6118 = (void *)&g_147bd6100;
    atexit(sub_142ac0070);
    sub_142ac00b0();
    atexit(sub_142ac0250);
    *(uint128_u *)&g_147bd6130 = 0;
    atexit(sub_142ac0860);
    *(uint128_u *)&g_14a922ed0 = 0;
    atexit(sub_142ac09a0);
    *(uint64_u *)&g_147bd6150 = 127;
    *(uint64_u *)&g_147bd6148 = 0xffffffff00000000;
    *(uint32_u *)&g_147bd6158 = 0;
    *(uint32_u *)&g_147bd6164 = 1000;
    *(uint128_u *)&g_14a922ee0 = 0;
    atexit(sub_142ac0ae0);
    *(uint128_u *)&g_147bd6168 = 0;
    atexit(sub_142ac0c20);
    *(uint128_u *)&g_14a922ce8 = 0;
    atexit(sub_142ac0c60);
    *(uint128_u *)&g_14a922cf8 = 0;
    atexit(sub_142ac0ca0);
    sub_145c30f40();
    atexit(sub_142ac0de0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v10 == 0) {
        *(uint32_u *)&g_147bd6178 = 0;
    }
    *(uint64_u *)&g_147bd6200 = 0;
    *(ptr_u *)&g_147bd6208 = (void *)sub_140004380;
    *(uint64_u *)&g_147bd6250 = 0;
    *(uint64_u *)&g_147bd6230 = 0;
    *(ptr_u *)&g_147bd6238 = (void *)sub_140004380;
    *(uint64_u *)&g_147bd6180 = 0;
    *(uint64_u *)&g_147bd6198 = 0;
    *(uint64_u *)&g_147bd61a8 = 0;
    *(uint64_u *)&g_147bd61b8 = 0;
    *(uint64_u *)&g_147bd61c8 = 0;
    *(uint64_u *)&g_147bd61d8 = 0;
    *(uint64_u *)&g_147bd61e8 = 0;
    *(uint64_u *)&g_147bd6210 = 0;
    *(uint64_u *)&g_147bd6220 = 0;
    *(uint64_u *)&g_147bd6240 = 0;
    *(uint64_u *)&g_147bd6260 = 0;
    *(uint64_u *)&g_147bd6270 = 0;
    *(uint64_u *)&g_147bd6280 = 0;
    *(uint64_u *)&g_147bd6290 = 0;
    *(uint64_u *)&g_147bd62a0 = 0;
    *(uint64_u *)&g_147bd62b8 = 0;
    *(uint64_u *)&g_147bd62c8 = 0;
    *(uint64_u *)&g_147bd62d8 = 0;
    *(uint64_u *)&g_147bd62e8 = 0;
    *(uint64_u *)&g_147bd6300 = 0;
    *(uint64_u *)&g_147bd6310 = 0;
    *(uint64_u *)&g_147bd6320 = 0;
    *(uint64_u *)&g_147bd6330 = 0;
    *(uint64_u *)&g_147bd6340 = 0;
    *(uint64_u *)&g_147bd6350 = 0;
    *(uint64_u *)&g_147bd6368 = 0;
    *(ptr_u *)&g_147bd61e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd61f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6188 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd61a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd61b0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd61c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd61d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6218 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6228 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6248 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6268 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6278 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6288 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6298 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd62a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd62d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd62e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd62f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6308 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6318 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6328 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6338 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6348 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6358 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6370 = (void *)sub_140004380;
    *(uint128_u *)&g_14a922eb8 = 0;
    *(ptr_u *)&g_147bd6258 = (void *)sub_140004380;
    v15 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bd62c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6378 = (void *)sub_14591f580;
    *(ptr_u *)&g_147bd6388 = (void *)sub_145ce64b0;
    *(ptr_u *)&g_147bd6390 = (void *)&g_147bd6378;
    *(ptr_u *)&g_147bd6398 = (void *)sub_145ce64c0;
    *(ptr_u *)&g_147bd63a0 = (void *)&g_147bd6388;
    *(ptr_u *)&g_147bd63c8 = (void *)sub_145ce64f0;
    *(uint64_u *)&g_147bd6380 = v15;
    *(ptr_u *)&g_147bd63d8 = (void *)sub_145ce6500;
    *(ptr_u *)&g_147bd63a8 = (void *)sub_145ce64d0;
    *(ptr_u *)&g_147bd63b0 = (void *)&g_147bd6398;
    *(ptr_u *)&g_147bd6408 = (void *)sub_1416d0110;
    *(ptr_u *)&g_147bd63b8 = (void *)sub_145ce64e0;
    *(ptr_u *)&g_147bd63c0 = (void *)&g_147bd63a8;
    *(ptr_u *)&g_147bd63d0 = (void *)&g_147bd63b8;
    *(ptr_u *)&g_147bd6418 = (void *)sub_145ce6510;
    *(ptr_u *)&g_147bd63e8 = (void *)sub_145a06c20;
    *(ptr_u *)&g_147bd63e0 = (void *)&g_147bd63c8;
    *(ptr_u *)&g_147bd63f0 = (void *)&g_147bd63d8;
    *(ptr_u *)&g_147bd6448 = (void *)sub_145ce6630;
    *(ptr_u *)&g_147bd63f8 = (void *)sub_14591f560;
    *(ptr_u *)&g_147bd6400 = (void *)&g_147bd63e8;
    *(ptr_u *)&g_147bd6410 = (void *)&g_147bd63f8;
    *(ptr_u *)&g_147bd6458 = (void *)sub_145ce6690;
    *(ptr_u *)&g_147bd6428 = (void *)sub_145ce6570;
    *(ptr_u *)&g_147bd6420 = (void *)&g_147bd6408;
    *(ptr_u *)&g_147bd6430 = (void *)&g_147bd6418;
    *(ptr_u *)&g_147bd6488 = (void *)sub_145ce67b0;
    *(ptr_u *)&g_147bd6438 = (void *)sub_145ce65d0;
    *(ptr_u *)&g_147bd6440 = (void *)&g_147bd6428;
    *(ptr_u *)&g_147bd6450 = (void *)&g_147bd6438;
    *(ptr_u *)&g_147bd6498 = (void *)sub_145ce6810;
    *(ptr_u *)&g_147bd6468 = (void *)sub_145ce66f0;
    *(ptr_u *)&g_147bd6460 = (void *)&g_147bd6448;
    *(ptr_u *)&g_147bd6470 = (void *)&g_147bd6458;
    *(ptr_u *)&g_147bd64c8 = (void *)sub_1459e75d0;
    *(ptr_u *)&g_147bd6478 = (void *)sub_145ce6750;
    *(ptr_u *)&g_147bd6480 = (void *)&g_147bd6468;
    *(ptr_u *)&g_147bd6490 = (void *)&g_147bd6478;
    *(ptr_u *)&g_147bd64d8 = (void *)sub_1459e7540;
    *(ptr_u *)&g_147bd64a8 = (void *)sub_145ce6870;
    *(ptr_u *)&g_147bd64a0 = (void *)&g_147bd6488;
    *(ptr_u *)&g_147bd64b0 = (void *)&g_147bd6498;
    *(ptr_u *)&g_147bd6508 = (void *)sub_145a8e250;
    *(ptr_u *)&g_147bd64b8 = (void *)sub_145a8e1f0;
    *(ptr_u *)&g_147bd64c0 = (void *)&g_147bd64a8;
    *(ptr_u *)&g_147bd64d0 = (void *)&g_147bd64b8;
    *(ptr_u *)&g_147bd6518 = (void *)sub_145a8e150;
    *(ptr_u *)&g_147bd64e8 = (void *)sub_145ce68d0;
    *(ptr_u *)&g_147bd64e0 = (void *)&g_147bd64c8;
    *(ptr_u *)&g_147bd64f0 = (void *)&g_147bd64d8;
    *(ptr_u *)&g_147bd6548 = (void *)sub_145ce69f0;
    *(ptr_u *)&g_147bd64f8 = (void *)sub_145ce6930;
    *(ptr_u *)&g_147bd6500 = (void *)&g_147bd64e8;
    *(ptr_u *)&g_147bd6510 = (void *)&g_147bd64f8;
    *(ptr_u *)&g_147bd6558 = (void *)sub_145ce6a00;
    *(ptr_u *)&g_147bd6528 = (void *)sub_145ce6990;
    *(ptr_u *)&g_147bd6520 = (void *)&g_147bd6508;
    *(ptr_u *)&g_147bd6530 = (void *)&g_147bd6518;
    *(ptr_u *)&g_147bd6588 = (void *)sub_145ce6b20;
    *(ptr_u *)&g_147bd6538 = (void *)sub_145a06ba0;
    *(ptr_u *)&g_147bd6540 = (void *)&g_147bd6528;
    *(ptr_u *)&g_147bd6550 = (void *)&g_147bd6538;
    *(ptr_u *)&g_147bd6598 = (void *)sub_145ce6b80;
    *(ptr_u *)&g_147bd6568 = (void *)sub_145ce6a60;
    *(ptr_u *)&g_147bd6560 = (void *)&g_147bd6548;
    *(ptr_u *)&g_147bd6570 = (void *)&g_147bd6558;
    *(ptr_u *)&g_147bd65c8 = (void *)sub_145ce6c50;
    *(ptr_u *)&g_147bd6578 = (void *)sub_145ce6ac0;
    *(ptr_u *)&g_147bd6580 = (void *)&g_147bd6568;
    *(ptr_u *)&g_147bd6590 = (void *)&g_147bd6578;
    *(ptr_u *)&g_147bd65d8 = (void *)sub_145ce6c60;
    *(ptr_u *)&g_147bd65a8 = (void *)sub_145ce6be0;
    *(ptr_u *)&g_147bd65a0 = (void *)&g_147bd6588;
    *(ptr_u *)&g_147bd65b0 = (void *)&g_147bd6598;
    *(ptr_u *)&g_147bd6608 = (void *)sub_145ce6d30;
    *(ptr_u *)&g_147bd65b8 = (void *)sub_145ce6bf0;
    *(ptr_u *)&g_147bd65c0 = (void *)&g_147bd65a8;
    *(ptr_u *)&g_147bd65d0 = (void *)&g_147bd65b8;
    *(ptr_u *)&g_147bd6618 = (void *)sub_145ac6320;
    *(ptr_u *)&g_147bd65e8 = (void *)sub_145ce6cc0;
    *(ptr_u *)&g_147bd65e0 = (void *)&g_147bd65c8;
    *(ptr_u *)&g_147bd65f0 = (void *)&g_147bd65d8;
    *(ptr_u *)&g_147bd6648 = (void *)sub_145ce6d50;
    *(ptr_u *)&g_147bd65f8 = (void *)sub_145ce6cd0;
    *(ptr_u *)&g_147bd6600 = (void *)&g_147bd65e8;
    *(ptr_u *)&g_147bd6610 = (void *)&g_147bd65f8;
    *(ptr_u *)&g_147bd6658 = (void *)sub_145ce6db0;
    *(ptr_u *)&g_147bd6628 = (void *)sub_145ac62a0;
    *(ptr_u *)&g_147bd6620 = (void *)&g_147bd6608;
    *(ptr_u *)&g_147bd6630 = (void *)&g_147bd6618;
    *(ptr_u *)&g_147bd6688 = (void *)sub_145ce6ee0;
    *(ptr_u *)&g_147bd6638 = (void *)sub_145ce6d40;
    *(ptr_u *)&g_147bd6640 = (void *)&g_147bd6628;
    *(ptr_u *)&g_147bd6650 = (void *)&g_147bd6638;
    *(ptr_u *)&g_147bd6698 = (void *)sub_145ce6f40;
    *(ptr_u *)&g_147bd6668 = (void *)sub_145ce6e10;
    *(ptr_u *)&g_147bd6660 = (void *)&g_147bd6648;
    *(ptr_u *)&g_147bd6670 = (void *)&g_147bd6658;
    *(ptr_u *)&g_147bd66c8 = (void *)sub_145ce7060;
    *(ptr_u *)&g_147bd6678 = (void *)sub_145ce6e70;
    *(ptr_u *)&g_147bd6680 = (void *)&g_147bd6668;
    *(ptr_u *)&g_147bd6690 = (void *)&g_147bd6678;
    *(ptr_u *)&g_147bd66d8 = (void *)sub_145ce70c0;
    *(ptr_u *)&g_147bd66a8 = (void *)sub_145ce6fa0;
    *(ptr_u *)&g_147bd66a0 = (void *)&g_147bd6688;
    *(ptr_u *)&g_147bd66b0 = (void *)&g_147bd6698;
    *(ptr_u *)&g_147bd6708 = (void *)sub_145ce71f0;
    *(ptr_u *)&g_147bd66b8 = (void *)sub_145ce7000;
    *(ptr_u *)&g_147bd66c0 = (void *)&g_147bd66a8;
    *(ptr_u *)&g_147bd66d0 = (void *)&g_147bd66b8;
    *(ptr_u *)&g_147bd6718 = (void *)sub_145ce7250;
    *(ptr_u *)&g_147bd66e8 = (void *)sub_145ce7130;
    *(ptr_u *)&g_147bd66e0 = (void *)&g_147bd66c8;
    *(ptr_u *)&g_147bd66f0 = (void *)&g_147bd66d8;
    *(ptr_u *)&g_147bd6748 = (void *)sub_145ce7370;
    *(ptr_u *)&g_147bd66f8 = (void *)sub_145ce7190;
    *(ptr_u *)&g_147bd6700 = (void *)&g_147bd66e8;
    *(ptr_u *)&g_147bd6710 = (void *)&g_147bd66f8;
    *(ptr_u *)&g_147bd6758 = (void *)sub_145ce73d0;
    *(ptr_u *)&g_147bd6728 = (void *)sub_145ce72b0;
    *(ptr_u *)&g_147bd6720 = (void *)&g_147bd6708;
    *(ptr_u *)&g_147bd6730 = (void *)&g_147bd6718;
    *(ptr_u *)&g_147bd6788 = (void *)sub_145ce7430;
    *(ptr_u *)&g_147bd6738 = (void *)sub_145ce7310;
    *(ptr_u *)&g_147bd6740 = (void *)&g_147bd6728;
    *(ptr_u *)&g_147bd6750 = (void *)&g_147bd6738;
    *(ptr_u *)&g_147bd6798 = (void *)sub_145ce7490;
    *(ptr_u *)&g_147bd6768 = (void *)sub_145982dc0;
    *(ptr_u *)&g_147bd6760 = (void *)&g_147bd6748;
    *(ptr_u *)&g_147bd6770 = (void *)&g_147bd6758;
    *(ptr_u *)&g_147bd6778 = (void *)sub_145982d50;
    *(ptr_u *)&g_147bd6780 = (void *)&g_147bd6768;
    *(ptr_u *)&g_147bd6790 = (void *)&g_147bd6778;
    *(ptr_u *)&g_147bd67a8 = (void *)sub_145ce74f0;
    *(ptr_u *)&g_147bd67a0 = (void *)&g_147bd6788;
    *(ptr_u *)&g_147bd67b0 = (void *)&g_147bd6798;
    *(ptr_u *)&g_147bd67b8 = (void *)sub_145ce7550;
    *(ptr_u *)&g_147bd67c0 = (void *)&g_147bd67a8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd67b8;
    atexit(sub_142ac1240);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v10 == 0) {
        *(uint64_u *)&g_14a922eb0 = 0;
    }
    *(uint128_u *)&g_147bd67d0 = 0;
    atexit(sub_142ac1280);
    *(ptr_u *)&g_149e24fc8 = (void *)&g_14632b5d0;
    *(ptr_u *)&g_149e24fd0 = (void *)&g_149e24fc8;
    atexit(sub_142ac13c0);
    sub_140b85030(((struct s_140b84d70_1 *)(&g_149e24e30)));
    sub_140b85030(((struct s_140b84d70_1 *)(&g_149e24e18)));
    sub_1457f5980(((struct s_14003aff0_32 *)(&g_149e24e48)));
    v16 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bd67e0 = 0;
    *(uint64_u *)&g_147bd67f0 = 0;
    *(uint64_u *)&g_147bd6800 = 0;
    *(uint64_u *)&g_147bd6810 = 0;
    *(ptr_u *)&g_147bd67e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd67f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6808 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6818 = (void *)sub_140004380;
    *(uint64_u *)&g_147bd6820 = 0;
    *(ptr_u *)&g_147bd6870 = (void *)sub_145ce75c0;
    *(uint64_u *)&g_147bd6830 = 0;
    *(ptr_u *)&g_147bd6890 = (void *)sub_14594df20;
    *(uint64_u *)&g_147bd6b30 = 0;
    *(uint64_u *)&g_147bd6aa0 = 0;
    *(uint64_u *)&g_147bd6ad0 = 0;
    *(uint64_u *)&g_147bd6e30 = 0;
    *(uint64_u *)&g_147bd6e80 = 0;
    *(uint64_u *)&g_147bd7210 = 0;
    *(uint64_u *)&g_147bd7260 = 0;
    *(uint64_u *)&g_147bd6b00 = 0;
    *(uint64_u *)&g_147bd6ed0 = 0;
    *(uint64_u *)&g_147bd72b0 = 0;
    *(uint64_u *)&g_147bd73d0 = 0;
    *(uint64_u *)&g_147bd7410 = 0;
    *(uint64_u *)&g_147bd7420 = 0;
    *(uint64_u *)&g_147bd7430 = 0;
    *(uint64_u *)&g_147bd7440 = 0;
    *(uint64_u *)&g_147bd7450 = 0;
    *(uint64_u *)&g_147bd7580 = 0;
    *(uint64_u *)&g_147bd75b0 = 0;
    *(uint64_u *)&g_147bd75c0 = 0;
    *(uint64_u *)&g_147bd6a70 = 0;
    *(uint64_u *)&g_147bd6de0 = 0;
    *(uint64_u *)&g_147bd71c0 = 0;
    *(ptr_u *)&g_147bd6a78 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6de8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd71c8 = (void *)sub_140004380;
    *(uint8_t *)&g_149e257f0 = 0;
    *(uint64_u *)&g_147bd6840 = 0;
    *(uint64_u *)&g_147bd6850 = 0;
    *(uint64_u *)&g_147bd68f0 = 0;
    *(uint64_u *)&g_147bd6900 = 0;
    *(uint64_u *)&g_147bd6910 = 0;
    *(uint64_u *)&g_147bd6920 = 0;
    *(uint64_u *)&g_147bd6930 = 0;
    *(uint64_u *)&g_147bd6940 = 0;
    *(uint64_u *)&g_147bd6950 = 0;
    *(uint64_u *)&g_147bd6960 = 0;
    *(uint64_u *)&g_147bd6970 = 0;
    *(uint64_u *)&g_147bd6980 = 0;
    *(uint64_u *)&g_147bd6990 = 0;
    *(uint64_u *)&g_147bd69a0 = 0;
    *(uint64_u *)&g_147bd69b0 = 0;
    *(uint64_u *)&g_147bd69c0 = 0;
    *(uint64_u *)&g_147bd69d0 = 0;
    *(uint64_u *)&g_147bd69e0 = 0;
    *(uint64_u *)&g_147bd69f0 = 0;
    *(uint64_u *)&g_147bd6a00 = 0;
    *(uint64_u *)&g_147bd6a10 = 0;
    *(uint64_u *)&g_147bd6a20 = 0;
    *(uint64_u *)&g_147bd6a30 = 0;
    *(uint64_u *)&g_147bd6a40 = 0;
    *(uint64_u *)&g_147bd6a50 = 0;
    *(uint64_u *)&g_147bd6a60 = 0;
    *(uint64_u *)&g_147bd6a80 = 0;
    *(uint64_u *)&g_147bd6a90 = 0;
    *(uint64_u *)&g_147bd6ab0 = 0;
    *(uint64_u *)&g_147bd6ac0 = 0;
    *(uint64_u *)&g_147bd6ae0 = 0;
    *(uint64_u *)&g_147bd6af0 = 0;
    *(uint64_u *)&g_147bd6b10 = 0;
    *(uint64_u *)&g_147bd6b20 = 0;
    *(uint64_u *)&g_147bd6b40 = 0;
    *(uint64_u *)&g_147bd6b50 = 0;
    *(uint64_u *)&g_147bd6b60 = 0;
    *(uint64_u *)&g_147bd6b70 = 0;
    *(uint64_u *)&g_147bd6b80 = 0;
    *(uint64_u *)&g_147bd6b90 = 0;
    *(uint64_u *)&g_147bd6ba0 = 0;
    *(uint64_u *)&g_147bd6bb0 = 0;
    *(uint64_u *)&g_147bd6bc0 = 0;
    *(uint64_u *)&g_147bd6bd0 = 0;
    *(uint64_u *)&g_147bd6be0 = 0;
    *(uint64_u *)&g_147bd6bf0 = 0;
    *(uint64_u *)&g_147bd6c00 = 0;
    *(uint64_u *)&g_147bd6c10 = 0;
    *(uint64_u *)&g_147bd6c20 = 0;
    *(uint64_u *)&g_147bd6c30 = 0;
    *(uint64_u *)&g_147bd6c40 = 0;
    *(uint64_u *)&g_147bd6c50 = 0;
    *(uint64_u *)&g_147bd6c60 = 0;
    *(uint64_u *)&g_147bd6c70 = 0;
    *(uint64_u *)&g_147bd6c80 = 0;
    *(uint64_u *)&g_147bd6c90 = 0;
    *(uint64_u *)&g_147bd6ca0 = 0;
    *(uint64_u *)&g_147bd6cb0 = 0;
    *(uint64_u *)&g_147bd6cc0 = 0;
    *(uint64_u *)&g_147bd6cd0 = 0;
    *(uint64_u *)&g_147bd6ce0 = 0;
    *(uint64_u *)&g_147bd6cf0 = 0;
    *(uint64_u *)&g_147bd6d00 = 0;
    *(uint64_u *)&g_147bd6d10 = 0;
    *(uint64_u *)&g_147bd6d20 = 0;
    *(uint64_u *)&g_147bd6d30 = 0;
    *(uint64_u *)&g_147bd6d40 = 0;
    *(uint64_u *)&g_147bd6d50 = 0;
    *(uint64_u *)&g_147bd6d60 = 0;
    *(uint64_u *)&g_147bd6d70 = 0;
    *(uint64_u *)&g_147bd6d80 = 0;
    *(uint64_u *)&g_147bd6d90 = 0;
    *(uint64_u *)&g_147bd6da0 = 0;
    *(uint64_u *)&g_147bd6db0 = 0;
    *(uint64_u *)&g_147bd6dc0 = 0;
    *(uint64_u *)&g_147bd6dd0 = 0;
    *(uint64_u *)&g_147bd6df0 = 0;
    *(uint64_u *)&g_147bd6e00 = 0;
    *(uint64_u *)&g_147bd6e10 = 0;
    *(uint64_u *)&g_147bd6e20 = 0;
    *(uint64_u *)&g_147bd6e40 = 0;
    *(uint64_u *)&g_147bd6e50 = 0;
    *(uint64_u *)&g_147bd6e60 = 0;
    *(uint64_u *)&g_147bd6e70 = 0;
    *(uint64_u *)&g_147bd6e90 = 0;
    *(uint64_u *)&g_147bd6ea0 = 0;
    *(uint64_u *)&g_147bd6eb0 = 0;
    *(uint64_u *)&g_147bd6ec0 = 0;
    *(uint64_u *)&g_147bd6ee0 = 0;
    *(uint64_u *)&g_147bd6ef0 = 0;
    *(uint64_u *)&g_147bd6f00 = 0;
    *(uint64_u *)&g_147bd6f10 = 0;
    *(uint64_u *)&g_147bd6f20 = 0;
    *(uint64_u *)&g_147bd6f30 = 0;
    *(uint64_u *)&g_147bd6f40 = 0;
    *(uint64_u *)&g_147bd6f50 = 0;
    *(uint64_u *)&g_147bd6f60 = 0;
    *(uint64_u *)&g_147bd6f70 = 0;
    *(uint64_u *)&g_147bd6f80 = 0;
    *(uint64_u *)&g_147bd6f90 = 0;
    *(uint64_u *)&g_147bd6fa0 = 0;
    *(uint64_u *)&g_147bd6fb0 = 0;
    *(uint64_u *)&g_147bd6fc0 = 0;
    *(uint64_u *)&g_147bd6fd0 = 0;
    *(uint64_u *)&g_147bd6fe0 = 0;
    *(uint64_u *)&g_147bd6ff0 = 0;
    *(uint64_u *)&g_147bd7000 = 0;
    *(uint64_u *)&g_147bd7010 = 0;
    *(uint64_u *)&g_147bd7020 = 0;
    *(uint64_u *)&g_147bd7030 = 0;
    *(uint64_u *)&g_147bd7040 = 0;
    *(uint64_u *)&g_147bd7050 = 0;
    *(uint64_u *)&g_147bd7060 = 0;
    *(uint64_u *)&g_147bd7070 = 0;
    *(uint64_u *)&g_147bd7080 = 0;
    *(uint64_u *)&g_147bd7090 = 0;
    *(uint64_u *)&g_147bd70a0 = 0;
    *(uint64_u *)&g_147bd70b0 = 0;
    *(uint64_u *)&g_147bd70c0 = 0;
    *(uint64_u *)&g_147bd70d0 = 0;
    *(uint64_u *)&g_147bd70e0 = 0;
    *(uint64_u *)&g_147bd70f0 = 0;
    *(uint64_u *)&g_147bd7100 = 0;
    *(uint64_u *)&g_147bd7110 = 0;
    *(uint64_u *)&g_147bd7120 = 0;
    *(uint64_u *)&g_147bd7130 = 0;
    *(uint64_u *)&g_147bd7140 = 0;
    *(uint64_u *)&g_147bd7150 = 0;
    *(uint64_u *)&g_147bd7160 = 0;
    *(uint64_u *)&g_147bd7170 = 0;
    *(uint64_u *)&g_147bd7180 = 0;
    *(uint64_u *)&g_147bd7190 = 0;
    *(uint64_u *)&g_147bd71a0 = 0;
    *(uint64_u *)&g_147bd71b0 = 0;
    *(uint64_u *)&g_147bd71d0 = 0;
    *(uint64_u *)&g_147bd71e0 = 0;
    *(uint64_u *)&g_147bd71f0 = 0;
    *(uint64_u *)&g_147bd7200 = 0;
    *(uint64_u *)&g_147bd7220 = 0;
    *(uint64_u *)&g_147bd7230 = 0;
    *(uint64_u *)&g_147bd7240 = 0;
    *(uint64_u *)&g_147bd7250 = 0;
    *(uint64_u *)&g_147bd7270 = 0;
    *(uint64_u *)&g_147bd7280 = 0;
    *(uint64_u *)&g_147bd7290 = 0;
    *(uint64_u *)&g_147bd72a0 = 0;
    *(uint64_u *)&g_147bd72c0 = 0;
    *(uint64_u *)&g_147bd72d0 = 0;
    *(uint64_u *)&g_147bd72e0 = 0;
    *(uint64_u *)&g_147bd72f0 = 0;
    *(uint64_u *)&g_147bd7300 = 0;
    *(uint64_u *)&g_147bd7310 = 0;
    *(uint64_u *)&g_147bd73e0 = 0;
    *(uint64_u *)&g_147bd73f0 = 0;
    *(uint64_u *)&g_147bd7400 = 0;
    *(uint64_u *)&g_147bd7460 = 0;
    *(uint64_u *)&g_147bd7470 = 0;
    *(uint64_u *)&g_147bd7480 = 0;
    *(uint64_u *)&g_147bd7490 = 0;
    *(uint64_u *)&g_147bd74a0 = 0;
    *(uint64_u *)&g_147bd74b0 = 0;
    *(uint64_u *)&g_147bd7570 = 0;
    *(uint64_u *)&g_147bd7590 = 0;
    *(uint64_u *)&g_147bd75a0 = 0;
    *(ptr_u *)&g_147bd6848 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd6858 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd68f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6908 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6918 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6928 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6938 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6948 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6958 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6968 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6978 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6988 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6998 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd69a8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd69b8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd69c8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd69d8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd69e8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd69f8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6a08 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6a18 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6a28 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6a38 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6a48 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6a58 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6a68 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6a88 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6a98 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6ab8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6ac8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6ae8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6af8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6b18 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6b28 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6b48 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6b58 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6b68 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6b78 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6b88 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6b98 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6ba8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6bb8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6bc8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6bd8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6be8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6bf8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6c08 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6c18 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6c28 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6c38 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6c48 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6c58 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6c68 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6c78 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6c88 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6c98 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6ca8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6cb8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6cc8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6cd8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6ce8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6cf8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6d08 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6d18 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6d28 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6d38 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6d48 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6d58 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6d68 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6d78 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6d88 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6d98 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6da8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6db8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6dc8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6dd8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6df8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6e08 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6e18 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6e28 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6e48 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6e58 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6e68 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6e78 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6e98 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6ea8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6eb8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6ec8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6ee8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6ef8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6f08 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6f18 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6f28 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6f38 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6f48 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6f58 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6f68 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6f78 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6f88 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6f98 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6fa8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6fb8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6fc8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6fd8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd6fe8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd6ff8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd7008 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd7018 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd7028 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd7038 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd7048 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd7058 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd7068 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd7078 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd7088 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd7098 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd70a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd70b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd70c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd70d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd70e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd70f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd7108 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd7118 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd7128 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd7138 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd7148 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd7158 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd7168 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd7178 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd7188 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd7198 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd71a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd71b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd71d8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd71e8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd71f8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd7208 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd7228 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd7238 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd7248 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd7258 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd7278 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd7288 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd7298 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd72a8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd72c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd72d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd72e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd72f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd7308 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd7318 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd73f8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd7408 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd7468 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd7478 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd7488 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd7498 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd74a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bd74b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bd7578 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd7598 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd75a8 = (void *)sub_144084030;
    *(uint8_t *)&g_149e25730 = 0;
    *(uint128_u *)&g_149e25720 = 0;
    *(uint128_u *)&g_149e25741 = 0;
    *(uint128_u *)&g_149e25738 = 0;
    *(uint64_u *)&g_149e25778 = 0;
    *(v256_u *)&g_149e25758 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149e257eb = 0;
    *(uint32_u *)&g_149e257e8 = 0;
    *(ptr_u *)&g_147bd6828 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6880 = (void *)sub_145ce75d0;
    *(ptr_u *)&g_147bd68a0 = (void *)sub_14594ded0;
    *(ptr_u *)&g_147bd73e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6838 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd68b0 = (void *)sub_14594ddb0;
    *(ptr_u *)&g_147bd68d0 = (void *)sub_14594de00;
    *(ptr_u *)&g_147bd6860 = (void *)sub_145ce75b0;
    *(uint64_u *)&g_147bd6868 = v16;
    *(ptr_u *)&g_147bd68c0 = (void *)sub_14594df70;
    *(ptr_u *)&g_147bd68e0 = (void *)sub_14594dd20;
    *(ptr_u *)&g_147bd6888 = (void *)&g_147bd6870;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd68e0;
    *(ptr_u *)&g_147bd6878 = (void *)&g_147bd6860;
    *(ptr_u *)&g_147bd6ad8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6e88 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd7268 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd68a8 = (void *)&g_147bd6890;
    *(ptr_u *)&g_147bd6b38 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6898 = (void *)&g_147bd6880;
    *(ptr_u *)&g_147bd7340 = (void *)sub_145a05190;
    *(ptr_u *)&g_147bd68c8 = (void *)&g_147bd68b0;
    *(ptr_u *)&g_147bd7330 = (void *)sub_145a05200;
    *(ptr_u *)&g_147bd68b8 = (void *)&g_147bd68a0;
    *(ptr_u *)&g_147bd7350 = (void *)sub_145ce75f0;
    *(ptr_u *)&g_147bd68e8 = (void *)&g_147bd68d0;
    *(ptr_u *)&g_147bd7360 = (void *)sub_145a052c0;
    *(ptr_u *)&g_147bd68d8 = (void *)&g_147bd68c0;
    *(ptr_u *)&g_147bd7380 = (void *)sub_145a05010;
    *(ptr_u *)&g_147bd6aa8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6e38 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd7218 = (void *)sub_140004380;
    v17 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bd7370 = (void *)sub_145a05250;
    *(ptr_u *)&g_147bd6b08 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd6ed8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd72b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd7390 = (void *)sub_145a05100;
    *(ptr_u *)&g_147bd73a0 = (void *)sub_145a05060;
    *(ptr_u *)&g_147bd7320 = (void *)sub_145ce75e0;
    *(ptr_u *)&g_147bd73c0 = (void *)sub_145a04f50;
    *(ptr_u *)&g_147bd73b0 = (void *)sub_145a050b0;
    *(ptr_u *)&g_147bd7338 = (void *)&g_147bd7320;
    *(ptr_u *)&g_147bd7428 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd73d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd7418 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd7358 = (void *)&g_147bd7340;
    *(ptr_u *)&g_147bd7448 = (void *)sub_140004380;
    *(uint64_u *)&g_147bd7328 = v17;
    *(ptr_u *)&g_147bd7438 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd7378 = (void *)&g_147bd7360;
    *(ptr_u *)&g_147bd74c0 = (void *)sub_145ce7640;
    *(ptr_u *)&g_147bd7348 = (void *)&g_147bd7330;
    *(ptr_u *)&g_147bd7458 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd7398 = (void *)&g_147bd7380;
    *(ptr_u *)&g_147bd74f0 = (void *)sub_1459ca590;
    *(ptr_u *)&g_147bd7368 = (void *)&g_147bd7350;
    *(ptr_u *)&g_147bd74d0 = (void *)sub_1459ca770;
    *(ptr_u *)&g_147bd73b8 = (void *)&g_147bd73a0;
    *(ptr_u *)&g_147bd7500 = (void *)sub_1459ca520;
    *(ptr_u *)&g_147bd7388 = (void *)&g_147bd7370;
    *(ptr_u *)&g_147bd74e0 = (void *)sub_1459ca7c0;
    *(ptr_u *)&g_147bd74c8 = (void *)&g_147bd73c0;
    *(ptr_u *)&g_147bd7530 = (void *)sub_1459ca860;
    *(ptr_u *)&g_147bd73a8 = (void *)&g_147bd7390;
    *(ptr_u *)&g_147bd7510 = (void *)sub_1459ca5e0;
    *(ptr_u *)&g_147bd74e8 = (void *)&g_147bd74d0;
    *(ptr_u *)&g_147bd7540 = (void *)sub_1459ca6b0;
    *(ptr_u *)&g_147bd73c8 = (void *)&g_147bd73b0;
    *(ptr_u *)&g_147bd7520 = (void *)sub_1459ca810;
    *(ptr_u *)&g_147bd7508 = (void *)&g_147bd74f0;
    *(ptr_u *)&g_147bd7588 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd74d8 = (void *)&g_147bd74c0;
    *(ptr_u *)&g_147bd7550 = (void *)sub_1459ca640;
    *(ptr_u *)&g_147bd7528 = (void *)&g_147bd7510;
    *(ptr_u *)&g_147bd75c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd74f8 = (void *)&g_147bd74e0;
    *(ptr_u *)&g_147bd7560 = (void *)sub_1459ca470;
    *(ptr_u *)&g_147bd7548 = (void *)&g_147bd7530;
    *(ptr_u *)&g_147bd75e0 = (void *)sub_145a25940;
    *(ptr_u *)&g_147bd7518 = (void *)&g_147bd7500;
    *(ptr_u *)&g_147bd75b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd7568 = (void *)&g_147bd7550;
    *(ptr_u *)&g_147bd75f0 = (void *)sub_145a25a00;
    *(ptr_u *)&g_147bd7538 = (void *)&g_147bd7520;
    *(ptr_u *)&g_147bd75d0 = (void *)sub_145a258f0;
    *(ptr_u *)&g_147bd75e8 = (void *)&g_147bd75d0;
    *(ptr_u *)&g_147bd7558 = (void *)&g_147bd7540;
    *(ptr_u *)&g_147bd7600 = (void *)sub_145a25990;
    *(ptr_u *)&g_147bd7608 = (void *)&g_147bd75f0;
    *(ptr_u *)&g_147bd75d8 = (void *)&g_147bd7560;
    *(ptr_u *)&g_147bd7610 = (void *)sub_145a25840;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd7610;
    *(ptr_u *)&g_147bd75f8 = (void *)&g_147bd75e0;
    *(ptr_u *)&g_147bd7618 = (void *)&g_147bd7600;
    atexit(sub_142ac13d0);
    *(uint64_u *)&g_147bd7650 = 0;
    *(uint64_u *)&g_147bd7660 = 0;
    *(uint64_u *)&g_147bd7640 = 0;
    *(uint64_u *)&g_147bd7620 = 0;
    *(uint64_u *)&g_147bd7670 = 0;
    *(uint64_u *)&g_147bd7630 = 0;
    *(uint64_u *)&g_147bd7680 = 0;
    *(uint64_u *)&g_147bd7690 = 0;
    *(uint64_u *)&g_147bd76a0 = 0;
    *(uint64_u *)&g_147bd76b0 = 0;
    *(uint8_t *)&g_1492e0028 = 0;
    *(ptr_u *)&g_147bd7638 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd7688 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd7698 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd76a8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd76b8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd7658 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd7668 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd7648 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd7628 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd76d0 = (void *)sub_1459c96e0;
    *(v256_u *)&g_1492dff80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492dff98 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1492e0023 = 0;
    *(uint32_u *)&g_1492e0020 = 0;
    *(ptr_u *)&g_147bd76c0 = (void *)sub_1459c9690;
    v18 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bd7678 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd76d8 = (void *)&g_147bd76c0;
    *(ptr_u *)&g_147bd76e0 = (void *)sub_1459c9620;
    *(ptr_u *)&g_147bd76f0 = (void *)sub_1459c9580;
    *(ptr_u *)&g_147bd76f8 = (void *)&g_147bd76e0;
    *(ptr_u *)&g_147bd7710 = (void *)sub_1459c94a0;
    *(ptr_u *)&g_147bd7700 = (void *)sub_1459c9510;
    *(ptr_u *)&g_147bd7718 = (void *)&g_147bd7700;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd7710;
    *(uint64_u *)&g_147bd76c8 = v18;
    *(ptr_u *)&g_147bd76e8 = (void *)&g_147bd76d0;
    *(ptr_u *)&g_147bd7708 = (void *)&g_147bd76f0;
    atexit(sub_142ac1490);
    v19 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bd7760 = 0;
    *(uint64_u *)&g_147bd7720 = 0;
    *(uint64_u *)&g_147bd7730 = 0;
    *(uint64_u *)&g_147bd7740 = 0;
    *(uint64_u *)&g_147bd7750 = 0;
    *(uint64_u *)&g_147bd7770 = 0;
    *(uint64_u *)&g_147bd7780 = 0;
    *(uint64_u *)&g_147bd7790 = 0;
    *(uint64_u *)&g_147bd77a0 = 0;
    *(uint64_u *)&g_147bd77b0 = 0;
    *(uint64_u *)&g_147bd77c0 = 0;
    *(uint64_u *)&g_147bd77d0 = 0;
    *(uint64_u *)&g_147bd77e0 = 0;
    *(uint64_u *)&g_147bd77f0 = 0;
    *(uint64_u *)&g_147bd7800 = 0;
    *(ptr_u *)&g_147bd7728 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd7738 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd7748 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd7758 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd7778 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd7788 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd7798 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd77a8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd77b8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd77c8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd77d8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd77e8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd77f8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd7808 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd7768 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd7820 = (void *)sub_145ce7660;
    *(ptr_u *)&g_147bd7830 = (void *)sub_145ce7670;
    *(ptr_u *)&g_147bd7810 = (void *)sub_145ce7650;
    *(ptr_u *)&g_147bd7840 = (void *)sub_145983d50;
    *(ptr_u *)&g_147bd7850 = (void *)sub_145983ce0;
    *(ptr_u *)&g_147bd7828 = (void *)&g_147bd7810;
    *(ptr_u *)&g_147bd7860 = (void *)sub_145983c60;
    *(ptr_u *)&g_147bd7870 = (void *)sub_145983e40;
    *(uint64_u *)&g_147bd7818 = v19;
    *(ptr_u *)&g_147bd7848 = (void *)&g_147bd7830;
    *(ptr_u *)&g_147bd7880 = (void *)sub_145983ea0;
    *(ptr_u *)&g_147bd7890 = (void *)sub_145983da0;
    *(ptr_u *)&g_147bd7838 = (void *)&g_147bd7820;
    *(ptr_u *)&g_147bd7868 = (void *)&g_147bd7850;
    *(ptr_u *)&g_147bd78a0 = (void *)sub_145983c10;
    *(ptr_u *)&g_147bd78b0 = (void *)sub_145983ba0;
    *(ptr_u *)&g_147bd7858 = (void *)&g_147bd7840;
    *(ptr_u *)&g_147bd7888 = (void *)&g_147bd7870;
    *(ptr_u *)&g_147bd78c0 = (void *)sub_145983b50;
    *(ptr_u *)&g_147bd78d0 = (void *)sub_145983a90;
    *(ptr_u *)&g_147bd7878 = (void *)&g_147bd7860;
    *(ptr_u *)&g_147bd78a8 = (void *)&g_147bd7890;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd78d0;
    *(ptr_u *)&g_147bd7898 = (void *)&g_147bd7880;
    *(ptr_u *)&g_147bd78c8 = (void *)&g_147bd78b0;
    *(ptr_u *)&g_147bd78b8 = (void *)&g_147bd78a0;
    *(ptr_u *)&g_147bd78d8 = (void *)&g_147bd78c0;
    *(uint64_u *)&g_147bd78e8 = 127;
    *(uint64_u *)&g_147bd78e0 = 0xffffffff00000000;
    *(uint32_u *)&g_147bd78f0 = 0;
    *(uint32_u *)&g_147bd78fc = 1000;
    *(uint64_u *)&g_147bd7908 = 127;
    *(uint64_u *)&g_147bd7900 = 0xffffffff00000000;
    *(uint32_u *)&g_147bd7910 = 0;
    *(uint32_u *)&g_147bd791c = 1000;
    *(v256_u *)&g_147bd7990 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bd7930 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bd7950 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bd7970 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bd79a0 = v256(0, 0, 0, 0);
    atexit(sub_142ac1550);
    *(uint8_t *)&g_147bd7ac8 = 0;
    *(v256_u *)&g_147bd7ad0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bd7af0 = v256(0, 0, 0, 0);
    *(uint128_u *)&g_147bd7a40 = 0;
    *(uint64_u *)&g_147bd7a50 = 0;
    *(uint32_u *)&g_147bd7ac0 = 0;
    *(uint32_u *)&g_147bd7ac3 = 0;
    atexit(sub_142ac1cb0);
    v20 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bd8630 = 0;
    *(uint64_u *)&g_147bd8640 = 0;
    *(uint64_u *)&g_147bd8650 = 0;
    *(uint64_u *)&g_147bd8660 = 0;
    *(uint64_u *)&g_147bd8670 = 0;
    *(uint64_u *)&g_147bd8680 = 0;
    *(uint64_u *)&g_147bd8690 = 0;
    *(uint64_u *)&g_147bd86a0 = 0;
    *(uint64_u *)&g_147bd86b0 = 0;
    *(uint64_u *)&g_147bd86c0 = 0;
    *(uint64_u *)&g_147bd86d0 = 0;
    *(ptr_u *)&g_147bd8658 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd8668 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd8678 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd8688 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd8698 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd86a8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd86b8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd86c8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bd86d8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bd7b60 = (void *)sub_1412be970;
    *(ptr_u *)&g_147bd7b70 = (void *)sub_145ac63f0;
    *(ptr_u *)&g_147bd7b90 = (void *)sub_145ce7680;
    *(ptr_u *)&g_147bd7b80 = (void *)sub_145ac6370;
    *(ptr_u *)&g_147bd7b78 = (void *)&g_147bd7b60;
    *(ptr_u *)&g_147bd7ba0 = (void *)sub_145ce76e0;
    *(ptr_u *)&g_147bd7bb0 = (void *)sub_145ce7740;
    *(ptr_u *)&g_147bd7b98 = (void *)&g_147bd7b80;
    *(ptr_u *)&g_147bd7bd0 = (void *)sub_145ce7800;
    *(uint64_u *)&g_147bd7b68 = v20;
    *(ptr_u *)&g_147bd7bc0 = (void *)sub_145ce77a0;
    *(ptr_u *)&g_147bd7bb8 = (void *)&g_147bd7ba0;
    *(ptr_u *)&g_147bd7be0 = (void *)sub_145ce7860;
    *(ptr_u *)&g_147bd7b88 = (void *)&g_147bd7b70;
    *(ptr_u *)&g_147bd7bf0 = (void *)sub_145ce78c0;
    *(ptr_u *)&g_147bd7bd8 = (void *)&g_147bd7bc0;
    *(ptr_u *)&g_147bd7c10 = (void *)sub_145ce7980;
    *(ptr_u *)&g_147bd7ba8 = (void *)&g_147bd7b90;
    *(ptr_u *)&g_147bd7c00 = (void *)sub_145ce7920;
    *(ptr_u *)&g_147bd7bf8 = (void *)&g_147bd7be0;
    *(ptr_u *)&g_147bd7c20 = (void *)sub_145ce79e0;
    *(ptr_u *)&g_147bd7bc8 = (void *)&g_147bd7bb0;
    *(ptr_u *)&g_147bd7c30 = (void *)sub_145ce7a40;
    *(ptr_u *)&g_147bd7c18 = (void *)&g_147bd7c00;
    *(ptr_u *)&g_147bd7c50 = (void *)sub_145ce7b00;
    *(ptr_u *)&g_147bd7be8 = (void *)&g_147bd7bd0;
    *(ptr_u *)&g_147bd7c40 = (void *)sub_145ce7aa0;
    *(ptr_u *)&g_147bd7c38 = (void *)&g_147bd7c20;
    *(ptr_u *)&g_147bd7c60 = (void *)sub_145ce7b60;
    *(ptr_u *)&g_147bd7c08 = (void *)&g_147bd7bf0;
    *(ptr_u *)&g_147bd7c70 = (void *)sub_145ce7bc0;
    *(ptr_u *)&g_147bd7c58 = (void *)&g_147bd7c40;
    *(ptr_u *)&g_147bd7c90 = (void *)sub_145ac6440;
    *(ptr_u *)&g_147bd7c28 = (void *)&g_147bd7c10;
    *(ptr_u *)&g_147bd7c80 = (void *)sub_145ac64c0;
    *(ptr_u *)&g_147bd7c78 = (void *)&g_147bd7c60;
    *(ptr_u *)&g_147bd7ca0 = (void *)sub_145ce7c20;
    *(ptr_u *)&g_147bd7c48 = (void *)&g_147bd7c30;
    *(ptr_u *)&g_147bd7cb0 = (void *)sub_145ce7c80;
    *(ptr_u *)&g_147bd7c98 = (void *)&g_147bd7c80;
    *(ptr_u *)&g_147bd7cd0 = (void *)sub_145ce7d40;
    *(ptr_u *)&g_147bd7c68 = (void *)&g_147bd7c50;
    *(ptr_u *)&g_147bd7cc0 = (void *)sub_145ce7ce0;
    *(ptr_u *)&g_147bd7cb8 = (void *)&g_147bd7ca0;
    *(ptr_u *)&g_147bd7ce0 = (void *)sub_145ce7da0;
    *(ptr_u *)&g_147bd7c88 = (void *)&g_147bd7c70;
    *(ptr_u *)&g_147bd7cf0 = (void *)sub_145ce7e00;
    *(ptr_u *)&g_147bd7cd8 = (void *)&g_147bd7cc0;
    *(ptr_u *)&g_147bd7d10 = (void *)sub_1459be350;
    *(ptr_u *)&g_147bd7ca8 = (void *)&g_147bd7c90;
    *(ptr_u *)&g_147bd7d00 = (void *)sub_1459be3d0;
    *(ptr_u *)&g_147bd7cf8 = (void *)&g_147bd7ce0;
    *(ptr_u *)&g_147bd7d20 = (void *)sub_145ce7e60;
    *(ptr_u *)&g_147bd7cc8 = (void *)&g_147bd7cb0;
    *(ptr_u *)&g_147bd7d30 = (void *)sub_145ce7ed0;
    *(ptr_u *)&g_147bd7d18 = (void *)&g_147bd7d00;
    *(ptr_u *)&g_147bd7d50 = (void *)sub_145ac6590;
    *(ptr_u *)&g_147bd7ce8 = (void *)&g_147bd7cd0;
    *(ptr_u *)&g_147bd7d40 = (void *)sub_145ce7f30;
    *(ptr_u *)&g_147bd7d38 = (void *)&g_147bd7d20;
    *(ptr_u *)&g_147bd7d60 = (void *)sub_145ac6510;
    *(ptr_u *)&g_147bd7d08 = (void *)&g_147bd7cf0;
    *(ptr_u *)&g_147bd7d70 = (void *)sub_145ce7f90;
    *(ptr_u *)&g_147bd7d58 = (void *)&g_147bd7d40;
    *(ptr_u *)&g_147bd7d90 = (void *)sub_145ce8050;
    *(ptr_u *)&g_147bd7d28 = (void *)&g_147bd7d10;
    *(ptr_u *)&g_147bd7d80 = (void *)sub_145ce7ff0;
    *(ptr_u *)&g_147bd7d78 = (void *)&g_147bd7d60;
    *(ptr_u *)&g_147bd7da0 = (void *)sub_145ce80b0;
    *(ptr_u *)&g_147bd7d48 = (void *)&g_147bd7d30;
    *(ptr_u *)&g_147bd7db0 = (void *)sub_145ce8110;
    *(ptr_u *)&g_147bd7d98 = (void *)&g_147bd7d80;
    *(ptr_u *)&g_147bd7dd0 = (void *)sub_145a75780;
    *(ptr_u *)&g_147bd7d68 = (void *)&g_147bd7d50;
    *(ptr_u *)&g_147bd7dc0 = (void *)sub_145964370;
    *(ptr_u *)&g_147bd7db8 = (void *)&g_147bd7da0;
    *(ptr_u *)&g_147bd7de0 = (void *)sub_145a75700;
    *(ptr_u *)&g_147bd7d88 = (void *)&g_147bd7d70;
    *(ptr_u *)&g_147bd7df0 = (void *)sub_145a75690;
    *(ptr_u *)&g_147bd7dd8 = (void *)&g_147bd7dc0;
    *(ptr_u *)&g_147bd7e10 = (void *)sub_145a834c0;
    *(ptr_u *)&g_147bd7da8 = (void *)&g_147bd7d90;
    *(ptr_u *)&g_147bd7e00 = (void *)sub_145ce8170;
    *(ptr_u *)&g_147bd7df8 = (void *)&g_147bd7de0;
    *(ptr_u *)&g_147bd7e20 = (void *)sub_145a83510;
    *(ptr_u *)&g_147bd7dc8 = (void *)&g_147bd7db0;
    *(ptr_u *)&g_147bd7e30 = (void *)sub_145a83420;
    *(ptr_u *)&g_147bd7e18 = (void *)&g_147bd7e00;
    *(ptr_u *)&g_147bd7e50 = (void *)sub_145ac65e0;
    *(ptr_u *)&g_147bd7de8 = (void *)&g_147bd7dd0;
    *(ptr_u *)&g_147bd7e40 = (void *)sub_145ac6660;
    *(ptr_u *)&g_147bd7e38 = (void *)&g_147bd7e20;
    *(ptr_u *)&g_147bd7e60 = (void *)sub_145ce81d0;
    *(ptr_u *)&g_147bd7e08 = (void *)&g_147bd7df0;
    *(ptr_u *)&g_147bd7e70 = (void *)sub_145ac6730;
    *(ptr_u *)&g_147bd7e58 = (void *)&g_147bd7e40;
    *(ptr_u *)&g_147bd7e90 = (void *)sub_145ce8230;
    *(ptr_u *)&g_147bd7e28 = (void *)&g_147bd7e10;
    *(ptr_u *)&g_147bd7e80 = (void *)sub_145ac66b0;
    *(ptr_u *)&g_147bd7e78 = (void *)&g_147bd7e60;
    *(ptr_u *)&g_147bd7ea0 = (void *)sub_145ce8290;
    *(ptr_u *)&g_147bd7e48 = (void *)&g_147bd7e30;
    *(ptr_u *)&g_147bd7eb0 = (void *)sub_145ce82f0;
    *(ptr_u *)&g_147bd7e98 = (void *)&g_147bd7e80;
    *(ptr_u *)&g_147bd7ed0 = (void *)sub_145ce83b0;
    *(ptr_u *)&g_147bd7e68 = (void *)&g_147bd7e50;
    *(ptr_u *)&g_147bd7ec0 = (void *)sub_145ce8350;
    *(ptr_u *)&g_147bd7eb8 = (void *)&g_147bd7ea0;
    *(ptr_u *)&g_147bd7ee0 = (void *)sub_145ac6800;
    *(ptr_u *)&g_147bd7e88 = (void *)&g_147bd7e70;
    *(ptr_u *)&g_147bd7ef0 = (void *)sub_145ac6780;
    *(ptr_u *)&g_147bd7ed8 = (void *)&g_147bd7ec0;
    *(ptr_u *)&g_147bd7f10 = (void *)sub_145ce8470;
    *(ptr_u *)&g_147bd7ea8 = (void *)&g_147bd7e90;
    *(ptr_u *)&g_147bd7f00 = (void *)sub_145ce8410;
    *(ptr_u *)&g_147bd7ef8 = (void *)&g_147bd7ee0;
    *(ptr_u *)&g_147bd7f20 = (void *)sub_145ce84d0;
    *(ptr_u *)&g_147bd7ec8 = (void *)&g_147bd7eb0;
    *(ptr_u *)&g_147bd7f30 = (void *)sub_145ce8530;
    *(ptr_u *)&g_147bd7f18 = (void *)&g_147bd7f00;
    *(ptr_u *)&g_147bd7f50 = (void *)sub_145ac68d0;
    *(ptr_u *)&g_147bd7ee8 = (void *)&g_147bd7ed0;
    *(ptr_u *)&g_147bd7f40 = (void *)sub_145ce8590;
    *(ptr_u *)&g_147bd7f38 = (void *)&g_147bd7f20;
    *(ptr_u *)&g_147bd7f60 = (void *)sub_145ac6850;
    *(ptr_u *)&g_147bd7f08 = (void *)&g_147bd7ef0;
    *(ptr_u *)&g_147bd7f70 = (void *)sub_145ce85f0;
    *(ptr_u *)&g_147bd7f58 = (void *)&g_147bd7f40;
    *(ptr_u *)&g_147bd7f90 = (void *)sub_145ce86d0;
    *(ptr_u *)&g_147bd7f28 = (void *)&g_147bd7f10;
    *(ptr_u *)&g_147bd7f80 = (void *)sub_145ce8660;
    *(ptr_u *)&g_147bd7f78 = (void *)&g_147bd7f60;
    *(ptr_u *)&g_147bd7fa0 = (void *)sub_145ce8730;
    *(ptr_u *)&g_147bd7f48 = (void *)&g_147bd7f30;
    *(ptr_u *)&g_147bd7fb0 = (void *)sub_145ce8790;
    *(ptr_u *)&g_147bd7f98 = (void *)&g_147bd7f80;
    *(ptr_u *)&g_147bd7fd0 = (void *)sub_145ac69a0;
    *(ptr_u *)&g_147bd7f68 = (void *)&g_147bd7f50;
    *(ptr_u *)&g_147bd7fc0 = (void *)sub_145ce87f0;
    *(ptr_u *)&g_147bd7fb8 = (void *)&g_147bd7fa0;
    *(ptr_u *)&g_147bd7fe0 = (void *)sub_145ac6920;
    *(ptr_u *)&g_147bd7f88 = (void *)&g_147bd7f70;
    *(ptr_u *)&g_147bd7ff0 = (void *)sub_145ce8850;
    *(ptr_u *)&g_147bd7fd8 = (void *)&g_147bd7fc0;
    *(ptr_u *)&g_147bd8010 = (void *)sub_145ac69f0;
    *(ptr_u *)&g_147bd7fa8 = (void *)&g_147bd7f90;
    *(ptr_u *)&g_147bd8000 = (void *)sub_145ac6a70;
    *(ptr_u *)&g_147bd7ff8 = (void *)&g_147bd7fe0;
    *(ptr_u *)&g_147bd8020 = (void *)sub_145ac6b40;
    *(ptr_u *)&g_147bd7fc8 = (void *)&g_147bd7fb0;
    *(ptr_u *)&g_147bd8030 = (void *)sub_145ac6ac0;
    *(ptr_u *)&g_147bd8018 = (void *)&g_147bd8000;
    *(ptr_u *)&g_147bd8050 = (void *)sub_145ac6b90;
    *(ptr_u *)&g_147bd7fe8 = (void *)&g_147bd7fd0;
    *(ptr_u *)&g_147bd8040 = (void *)sub_145ac6c10;
    *(ptr_u *)&g_147bd8038 = (void *)&g_147bd8020;
    *(ptr_u *)&g_147bd8060 = (void *)sub_145ce88b0;
    *(ptr_u *)&g_147bd8008 = (void *)&g_147bd7ff0;
    *(ptr_u *)&g_147bd8070 = (void *)sub_145ce8910;
    *(ptr_u *)&g_147bd8058 = (void *)&g_147bd8040;
    *(ptr_u *)&g_147bd8090 = (void *)sub_145ce89d0;
    *(ptr_u *)&g_147bd8028 = (void *)&g_147bd8010;
    *(ptr_u *)&g_147bd8080 = (void *)sub_145ce8970;
    *(ptr_u *)&g_147bd8078 = (void *)&g_147bd8060;
    *(ptr_u *)&g_147bd80a0 = (void *)sub_145ce8a30;
    *(ptr_u *)&g_147bd8048 = (void *)&g_147bd8030;
    *(ptr_u *)&g_147bd80b0 = (void *)sub_145ce8aa0;
    *(ptr_u *)&g_147bd8098 = (void *)&g_147bd8080;
    *(ptr_u *)&g_147bd80d0 = (void *)sub_14587cc10;
    *(ptr_u *)&g_147bd8068 = (void *)&g_147bd8050;
    *(ptr_u *)&g_147bd80c0 = (void *)sub_145ce8b00;
    *(ptr_u *)&g_147bd80b8 = (void *)&g_147bd80a0;
    *(ptr_u *)&g_147bd80e0 = (void *)sub_14587cd20;
    *(ptr_u *)&g_147bd8088 = (void *)&g_147bd8070;
    *(ptr_u *)&g_147bd80f0 = (void *)sub_14587ccb0;
    *(ptr_u *)&g_147bd80d8 = (void *)&g_147bd80c0;
    *(ptr_u *)&g_147bd8110 = (void *)sub_141b82c20;
    *(ptr_u *)&g_147bd80a8 = (void *)&g_147bd8090;
    *(ptr_u *)&g_147bd8100 = (void *)sub_14587cc60;
    *(ptr_u *)&g_147bd80f8 = (void *)&g_147bd80e0;
    *(ptr_u *)&g_147bd8120 = (void *)sub_145ce8b60;
    *(ptr_u *)&g_147bd80c8 = (void *)&g_147bd80b0;
    *(ptr_u *)&g_147bd8130 = (void *)sub_145ce8bd0;
    *(ptr_u *)&g_147bd8118 = (void *)&g_147bd8100;
    *(ptr_u *)&g_147bd8150 = (void *)sub_145ce8c90;
    *(ptr_u *)&g_147bd80e8 = (void *)&g_147bd80d0;
    *(ptr_u *)&g_147bd8140 = (void *)sub_145ce8c30;
    *(ptr_u *)&g_147bd8138 = (void *)&g_147bd8120;
    *(ptr_u *)&g_147bd8160 = (void *)sub_145ac6ce0;
    *(ptr_u *)&g_147bd8108 = (void *)&g_147bd80f0;
    *(ptr_u *)&g_147bd8170 = (void *)sub_145ac6c60;
    *(ptr_u *)&g_147bd8158 = (void *)&g_147bd8140;
    *(ptr_u *)&g_147bd8190 = (void *)sub_145ce8d60;
    *(ptr_u *)&g_147bd8128 = (void *)&g_147bd8110;
    *(ptr_u *)&g_147bd8180 = (void *)sub_145ce8d00;
    *(ptr_u *)&g_147bd8178 = (void *)&g_147bd8160;
    *(ptr_u *)&g_147bd81a0 = (void *)sub_145ce8dc0;
    *(ptr_u *)&g_147bd8148 = (void *)&g_147bd8130;
    *(ptr_u *)&g_147bd81b0 = (void *)sub_145ce8e20;
    *(ptr_u *)&g_147bd8198 = (void *)&g_147bd8180;
    *(ptr_u *)&g_147bd81d0 = (void *)sub_145ce8ef0;
    *(ptr_u *)&g_147bd8168 = (void *)&g_147bd8150;
    *(ptr_u *)&g_147bd81c0 = (void *)sub_145ce8e90;
    *(ptr_u *)&g_147bd81b8 = (void *)&g_147bd81a0;
    *(ptr_u *)&g_147bd81e0 = (void *)sub_145af9500;
    *(ptr_u *)&g_147bd8188 = (void *)&g_147bd8170;
    *(ptr_u *)&g_147bd81f0 = (void *)sub_145af9470;
    *(ptr_u *)&g_147bd81d8 = (void *)&g_147bd81c0;
    *(ptr_u *)&g_147bd8210 = (void *)sub_145aff330;
    *(ptr_u *)&g_147bd81a8 = (void *)&g_147bd8190;
    *(ptr_u *)&g_147bd8200 = (void *)sub_145ce8f60;
    *(ptr_u *)&g_147bd81f8 = (void *)&g_147bd81e0;
    *(ptr_u *)&g_147bd8220 = (void *)sub_145aff2c0;
    *(ptr_u *)&g_147bd81c8 = (void *)&g_147bd81b0;
    *(ptr_u *)&g_147bd8230 = (void *)sub_145ce8fd0;
    *(ptr_u *)&g_147bd8218 = (void *)&g_147bd8200;
    *(ptr_u *)&g_147bd8250 = (void *)sub_145af9550;
    *(ptr_u *)&g_147bd81e8 = (void *)&g_147bd81d0;
    *(ptr_u *)&g_147bd8240 = (void *)sub_145af95e0;
    *(ptr_u *)&g_147bd8238 = (void *)&g_147bd8220;
    *(ptr_u *)&g_147bd8260 = (void *)sub_145af96c0;
    *(ptr_u *)&g_147bd8208 = (void *)&g_147bd81f0;
    *(ptr_u *)&g_147bd8270 = (void *)sub_145af9630;
    *(ptr_u *)&g_147bd8258 = (void *)&g_147bd8240;
    *(ptr_u *)&g_147bd8290 = (void *)sub_145ce90b0;
    *(ptr_u *)&g_147bd8228 = (void *)&g_147bd8210;
    *(ptr_u *)&g_147bd8280 = (void *)sub_145ce9040;
    *(ptr_u *)&g_147bd8278 = (void *)&g_147bd8260;
    *(ptr_u *)&g_147bd82a0 = (void *)sub_145ce9120;
    *(ptr_u *)&g_147bd8248 = (void *)&g_147bd8230;
    *(ptr_u *)&g_147bd82b0 = (void *)sub_145ce9190;
    *(ptr_u *)&g_147bd8298 = (void *)&g_147bd8280;
    *(ptr_u *)&g_147bd82d0 = (void *)sub_145ce9270;
    *(ptr_u *)&g_147bd8268 = (void *)&g_147bd8250;
    *(ptr_u *)&g_147bd82c0 = (void *)sub_145ce9200;
    *(ptr_u *)&g_147bd82b8 = (void *)&g_147bd82a0;
    *(ptr_u *)&g_147bd82e0 = (void *)sub_145ce92e0;
    *(ptr_u *)&g_147bd8288 = (void *)&g_147bd8270;
    *(ptr_u *)&g_147bd82f0 = (void *)sub_145ce9350;
    *(ptr_u *)&g_147bd82d8 = (void *)&g_147bd82c0;
    *(ptr_u *)&g_147bd8310 = (void *)sub_145ce9410;
    *(ptr_u *)&g_147bd82a8 = (void *)&g_147bd8290;
    *(ptr_u *)&g_147bd8300 = (void *)sub_145ce93b0;
    *(ptr_u *)&g_147bd82f8 = (void *)&g_147bd82e0;
    *(ptr_u *)&g_147bd8320 = (void *)sub_145a72170;
    *(ptr_u *)&g_147bd82c8 = (void *)&g_147bd82b0;
    *(ptr_u *)&g_147bd8330 = (void *)sub_145a72100;
    *(ptr_u *)&g_147bd8318 = (void *)&g_147bd8300;
    *(ptr_u *)&g_147bd8350 = (void *)sub_145ac6db0;
    *(ptr_u *)&g_147bd82e8 = (void *)&g_147bd82d0;
    *(ptr_u *)&g_147bd8340 = (void *)sub_145a72080;
    *(ptr_u *)&g_147bd8338 = (void *)&g_147bd8320;
    *(ptr_u *)&g_147bd8360 = (void *)sub_145ac6d30;
    *(ptr_u *)&g_147bd8308 = (void *)&g_147bd82f0;
    *(ptr_u *)&g_147bd8370 = (void *)sub_145ce9470;
    *(ptr_u *)&g_147bd8358 = (void *)&g_147bd8340;
    *(ptr_u *)&g_147bd8390 = (void *)sub_145ac6e00;
    *(ptr_u *)&g_147bd8328 = (void *)&g_147bd8310;
    *(ptr_u *)&g_147bd8380 = (void *)sub_145ac6e80;
    *(ptr_u *)&g_147bd8378 = (void *)&g_147bd8360;
    *(ptr_u *)&g_147bd83a0 = (void *)sub_145ce94d0;
    *(ptr_u *)&g_147bd8348 = (void *)&g_147bd8330;
    *(ptr_u *)&g_147bd83b0 = (void *)sub_145ce9530;
    *(ptr_u *)&g_147bd8398 = (void *)&g_147bd8380;
    *(ptr_u *)&g_147bd83d0 = (void *)sub_145ce95f0;
    *(ptr_u *)&g_147bd8368 = (void *)&g_147bd8350;
    *(ptr_u *)&g_147bd83c0 = (void *)sub_145ce9590;
    *(ptr_u *)&g_147bd83b8 = (void *)&g_147bd83a0;
    *(ptr_u *)&g_147bd83e0 = (void *)sub_1459d8f20;
    *(ptr_u *)&g_147bd8388 = (void *)&g_147bd8370;
    *(ptr_u *)&g_147bd83f0 = (void *)sub_1459d8eb0;
    *(ptr_u *)&g_147bd83d8 = (void *)&g_147bd83c0;
    *(ptr_u *)&g_147bd8410 = (void *)sub_1459d8e00;
    *(ptr_u *)&g_147bd83a8 = (void *)&g_147bd8390;
    *(ptr_u *)&g_147bd8400 = (void *)sub_1459d8f70;
    *(ptr_u *)&g_147bd83f8 = (void *)&g_147bd83e0;
    *(ptr_u *)&g_147bd8420 = (void *)sub_145ce9650;
    *(ptr_u *)&g_147bd83c8 = (void *)&g_147bd83b0;
    *(ptr_u *)&g_147bd8430 = (void *)sub_1459643e0;
    *(ptr_u *)&g_147bd8418 = (void *)&g_147bd8400;
    *(ptr_u *)&g_147bd8450 = (void *)sub_145ce96b0;
    *(ptr_u *)&g_147bd83e8 = (void *)&g_147bd83d0;
    *(ptr_u *)&g_147bd8440 = (void *)sub_1459642e0;
    *(ptr_u *)&g_147bd8438 = (void *)&g_147bd8420;
    *(ptr_u *)&g_147bd8460 = (void *)sub_145ce9710;
    *(ptr_u *)&g_147bd8408 = (void *)&g_147bd83f0;
    *(ptr_u *)&g_147bd8470 = (void *)sub_145ce9770;
    *(ptr_u *)&g_147bd8458 = (void *)&g_147bd8440;
    *(ptr_u *)&g_147bd8490 = (void *)sub_145ac6f50;
    *(ptr_u *)&g_147bd8428 = (void *)&g_147bd8410;
    *(ptr_u *)&g_147bd8480 = (void *)sub_145ce97d0;
    *(ptr_u *)&g_147bd8478 = (void *)&g_147bd8460;
    *(ptr_u *)&g_147bd84a0 = (void *)sub_145ac6ed0;
    *(ptr_u *)&g_147bd8448 = (void *)&g_147bd8430;
    *(ptr_u *)&g_147bd84b0 = (void *)sub_145ce9830;
    *(ptr_u *)&g_147bd8498 = (void *)&g_147bd8480;
    *(ptr_u *)&g_147bd84d0 = (void *)sub_145ce98f0;
    *(ptr_u *)&g_147bd8468 = (void *)&g_147bd8450;
    *(ptr_u *)&g_147bd84c0 = (void *)sub_145ce9890;
    *(ptr_u *)&g_147bd84b8 = (void *)&g_147bd84a0;
    *(ptr_u *)&g_147bd84e0 = (void *)sub_145ce9950;
    *(ptr_u *)&g_147bd8488 = (void *)&g_147bd8470;
    *(ptr_u *)&g_147bd84f0 = (void *)sub_145ce99b0;
    *(ptr_u *)&g_147bd84d8 = (void *)&g_147bd84c0;
    *(ptr_u *)&g_147bd8510 = (void *)sub_145ce9a90;
    *(ptr_u *)&g_147bd84a8 = (void *)&g_147bd8490;
    *(ptr_u *)&g_147bd8500 = (void *)sub_145ce9a20;
    *(ptr_u *)&g_147bd84f8 = (void *)&g_147bd84e0;
    *(ptr_u *)&g_147bd8520 = (void *)sub_145ce9af0;
    *(ptr_u *)&g_147bd84c8 = (void *)&g_147bd84b0;
    *(ptr_u *)&g_147bd8530 = (void *)sub_145ce9b50;
    *(ptr_u *)&g_147bd8518 = (void *)&g_147bd8500;
    *(ptr_u *)&g_147bd8550 = (void *)sub_145ce9c20;
    *(ptr_u *)&g_147bd84e8 = (void *)&g_147bd84d0;
    *(ptr_u *)&g_147bd8540 = (void *)sub_145ce9bc0;
    *(ptr_u *)&g_147bd8538 = (void *)&g_147bd8520;
    *(ptr_u *)&g_147bd8560 = (void *)sub_145ce9c80;
    *(ptr_u *)&g_147bd8508 = (void *)&g_147bd84f0;
    *(ptr_u *)&g_147bd8570 = (void *)sub_145ac70f0;
    *(ptr_u *)&g_147bd8558 = (void *)&g_147bd8540;
    *(ptr_u *)&g_147bd8590 = (void *)sub_145ac6fa0;
    *(ptr_u *)&g_147bd8528 = (void *)&g_147bd8510;
    *(ptr_u *)&g_147bd8580 = (void *)sub_145ac7020;
    *(ptr_u *)&g_147bd8578 = (void *)&g_147bd8560;
    *(ptr_u *)&g_147bd85a0 = (void *)sub_145ce9ce0;
    *(ptr_u *)&g_147bd8548 = (void *)&g_147bd8530;
    *(ptr_u *)&g_147bd85b0 = (void *)sub_145ac7070;
    *(ptr_u *)&g_147bd8598 = (void *)&g_147bd8580;
    *(ptr_u *)&g_147bd85d0 = (void *)sub_145ce9da0;
    *(ptr_u *)&g_147bd8568 = (void *)&g_147bd8550;
    *(ptr_u *)&g_147bd85c0 = (void *)sub_145ce9d40;
    *(ptr_u *)&g_147bd85b8 = (void *)&g_147bd85a0;
    *(ptr_u *)&g_147bd85e0 = (void *)sub_145ce9e10;
    *(ptr_u *)&g_147bd8588 = (void *)&g_147bd8570;
    *(ptr_u *)&g_147bd85f0 = (void *)sub_145ce9e70;
    *(ptr_u *)&g_147bd85d8 = (void *)&g_147bd85c0;
    *(ptr_u *)&g_147bd8610 = (void *)sub_145ce9f40;
    *(ptr_u *)&g_147bd85a8 = (void *)&g_147bd8590;
    *(ptr_u *)&g_147bd8600 = (void *)sub_145ce9ed0;
    *(ptr_u *)&g_147bd85f8 = (void *)&g_147bd85e0;
    *(ptr_u *)&g_147bd8620 = (void *)sub_145ce9fa0;
    *(ptr_u *)&g_147bd85c8 = (void *)&g_147bd85b0;
    *(ptr_u *)&g_147bd8638 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd8648 = (void *)sub_140004380;
    *(ptr_u *)&g_147bd8618 = (void *)&g_147bd8600;
    *(ptr_u *)&g_147bd86e0 = (void *)sub_145ce9ff0;
    *(ptr_u *)&g_147bd85e8 = (void *)&g_147bd85d0;
    *(ptr_u *)&g_147bd86f0 = (void *)sub_145cea000;
    *(ptr_u *)&g_147bd86e8 = (void *)&g_147bd8620;
    *(ptr_u *)&g_147bd8710 = (void *)sub_14598cdd0;
    *(ptr_u *)&g_147bd8608 = (void *)&g_147bd85f0;
    *(ptr_u *)&g_147bd8700 = (void *)sub_14598cfe0;
    *(ptr_u *)&g_147bd8708 = (void *)&g_147bd86f0;
    *(ptr_u *)&g_147bd8720 = (void *)sub_14598cf60;
    *(ptr_u *)&g_147bd8628 = (void *)&g_147bd8610;
    *(ptr_u *)&g_147bd8730 = (void *)sub_14598ce20;
    *(ptr_u *)&g_147bd8728 = (void *)&g_147bd8710;
    *(ptr_u *)&g_147bd8750 = (void *)sub_14598cec0;
    *(ptr_u *)&g_147bd86f8 = (void *)&g_147bd86e0;
    *(ptr_u *)&g_147bd8740 = (void *)sub_14598ce70;
    *(ptr_u *)&g_147bd8748 = (void *)&g_147bd8730;
    *(ptr_u *)&g_147bd8760 = (void *)sub_14598cf10;
    *(ptr_u *)&g_147bd8718 = (void *)&g_147bd8700;
    *(ptr_u *)&g_147bd8770 = (void *)sub_14598ccd0;
    *(ptr_u *)&g_147bd8768 = (void *)&g_147bd8750;
    *(ptr_u *)&g_147bd8790 = (void *)sub_14598cc70;
    *(ptr_u *)&g_147bd8738 = (void *)&g_147bd8720;
    *(ptr_u *)&g_147bd8780 = (void *)sub_14598cc10;
    *(ptr_u *)&g_147bd8788 = (void *)&g_147bd8770;
    *(ptr_u *)&g_147bd87a0 = (void *)sub_14598cb60;
    *(ptr_u *)&g_147bd8758 = (void *)&g_147bd8740;
    *(ptr_u *)&g_147bd87b0 = (void *)sub_145cea010;
    *(ptr_u *)&g_147bd87a8 = (void *)&g_147bd8790;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bd87b0;
    *(ptr_u *)&g_147bd8778 = (void *)&g_147bd8760;
    *(ptr_u *)&g_147bd8798 = (void *)&g_147bd8780;
    *(ptr_u *)&g_147bd87b8 = (void *)&g_147bd87a0;
    ((struct class_1463278a0 *)((struct class_1463278a0 *)&g_147bd87c0))->ctor();
    atexit(sub_142ac1d20);
    sub_145bd3ec0();
    atexit(sub_142ac1d30);
    *(uint128_u *)&g_147bdb960 = 0;
    atexit(sub_142ac1ec0);
    *(uint8_t *)&g_1498f81d8 = 0;
    *(v256_u *)&g_1498f8200 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498f81e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498f820c = v256(0, 0, 0, 0);
    *(uint128_u *)&g_1498f8150 = 0;
    *(uint64_u *)&g_1498f8160 = 0;
    *(uint32_u *)&g_1498f81d0 = 0;
    *(uint32_u *)&g_1498f81d3 = 0;
    *(v256_u *)&g_1498f8230 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498f8250 = v256(0, 0, 0, 0);
    atexit(sub_142ac1ef0);
    v21 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bdb9e8 = 0;
    *(uint64_u *)&g_147bdb9f8 = 0;
    *(uint64_u *)&g_147bdba08 = 0;
    *(uint64_u *)&g_147bdb970 = 0;
    *(uint64_u *)&g_147bdb980 = 0;
    *(uint64_u *)&g_147bdb990 = 0;
    *(uint64_u *)&g_147bdb9a0 = 0;
    *(uint64_u *)&g_147bdb9b8 = 0;
    *(uint64_u *)&g_147bdb9c8 = 0;
    *(uint64_u *)&g_147bdb9d8 = 0;
    *(uint64_u *)&g_147bdba18 = 0;
    *(uint64_u *)&g_147bdba28 = 0;
    *(uint64_u *)&g_147bdba38 = 0;
    *(uint64_u *)&g_147bdba48 = 0;
    *(uint64_u *)&g_147bdba58 = 0;
    *(uint64_u *)&g_147bdba68 = 0;
    *(uint64_u *)&g_147bdba78 = 0;
    *(uint64_u *)&g_147bdba88 = 0;
    *(uint64_u *)&g_147bdba98 = 0;
    *(ptr_u *)&g_147bdb978 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdb988 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdb998 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdb9a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdb9c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdb9d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdb9e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdba20 = (void *)sub_144084070;
    *(ptr_u *)&g_147bdba30 = (void *)sub_144084030;
    *(ptr_u *)&g_147bdba40 = (void *)sub_144084070;
    *(ptr_u *)&g_147bdba50 = (void *)sub_144084030;
    *(ptr_u *)&g_147bdba60 = (void *)sub_144084070;
    *(ptr_u *)&g_147bdba70 = (void *)sub_144084030;
    *(ptr_u *)&g_147bdba80 = (void *)sub_144084070;
    *(ptr_u *)&g_147bdba90 = (void *)sub_144084030;
    *(ptr_u *)&g_147bdbaa0 = (void *)sub_140004380;
    *(uint128_u *)&g_147bdbb88 = 0;
    *(ptr_u *)&g_147bdb9f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdbab8 = (void *)sub_145cea080;
    *(ptr_u *)&g_147bdbad8 = (void *)sub_1458fce70;
    *(ptr_u *)&g_147bdba00 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdbac8 = (void *)sub_1458fcee0;
    *(ptr_u *)&g_147bdbae8 = (void *)sub_1458fce20;
    *(ptr_u *)&g_147bdba10 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdbaf8 = (void *)sub_14584bd80;
    *(ptr_u *)&g_147bdbb18 = (void *)sub_145cea090;
    *(ptr_u *)&g_147bdbaa8 = (void *)sub_145cea070;
    *(uint64_u *)&g_147bdbab0 = v21;
    *(ptr_u *)&g_147bdbb08 = (void *)sub_14584bd10;
    *(ptr_u *)&g_147bdbb28 = (void *)sub_145cea0f0;
    *(ptr_u *)&g_147bdbac0 = (void *)&g_147bdbaa8;
    *(ptr_u *)&g_147bdbad0 = (void *)&g_147bdbab8;
    *(ptr_u *)&g_147bdbb38 = (void *)sub_145cea160;
    *(ptr_u *)&g_147bdbb58 = (void *)sub_1458fcf30;
    *(ptr_u *)&g_147bdbae0 = (void *)&g_147bdbac8;
    *(ptr_u *)&g_147bdbaf0 = (void *)&g_147bdbad8;
    *(ptr_u *)&g_147bdbb48 = (void *)sub_145cea1d0;
    *(ptr_u *)&g_147bdbb68 = (void *)sub_1458fcf90;
    *(ptr_u *)&g_147bdbb00 = (void *)&g_147bdbae8;
    *(ptr_u *)&g_147bdbb10 = (void *)&g_147bdbaf8;
    *(ptr_u *)&g_147bdbb78 = (void *)sub_1458fcd60;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdbb78;
    *(ptr_u *)&g_147bdbb20 = (void *)&g_147bdbb08;
    *(ptr_u *)&g_147bdbb30 = (void *)&g_147bdbb18;
    *(ptr_u *)&g_147bdbb40 = (void *)&g_147bdbb28;
    *(ptr_u *)&g_147bdbb50 = (void *)&g_147bdbb38;
    *(ptr_u *)&g_147bdbb60 = (void *)&g_147bdbb48;
    *(ptr_u *)&g_147bdbb70 = (void *)&g_147bdbb58;
    *(ptr_u *)&g_147bdbb80 = (void *)&g_147bdbb68;
    atexit(sub_142ac25b0);
    *(uint64_u *)&g_147bdbb98 = 0;
    *(uint16_u *)&g_147bdbba0 = 0;
    *(uint16_u *)&g_147bdbba2 = 0;
    *(uint16_u *)&g_147bdbba8 = 0;
    *(uint16_u *)&g_147bdbbaa = 0;
    *(uint16_u *)&g_147bdbbac = 0;
    *(uint16_u *)&g_147bdbbae = 64;
    v22 = (struct s_142ab3d70_37 *)sub_144d9c140(8, 0x2a00);
    if (v22 != NULL) {
        *(uint128_u *)(((char *)((void *)v22)) + 144) = 0;
        v22->f0xa0_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 312) = 0;
        v22->f0x148_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 480) = 0;
        v22->f0x1f0_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 648) = 0;
        v22->f0x298_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 816) = 0;
        v22->f0x340_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 984) = 0;
        v22->f0x3e8_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 1152) = 0;
        v22->f0x490_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 1320) = 0;
        v22->f0x538_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 1488) = 0;
        v22->f0x5e0_64 = 0;
        v22->f0x688_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 1656) = 0;
        v22->f0x730_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 1824) = 0;
        v22->f0x7d8_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 1992) = 0;
        v22->f0x880_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 2160) = 0;
        v22->f0x928_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 2328) = 0;
        v22->f0x9d0_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 2496) = 0;
        v22->f0xa78_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 2664) = 0;
        v22->f0xb20_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 2832) = 0;
        v22->f0xbc8_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 3000) = 0;
        v22->f0xc70_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 3168) = 0;
        v22->f0xd18_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 3336) = 0;
        v22->f0xdc0_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 3504) = 0;
        v22->f0xe68_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 3672) = 0;
        v22->f0xf10_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 3840) = 0;
        v22->f0xfb8_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 4008) = 0;
        v22->f0x1060_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 4176) = 0;
        v22->f0x1108_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 4344) = 0;
        v22->f0x11b0_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 4512) = 0;
        v22->f0x1258_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 4680) = 0;
        v22->f0x1300_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 4848) = 0;
        v22->f0x13a8_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 5016) = 0;
        v22->f0x1450_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 5184) = 0;
        v22->f0x14f8_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 5352) = 0;
        v22->f0x15a0_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 5520) = 0;
        v22->f0x1648_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 5688) = 0;
        v22->f0x16f0_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 5856) = 0;
        v22->f0x1798_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 6024) = 0;
        v22->f0x1840_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 6192) = 0;
        v22->f0x18e8_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 6360) = 0;
        v22->f0x1990_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 6528) = 0;
        v22->f0x1a38_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 6696) = 0;
        v22->f0x1ae0_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 6864) = 0;
        v22->f0x1b88_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 7032) = 0;
        v22->f0x1c30_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 7200) = 0;
        v22->f0x1cd8_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 7368) = 0;
        v22->f0x1d80_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 7536) = 0;
        v22->f0x1e28_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 7704) = 0;
        v22->f0x1ed0_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 7872) = 0;
        v22->f0x1f78_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 8040) = 0;
        v22->f0x2020_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 8208) = 0;
        v22->f0x20c8_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 8376) = 0;
        v22->f0x2170_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 8544) = 0;
        v22->f0x2218_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 8712) = 0;
        v22->f0x22c0_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 8880) = 0;
        v22->f0x2368_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 9048) = 0;
        v22->f0x2410_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 9216) = 0;
        v22->f0x24b8_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 9384) = 0;
        v22->f0x2560_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 9552) = 0;
        v22->f0x2608_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 9720) = 0;
        v22->f0x26b0_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 9888) = 0;
        v22->f0x2758_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 0x2748) = 0;
        v22->f0x2800_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 0x27f0) = 0;
        v22->f0x28a8_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 0x2898) = 0;
        v22->f0x2950_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 0x2940) = 0;
        v22->f0x29f8_64 = 0;
        *(uint128_u *)(((char *)((void *)v22)) + 0x29e8) = 0;
    }
    v23 = *(uint16_u *)&g_147bdbba2;
    if (v23 != 0) {
        v24 = (uint64_t)v23 * 168;
        v25 = 0;
        for (;;) {
            v26 = *(uint64_u *)(v25 + 160);
            if (v26 != 0) {
                ((fn_t)v26)((v25 + 15) & 0xfffffffffffffff0);
            }
            v25 = v25 + 168;
            if (v24 == v25) break;
        }
    }
    *(ptr_u *)&g_147bdbb98 = v22;
    *(uint32_u *)&g_147bdbba0 = 0x400040;
    atexit(sub_142ac25f0);
    *(uint128_u *)&g_147bdbbb0 = 0;
    atexit(sub_142ac2610);
    *(uint8_t *)&g_149e24d60 = 0;
    *(uint128_u *)&g_149e24cd8 = 0;
    *(uint64_u *)&g_149e24ce8 = 0;
    *(uint32_u *)&g_149e24d58 = 0;
    *(uint32_u *)&g_149e24d5b = 0;
    *(uint128_u *)&g_149e24d68 = 0;
    atexit(sub_142ac2a80);
    *(uint64_u *)&g_147bdbbe8 = 0;
    *(uint64_u *)&g_147bdbc98 = 0;
    *(uint64_u *)&g_147bdbcb8 = 0;
    *(uint64_u *)&g_147bdbc60 = 0;
    *(uint64_u *)&g_147bdbca8 = 0;
    *(uint64_u *)&g_147bdbbd8 = 0;
    *(uint64_u *)&g_147bdbc08 = 0;
    *(uint64_u *)&g_147bdbc20 = 0;
    *(uint64_u *)&g_147bdbc40 = 0;
    *(uint64_u *)&g_147bdbcc8 = 0;
    *(uint64_u *)&g_147bdbbc8 = 0;
    *(uint64_u *)&g_147bdbbf8 = 0;
    *(uint64_u *)&g_147bdbc30 = 0;
    *(uint64_u *)&g_147bdbc50 = 0;
    *(uint64_u *)&g_147bdbc78 = 0;
    *(uint64_u *)&g_147bdbcd8 = 0;
    *(ptr_u *)&g_147bdbbd0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdbc00 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdbc38 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdbc58 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdbc80 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdbce0 = (void *)sub_144084030;
    *(ptr_u *)&g_147bdbbf0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdbc68 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdbbe0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdbc10 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdbc28 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdbc48 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdbcf8 = (void *)sub_145cea250;
    *(ptr_u *)&g_147bdbca0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdbcb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdbd00 = (void *)&g_147bdbce8;
    *(ptr_u *)&g_147bdbd08 = (void *)sub_14179cc90;
    *(ptr_u *)&g_147bdbcc0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdbcd0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bdbd38 = (void *)sub_145afcab0;
    *(ptr_u *)&g_147bdbce8 = (void *)sub_145cea240;
    v27 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bdbd18 = (void *)sub_141731d80;
    *(ptr_u *)&g_147bdbd20 = (void *)&g_147bdbd08;
    *(ptr_u *)&g_147bdbd48 = (void *)sub_145cea260;
    *(ptr_u *)&g_147bdbd28 = (void *)sub_145afcb30;
    *(ptr_u *)&g_147bdbd40 = (void *)&g_147bdbd28;
    *(ptr_u *)&g_147bdbd78 = (void *)sub_145cea390;
    *(ptr_u *)&g_147bdbd58 = (void *)sub_145cea2c0;
    *(ptr_u *)&g_147bdbd60 = (void *)&g_147bdbd48;
    *(ptr_u *)&g_147bdbd88 = (void *)sub_145cea400;
    *(ptr_u *)&g_147bdbd68 = (void *)sub_145cea330;
    *(ptr_u *)&g_147bdbd80 = (void *)&g_147bdbd68;
    *(ptr_u *)&g_147bdbdb8 = (void *)sub_145cea530;
    *(uint64_u *)&g_147bdbcf0 = v27;
    *(ptr_u *)&g_147bdbd98 = (void *)sub_145cea460;
    *(ptr_u *)&g_147bdbda0 = (void *)&g_147bdbd88;
    *(ptr_u *)&g_147bdbdc8 = (void *)sub_145cea590;
    *(ptr_u *)&g_147bdbd10 = (void *)&g_147bdbcf8;
    *(ptr_u *)&g_147bdbda8 = (void *)sub_145cea4d0;
    *(ptr_u *)&g_147bdbdc0 = (void *)&g_147bdbda8;
    *(ptr_u *)&g_147bdbdf8 = (void *)sub_145ac71c0;
    *(ptr_u *)&g_147bdbd30 = (void *)&g_147bdbd18;
    *(ptr_u *)&g_147bdbdd8 = (void *)sub_145cea5f0;
    *(ptr_u *)&g_147bdbde0 = (void *)&g_147bdbdc8;
    *(ptr_u *)&g_147bdbe08 = (void *)sub_145ac7140;
    *(ptr_u *)&g_147bdbd50 = (void *)&g_147bdbd38;
    *(ptr_u *)&g_147bdbde8 = (void *)sub_145cea650;
    *(ptr_u *)&g_147bdbe00 = (void *)&g_147bdbde8;
    *(ptr_u *)&g_147bdbe38 = (void *)sub_145cea770;
    *(ptr_u *)&g_147bdbd70 = (void *)&g_147bdbd58;
    *(ptr_u *)&g_147bdbe18 = (void *)sub_145cea6b0;
    *(ptr_u *)&g_147bdbe20 = (void *)&g_147bdbe08;
    *(ptr_u *)&g_147bdbe48 = (void *)sub_145cea7d0;
    *(ptr_u *)&g_147bdbd90 = (void *)&g_147bdbd78;
    *(ptr_u *)&g_147bdbe28 = (void *)sub_145cea710;
    *(ptr_u *)&g_147bdbe40 = (void *)&g_147bdbe28;
    *(ptr_u *)&g_147bdbe78 = (void *)sub_145cea8f0;
    *(ptr_u *)&g_147bdbdb0 = (void *)&g_147bdbd98;
    *(ptr_u *)&g_147bdbe58 = (void *)sub_145cea830;
    *(ptr_u *)&g_147bdbe60 = (void *)&g_147bdbe48;
    *(ptr_u *)&g_147bdbe88 = (void *)sub_145cea950;
    *(ptr_u *)&g_147bdbdd0 = (void *)&g_147bdbdb8;
    *(ptr_u *)&g_147bdbe68 = (void *)sub_145cea890;
    *(ptr_u *)&g_147bdbe80 = (void *)&g_147bdbe68;
    *(ptr_u *)&g_147bdbeb8 = (void *)sub_145ceaa70;
    *(ptr_u *)&g_147bdbdf0 = (void *)&g_147bdbdd8;
    *(ptr_u *)&g_147bdbe98 = (void *)sub_145cea9b0;
    *(ptr_u *)&g_147bdbea0 = (void *)&g_147bdbe88;
    *(ptr_u *)&g_147bdbec8 = (void *)sub_145ceaad0;
    *(ptr_u *)&g_147bdbe10 = (void *)&g_147bdbdf8;
    *(ptr_u *)&g_147bdbea8 = (void *)sub_145ceaa10;
    *(ptr_u *)&g_147bdbec0 = (void *)&g_147bdbea8;
    *(ptr_u *)&g_147bdbef8 = (void *)sub_145ceabf0;
    *(ptr_u *)&g_147bdbe30 = (void *)&g_147bdbe18;
    *(ptr_u *)&g_147bdbed8 = (void *)sub_145ceab30;
    *(ptr_u *)&g_147bdbee0 = (void *)&g_147bdbec8;
    *(ptr_u *)&g_147bdbf08 = (void *)sub_145ceac50;
    *(ptr_u *)&g_147bdbe50 = (void *)&g_147bdbe38;
    *(ptr_u *)&g_147bdbee8 = (void *)sub_145ceab90;
    *(ptr_u *)&g_147bdbf00 = (void *)&g_147bdbee8;
    *(ptr_u *)&g_147bdbf38 = (void *)sub_145cead70;
    *(ptr_u *)&g_147bdbe70 = (void *)&g_147bdbe58;
    *(ptr_u *)&g_147bdbf18 = (void *)sub_145ceacb0;
    *(ptr_u *)&g_147bdbf20 = (void *)&g_147bdbf08;
    *(ptr_u *)&g_147bdbf48 = (void *)sub_145ceadd0;
    *(ptr_u *)&g_147bdbe90 = (void *)&g_147bdbe78;
    *(ptr_u *)&g_147bdbf28 = (void *)sub_145cead10;
    *(ptr_u *)&g_147bdbf40 = (void *)&g_147bdbf28;
    *(ptr_u *)&g_147bdbf78 = (void *)sub_145a6aa80;
    *(ptr_u *)&g_147bdbeb0 = (void *)&g_147bdbe98;
    *(ptr_u *)&g_147bdbf58 = (void *)sub_145a6ab70;
    *(ptr_u *)&g_147bdbf60 = (void *)&g_147bdbf48;
    *(ptr_u *)&g_147bdbed0 = (void *)&g_147bdbeb8;
    *(ptr_u *)&g_147bdbf68 = (void *)sub_145a6aaf0;
    *(ptr_u *)&g_147bdbf80 = (void *)&g_147bdbf68;
    *(ptr_u *)&g_147bdbef0 = (void *)&g_147bdbed8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdbf78;
    *(ptr_u *)&g_147bdbf10 = (void *)&g_147bdbef8;
    *(ptr_u *)&g_147bdbf30 = (void *)&g_147bdbf18;
    *(ptr_u *)&g_147bdbf50 = (void *)&g_147bdbf38;
    *(ptr_u *)&g_147bdbf70 = (void *)&g_147bdbf58;
    return (uint64_t)&g_147bdbf68;
}
