#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002f7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1400fb050.h"
#include "americas/src/sub_story/game/network/network_1400fb090.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140219020.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/network/network_140280cc0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140437720.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/system/system_1405126d0.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1aa0.h"
#include "americas/src/sub_story/game/physics/physics_14060a5a0.h"
#include "americas/src/sub_story/game/physics/physics_14060ac10.h"
#include "americas/src/sub_story/game/renderer/renderer_140610760.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c390.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2610.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/script/script_14088fa20.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14092b500.h"
#include "americas/src/sub_story/game/streaming/streaming_14092b620.h"
#include "americas/src/sub_story/game/scene/scene_14094e5d0.h"
#include "americas/src/sub_story/game/scene/scene_14095e1b0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/scene/scene_1409c8710.h"
#include "americas/src/sub_story/game/scene/scene_1409c8740.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/system/system_140b026f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7abb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b250.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/physics/physics_140c0e1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ed00.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfc9d0.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b540.h"
#include "americas/src/sub_story/game/stats/stats_140f7be80.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f0560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/audio/audio_141175970.h"
#include "americas/src/sub_story/game/network/network_1411c7180.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/physics/physics_1416b4490.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/animation/animation_1419c13d0.h"
#include "americas/src/sub_story/game/network/network_141a28200.h"
#include "americas/src/sub_story/game/physics/physics_141e053d0.h"
#include "americas/src/sub_story/game/peds/peds_1420041b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202b450.h"
#include "americas/src/sub_story/game/renderer/renderer_14202baa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202bf60.h"
#include "americas/src/sub_story/game/renderer/renderer_14202c860.h"
#include "americas/src/sub_story/game/renderer/renderer_14202cc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14213ecb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14213edd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14213f100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14213f150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14213f190.h"
#include "americas/src/sub_story/game/physics/physics_14267e530.h"
#include "americas/src/sub_story/game/peds/peds_142ca95c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142cef4c0.h"
#include "americas/src/sub_story/game/peds/peds_1431c7bf0.h"
#include "americas/src/sub_story/game/peds/peds_1431cbd20.h"
#include "americas/src/sub_story/game/peds/peds_1432093e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143209dc0.h"
#include "americas/src/sub_story/game/animation/animation_14320d060.h"
#include "americas/src/sub_story/game/scene/scene_1434f6210.h"
#include "americas/src/sub_story/game/frontend/frontend_143539a20.h"
#include "americas/src/sub_story/game/frontend/frontend_143539a60.h"
#include "americas/src/sub_story/game/frontend/frontend_143539b10.h"
#include "americas/src/sub_story/game/task/ai_14353f980.h"
#include "americas/src/sub_story/game/frontend/frontend_1435413d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143545e40.h"
#include "americas/src/sub_story/game/audio/audio_1439884d0.h"
#include "americas/src/sub_story/game/peds/peds_14399eff0.h"
#include "americas/src/sub_story/game/peds/peds_143c95ee0.h"
#include "americas/src/sub_story/game/peds/peds_143c962e0.h"
#include "americas/src/sub_story/game/peds/peds_143c96f00.h"
#include "americas/src/sub_story/game/peds/peds_143c96f10.h"
#include "americas/src/sub_story/game/peds/peds_143c96f20.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_1440e4650.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/task/ai_144b353d0.h"
#include "americas/src/sub_story/game/task/ai_144b6f3f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e720.h"
#include "americas/src/sub_story/game/peds/peds_144e2eab0.h"
#include "americas/src/sub_story/game/system/system_144e2ed90.h"
#include "americas/src/sub_story/game/system/system_144e2f3b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/network/network_145091b60.h"
#include "americas/src/sub_story/game/network/network_145091c20.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145168ba0.h"
#include "americas/src/sub_story/game/peds/peds_1451a42e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/scene/scene_1451f7a90.h"
#include "americas/src/sub_story/game/scene/scene_1451f7b00.h"
#include "americas/src/sub_story/game/system/system_1451f7cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_1452446a0.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452654d0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f640.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2ef0.h"
#include "americas/src/sub_story/game/peds/peds_1452a3b80.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df830.h"
#include "americas/src/sub_story/game/system/system_1452e51f0.h"
#include "americas/src/sub_story/game/system/system_1452e7400.h"
#include "americas/src/sub_story/game/system/system_1452e7790.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_145315b90.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/physics/physics_1453454b0.h"
#include "americas/src/sub_story/game/network/network_145347f80.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_145406fa0.h"
#include "americas/src/sub_story/game/peds/peds_145406ff0.h"
#include "americas/src/sub_story/game/peds/peds_145407140.h"
#include "americas/src/sub_story/game/physics/physics_145418bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145418be0.h"
#include "americas/src/sub_story/game/streaming/streaming_145418d20.h"
#include "americas/src/sub_story/game/streaming/streaming_145418d30.h"
#include "americas/src/sub_story/game/scene/scene_145418dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145418e60.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/physics/physics_145418ff0.h"
#include "americas/src/sub_story/game/physics/physics_145419060.h"
#include "americas/src/sub_story/game/physics/physics_1454190d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145419150.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/streaming/streaming_1454192b0.h"
#include "americas/src/sub_story/game/physics/physics_1454193e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145419550.h"
#include "americas/src/sub_story/game/streaming/streaming_145419860.h"
#include "americas/src/sub_story/game/physics/physics_145419890.h"
#include "americas/src/sub_story/game/streaming/streaming_1454198d0.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/physics/physics_145419b90.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"
#include "americas/src/sub_story/game/streaming/streaming_14541a6e0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/physics/physics_14541a750.h"
#include "americas/src/sub_story/game/streaming/streaming_14541b4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14541b5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/physics/physics_1454400d0.h"
#include "americas/src/sub_story/game/physics/physics_145451dd0.h"
#include "americas/src/sub_story/game/audio/audio_145464da0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3360.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456e04d0.h"
#include "americas/src/sub_story/game/system/system_1456e0590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8470.h"
#include "americas/src/sub_story/game/frontend/frontend_1458091a0.h"

int32_t class_1466d7820::vf20(uint128_t a2)
{
    uint32_t v1, v3;
    struct s_140901c60_32 *v2;
    struct s_140901c60_33 *v4;
    struct s_140901c60_34 *v5;
    struct s_140901d30_2 *v6;
    uint64_t v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((this->f0xc6_8 & 1) != 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_140901c60_32 *)this->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_140901c60_33 *)sub_144e371c0(v3);
    if ((v4->f0x63_8 & 2) != 0) {
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        sub_144ecf9b0();
        return v1;
    }
    v5 = (struct s_140901c60_34 *)sub_144dd79f0(v3);
    if (v5 == NULL) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v6 = (struct s_140901d30_2 *)v5->f0x11e8_64;
    if (v6 != NULL) {
        v7 = sub_140901d30(v5->f0x80_32, v2, v6);
        if ((uint8_t)v7 == 0) {
            sub_140901f70(this);
            sub_140901d90(this, v2, ((struct s_1400705e0_33 *)(v4)), v5, ((uint64_t)(v6)), 0, (uint32_t)a2);
        }
        v1 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
        sub_144ecf9b0();
        return v1;
    }
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

int8_t sub_140901d30(int32_t a1, struct s_140901d30_1 *a2, struct s_140901d30_2 *a3)
{
    if (a1 < 2) {
        return 1;
    }
    if (a3 != NULL) {
        if (as_f32((uint32_t)sub_145418bc0((uint8_t)a3->f0x2dc_32, a3->f0x4d8_32)) >= 0.0f && a3->f0x252c_32 == 0) {
            return 1;
        }
    }
    return sub_1453c37c0(a2->f0x9c_32);
}

__regs_t sub_140901d90(struct class_1466d7820 *a1, struct s_140901d90_1 *a2, struct s_140901d90_2 *a3, struct s_1409068a0_0 *a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    uint128_t xmm0;
    struct s_14090d600_0 *v1;
    uint8_t v2;
    uint128_t v3;
    uint32_t v4, v6;
    bool v5;
    uint64_t v7, v8;
    struct s_140901d90_33 *v9;

    v1 = (struct s_14090d600_0 *)a5;
    v2 = a6;
    v3 = a7;
    v4 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    v5 = v1 == NULL;
    if (v5) {
        v6 = 0;
    } else {
        v7 = ((int8_t (*)(FD_ANYARGS))sub_140901ee0)(((char *)((void *)v1)) + 9392, v1,   &xmm0);
        v6 = v7;
    }
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (__builtin_expect(!!(v4 != 1), 1)) {
            if (v4 == 3) {
                a3->f0x62_8 = 1;
            }
        } else if ((uint8_t)v6 == 0) {
            if (!v5) {
                sub_14090d600(v1, v3);
            }
            sub_140901f60(a4);
            ((void (*)(FD_ANYARGS))sub_1409138d0)(a1,   &xmm0);
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_1409024f0)(a1, a2, v6, v3,   &xmm0);
    }
    v8 = sub_144e63d10(a2->f0x9c_32) + 565;
    *(uint8_t *)v8 = *(uint8_t *)v8 | 4;
    if (__builtin_expect(!!(((uint8_t)v6 | v2) == 0), 1)) {
        ((void (*)(FD_ANYARGS))sub_145407140)(((char *)((void *)a4)) + 4608, a2, a4, 0,   &xmm0);
    }
    v9 = (struct s_140901d90_33 *)sub_1453c37e0(a2->f0x9c_32);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v9 = (struct s_140901d90_33 *)sub_144da0df0(v9->f0x9c_32);
        if (v9 != NULL) {
            return __tailcall(sub_1402895d0(((struct s_1402895d0_0 *)(v9))));
        }
    }
    return __regs(  (uint64_t)v9,   xmm0);
}

int8_t sub_140901ee0(struct s_140901ee0_0 *a1, struct s_1450b0480_0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    int32_t v3;

    if (__builtin_expect(!!((int32_t)a1->f0x7c_32 <= 0), 1)) {
        return 0;
    }
    if (a1->f0x78_32 == 0) {
        v1 = *(uint32_u *)&g_14abbef44;
        a1->f0x78_32 = v1;
        return 0;
    }
    if ((uint8_t)sub_1450b0480(a2, 128) == 0) {
        if ((uint8_t)sub_1450b0480(a2, 512) == 0) {
            v2 = sub_1450b0480(a2, 4096);
            if ((uint8_t)v2 == 0) {
                v3 = *(uint32_u *)&g_14abbef44;
                if (v3 <= (int32_t)(a1->f0x7c_32 + a1->f0x78_32)) {
                    return 1;
                }
                v1 = v3;
                a1->f0x78_32 = v1;
                return 0;
            }
        }
    }
    v1 = *(uint32_u *)&g_14abbef44;
    a1->f0x78_32 = v1;
    return 0;
}

void sub_140901f60(struct s_1409068a0_0 *a1)
{
    if (a1 != NULL) {
        sub_1409068a0(a1); return;
    }
    return;
}

void sub_140901f70(struct class_1466d7820 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v10, v12, v14, v15;
    struct s_140901f70_32 *v2;
    struct s_140901f70_34 *v4;
    struct s_140901f70_35 *v7;
    uint64_t v9;
    struct s_140901f70_36 *v11;
    struct s_140901f70_37 *v13;
    void *v16;
    uint8_t local_b8[92];

    v1 = a1->f0xd0_32;
    if ((v1 & 0x1fc0000) == 0x40000) {
        return;
    }
    v2 = (struct s_140901f70_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = ((struct s_140901f70_34 *)(*(ptr_u *)(sub_144dd79f0(v3) + 4584)));
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    v5 = (int32_t)(v1 << 7) >> 25;
    if (v5 != 0 && v5 != 2) {
        v6 = v3;
        v7 = (struct s_140901f70_35 *)sub_144e371c0(v6);
    } else if ((uint8_t)sub_140902160(a1) != 0) {
        if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x80000), 0)) {
            if (v4->f0x878_8 == 1) {
                v8 = v4->f0x93c_32;
                a1->f0x238_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x23c_32 = v8;
                a1->f0x240_8 = 1;
                v7 = (struct s_140901f70_35 *)sub_144e371c0(v2->f0x9c_32);
                (void)(atomic_xchg8((uint64_t)&v7->f0x62_8, 1));
                return;
            }
        }
        v9 = sub_140904a60(a1, v2, v4);
        if (((uint32_t)a1->f0xd2_16 & 0x1fc) == 0) {
            a1->f0x254_8 = v9;
        }
        v7 = (struct s_140901f70_35 *)sub_144e371c0(v2->f0x9c_32);
        if ((uint8_t)v9 != 0) {
            (void)(atomic_xchg8((uint64_t)&v7->f0x62_8, 1));
            return;
        }
    } else {
        v10 = v2->f0x9c_32;
        v7 = (struct s_140901f70_35 *)sub_144e371c0(v10);
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
    if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) == 0) {
        return;
    }
    if ((uint8_t)sub_1409021b0(((struct s_1409021b0_0 *)(((char *)((void *)v4)) + 9392))) == 0) {
        return;
    }
    v7->f0x62_8 = 1;
    v11 = (struct s_140901f70_36 *)sub_144f03110(v2->f0x9c_32);
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x50_32;
    if (v12 == 0x1ffff) {
        return;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v14 = v12 & 0x1ffff;
    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
    if ((~v15 & v13->f0x30_32) == 0) {
        if ((v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
            v16 = (void *)v13->f0x0_64;
            if (v16 != NULL) {
                *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)(((char *)(v16)) + v14 * v13->f0x8_32 + 156)))) + 98) = 1;
            }
        }
    }
    return;
}

int8_t sub_140902160(struct class_1466d7820 *a1)
{
    uint8_t v1;
    uint32_t v2, v3;
    int32_t v4;

    if (__builtin_expect(!!(a1->f0x240_8 != 1), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0x241_8 != 0), 0)) {
            v2 = *(uint32_u *)&g_14abbef40;
            a1->f0x238_32 = v2;
            a1->f0x241_8 = 0;
            v3 = v2;
            v4 = v2;
        } else {
            v4 = *(uint32_u *)&g_14abbef40;
            v3 = a1->f0x238_32;
        }
        v1 = (int32_t)(v3 + a1->f0x23c_32) <= v4;
    }
    return v1;
}

int32_t sub_1409021b0(struct s_1409021b0_0 *a1)
{
    struct s_1409021b0_33 *v1;
    uint32_t v2, v8;
    struct s_1409021b0_35 *v3;
    struct s_1409021b0_34 *v4;
    uint128_t v5, v6, v7, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    float v15;
    uint128_t local_78;
    uint128_t local_68;

    if (*(uint8_t *)&g_1487674a0 != 1) {
        return 0;
    }
    v1 = ((struct s_1403ed6b0_33 *)(*(ptr_u *)(a1->f0x8_64 + 4584)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)(a1->f0x0_64 + 156);
    v3 = (struct s_1409021b0_35 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1401ef030(v2, 0, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eada70(v3->f0x14_32, v3->f0x40_8, 4) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1409023e0(((struct s_1409023e0_0 *)(((char *)((void *)v1)) + 2016))) != 0), 0)) {
        return 1;
    }
    v4 = (struct s_1409021b0_34 *)a1->f0x0_64;
    local_68 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_68, &local_78);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
        return 0;
    }
    v6 = local_78;
    v7 = a1->f0x1c_32;
    v8 = a1->f0x70_32;
    v9 = v_shuffle32x4(v_fsub32x4(v5, v6), 0, 0, 1, 6, 3);
    if (__builtin_expect(!!(v8 == -1 || (int32_t)(v8 - 1) <= (int16_t)v1->f0x28f8_16), 0)) {
        v10 = *(uint128_t *)(((char *)((void *)v1)) + 0x27b0);
        v11 = v_fmul32x4(v5, v5);
        v12 = v_fsub32x4(v6, v10);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 3, 3, 7, 7));
        if (v15 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
            v16 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 0x27a0), v10);
            v17 = v_shuffle32x4(v16, 0, 0, 1, 6, 3);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v16), 0x3f80000000000000), v9);
            v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fsub32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
            ((uint64_t (*)(FD_ANYARGS))sub_1409068f0)(v4,   &v25);
            v26 = (uint128_t)as_u32(as_f32((uint32_t)v25) * 0.06666667f);
            if (v_fcmp_ole32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0)) != 0) {
                return 1;
            }
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a1->f0x0_64,   &v27);
            v28 = (uint128_t)as_u32(as_f32((uint32_t)v27) * 0.06666667f);
            if (v_fcmp_ole32x4(v24, v_shuffle32x4(v28, v28, 0, 0, 0, 0)) != 0) {
                return 1;
            }
        }
    } else {
        v29 = v_fmul32x4(v5, v5);
        v15 = as_f32((uint32_t)v_shuffle32x4(v29, v29, 3, 3, 7, 7));
    }
    v30 = v_fmul32x4(v9, v9);
    if (v15 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
        return 1;
    }
    return 0;
}

int8_t sub_1409023e0(struct s_1409023e0_0 *a1)
{
    struct s_1409023e0_33 *v1;
    void *v2;
    uint128_t v3, v4, v6, v9;
    struct s_1409023e0_35 *v5;
    float v7;
    uint8_t v8;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a1->f0xf4_8 != 1 || *(uint32_u *)&g_14abbef44 - a1->f0xf0_32 < 2), 1)) {
        return 0;
    }
    v1 = (struct s_1409023e0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v1)) + 5296))) != 0 && (v1->f0x170_32 & 0x800) == 0) {
        local_58 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_58, &local_48);
        v2 = ((char *)((void *)v1)) + 5520;
        sub_140066dc0(((struct s_140066dc0_0 *)(v2)));
        v3 = *(uint128_t *)v2;
        v4 = local_48;
        v5 = ((struct s_1409023e0_35 *)(*(ptr_u *)(sub_144dd79f0(*(uint32_u *)(a1->f0x0_64 + 156)) + 4584)));
        if (v5 != NULL) {
            v6 = v_fsub32x4(v4, v3);
            v7 = f32_max_x86(0.3f, v5->f0x27e0_f32);
            v8 = 1;
            v9 = v_fmul32x4(v6, v6);
            if (v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
                return v8;
            }
        }
    }
    return 0;
}

void sub_1409024f0(struct class_1466d7820 *a1, struct s_1409024f0_1 *a2, uint32_t a3, uint128_t a4)
{
    uint32_t v1, v6, v8, v9, v13;
    struct s_1409024f0_32 *v2;
    struct s_1409024f0_33 *v3;
    uint64_t v4;
    struct s_1409024f0_34 *v5;
    struct s_1409024f0_35 *v7;
    void *v10;
    struct s_1409024f0_36 *v11;
    uint128_t v12;
    uint8_t v14;
    uint128_t local_118;
    uint8_t local_108[83];
    uint8_t local_68[16];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1409024f0_32 *)sub_144dd79f0(v1);
    v3 = (struct s_1409024f0_33 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_144e371c0(v1)));
    if (__builtin_expect(!!((*(uint8_t *)(v4 + 99) & 2) != 0), 0)) {
        v5 = (struct s_1409024f0_34 *)sub_144f03110(v1);
        if (v5 == NULL) {
            return;
        }
        v6 = v5->f0x50_32;
        if (v6 == 0x1ffff) {
            return;
        }
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            return;
        }
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            return;
        }
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) {
            return;
        }
        if ((uint8_t)sub_1452df830(v3) != 0) {
            v11 = (struct s_1409024f0_36 *)sub_144e371c0(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
            if (v11 == NULL || (v11->f0x63_8 & 2) == 0) {
                sub_140902cd0(v3, a4, a3); return;
            }
        }
    } else {
        if ((((uint8_t)a3 ^ 1) | (uint8_t)sub_140902cd0(v3, a4, a3)) != 1) {
            return;
        }
        *(uint64_u *)local_68 = v3->f0x28b0_64;
        *(uint64_u *)&local_68[8] = v3->f0x28b8_64;
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(local_68)));
        v12 = *(uint128_u *)local_68;
        *(uint128_t *)&local_108[16] = 0;
        *(uint64_u *)&local_108[32] = 0x3f00000000000000;
        *(uint8_t *)&local_108[40] = 2;
        *(uint128_t *)&local_108[48] = 0;
        *(uint64_u *)&local_108[64] = 0x3f00000000000000;
        *(uint8_t *)&local_108[72] = 2;
        local_118 = *(uint128_t *)(((char *)((void *)v3)) + 0x27a0);
        *(uint128_t *)local_108 = v12;
        v13 = v3->f0x28e0_64;
        *(uint8_t *)&local_108[81] = (v13 & 0x18000) != 0;
        v14 = (uint8_t)(v13 >> 28) & 1;
        *(uint8_t *)&local_108[80] = (v13 >> 16) & 1 ? 1 : (uint32_t)v14;
        *(uint8_t *)&local_108[82] = v14;
        if (__builtin_expect(!!(v3->f0x879_8 == 1), 0)) {
            sub_144b37dd0(a2, ((struct s_140341340_1 *)(local_108)));
        }
        sub_140904d50(a1, a2, ((struct s_140904d50_2 *)(&local_118)), (uint8_t)a3, (uint32_t)a4);
        sub_140902760(a2, ((struct s_140540620_32 *)(v3)));
        if ((uint8_t)sub_140904790(a1, a2, v2, 0) != 0) {
            *(uint8_t *)(v4 + 98) = 1;
        }
        sub_140902780(v2, a2);
    }
    return;
}

void sub_140902760(struct s_140902920_1 *a1, struct s_140902920_2 *a2)
{
    sub_140902920(((struct s_1405b0910_0 *)(((char *)((void *)a2)) + 384)), a1, a2); return;
}

void sub_140902780(struct s_140902780_0 *a1, struct s_140909d90_0 *a2)
{
    if ((a1->f0x1460_8 & 1) == 0 || a1->f0x14b4_8 != 1) {
        return;
    }
    sub_140902b30(a1, a2, sub_1409029b0(a1->f0x8_64, ((struct s_140280e60_34 *)(a1->f0x11e8_64)))); return;
}

uint64_t class_1465f5630::vf137(struct s_1409027d0_1 *a2)
{
    struct class_1465f5630 *self = this;
    struct s_1409027d0_32 *v1;
    uint64_t v2, v14;
    float v3, v4, v8, v9;
    bool v5;
    uint32_t v6, v7, v10, v11;
    void *v12;
    uint8_t v13;

    v1 = (struct s_1409027d0_32 *)sub_1409028c0(self);
    if (v1 != NULL) {
        v2 = VCALL(v1, 4)(v1);
        if ((uint8_t)v2 != 0) {
            v3 = a2->f0x0_f32;
            v4 = v1->f0x60_f32;
            v5 = f32_unordered(v3, v4);
            if (!f32_lessgreater(v3, v4) && !v5) {
                v6 = a2->f0xc_32;
                if (v6 != v1->f0x6c_32) {
                    v2 = v6;
                } else {
                    v7 = a2->f0x8_32;
                    if (v7 == v1->f0x68_32) {
                        if ((void *)&v1->f0x60_32 == a2) {
                            v2 = v6;
                            goto L_b12;
                        }
                        v8 = a2->f0x4_f32;
                        v9 = v1->f0x64_f32;
                        if (f32_lessgreater(v8, v9)) {
                            v10 = as_u32(v8);
                            v2 = v6;
                            v11 = v7;
                            goto L_b16;
                        }
                        if (!f32_unordered(v8, v9)) {
                            v2 = v6;
                            goto L_b12;
                        }
                        v10 = as_u32(v8);
                        v2 = v6;
                        v11 = v7;
                        goto L_b16;
                    }
                    v2 = v6;
                }
            }
            if ((void *)&v1->f0x60_32 == a2) goto L_b12;
            v2 = a2->f0xc_32;
            v10 = a2->f0x4_32;
            v11 = a2->f0x8_32;
        L_b16:
            v1->f0x60_f32 = v3;
            v1->f0x64_32 = v10;
            v1->f0x6c_32 = v2;
            v1->f0x68_32 = v11;
            goto L_b12;
        }
    }
    if ((void *)&self->f0x108_64 == a2) {
        v2 = (uint64_t)&self->f0x108_64;
    } else {
        self->f0x108_64 = a2->f0x0_64;
        v2 = a2->f0x8_64;
        self->f0x110_64 = v2;
    }
L_b12:
    v13 = self->f0x68_32 == 0;
    v12 = (void *)self->f0x20_64;
    if (__builtin_expect(!!(((v12 == NULL) | v13) == 0), 1)) {
        v14 = VCALL(v12, 47)(v12);
        if ((uint8_t)v14 != 0) {
            return VCALL(v12, 137)(v12, a2);
        }
    } else {
        v14 = (v2 & 0xffffffffffffff00) | v13;
    }
    return v14;
}

void *sub_1409028c0(struct class_1465f5630 *a1)
{
    struct s_1409028c0_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    v1 = (struct s_1409028c0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145418be0(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xc1c1ee50)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

void sub_140902920(struct s_140902920_0 *a1, struct s_140902920_1 *a2, struct s_140902920_2 *a3)
{
    struct s_140918270_0 *v1;

    if (__builtin_expect(!!(a3->f0x2b0_8 != 1), 1)) {
        return;
    }
    sub_140916bc0(((struct s_140916bc0_0 *)(sub_144fa1860(a2->f0x9c_32))));
    v1 = (struct s_140918270_0 *)sub_144eda820(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140918270(v1);
    }
    if (a1->f0xf4_8 != 0 || a1->f0xf2_8 != 0 || a1->f0xe7_8 == 1) {
        sub_14092b620(a1, a2, ((struct s_1405ab720_41 *)(a3))); return;
    }
    return;
}

float sub_1409029b0(uint64_t a1, struct s_1409029b0_1 *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v12, v14;
    uint32_t v2;
    float v10, v11, v13, v15;
    uint128_t local_e8;
    uint8_t local_d8[92];

    if (a2 == NULL) {
        return 0.0f;
    }
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 5712);
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
    if ((uint8_t)sub_145156580(a2->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) == 0) {
        v2 = 0;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 0x27a0);
        v4 = v_fsub32x4(v3, v1);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.0025000002f)) {
            v2 = 0;
        } else {
            local_e8 = *(uint128_t *)((a1 & 0xfffffffffffffff0) + 112);
            sub_144dc3790(&local_e8, local_d8);
            v7 = v_fsub32x4(v3, *(uint128_u *)local_d8);
            v8 = sub_144f7b090(v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3));
            v9 = v_fsub32x4(v1, v3);
            v10 = as_f32((uint32_t)sub_144f7b090(v9, v_shuffle32x4(v9, v9, 1, 1, 3, 3))) - as_f32((uint32_t)v8);
            v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v12 = fmodf(v11 + v10, 6.2831855f);
            v13 = as_f32((uint32_t)v12) - v11;
            v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
            v15 = as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v2 = as_u32(f32_max_x86(v15, as_f32((uint32_t)v14)));
        }
    }
    return as_f32(v2);
}

void sub_140902b30(struct s_140902b30_0 *a1, struct s_140909d90_0 *a2, float a3)
{
    struct s_140902b30_32 *v1;
    uint128_t v2, v3;
    int64_t v4;
    uint128_t local_458;
    uint8_t local_448[148];
    uint8_t local_2c0[24];
    uint8_t local_2a8[92];
    uint8_t local_120[216];

    v1 = (struct s_140902b30_32 *)a1->f0x11e8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 5712);
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_2a8))->ctor_5();
    if (__builtin_expect(!!((uint8_t)sub_145156580(v1->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v1->f0x2760_8, *(uint32_u *)&local_2a8[64], *(uint32_u *)&local_2a8[88]) == 0), 1)) {
        return;
    }
    if (!(a3 > 0.25f)) {
        return;
    }
    if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 7) {
        return;
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_448)));
    v3 = a1->f0x15a0_32;
    local_458 = v2;
    if ((uint8_t)sub_140909d90(a2, ((struct s_1401013c0_1 *)(local_448)), &local_458, v3) == 0) {
        sub_1452a2430(local_2c0);
        return;
    }
    if (__builtin_expect(!!(a3 > 0.5f), 0)) {
        sub_140902cc0(((struct s_140902cc0_0 *)(local_448)), 4);
        sub_140905690(((struct s_140905690_0 *)(local_448)), 1.0f);
        v4 = 84;
    } else {
        *(uint32_u *)&local_448[144] = 0xe5f10442;
        sub_140902cc0(((struct s_140902cc0_0 *)(local_448)), 3);
        v4 = 37;
    }
    sub_140908a10(((struct s_140908a10_0 *)(local_2a8)), 0, v4, 300, ((uint64_t)(local_448)), 1, 1);
    sub_1452a2530(a2, ((char *)((void *)a1)) + 5532, ((struct s_1401013c0_1 *)(local_2a8)), 1);
    sub_1452a2430(local_120);
    sub_1452a2430(local_2c0);
    return;
}

void sub_140902cc0(struct s_140902cc0_0 *a1, uint32_t a2)
{
    a1->f0x17c_32 = a2;
    a1->f0x194_8 = a1->f0x194_8 | 8;
    return;
}

int32_t sub_140902cd0(struct s_140902cd0_0 *a1, uint128_t a2, uint32_t a3)
{
    struct s_140902f00_0 *v1;
    uint32_t v2, v6, v7;
    uint128_t v3;
    void *v4;
    uint64_t v5, v9;
    uint8_t v8;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct s_14047f840_33 *)(*(ptr_u *)(a1->f0x8_64 + 5040)));
    if (!((uint8_t)sub_140902f00(v1) == 0)) {
        sub_140902f10(a1);
        if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
            local_58 = *(uint128_u *)&g_14aaf3f98;
            sub_140903a00(a1, (uint32_t)(int16_t)a1->f0x28f8_16, ((struct s_140341340_1 *)(&local_58)), a2);
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a1->f0x0_64,   &v3);
            if (__builtin_expect(!!(!(0.02f >= as_f32((uint32_t)v3))), 0)) {
                v4 = (void *)a1->f0x24b0_64;
                local_48 = *(uint128_t *)(((char *)((void *)a1)) + 9424);
                if (__builtin_expect(!!((uint8_t)sub_140903530(v4, &local_48) != 0), 1)) {
                    v5 = sub_14090ce00(a1, v1);
                    a1->f0x28f8_16 = v5;
                    sub_140904220(((struct s_140901ee0_0 *)(((char *)((void *)a1)) + 9392)));
                    v6 = v5;
                    sub_140904270(a1, v6);
                } else if ((uint8_t)sub_140908c20(a1) != 0) {
                    v7 = (int16_t)a1->f0x28f8_16;
                    sub_140904270(a1, v7);
                }
            }
            if (((uint32_t)a1->f0x28e2_16 & 0x4001) != 0) {
                sub_14090d070(a1, v1, (uint32_t)(int16_t)a1->f0x28f8_16);
                a1->f0x28e3_8 = a1->f0x28e3_8 & 0xbf;
            }
            if (__builtin_expect(!!((uint8_t)sub_140902fc0(((struct s_140902fc0_0 *)(a1))) != 0), 0)) {
                sub_140c4ed00(a1);
                sub_14090a730(((struct s_140901ee0_0 *)(((char *)((void *)a1)) + 9392)), ((struct s_14090a730_1 *)(a1)), v1);
            }
            sub_140902f60(a1, v1, (uint32_t)(int16_t)a1->f0x28f8_16);
            local_58 = *(uint128_u *)&g_14aaf3f98;
            sub_140903a00(a1, (uint32_t)(int16_t)a1->f0x28f8_16, ((struct s_140341340_1 *)(&local_58)), a2);
            if (__builtin_expect(!!((uint8_t)sub_140904100(a1) != 0), 0)) {
                sub_140919890(a1, (uint32_t)(int16_t)a1->f0x28f8_16, ((struct s_140341340_1 *)(&local_58)));
            } else {
                sub_140903460(a1, ((struct s_140341340_1 *)(&local_58)));
            }
        }
        v8 = (uint8_t)sub_140903020(a1, ((struct s_140341340_1 *)(&local_58)), 0, 0);
        v9 = sub_140903610(a1, v1, a2, ((struct s_140903910_1 *)(&local_58)), v8);
        v2 = v9;
        if ((uint8_t)v9 != 0) {
            sub_1409046d0(a1, a2, ((struct s_140341340_1 *)(&local_58)));
            sub_140902f30(a1, ((struct s_1409027d0_1 *)(&local_58)));
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140902f00(struct s_140902f00_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x14_32 != 0;
}

void sub_140902f10(struct s_140902f10_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 154) != 0 || (*(uint8_t *)(((char *)(v1)) + 153) & 1) != 0), 0)) {
        a1->f0x7d5_8 = 1;
    }
    return;
}

void sub_140902f30(struct s_140902f30_0 *a1, struct s_140902f30_1 *a2)
{
    if ((void *)&a1->f0x28b0_64 != a2) {
        a1->f0x28b0_64 = a2->f0x0_64;
        a1->f0x28b8_64 = a2->f0x8_64;
    }
    return;
}

void sub_140902f60(struct s_140902f60_0 *a1, struct s_1409056d0_1 *a2, int32_t a3)
{
    uint64_t v1;

    a1->f0x2768_8 = a1->f0x2af0_32 != 2;
    if (__builtin_expect(!!((uint8_t)sub_1409056d0(a1, a2, (uint32_t)a3) != 0), 0)) {
        v1 = sub_1409c8740(a1, a2, (uint32_t)a3, 0);
        sub_1409c8710(a1, a2, (uint32_t)v1); return;
    }
    return;
}

int8_t sub_140902fc0(struct s_140902fc0_0 *a1)
{
    uint32_t v1, v3, v5;
    uint8_t v2, v6;
    uint128_t v4;

    v1 = a1->f0x108_32;
    if (((uint8_t)v1 & 4) == 0) {
        if (((uint8_t)v1 & 1) == 0 || a1->f0x24a0_8 != 1) {
            v2 = v1;
            return a1->f0x8d4_8;
        }
        v3 = (uint32_t)a1->f0x28e0_64 & 1;
        if (v3 != 0) {
            v2 = v3;
            return a1->f0x8d4_8;
        }
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 0x27d0);
    v5 = movemask32x4(v_fcmp_oeq32x4(v4, 0));
    v6 = ~(uint8_t)v5;
    if ((v6 & 7) == 0) {
        v2 = v6;
        return a1->f0x8d4_8;
    }
    v2 = 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, *(uint128_u *)(((char *)((void *)a1)) + 9408))) & 7) == 0) {
        return v2;
    }
    return a1->f0x8d4_8;
}

int32_t sub_140903020(struct s_140903020_0 *a1, struct s_1409059a0_1 *a2, uint8_t a3, uint32_t a4)
{
    void *v1;
    uint8_t v2;

    sub_140903110(((struct s_140903110_0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x276b_8 != 0), 0)) {
        return 0;
    }
    if (a1->f0x2a70_8 == 1 && ((int32_t)a1->f0x2a20_32 <= -1 || a1->f0x2a28_8 == 1)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 0x2a30))) & 7) != 0) {
            if ((int32_t)a1->f0x2a4c_32 >= 0 && (int32_t)a1->f0x2a44_32 >= 0 && a1->f0x2a50_8 != 1) goto L_14090304f;
        }
        if (a1->f0x2a86_8 != 1) {
            return 0;
        }
    }
L_14090304f:
    if (__builtin_expect(!!((uint8_t)sub_1409031a0(((struct s_140513ef0_0 *)(((char *)((void *)a1)) + 2400))) != 0), 0)) {
        a1->f0x5d0_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x5d4_32 = 0;
        a1->f0x5d8_8 = 1;
    }
    v1 = ((char *)((void *)a1)) + 704;
    v2 = a3 | (uint8_t)sub_140903290(((struct s_1405aedd0_0 *)(v1)), (uint8_t)a4);
    return sub_1409059a0(((struct s_1405aedd0_0 *)(v1)), a2, v2);
}

void sub_140903110(struct s_140903110_0 *a1)
{
    struct s_140903110_32 *v1;
    struct s_140903110_33 *v2;
    uint32_t v3;

    v1 = (struct s_140903110_32 *)a1->f0x0_64;
    v2 = (struct s_140903110_33 *)sub_144e59150(v1->f0x9c_32);
    if (v2 != NULL) {
        if (__builtin_expect(!!(2.0f > (float)(int64_t)(uint64_t)(uint32_t)sub_145418d20(v2->f0x154_32) * 0.001f), 0)) {
            a1->f0x2b80_64 = 0;
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140903350(v1) == 0), 1)) {
        a1->f0x2b80_32 = 0;
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    a1->f0x2b84_32 = v3;
    if (a1->f0x2b80_32 != 0) {
        return;
    }
    a1->f0x2b80_32 = v3;
    return;
}

int8_t sub_1409031a0(struct s_1409031a0_0 *a1)
{
    void *v1, *v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    uint32_t v8;
    uint8_t v9;
    uint128_t local_38;

    v1 = ((char *)((void *)a1)) + 6480;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0), 0)) {
        if ((a1->f0x1960_32 & 0x7f) == 4) {
            return 0;
        }
        v2 = ((char *)((void *)a1)) + 6592;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
            return 0;
        }
        sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_38);
        v3 = v_fsub32x4(*(uint128_t *)v2, local_38);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))) > a1->f0x199c_f32)) {
            return 0;
        }
    } else {
        v8 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 6592)));
        v9 = ~(uint8_t)v8;
        if (__builtin_expect(!!((v9 & 7) == 0), 0)) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_140903290(struct s_140903290_0 *a1, uint8_t a2)
{
    uint8_t v1;
    int32_t v2, v4;
    void *v3, *v5;
    uint32_t local_1c;

    v1 = (uint8_t)sub_1450b0d00(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1405aedd0_32 *)(a1->f0x8_64)));
    a1->f0x32c_8 = v1;
    if (v1 == 0) {
        return 0;
    }
    if ((uint8_t)sub_14095e1b0(a1, &local_1c) != 0 || *(uint8_t *)&g_148767108 != 0) {
        v2 = local_1c;
        v3 = ((char *)((void *)a1)) + 64;
        v4 = a1->f0x314_32 != 0 ? v2 : (v2 < 200 ? v2 : 200);
        a1->f0x320_32 = v4;
        a1->f0x310_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x314_32 = v4;
        a1->f0x318_8 = 1;
        sub_141175970(((struct s_140925190_0 *)(v3)));
        v5 = *(ptr_u *)(a1->f0x8_64 + 4584);
        if (v5 != NULL) {
            sub_14202baa0(v3, ((struct s_1400016d0_33 *)(a1->f0x0_64)), v5);
        }
        sub_1410ac9f0(a1, a2);
        return 1;
    }
    return 0;
}

uint64_t sub_140903350(struct s_140903350_0 *a1)
{
    struct s_140903350_33 *v1;
    struct s_1452feca0_0 *v2;
    int32_t v3;
    struct s_140903350_34 *v4;
    uint32_t v5, v6;
    struct s_140903350_36 *v7;
    struct s_140903350_35 *v8;

    if (a1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_140903350_33 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1452feca0_0 *)v1->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(v1->f0xd0_32, v2, 0) == 0) {
        return 0;
    }
    v3 = v1->f0x5e8_32;
    v4 = (struct s_140903350_34 *)sub_1409cc960(v2, ((void *)(v1->f0x3f0_64)));
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = 0xffffffff;
    } else {
        v6 = v4->f0x290_32;
        if (v6 == 15) {
            v7 = (struct s_140903350_36 *)sub_144f99170(a1->f0x9c_32);
            if (v7 == NULL || (int32_t)v7->f0x18c4_32 < 0) {
                v5 = 15;
                goto L_b10;
            }
            return 0;
        }
        v5 = v6;
    }
    v8 = (struct s_140903350_35 *)sub_144f99170(a1->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    if (v3 < 0 || v8->f0x18c4_32 != (uint32_t)v3) {
        return 0;
    }
L_b10:
    if ((uint8_t)sub_1400fb050(v5, 1) != 0) {
        return 1;
    }
    return sub_1400fb090(v5, 0);
}

void sub_140903460(struct s_140903460_0 *a1, struct s_1454190d0_1 *a2)
{
    struct s_140903460_32 *v1;
    struct s_1454193e0_2 *v2;
    uint128_t v3;
    uint8_t local_38[13];

    v1 = (struct s_140903460_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_140903500(v1->f0x11f0_32, v1->f0x11f4_32, a1->f0x2762_8) != 0), 0)) {
        v2 = (struct s_1454193e0_2 *)v1->f0x13b0_64;
        *(uint32_u *)&local_38[8] = 8;
        ((void * (*)(FD_ANYARGS))sub_1454190d0)(a1->f0x0_64, a2,   &v3);
        *(uint32_u *)local_38 = v3;
        *(uint32_u *)&local_38[4] = (int16_t)a1->f0x28f8_16;
        *(uint8_t *)&local_38[12] = a1->f0x2762_8;
        if ((uint8_t)sub_140903520(((struct s_140026270_2 *)(((char *)((void *)v1)) + 4592)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), v2, ((struct s_140133020_3 *)(local_38))) != 0) {
            a1->f0x2762_8 = 0;
        }
    }
    return;
}

int8_t sub_140903500(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (a1 != 0) {
            v1 = *(uint32_u *)&g_14abbef40 > a2 + a1;
        }
    }
    return v1;
}

int8_t sub_140903520(struct s_1454193e0_0 *a1, struct s_140908fa0_0 *a2, struct s_1454193e0_2 *a3, struct s_1454193e0_3 *a4)
{
    return sub_1454193e0(a1, a2, a3, a4);
}

int8_t sub_140903530(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_68;
    uint128_t local_58;

    if (*(uint8_t *)&g_1487674a0 == 1) {
        v1 = *(uint128_t *)a2;
        if ((v_fcmp_une32x4(0, v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            local_68 = *(uint128_t *)(((char *)(a1)) + 112);
            sub_144dc3790(&local_68, &local_58);
            v2 = v_fsub32x4(local_58, v1);
            v3 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
            v4 = cosf(v3);
            v5 = v_shuffle32x4(v_fmul32x4(v2, v_shuffle32x4(as_u128(sinf(v3)) ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.0f) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140903610(struct s_140903610_0 *a1, struct s_140903830_1 *a2, uint128_t a3, struct s_140903910_1 *a4, uint8_t a5)
{
    int8_t v1, v4, v5;
    uint32_t v2;
    uint64_t v3, v8;
    uint128_t v6;
    float v7;
    uint8_t local_39[1];

    v1 = (uint8_t)sub_140903780(a1, local_39);
    a1->f0x2763_8 = v1;
    v2 = a1->f0x2b10_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (!((uint32_t)sub_144dc06c0(v2) < 201)) {
            v3 = sub_14078c390(*(uint32_u *)(a1->f0x0_64 + 156));
        } else {
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    v4 = v1 | (uint8_t)v3;
    if (v4 != 0) {
        v5 = 1;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a1->f0x0_64, a4,   &v6);
        v7 = a1->f0x16c0_f32 - as_f32((uint32_t)v6);
        v5 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7) > 0.1f;
    }
    if ((v4 | v5) != 1 || a1->f0x278c_32 != 1) {
        if (__builtin_expect(!!(a5 == 0), 1)) {
            return 0;
        }
        sub_140915cd0(a1, a4);
        sub_140903910(a1, a4);
    } else {
        sub_140915cd0(a1, a4);
        sub_14090d070(a1, a2, (uint32_t)(int16_t)a1->f0x28f8_16);
        sub_14090d730(a1, a2, a4, (uint32_t)(int16_t)a1->f0x28f8_16, (uint32_t)a3, 1, 0);
        sub_140903910(a1, a4);
        v8 = a1->f0x8_64 + 20;
        *(uint32_u *)v8 = *(uint32_u *)v8 | 2;
        sub_140903830(a1, a2);
        sub_140904ab0(((struct s_140901ee0_0 *)(((char *)((void *)a1)) + 9392)));
        sub_140903880(a1);
    }
    return 1;
}

int32_t sub_140903780(struct s_140903780_0 *a1, void *a2)
{
    uint64_t rdi;
    uint32_t v1;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)(a1->f0x8_64 + 16) & 0x21) != 0) {
        return v1;
    }
    if (a1->f0x278c_32 == 1) {
        if ((uint8_t)sub_1409037e0(((struct s_140513ef0_0 *)(((char *)((void *)a1)) + 2400))) != 0) {
            return v1;
        }
    }
    *(uint8_t *)a2 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140904400(((struct s_140901ee0_0 *)(((char *)((void *)a1)) + 9392))) != 0), 0)) {
        v1 = (rdi & 0xffffffffffffff00) | (uint8_t)(a1->f0x278c_32 == 1);
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_1409037e0(struct s_1409037e0_0 *a1)
{
    struct s_14090f460_1 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_15[1];
    uint32_t local_14;

    v1 = (struct s_14090f460_1 *)sub_145418d30(a1->f0xb28_8, a1->f0xb50_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_14090f460(a1, v1, &local_14, local_15);
        v3 = (local_14 != 0) & (uint8_t)v2;
    } else {
        v3 = 0;
    }
    return v3;
}

void *sub_140903830(struct s_140903830_0 *a1, struct s_140903830_1 *a2)
{
    int32_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a1->f0x278c_32 != 1 || a1->f0x16a4_8 != 1), 0)) {
        v1 = a2->f0x14_32 - 1;
        v2 = (int32_t)(int16_t)a1->f0x28f8_16 + 1;
        v3 = ((char *)((void *)a2)) + ((uint64_t)(uint32_t)(v2 >= v1 ? v1 : v2) << 6) + 32;
    } else {
        v3 = ((char *)((void *)a1)) + 5680;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 0x27a0) = *(uint128_t *)v3;
    return v3;
}

void sub_140903880(struct s_140903880_0 *a1)
{
    if ((uint8_t)sub_1409038b0(((struct s_140280cc0_0 *)(((char *)((void *)a1)) + 1520)), a1) != 0) {
        a1->f0x7d5_8 = 1;
    }
    return;
}

int8_t sub_1409038b0(struct s_1409038b0_0 *a1, struct s_1409038b0_1 *a2)
{
    uint32_t v1, v2;
    uint8_t v3;

    v1 = a1->f0x1c8_32;
    if (v1 == -1) {
        return 0;
    }
    v2 = a1->f0x1cc_32;
    if (v2 == -1) {
        return 0;
    }
    v3 = 1;
    if (v1 != a2->f0x16e0_32 || v2 != a2->f0x16e4_32 || a1->f0x1d0_32 != a2->f0x16e8_32 || a1->f0x1d4_32 != a2->f0x16ec_32) {
        return v3;
    }
    return 0;
}

void sub_140903910(struct s_140903910_0 *a1, struct s_140903910_1 *a2)
{
    void *v1;
    struct s_140903910_32 *v2;
    uint64_t v3;

    v1 = ((char *)((void *)a1)) + 32;
    if ((uint8_t)sub_145418dd0(((struct s_1405293b0_0 *)(v1)), 32) != 0) {
        return;
    }
    if ((uint8_t)sub_145418dd0(((struct s_1405293b0_0 *)(v1)), 64) != 0) {
        return;
    }
    if ((uint8_t)sub_145418e60(((struct s_1400016d0_33 *)(a1->f0x0_64))) != 0) {
        return;
    }
    v2 = (struct s_140903910_32 *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = sub_144ef6280(v2->f0x9c_32);
        if (v3 != 0) {
            if ((*(uint8_t *)(v3 + 38) & 2) != 0 || (*(uint8_t *)(v3 + 178) & 2) != 0) {
                return;
            }
        }
    }
    sub_140907750(((struct s_140513ef0_0 *)(((char *)((void *)a1)) + 2400)), v2);
    if ((void *)&a1->f0x16b0_64 != a2) {
        a2->f0x0_64 = a1->f0x16b0_64;
        a2->f0x8_64 = a1->f0x16b8_64;
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x2b10_32) >= 100) {
        if ((*(uint8_t *)(a1->f0x8_64 + 16) & 4) == 0) {
            return;
        }
    }
    a2->f0x4_f32 = f32_min_x86(1.0f, f32_max_x86(0.5f, a2->f0x4_f32));
    return;
}

uint64_t sub_140903a00(struct s_140903a00_0 *a1, uint32_t a2, struct s_140903a00_2 *a3, uint128_t a4)
{
    struct s_140903a00_33 *v1;
    bool v2;
    uint64_t v3, v6;
    struct s_1405cd7e0_0 *v4;
    struct s_140903a00_32 *v5;
    uint128_t v7;
    uint8_t local_60[16];
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = (struct s_140903a00_33 *)sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = v1 == NULL;
    if (__builtin_expect(!!(!v2 && (int64_t)v1->f0xe40_64 < 0), 0)) {
        a1->f0x2740_8 = 1;
    }
    sub_140903b70(a1);
    v3 = ((uint32_t)(uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x274c_8) << 5) + (uint64_t)a1;
    *(uint64_u *)local_48 = *(uint64_u *)(v3 + 0x28a0);
    *(uint64_u *)&local_48[8] = *(uint64_u *)(v3 + 0x28a8);
    sub_140903d80(a1, ((struct s_140903d80_1 *)(local_60)), a2, ((struct s_140007b80_0 *)(local_48)));
    if ((void *)local_60 != a3) {
        a3->f0x0_64 = *(uint64_u *)local_60;
        a3->f0x8_64 = *(uint64_u *)&local_60[8];
    }
    if ((a1->f0x28e1_8 & 0x20) == 0) {
        a1->f0x2740_8 = 0;
    }
    if (a1->f0x2742_8 == 0) {
        a1->f0x2741_8 = 0;
    }
    v4 = (struct s_1405cd7e0_0 *)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x274c_8);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
        v4 = (struct s_1405cd7e0_0 *)sub_143540f10(a1, a3, a4);
    }
    if (__builtin_expect(!!(v2 || (v1->f0xe59_8 & 0x10) == 0), 1)) {
        return (uint64_t)v4;
    }
    v5 = (struct s_140903a00_32 *)a1->f0x0_64;
    v4 = (struct s_1405cd7e0_0 *)sub_1450b03f0(v5->f0x9c_32);
    if (v4 != NULL) {
        v6 = ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v5, a3,   &v7);
        if (!(as_f32((uint32_t)v7) > 7.5f)) {
            v4 = (struct s_1405cd7e0_0 *)v6;
        } else {
            v4 = (struct s_1405cd7e0_0 *)sub_1405cd7e0(v4, local_60, &local_4c);
            if (as_f32(local_4c) > 7.5f) {
                a3->f0x8_32 = 2;
                a3->f0x0_32 = 0x40f00000;
            }
        }
    }
    return (uint64_t)v4;
}

void sub_140903b70(struct s_140903b70_0 *a1)
{
    uint32_t v1, v3, v8, v11;
    struct s_140903b70_33 *v2;
    uint64_t v4, v5, v9, v10;
    uint128_t v6, v7;
    uint8_t local_38[16];

    if (__builtin_expect(!!((uint8_t)sub_140903d00(a1) != 0), 0)) {
        v1 = a1->f0x2b88_32;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = (struct s_140903b70_33 *)sub_144e59150(*(uint32_u *)(a1->f0x0_64 + 156));
            if (v2 != NULL) {
                if ((uint32_t)sub_145418d20(v2->f0x154_32) <= 999) {
                    a1->f0x2b8c_32 = 0;
                }
            }
            v3 = *(uint32_u *)&g_14abbef40;
            a1->f0x2b88_32 = v3;
            v4 = v3;
        } else {
            v4 = v1;
        }
        v5 = sub_144dc06c0(v4);
        if ((uint32_t)v5 >= a1->f0x2b8c_32) {
            *(uint64_u *)local_38 = 0x3f00000000000000;
            *(uint64_u *)&local_38[8] = 0;
            sub_143540fe0(a1, ((struct s_140341340_1 *)(local_38)));
            ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a1->f0x0_64, ((char *)((void *)a1)) + 0x28a0,   &v6);
            ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a1->f0x0_64, local_38,   &v7);
            if (as_f32((uint32_t)v7) > as_f32((uint32_t)v6)) {
                sub_140904a20(a1, ((struct s_1409027d0_1 *)(local_38)), 0);
            }
        }
    } else {
        v8 = a1->f0x2b88_32;
        if (__builtin_expect(!!(a1->f0x2b8c_32 == 0 || v8 != 0), 0)) {
            v9 = *(uint64_u *)&g_146df5b88;
            v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            *(uint64_u *)&g_146df5b88 = v10;
            a1->f0x2b8c_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v10 & 0x7fff) * 0.09765625f) + 800;
            if (v8 != 0) {
                a1->f0x2b90_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        a1->f0x2b88_32 = 0;
        v11 = a1->f0x2b90_32;
        if (__builtin_expect(!!(v11 == 0), 1)) {
            return;
        }
        if ((uint32_t)sub_144dc06c0(v11) <= 1999) {
            if ((void *)&a1->f0x28c0_64 != &a1->f0x28a0_64) {
                a1->f0x28c0_64 = a1->f0x28a0_64;
                a1->f0x28c8_64 = a1->f0x28a8_64;
            }
            a1->f0x2740_8 = 1;
            a1->f0x274c_16 = 257;
            return;
        }
    }
    return;
}

int8_t sub_140903d00(struct s_140903d00_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!((a1->f0x28e5_8 & 0x20) != 0), 0)) {
        if ((uint8_t)sub_140903d60() == 0) {
            v1 = 0;
        } else if (0.1f > *(float_u *)&g_14ab46204) {
            v1 = 0;
        } else {
            v2 = sub_145347f80(((struct s_1400016d0_33 *)(a1->f0x0_64)), 0);
            if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
                v1 = 1;
            } else {
                v3 = sub_144dc06c0(a1->f0x2b90_32);
                v1 = (uint32_t)v3 < 2000;
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_140903d60(void)
{
    return *(float_u *)&g_14ab46204 >= 0.05f;
}

void sub_140903d80(struct s_140903d80_0 *a1, struct s_140903d80_1 *a2, int32_t a3, struct s_140903d80_3 *a4)
{
    uint128_t xmm3;
    struct s_140903d80_33 *v1;
    int32_t v2;
    uint64_t v3, v6, v9;
    float v4, v11, v12;
    uint128_t v5, v7;
    uint32_t v8, v10;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = ((struct s_14047f840_33 *)(*(ptr_u *)(a1->f0x8_64 + 5040)));
    a2->f0x0_64 = 0x3f00000000000000;
    a2->f0x8_64 = 0;
    if (v1 != NULL) {
        v2 = v1->f0x14_32 - 1;
        v3 = (uint64_t)(uint32_t)(a3 > -1 ? (a3 < v2 ? a3 : v2) : 0) << 6;
        if ((*(uint8_t *)(((char *)((void *)v1)) + v3 + 73) & 8) != 0 && a1->f0x2740_8 == 0 && a1->f0x2741_8 == 0) {
            v4 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)((void *)v1)) + 32 + v3 + 45) * 0.015625f;
            v5 = v_select32x4(insert128(xmm3, (uint32_t)-(int32_t)(v4 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v4)), 0, 32));
            *(uint32_u *)local_28 = v5;
            *(uint64_u *)&local_28[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_28)), v5);
            v6 = *(uint64_u *)&local_28[8];
            a2->f0x0_32 = *(uint32_u *)local_28;
            a2->f0x4_32 = 0x3f000000;
            a2->f0x8_64 = v6;
            goto L_b4;
        }
    }
    if ((void *)a4 == a2) {
        v7 = 0;
        v8 = ~insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v7))), 0, 32);
        a2->f0x0_32 = v8;
        return;
    }
    v9 = a4->f0x0_64;
    a2->f0x0_64 = v9;
    v6 = a4->f0x8_64;
    a2->f0x8_64 = v6;
    if ((uint32_t)v6 == 0) {
        v7 = v9;
        v8 = ~insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v7))), 0, 32);
        a2->f0x0_32 = v8;
        return;
    }
L_b4:
    if ((uint32_t)v6 != 2) {
        return;
    }
    v10 = *(uint32_u *)(a1->f0x0_64 + 156);
    if ((uint8_t)sub_1450b03d0(v10) != 0) {
        return;
    }
    local_2c = 0;
    sub_140903f20(v10, 4, local_28, &local_2c);
    v11 = as_f32(local_2c);
    if (!(v11 > 1.0f)) {
        return;
    }
    v12 = a2->f0x0_f32;
    a2->f0x8_32 = 2;
    v8 = ~(uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v11, v12));
    a2->f0x0_32 = v8;
    return;
}

void sub_140903f20(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    struct s_140903f20_32 *v1;
    int32_t v2, v3, v4, v6, v8, v10, v12, v14, v16;
    uint64_t v5, v7, v9, v11, v13, v15, v17;

    v1 = (struct s_140903f20_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint32_u *)a4 = 0;
        *(uint32_u *)a3 = 0;
    } else {
        if (__builtin_expect(!!(v1->f0x148c_8 != 0 || v1->f0x1476_8 == 1), 0)) {
            sub_14002fc40(v1);
        }
        v2 = a2 - 1;
        if (__builtin_expect(!!(v2 > 4), 0)) {
            *(uint32_u *)a3 = 0;
            v3 = 0;
        } else {
            switch ((uint64_t)v2) {
            case 0:
                if (v1->f0x1475_8 == 1) {
                    v4 = v1->f0x144c_32;
                    v5 = 60;
                    goto L_b12;
                }
                if (v1->f0x1474_8 != 0) {
                    v4 = v1->f0x1424_32;
                } else {
                    v4 = 0;
                }
                v5 = 20;
                goto L_b12;
            case 1:
                if (v1->f0x1475_8 != 1) {
                    v6 = *(uint32_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5160);
                    v7 = 24;
                    *(uint32_u *)a3 = v6;
                    v3 = *(uint32_u *)(((char *)((void *)v1)) + v7 + 5156);
                } else {
                    v8 = v1->f0x1450_32;
                    v9 = 64;
                    *(uint32_u *)a3 = v8;
                    v3 = *(uint32_u *)(((char *)((void *)v1)) + v9 + 5156);
                }
                break;
            case 2:
                if (v1->f0x1475_8 != 1) {
                    v10 = *(uint32_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5164);
                    v11 = 28;
                    *(uint32_u *)a3 = v10;
                    v3 = *(uint32_u *)(((char *)((void *)v1)) + v11 + 5156);
                } else {
                    v12 = v1->f0x1454_32;
                    v13 = 68;
                    *(uint32_u *)a3 = v12;
                    v3 = *(uint32_u *)(((char *)((void *)v1)) + v13 + 5156);
                }
                break;
            case 3:
                if (v1->f0x1475_8 != 1) {
                    v14 = *(uint32_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5168);
                    v15 = 32;
                    *(uint32_u *)a3 = v14;
                    v3 = *(uint32_u *)(((char *)((void *)v1)) + v15 + 5156);
                } else {
                    v16 = v1->f0x1458_32;
                    v17 = 72;
                    *(uint32_u *)a3 = v16;
                    v3 = *(uint32_u *)(((char *)((void *)v1)) + v17 + 5156);
                }
                break;
            case 4:
                if (v1->f0x1475_8 == 1) {
                    v4 = v1->f0x144c_32;
                    v5 = 72;
                    goto L_b12;
                }
                if (v1->f0x1474_8 != 0) {
                    v4 = v1->f0x1424_32;
                } else {
                    v4 = 0;
                }
                v5 = 32;
                goto L_b12;
            default:
                __unreachable();
            }
        }
        *(uint32_u *)a4 = v3;
    }
    return;
L_b12:
    *(uint32_u *)a3 = v4;
    v3 = *(uint32_u *)(((char *)((void *)v1)) + v5 + 5156);
    *(uint32_u *)a4 = v3;
    return;
}

int32_t sub_140904100(struct s_140904100_0 *a1)
{
    uint64_t rsi;
    float v1;
    uint128_t v2, v3, v4;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x108_8 & 4) == 0), 0)) {
        if (a1->f0x2a70_8 == 1 && ((int32_t)a1->f0x2a20_32 <= -1 || a1->f0x2a28_8 == 1)) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 0x2a30))) & 7) != 0) {
                if ((int32_t)a1->f0x2a4c_32 >= 0 && (int32_t)a1->f0x2a44_32 >= 0) {
                    rsi = (rsi & 0xffffffffffffff00) | 1;
                    if (a1->f0x2a50_8 != 0) {
                        return rsi;
                    }
                }
            }
        }
    }
    v1 = a1->f0x2b94_f32;
    if (0.0f > v1) {
        rsi = 0;
        return rsi;
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (v1 > a1->f0x2810_f32) {
        return rsi;
    }
    if (a1->f0x24a0_8 == 1) {
        local_48 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_48, &local_38);
        v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 9104), local_38);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (v1 * v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            return rsi;
        }
    }
    rsi = 0;
    return rsi;
}

void sub_140904220(struct s_140904220_0 *a1)
{
    struct s_140904220_32 *v1;
    struct s_140904220_33 *v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = (struct s_140904220_32 *)a1->f0x8_64;
    v2 = (struct s_140904220_33 *)v1->f0x11e8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 1;
    } else {
        v3 = (uint32_t)((int32_t)(int16_t)v2->f0x28f8_16 + 1);
    }
    sub_140904600(((struct s_14047f840_33 *)(v1->f0x13b0_64)), ((struct s_140006c10_32 *)(&local_28)), v3);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = local_28;
    return;
}

void sub_140904270(struct s_140904270_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1409042c0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_14047f840_33 *)(*(uint64_u *)(a1->f0x8_64 + 5040))), a2, a1->f0x28fc_32);
    if (__builtin_expect(!!((uint32_t)v1 != (uint32_t)(int16_t)a1->f0x28fa_16), 0)) {
        a1->f0x28fa_16 = v1;
        a1->f0x7d5_8 = 1;
    }
    return;
}

int32_t sub_1409042c0(struct s_1409042c0_0 *a1, struct s_1409042c0_1 *a2, uint32_t a3, uint128_t a4)
{
    int32_t v1, v3, v4, v13, v15;
    uint32_t v2;
    struct s_1409042c0_32 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12;
    float v14;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x14_32;
    v2 = a3;
    v3 = v1 > 1 ? v1 : 1;
    if ((uint32_t)(v1 - 2) == a3) {
        return v2;
    }
    v4 = v3 - 1;
    v5 = (struct s_1409042c0_32 *)sub_144e63cf0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
    if (__builtin_expect(!!(v5 != NULL && v5->f0xc_8 == 4), 0)) {
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_68, &local_78);
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v7 = sub_14091c710(a1);
        if (v1 < 1) {
            return v2;
        }
        v8 = (uint32_t)v7;
        v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        local_58 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v6), local_78);
        v13 = (uint32_t)sub_1409828c0(a2, &local_58, a3);
        if (v13 != -1) {
            return v4 < v13 ? v4 : v13;
        }
    }
    v14 = as_f32((uint32_t)a4) + -1.0f;
    v15 = a3 + 1 - !(0.0001f >= f32_max_x86(as_f32((uint32_t)(insert128(a4, as_u32(v14), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v14));
    return v4 < v15 ? v4 : v15;
}

int8_t sub_140904400(struct s_140904400_0 *a1)
{
    struct s_140904400_34 *v1;
    uint128_t v2, v4, v5, v6, v8, v9, v10, v11, v12, v14, v15, v16, v19, v20;
    struct s_140904400_35 *v3;
    struct s_140904400_32 *v7;
    float v13;
    uint32_t v17;
    uint8_t v18;
    uint128_t local_78;
    uint128_t local_68;

    if (*(uint8_t *)&g_1487674a0 != 1) {
        return 0;
    }
    v1 = ((struct s_140904220_33 *)(*(ptr_u *)(a1->f0x8_64 + 4584)));
    ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a1->f0x0_64,   &v2);
    if (0.02f >= as_f32((uint32_t)v2)) {
        return 0;
    }
    if (__builtin_expect(!!(v1 != NULL && v1->f0x2af0_32 == 2 && v1->f0x2768_8 != 0), 0)) {
        return 1;
    }
    v3 = ((struct s_14047f840_33 *)(*(ptr_u *)(a1->f0x8_64 + 5040)));
    if (__builtin_expect(!!(v3 == NULL || (v3->f0x2030_8 & 0x10) == 0), 0)) {
        if ((uint8_t)sub_144ed25d0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
            return 0;
        }
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        return 0;
    }
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    if (!(as_f32((uint32_t)v5) > 0.0f)) {
        return 0;
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    if (!(as_f32((uint32_t)v6) > 0.0f)) {
        return 0;
    }
    v7 = (struct s_140904400_32 *)a1->f0x0_64;
    local_78 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    sub_144dc3790(&local_78, &local_68);
    v8 = v_fsub32x4(local_68, v4);
    v9 = v_fmul32x4(v8, v8);
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rsqrtps(v11);
    v13 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11)));
    if ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v7,   &v14);
        v15 = (uint128_t)as_u32(v13 / f32_max_x86(0.1f, as_f32((uint32_t)v14)));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v16 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v17 = movemask32x4(v_fcmp_oeq32x4(v16, 0));
            v18 = ~(uint8_t)v17;
            if ((v18 & 7) == 0) {
                return 0;
            }
            v19 = v_shuffle32x4(v_fmul32x4(v16, v8), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > -0.2f)) {
                return 0;
            }
        }
    }
    return 1;
}

void sub_140904600(struct s_140904600_0 *a1, struct s_140904600_1 *a2, uint32_t a3)
{
    int32_t v1;
    uint32_t v2;
    void *v3;
    float v4, v5, v7;
    uint128_t v6;

    if (a1 != NULL) {
        v1 = a1->f0x14_32;
        if (v1 >= 1) {
            v2 = v1 - 1;
            v3 = ((char *)((void *)a1)) + ((uint64_t)((int32_t)a3 > -1 ? (a3 < v2 ? a3 : v2) : 0) << 6);
            *(uint128_t *)a2 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v3)) + 32), 4, 5, 6, 3);
            v4 = *(float_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)(((char *)(v3)) + 82) << 4)) + 1.5707964f;
            v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v6 = fmodf(v5 + v4, 6.2831855f);
            v7 = as_f32((uint32_t)v6) - v5;
            a2->f0xc_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
            return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_1409046d0(struct s_1409046d0_0 *a1, uint128_t a2, struct s_1409046d0_2 *a3)
{
    uint128_t v1, v3, v4;
    uint32_t v2;
    float v5;

    if (__builtin_expect(!!((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x274c_8) == 0), 1)) {
        return;
    }
    sub_143540f10(a1, a3, a2);
    ((void * (*)(FD_ANYARGS))sub_1454190d0)(a1->f0x0_64, a3,   &v1);
    if (!(3.0f > as_f32((uint32_t)v1))) {
        return;
    }
    v2 = a3->f0x8_32;
    if (v2 != a1->f0x2758_32) {
        ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a1->f0x0_64, a3,   &v3);
        ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a1->f0x0_64, a3,   &v4);
        if (!(as_f32((uint32_t)v4) > as_f32((uint32_t)v3))) {
            return;
        }
        a3->f0x8_32 = 2;
        v5 = as_f32((uint32_t)v3);
    } else {
        v5 = a1->f0x2750_f32;
        if (((a3->f0x0_f32 > v5) & (v2 == 2)) == 0) {
            return;
        }
    }
    a3->f0x0_f32 = v5;
    return;
}

int8_t sub_140904790(struct class_1466d7820 *a1, struct s_140904790_1 *a2, struct s_140904790_2 *a3, uint32_t a4)
{
    uint32_t v1, v16;
    struct s_140904790_32 *v2;
    uint64_t v3, v13;
    struct s_140904790_33 *v4;
    uint128_t v5, v7, v8, v9, v11, v12;
    float v6;
    uint16_t v10, v14;
    struct s_141095310_0 *v15;
    struct s_1450cb0e0_0 *v17;
    uint8_t local_22a;
    uint8_t local_229;
    uint128_t local_228;
    uint8_t local_218[16];
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[340];
    uint8_t local_80[18];

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!(sub_1453c37e0(v1) == 0), 0)) {
        return 0;
    }
    v2 = (struct s_140904790_32 *)sub_144fa1860(v1);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0xe59_8 & 0x10) != 0), 1)) {
        return 0;
    }
    v3 = sub_144dc06c0(a1->f0x364_32);
    if (__builtin_expect(!!((uint8_t)a4 != 0), 0)) {
        if ((uint32_t)v3 <= 999) {
            if (!(6.0f > a1->f0xd4_f32)) {
                return 0;
            }
        }
    } else if ((uint32_t)v3 < 1000) {
        return 0;
    }
    if ((a3->f0x10_8 & 2) == 0) {
        return 0;
    }
    v4 = (struct s_140904790_33 *)sub_144f01260(v1);
    if (v4 == NULL) {
        return 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1409068f0)(a2,   &v5);
    v6 = f32_max_x86(1.2f, as_f32((uint32_t)v5));
    v7 = sub_1406d8a90(a2->f0x9c_32);
    v8 = cosf(v7);
    v9 = sinf(v7);
    local_22a = 0;
    local_229 = 0;
    v10 = v4->f0x10_32;
    v11 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v11, v8, 0, 4, -1, -1), v11, 0, 1, -1, 4), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0));
    local_1f8 = v12;
    v13 = sub_140925510(&local_1f8, v10, (uint8_t)a4, &local_22a, ((uint64_t)(&local_229)));
    if (__builtin_expect(!!((((uint8_t)a4 ^ 1) | (uint8_t)v13) == 0), 0)) {
        v14 = v4->f0x10_32;
        local_208 = v12;
        local_228 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_228, local_218);
        v13 = sub_1431cbd20(local_218, ((struct s_140005030_32 *)(&local_208)), v14, &local_22a, ((uint64_t)(&local_229)));
    }
    if ((uint8_t)v13 == 0) {
        return 0;
    }
    ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_1e8))->ctor_4();
    *(uint32_u *)&local_1e8[336] = ((local_22a | local_229) & 1) != 0 ? (uint32_t)500 : 1250;
    *(uint8_t *)&local_80[15] = 1;
    *(uint8_t *)&local_80[17] = 1;
    v15 = (struct s_141095310_0 *)a3->f0x11e8_64;
    if (v15 != NULL) {
        ((void (*)(FD_ANYARGS))sub_141095310)(v15, local_1e8, 244);
    }
    v16 = *(uint32_u *)&g_14abbef40;
    a1->f0x364_32 = v16;
    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_80));
    if (v17 == NULL) {
    } else {
        sub_1450cb0e0(v17, local_80);
    }
    return 1;
}

void class_1466d7820::vf137(struct s_1409027d0_1 *a2)
{
    struct s_1409049d0_32 *v1;
    struct s_140904a20_0 *v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf137(a2);
    v1 = (struct s_1409049d0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = ((struct s_140280e60_34 *)(*(ptr_u *)(sub_144dd79f0(v1->f0x9c_32) + 4584)));
        if (v2 != NULL) {
            sub_140904a20(v2, a2, 0); return;
        }
    }
    return;
}

void sub_140904a20(struct s_140904a20_0 *a1, struct s_140904a20_1 *a2, uint8_t a3)
{
    if (__builtin_expect(!!(a1->f0x2741_8 == 0), 1)) {
        if ((void *)&a1->f0x28a0_64 != a2) {
            a1->f0x28a0_64 = a2->f0x0_64;
            a1->f0x28a8_64 = a2->f0x8_64;
        }
        a1->f0x2740_8 = a3;
    }
    return;
}

int8_t sub_140904a60(struct class_1466d7820 *a1, struct s_14059fd00_1 *a2, void *a3)
{
    uint8_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1405a0090(a1, a2) == 0), 1)) {
        return 0;
    }
    sub_14059fd00(a1, a2, 0);
    v1 = 1;
    if (*(uint8_t *)(((char *)(a3)) + 2168) != 0 || *(uint8_t *)(((char *)(a3)) + 2170) != 0) {
        return v1;
    }
    if (*(uint8_t *)(((char *)(a3)) + 643) != 0) {
        return v1;
    }
    return 0;
}

uint64_t sub_140904ab0(struct s_140904ab0_0 *a1)
{
    struct s_140904ab0_32 *v1;
    struct s_140904ab0_33 *v2;
    uint32_t v3, v4;
    uint128_t v5;
    void *v6;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_5c[4];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140904ab0_32 *)a1->f0x8_64;
    v2 = (struct s_140904ab0_33 *)v1->f0x11e8_64;
    local_78 = 0;
    local_88 = 0;
    local_98 = 0;
    local_a8 = 0;
    local_58 = 0;
    v3 = v1->f0x80_32;
    v4 = v1->f0x84_32;
    if (__builtin_expect(!!(v2 == NULL || v2->f0x278c_32 != 1), 0)) {
        sub_140cfcb40(a1, ((uint64_t)(&local_78)), &local_88, &local_a8, ((uint64_t)(&local_98)), ((uint64_t)(local_5c)));
        v5 = 0;
    } else {
        sub_140904c40(((struct s_140904c40_0 *)(v2)), v4, &local_78, &local_58, ((uint64_t)(&local_88)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)));
        v5 = local_58;
    }
    local_48 = local_78;
    sub_140904bf0(a1, &local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v5;
    v6 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v6 = v_shuffle32x4(*(uint128_t *)v6, local_88, 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = local_a8;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = local_98;
    return sub_140907b00(a1, v4, v3);
}

void sub_140904bf0(struct s_140904bf0_0 *a1, void *a2)
{
    uint128_t v1, v3, v4;
    struct s_140904bf0_33 *v2;
    void *v5;

    v1 = *(uint128_t *)a2;
    v2 = ((struct s_140219020_34 *)(*(ptr_u *)(a1->f0x8_64 + 4584)));
    if (v2 != NULL && (v2->f0x108_8 & 1) != 0 && (v3 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)v2)) + 0x27d0)), v4 = v_fmul32x4(v3, v3), 1e-6f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
        v1 = 0;
    }
    v5 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v5 = v_shuffle32x4(v1, *(uint128_u *)v5, 0, 1, 2, 7);
    return;
}

void sub_140904c40(struct s_140904c40_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint64_t v4;
    float v5;
    bool v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v4 = 0;
        v5 = 0.0f;
    } else {
        *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 0x27a0);
        *(uint128_t *)a4 = *(uint128_t *)(((char *)((void *)a1)) + 5696);
        v4 = sub_1452df830(((struct s_140280e60_34 *)(a1)));
        v5 = a1->f0x1420_f32;
    }
    *(uint64_u *)v3 = 0x3dcccccd3dcccccd;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x3dcccccd3dcccccd;
    if (a2 <= 4) {
        switch ((uint64_t)a2) {
        case 0:
            v6 = (uint8_t)v4 != 0;
            if (v6) {
                v7 = u128(0x3f99999a3f99999a, 0x3f99999a3f99999a);
            } else {
                v7 = u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd);
            }
            *(uint128_t *)v2 = v7;
            if (v6) {
                v8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            } else {
                v8 = u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd);
            }
            *(uint128_t *)v3 = v8;
            break;
        case 1:
            v9 = *(uint32_u *)&g_14876705c;
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            *(uint128_t *)v2 = v10;
            break;
        case 2:
            v11 = *(uint32_u *)&g_148767060;
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            *(uint128_t *)v2 = v12;
            break;
        case 3: case 4:
            v13 = *(uint32_u *)&g_148767064;
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            *(uint128_t *)v2 = v14;
            break;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!(v5 > 0.0f), 0)) {
        *(uint128_t *)v2 = v_fmax_x86_32x4(*(uint128_t *)v2, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0));
    }
    *(uint128_t *)v1 = *(uint128_t *)v3;
    return;
}

void sub_140904d50(struct class_1466d7820 *a1, struct s_140904d50_1 *a2, struct s_140904d50_2 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v7, v10, v12;
    struct s_140904d50_32 *v2;
    struct s_140904d50_34 *v5;
    struct s_140904d50_35 *v6;
    uint64_t v8;
    void *v9;
    bool v11;
    uint8_t local_81;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_6c[20];

    v1 = a2->f0x9c_32;
    v2 = (struct s_140904d50_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(((char *)(sub_144e371c0(v1))) + 16);
    if ((uint8_t)sub_144def740(v3, 4) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140905130(a2, ((struct s_14004d0d0_32 *)(v2))) != 0), 1)) {
            sub_1404e1a70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32, 1);
        }
    }
    if (a4 != 0) {
        return;
    }
    v4 = a2->f0x9c_32;
    local_78 = sub_144fa1860(v4);
    v5 = (struct s_140904d50_34 *)sub_144dd79f0(v4);
    v6 = (struct s_140904d50_35 *)v5->f0x11e8_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        return;
    }
    v7 = a1->f0xd0_32 & 0x1fc0000;
    v6->f0x26a0_32 = 0xbf800000;
    v8 = sub_1451f7a90(a2->f0x9c_32);
    v9 = ((char *)((void *)a3)) + 16;
    local_81 = v8;
    local_80 = (uint64_t)v9;
    sub_140905220(a2, ((struct s_140905220_1 *)(v6)), ((struct s_140905220_2 *)(v9)));
    v10 = v6->f0x28e0_64;
    v11 = v7 == 0x40000;
    if (!v11 && local_81 != 0) {
        if ((v10 & 8) == 0) {
            if ((uint8_t)sub_144eada70(v2->f0x14_32, v2->f0x40_8, 4) == 0) {
                sub_1409052f0(a1, a2, v5, ((struct s_14090c690_3 *)(a3)));
                sub_140912d80(a2, a3);
                sub_140907e00(a2, ((struct s_140150ab0_32 *)(a3)));
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145406fa0(a2, 1) == 0 && v5->f0x440_8 == 1), 0)) {
        if ((*(uint8_t *)(local_78 + 3673) & 0x10) == 0) {
            if ((uint8_t)sub_1450b0320(v6, 0) != 0) {
                if ((uint32_t)sub_1454198e0(((struct s_140341340_1 *)(local_80)), a2) >= 3) {
                    sub_140919f40(((struct s_140341340_1 *)(local_80)), 2);
                }
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a3)) + 112) = *(uint128_t *)a3;
    a3->f0x90_8 = 0;
    if (!v11) {
        if ((v10 & 8) == 0) {
            if (__builtin_expect(!!(local_81 == 0), 0)) {
                if ((uint8_t)sub_1450b03d0(a2->f0x9c_32) == 0) goto L_b16;
            }
            v12 = a5;
            sub_140914ef0(a1, a2, a3, v5);
            sub_14090be60(a2, v5, a3);
            sub_140908200(a1, a2, ((struct s_140908200_2 *)(a3)), v5);
            sub_1409050e0(a1, a2, a3, v5, v12);
        }
    }
L_b16:
    if (__builtin_expect(!!(a3->f0x60_8 == 1), 0)) {
        if ((uint8_t)sub_1409052c0(a2->f0x9c_32, ((struct s_1405a4b30_35 *)(v6))) != 0) {
            sub_144b35620(a1, a2, a3);
            a3->f0x61_8 = (v6->f0x28e0_32 & 0x18000) != 0;
        }
    }
    if (__builtin_expect(!!(!v11 && a3->f0x62_8 != 0), 0)) {
        sub_140911530(a1, a2, a3);
    }
    if ((v6->f0x28e4_8 & 2) != 0) {
        sub_140929090(a1, a2, ((struct s_1400044d0_16 *)(a3)));
    } else if ((uint8_t)sub_140905090(a2) != 0) {
        sub_140929090(a1, a2, ((struct s_1400044d0_16 *)(a3)));
    }
    sub_14090a840(a1, a2, ((struct s_14090a840_2 *)(a3)), ((struct s_14090a840_3 *)(local_6c)));
    sub_140905190(a2, a3);
    sub_1409054f0(a1->f0xd0_32, a2, ((struct s_1409054f0_2 *)(a3)), ((struct s_1403bb2c0_32 *)(local_6c)));
    sub_140906940(a1, a2, ((uint64_t)(a3)), ((struct s_140006c10_32 *)(local_6c)));
    return;
}

int8_t sub_140905090(struct s_140905090_0 *a1)
{
    uint32_t v1;
    struct s_144fb8950_0 *v2;
    struct s_140905090_32 *v3;
    struct s_140905090_33 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_140905200(v2) == 0) {
            return 0;
        }
    }
    v3 = (struct s_140905090_32 *)sub_144d9f7c0(v1);
    if (v3 != NULL) {
        v4 = (struct s_140905090_33 *)v3->f0x2128_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            return v4->f0x28_8;
        }
    }
    return 0;
}

void sub_1409050e0(struct class_1466d7820 *a1, struct s_1409050e0_1 *a2, void *a3, struct s_140909f60_3 *a4, uint64_t a5)
{
    if ((uint8_t)sub_144f874e0(a2->f0x9c_32) != 0) {
        return;
    }
    sub_140909f60(a1, a2, a3, a4, a5); return;
}

int32_t sub_140905130(struct s_140905130_0 *a1, struct s_140905130_1 *a2)
{
    uint64_t rsi;
    void *v1;

    if (a1 == NULL) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if (a2 != NULL && a2->f0x62f9_8 == 1) {
        v1 = ((char *)((void *)a2)) + 8144;
        if (__builtin_expect(!!((uint8_t)sub_145126e40(((struct s_140030170_0 *)(v1))) != 0), 0)) {
            return 0;
        }
    }
    if ((uint8_t)sub_144f8be40(a1->f0x9c_32, 0, 0) != 0) {
        return 0;
    }
    rsi = 0;
    return (rsi & 0xffffffffffffff00) | 1;
}

void sub_140905190(struct s_140905190_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(v1) != 0), 0)) {
        v2 = (void *)(((char *)(sub_144d9f7c0(v1))) + 4816);
        sub_145302dc0(v2, a1);
        if (*(uint8_t *)&g_14a94fc10 == 1) {
            sub_142ca95c0(((struct s_142ca95c0_0 *)(v2)), ((struct s_140030e90_1 *)(((char *)(a2)) + 32))); return;
        }
    }
    return;
}

int8_t sub_140905200(struct s_144fb8950_0 *a1)
{
    struct s_140905200_32 *v1;
    uint8_t v2;

    v1 = (struct s_140905200_32 *)sub_144fb8950(a1);
    v2 = *(uint8_t *)(((char *)(sub_144db6300(v1->f0x20_64, v1->f0x28_64))) + 56);
    return v2;
}

void sub_140905220(struct s_140905220_0 *a1, struct s_140905220_1 *a2, struct s_140905220_2 *a3)
{
    uint128_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0 && (a2->f0x28e2_8 & 4) != 0 && a2->f0x412_8 == 1), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a1, a3,   &v1);
        if (2.2f > as_f32((uint32_t)v1)) {
            a3->f0x0_f32 = f32_min_x86(2.2f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(a2->f0x498_f32 < 3.5f), u128(0x3fa000003fa00000, 0x3fa000003fa00000), u128(0x3f6666663f666666, 0x3f6666663f666666))) + as_f32((uint32_t)v1));
            a3->f0x4_64 = 0x23f000000;
        }
    }
    return;
}

int8_t sub_1409052c0(uint32_t a1, struct s_1409052c0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ed25d0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = (int8_t)a2->f0x28e1_8 > -1;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_1409052f0(struct class_1466d7820 *a1, struct s_1409052f0_1 *a2, struct s_1453a7e30_0 *a3, struct s_14090c690_3 *a4)
{
    uint128_t v1, v3;
    uint64_t v2;

    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a2, ((char *)((void *)a4)) + 16,   &v1);
    v2 = sub_145418e60(a2);
    v3 = sub_140905410(a2, a3);
    if (!(as_f32((uint32_t)v1) > 0.0f)) {
        return;
    }
    if ((uint8_t)v2 == 0) {
        sub_1409053b0(a2->f0x9c_32, v3, a4);
        sub_140911750(a1, a2, v3, a4);
    }
    sub_14090c690(a1, a2, v3, a4); return;
}

void sub_1409053b0(uint32_t a1, uint128_t a2, void *a3)
{
    void *v1;

    v1 = *(ptr_u *)(sub_144dd79f0(a1) + 4584);
    if (v1 == NULL) {
        return;
    }
    sub_140905e30(((struct s_140905e30_0 *)(((char *)(v1)) + 9520)), ((struct s_140341340_1 *)(((char *)(a3)) + 16)), a2); return;
}

float sub_140905410(struct s_145419020_1 *a1, struct s_1453a7e30_0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140905410_32 *v3;
    uint8_t local_38[8];

    if (a2 == NULL) {
        v1 = 0x3f800000;
    } else {
        v2 = sub_145418ff0(((struct s_1400525e0_33 *)(sub_1453a7e30(a2, 0))), a1);
        v3 = (struct s_140905410_32 *)sub_145419060((uint32_t)v2);
        if (v3 == NULL) {
            v1 = 0x3f800000;
        } else {
            sub_140905480(local_38, v3->f0x10_32);
            v1 = *(uint32_u *)&local_38[4];
        }
    }
    return as_f32(v1);
}

void sub_140905480(void *a1, uint32_t a2)
{
    v256_t v1, v4, v5, v6, v7, v8, v9;
    uint128_t v2, v3;

    if (a2 > 6) {
        v1 = *(v256_u *)&g_14a95008c;
        v2 = trunc128_256(v1);
        v3 = extract128_256(v1, 128);
        *(v256_u *)a1 = concat256_128(v3, v2);
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        break;
    case 1:
        v4 = *(v256_u *)&g_14a9500ac;
        v2 = trunc128_256(v4);
        v3 = extract128_256(v4, 128);
        *(v256_u *)a1 = concat256_128(v3, v2);
        return;
    case 2:
        v5 = *(v256_u *)&g_14a9500cc;
        v2 = trunc128_256(v5);
        v3 = extract128_256(v5, 128);
        *(v256_u *)a1 = concat256_128(v3, v2);
        return;
    case 3:
        v6 = *(v256_u *)&g_14a9500ec;
        v2 = trunc128_256(v6);
        v3 = extract128_256(v6, 128);
        *(v256_u *)a1 = concat256_128(v3, v2);
        return;
    case 4:
        v7 = *(v256_u *)&g_14a95010c;
        v2 = trunc128_256(v7);
        v3 = extract128_256(v7, 128);
        *(v256_u *)a1 = concat256_128(v3, v2);
        return;
    case 5:
        v8 = *(v256_u *)&g_14a95012c;
        v2 = trunc128_256(v8);
        v3 = extract128_256(v8, 128);
        *(v256_u *)a1 = concat256_128(v3, v2);
        return;
    case 6:
        v9 = *(v256_u *)&g_14a95014c;
        v2 = trunc128_256(v9);
        v3 = extract128_256(v9, 128);
        *(v256_u *)a1 = concat256_128(v3, v2);
        return;
    default:
        __unreachable();
    }
    v1 = *(v256_u *)&g_14a95008c;
    v2 = trunc128_256(v1);
    v3 = extract128_256(v1, 128);
    *(v256_u *)a1 = concat256_128(v3, v2);
    return;
}

void sub_1409054f0(uint32_t a1, struct s_1409054f0_1 *a2, struct s_1409054f0_2 *a3, struct s_1409054f0_3 *a4)
{
    int32_t v1, v4, v5;
    struct s_144fb8950_0 *v2;
    uint8_t v3;
    uint128_t local_68;
    uint8_t local_58[12];

    v1 = a2->f0x9c_32;
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1);
    v3 = 1;
    if (v2 != NULL) {
        if ((uint8_t)sub_144eadaa0(v2) != 0) {
            if ((uint8_t)sub_140066da0(v2) != 0) {
                v3 = (uint8_t)sub_1439884d0(v2);
            }
        }
    }
    if (((uint8_t)sub_144f874e0(v1) & v3) != 1) {
        return;
    }
    if ((a1 & 0x1fc0000) == 0x40000) {
        return;
    }
    if (-0.5f >= a4->f0xc_f32) {
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, local_58);
        if (*(float_u *)&local_58[8] - a3->f0x8_f32 > 0.5f) {
            if ((uint8_t)sub_143209ce0(a2) != 0) {
                if ((uint8_t)sub_144ead8e0(a2, 0) == 0) {
                    sub_143209520(a2); return;
                }
            }
        }
    }
    if (a4->f0xc_f32 > 0.0f) {
        if ((uint8_t)sub_143209dc0(a2) != 0) {
            if ((uint8_t)sub_144ead8e0(a2, 0) != 0) {
                sub_143209610(a2);
                a4->f0xc_32 = 0;
                v4 = a4->f0x0_32;
                a3->f0x38_8 = 2;
                a3->f0x30_64 = 0x3f00000000000000;
                sub_144e2d0f0(((char *)((void *)a3)) + 32, v4);
                v5 = a4->f0x0_32;
                a3->f0x50_64 = 0x3f00000000000000;
                a3->f0x58_8 = 2;
                sub_144e2d0f0(((char *)((void *)a3)) + 64, v5); return;
            }
        }
    }
    return;
}

void sub_140905690(struct s_140905690_0 *a1, float a2)
{
    if (!(a2 > 1.0f)) {
        if (!(0.0f > a2)) {
            a1->f0x180_f32 = a2;
        } else {
            a1->f0x180_32 = 0;
        }
    } else {
        a1->f0x180_32 = 0x3f800000;
    }
    a1->f0x194_8 = a1->f0x194_8 | 0x10;
    return;
}

int32_t sub_1409056d0(struct s_1409056d0_0 *a1, struct s_1409056d0_1 *a2, int32_t a3)
{
    int32_t v1, v3, v4, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18;
    struct s_1409056d0_32 *v2;
    uint64_t v5;
    int32_t v6;
    uint128_t v13;
    uint32_t local_13c;
    uint8_t local_138[8];
    uint8_t local_128[8];
    uint128_t local_118;
    uint8_t local_108[8];
    uint8_t local_f8[8];
    uint8_t local_e8[8];

    v1 = a1->f0x2af0_32;
    if (v1 == 2) {
        return 0;
    }
    v2 = (struct s_1409056d0_32 *)a1->f0x0_64;
    v3 = *(uint32_u *)(((char *)(sub_144e371c0(v2->f0x9c_32))) + 16);
    v4 = (uint8_t)sub_144def740(v3, 4) != 0 ? (uint32_t)100 : 350;
    v5 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)(a1->f0x2b04_32, 4);
    if (__builtin_expect(!!(a3 < 0 || (uint32_t)v5 < v4), 0)) {
        return 0;
    }
    v6 = a2->f0x14_32 - 1;
    if (v6 <= a3) {
        return 0;
    }
    a1->f0x2b04_32 = *(uint32_u *)&g_14abbef40;
    local_118 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_118, local_e8);
    sub_1452e7790(a2, (uint32_t)a3, local_f8, local_128, 0);
    sub_1452e7790(a2, (uint32_t)(a3 + 1), local_108, local_138, 0);
    v7 = *(uint32_u *)local_f8;
    v8 = *(uint32_u *)&local_f8[4];
    v9 = *(uint32_u *)local_e8;
    v10 = *(uint32_u *)&local_e8[4];
    v11 = *(uint32_u *)local_108;
    v12 = *(uint32_u *)&local_108[4];
    v13 = sub_144e9caa0(v9, v10, v7, v8, v11, v12);
    v14 = ((uint64_t)local_108 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(as_f32((uint32_t)v13) > 0.0f), 0)) {
        return v14;
    }
    local_13c = v12;
    v15 = *(uint32_u *)local_128;
    v16 = *(uint32_u *)&local_128[4];
    v17 = *(uint32_u *)local_138;
    v18 = *(uint32_u *)&local_138[4];
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)sub_144e9caa0(v9, v10, v15, v16, v17, v18))), 1)) {
        return v14;
    }
    if (v1 != 1) {
        return 0;
    }
    if (a3 == 0) {
        if (as_f32((uint32_t)sub_144e9caa0(v9, v10, v15, v16, v7, v8)) > 0.0f) {
            return v14;
        }
    }
    if (v6 == a3) {
        if (0.0f > as_f32((uint32_t)sub_144e9caa0(v9, v10, v11, local_13c, v17, v18))) {
            return v14;
        }
    }
    return 0;
}

int32_t sub_1409059a0(struct s_1409059a0_0 *a1, struct s_1409059a0_1 *a2, uint8_t a3)
{
    struct s_1409059a0_36 *v1;
    struct s_1409059a0_37 *v2;
    uint32_t v3, v9, v12, v26, v28;
    uint64_t v4, v7, v8, v13, v29;
    uint8_t v5;
    bool v6;
    struct s_1409059a0_41 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1409059a0_32 *v14;
    struct s_1409059a0_38 *v15;
    uint128_t v16, v17;
    float v18, v19, v20, v21, v22;
    struct s_1409059a0_33 *v23;
    struct s_1409059a0_34 *v24;
    struct s_1409059a0_35 *v25;
    struct s_1409059a0_40 *v27;
    uint8_t local_1b8[340];
    uint8_t local_50[15];

    a1->f0x34_8 = 0;
    if (__builtin_expect(!!(a1->f0x32c_8 != 0), 0)) {
        v1 = (struct s_1409059a0_36 *)a1->f0x8_64;
        if (a3 != 0) {
            v2 = (struct s_1409059a0_37 *)v1->f0x11e8_64;
        } else {
            v3 = v1->f0x94_32;
            v4 = sub_144dc06c0(a1->f0x30_32);
            v2 = (struct s_1409059a0_37 *)v1->f0x11e8_64;
            if ((uint32_t)v4 <= v3) goto L_b16;
        }
        v5 = a1->f0x1c_32;
        a1->f0x1c_32 = 0;
        v6 = v2 == NULL;
        if (!v6) {
            v7 = sub_1450b0320(v2, 0);
            sub_1409182b0(((struct s_1409182b0_0 *)(a1)), a2, (uint32_t)v7);
        }
        sub_140917d10(a1, 0, 0);
        if ((v5 & 0x10) != 0 && !v6 && (a1->f0x1c_32 & 0x10) == 0) {
            if (v2->f0x2a94_f32 >= 0.0f) {
                v2->f0x2a90_32 = 0;
                v2->f0x2a94_64 = 0xbf800000bf800000;
                v2->f0x2a9c_32 = 0xbf800000;
                *(uint64_u *)(((char *)((void *)v2)) + 0x2aa0) = 0xffffffffffffffff;
                *(uint64_u *)(((char *)((void *)v2)) + 0x2aa8) = 0xffffffff;
                v2->f0x2ab0_32 = 256;
                v2->f0x2ab4_16 = 0;
                v8 = v2->f0x8_64 + 16;
                *(uint32_u *)v8 = *(uint32_u *)v8 | 1;
            }
        }
        a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    L_b16:
        v9 = a1->f0x1c_32;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            if (__builtin_expect(!!(((uint8_t)v9 & 2) != 0), 0)) {
                if (v2 == NULL) {
                    return 0;
                }
                if (v2->f0x2a70_8 != 1 || ((int32_t)v2->f0x2a20_32 >= 0 && v2->f0x2a28_8 != 1) || ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v2)) + 0x2a30))) & 7) != 0 && (int32_t)v2->f0x2a4c_32 >= 0 && (int32_t)v2->f0x2a44_32 >= 0 && v2->f0x2a50_8 != 1) || v2->f0x2a86_8 == 0) {
                    v10 = (struct s_1409059a0_41 *)sub_144e371c0(*(uint32_u *)(a1->f0x0_64 + 156));
                    if (v10 != NULL) {
                        v10->f0x62_8 = 1;
                    }
                    a1->f0x324_32 = *(uint32_u *)&g_14abbef40;
                }
                ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_1b8))->ctor_4();
                *(uint8_t *)&local_50[14] = 1;
                *(uint32_u *)&local_1b8[336] = 2000;
                sub_141095310(v2, ((struct s_141095310_1 *)(local_1b8)));
                v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_50));
                if (v11 == NULL) {
                    return 0;
                }
                sub_1450cb0e0(v11, local_50);
                return 0;
            }
            v12 = v9 & 1;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                if ((void *)&a1->f0x20_64 != a2) {
                    a2->f0x0_64 = a1->f0x20_64;
                    a2->f0x8_64 = a1->f0x28_64;
                }
            }
            if (((uint8_t)v9 & 4) != 0) {
                v13 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                if ((void *)&a1->f0x20_64 != a2) {
                    a2->f0x0_64 = a1->f0x20_64;
                    a2->f0x8_64 = a1->f0x28_64;
                }
            } else {
                v13 = v12;
            }
            if (v2 != NULL && (v9 & 0x10) != 0) {
                sub_1409186a0(((struct s_1409186a0_0 *)(a1)), v2);
            }
        } else {
            v13 = 0;
        }
        if (a1->f0x78_64 == 0) {
            return v13;
        }
        v14 = (struct s_1409059a0_32 *)a1->f0x0_64;
        v15 = (struct s_1409059a0_38 *)sub_144fa1860(v14->f0x9c_32);
        if (v15 != NULL && (v15->f0xe59_8 & 0x10) != 0) {
            return v13;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v14,   &v16);
        if (!(as_f32((uint32_t)v16) > 0.7f)) {
            return v13;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a1->f0x0_64, a2,   &v17);
        if (!(4.0f > as_f32((uint32_t)v17)) || (v18 = as_f32((uint32_t)v17) - as_f32((uint32_t)v16), !(f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18) > 0.2f))) {
            return v13;
        }
        v19 = *(float_u *)&g_14abbef4c;
        if (__builtin_expect(!!(!(as_f32((uint32_t)v17) > as_f32((uint32_t)v16))), 0)) {
            if (__builtin_expect(!!(!(as_f32((uint32_t)v16) > as_f32((uint32_t)v17))), 1)) {
                v20 = as_f32((uint32_t)v16);
                goto L_b27;
            }
            v21 = f32_fma(v19, -10.0f, as_f32((uint32_t)v16));
            v22 = as_f32((uint32_t)v17);
            v20 = v21;
        } else {
            v22 = f32_fma(v19, 10.0f, as_f32((uint32_t)v16));
            v21 = as_f32((uint32_t)v17);
            v20 = v22;
        }
        if (v22 > v21) {
            v20 = as_f32((uint32_t)v17);
        }
    L_b27:
        a2->f0x8_32 = 2;
        a2->f0x0_f32 = v20;
        a1->f0x34_8 = 1;
        return (v13 & 0xffffffffffffff00) | 1;
    }
    v23 = (struct s_1409059a0_33 *)sub_140905df0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v23 == NULL) {
        a1->f0x1c_32 = 0;
        return 0;
    }
    v24 = (struct s_1409059a0_34 *)sub_144dd79f0(v23->f0x9c_32);
    if (v24 == NULL) {
        a1->f0x1c_32 = 0;
        return 0;
    }
    v25 = (struct s_1409059a0_35 *)v24->f0x11e8_64;
    if (v25 == NULL) {
        a1->f0x1c_32 = 0;
        return 0;
    }
    v26 = v25->f0x4a8_32;
    a1->f0x1e8_32 = v26;
    a1->f0x1ec_8 = v25->f0x4ac_8;
    if (__builtin_expect(!!(v26 == 0x1ffff), 1)) {
        a1->f0x1c_32 = 0;
        return 0;
    }
    v27 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v28 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)(v26 & 0x1ffff) << 2));
    if ((~v28 & v27->f0x30_32) == 0) {
        if ((v28 & 0x7fe0000) == (v26 & 0xfffe0000) && v27->f0x0_64 != 0) {
            v29 = sub_140b7b250(((struct s_1409182b0_0 *)(((char *)((void *)v25)) + 704)), 0.25f);
            sub_140917d10(a1, 1, (uint8_t)v29);
        }
    }
    a1->f0x1c_32 = 0;
    return 0;
}

uint64_t sub_140905df0(uint32_t a1)
{
    struct s_144f02e30_0 *v1;
    struct s_140905df0_32 *v2;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140905df0_32 *)sub_144f02e30(v1, 0);
        if (v2 != NULL) {
            return ((uint64_t)(sub_144f3a220(v2->f0xe80_32)));
        }
    }
    return 0;
}

void sub_140905e30(struct s_140905e30_0 *a1, struct s_140905e30_1 *a2, uint128_t a3)
{
    struct s_14090a6d0_0 *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v20, v22;
    bool v6;
    float v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21;
    uint32_t v23;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x110_8 != 1) {
        return;
    }
    v1 = ((struct s_140280e60_34 *)(*(ptr_u *)(a1->f0x8_64 + 4584)));
    sub_1451280a0(a2, ((struct s_140341340_1 *)(local_88)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 2, 0);
    sub_1409061a0(a1, ((struct s_140341340_1 *)(local_88)));
    sub_140906100(((struct s_140906100_0 *)(a1)));
    a1->f0xe3_8 = 0;
    a1->f0xe6_8 = 0;
    if (a1->f0xe2_8 != 1) {
        return;
    }
    if ((uint8_t)sub_1409066d0(a1) != 0) {
        a1->f0x104_32 = 3;
    } else {
        sub_140909530(a1, a1->f0xfc_32, &local_90, &local_8c);
        local_78 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_78, &local_68);
        v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 176), local_68);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v1 == NULL;
        if (!v6) {
            if (__builtin_expect(!!((uint8_t)sub_1450b0320(v1, 0) != 0), 0)) {
                a1->f0xe3_8 = 1;
                a1->f0xe5_8 = 1;
                v7 = *(uint32_u *)local_88;
                if (6.25f > as_f32((uint32_t)v5)) {
                    a1->f0x104_32 = 2;
                    v8 = insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), a1->f0xfc_f32)), 0, 32);
                    goto L_b9;
                }
                goto L_b7;
            }
        }
        v9 = as_f32(local_90);
        if (__builtin_expect(!!(!(v9 * v9 > as_f32((uint32_t)v5))), 1)) {
            return;
        }
        a1->f0xe3_8 = 1;
        a1->f0xe5_8 = 1;
        v7 = *(uint32_u *)local_88;
    L_b7:
        v10 = as_f32(local_8c);
        v11 = v10 * v10;
        if (__builtin_expect(!!(!(v11 > as_f32((uint32_t)v5))), 0)) {
            a1->f0x104_32 = 1;
            v12 = as_f32((uint32_t)v5) - v11;
            v13 = a1->f0xfc_f32;
            if (v12 != 0.0f) {
                v14 = as_f32(local_90);
                v15 = f32_fma(v14, v14, -v11);
                if (v15 != 0.0f) {
                    v16 = v12 / v15;
                    v17 = as_f32((uint32_t)(~insert128(v5, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32)));
                } else {
                    v17 = 0.0f;
                }
            } else {
                v17 = 0.0f;
            }
            v8 = insert128(v7, as_u32(f32_fma(v17, as_f32((uint32_t)v7) - v13, v13)), 0, 32);
        } else {
            a1->f0x104_32 = 2;
            v8 = insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), a1->f0xfc_f32)), 0, 32);
        }
    L_b9:
        v18 = f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)sub_140906380(a1)));
        v19 = as_f32((uint32_t)v7) * (1.0f - as_f32((uint32_t)a3));
        v20 = insert128(v7, as_u32(v19), 0, 32);
        if (v19 > v18) {
            if (as_f32((uint32_t)v7) > v19) {
                v21 = a1->f0x94_f32;
                v22 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
                a1->f0xf4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v21), insert128(v22, as_u32(f32_max_x86(as_f32((uint32_t)v22), v19) / v21), 0, 32), u128(0x7f8000007f800000, 0x7f8000007f800000));
            }
        } else {
            v20 = insert128(v8, as_u32(v18), 0, 32);
        }
        if (!(as_f32((uint32_t)v7) > as_f32((uint32_t)v20))) {
            return;
        }
        a1->f0xe6_8 = 1;
        if (v6) {
            v23 = 5;
        } else if ((uint8_t)sub_14090a6d0(v1, v20) == 0) {
            v23 = 5;
        } else {
            v23 = *(uint32_u *)&local_88[12];
        }
        a2->f0x8_32 = 2;
        a2->f0x0_32 = v20;
        a2->f0xc_32 = v23;
    }
    return;
}

void sub_140906100(struct s_140906100_0 *a1)
{
    void *v1, *v3, *v5, *v6, *v8;
    v256_t v2, v4, v7, v9, v10, v11;
    uint8_t local_88[128];

    v1 = ((char *)((void *)a1)) + 16;
    v2 = *(v256_u *)v1;
    v3 = ((char *)((void *)a1)) + 48;
    v4 = *(v256_u *)v3;
    v5 = ((char *)((void *)a1)) + 80;
    v6 = ((char *)((void *)a1)) + 112;
    v7 = *(v256_u *)v6;
    *(v256_u *)&local_88[64] = *(v256_u *)v5;
    *(v256_u *)&local_88[96] = v7;
    *(v256_u *)&local_88[32] = v4;
    *(v256_u *)local_88 = v2;
    if (*(uint8_t *)&local_88[81] == 1) {
        v8 = ((char *)((void *)a1)) + 144;
        if (__builtin_expect(!!(a1->f0xe1_8 == 0), 0)) {
            v9 = *(v256_u *)v1;
            v10 = *(v256_u *)v3;
            v11 = *(v256_u *)v5;
            *(v256_u *)(((char *)((void *)a1)) + 240) = *(v256_u *)v6;
            *(v256_u *)(((char *)((void *)a1)) + 208) = v11;
            *(v256_u *)(((char *)((void *)a1)) + 176) = v10;
            *(v256_u *)v8 = v9;
        } else {
            sub_140906290(((struct s_140905e30_0 *)(a1)), ((struct s_140906290_1 *)(v8)), ((struct s_140906290_2 *)(local_88)));
        }
    }
    return;
}

void sub_1409061a0(struct s_1409061a0_0 *a1, struct s_140906500_1 *a2)
{
    struct s_1409061a0_33 *v1;
    uint32_t v2, v3, v9, v10;
    uint128_t v4, v5, v6;
    uint8_t v7, v8;

    v1 = ((struct s_140280e60_34 *)(*(ptr_u *)(a1->f0x8_64 + 4584)));
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0xffffffff;
    } else {
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 5616);
        v10 = movemask32x4(v_fcmp_oeq32x4(v4, 0));
        if ((~(uint8_t)v10 & 7) == 0) {
            v2 = 0;
            v3 = 0;
            v4 = 0;
            v5 = 0;
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0xffffffff;
        } else {
            v2 = v1->f0x1608_32;
            v3 = v1->f0x1600_32;
            v5 = *(uint128_t *)(((char *)((void *)v1)) + 5584);
            v6 = *(uint128_t *)(((char *)((void *)v1)) + 5600);
            v7 = v1->f0x1610_8;
            v8 = 1;
            v9 = v1->f0x160c_32;
        }
    }
    a1->f0x10_32 = v2;
    a1->f0x14_32 = v3;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v4;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v5;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v6;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v5;
    a1->f0x60_8 = v7;
    a1->f0x61_8 = v8;
    a1->f0x62_32 = 0;
    a1->f0x66_16 = 256;
    a1->f0x68_32 = 0xbf800000;
    a1->f0x6c_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x4170000000000000;
    a1->f0x80_32 = v9;
    a1->f0x84_32 = 0;
    sub_140906500(a1, a2, ((struct s_140906500_2 *)(((char *)((void *)a1)) + 16))); return;
}

void sub_140906290(struct s_140906290_0 *a1, struct s_140906290_1 *a2, struct s_140906290_2 *a3)
{
    float v1;
    uint64_t v2, v5;
    void *v3, *v9;
    uint128_t v4;
    v256_t v6, v7, v8, v10, v11, v12;

    if (__builtin_expect(!!(a2->f0x54_8 != 1), 0)) {
        v1 = a2->f0x6c_f32;
        v2 = a2->f0x60_64;
        v3 = ((char *)((void *)a2)) + 32;
        v4 = *(uint128_t *)v3;
        ((void (*)(FD_ANYARGS))sub_145419550)(a1,   &v5);
        if ((uint8_t)v5 != 0 || !(as_f32((uint32_t)(v2 >> 32)) > a3->f0x64_f32)) {
            if (!(v1 > 0.0f) || !(a3->f0x6c_f32 > v1)) goto L_b5;
            if ((uint8_t)sub_140914e50(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_140914e50_1 *)(a2)), ((struct s_140914e50_2 *)(a3))) == 0) goto L_b5;
        }
        v6 = *(v256_u *)a3;
        v7 = *(v256_u *)(((char *)((void *)a3)) + 32);
        v8 = *(v256_u *)(((char *)((void *)a3)) + 64);
        *(v256_u *)&a2->f0x60_64 = *(v256_u *)(((char *)((void *)a3)) + 96);
        v9 = ((char *)((void *)a2)) + 64;
        *(v256_u *)v9 = v8;
        *(v256_u *)v3 = v7;
        *(v256_u *)a2 = v6;
        a2->f0x6c_f32 = v1;
        a2->f0x60_64 = v2;
        *(uint128_t *)v9 = v4;
        return;
    }
L_b5:
    v10 = *(v256_u *)a3;
    v11 = *(v256_u *)(((char *)((void *)a3)) + 32);
    v12 = *(v256_u *)(((char *)((void *)a3)) + 64);
    *(v256_u *)&a2->f0x60_64 = *(v256_u *)(((char *)((void *)a3)) + 96);
    *(v256_u *)(((char *)((void *)a2)) + 64) = v12;
    *(v256_u *)(((char *)((void *)a2)) + 32) = v11;
    *(v256_u *)a2 = v10;
    return;
}

uint128_t sub_140906380(struct s_140906380_0 *a1)
{
    struct s_140906380_32 *v1;
    struct s_140906380_33 *v2;
    void *v3;
    uint64_t v4;
    uint128_t v5, v6, v9;
    struct s_140906380_34 *v7;
    int32_t v8, v10, v12;
    float v11, v13;
    uint32_t local_30;
    uint8_t local_2c[16];
    uint32_t local_1c;

    v1 = (struct s_140906380_32 *)a1->f0x8_64;
    v2 = (struct s_140906380_33 *)v1->f0x11e8_64;
    if (v2 != NULL) {
        if ((v2->f0x108_8 & 2) != 0) {
            v3 = (void *)v1->f0x13b0_64;
            if (v3 != NULL) {
                v4 = (uint64_t)v2->f0xd0_32 << 6;
                if ((*(uint8_t *)(((char *)(v3)) + v4 + 74) & 0xb) != 0) {
                    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 176), *(uint128_u *)(((char *)(v3)) + 32 + v4));
                    v6 = v_fmul32x4(v5, v5);
                    if (__builtin_expect(!!(1.5625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))), 0)) {
                        *(uint32_u *)local_2c = 0x40000000;
                        *(uint64_u *)&local_2c[8] = 0x500000000;
                        sub_1409c7a60(((struct s_140341340_1 *)(local_2c)), 2.0f);
                        v7 = (struct s_140906380_34 *)a1->f0x0_64;
                        v8 = *(uint32_u *)&local_2c[8];
                        if (v8 == 0) {
                            v9 = sub_144e2eab0(v7->f0x9c_32, *(uint32_u *)local_2c, 0);
                            return v9;
                        }
                        if (v8 == 1) {
                            v10 = *(uint32_u *)&local_2c[12];
                            if (__builtin_expect(!!(v10 - 1 > 3), 0)) {
                                return 0;
                            }
                            local_30 = 0;
                            local_1c = 0;
                            sub_144e2e330(v7->f0x9c_32, v10, &local_30, &local_1c, 0);
                            v11 = as_f32(local_30);
                            return (uint128_t)as_u32(f32_fma(as_f32(local_1c) - v11, *(float_u *)local_2c, v11));
                        }
                        if (__builtin_expect(!!(v8 != 2), 0)) {
                            return 0;
                        }
                        return *(uint32_u *)local_2c;
                    }
                }
            }
        }
    }
    v12 = *(uint32_u *)(a1->f0x0_64 + 156);
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v12) == 0), 0)) {
        return 0;
    }
    *(uint32_u *)local_2c = 0;
    local_30 = 0;
    sub_144e2e330(v12, 1, local_2c, &local_30, 0);
    v13 = *(float_u *)local_2c;
    return (uint128_t)as_u32(f32_fma(as_f32(local_30) - v13, 0.75f, v13));
}

void sub_140906500(void *a1, struct s_140906500_1 *a2, struct s_140906500_2 *a3)
{
    float v1, v7, v8, v11, v12;
    uint128_t v2, v5, v9, v10;
    struct s_140906500_32 *v3;
    int32_t v4, v6;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[4];

    if (a3->f0x51_8 != 1) {
        return;
    }
    v1 = a3->f0x4_f32;
    ((void (*)(FD_ANYARGS))sub_140341340)(*(uint64_u *)a1, a2,   &v2);
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v4 = a2->f0x8_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = sub_144e2eab0(v3->f0x9c_32, a2->f0x0_32, 0);
    } else if (v4 == 1) {
        v6 = a2->f0xc_32;
        if (v6 - 1 > 3) {
            v5 = 0;
        } else {
            local_60 = 0;
            local_64 = 0;
            sub_144e2e330(v3->f0x9c_32, v6, &local_60, &local_64, 0);
            v7 = as_f32(local_60);
            v5 = (uint128_t)as_u32(f32_fma(as_f32(local_64) - v7, a2->f0x0_f32, v7));
        }
    } else if (v4 != 2) {
        v5 = 0;
    } else {
        v5 = a2->f0x0_32;
    }
    v8 = f32_max_x86(as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&g_14a02d480)), ((struct s_1400016d0_33 *)(*(uint64_u *)a1)), local_5c, 2, 0)), 0.1f);
    v9 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = a3->f0x58_32;
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v5)) / v1), 0, 32), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    a3->f0x5c_8 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v10, 0) | (uint32_t)v_fcmp_une32x4(v10, v5)) & 1;
    a3->f0x58_32 = v5;
    if (!(!(as_f32((uint32_t)v2) > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)))) {
        v12 = f32_max_x86(as_f32((uint32_t)v2), v11);
    } else {
        if (!(v1 > 0.0f)) {
            v5 = 0x7f800000;
        } else {
            v5 = (uint128_t)as_u32(v1 * f32_max_x86(as_f32((uint32_t)v2 ^ 0x80000000), as_f32((uint32_t)v2)));
        }
        v12 = as_f32((uint32_t)v2);
        v11 = as_f32((uint32_t)v2);
    }
    a3->f0x60_f32 = v12;
    a3->f0x64_f32 = f32_max_x86(0.08f, v11);
    a3->f0x68_32 = v2;
    a3->f0x6c_f32 = f32_max_x86(as_f32((uint32_t)v5), v8);
    a3->f0x52_8 = 1;
    return;
}

int8_t sub_1409066d0(struct s_1409066d0_0 *a1)
{
    struct s_1409066d0_32 *v1;
    struct s_1409066d0_33 *v2;
    struct s_1409066d0_34 *v3;
    uint64_t v4, v11, v12, v13;
    struct s_1409066d0_35 *v5;
    float v6, v7, v15, v16, v17, v18, v19, v20;
    uint128_t v8, v9, v10;
    uint8_t v14, v21, v22;
    uint32_t v23;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1409066d0_32 *)a1->f0x8_64;
    v2 = (struct s_1409066d0_33 *)v1->f0x13b0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1409066d0_34 *)v1->f0x11e8_64;
    if (v3 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((int32_t)a1->f0x90_32 > (int16_t)v3->f0x28f8_16 && v2->f0x2034_32 == a1->f0x100_32), 0)) {
        v4 = sub_140909950(a1);
        return (uint8_t)v4 ^ 1;
    }
    if (__builtin_expect(!!(v3->f0x2af0_32 == 2), 0)) {
        return 0;
    }
    v5 = (struct s_1409066d0_35 *)a1->f0x0_64;
    local_78 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    sub_144dc3790(&local_78, &local_68);
    v6 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)v3)) + 0x2860));
    v7 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)v3)) + 0x2870));
    v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 176), local_68);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    ((void (*)(FD_ANYARGS))sub_145419550)(a1,   &v11);
    v12 = sub_144ead9e0(*(uint32_u *)(v5->f0x20_64 + 612));
    if (__builtin_expect(!!((uint8_t)v12 == 0), 0)) {
        v13 = sub_144ed25d0(v5->f0x9c_32);
        v14 = (uint8_t)v13 & (uint8_t)v11;
        v12 = (v13 & 0xffffffffffffff00) | v14;
        if (v14 != 1) {
            v15 = 3.0f;
            goto L_b9;
        }
    }
    v16 = v7 + (v6 + -0.75f);
    if (v16 != 0.0f) {
        v17 = v16 * 0.5714286f;
        v18 = f32_min_x86(1.0f, v17);
        v19 = as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(v18 + v18));
    } else {
        v19 = 0.0f;
    }
    v15 = 3.0f - v19;
L_b9:
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    if (v20 > v15 * v15) {
        return 1;
    }
    v21 = v20 > 1.5625f;
    if (v20 > 9.0f) {
        v12 = (v12 & 0xffffffffffffff00) | v21;
    } else {
        v22 = v21 & (uint8_t)v11;
        if (v22 != 0) {
            v12 = (v12 & 0xffffffffffffff00) | v22;
        } else {
            if (!(v20 > 2.25f)) {
                v4 = sub_140909950(a1);
                return (uint8_t)v4 ^ 1;
            }
            v23 = a1->f0x100_32;
            if (v2->f0x2034_32 == v23) {
                v4 = sub_140909950(a1);
                return (uint8_t)v4 ^ 1;
            }
            v12 = v23;
        }
    }
    return 1;
}

void sub_1409068a0(struct s_1409068a0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    sub_140907530(a1);
    v1 = a1->f0x1460_32;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = v1;
    } else {
        sub_1409071c0(a1, ((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
        v2 = a1->f0x1460_32;
    }
    if (__builtin_expect(!!((v2 & 2) == 0), 0)) {
        return;
    }
    sub_1409073a0(a1->f0x8_64, ((struct s_140280e60_34 *)(a1->f0x11e8_64))); return;
}

uint64_t sub_1409068f0(struct s_1409068f0_0 *a1)
{
    uint64_t v1;
    uint8_t local_c[4];

    v1 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
    if (v1 != 0) {
        ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(sub_144edcaf0(((void *)(v1))), a1, local_c, 2, 0,   &v1);
    }
    return v1;
}

void sub_140906940(struct class_1466d7820 *a1, struct s_140906940_1 *a2, uint64_t a3, struct s_140906940_3 *a4)
{
    uint32_t v1, v10, v15, v22, v23, v24, v25;
    uint128_t v2, v5, v9, v12;
    struct s_140aefa20_0 *v3;
    struct s_140906940_33 *v4;
    uint64_t v6, v7, v8, v13, v14, v17, v18, v19, v20;
    struct s_140924be0_1 *v11;
    struct s_140906940_35 *v16;
    uint8_t v21;
    struct s_140906940_34 *v26;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[25];
    uint8_t local_a8[52];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x9c_32;
    if ((*(uint64_u *)(sub_144fa1860(v1) + 3648) & 0x40000000030) != 0) {
        v2 = *(uint64_u *)(a3 + 16);
        v3 = (struct s_140aefa20_0 *)a1->f0x10_64;
        local_68 = *(uint64_u *)(a3 + 24);
        local_58 = v2;
        sub_140aef9d0(v3, &local_58, &local_68);
    } else {
        v4 = (struct s_140906940_33 *)sub_144d9f7c0(v1);
        if (__builtin_expect(!!(((uint32_t)a1->f0xd2_16 & 0x1fc) == 0 && a1->f0x225_8 == 0), 1)) {
            if (__builtin_expect(!!(*(uint32_u *)(a3 + 28) != 0), 1)) {
                ((void * (*)(FD_ANYARGS))sub_1454190d0)(a2, a3 + 16,   &v5);
                if (!(0.101f > as_f32((uint32_t)v5)) && *(uint8_t *)(a3 + 97) != 1) goto L_b6;
            }
            if (__builtin_expect(!!(v4->f0x1610_64 == (uint64_t)a1), 0)) {
                sub_14004f4b0(v4);
            }
        }
    L_b6:
        v6 = *(uint64_u *)(a3 + 16);
        *(uint64_u *)local_e8 = v6;
        v7 = *(uint64_u *)(a3 + 24);
        *(uint64_u *)&local_e8[8] = v7;
        v8 = a3 + 97;
        if (__builtin_expect(!!(*(uint8_t *)v8 == 1), 0)) {
            ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a2, local_e8,   &v9);
            *(uint64_u *)&local_e8[8] = 0x500000002;
            *(uint32_u *)local_e8 = v9;
            v10 = 5;
        } else {
            if ((uint32_t)(v7 >> 32) != 5) goto L_b8;
            v10 = (uint32_t)(v7 >> 32);
            v9 = v6;
        }
        v11 = (struct s_140924be0_1 *)sub_1450b03f0(a2->f0x9c_32);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v12);
            *(uint32_u *)local_d8 = v12;
            *(uint32_u *)&local_d8[12] = 5;
            *(uint64_u *)&local_d8[4] = 0x23f000000;
            if (__builtin_expect(!!(!(0.25f > as_f32((uint32_t)v12))), 0)) {
                if (!(1e-6f >= as_f32((uint32_t)v12))) {
                    v13 = (uint64_t)local_d8;
                    goto L_b35;
                }
            }
            if (v10 != 5) {
                if (v10 == 0) {
                    v13 = (uint64_t)local_d8;
                } else {
                    v13 = (uint64_t)local_e8;
                }
            } else {
                v13 = 1e-6f >= f32_max_x86(as_f32((uint32_t)v9 ^ 0x80000000), as_f32((uint32_t)v9)) ? (uint64_t)local_d8 : (uint64_t)local_e8;
            }
        L_b35:
            v14 = sub_140924be0(a2, v11, ((struct s_140341340_1 *)(v13)));
            sub_140919f40(((struct s_140341340_1 *)(local_e8)), (uint32_t)v14);
        }
    L_b8:
        sub_140906d10(((struct s_140906d10_0 *)(local_d8)));
        *(uint128_t *)local_d8 = *(uint128_u *)local_e8;
        v15 = a1->f0xd0_32;
        if (__builtin_expect(!!((v15 & 0x1fc0000) == 0x40000), 0)) {
            v16 = (struct s_140906940_35 *)sub_145033e90(v4);
            if ((void *)local_c8 != v16) {
                *(uint128_t *)local_c8 = *(uint128_t *)v16;
                *(uint64_u *)&local_c8[16] = v16->f0x10_64;
                *(uint8_t *)&local_c8[24] = v16->f0x18_8;
            }
            if ((void *)local_a8 == v16) goto L_b14;
            v17 = v16->f0x10_64;
            *(uint128_t *)local_a8 = *(uint128_t *)v16;
            v18 = (uint64_t)&v16->f0x18_8;
        } else {
            v19 = a3 + 64;
            v20 = a3 + 32;
            if ((uint64_t)local_c8 != v20) {
                *(uint128_t *)local_c8 = *(uint128_t *)v20;
                *(uint64_u *)&local_c8[16] = *(uint64_u *)(a3 + 48);
                *(uint8_t *)&local_c8[24] = *(uint8_t *)(a3 + 56);
            }
            if ((uint64_t)local_a8 == v19) goto L_b14;
            *(uint128_t *)local_a8 = *(uint128_t *)v19;
            v17 = *(uint64_u *)(a3 + 80);
            v18 = a3 + 88;
        }
        *(uint64_u *)&local_a8[16] = v17;
        *(uint8_t *)&local_a8[24] = *(uint8_t *)v18;
    L_b14:
        v21 = *(uint8_t *)v8;
        *(uint8_t *)&local_a8[40] = v21;
        *(uint32_u *)&local_a8[44] = a4->f0xc_32;
        v22 = *(uint32_u *)&local_a8[48];
        v23 = v22 | 3;
        *(uint32_u *)&local_a8[48] = v23;
        if ((uint8_t)sub_140906e20(v15, a2, v21, *(uint8_t *)(a3 + 144)) == 0) {
            v24 = v23;
        } else {
            v25 = v22 | 0xb;
            *(uint32_u *)&local_a8[48] = v25;
            v24 = v25;
        }
        v26 = (struct s_140906940_34 *)sub_144e371c0(a2->f0x9c_32);
        if (__builtin_expect(!!(v26 != NULL && (v26->f0x63_8 & 2) != 0), 0)) {
            *(uint32_u *)&local_a8[48] = v24 | 4;
        }
        if ((uint8_t)sub_140906d60(a2) != 0) {
            *(uint8_t *)&local_a8[48] = *(uint8_t *)&local_a8[48] | 0x10;
        }
        sub_140906cd0(((struct class_1465f5630 *)(a1)), ((struct s_140906eb0_1 *)(local_d8)));
    }
    return;
}

void sub_140906cd0(struct class_1465f5630 *a1, struct s_140906eb0_1 *a2)
{
    struct s_140906eb0_0 *v1;

    v1 = (struct s_140906eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_140906eb0(v1, a2, a1); return;
}

struct s_140906d10_0 *sub_140906d10(struct s_140906d10_0 *a1)
{
    a1->f0x0_64 = 0x3f00000000000000;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 20) = 0;
    a1->f0x24_32 = 0x3f000000;
    a1->f0x28_8 = 2;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x40_64 = 0x3f00000000000000;
    a1->f0x48_8 = 2;
    a1->f0x5c_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_8 = 0;
    return a1;
}

int32_t sub_140906d60(struct s_140906d60_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = sub_145419150(a1->f0x9c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return v2;
    }
    if ((uint8_t)sub_140906dd0(a1->f0xa0_32, a1->f0xa4_32) != 0) {
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_38, local_28);
        if ((uint8_t)sub_145288f30(local_28) == 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_140906dd0(uint64_t a1, uint32_t a2)
{
    struct s_140906dd0_32 *v1;

    if (__builtin_expect(!!((~a2 & 0x7ffe) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144d9d7a0(a1, (uint32_t)a1 >> 16) != 0) {
        v1 = (struct s_140906dd0_32 *)sub_144ee64a0((uint32_t)(int16_t)a1);
        if (v1 != NULL) {
            if (v1->f0x10_8 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140906e20(uint32_t a1, struct s_140906e20_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v4;
    struct s_140906e20_33 *v2;
    uint64_t v3;

    if (*(uint8_t *)&g_14a94fc69 != 1 || (a1 & 0x1fc0000) == 0x40000) {
        return 0;
    }
    if ((a4 & 1) != 0 || (a3 & 1) != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = ((struct s_140906e20_33 *)(*(ptr_u *)(sub_144dd79f0(v1) + 4584)));
    if (v2 == NULL || v2->f0x278c_32 != 1) {
        return 0;
    }
    v3 = sub_144f874e0(v1);
    v4 = v2->f0x28e0_64;
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        if (__builtin_expect(!!((v4 & 0x10000008) != 8), 0)) {
            return 0;
        }
    } else if ((v4 >> 28) & 1) {
        return 0;
    }
    return v2->f0x16a4_8;
}

void sub_140906eb0(struct s_140906eb0_0 *a1, struct s_140906eb0_1 *a2, struct class_1465f5630 *a3)
{
    void *v1, *v2, *v10, *v14, *v17;
    uint32_t v3, v12, v18;
    struct s_140906eb0_32 *v4;
    float v5, v7;
    bool v6, v8;
    uint16_t v9;
    uint64_t v11;
    struct s_140906eb0_33 *v13;
    struct s_1454192b0_1 *v15;
    uint128_t v16;
    uint8_t v19;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[25];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_14501cbf0(v3) != 0) {
        v4 = (struct s_140906eb0_32 *)sub_144d9f7c0(v3);
        if (__builtin_expect(!!((a2->f0x60_8 & 8) == 0), 0)) {
            v5 = a2->f0x50_f32;
            v6 = f32_unordered(v5, 0.0f);
            if (!f32_lessgreater(v5, 0.0f) && !v6) {
                v7 = a2->f0x54_f32;
                v8 = f32_unordered(v7, 0.0f);
                if (!f32_lessgreater(v7, 0.0f) && !v8) {
                    sub_144e2ccb0(((struct s_1402f34d0_38 *)(v4)), 0);
                    if (__builtin_expect(!!((uint8_t)sub_145419890(*(uint32_u *)v2, 0) != 0), 0)) {
                        sub_1409180d0(((struct s_14002fc40_0 *)(v4)), ((struct s_144e2c710_1 *)(((char *)((void *)a2)) + 16)), ((struct s_140030e90_1 *)(((char *)((void *)a2)) + 48)), a2, 0);
                        goto L_b5;
                    }
                    v9 = v4->f0x16c_32;
                    v10 = (void *)sub_14501ee50(((struct s_14044cb70_0 *)(sub_144da10f0(*(uint32_u *)v2))));
                    if (v10 != NULL) {
                        v11 = VCALL(v10, 159)(v10);
                        if (!((v9 >> 13) & 1) && (uint8_t)v11 != 0) {
                            v12 = a2->f0x5c_32;
                            if ((int32_t)(v12 & 0x7fffffff) <= 2139095039) {
                                v4->f0x1408_32 = v12;
                            }
                        }
                    }
                    if (__builtin_expect(!!((v9 >> 12) & 1), 0)) {
                        v13 = (struct s_140906eb0_33 *)sub_145033e90(v4);
                    } else {
                        v13 = ((struct s_140030e90_1 *)(((char *)((void *)a2)) + 16));
                    }
                    *(uint128_t *)local_58 = *(uint128_t *)v13;
                    *(uint64_u *)&local_58[16] = v13->f0x10_64;
                    *(uint8_t *)&local_58[24] = v13->f0x18_8;
                    sub_140d67670(((struct s_14002fc40_0 *)(v4)), ((struct s_144e2c710_1 *)(local_58)), a2);
                    goto L_b5;
                }
            }
            v14 = ((char *)((void *)v4)) + 5296;
            sub_144e2c710(((struct s_140030d60_0 *)(v14)), ((struct s_144e2c710_1 *)(((char *)((void *)a2)) + 16)));
            sub_1431c7bf0(((struct s_140030d60_0 *)(v14)), a2->f0x54_32, a2->f0x50_32);
            sub_144e2ccb0(((struct s_1402f34d0_38 *)(v4)), 0);
        } else {
            v15 = (struct s_1454192b0_1 *)a1->f0x13b8_64;
            if (v15 != NULL) {
                sub_1454192b0(((struct s_1454192b0_0 *)(v4)), v15);
            }
            v16 = a2->f0x0_64;
            v17 = ((char *)((void *)v4)) + 5296;
            local_78 = a2->f0x8_64;
            local_68 = v16;
            sub_145419180(((struct s_140030d60_0 *)(v17)), &local_68, &local_78);
        }
    }
L_b5:
    if ((void *)&a1->f0x1400_64 != a2) {
        a1->f0x1408_64 = a2->f0x8_64;
        a1->f0x1400_64 = a2->f0x0_64;
        *(uint128_t *)(((char *)((void *)a1)) + 5136) = *(uint128_t *)(((char *)((void *)a2)) + 16);
        a1->f0x1420_64 = a2->f0x20_64;
        a1->f0x1428_8 = a2->f0x28_8;
        *(uint128_t *)(((char *)((void *)a1)) + 5168) = *(uint128_t *)(((char *)((void *)a2)) + 48);
        a1->f0x1440_64 = a2->f0x40_64;
        a1->f0x1448_8 = a2->f0x48_8;
    }
    a1->f0x1450_64 = a2->f0x50_64;
    a1->f0x1458_64 = a2->f0x58_64;
    a1->f0x1460_32 = a2->f0x60_32;
    sub_140907530(a1);
    v18 = a2->f0x60_32;
    if (((uint8_t)v18 & 1) == 0) {
        v19 = v18;
    } else {
        sub_1409071c0(a1, v1);
        v19 = a2->f0x60_32;
    }
    if ((v19 & 2) != 0) {
        sub_1409073a0(a1->f0x8_64, ((struct s_140280e60_34 *)(a1->f0x11e8_64)));
        v19 = a2->f0x60_32;
    }
    if (__builtin_expect(!!((v19 & 4) != 0), 0)) {
        if ((uint8_t)sub_140918ff0(a1, a3) == 0) {
            a1->f0x1618_32 = 0;
        }
    }
    if (__builtin_expect(!!((a2->f0x60_8 & 0x10) != 0), 0)) {
        sub_140918190(a1->f0x8_64);
    }
    return;
}

int32_t sub_140907180(struct class_1463c1270 *a1)
{
    return sub_144f874e0(*(uint32_u *)(a1->f0x10_64 + 156));
}

void sub_140907190(struct s_140907190_0 *a1, uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 != a3), 0)) {
        if (((a1 == NULL) | ((a3 != 0) & (a2 != 0))) == 0) {
            a1->f0x48a_16 = 257;
        }
    }
    return;
}

void sub_1409071c0(struct s_1409071c0_0 *a1, void *a2)
{
    void *v1;
    struct s_1409071c0_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_c8;
    uint8_t local_b8[92];

    v1 = ((char *)((void *)a1)) + 5248;
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a1)) + 5232);
    v2 = (struct s_1409071c0_32 *)a1->f0x11e8_64;
    if (v2 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
        if ((uint8_t)sub_145156580(v2->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) != 0) {
            v3 = *(uint128_t *)(((char *)((void *)v2)) + 5712);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
                v3 = *(uint128_t *)(((char *)((void *)v2)) + 0x27a0);
            }
            *(uint128_t *)v1 = v3;
        }
    }
    local_c8 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_c8, local_b8);
    v4 = *(uint128_t *)local_b8;
    v5 = v_fsub32x4(*(uint128_t *)v1, v4);
    v6 = v_fmul32x4(v5, v5);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.0025000002f) {
        v7 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        *(uint128_t *)v1 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v_fmul32x4(v5, u128(0x4040000040400000, 0x4040000040400000)), v4);
    }
    return;
}

uint64_t sub_1409072e0(struct s_1409072e0_0 *a1)
{
    uint64_t v1;
    uint8_t local_30[16];
    uint32_t local_1c;

    *(uint64_u *)local_30 = a1->f0x20_64;
    *(uint64_u *)&local_30[8] = a1->f0x28_64;
    sub_140908680(((struct s_140908680_0 *)(a1)), ((struct s_140341340_1 *)(local_30)));
    local_1c = *(uint32_u *)local_30;
    ((void (*)(FD_ANYARGS))sub_140907360)(&local_1c, 0.0f, 400.0f,   &v1);
    if ((uint8_t)v1 == 0) {
        *(uint128_u *)local_30 = *(uint128_u *)&g_14aaf3f98;
    }
    if ((void *)local_30 != &a1->f0x20_64) {
        a1->f0x20_64 = *(uint64_u *)local_30;
        v1 = *(uint64_u *)&local_30[8];
        a1->f0x28_64 = v1;
    }
    return v1;
}

void sub_140907360(void *a1, float a2, float a3)
{
    float v1;

    v1 = *(float_u *)a1;
    if ((int32_t)(as_u32(v1) & 0x7fffffff) <= 2139095039) {
        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1) > a3)) {
            return;
        }
    }
    *(float_u *)a1 = a2;
    return;
}

void sub_1409073a0(uint64_t a1, struct s_1409073a0_1 *a2)
{
    void *v1;
    uint32_t v2, v4;
    uint128_t v3;
    struct s_1409073a0_32 *v5;
    int32_t v6;
    struct s_1409073a0_33 *v7;
    struct s_1409073a0_34 *v8;
    struct s_1409073a0_35 *v9;
    struct s_1409073a0_36 *v10;
    struct s_1409073a0_37 *v11;
    uint8_t local_be8[16];
    uint8_t local_6c8[1680];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((~*(uint32_u *)(((char *)(v1)) + 164) & 0x7ffe) == 0), 0)) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(v1)) + 160);
    if (__builtin_expect(!!(((a2 != NULL) & (uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16)) != 1), 1)) {
        return;
    }
    if ((a2->f0x28e2_8 & 0x10) == 0) {
        return;
    }
    v3 = sub_140927250(((struct s_140341340_1 *)(((char *)((void *)a2)) + 0x28b0)), ((struct s_140001440_32 *)(v1)), local_6c8);
    v4 = *(uint32_u *)(((char *)(v1)) + 156);
    v5 = (struct s_1409073a0_32 *)sub_144fdf400(v4);
    if (v5 != NULL) {
        v6 = as_f32((uint32_t)v3) > 1.001f ? (uint32_t)2 : 15;
        if ((int32_t)sub_1406d87b0(v5->f0x6080_16) < v6) {
            return;
        }
    }
    v7 = (struct s_1409073a0_33 *)sub_144e63d10(v4);
    if (v7 == NULL) {
        return;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_be8)), ((struct s_1400016d0_33 *)(v1)));
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6c8)), ((struct class_1461bf888 *)(local_be8)), 0);
    *(ptr_u *)local_be8 = local_6c8;
    *(uint64_u *)&local_be8[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_be8)));
    v8 = ((struct s_140080650_33 *)(*(ptr_u *)local_be8));
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6c8)));
        return;
    }
    for (;;) {
        v9 = (struct s_1409073a0_35 *)sub_1451f53e0(v8->f0x664_32);
        if (__builtin_expect(!!(v9 != NULL && v9->f0x30_8 == 4), 0)) {
            v10 = (struct s_1409073a0_36 *)sub_144ed8740(v9->f0x9c_32);
            if (v10 != NULL) {
                if ((uint8_t)sub_144ffea40(v10->f0x54_32) != 0) {
                    v11 = (struct s_1409073a0_37 *)v9->f0x20_64;
                    if (v11 != NULL && (v11->f0x90_8 & 0x20) != 0) {
                        v7->f0x22b_8 = v7->f0x22b_8 | 0xc0;
                    }
                }
            }
        }
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_be8)));
        v8 = ((struct s_140080650_33 *)(*(ptr_u *)local_be8));
        if (v8 == NULL) break;
    }
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6c8)));
    return;
}

void sub_140907530(struct s_140907530_0 *a1)
{
    uint64_t v1;
    struct s_140907530_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v13, v14, v15, v16;
    struct s_140907530_33 *v10;
    struct s_140907530_34 *v11;
    uint32_t v12;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[92];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_e8 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_e8, &local_108);
    v2 = (struct s_140907530_32 *)a1->f0x11e8_64;
    if (v2 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
        if ((uint8_t)sub_145156580(v2->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) != 0) {
            v3 = *(uint128_t *)(((char *)((void *)v2)) + 0x27a0);
            v4 = v_fsub32x4(v3, local_108);
            *(uint128_t *)(((char *)((void *)a1)) + 5232) = v3;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
            *(uint128_t *)(((char *)((void *)a1)) + 5264) = v9;
            if (v2->f0x276b_8 != 0) {
                a1->f0x14b0_32 = *(uint32_u *)&g_14abbef44;
                return;
            }
            if (v2->f0x2a70_8 != 1) {
                *(uint128_t *)(((char *)((void *)a1)) + 5280) = v9;
                a1->f0x14b0_32 = *(uint32_u *)&g_14abbef44;
                return;
            }
            if ((int32_t)v2->f0x2a20_32 > -1 && v2->f0x2a28_8 != 1) {
                *(uint128_t *)(((char *)((void *)a1)) + 5280) = v9;
                a1->f0x14b0_32 = *(uint32_u *)&g_14abbef44;
                return;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v2)) + 0x2a30))) & 7) == 0) {
                a1->f0x14b0_32 = *(uint32_u *)&g_14abbef44;
                return;
            }
            if ((int32_t)v2->f0x2a4c_32 < 0 || (int32_t)v2->f0x2a44_32 < 0 || v2->f0x2a50_8 != 0) {
                a1->f0x14b0_32 = *(uint32_u *)&g_14abbef44;
                return;
            }
            *(uint128_t *)(((char *)((void *)a1)) + 5280) = v9;
            a1->f0x14b0_32 = *(uint32_u *)&g_14abbef44;
            return;
        }
    }
    v10 = (struct s_140907530_33 *)sub_144d9f7c0(*(uint32_u *)(v1 + 156));
    if (v10 == NULL) {
        a1->f0x14b0_32 = *(uint32_u *)&g_14abbef44;
        return;
    }
    v11 = (struct s_140907530_34 *)sub_144e2c880(v10);
    local_f8 = *(uint128_t *)v11;
    v12 = v11->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v12, 1,   &v13);
    v14 = cosf(v13);
    v15 = as_u128(sinf(v13)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_shuffle32x4(v_shuffle32x4(v15, v14, 0, 4, -1, -1), v15, 0, 1, -1, 4);
    if (a1->f0x1458_8 == 1) {
        v16 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 5232) = v_fadd32x4(v16, local_108);
    *(uint128_t *)(((char *)((void *)a1)) + 5264) = v16;
    if (!(v10->f0x1490_f32 > 0.0f)) {
        a1->f0x14b0_32 = *(uint32_u *)&g_14abbef44;
        return;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 5280) = v16;
    a1->f0x14b0_32 = *(uint32_u *)&g_14abbef44;
    return;
}

void sub_140907750(struct s_140907750_0 *a1, struct s_140907750_1 *a2)
{
    void *v1, *v13, *v15, *v24, *v34, *v36, *v37;
    struct s_140907750_32 *v2, *v7;
    float v3, v6, v8;
    int32_t v4, v9, v10, v11;
    uint128_t v5, v21, v25;
    int64_t v12, v38;
    uint32_t v14, v16, v17, v18, v19, v20, v22, v23, v26, v27, v28, v29, v30, v31, v32;
    uint64_t v33;
    uint8_t v35;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = ((char *)((void *)a1)) + 2764;
    *(uint128_t *)&a1->f0xd50_64 = *(uint128_u *)v1;
    v2 = (struct s_140907750_32 *)a1->f0x1940_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if ((int32_t)v2->f0x4_32 <= 0) {
        return;
    }
    v3 = a1->f0xd40_f32;
    v4 = a1->f0xcc4_32;
    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a2, v1,   &v5);
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
        v6 = 7.0f;
    } else {
        v6 = 12.0f;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e2ed90(((struct s_140513ef0_32 *)(a1->f0xda0_64)), (uint32_t)v4, v3, f32_min_x86(v6, as_f32((uint32_t)v5) * a1->f0xa6c_f32), ((uint64_t)(local_78)), ((uint64_t)(local_88)), ((uint64_t)(&local_8c)), ((uint64_t)(&local_90))) == 0), 1)) {
        return;
    }
    v7 = (struct s_140907750_32 *)a1->f0x1940_64;
    v8 = as_f32(local_8c);
    v9 = local_90;
    v10 = v7->f0x10_32;
    v11 = v4 > v9 ? v4 : v9;
    v12 = (uint32_t)v4;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v10 == (uint32_t)v12), 0)) {
            if (v4 >= v10) {
                if (v4 != v10) goto L_b41;
                if (!(v7->f0x14_f32 > v3)) goto L_b41;
            }
            if (((v4 == v10) | v7->f0x28_8) != 1) {
                return;
            }
        L_b41:
            if ((void *)&v7->f0x18_64 == &a1->f0xd50_64) {
                return;
            }
            a1->f0xd50_64 = v7->f0x18_64;
            a1->f0xd5c_32 = v7->f0x24_32;
            v13 = ((char *)((void *)v7)) + 32;
            break;
        }
        v14 = v7->f0x0_32;
        v15 = (void *)v7->f0x8_64;
        if (__builtin_expect(!!(v14 == 0), 1)) {
            v16 = v14 << 4;
        } else {
            v17 = (((uint32_t)v12 >> 16) ^ (uint32_t)v12) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = (v18 >> 16) ^ v18;
            v20 = v14 - 1;
            v21 = (uint8_t)v19 & 0x7f;
            v22 = v19 >> 7;
            for (;;) {
                v23 = v22 & v20;
                v24 = ((char *)(v15)) + (uint64_t)v23 * 5136;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v26 != 0) {
                    v27 = (uint16_t)v26;
                    for (;;) {
                        v28 = ctz32(v27);
                        if (*(uint32_u *)(((char *)(v24)) + v28 * 320 + 16) == (uint32_t)v12) {
                            v29 = v28 | (v23 << 4);
                            if (v29 == -1) {
                                v16 = v14 << 4;
                                goto L_b20;
                            }
                            v30 = v14 << 4;
                            if (v29 == v30) {
                                v16 = v29;
                                goto L_b20;
                            }
                            v16 = v29;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v16 >> 4) * 5136 + (v16 & 0xf)))) goto L_b20;
                                v31 = v16 + 1;
                                if (v30 == v31) {
                                    v16 = v30;
                                    goto L_b20;
                                }
                                v16 = v31;
                            }
                        }
                        v32 = (v27 - 1) & v27;
                        if (v32 == 0) break;
                        v27 = v32;
                    }
                }
                if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                v22 = v23 + 1;
            }
            v16 = v14 << 4;
        }
    L_b20:
        v33 = (v16 & 0xf) * 320 + (uint64_t)(v16 >> 4) * 5136;
        if (v33 != (uint64_t)(v14 & 0xfffffff) * 5136) {
            v34 = ((char *)(v15)) + v33;
            v35 = *(uint32_u *)(((char *)(v34)) + 328);
            if ((v35 & 2) != 0 && ((uint32_t)v12 != (uint32_t)v11 || (v35 & 4) != 0 || !(*(float_u *)(((char *)(v34)) + 304) > v8))) {
                if (v4 < (int32_t)v12 || ((uint32_t)v4 == (uint32_t)v12 && *(float_u *)(((char *)(v34)) + 304) > v3)) {
                    if ((((uint32_t)v4 == (uint32_t)v12) | *(uint8_t *)(((char *)(v34)) + 324)) == 1) {
                        v36 = ((char *)(v34)) + 308;
                        if ((void *)v36 == &a1->f0xd50_64) {
                            return;
                        }
                        a1->f0xd50_64 = *(uint64_u *)v36;
                        a1->f0xd5c_32 = *(uint32_u *)(((char *)(v34)) + 320);
                        v13 = ((char *)(v34)) + 316;
                        break;
                    }
                } else {
                    v37 = ((char *)(v34)) + 308;
                    if (__builtin_expect(!!((void *)v37 != &a1->f0xd50_64), 0)) {
                        a1->f0xd50_64 = *(uint64_u *)v37;
                        a1->f0xd58_64 = *(uint64_u *)(((char *)(v34)) + 316);
                    }
                }
            }
        }
        v38 = (uint32_t)(v12 + 1);
        if ((uint32_t)v12 == (uint32_t)v11) {
            return;
        }
        v12 = v38;
    }
    a1->f0xd58_32 = *(uint32_u *)v13;
    return;
}

uint64_t sub_140907b00(struct s_140907b00_0 *a1, uint32_t a2, int32_t a3)
{
    struct s_140907b00_32 *v1;
    uint32_t v2, v6, v11, v17;
    struct s_140907b00_36 *v3;
    struct s_140907b00_34 *v4;
    uint64_t v5;
    uint8_t v7, v10, v14, v15, v16;
    float v8, v13;
    uint128_t v9;
    bool v12;
    int32_t v18;
    uint8_t local_5c[4];

    v1 = (struct s_140907b00_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140907b00_36 *)sub_1450b03d0(v2);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v3 != 0), 0)) {
        a1->f0x7c_32 = 0;
        return (uint64_t)v3;
    }
    v4 = ((struct s_140904220_33 *)(*(ptr_u *)(a1->f0x8_64 + 4584)));
    v5 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
    if (v4 == NULL) {
        v6 = v2;
        v7 = 0;
    } else {
        if ((uint8_t)v5 != 0) {
            v8 = 1.501f;
        } else {
            v8 = 1.001f;
        }
        v9 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v4)) + 0x28b0)), v1, local_5c, 0, 0);
        v1 = (struct s_140907b00_32 *)a1->f0x0_64;
        v6 = v1->f0x9c_32;
        v7 = v8 > as_f32((uint32_t)v9);
    }
    v3 = (struct s_140907b00_36 *)sub_144fa1860(v6);
    if (v3 == NULL) {
        v10 = 0;
    } else {
        v10 = (v3->f0xe59_8 & 0x10) >> 4;
    }
    if (__builtin_expect(!!(a3 > 1 || v10 != 0), 1)) {
    } else {
        v11 = v4->f0x2dc_32;
        if (!(as_f32((uint32_t)sub_145418bc0((uint8_t)v11, v4->f0x4d8_32)) >= 0.0f)) {
        } else if (!(1.2f > v4->f0x49c_f32)) {
        } else {
            v3 = (struct s_140907b00_36 *)sub_145419860(v4->f0x2769_8, v4->f0x2774_32);
            if ((uint8_t)(uint64_t)v3 != 0) {
                a1->f0x7c_32 = 0;
                return (uint64_t)v3;
            }
        }
    }
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v12 = (v4->f0x2614_8 & 1) != 0;
        if (__builtin_expect(!!(v12), 0)) {
            v13 = v4->f0x25c4_f32;
            if (2.0f > v13) {
                a1->f0x7c_32 = 0;
                return (uint64_t)v3;
            }
            if (!(4.0f > v13)) {
                v14 = 0;
            } else {
                v14 = 1;
            }
        } else {
            v14 = 0;
        }
        v15 = *(uint8_t *)&g_1487670a0;
        v16 = v15;
        if (((uint8_t)v5 & v15) == 1) {
            v3 = (struct s_140907b00_36 *)sub_1450a0e20(v1, 0);
            v16 = *(uint8_t *)&g_1487670a0;
        } else {
            v3 = NULL;
        }
        if ((uint8_t)(uint64_t)v3 == 0 && (v16 & v10 & (uint8_t)v5) == 0) {
            if (v12 || (uint8_t)v5 == 0 || a2 == 0) {
                a1->f0x7c_32 = 0;
                return (uint64_t)v3;
            }
            v17 = *(uint32_u *)&g_148767068;
            a1->f0x7c_32 = v17;
            return v17;
        }
    } else {
        v14 = 0;
    }
    if (a2 <= 4) {
        switch ((uint64_t)a2) {
        case 0:
            if (v10 == 0 || *(uint8_t *)&g_1487670a0 == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_140907b00_36 *)(uint64_t)*(uint32_u *)&g_148767074;
            }
            break;
        case 1:
            if (__builtin_expect(!!(v10 != 0 && *(uint8_t *)&g_1487670a0 == 1), 0)) {
                v3 = (struct s_140907b00_36 *)(uint64_t)*(uint32_u *)&g_148767074;
            } else {
                v3 = (struct s_140907b00_36 *)(uint64_t)*(uint32_u *)&g_148767068;
            }
            break;
        case 2:
            if (v10 != 0 && *(uint8_t *)&g_1487670a0 == 1) {
                v3 = (struct s_140907b00_36 *)(uint64_t)*(uint32_u *)&g_148767078;
            } else {
                v3 = (struct s_140907b00_36 *)(uint64_t)*(uint32_u *)&g_14876706c;
            }
            break;
        case 3:
            if (v10 == 0) {
                v3 = (struct s_140907b00_36 *)(uint64_t)*(uint32_u *)&g_148767070;
            } else if (*(uint8_t *)&g_1487670a0 != 1) {
                v3 = (struct s_140907b00_36 *)(uint64_t)*(uint32_u *)&g_148767070;
            } else {
                v3 = (struct s_140907b00_36 *)(uint64_t)*(uint32_u *)&g_14876707c;
            }
            break;
        case 4:
            if (v10 != 0) {
                if (*(uint8_t *)&g_1487670a0 != 1) {
                    v3 = (struct s_140907b00_36 *)(uint64_t)*(uint32_u *)&g_148767070;
                } else {
                    v3 = (struct s_140907b00_36 *)(uint64_t)*(uint32_u *)&g_148767080;
                }
            } else {
                v3 = (struct s_140907b00_36 *)(uint64_t)*(uint32_u *)&g_148767070;
            }
            break;
        default:
            __unreachable();
        }
        a1->f0x7c_32 = (uint32_t)(uint64_t)v3;
    }
    if (v14 != 0) {
        v18 = a1->f0x7c_32;
        a1->f0x7c_32 = v18 < 3 ? v18 : 3;
        v3 = (struct s_140907b00_36 *)(uint64_t)(uint32_t)v18;
    }
    return (uint64_t)v3;
}

void sub_140907e00(struct s_140907e00_0 *a1, struct s_140907e00_1 *a2)
{
    int32_t v1, v4, v5, v20;
    struct s_140907e00_34 *v2;
    struct s_140907e00_35 *v3;
    float v6, v7, v10, v11, v13, v14, v16, v17, v24, v25, v27;
    uint128_t v8, v9, v12, v15, v18, v21, v22, v23, v26, v28;
    struct s_140907e00_36 *v19;
    void *v29;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[92];

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = ((struct s_140280e60_34 *)(*(ptr_u *)(sub_144dd79f0(v1) + 4584)));
    if (v2 == NULL) {
        return;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
    if ((uint8_t)sub_145156580(v2->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1452df830(v2) != 0), 1)) {
        return;
    }
    v3 = (struct s_140907e00_35 *)sub_144d9f7c0(v1);
    if (0.101f >= v3->f0x14a0_f32) {
        return;
    }
    v4 = v2->f0x28b8_32;
    if (v4 != 2) {
        if (v4 != 0) {
            if (v4 != 1) goto L_b8;
            v5 = v2->f0x28bc_32 - 1;
            if (v5 > 3) goto L_b8;
            switch ((uint64_t)v5) {
            case 0:
                v6 = v2->f0x28b0_f32;
                if (!(v6 > 0.0f)) goto L_b8;
                v7 = f32_fma(v6, 0.899f, 0.101f);
                v8 = insert128(0x3f6624dd, as_u32(v7), 0, 32);
                if (v7 > 1.0f || 0.101f > v7) {
                    if (0.101f > v7) goto L_b8;
                    v9 = 0x3f800000;
                    v8 = insert128(v9, as_u32(f32_min_x86(as_f32((uint32_t)v9), v7)), 0, 32);
                }
                break;
            case 1:
                v10 = v2->f0x28b0_f32;
                if (!(v10 > 0.0f)) goto L_b8;
                v11 = f32_fma(v10, 0.49899995f, 1.001f);
                v8 = insert128(0x3eff7cec, as_u32(v11), 0, 32);
                if (v11 > 1.5f || 1.001f > v11) {
                    if (1.001f > v11) goto L_b8;
                    v12 = 0x3fc00000;
                    v8 = insert128(v12, as_u32(f32_min_x86(as_f32((uint32_t)v12), v11)), 0, 32);
                }
                break;
            case 2:
                v13 = v2->f0x28b0_f32;
                v14 = f32_fma(v13, 0.49899995f, 1.501f);
                v8 = insert128(0x3eff7cec, as_u32(v14), 0, 32);
                if (v14 > 2.0f || 1.501f > v14) {
                    if (!(v13 > 0.0f) || 1.501f > v14) {
                        return;
                    }
                    v15 = 0x40000000;
                    v8 = insert128(v15, as_u32(f32_min_x86(as_f32((uint32_t)v15), v14)), 0, 32);
                } else if (!(v13 > 0.0f)) {
                    return;
                }
                break;
            case 3:
                v16 = v2->f0x28b0_f32;
                v17 = f32_fma(v16, 0.9990001f, 2.001f);
                v8 = insert128(0x3f7fbe78, as_u32(v17), 0, 32);
                if (v17 > 3.0f || 2.001f > v17 || !(v16 > 0.0f)) {
                    if (__builtin_expect(!!(!(v16 > 0.0f) || 2.001f > v17), 0)) {
                        return;
                    }
                    v18 = 0x40400000;
                    v8 = insert128(v18, as_u32(f32_min_x86(as_f32((uint32_t)v18), v17)), 0, 32);
                }
                break;
            default:
                __unreachable();
            }
        } else {
            v8 = v2->f0x28b0_32;
        }
    } else {
        v8 = sub_1451f7b00(((struct s_140341340_1 *)(((char *)((void *)v2)) + 0x28b0)), a1, local_e8);
    }
    if (as_f32((uint32_t)v8) > 1.001f) {
        return;
    }
L_b8:
    if (__builtin_expect(!!(v2->f0x2790_32 == 2 || v2->f0x2af0_32 != 2), 0)) {
        return;
    }
    if (v2->f0x2768_8 != 1) {
        return;
    }
    v19 = (struct s_140907e00_36 *)sub_144edcb10(v3);
    local_f8 = *(uint128_t *)v19;
    v20 = v19->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v20, 1,   &v21);
    v22 = *(uint128_t *)(((char *)((void *)v2)) + 0x27a0);
    local_108 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_108, local_e8);
    v23 = v_fsub32x4(v22, *(uint128_u *)local_e8);
    v24 = as_f32((uint32_t)as_u128(atan2f(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v23, v23, 1, 1, 3, 3)))) - as_f32((uint32_t)v21);
    v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v26 = fmodf(v25 + v24, 6.2831855f);
    v27 = as_f32((uint32_t)v26) - v25;
    v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
    if (!(f32_max_x86(as_f32((uint32_t)(v28 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v28)) > 0.5f)) {
        return;
    }
    if (v2->f0x24a0_8 == 1) {
        if (__builtin_expect(!!(2.5f > v2->f0x2810_f32), 1)) {
            return;
        }
    }
    v29 = ((char *)((void *)a2)) + 16;
    if ((void *)a2 != &g_14aaf3f88) {
        *(uint64_u *)v29 = *(uint64_u *)&g_14aaf3f98;
        a2->f0x18_64 = *(uint64_u *)&g_14aaf3fa0;
    }
    return;
}

void sub_140908200(struct class_1466d7820 *a1, struct s_140908200_1 *a2, struct s_140908200_2 *a3, struct s_140908200_3 *a4)
{
    uint64_t v1, v5, v6, v8, v9, v11;
    struct s_141095310_0 *v2;
    uint128_t v3, v15;
    void *v4;
    float v7, v13, v17;
    int32_t v10, v14, v16;
    struct s_1450cb0e0_0 *v12;
    uint8_t local_1d5;
    uint8_t local_1d4[4];
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint8_t local_1c8[20];
    uint8_t local_1a8[308];
    uint64_t local_60;

    if ((uint8_t)sub_14213ecb0(a2, ((struct s_140280e60_34 *)(a4->f0x11e8_64))) == 0) {
        return;
    }
    if ((uint8_t)sub_1416b4490(a1->f0x364_32, a2, a3, a4, ((uint64_t)(&local_1d5))) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14213edd0(a1, a2, a3) == 0), 0)) {
            sub_144b37080(a2, a3);
            return;
        }
    }
    v1 = sub_1450b03d0(a2->f0x9c_32);
    *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v2 = (struct s_141095310_0 *)a4->f0x11e8_64;
    if ((uint8_t)sub_14213f100(a2, v2) == 0) {
        if ((uint8_t)v1 == 0) {
            if (v2 == NULL) goto L_b4;
            ((void * (*)(FD_ANYARGS))sub_1454190d0)(a2, ((char *)((void *)v2)) + 0x28a0,   &v3);
            if (!(1.501f > as_f32((uint32_t)v3))) goto L_b4;
            if (local_1d5 == 0) {
                if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0), 0)) {
                    *(uint32_u *)local_1c8 = 0x3de353f8;
                    *(uint64_u *)&local_1c8[8] = 0x500000000;
                    sub_1409c7a60(((struct s_140341340_1 *)(local_1c8)), 0.111f);
                    a3->f0x10_32 = *(uint32_u *)local_1c8;
                    a3->f0x14_32 = 0x3f000000;
                    a3->f0x18_64 = *(uint64_u *)&local_1c8[8];
                    return;
                }
            }
            v4 = ((char *)((void *)a3)) + 16;
            a1->f0x364_32 = *(uint32_u *)&g_14abbef40;
            if ((void *)a3 != &g_14aaf3f88) {
                *(uint64_u *)v4 = *(uint64_u *)&g_14aaf3f98;
                a3->f0x18_64 = *(uint64_u *)&g_14aaf3fa0;
            }
            v5 = *(uint64_u *)&g_146df5b88;
            v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_146df5b88 = v6;
            v7 = (float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.015258789f;
        } else {
            a1->f0x364_32 = *(uint32_u *)&g_14abbef40;
            if ((void *)a3 != &g_14aaf3f88) {
                a3->f0x10_64 = *(uint64_u *)&g_14aaf3f98;
                a3->f0x18_64 = *(uint64_u *)&g_14aaf3fa0;
            }
            v8 = *(uint64_u *)&g_146df5b88;
            v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            *(uint64_u *)&g_146df5b88 = v9;
            if (v2 == NULL) goto L_b29;
            v7 = (float)(int32_t)((uint32_t)v9 & 0x7fff) * 0.045776367f;
        }
        *(ptr_u *)local_1c8 = (void *)&g_1466e16e8;
        v10 = f32_to_i32_trunc(v7) + 500;
        sub_14087ac50(((struct class_1464029b0 *)(local_1a8)));
        *(ptr_u *)local_1c8 = (void *)&g_1466e16d8;
        *(uint8_t *)&local_1a8[176] = 0;
        *(uint32_u *)&local_1a8[180] = 0x3f800000;
        *(uint8_t *)&local_1a8[192] = 0;
        *(uint64_u *)&local_1a8[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_1a8[216] = 0x4234000041a00000;
        *(uint32_u *)&local_1c8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_1a8)));
        v11 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_1a8[112] = 0;
        *(uint64_u *)&local_1a8[136] = v11;
        *(uint64_u *)&local_1a8[120] = 0;
        *(uint32_u *)&local_1a8[160] = 0xbf800000;
        *(uint32_u *)&local_1a8[152] = 0;
        *(uint8_t *)&local_1a8[176] = 0;
        *(uint8_t *)&local_1a8[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_1c8)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_1c8)), 40000.0f);
        *(uint128_t *)&local_1a8[224] = 0;
        *(uint64_u *)&local_1a8[240] = 0xffffffffffffffff;
        *(uint32_u *)&local_1a8[252] = 0;
        *(uint8_t *)&local_1a8[248] = 0;
        *(uint8_t *)&local_1a8[249] = 0;
        *(uint128_t *)&local_1a8[256] = 0;
        *(uint8_t *)&local_1a8[250] = 1;
        *(uint64_u *)&local_1a8[272] = 0xffffffff00000000;
        *(uint64_u *)&local_1a8[280] = 0xffffffffffffffff;
        *(uint16_u *)&local_1a8[288] = 1;
        local_60 = 0;
        sub_1418159e0(((struct s_1418159e0_0 *)(local_1c8)));
        *(uint32_u *)&local_1a8[304] = v10;
        sub_141095310(v2, ((struct s_141095310_1 *)(local_1c8)));
        sub_1435413d0(v2, 0, 0.0f);
        v12 = (struct s_1450cb0e0_0 *)local_60;
        if (v12 != NULL) {
            sub_1450cb0e0(v12, &local_60);
        }
    L_b29:
        *(uint8_t *)(((char *)(sub_144e371c0(a2->f0x9c_32))) + 98) = 1;
        return;
    }
L_b4:
    sub_14202c860(a2, ((struct s_140341340_1 *)(((char *)((void *)a3)) + 16)), &local_1d0, local_1d4);
    v13 = as_f32(local_1d0);
    v14 = a3->f0x18_32;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        v15 = sub_144e2eab0(a2->f0x9c_32, a3->f0x10_32, 0);
    } else if (v14 == 1) {
        v16 = a3->f0x1c_32;
        if (v16 - 1 > 3) {
            v15 = 0;
        } else {
            *(uint32_u *)local_1c8 = 0;
            local_1cc = 0;
            sub_144e2e330(a2->f0x9c_32, v16, local_1c8, &local_1cc, 0);
            v17 = *(float_u *)local_1c8;
            v15 = (uint128_t)as_u32(f32_fma(as_f32(local_1cc) - v17, a3->f0x10_f32, v17));
        }
    } else if (v14 != 2) {
        v15 = 0;
    } else {
        v15 = a3->f0x10_32;
    }
    if (as_f32((uint32_t)v15) > v13) {
        a3->f0x18_32 = 2;
        a3->f0x10_f32 = v13;
    }
    return;
}

void sub_140908680(struct s_140908680_0 *a1, struct s_140908680_1 *a2)
{
    struct s_140908680_32 *v1;
    uint32_t v2;
    float v3, v4, v5, v6, v8, v9, v12;
    uint128_t v7, v10, v11;
    uint8_t local_7c[4];
    uint8_t local_78[16];
    uint8_t local_68[16];

    if ((void *)&a1->f0x10_64 != a2) {
        a2->f0x0_64 = a1->f0x10_64;
        a2->f0x8_64 = a1->f0x18_64;
    }
    sub_140908890(a1, a2);
    v1 = (struct s_140908680_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 367) & 0x40) != 0), 1)) {
        return;
    }
    v2 = a2->f0x8_32;
    if (__builtin_expect(!!(v2 != 2), 1)) {
        if (v2 == 0) {
            v3 = a2->f0x0_f32;
            v4 = a1->f0x34_f32;
            sub_1409c7a60(a2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < v4), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(a1->f0x30_f32, v3)))); return;
        }
        v5 = a1->f0x34_f32;
        v6 = a1->f0x30_f32;
        if (!(v5 > 0.1f)) {
            if (!(3.0f > v6)) {
                return;
            }
        }
        v7 = sub_144e2d5a0(a2, v1, local_78, 0, 0);
        sub_1409c7a60(a2, v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v6, as_f32((uint32_t)v7)))));
        sub_1451280a0(a2, ((struct s_140341340_1 *)(local_78)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), v2, 0);
    } else {
        v8 = a1->f0x34_f32;
        v9 = a1->f0x30_f32;
        if (!(v8 > 0.1f)) {
            if (!(3.0f > v9)) {
                return;
            }
        }
        *(float_u *)local_78 = v8;
        *(uint64_u *)&local_78[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_78)), v8);
        *(float_u *)local_68 = v9;
        *(uint32_u *)&local_78[4] = 0x3f000000;
        *(uint64_u *)&local_68[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_68)), v9);
        *(uint32_u *)&local_68[4] = 0x3f000000;
        v10 = sub_144e2d5a0(((struct s_140341340_1 *)(local_78)), v1, local_7c, 2, 0);
        v11 = sub_144e2d5a0(((struct s_140341340_1 *)(local_68)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), local_7c, 2, 0);
        v12 = a2->f0x0_f32;
        a2->f0x8_32 = 2;
        a2->f0x0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < as_f32((uint32_t)v10)), v10, insert128(v11, as_u32(f32_min_x86(as_f32((uint32_t)v11), v12)), 0, 32));
    }
    return;
}

void sub_140908890(struct s_140908890_0 *a1, struct s_140908890_1 *a2)
{
    int32_t v1, v2, v4, v5, v8, v11, v12;
    uint128_t v3, v9;
    float v6, v7, v10;
    uint8_t local_2c[4];
    uint8_t local_28[16];

    if (__builtin_expect(!!(!(a1->f0x40_f32 > 0.0f)), 1)) {
        return;
    }
    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 == 0) {
            sub_1409c7a60(a2, f32_min_x86(a2->f0x0_f32, a1->f0x3c_f32)); return;
        }
        v2 = a1->f0x3c_32;
        *(uint32_u *)local_28 = v2;
        *(uint64_u *)&local_28[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_28)), v2);
        *(uint32_u *)&local_28[4] = 0x3f000000;
        v3 = sub_144e2d5a0(((struct s_140341340_1 *)(local_28)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), local_2c, 1, 0);
        v4 = *(uint32_u *)&local_28[12];
        v5 = a2->f0xc_32;
        if (__builtin_expect(!!(v4 < v5), 0)) {
            a2->f0x8_32 = 1;
            a2->f0x0_32 = ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32);
            a2->f0xc_32 = v4;
        } else if (v4 == v5) {
            v6 = a2->f0x0_f32;
            a2->f0x8_32 = 1;
            v7 = f32_min_x86(v6, as_f32((uint32_t)v3));
            a2->f0x0_32 = ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
        }
    } else {
        v8 = a1->f0x3c_32;
        *(uint32_u *)local_28 = v8;
        *(uint64_u *)&local_28[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_28)), v8);
        *(uint32_u *)&local_28[4] = 0x3f000000;
        v9 = sub_144e2d5a0(((struct s_140341340_1 *)(local_28)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), local_2c, 2, 0);
        v10 = a2->f0x0_f32;
        v11 = a2->f0xc_32;
        v12 = *(uint32_u *)&local_28[12];
        a2->f0x8_32 = 2;
        a2->f0x0_f32 = f32_min_x86(v10, as_f32((uint32_t)v9));
        a2->f0xc_32 = v11 == 5 ? v11 : (v11 < v12 ? v11 : v12);
    }
    return;
}

struct s_140908a10_0 *sub_140908a10(struct s_140908a10_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    struct s_140908a10_36 *v3;
    uint64_t v4, v5;
    uint128_t v6;

    v1 = a6;
    v2 = a7;
    v3 = (struct s_140908a10_36 *)a5;
    sub_145072400(((struct s_1400ff690_0 *)(a1)), ((struct s_1404e9720_34 *)(v3)));
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)&v3->f0x40_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = *(uint64_u *)v4;
    if (v5 == 0) {
        a1->f0x50_64 = 0;
    }
    a1->f0x50_64 = v3->f0x50_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        a1->f0x58_32 = 0;
    }
    a1->f0x58_32 = v3->f0x58_32;
    *(uint128_u *)(((char *)((void *)a1)) + 92) = *(uint128_u *)(((char *)((void *)v3)) + 92);
    a1->f0x6c_64 = v3->f0x6c_64;
    v6 = *(uint128_u *)(((char *)((void *)v3)) + 128);
    *(uint128_u *)(((char *)((void *)a1)) + 116) = *(uint128_u *)(((char *)((void *)v3)) + 116);
    *(uint128_u *)(((char *)((void *)a1)) + 128) = v6;
    memcpy(((char *)((void *)a1)) + 144, ((char *)((void *)v3)) + 144, 248);
    a1->f0x188_64 = 0;
    sub_1452a3c20(((char *)((void *)a1)) + 392, ((struct s_14010fb80_33 *)(v3->f0x188_64)));
    a1->f0x194_16 = v3->f0x194_16;
    a1->f0x190_32 = v3->f0x190_32;
    sub_1452a2ef0(((struct s_1452a2ef0_0 *)(((char *)((void *)a1)) + 416)));
    *(v256_u *)(((char *)((void *)a1)) + 480) = v256(0, 0, 0, 0);
    sub_1452a3b80(((struct s_1452a3b80_0 *)(((char *)((void *)a1)) + 512)));
    a1->f0x240_32 = a3;
    a1->f0x244_32 = a2;
    a1->f0x248_64 = 0xffffffff00000000;
    a1->f0x250_32 = 0;
    a1->f0x254_8 = (v1 << 4) | (v2 << 2) | (v3->f0x40_32 != 0) | 0x20;
    a1->f0x255_16 = 8192;
    if (a4 >= 0) {
        a1->f0x1a8_32 = a4;
    }
    if (__builtin_expect(!!(a3 > 159), 0)) {
        a1->f0x240_32 = 5;
    }
    return a1;
}

int8_t sub_140908c20(struct s_140908c20_0 *a1)
{
    struct s_140908c20_32 *v1;
    struct s_140908c20_34 *v2;
    struct s_140908c20_36 *v3;
    int32_t v4;
    uint32_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (__builtin_expect(!!(*(uint8_t *)&g_1487674a0 != 1), 1)) {
        return 0;
    }
    v1 = (struct s_140908c20_32 *)a1->f0x0_64;
    v2 = ((struct s_140088aa0_34 *)(*(ptr_u *)(sub_144e63d10(v1->f0x9c_32) + 2344)));
    if (v2 == NULL || v2->f0xc_8 != 4) {
        return 0;
    }
    v3 = ((struct s_14047f840_33 *)(*(ptr_u *)(a1->f0x8_64 + 5040)));
    if (v3 != NULL) {
        v4 = (int16_t)a1->f0x28fa_16;
        if ((int32_t)(v3->f0x14_32 - 1) > v4) {
            v5 = v4 + 1;
            v6 = *(uint128_t *)(((char *)((void *)v3)) + ((uint64_t)v5 << 6) + 32);
            sub_1452e7790(v3, v5, &local_98, &local_a8, 0);
            v7 = v_fsub32x4(local_98, local_a8);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
            v13 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v12);
            v14 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v12);
            v15 = v_shuffle32x4(v13, v13, 1, 0, 7, 7);
            local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_c8, &local_b8);
            v16 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = sub_14091c710(v1);
            v22 = (uint32_t)v21;
            v23 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v15, v14), v_fadd32x4(v14, v15), 0, 4, 1, 5), v12, 2, 1, 6, 7), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v_fmul32x4(v16, v_shuffle32x4(v22, v22, 0, 0, 0, 0)), v_fsub32x4(local_b8, v6))), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.0f), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_140908f10(struct s_140908f10_0 *a1, int32_t a2)
{
    int64_t v1;
    void *v2, *v3, *v4, *v5;
    uint128_t v6;

    v1 = (uint64_t)(uint32_t)a2 << 6;
    if ((*(uint8_t *)(((char *)((void *)a1)) + v1 + 57) & 2) != 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 32;
    v3 = ((char *)(v2)) + v1;
    if ((*(uint8_t *)(((char *)(v3)) + 41) & 0x10) != 0) {
        return;
    }
    if (__builtin_expect(!!(a2 < 1), 0)) {
        v4 = ((char *)(v2)) + ((uint64_t)(uint32_t)(a2 + 1) << 6);
        v5 = v3;
    } else if ((int32_t)(a1->f0x14_32 - 1) <= a2) {
        v4 = v3;
        v5 = ((char *)(v3)) - 64;
    } else {
        v4 = ((char *)(v3)) + 64;
        v5 = v3;
    }
    v6 = v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)v5);
    *(uint8_t *)(((char *)(v3)) + 49) = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)as_u128(atan2f(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 1, 3, 3)))), 40.743664f, 256.5f));
    return;
}

void sub_140908fa0(struct s_140908fa0_0 *a1, struct s_140908fa0_1 *a2, int32_t a3, uint128_t a4)
{
    uint128_t xmm0;
    int32_t v1, v2, v3, v25, v27, v28, v32;
    void *v4, *v5, *v6, *v9, *v10, *v11, *v16, *v23, *v31, *v39, *v40, *v49, *v50, *v51, *v52, *v53;
    uint16_t v7, v8, v13, v26;
    struct class_14641bf50 *v12;
    uint8_t v14, v17, v29, v36;
    uint128_t v15, v18, v19, v20, v21, v22, v30, v33, v34, v37, v38, v41, v42, v43, v44, v45, v46, v47,
        v48;
    uint32_t v24, v35, v54;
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
    uint128_t local_88;

    v1 = a3 + 1;
    v2 = a2->f0x14_32 - 1;
    v3 = v2 >= v1 ? v1 : v2;
    v4 = ((char *)((void *)a2)) + ((uint64_t)(uint32_t)a3 << 6);
    v5 = ((char *)(v4)) + 32;
    v6 = ((char *)(v4)) + 72;
    v7 = *(uint16_u *)v6;
    if ((v7 >> 11) & 1) {
        a4 = insert128(xmm0, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v4)) + 77) * 0.015625f), 0, 32);
    }
    v8 = *(uint16_u *)(((char *)(v4)) + 74);
    v9 = ((char *)(v4)) + 48;
    v10 = *(ptr_u *)v9;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    v11 = ((char *)((void *)a2)) + 32;
    *(uint64_u *)v9 = 0;
    if (__builtin_expect(!!(((uint8_t)v8 & 3) != 0), 0)) {
        v12 = (struct class_14641bf50 *)sub_144f97130(96);
        if (v12 != NULL) {
            v13 = (uint32_t)v8 & 4;
            v14 = ((uint32_t)v7 >> 14) & 1;
            v15 = sub_140925180(*(uint8_t *)(((char *)(v4)) + 83));
            local_88 = *(uint128_t *)(((char *)(v11)) + ((uint64_t)(uint32_t)v3 << 6));
            local_98 = *(uint128_t *)v5;
            ((struct class_14641bf50 *)(v12))->ctor(a1, a4, *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)(((char *)(v4)) + 81) << 4)), ((uint64_t)(&local_98)), ((uint64_t)(&local_88)), (uint8_t)(v13 >> 2), (uint32_t)v15, v14);
        }
        *(ptr_u *)v9 = v12;
        v16 = ((char *)(v4)) + 56;
        *(uint8_t *)v16 = *(uint8_t *)v16 | 0x31;
        *(uint32_u *)(((char *)(v4)) + 44) = 0x3e800000;
        v17 = 0;
    } else if (((uint8_t)v8 & 8) != 0) {
        v18 = *(uint128_t *)v5;
        v19 = *(uint128_t *)(((char *)(v11)) + ((uint64_t)(uint32_t)v3 << 6));
        v20 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)(v4)) + 81) << 4));
        v12 = (struct class_14641bf50 *)sub_144f97130(112);
        if (v12 != NULL) {
            v21 = v_fsub32x4(v19, v18);
            local_b8 = v18;
            local_a8 = v19;
            v22 = v_shuffle64x2(v21, v21, 1, 2);
            ((struct class_14641c040 *)((struct class_14641c040 *)v12))->ctor(a1, v_shuffle32x4(v20, v20, 3, 3, 7, 7), &local_b8, ((uint64_t)(&local_a8)), f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22)), (uint8_t)(((uint32_t)v7 >> 14) & 1));
        }
        *(ptr_u *)v9 = v12;
        v23 = ((char *)(v4)) + 56;
        v24 = *(uint32_u *)v23;
        *(uint32_u *)v23 = v24 | 2;
        if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0), 0)) {
            *(uint32_u *)v23 = v24 | 0x32;
        }
        *(uint32_u *)(((char *)(v4)) + 44) = 0x3f800000;
        v17 = 0;
    } else if (((uint8_t)v8 & 0x60) != 0) {
        v25 = a3 + 2;
        v26 = *(uint16_u *)v6;
        v27 = a2->f0x14_32 - 1;
        v28 = v27 >= v25 ? v25 : v27;
        v29 = a2->f0x2030_32;
        v12 = (struct class_14641bf50 *)sub_144f97130(96);
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            if (__builtin_expect(!!((v29 & 2) != 0), 1)) {
                v30 = 0;
            } else {
                v30 = *(uint128_t *)(((char *)(v11)) + ((uint64_t)(uint32_t)v28 << 6));
            }
            local_c8 = v30;
            local_d8 = *(uint128_t *)v5;
            ((struct class_14641c130 *)((struct class_14641c130 *)v12))->ctor(a1, a4, *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)(((char *)(v4)) + 81) << 4)), ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8)), (uint8_t)(((uint32_t)v26 & 4) >> 2));
        }
        *(ptr_u *)v9 = v12;
        v31 = ((char *)(v4)) + 56;
        *(uint8_t *)v31 = *(uint8_t *)v31 | 0x34;
        *(uint32_u *)(((char *)(v4)) + 44) = 0x3f000000;
        v17 = 0;
    } else if ((int8_t)v8 < 0) {
        v32 = a2->f0x14_32;
        if (v3 >= v32) {
            v33 = 0;
        } else {
            v33 = *(uint128_t *)(((char *)(v11)) + ((uint64_t)(uint32_t)v3 << 6));
        }
        v34 = *(uint128_t *)v5;
        v35 = a2->f0x2030_32;
        v12 = (struct class_14641bf50 *)sub_144f97130(96);
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            local_e8 = v33;
            local_f8 = v34;
            v36 = (uint8_t)((v35 & 0x10) >> 4);
            ((struct class_14641c220 *)((struct class_14641c220 *)v12))->ctor(a1, &local_f8, &local_e8, v3 < v32, v36, v36);
            v34 = *(uint128_t *)v5;
        }
        *(ptr_u *)v9 = v12;
        ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a1, 0,   &v37);
        v38 = (uint128_t)as_u32(as_f32((uint32_t)v37) + 0.25f);
        *(uint128_t *)v5 = v_shuffle32x4(v34, v_shuffle32x4(v38, v38, 0, 0, 0, 0), 0, 1, 2, 7);
        v39 = ((char *)(v4)) + 56;
        *(uint8_t *)v39 = *(uint8_t *)v39 | 0x30;
        v17 = 0;
    } else if (((uint8_t)v8 & 0x10) != 0) {
        v40 = ((char *)(v4)) + 81;
        v41 = *(uint128_t *)v5;
        local_128 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)v40 << 4));
        sub_1403180d0(((struct s_140008a30_3 *)(&local_128)), 3.1415927f);
        if (a3 < 1) {
            v42 = local_128;
        } else {
            v43 = v_fsub32x4(v41, *(uint128_u *)(((char *)(v4)) - 32));
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = rsqrtps(v46);
            v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
            local_128 = v42;
        }
        *(uint8_t *)v40 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)as_u128(atan2f(v42 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v42, v42, 1, 1, 3, 3)))), 40.743664f, 256.5f));
        v12 = (struct class_14641bf50 *)sub_144f97130(272);
        if (v12 != NULL) {
            v48 = local_128;
            local_118 = v41;
            local_108 = v48;
            ((struct class_14641c310 *)((struct class_14641c310 *)v12))->ctor(a1, &local_118, &local_108, a3);
        }
        *(ptr_u *)v9 = v12;
        v49 = ((char *)(v4)) + 56;
        *(uint8_t *)v49 = *(uint8_t *)v49 | 0x38;
        *(uint32_u *)(((char *)(v4)) + 44) = 0x40600000;
        v17 = 1;
    } else {
        if ((v8 >> 8) & 1) {
            v50 = ((char *)(v4)) + 56;
            *(uint8_t *)v50 = *(uint8_t *)v50 | 0x40;
        }
        v12 = NULL;
        v17 = 0;
    }
    if ((v8 >> 9) & 1) {
        v51 = ((char *)(v4)) + 56;
        *(uint8_t *)v51 = *(uint8_t *)v51 | 0x80;
    }
    if ((v8 >> 10) & 1) {
        v52 = ((char *)(v4)) + 57;
        *(uint8_t *)v52 = *(uint8_t *)v52 | 1;
    }
    if (v12 != NULL) {
        v12->vt->vf4(v12);
        v53 = ((char *)(v4)) + 56;
        v54 = *(uint32_u *)v53;
        *(uint32_u *)v53 = v54 | 0x200;
        if (v17 == 0) {
            *(uint32_u *)v53 = v54 | 0x1200;
        }
    }
    return;
}

void sub_140909530(struct s_140909530_0 *a1, uint128_t a2, void *a3, void *a4)
{
    struct s_140909530_32 *v1;
    uint64_t v2, v7, v37;
    uint32_t v3, v6, v9, v12, v14, v16, v36, v40;
    struct s_140909530_34 *v4;
    struct s_140909530_35 *v5;
    bool v8, v35, v38, v39, v42;
    uint128_t v10, v18, v19, v20, v22, v23, v24, v26, v27, v28, v30, v31, v32, v33;
    struct s_140909530_37 *v11;
    uint8_t v13, v41;
    float v15, v17, v21, v25, v29;
    struct s_140909530_38 *v34;
    uint8_t local_4c[4];

    v1 = (struct s_140909530_32 *)a1->f0x0_64;
    v2 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
    v3 = v1->f0x9c_32;
    if ((uint8_t)v2 != 0) {
        v4 = (struct s_140909530_34 *)sub_144d9f7c0(v3);
        if (v4 != NULL) {
            v5 = (struct s_140909530_35 *)v4->f0x1640_64;
            if (__builtin_expect(!!(v5 != NULL && v5->f0x52_8 == 1), 0)) {
                *(uint32_u *)a3 = 0x3f800000;
                v6 = 0x3f000000;
                *(uint32_u *)a4 = v6;
                return;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_145419550)(a1,   &v7);
    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(v3) != 0), 0)) {
        v8 = (uint8_t)v7 != 0;
        if (v8) {
            v9 = 0x40e00000;
        } else {
            v9 = 0x41700000;
        }
        if (v8) {
            v10 = 0x40e00000;
        } else {
            v10 = 0x41200000;
        }
        if (3.0f >= as_f32((uint32_t)a2)) {
            v9 = 0x41100000;
        }
        *(uint32_u *)a3 = v9;
        v6 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= 3.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v10);
        *(uint32_u *)a4 = v6;
        return;
    }
    v11 = ((struct s_140280e60_34 *)(*(ptr_u *)(a1->f0x8_64 + 4584)));
    if (v11 == NULL) {
        v12 = v3;
        v13 = 1;
    } else {
        v14 = v11->f0x28b8_32;
        if (!(v14 != 2)) {
            v33 = sub_1451f7b00(((struct s_140341340_1 *)(((char *)((void *)v11)) + 0x28b0)), v1, local_4c);
            v1 = (struct s_140909530_32 *)a1->f0x0_64;
            v15 = as_f32((uint32_t)v33);
            v12 = v1->f0x9c_32;
        } else {
            if (v14 != 0) {
                if (v14 != 1) {
                    v15 = 0.0f;
                    v12 = v3;
                } else {
                    v16 = v11->f0x28bc_32 - 1;
                    if (__builtin_expect(!!(v16 > 3), 1)) {
                        v15 = 0.0f;
                        v12 = v3;
                    } else {
                        switch ((uint64_t)v16) {
                        case 0:
                            v17 = v11->f0x28b0_f32;
                            if (!(v17 > 0.0f)) {
                                v15 = 0.101f;
                                v12 = v3;
                            } else {
                                v15 = f32_fma(v17, 0.899f, 0.101f);
                                if (v15 > 1.0f || 0.101f > v15) {
                                    v18 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32);
                                    v19 = u128(0x3dced9173dced917, 0x3dced9173dced917);
                                    v20 = insert128(0x3f6624dd, (uint32_t)-(int32_t)(v15 < 0.101f), 0, 32);
                                    v15 = as_f32((uint32_t)v_select32x4(v20, v19, v18));
                                    v12 = v3;
                                } else {
                                    v12 = v3;
                                }
                            }
                            break;
                        case 1:
                            v21 = v11->f0x28b0_f32;
                                if (__builtin_expect(!!(v15 > 1.5f || 1.001f > v15), 0)) {
                                v15 = 1.001f;
                                v12 = v3;
                            } else {
                                v15 = f32_fma(v21, 0.49899995f, 1.001f);
                                if (__builtin_expect(!!(v15 > 1.5f || 1.001f > v15), 0)) {
                                    v22 = insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, v15)), 0, 32);
                                    v23 = u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5);
                                    v24 = insert128(0x3eff7cec, (uint32_t)-(int32_t)(v15 < 1.001f), 0, 32);
                                    v15 = as_f32((uint32_t)v_select32x4(v24, v23, v22));
                                    v12 = v3;
                                } else {
                                    v12 = v3;
                                }
                            }
                            break;
                        case 2:
                            v25 = v11->f0x28b0_f32;
                            v15 = f32_fma(v25, 0.49899995f, 1.501f);
                            if (__builtin_expect(!!(v15 > 2.0f || 1.501f > v15), 0)) {
                                if (v25 > 0.0f) {
                                    v26 = insert128(0x40000000, as_u32(f32_min_x86(2.0f, v15)), 0, 32);
                                    v27 = u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5);
                                    v28 = insert128(0x3eff7cec, (uint32_t)-(int32_t)(v15 < 1.501f), 0, 32);
                                    v15 = as_f32((uint32_t)v_select32x4(v28, v27, v26));
                                    v12 = v3;
                                } else {
                                    v15 = 1.501f;
                                    v12 = v3;
                                }
                            } else if (v25 > 0.0f) {
                                v12 = v3;
                            } else {
                                v15 = 1.501f;
                                v12 = v3;
                            }
                            break;
                        case 3:
                            v29 = v11->f0x28b0_f32;
                            v15 = f32_fma(v29, 0.9990001f, 2.001f);
                            if (__builtin_expect(!!(v15 > 3.0f || 2.001f > v15 || !(v29 > 0.0f)), 0)) {
                                if (!(v29 > 0.0f)) {
                                    v15 = 2.001f;
                                    v12 = v3;
                                } else {
                                    v30 = insert128(0x40400000, as_u32(f32_min_x86(3.0f, v15)), 0, 32);
                                    v31 = u128(0x4000106240001062, 0x4000106240001062);
                                    v32 = insert128(0x3f7fbe78, (uint32_t)-(int32_t)(v15 < 2.001f), 0, 32);
                                    v15 = as_f32((uint32_t)v_select32x4(v32, v31, v30));
                                    v12 = v3;
                                }
                            } else {
                                v12 = v3;
                            }
                            break;
                        default:
                            __unreachable();
                        }
                    }
                }
            } else {
                v15 = v11->f0x28b0_f32;
                v12 = v3;
            }
        }
        v13 = !(v15 >= 1.001f);
    }
    v34 = (struct s_140909530_38 *)sub_144d9f7c0(v12);
    if (v13 != 0 && !(v34->f0x14a0_f32 >= 1.001f)) {
        v35 = (uint8_t)v7 != 0;
        if (v35) {
            v36 = 0x3fc00000;
        } else {
            v36 = 0x40200000;
        }
        *(uint32_u *)a3 = v36;
        if (v35) {
            v6 = 0x3f400000;
            *(uint32_u *)a4 = v6;
            return;
        }
        v6 = 0x3f99999a;
        *(uint32_u *)a4 = v6;
        return;
    }
    v37 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
    v38 = 2.0f >= as_f32((uint32_t)a2);
    v39 = (uint8_t)v7 != 0;
    if (v39) {
        v40 = 0x40800000;
    } else {
        v40 = 0x41100000;
    }
    if (v39) {
        v6 = 0x40000000;
    } else {
        v6 = 0x40c00000;
    }
    v41 = v38 & (uint8_t)v37;
    v42 = v41 == 0;
    if (__builtin_expect(!!(v41 != 0), 0)) {
        v40 = 0x40c00000;
    }
    *(uint32_u *)a3 = v40;
    if (v42) {
        *(uint32_u *)a4 = v6;
        return;
    }
    v6 = 0x3f800000;
    *(uint32_u *)a4 = v6;
    return;
}

int32_t sub_140909950(struct s_140909950_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v13;
    void *v2;
    uint64_t v3, v10, v33;
    uint128_t v4, v5, v6, v7, v8, v14, v17, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v34,
        v35, v36, v39;
    struct s_140909950_33 *v9;
    float v11, v15, v16, v18, v19, v31, v37, v38, v40, v41;
    struct s_140909950_34 *v12;
    bool v20;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    v2 = *(ptr_u *)(a1->f0x8_64 + 4584);
    if (v2 == NULL) {
        return v1;
    }
    v3 = sub_1452e51f0(((struct s_140513ef0_0 *)(((char *)(v2)) + 2400)));
    if ((int32_t)v3 <= (int32_t)a1->f0x90_32) {
        return v1;
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v5 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + 5680), v4);
    v6 = v_fmul32x4(v5, v5);
    if (__builtin_expect(!!(16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))), 1)) {
        return v1;
    }
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    v8 = atan2f(v7 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0xc4_32);
    v9 = (struct s_140909950_33 *)a1->f0x0_64;
    v10 = ((uint64_t)(sub_144d9f7c0(v9->f0x9c_32)));
    if (v10 == 0) {
        v11 = 0.0f;
    } else {
        v12 = (struct s_140909950_34 *)sub_144edcb10(((void *)(v10)));
        local_e8 = *(uint128_t *)v12;
        v13 = v12->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v13, 1,   &v14);
        v11 = as_f32((uint32_t)v14);
    }
    v15 = as_f32((uint32_t)v8) - v11;
    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v17 = fmodf(v16 + v15, 6.2831855f);
    v18 = as_f32((uint32_t)v17) - v16;
    v19 = as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32)));
    v20 = a1->f0xe0_8 != 0;
    if ((uint8_t)(v20 ? (uint32_t)!(v19 >= 0.15f) : (uint32_t)!(-0.15f >= v19)) == 1) {
        local_f8 = *(uint128_t *)(((char *)((void *)v9)) + 112);
        sub_144dc3790(&local_f8, &local_d8);
        v21 = local_d8;
        v22 = v_fsub32x4(v21, v4);
        v23 = v_shuffle32x4(v_fmul32x4(v7, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v9, 0,   &v25);
        if (as_f32((uint32_t)v25) * 0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
            v26 = v_fmul32x4(v7, v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)));
            v27 = v_fmul32x4(v7, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v28 = v_shuffle32x4(v26, v26, 1, 0, 7, 7);
            v29 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v28, v27), v_fadd32x4(v27, v28), 0, 4, 1, 5), v7, 2, 1, 6, 7), v22), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            if ((uint8_t)(v20 ? (uint32_t)!(v31 > 0.01f) : (uint32_t)!(-0.01f > v31)) != 1) {
                return ((uint64_t)&local_d8 & 0xffffffffffffff00) | 1;
            }
        }
        v32 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        v33 = *(uint64_u *)atan2f;
        v34 = v_fsub32x4(v4, v32);
        v35 = ((fn_t)v33)(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v34, v34, 1, 1, 3, 3));
        v36 = v_fsub32x4(v21, v32);
        v37 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v33))(v36 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v36, v36, 1, 1, 3, 3))) - as_f32((uint32_t)v35);
        v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v39 = fmodf(v38 + v37, 6.2831855f);
        v40 = as_f32((uint32_t)v39) - v38;
        v41 = as_f32((uint32_t)v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v39, as_u32(v40), 0, 32)));
        v1 = v20 ? (uint32_t)!(v41 >= -0.17453292f) : (uint32_t)!(0.17453292f >= v41);
    }
    return v1;
}

int32_t sub_140909d90(struct s_140909d90_0 *a1, struct s_145118560_0 *a2, void *a3, uint128_t a4)
{
    uint32_t v1, v8, v20;
    uint128_t v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v14, v19, v21;
    uint8_t v6, v17;
    struct s_140909d90_32 *v15;
    struct s_140909d90_33 *v16;
    uint64_t v18;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[12];
    uint128_t local_68;

    if (__builtin_expect(!!((uint8_t)sub_144ead8e0(a1, 1) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a3;
        local_98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_98, &local_68);
        v3 = local_68;
        v4 = v_fsub32x4(v2, v3);
        v5 = v_fmul32x4(v4, v4);
        v6 = !(0.0025000002f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0);
        v1 = ((uint64_t)&local_68 & 0xffffffffffffff00) | v6;
        if (v6 == 0) {
            sub_145118560(a2);
        } else {
            v7 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
            v8 = a1->f0x9c_32;
            v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
            v13 = v_fadd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(v4, v_fadd32x4(v12, v12)), v3);
            sub_145225c60(((void *)(sub_144fa1020(v8))), local_78, 0);
            v14 = insert128(a4, as_u32(as_f32((uint32_t)a4) + *(float_u *)&local_78[8]), 0, 32);
            v15 = (struct s_140909d90_32 *)sub_144fab120(v8);
            v16 = (struct s_140909d90_33 *)sub_144da10f0(v8);
            if (v16 == NULL) {
                v17 = 1;
            } else {
                v18 = ((uint64_t (*)(FD_ANYARGS))sub_144f3ea40)(v16->f0x650_64, 124, 0);
                v17 = v18 == 0;
            }
            v19 = v_shuffle32x4(v13, v14, 0, 1, 4, 3);
            if (__builtin_expect(!!(v15 != NULL && (v17 | (*(uint8_t *)(v15->f0x198_64 + 113) ^ 1)) == 0), 0)) {
                v20 = *(uint32_u *)&g_14abbef40;
                v21 = sub_143c96f00(v20);
                v19 = v_shuffle32x4(v19, v_fadd32x4(v13, (uint128_t)v_fconvert64to32x2(insert128(v21, (uint64_t)sub_143c96f10(v20), 64, 64))), 4, 5, 2, 3);
            }
            local_88 = v19;
            sub_145338810(a2, &local_88);
        }
    }
    return v1;
}

void sub_140909f60(struct class_1466d7820 *a1, struct s_140909f60_1 *a2, void *a3, struct s_140909f60_3 *a4, uint32_t a5)
{
    struct s_140909f60_32 *v1;
    uint32_t v2, v37;
    void *v3;
    uint128_t v4, v5, v6, v9, v11, v12, v14, v15, v16, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v33, v40, v42, v44, v45, v49, v51, v53, v55, v56, v57, v59, v61, v62, v63, v64, v65, v66;
    float v7, v8, v10, v13, v17, v18, v19, v22, v32, v34, v36, v38, v39, v41, v43, v50, v54, v60;
    bool v21, v35;
    struct s_144f02e30_0 *v46;
    uint8_t v47;
    struct s_140909f60_33 *v48;
    struct s_140909f60_34 *v52;
    uint16_t v58;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_140909f60_32 *)a4->f0x11e8_64;
    if (__builtin_expect(!!((uint8_t)sub_14090a5c0(a2, a3, a4) == 0), 1)) {
        a1->f0x3a0_32 = 0;
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (void *)sub_144e6ea40(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    local_118 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_118, &local_128);
    v4 = local_128;
    v5 = v_fsub32x4(*(uint128_t *)a3, v4);
    v6 = sub_144f7b090(v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    v7 = as_f32((uint32_t)v6) - as_f32((uint32_t)sub_140a00000(v2));
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v9 = fmodf(v8 + v7, 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
    v12 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = f32_max_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v11));
    v14 = insert128(v12, as_u32(v13), 0, 32);
    if (v13 > 2.6179938f) {
        a1->f0x3a0_32 = 0;
        return;
    }
    if ((uint8_t)sub_145419860(v1->f0x2769_8, v1->f0x2774_32) != 0) {
        v15 = v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 112), v4);
        v16 = sub_144f7b090(v15, v_shuffle32x4(v15, v15, 1, 1, 3, 3));
        v17 = a1->f0x3a0_f32;
        if (v17 != 0.0f) {
            v18 = as_f32(a5);
            if (as_f32((uint32_t)v16) > v17) {
                v19 = f32_fma(v18, 0.05f, v17);
                v20 = (uint128_t)as_u32(v19);
                v21 = !(v19 > as_f32((uint32_t)v16));
            } else {
                if (!(v17 > as_f32((uint32_t)v16))) {
                    v20 = (uint128_t)as_u32(v17);
                    goto L_b19;
                }
                v22 = f32_fma(v18, -0.05f, v17);
                v20 = (uint128_t)as_u32(v22);
                v21 = !(as_f32((uint32_t)v16) > v22);
            }
            a1->f0x3a0_32 = v20;
            if (!v21) {
                a1->f0x3a0_32 = v16;
                v20 = v16;
            }
        } else {
            a1->f0x3a0_32 = v16;
            v20 = v16;
        }
    L_b19:
        v23 = (uint32_t)v6;
        v24 = v_fsub32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v20, v16, 0, 4, 2, 3));
        v25 = v_select32x4(v_fcmp_ole32x4(0, v24), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v26 = v_fadd32x4(v25, v24);
        v27 = fmodf(v26, 6.2831855f);
        v28 = v_fsub32x4(v_shuffle32x4(v27, as_u128(fmodf(v_shuffle32x4(v26, v26, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v25);
        v29 = v_select32x4(v_fcmp_ole32x4(v28, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v28);
        v30 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
        v31 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
        v32 = f32_max_x86(as_f32((uint32_t)v31), as_f32((uint32_t)v30));
        if (!(v32 > 0.0349f)) {
            return;
        }
        v33 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v29))), (uint8_t)(0.0f > as_f32((uint32_t)v30)), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v29) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v34 = as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3));
        v35 = f32_unordered(as_f32((uint32_t)v33), v34);
        if (f32_lessgreater(as_f32((uint32_t)v33), v34) || v35) {
            a1->f0x3a0_32 = v16;
        } else {
            v36 = f32_max_x86(v32, f32_max_x86(as_f32((uint32_t)v29 ^ 0x80000000), as_f32((uint32_t)v29)));
            v30 = insert128(v31, as_u32(v36 * as_f32((uint32_t)v33)), 0, 32);
            v31 = (uint128_t)as_u32(f32_fma(-v36, as_f32((uint32_t)v33), -0.0f));
        }
        v37 = a2->f0x9c_32;
        v38 = as_f32((uint32_t)v6) - as_f32((uint32_t)sub_1406d8a90(v37));
        v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v40 = fmodf(v39 + v38, 6.2831855f);
        v41 = as_f32((uint32_t)v40) - v39;
        v42 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v41 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v40, as_u32(v41), 0, 32));
        v43 = f32_max_x86(as_f32((uint32_t)(v42 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v42));
        v44 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32), v31, v30);
        v45 = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) < v43), 0, 32), v42, v30);
        v46 = (struct s_144f02e30_0 *)sub_144f02de0(v37);
        if (v46 == NULL) {
            v47 = 0;
        } else {
            v48 = (struct s_140909f60_33 *)sub_144f02e30(v46, 0);
            if (v48 == NULL) {
                v47 = 0;
            } else if ((int32_t)sub_145264d00(((struct class_1465ad8c0 *)(((char *)((void *)v48)) + 32))) < 1) {
                v47 = 0;
            } else {
                v47 = v48->f0x12e9_8 & 1;
            }
        }
        v49 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_12c = 0;
        v50 = f32_max_x86(as_f32((uint32_t)v49), as_f32((uint32_t)v45));
        v51 = insert128(v49, as_u32(v50), 0, 32);
        if (!(v50 > 0.06f)) {
            return;
        }
        v52 = (struct s_140909f60_34 *)sub_144f01260(v37);
        if (v52 == NULL) {
            return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1409068f0)(a2,   &v53);
        v54 = f32_max_x86(1.2f, as_f32((uint32_t)v53));
        v55 = sub_140a00000(a2->f0x9c_32);
        v56 = cosf(v55);
        v57 = as_u128(sinf(v55)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v58 = v52->f0x10_32;
        v59 = local_128;
        local_f8 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v57, v56, 0, 4, -1, -1), v57, 0, 1, -1, 4), v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0));
        local_108 = v59;
        if ((uint8_t)sub_140925b30(&local_108, ((struct s_140005030_32 *)(&local_f8)), v58, v47, ((uint64_t)(&local_12c))) == 0) {
            return;
        }
        if (!(6.25f > as_f32(local_12c))) {
            v60 = v1->f0x49c_f32;
            if (0.314f > v43 && !(4.5f > v60)) {
                return;
            }
            if (!(4.5f > v60)) {
                v61 = 0x3dcccccd;
                v62 = 0x3f19999a;
                v63 = 0x3e4ccccd;
                goto L_b35;
            }
        }
        if (v47 != 0) {
            v61 = 0x3d8f5c29;
            v62 = 0x3ecccccd;
            v63 = 0x3ecccccd;
        } else {
            v61 = 0x3d75c28f;
            v62 = 0x3ecccccd;
            v63 = 0x3ecccccd;
        }
    L_b35:
        if (v47 != 0) {
            v62 = 0x3f1eb852;
        }
        if ((a4->f0x10_8 & 2) == 0) {
            v62 = 0x3f333333;
        }
        v64 = sub_14541e760(v51, v61, v62, v63, 0x3f59999a, 0);
        v65 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
        v66 = (uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v45));
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140b7abb0(((struct s_1405aedd0_0 *)(((char *)((void *)v1)) + 704)), &local_12c) == 0), 1)) {
            return;
        }
        if (!(v13 > 0.0f)) {
            return;
        }
        if (!(1.0f > v1->f0x49c_f32)) {
            return;
        }
        if (!(0.5f > as_f32(local_12c))) {
            return;
        }
        v64 = sub_14541e760(v14, 0.0f, 0.5f, 0.4f, 0x3f59999a, 0);
        v65 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
        v66 = (uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v11));
    }
    sub_140917780(v3, 0x216dc3c, v_select32x4(v66, v64, v65), 150);
    v1->f0x2b18_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_14090a5c0(struct s_14090a5c0_0 *a1, void *a2, struct s_14090a5c0_2 *a3)
{
    uint32_t v1;
    struct s_14090a5c0_33 *v2;
    uint128_t v3;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((*(uint8_t *)(sub_144fa1860(v1) + 3656) & 0x40) != 0), 0)) {
        if ((uint8_t)sub_140e69890(v1) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145406ff0(a3->f0x8_64, a3->f0x1600_8) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_14090a5c0_33 *)a3->f0x11e8_64;
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1452df830(v2) != 0), 0)) {
            if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_145419860(v2->f0x2769_8, v2->f0x2774_32) == 0) {
        if (!(as_f32((uint32_t)sub_145418bc0((uint8_t)v2->f0x2dc_32, v2->f0x4d8_32)) >= 0.0f)) {
            return 0;
        }
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0 || v2->f0x2790_32 == 2) {
        return 0;
    }
    ((void * (*)(FD_ANYARGS))sub_1454190d0)(a1, ((char *)(a2)) + 16,   &v3);
    if (!(1.501f > as_f32((uint32_t)v3))) {
        return 0;
    }
    v4 = sub_1453c37c0(a1->f0x9c_32);
    if ((uint8_t)v4 == 0) {
        return 1;
    }
    return 0;
}

int8_t sub_14090a6d0(struct s_14090a6d0_0 *a1, float a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ed25d0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(!(3.5f > a2) || (uint8_t)v1 == 0 || a1->f0x2790_32 == 1), 1)) {
        v2 = a1->f0x2764_8;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_14090a730(struct s_14090a730_0 *a1, struct s_14090a730_1 *a2, struct s_14090a730_2 *a3)
{
    uint64_t v1, v5;
    uint32_t v2;
    int64_t v3;
    void *v4, *v7;
    uint128_t v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_1405a1b90(a2->f0xd0_32, a2->f0x158_16);
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v2 = a1->f0x70_32;
        if (__builtin_expect(!!((((uint32_t)v2 != (uint32_t)v1) | (v2 < 0)) == 0 && (int32_t)v1 < (int32_t)a3->f0x14_32), 1)) {
            v3 = (uint32_t)v1;
            if ((*(uint8_t *)(((char *)((void *)a3)) + (v3 << 6) + 56) & 0x20) == 0) {
                return;
            }
            v4 = (void *)sub_14090a820(a3, (uint32_t)v1);
            if (v4 == NULL) {
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 24))(v4, v3)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 20))(v4)   == 0) {
                    return;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 21))(v4)   != 0) {
                    return;
                }
            }
        }
    }
    v5 = a2->f0x28e0_64;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 0x27d0);
    sub_140919c20(&local_38, v5, &local_28, 1);
    v6 = a1->f0x1c_32;
    v7 = ((char *)((void *)a1)) + 16;
    *(uint128_t *)v7 = v_shuffle32x4(v_fmax_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fadd32x4(local_28, *(uint128_u *)(((char *)((void *)a2)) + 0x27e0))), *(uint128_u *)v7, 4, 5, 6, 3);
    return;
}

void *sub_14090a820(struct s_14090a820_0 *a1, int32_t a2)
{
    void *v1;

    if (a2 < 0 || (int32_t)a1->f0x14_32 <= a2) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)a2 << 6) + 48);
    }
    return v1;
}

void sub_14090a840(struct class_1466d7820 *a1, struct s_14090a840_1 *a2, struct s_14090a840_2 *a3, struct s_14090a840_3 *a4)
{
    uint32_t v1, v5, v10, v16;
    struct s_14090a840_32 *v2;
    struct s_14090a840_33 *v3;
    struct s_14090a840_34 *v4;
    uint128_t v6, v11, v12, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86;
    struct s_14090a840_35 *v7;
    bool v8;
    struct s_14090a840_36 *v9;
    void *v13, *v14, *v15;
    float v17;
    uint8_t local_188[48];
    uint8_t local_158[64];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14090a840_32 *)sub_144dd79f0(v1);
    v3 = (struct s_14090a840_33 *)sub_144d9f7c0(v1);
    v4 = (struct s_14090a840_34 *)sub_144ecfea0(v3);
    local_f8 = *(uint128_t *)v4;
    v5 = v4->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v5, 1,   &v6);
    a4->f0x10_32 = v6;
    v7 = (struct s_14090a840_35 *)v2->f0x11e8_64;
    v8 = v7 == NULL;
    if (__builtin_expect(!!(v8 || (v7->f0x28e0_8 & 8) == 0), 1)) {
        sub_14090b040(a1, a2, a3, a4);
        if ((uint8_t)sub_145419890(a2->f0x9c_32, 0) != 0) {
            v9 = (struct s_14090a840_36 *)sub_145033e90(v3);
            local_118 = *(uint128_t *)v9;
            v10 = v9->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v10, 0,   &v11);
            a4->f0x0_32 = v11;
            a4->f0x4_32 = v3->f0x1510_32;
        }
    } else {
        local_108 = *(uint128_t *)v4;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v5, 1,   &v12);
        v13 = ((char *)((void *)a3)) + 16;
        a4->f0x4_32 = 0;
        a4->f0x0_32 = v12;
        a4->f0x10_32 = v12;
        a4->f0x8_32 = v12;
        a4->f0xc_32 = 0;
        if ((void *)a3 != &g_14aaf3f88) {
            *(uint64_u *)v13 = *(uint64_u *)&g_14aaf3f98;
            a3->f0x18_64 = *(uint64_u *)&g_14aaf3fa0;
        }
        sub_143c95ee0(((struct s_143c95ee0_0 *)(v3)), a3->f0x8_32);
    }
    v14 = ((char *)((void *)a3)) + 32;
    sub_144e2d0f0(v14, a4->f0x0_32);
    sub_14090af80(((struct s_140003340_34 *)(v14)), a4->f0x4_32);
    v15 = ((char *)((void *)a3)) + 64;
    sub_144e2d0f0(v15, a4->f0x8_32);
    v16 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144f874e0(v16) == 0 || (!v8 && (v7->f0x28e0_8 & 8) != 0)), 0)) {
        if ((uint8_t)sub_144eada10(a2) == 0) {
            sub_14090b460(a2, ((struct s_14090b460_1 *)(a3))); return;
        }
    }
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_188 = 0x3f800000;
    *(uint32_u *)&local_188[20] = 0x3f800000;
    v17 = 0.63661975f * a4->f0x0_f32;
    *(uint32_u *)&local_188[40] = 0x3f800000;
    v18 = a4->f0x0_32;
    *(uint64_u *)&local_158[48] = 0x3f0000003f000000;
    *(uint64_u *)&local_158[56] = 0x3f0000003f000000;
    v19 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
    v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v21 = v_sitof32x4(v20);
    v22 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v21, v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v18, v18, 0, 0, 0, 0)));
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
    v25 = v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0);
    v26 = v20 & u128(0x100000001, 0x100000001);
    v27 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v_select32x4(v_eq32x4(v26, 0), v24, v27);
    v29 = v_select32x4(v_sub32x4(0, v26), v24, v27);
    v30 = v_select32x4(v25, v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = *(uint128_t *)&local_188[16];
    v32 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v33 = *(uint128_t *)local_188;
    v34 = v_fmuladd32x4(v_fneg32x4(v33), v30, v_fmul32x4(v32, v31));
    v35 = a4->f0xc_32;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = (uint128_t)as_u32(as_f32((uint32_t)v36) * 0.63661975f);
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_ftosi_rtz32x4(v_fadd32x4(v38, (v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v40 = v_sitof32x4(v39);
    v41 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v40, v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v36));
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
    v44 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v39 & u128(0x100000001, 0x100000001);
    v46 = v_select32x4(v_eq32x4(v45, 0), v43, v44);
    v47 = v_select32x4(v_sub32x4(0, v45), v43, v44);
    *(uint128_t *)local_188 = v_fmuladd32x4(v31, v30, v_fmul32x4(v32, v33));
    v48 = *(uint128_t *)&local_188[32];
    v49 = v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v50 = v_select32x4(v_eq32x4(v_sub32x4(v39, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)&local_188[16] = v_fmuladd32x4(v48, v49, v_fmul32x4(v50, v34));
    *(uint128_t *)&local_188[32] = v_fmuladd32x4(v_fneg32x4(v49), v34, v_fmul32x4(v50, v48));
    v51 = *(uint128_u *)&local_188[16];
    v52 = *(uint128_u *)local_188;
    *(uint128_u *)&local_158[32] = *(uint128_u *)&local_188[32];
    v53 = *(uint128_u *)&local_188[16];
    *(uint128_u *)&local_158[16] = v51;
    *(uint128_u *)local_158 = v52;
    *(uint128_u *)&local_158[16] = v53;
    if (__builtin_expect(!!((uint8_t)sub_145419890(v16, 0) != 0), 1)) {
        v54 = a4->f0x8_32;
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = *(uint128_t *)&local_158[48];
        v57 = (uint128_t)as_u32(as_f32((uint32_t)v55) * 0.63661975f);
        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
        v59 = v_ftosi_rtz32x4(v_fadd32x4(v58, (v58 & u128(0x8000000080000000, 0x8000000080000000)) | v56));
        v60 = v_sitof32x4(v59);
        v61 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v60, v_fmuladd32x4(v60, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v55));
        v62 = v_fmul32x4(v61, v61);
        v63 = v_fmuladd32x4(v_fmul32x4(v62, v61), v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v61);
        v64 = v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v65 = v59 & u128(0x100000001, 0x100000001);
        v66 = v_select32x4(v_eq32x4(v65, 0), v63, v64);
        v67 = v_select32x4(v_sub32x4(0, v65), v63, v64);
        v68 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
        v69 = v_select32x4(v_eq32x4(v59 & u128(0x200000002, 0x200000002), 0), v66, v68);
        v70 = v_select32x4(v_eq32x4(v_sub32x4(v59, v_eq32x4(v68, v68)) & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000));
        v71 = v_fmuladd32x4(v_fneg32x4(v69), 0x3f800000, v_fmul32x4(v70, 0x3f80000000000000));
        *(uint128_t *)local_158 = v_fmuladd32x4(v69, 0x3f80000000000000, v_fmul32x4(v70, 0x3f800000));
        v72 = a4->f0xc_32;
        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        v74 = (uint128_t)as_u32(as_f32((uint32_t)v73) * 0.63661975f);
        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
        v76 = v_ftosi_rtz32x4(v_fadd32x4(v75, (v75 & u128(0x8000000080000000, 0x8000000080000000)) | v56));
        v77 = v_sitof32x4(v76);
        v78 = v_fmuladd32x4(v77, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v77, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v73));
        v79 = v_fmul32x4(v78, v78);
        v80 = v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v81 = v_fmuladd32x4(v_fmul32x4(v78, v79), v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v78);
        v82 = v76 & u128(0x100000001, 0x100000001);
        v83 = v_select32x4(v_eq32x4(v82, 0), v81, v80);
        v84 = v_select32x4(v_sub32x4(0, v82), v81, v80);
        v85 = v_select32x4(v_eq32x4(v76 & u128(0x200000002, 0x200000002), 0), v83, v83 ^ u128(0x8000000080000000, 0x8000000080000000));
        v86 = v_select32x4(v_eq32x4(v_sub32x4(v76, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)&local_158[16] = v_fmuladd32x4(v85, u128(0x3f800000, 0x0), v_fmul32x4(v71, v86));
        *(uint128_t *)&local_158[32] = v_fmuladd32x4(v_fneg32x4(v85), v71, v_fmul32x4(v86, u128(0x3f800000, 0x0)));
    }
    sub_1452446a0(v14, local_188);
    sub_1452446a0(v15, local_158);
    sub_14090b460(a2, ((struct s_14090b460_1 *)(a3))); return;
}

void sub_14090af80(struct s_14090af80_0 *a1, float a2)
{
    uint32_t v1;
    float v2, v4;
    uint128_t v3, v5;

    if ((int32_t)(as_u32(a2) & 0x7fffffff) > 2139095039) {
        v1 = 0;
    } else {
        v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v3 = fmodf(v2 + a2, 6.2831855f);
        v4 = as_f32((uint32_t)v3) - v2;
        v5 = insert128(v3, as_u32(v4), 0, 32);
        if (-3.1415927f >= v4 || as_f32(as_u32(v4) & 0x7fffffff) > 1e-6f) {
            v1 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v5);
        } else {
            v1 = 0;
        }
    }
    a1->f0x10_32 = v1;
    return;
}

void sub_14090b040(struct class_1466d7820 *a1, struct s_14090b040_1 *a2, struct s_14090b040_2 *a3, struct s_14090b040_3 *a4)
{
    uint128_t v1, v3, v5, v11, v12, v14, v18, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v39;
    uint64_t v2;
    float v4, v6, v7, v8, v9, v10, v15, v19, v20, v21, v23, v35, v36, v37, v38;
    uint32_t v13, v17;
    struct s_14090b040_33 *v16;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[12];

    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_d8, local_c8);
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = *(uint64_u *)atan2f;
    v3 = ((fn_t)v2)(&local_d8, local_c8);
    v4 = a3->f0x8_f32;
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v6 = *(float_u *)local_c8 - a3->f0x0_f32;
    v7 = a3->f0x4_f32 - *(float_u *)&local_c8[4];
    v8 = v4 - *(float_u *)&local_c8[8];
    v9 = f32_fma(v7, v7, v6 * v6);
    v10 = f32_fma(v8, v8, v9);
    v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 <= 0.0001f), v3, ((fn_t)v2)(v6, v7, v4));
    v12 = acosf(f32_min_x86(f32_sqrt(v9 / f32_max_x86(v10, 0.0001f)), 1.0f));
    v13 = a2->f0x9c_32;
    v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    if (__builtin_expect(!!((*(uint8_t *)(sub_144e63d10(v13) + 564) & 0x40) != 0), 0)) {
        if ((uint8_t)sub_144f874e0(v13) != 0) {
            if ((uint8_t)sub_144ead8e0(a2, 0) == 0) {
                v14 = insert128(v14, as_u32(f32_min_x86(as_f32((uint32_t)v14), 0.0f)), 0, 32);
            }
        }
    }
    if ((int32_t)((uint32_t)v11 & 0x7fffffff) < 2139095040) {
        v15 = as_f32((uint32_t)v11);
    } else {
        v15 = 0.0f;
    }
    if (__builtin_expect(!!(a1->f0x2ea_8 != 0), 1)) {
        a4->f0x0_32 = v3;
        a4->f0x4_32 = 0;
        v16 = (struct s_14090b040_33 *)sub_144edcb10(sub_144d9f7c0(a2->f0x9c_32));
        local_e8 = *(uint128_t *)v16;
        v17 = v16->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v17, 1,   &v18);
        v15 = as_f32((uint32_t)v18);
        v19 = as_f32((uint32_t)v3);
    } else {
        if (a3->f0x61_8 == 1) {
            v20 = v15 + 3.1415927f;
            v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v22 = fmodf(v21 + v20, 6.2831855f);
            v23 = as_f32((uint32_t)v22) - v21;
            v19 = as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32)));
        } else {
            v19 = v15;
        }
        a4->f0x0_f32 = v19;
        a4->f0x4_32 = 0;
    }
    v24 = v_fmul32x4(v1, v1);
    a4->f0x10_f32 = v19;
    a4->f0x8_f32 = v15;
    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = rsqrtps(v26);
    v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
    v29 = v_fcmp_olt32x4(v5, 0);
    v30 = v_select32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28);
    v31 = rcpps(v30);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v_shuffle32x4(v1, v1, 2, 2, 6, 6));
    v33 = rcpps(v32);
    v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v35 = as_f32((uint32_t)v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v32));
    v36 = v35 * v35;
    v37 = v36 * v36;
    v38 = f32_fma(v37 * v37 * v35, f32_fma(v36, f32_fma(v36, f32_fma(v36, f32_fma(v36, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v36 * v35, f32_fma(v36, f32_fma(v36, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v34 & (((uint32_t)v32 & 0x80000000) | 0x3fc90fdb)) + v35));
    v39 = v_shuffle64x2(v1, v1, 1, 2);
    a4->f0xc_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 <= 0.0001f), v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v39)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v38 + as_f32((uint32_t)v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v38), 0, 32))), v14);
    return;
}

void sub_14090b460(struct s_14090b460_0 *a1, struct s_14090b460_1 *a2)
{
    uint32_t v1, v8, v14, v40;
    struct s_14090b460_32 *v2;
    struct s_14090b460_33 *v3;
    struct s_14090b460_34 *v4;
    struct s_1453454b0_0 *v5;
    uint64_t v6, v38, v39, v47;
    uint128_t v7, v12, v15, v18, v20, v23, v26, v34, v36, v41, v48;
    float v9, v10, v16, v17, v19, v21, v24, v25, v27, v28, v29, v30, v31, v32, v35, v37, v46;
    void *v11, *v50;
    struct s_14090b460_35 *v13;
    uint8_t v22, v45;
    bool v33;
    struct s_14090b460_39 *v42;
    struct s_14090b460_40 *v43;
    struct s_14090b460_37 *v44;
    struct s_14090b460_38 *v49;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[25];
    uint128_t local_d8;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1453c37c0(v1) != 0), 0)) {
        sub_144e2c890(((struct s_140327920_32 *)(((char *)((void *)a2)) + 32)), 2, 0.5f);
        sub_144e2c890(((struct s_140327920_32 *)(((char *)((void *)a2)) + 64)), 2, 0.5f); return;
    }
    v2 = (struct s_14090b460_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14090b460_33 *)sub_144dd79f0(v1);
    v4 = (struct s_14090b460_34 *)v3->f0x11e8_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return;
    }
    v5 = (struct s_1453454b0_0 *)sub_145033e90(v2);
    v6 = sub_1454198e0(((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), a1);
    v7 = sub_1453454b0(v5, a1->f0x9c_32, 1, (uint32_t)v6);
    v8 = a2->f0x50_32;
    v9 = v2->f0x14a0_f32;
    v10 = f32_max_x86(v4->f0x26a0_f32, 0.0f);
    v11 = ((char *)((void *)a2)) + 64;
    local_108 = *(uint128_t *)v11;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v8, 1,   &v12);
    v13 = (struct s_14090b460_35 *)sub_144edcb10(v2);
    local_118 = *(uint128_t *)v13;
    v14 = v13->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v14, 1,   &v15);
    v16 = as_f32((uint32_t)v12) - as_f32((uint32_t)v15);
    v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v18 = fmodf(v17 + v16, 6.2831855f);
    v19 = as_f32((uint32_t)v18) - v17;
    v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
    if (__builtin_expect(!!(a2->f0x90_8 == 1), 1)) {
        v4->f0x2614_8 = 0;
    } else if ((v4->f0x2614_8 & 1) != 0) {
        v21 = f32_max_x86(v10, v4->f0x2624_f32);
        v22 = 1;
        if (v4->f0x2617_8 != 0) goto L_b10;
        local_128 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_128, &local_d8);
        v23 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 160), local_d8);
        v24 = as_f32((uint32_t)as_u128(atan2f(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v23, v23, 1, 1, 3, 3)))) - as_f32((uint32_t)v15);
        v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v26 = fmodf(v25 + v24, 6.2831855f);
        v27 = as_f32((uint32_t)v26) - v25;
        v28 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32)));
        v29 = f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28);
        v21 = v21 + v29;
        goto L_b10;
    }
    if (__builtin_expect(!!((uint8_t)sub_14090bb20(((struct s_14090bb20_0 *)(((char *)((void *)v4)) + 9520))) == 0), 0)) {
        if ((uint8_t)sub_145419860(v4->f0x2769_8, v4->f0x2774_32) == 0 || !(1.501f >= v9)) {
            v22 = 0;
            v21 = v10;
        } else {
            v30 = v10;
            v31 = f32_max_x86(as_f32((uint32_t)v20 ^ 0x80000000), as_f32((uint32_t)v20));
            v22 = 0;
            v21 = v30 + v31;
        }
    } else {
        v32 = f32_max_x86(v10, v4->f0x2624_f32);
        v33 = 1.501f >= v9;
        v22 = v33;
        if ((uint8_t)sub_145419860(v4->f0x2769_8, v4->f0x2774_32) == 0 || !v33) {
            v34 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
            v21 = v32;
        } else {
            v34 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
            v21 = v32 + f32_max_x86(as_f32((uint32_t)v34), as_f32((uint32_t)v20));
        }
        v35 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f), 0, 32), v34, v20));
        if (__builtin_expect(!!(v35 > 0.61f), 0)) {
            ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a1, 0,   &v36);
            v37 = as_f32((uint32_t)v36) + as_f32((uint32_t)v36);
            if (!(as_f32((uint32_t)v20) > 0.0f)) {
                if (!(v37 > v4->f0x2860_f32)) goto L_b10;
            } else if (!(v37 > v4->f0x2870_f32)) goto L_b10;
            *(uint128_t *)local_f8 = 0;
            *(uint64_u *)&local_f8[16] = 0x3e99999a00000000;
            *(uint8_t *)&local_f8[24] = 2;
            sub_144e2d0f0(local_f8, v12);
            v38 = sub_1454198e0(((struct s_140341340_1 *)(((char *)((void *)a2)) + 16)), a1);
            v21 = f32_max_x86(v21, v35 + as_f32((uint32_t)sub_1453454b0(((struct s_140030e40_0 *)(local_f8)), a1->f0x9c_32, 1, (uint32_t)v38)));
        }
    }
L_b10:
    v39 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
    v40 = a1->f0x9c_32;
    v41 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v9 <= 1.501f), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
    if ((uint8_t)v39 == 0 && 1.501f >= v9) {
        v42 = (struct s_14090b460_39 *)sub_144e63d10(v40);
        if (v42 == NULL) {
            v41 = 0x3f000000;
        } else {
            v43 = (struct s_14090b460_40 *)v42->f0x928_64;
            if (__builtin_expect(!!(v43 == NULL), 1)) {
                v41 = 0x3f000000;
            } else {
                v41 = *(uint32_u *)(g_1461684b0 + ((uint64_t)(v43->f0xc_8 == 4) << 2));
            }
        }
    }
    v44 = (struct s_14090b460_37 *)sub_144fa1860(v40);
    if (v44 == NULL) {
        v45 = 0;
    } else if ((v44->f0xe48_8 & 0x40) != 0) {
        v45 = (v3->f0x10_8 & 0x40) >> 6;
    } else {
        v45 = 0;
    }
    if (__builtin_expect(!!(v45 == 0), 0)) {
        if (v22 == 1) {
            v46 = v21;
            goto L_b20;
        }
    }
    if (v45 != 0) {
        v41 = 0x3f000000;
    }
    *(uint128_t *)local_f8 = 0;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint32_u *)&local_f8[20] = v41;
    *(uint8_t *)&local_f8[24] = 2;
    sub_144e2d0f0(local_f8, v12);
    v47 = sub_1454198e0(((struct s_140341340_1 *)(((char *)((void *)a2)) + 16)), a1);
    v46 = f32_max_x86(v21, as_f32((uint32_t)sub_1453454b0(((struct s_140030e40_0 *)(local_f8)), a1->f0x9c_32, 1, (uint32_t)v47)));
L_b20:
    if ((uint8_t)v39 != 0) {
        if (__builtin_expect(!!(as_f32((uint32_t)v7) > 0.0f && 1.501f >= v9 && v46 > as_f32((uint32_t)v7) && f32_max_x86(as_f32((uint32_t)v20 ^ 0x80000000), as_f32((uint32_t)v20)) > 1.0f && v46 > as_f32((uint32_t)v7) + 0.75f), 1)) {
            v46 = f32_fma(v46 - as_f32((uint32_t)v7), 0.5f, as_f32((uint32_t)v7));
        }
    }
    v48 = insert128(0x41700000, as_u32(f32_min_x86(15.0f, v46)), 0, 32);
    sub_144e2c890(((struct s_140327920_32 *)(((char *)((void *)a2)) + 32)), 1, v48);
    sub_144e2c890(((struct s_140327920_32 *)(v11)), 1, v48);
    v49 = (struct s_14090b460_38 *)v3->f0x13b8_64;
    if (v49 != NULL) {
        v50 = ((char *)((void *)v49)) + 2576;
        if (v50 != v11) {
            *(uint128_t *)v50 = *(uint128_t *)v11;
            v49->f0xa20_64 = a2->f0x50_64;
            v49->f0xa28_8 = a2->f0x58_8;
        }
    }
    return;
}

int32_t sub_14090bb20(struct s_14090bb20_0 *a1)
{
    uint64_t rsi;
    int32_t v1, v4, v6, v23;
    struct s_14090bb20_32 *v2;
    struct s_14090bb20_33 *v3;
    float v5, v7, v11, v15, v19, v24, v26, v27, v28, v29;
    uint128_t v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22;
    uint64_t v25;
    uint8_t local_4c[4];

    if (a1->f0xe1_8 != 1 || a1->f0xe3_8 != 1) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0xe6_8 != 0), 0)) {
        return v1;
    }
    v2 = (struct s_14090bb20_32 *)a1->f0x8_64;
    v3 = (struct s_14090bb20_33 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        return v1;
    }
    v4 = v3->f0x28b8_32;
    if (__builtin_expect(!!(v4 != 2), 0)) {
        if (v4 != 0) {
            if (v4 != 1) {
                v5 = 0.0f;
            } else {
                v6 = v3->f0x28bc_32 - 1;
                if (v6 > 3) {
                    v5 = 0.0f;
                } else {
                    switch ((uint64_t)v6) {
                    case 0:
                        v7 = v3->f0x28b0_f32;
                        if (!(v7 > 0.0f)) {
                            v5 = 0.101f;
                        } else {
                            v5 = f32_fma(v7, 0.899f, 0.101f);
                            if (v5 > 1.0f || 0.101f > v5) {
                                v8 = 0x3f800000;
                                v9 = u128(0x3dced9173dced917, 0x3dced9173dced917);
                                v10 = insert128(0x3f6624dd, (uint32_t)-(int32_t)(v5 < 0.101f), 0, 32);
                                v5 = as_f32((uint32_t)v_select32x4(v10, v9, insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), v5)), 0, 32)));
                            }
                        }
                        break;
                    case 1:
                        v11 = v3->f0x28b0_f32;
                        if (__builtin_expect(!!(!(v11 > 0.0f)), 0)) {
                            v5 = 1.001f;
                        } else {
                            v5 = f32_fma(v11, 0.49899995f, 1.001f);
                            if (v5 > 1.5f || 1.001f > v5) {
                                v12 = 0x3fc00000;
                                v13 = u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5);
                                v14 = insert128(0x3eff7cec, (uint32_t)-(int32_t)(v5 < 1.001f), 0, 32);
                                v5 = as_f32((uint32_t)v_select32x4(v14, v13, insert128(v12, as_u32(f32_min_x86(as_f32((uint32_t)v12), v5)), 0, 32)));
                            }
                        }
                        break;
                    case 2:
                        v15 = v3->f0x28b0_f32;
                        v5 = f32_fma(v15, 0.49899995f, 1.501f);
                        if (v5 > 2.0f || 1.501f > v5) {
                            if (__builtin_expect(!!(v15 > 0.0f), 0)) {
                                v16 = 0x40000000;
                                v17 = u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5);
                                v18 = insert128(0x3eff7cec, (uint32_t)-(int32_t)(v5 < 1.501f), 0, 32);
                                v5 = as_f32((uint32_t)v_select32x4(v18, v17, insert128(v16, as_u32(f32_min_x86(as_f32((uint32_t)v16), v5)), 0, 32)));
                            } else {
                                v5 = 1.501f;
                            }
                        } else if (!(v15 > 0.0f)) {
                            v5 = 1.501f;
                        }
                        break;
                    case 3:
                        v19 = v3->f0x28b0_f32;
                        v5 = f32_fma(v19, 0.9990001f, 2.001f);
                        if (__builtin_expect(!!(v5 > 3.0f || 2.001f > v5 || !(v19 > 0.0f)), 0)) {
                            if (__builtin_expect(!!(!(v19 > 0.0f)), 0)) {
                                v5 = 2.001f;
                            } else {
                                v20 = 0x40400000;
                                v21 = u128(0x4000106240001062, 0x4000106240001062);
                                v22 = insert128(0x3f7fbe78, (uint32_t)-(int32_t)(v5 < 2.001f), 0, 32);
                                v5 = as_f32((uint32_t)v_select32x4(v22, v21, insert128(v20, as_u32(f32_min_x86(as_f32((uint32_t)v20), v5)), 0, 32)));
                            }
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
        } else {
            v5 = v3->f0x28b0_f32;
        }
    } else {
        v5 = as_f32((uint32_t)sub_1451f7b00(((struct s_140341340_1 *)(((char *)((void *)v3)) + 0x28b0)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), local_4c));
        v2 = (struct s_14090bb20_32 *)a1->f0x8_64;
    }
    v23 = a1->f0x104_32;
    if ((int32_t)v2->f0x84_32 <= 2) {
        if (__builtin_expect(!!(1.501f > v5 && v23 == 2), 1)) {
            return v1;
        }
    }
    v24 = v3->f0x16f0_f32;
    v25 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 612));
    if (1.501f >= v5) {
        v26 = *(float_u *)&g_14a94fa4c;
        if ((uint8_t)v25 != 0) {
            v27 = v26;
        } else {
            v27 = v26 + v26;
        }
        if ((!(v24 > v27) & (v23 == 2)) != 0) {
            return v1;
        }
    } else {
        v28 = *(float_u *)&g_14a94fa48;
        if ((uint8_t)v25 != 0) {
            v29 = v28;
        } else {
            v29 = v28 + v28;
        }
        if (((v23 - 1 < 2) & !(v24 >= v29)) == 1) {
            return v1;
        }
    }
    return 0;
}

void sub_14090be60(struct s_14090be60_0 *a1, struct s_14090be60_1 *a2, void *a3)
{
    uint32_t v1, v27, v34, v39;
    uint64_t v2, v6, v7, v10, v26;
    struct s_14090be60_32 *v3;
    uint8_t v4;
    struct s_14090be60_33 *v5;
    uint128_t v8, v11, v12, v13, v16, v18, v20, v22, v23, v24, v33, v35, v36, v47, v48, v49, v50, v51,
        v55, v57, v61, v63, v64, v66, v67, v68, v69, v70, v71, v72, v73, v76, v78, v82, v84, v85, v87;
    void *v9, *v32;
    float v14, v15, v17, v19, v21, v37, v38, v52, v53, v54, v56, v58, v59, v60, v62, v65, v74, v75, v77,
        v79, v80, v81, v83, v86;
    struct s_14090be60_34 *v25;
    int32_t v28, v29, v30, v31, v40, v41, v42, v43, v44, v45, v46;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x9c_32;
    v2 = sub_1453c37c0(v1);
    v3 = (struct s_14090be60_32 *)sub_144fa1860(v1);
    v4 = (uint8_t)sub_145406ff0(a2->f0x8_64, a2->f0x1600_8);
    if (__builtin_expect(!!(v4 == 0 && (uint8_t)v2 == 0 && ((uint32_t)v3->f0xe58_64 & 0x1000) == 0), 1)) {
        return;
    }
    v5 = (struct s_14090be60_33 *)a2->f0x11e8_64;
    if (__builtin_expect(!!((v4 | (uint8_t)v2) == 0), 1)) {
        if (v5 == NULL) {
            return;
        }
        v6 = sub_1450b0320(v5, 0);
        v7 = sub_1450b0480(v5, 128);
        if ((uint8_t)v6 == 0 && (uint8_t)v7 == 0) {
            return;
        }
    }
    local_138 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_138, &local_f8);
    v8 = local_f8;
    v9 = ((char *)(a3)) + 112;
    v10 = *(uint64_u *)atan2f;
    v11 = ((fn_t)v10)(&local_138, &local_f8);
    v12 = *(uint128_t *)a3;
    v13 = v_fsub32x4(v12, v8);
    v14 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v10))(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v13, v13, 1, 1, 3, 3))) - as_f32((uint32_t)v11);
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v16 = fmodf(v15 + v14, 6.2831855f);
    v17 = as_f32((uint32_t)v16) - v15;
    v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
    v19 = f32_max_x86(as_f32((uint32_t)v18 ^ 0x80000000), as_f32((uint32_t)v18));
    if (__builtin_expect(!!(v19 > 1.13f), 0)) {
        v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32), u128(0xbf90a3d7bf90a3d7, 0xbf90a3d7bf90a3d7), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v18)) & 0x3f90a3d7);
        v21 = as_f32((uint32_t)v20) + as_f32((uint32_t)v11);
        v22 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21 + 3.1415927f), insert128(v20, as_u32(v21), 0, 32), insert128(v20, as_u32(v21 + 6.2831855f), 0, 32)), insert128(v20, as_u32(v21 + -6.2831855f), 0, 32));
        v23 = cosf(v22);
        v24 = as_u128(sinf(v22)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = v_fadd32x4(v8, v_shuffle32x4(v_shuffle32x4(v24, v23, 0, 4, -1, -1), v24, 0, 1, -1, 4));
        *(uint128_t *)a3 = v12;
    }
    if (__builtin_expect(!!((((uint8_t)v2 ^ 1) | !(v19 > 0.05235988f)) != 0), 0)) {
        return;
    }
    v25 = (struct s_14090be60_34 *)a2->f0x13b0_64;
    if (v25 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v26 = 0;
    } else {
        v26 = (uint32_t)(int16_t)v5->f0x28f8_16;
    }
    v27 = v25->f0x14_32;
    v28 = v26 + 2;
    v29 = v27 - 1;
    v30 = v29 < v28 ? v29 : v28;
    if (v29 <= v28) {
        v31 = v30;
    } else {
        v32 = ((char *)((void *)v25)) + 32;
        v33 = *(uint128_t *)(((char *)((void *)v25)) + ((uint64_t)(uint32_t)v30 << 6) + 32);
        v34 = v30 + 1;
        v31 = v30;
        do {
            v35 = v_fsub32x4(v33, *(uint128_u *)(((char *)(v32)) + ((uint64_t)v34 << 6)));
            v36 = v_fmul32x4(v35, v35);
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            v38 = as_f32(rsqrtss(as_u32(v37)));
            v31 = 3.0f > as_f32(as_u32(f32_fma(f32_fma(-0.5f, v38 * v38 * v37, 0.5f), v38, v38) * v37) & (uint32_t)-(int32_t)(1.1754944e-38f <= v37)) ? v34 : (uint32_t)v31;
            v39 = v34 + 1;
            v34 = v39;
        } while (v27 != v34);
    }
    v40 = v5->f0x16e8_32;
    v41 = (uint32_t)v26 + 1;
    v42 = v5->f0x16ec_32;
    v43 = v41 > v40 ? v41 : v40;
    v44 = v31 < v43 ? v31 : v43;
    v45 = v41 <= v42 ? v42 : v41;
    v46 = v31 < v45 ? v31 : v45;
    if ((v46 | v44) < 0) {
        return;
    }
    sub_1452e7790(v25, (uint32_t)v44, &local_108, local_118, 0);
    sub_1452e7790(v25, (uint32_t)v46, local_118, &local_128, 0);
    v47 = v_fsub32x4(local_108, v8);
    v48 = v_fsub32x4(local_128, v8);
    local_148 = v47;
    v49 = sub_144f7b090(v47, v_shuffle32x4(v47, v47, 1, 1, 3, 3));
    local_158 = v48;
    v50 = sub_144f7b090(v48, v_shuffle32x4(v48, v48, 1, 1, 3, 3));
    v51 = v_fsub32x4(v12, v8);
    local_168 = u128(0x8000000080000000, 0x8000000080000000);
    v52 = as_f32((uint32_t)as_u128(atan2f(v51 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v51, v51, 1, 1, 3, 3))));
    v53 = v52 - as_f32((uint32_t)v49);
    v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v55 = fmodf(v54 + v53, 6.2831855f);
    v56 = as_f32((uint32_t)v55) - v54;
    v57 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v56 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v55, as_u32(v56), 0, 32));
    v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v57)), v57, insert128(v57, as_u32(as_f32((uint32_t)v57) + 6.2831855f), 0, 32)));
    if (v58 > 0.0f) {
        if (__builtin_expect(!!(1.5707964f > v58), 0)) {
            v59 = as_f32((uint32_t)v11) - as_f32((uint32_t)v49);
            v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v61 = fmodf(v60 + v59, 6.2831855f);
            v62 = as_f32((uint32_t)v61) - v60;
            v63 = v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v62 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v61, as_u32(v62), 0, 32));
            v64 = insert128(v63, as_u32(as_f32((uint32_t)v63) + 6.2831855f), 0, 32);
            v65 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v63)), v63, v64));
            if (!(v65 > 0.0f) || !(1.5707964f > v65)) {
                v66 = local_168;
                v67 = v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(v64, v64)) & u128(0x200000002, 0x200000002), 0), u128(0x3f7fa62f3f7fa62f, 0x3f7fa62f3f7fa62f), v66 ^ u128(0x3f7fa62f3f7fa62f, 0x3f7fa62f3f7fa62f));
                v68 = local_148;
                v69 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), u128(0xbd565e3bbd565e3b, 0xbd565e3bbd565e3b), v66 ^ u128(0xbd565e3bbd565e3b, 0xbd565e3bbd565e3b));
                v70 = v_fmul32x4(v67, v68);
                v71 = v_fmul32x4(v69, v68);
                v72 = v_shuffle32x4(v70, v70, 1, 0, 7, 7);
                v73 = v_fadd32x4(v71, v72);
                *(uint128_t *)a3 = v_fadd32x4(v8, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v72, v71), v73, 0, 4, 1, 5), v_shuffle32x4(v68, v73, 2, 1, 5, 7), 2, 1, 4, 6));
                return;
            }
            *(uint128_t *)a3 = *(uint128_t *)v9;
            return;
        }
    }
    v74 = v52 - as_f32((uint32_t)v50);
    v75 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v74), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v76 = fmodf(v75 + v74, 6.2831855f);
    v77 = as_f32((uint32_t)v76) - v75;
    v78 = v_select32x4(insert128(v76, (uint32_t)-(int32_t)(v77 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v76, as_u32(v77), 0, 32));
    v79 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v78)), insert128(v78, as_u32(as_f32((uint32_t)v78) + -6.2831855f), 0, 32), v78));
    if (!(0.0f > v79)) {
        return;
    }
    if (v79 > -1.5707964f) {
        v80 = as_f32((uint32_t)v11) - as_f32((uint32_t)v50);
        v81 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v80), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v82 = fmodf(v81 + v80, 6.2831855f);
        v83 = as_f32((uint32_t)v82) - v81;
        v84 = v_select32x4(insert128(v82, (uint32_t)-(int32_t)(v83 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v82, as_u32(v83), 0, 32));
        v85 = insert128(v84, as_u32(as_f32((uint32_t)v84) + -6.2831855f), 0, 32);
        v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v84)), v85, v84));
        if (__builtin_expect(!!(!(0.0f > v86) || !(v86 > -1.5707964f)), 0)) {
            v87 = local_168;
            v67 = v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(v85, v85)) & u128(0x200000002, 0x200000002), 0), u128(0x3f7fa62f3f7fa62f, 0x3f7fa62f3f7fa62f), v87 ^ u128(0x3f7fa62f3f7fa62f, 0x3f7fa62f3f7fa62f));
            v68 = local_158;
            v69 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), u128(0x3d565e3b3d565e3b, 0x3d565e3b3d565e3b), v87 ^ u128(0x3d565e3b3d565e3b, 0x3d565e3b3d565e3b));
            v70 = v_fmul32x4(v67, v68);
            v71 = v_fmul32x4(v69, v68);
            v72 = v_shuffle32x4(v70, v70, 1, 0, 7, 7);
            v73 = v_fadd32x4(v71, v72);
            *(uint128_t *)a3 = v_fadd32x4(v8, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v72, v71), v73, 0, 4, 1, 5), v_shuffle32x4(v68, v73, 2, 1, 5, 7), 2, 1, 4, 6));
            return;
        }
        *(uint128_t *)a3 = *(uint128_t *)v9;
    }
    return;
}

void sub_14090c690(struct class_1466d7820 *a1, struct s_14090c690_1 *a2, uint128_t a3, struct s_14090c690_3 *a4)
{
    int32_t v1, v10, v13, v14, v17, v53, v56, v58, v69;
    struct s_14090c690_33 *v2;
    uint128_t v3, v4, v6, v7, v8, v19, v20, v23, v25, v26, v27, v28, v29, v30, v31, v32, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v46, v47, v48, v49, v51, v55, v57, v62, v64;
    void *v5;
    float v9, v12, v15, v21, v22, v24, v33, v34, v44, v45, v50, v59, v60, v61, v63, v65, v66, v67, v68,
        v70;
    struct s_14090c690_34 *v11;
    struct s_14090c690_35 *v16;
    uint64_t v18, v52, v54;
    uint64_t local_360;
    uint128_t local_358;
    uint8_t local_348[16];
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[16];
    uint8_t local_2e8[128];
    uint8_t local_268[128];
    uint32_t local_1e8;
    uint8_t local_1c8[113];

    if (*(uint8_t *)&g_14a94fdb2 != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1450b03d0(v1) != 0) {
        return;
    }
    v2 = ((struct s_140280e60_34 *)(*(ptr_u *)(sub_144dd79f0(v1) + 4584)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    if (v2->f0x24a0_8 != 1) {
        return;
    }
    local_318 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_318, &local_338);
    if ((v2->f0x108_8 & 0x40) != 0) {
        sub_14022bfc0(((char *)((void *)v2)) + 9104, &local_358);
        v3 = local_358;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)v2)) + 0x27d0);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
            local_358 = v3;
        } else {
            sub_14022bfc0(((char *)((void *)v2)) + 9104, &local_358);
            v3 = local_358;
        }
    }
    v4 = local_338;
    v5 = ((char *)((void *)v2)) + 9520;
    v6 = v_fsub32x4(v4, v3);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)sub_14202cc50(((struct s_1409121f0_0 *)(v5))));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v9 * v9) {
        return;
    }
    v10 = a2->f0x9c_32;
    v11 = (struct s_14090c690_34 *)sub_144d9f7c0(v10);
    v12 = v11->f0x1490_f32;
    v13 = v11->f0x1498_32;
    if (v13 == 0) {
        v12 = as_f32((uint32_t)sub_144e2eab0(v10, v12, 0));
    } else if (v13 == 1) {
        v14 = v11->f0x149c_32;
        if (v14 - 1 > 3) {
            v12 = 0.0f;
        } else {
            local_1e8 = 0;
            *(uint32_u *)local_268 = 0;
            sub_144e2e330(v10, v14, &local_1e8, local_268, 0);
            v15 = as_f32(local_1e8);
            v12 = f32_fma(*(float_u *)local_268 - v15, v12, v15);
        }
    } else if (v13 != 2) {
        v12 = 0.0f;
    }
    v16 = (struct s_14090c690_35 *)sub_144edcb10(v11);
    v17 = v16->f0x10_32;
    v18 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    local_328 = *(uint128_t *)v16;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_328, v17, 1,   &v19);
    v20 = v_fsub32x4(v3, v4);
    v21 = as_f32((uint32_t)as_u128(atan2f(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v20, v20, 1, 1, 3, 3)))) - as_f32((uint32_t)v19);
    v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v23 = fmodf(v22 + v21, 6.2831855f);
    v24 = as_f32((uint32_t)v23) - v22;
    v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
    if (!(as_f32((uint32_t)v25) > 0.0f)) {
        v26 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v27 = 0x3f80000000000000;
        v28 = v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), 0x3f800000);
    } else {
        v29 = v_fmul32x4(v20, 0x3f800000);
        v26 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v27 = 0x3f800000;
        v28 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    }
    v30 = v_fmuladd32x4(v_fneg32x4(v27), v26, v28);
    *(uint32_u *)local_268 = 0;
    v31 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
    v34 = as_f32(rsqrtss(as_u32(v33)));
    v35 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v33) & as_u32(f32_fma(f32_fma(-0.5f, v33 * (v34 * v34), 0.5f), v34, v34) * v33)) * 0.5f, v12));
    v36 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v30), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v20), u128(0xbf000000bf000000, 0xbf000000bf000000), v4));
    v41 = v_fsub32x4(v4, v40);
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
    v45 = as_f32(rsqrtss(as_u32(v44)));
    v46 = v_fsub32x4(v3, v40);
    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = as_f32(rsqrtss((uint32_t)v49));
    *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_268[80] = 0;
    *(uint32_u *)&local_268[83] = 0;
    *(uint32_u *)&local_268[88] = 0xbf800000;
    *(uint8_t *)&local_268[92] = 0;
    *(uint64_u *)&local_268[96] = 0;
    *(uint64_u *)&local_268[104] = 0x4170000000000000;
    *(v256_u *)&local_2e8[32] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_268[112] = 0xffffffff;
    *(uint128_t *)&local_268[16] = v40;
    *(float_u *)&local_268[4] = f32_min_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v49)), 0, 32) & insert128(v49, as_u32(f32_fma(f32_fma(-0.5f, v50 * v50 * as_f32((uint32_t)v49), 0.5f), v50, v50) * as_f32((uint32_t)v49)), 0, 32))), as_f32(as_u32(f32_fma(f32_fma(-0.5f, v45 * v45 * v44, 0.5f), v45, v45) * v44) & (uint32_t)-(int32_t)(1.1754944e-38f <= v44)));
    *(uint8_t *)&local_268[81] = 1;
    v51 = *(uint128_u *)&local_268[16];
    v53 = *(uint32_u *)&local_268[12];
    v52 = *(uint64_u *)&local_268[4];
    *(uint32_u *)local_2e8 = *(uint32_u *)local_268;
    v54 = *(uint64_u *)&local_268[112];
    *(uint64_u *)&local_2e8[4] = v52;
    *(uint32_u *)&local_2e8[12] = v53;
    local_360 = (uint64_t)&a4->f0x10_32;
    *(uint128_u *)&local_2e8[16] = v51;
    v55 = *(uint128_u *)&local_268[96];
    *(uint64_u *)&local_2e8[112] = v54;
    *(uint64_u *)&local_2e8[120] = *(uint64_u *)&local_268[120];
    *(uint128_u *)&local_2e8[96] = v55;
    *(v256_u *)&local_2e8[64] = *(v256_u *)&local_268[64];
    *(float_u *)&local_2e8[4] = *(float_u *)&local_2e8[4] * 0.75f;
    sub_1451280a0(((struct s_140341340_1 *)(((char *)((void *)a4)) + 16)), ((struct s_140341340_1 *)(local_2f8)), a2, 2, 0);
    sub_140906500(v5, ((struct s_140341340_1 *)(local_2f8)), ((struct s_140906500_2 *)(local_2e8)));
    sub_140906500(v5, ((struct s_140341340_1 *)(local_2f8)), ((struct s_140906500_2 *)(local_268)));
    if (*(uint8_t *)&local_268[82] == 1) {
        v56 = a4->f0x18_32;
        if (v56 == 0) {
            v57 = sub_144e2eab0(a2->f0x9c_32, *(uint32_u *)local_360, 0);
        } else if (v56 == 1) {
            v58 = a4->f0x1c_32;
            if (v58 - 1 > 3) {
                v57 = 0;
            } else {
                local_1e8 = 0;
                *(uint32_u *)local_348 = 0;
                sub_144e2e330(a2->f0x9c_32, v58, &local_1e8, local_348, 0);
                v59 = as_f32(local_1e8);
                v57 = (uint128_t)as_u32(f32_fma(*(float_u *)local_348 - v59, *(float_u *)local_360, v59));
            }
        } else if (v56 != 2) {
            v57 = 0;
        } else {
            v57 = *(uint32_u *)local_360;
        }
        v60 = *(float_u *)&local_268[108];
        v61 = as_f32((uint32_t)v57) * (1.0f - as_f32((uint32_t)a3));
        v62 = insert128(v57, as_u32(v61), 0, 32);
        if (!(v61 > v60)) {
            v62 = (uint128_t)as_u32(v60);
        } else {
            v63 = *(float_u *)&local_2e8[4];
            v64 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)&local_2e8[100] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v63), insert128(v64, as_u32(f32_max_x86(as_f32((uint32_t)v64), v61) / v63), 0, 32), u128(0x7f8000007f800000, 0x7f8000007f800000));
        }
        if (!(as_f32((uint32_t)v57) > as_f32((uint32_t)v62))) {
            v65 = *(float_u *)&local_2e8[100];
            if (!(v65 > v2->f0x2624_f32)) {
                v66 = v65;
                v2->f0x26a0_f32 = f32_max_x86(v66, v2->f0x26a0_f32);
            } else {
                v2->f0x2615_8 = 0;
                v67 = *(float_u *)&local_2e8[100];
                v2->f0x26a0_f32 = f32_max_x86(v67, v2->f0x26a0_f32);
            }
        } else {
            local_308 = local_358;
            if ((uint8_t)sub_141a28200(((struct s_1409121f0_0 *)(v5)), v25, &local_308) == 0) {
                v68 = *(float_u *)&local_2e8[100];
                v2->f0x2615_8 = 0;
                v2->f0x26a0_f32 = f32_max_x86(v68, v2->f0x26a0_f32);
            } else {
                if (__builtin_expect(!!((uint8_t)sub_14090a6d0(v2, v62) == 0), 0)) {
                    v69 = 5;
                } else {
                    v69 = a4->f0x1c_32;
                }
                a4->f0x18_32 = 2;
                a4->f0x10_32 = v62;
                a4->f0x1c_32 = v69;
                v70 = *(float_u *)&local_2e8[100];
                v2->f0x2615_8 = 0;
                v2->f0x26a0_f32 = f32_max_x86(v70, v2->f0x26a0_f32);
            }
        }
    }
    if ((uint8_t)sub_144b375c0(a1, a2, ((struct s_144b375c0_2 *)(v2)), ((struct s_140025f40_2 *)(local_268))) == 0) {
        return;
    }
    if (local_360 != (uint64_t)&g_14aaf3f98) {
        a4->f0x10_64 = *(uint64_u *)&g_14aaf3f98;
        a4->f0x18_64 = *(uint64_u *)&g_14aaf3fa0;
    }
    sub_1405b2320(a1, a2, v18, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    sub_1405ae0e0(a1, ((struct class_1466e16d8 *)(&local_1e8)), a2);
    if (*(uint8_t *)&local_1c8[112] == 1) {
        sub_144ff9ee0(((struct class_1464029b0 *)(local_1c8)), local_348, 0);
        *(uint128_t *)a4 = *(uint128_t *)local_348;
    }
    return;
}

int32_t sub_14090ce00(struct s_14090ce00_0 *a1, struct s_14090ce00_1 *a2)
{
    int32_t v1, v3, v6, v9, v11, v12, v13;
    struct s_14090ce00_32 *v2;
    struct s_14090ce00_33 *v4;
    uint64_t v5, v14, v15;
    uint16_t v7;
    uint8_t v8;
    int16_t v10;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x28fc_32;
    local_9c = v1;
    v2 = (struct s_14090ce00_32 *)a1->f0x0_64;
    v3 = a2->f0x2030_32;
    sub_14090d000(v2, &local_98, (uint16_t)v3);
    v4 = (struct s_14090ce00_33 *)sub_144fdf400(v2->f0x9c_32);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = sub_1406d87b0(v4->f0x6080_16);
        v6 = a1->f0x28f8_32;
        v7 = (int16_t)v6 > 2 ? v6 : 2;
        if ((int32_t)v5 > 15) {
            v8 = 1;
            v9 = 0;
            v10 = v6;
        } else {
            v11 = v7;
            v10 = v6;
            v8 = 0;
            v9 = v11 - 2;
        }
    } else {
        v12 = a1->f0x28f8_32;
        v13 = (uint16_t)((int16_t)v12 > 2 ? v12 : 2);
        v10 = v12;
        v8 = 0;
        v9 = v13 - 2;
    }
    v14 = sub_14090cfe0((uint16_t)v3);
    if (__builtin_expect(!!(*(uint8_t *)&g_14a94f9c0 != 1 || (v3 & 0x100) == 0), 0)) {
        local_68 = local_98;
        v15 = sub_141e05650(a2, &local_68, v9, v1, ((uint64_t)(&local_78)), ((uint64_t)(&local_88)), ((uint64_t)(&local_9c)), (uint32_t)v14);
    } else {
        local_58 = local_98;
        v15 = sub_145419b90(a2, ((struct s_140642130_1 *)(&local_58)), v9, &local_78, ((uint64_t)(&local_88)), ((uint64_t)(&local_9c)), v8 != 0 ? 0xffffffff : (uint32_t)v14, 0);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 0x27b0) = local_78;
    *(uint128_t *)(((char *)((void *)a1)) + 0x27c0) = local_88;
    a1->f0x28fc_32 = local_9c;
    a1->f0x2900_32 = *(uint32_u *)&g_14abbef44;
    sub_14090d170(a1, a2, ((struct s_140341340_1 *)(((char *)((void *)a1)) + 0x28b0)), (uint32_t)v15, (int32_t)v10);
    sub_14090d070(a1, a2, (uint32_t)v15);
    return v15;
}

int32_t sub_14090cfe0(uint16_t a1)
{
    return ((uint8_t)a1 & 2) == 0 ? ((uint32_t)((a1 >> 13) & 1) - 1) | 2 : 5;
}

void sub_14090d000(struct s_14090d000_0 *a1, void *a2, uint16_t a3)
{
    uint128_t v1;
    struct s_14090d000_32 *v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v1 = sub_144dc3790(&local_58, &local_38);
    v2 = (struct s_14090d000_32 *)sub_144e63cf0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
    local_48 = v_fsub32x4(local_38, v_shuffle32x4(v1, (uint128_t)v2->f0x28_32, -1, -1, 4, -1));
    *(uint128_t *)a2 = *(uint128_t *)((a3 >> 10) & 1 ? (uint64_t)&local_48 : (uint64_t)&local_38);
    return;
}

void sub_14090d070(void *a1, struct s_14090d210_0 *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_98 = *(uint128_t *)(*(uint64_u *)a1 + 112);
    sub_144dc3790(&local_98, &local_88);
    v1 = local_88;
    v2 = *(uint128_t *)(((char *)(a1)) + 0x27c0);
    local_b8 = *(uint128_t *)(((char *)(a1)) + 0x27b0);
    local_a8 = v1;
    local_c8 = v2;
    sub_14090d210(a2, &local_a8, a3, &local_b8, ((uint64_t)(&local_c8)), ((uint64_t)(&local_48)), ((uint64_t)(&local_58)), ((uint64_t)(&local_68)), ((uint64_t)(&local_78)));
    v3 = local_58;
    *(uint128_t *)(((char *)(a1)) + 0x2860) = local_48;
    *(uint128_t *)(((char *)(a1)) + 0x2870) = v3;
    v4 = local_78;
    *(uint128_t *)(((char *)(a1)) + 0x2880) = local_68;
    *(uint128_t *)(((char *)(a1)) + 0x2890) = v4;
    return;
}

void sub_14090d170(struct s_14090d170_0 *a1, struct s_14090d4e0_1 *a2, struct s_145315b90_1 *a3, int32_t a4, uint32_t a5)
{
    int32_t v1;
    struct s_14090d170_32 *v2;
    struct s_14090d170_33 *v3;

    v1 = a5;
    v2 = (struct s_14090d170_32 *)a1->f0x0_64;
    v3 = (struct s_14090d170_33 *)sub_144e23bb0(v2->f0x9c_32);
    if (v3 != NULL && (v3->f0x10_8 & 1) != 0) {
        a1->f0x28e8_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    if ((uint8_t)sub_140528a10(v2) == 0 && a1->f0x2a70_8 == 0 && a1->f0x150_8 == 0) {
        if (a4 > v1) {
            a1->f0x28e8_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x28ec_32 = (uint32_t)sub_14090d4e0(a1, a2, a3, (uint32_t)a4);
        }
        return;
    }
    a1->f0x28e8_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_14090d210(struct s_14090d210_0 *a1, void *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v5, *v10, *v13;
    uint128_t v6, v7, v8, v9, v11, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    uint8_t v14, v15;

    v1 = (void *)a8;
    v2 = (void *)a9;
    v3 = (void *)a5;
    v4 = (void *)a6;
    v5 = (void *)a7;
    if (__builtin_expect(!!((int32_t)(a1->f0x14_32 - 1) <= a3), 0)) {
        v6 = 0;
        v7 = 0;
    } else {
        v9 = *(uint128_t *)a4;
        v8 = *(uint128_t *)a2;
        v10 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)a3 << 6);
        v11 = *(uint128_t *)(((char *)(v10)) + 32);
        v12 = *(uint128_t *)v3;
        v13 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)(a3 + 1) << 6);
        v14 = *(uint8_t *)(((char *)(v13)) + 78);
        v15 = *(uint8_t *)(((char *)(v13)) + 79);
        v16 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v10)) + 78) * 0.0625f);
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v10)) + 79) * 0.0625f);
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        if (__builtin_expect(!!((v_fcmp_oeq32x4(v17, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (v_fcmp_oeq32x4(v19, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v6 = 0;
            v7 = 0;
        } else {
            v20 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if (__builtin_expect(!!(1e-6f > as_f32((uint32_t)v22)), 0)) {
                v6 = 0;
                v7 = 0;
            } else {
                v23 = rsqrtps(v22);
                v24 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v14 * 0.0625f);
                v25 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v15 * 0.0625f);
                v26 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23);
                v27 = v_fmul32x4(v26, v12);
                v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v26, v22);
                v29 = rcpps(v28);
                v30 = v_shuffle32x4(v_fmul32x4(v27, v_fsub32x4(v9, v11)), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_shuffle32x4(v27, 0, 0, 1, 6, 3);
                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v34 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = rsqrtps(v36);
                v38 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37);
                v39 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34);
                v40 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v17, v_fmul32x4(v38, v27), 5, -1, -1, -1), v_fmuladd32x4(v_fneg32x4(v32), v38, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v_fsub32x4(v8, v9)), 0, 0, 1, 2, 7);
                v41 = v_fmuladd32x4(v39, v17, v_fmul32x4(v34, v_shuffle32x4(v24, v24, 0, 0, 0, 0)));
                v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v43 = v_fmuladd32x4(v39, v19, v_fmul32x4(v34, v_shuffle32x4(v25, v25, 0, 0, 0, 0)));
                *(uint128_t *)v2 = v43;
                *(uint128_t *)v1 = v41;
                v44 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v41 ^ u128(0x8000000080000000, 0x8000000080000000)), v43);
                v6 = v_fmax_x86_32x4(v_fadd32x4(v44, v41), u128(0x3d8000003d800000, 0x3d8000003d800000));
                v7 = v_fmax_x86_32x4(v_fsub32x4(v43, v44), u128(0x3d8000003d800000, 0x3d8000003d800000));
            }
        }
    }
    *(uint128_t *)v4 = v6;
    *(uint128_t *)v5 = v7;
    return;
}

int32_t sub_14090d4e0(struct s_14090d4e0_0 *a1, struct s_14090d4e0_1 *a2, struct s_145315b90_1 *a3, uint32_t a4)
{
    struct s_14501ee50_0 *v1;
    uint32_t v2, v10, v11;
    int32_t v3;
    uint128_t v4, v5, v6, v7;
    float v8, v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14501ee50_0 *)sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        v2 = 8000;
    } else {
        v3 = a4 + 1;
        if (v3 >= (int32_t)a2->f0x14_32) {
            v2 = 8000;
        } else if (sub_14501ee50(v1) == 0) {
            v2 = 8000;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a1->f0x0_64, a3,   &v4);
            local_58 = *(uint128_t *)(a1->f0x0_64 + 112);
            sub_144dc3790(&local_58, &local_48);
            v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v3 << 6) + 32), local_48);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            v10 = f32_to_i64_trunc(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32))) * 1500.0f / as_f32((uint32_t)v4));
            v11 = v10 > 8000 ? v10 : 8000;
            v2 = (a1->f0x28e0_32 & 0x18000) == 0 ? v11 : v11 * 5;
        }
    }
    return v2;
}

void sub_14090d600(struct s_14090d600_0 *a1, uint128_t a2)
{
    struct s_140902f00_0 *v1;
    uint128_t v2;
    void *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct s_14047f840_33 *)(*(ptr_u *)(a1->f0x8_64 + 5040)));
    if ((uint8_t)sub_140902f00(v1) == 0) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a1->f0x0_64,   &v2);
    if (0.02f >= as_f32((uint32_t)v2)) {
        return;
    }
    v3 = (void *)a1->f0x24b0_64;
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 9424);
    if (__builtin_expect(!!((uint8_t)sub_140903530(v3, &local_58) != 0), 0)) {
        v4 = sub_14090ce00(a1, v1);
        a1->f0x28f8_16 = v4;
        sub_140904220(((struct s_140901ee0_0 *)(((char *)((void *)a1)) + 9392)));
        v5 = v4;
        sub_140904270(a1, v5);
    } else if ((uint8_t)sub_140908c20(a1) != 0) {
        v6 = (int16_t)a1->f0x28f8_16;
        sub_140904270(a1, v6);
    }
    sub_140902f60(a1, v1, (uint32_t)(int16_t)a1->f0x28f8_16);
    local_48 = *(uint128_u *)&g_14aaf3f98;
    sub_140903610(a1, v1, a2, ((struct s_140903910_1 *)(&local_48)), 0);
    return;
}

int8_t class_14641c310::vf20()
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(this->f0x30_8 == 1), 0)) {
        v1 = this->vt->vf12(this);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t class_14641c310::vf12()
{
    return this->f0x100_32 == 0;
}

struct s_14090d730_16 *sub_14090d730(struct s_14090d730_0 *a1, struct s_14090d730_1 *a2, struct s_14090d730_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint32_t v1, v2, v3, v6, v20, v24, v27, v42, v44, v45;
    uint64_t v4, v5, v31, v36, v37;
    uint32_t v7;
    float v8, v16, v22;
    v256_t v9;
    uint8_t v10, v21, v25, v26, v30, v32, v33;
    struct s_14090d730_32 *v11, *v28, *v34, *v40;
    struct s_14090d730_33 *v12;
    bool v13, v23;
    void *v14, *v35, *v38, *v39;
    uint128_t v15, v17, v41;
    struct s_14090d730_16 *v18, *v43;
    struct s_14090d730_34 *v19;
    struct s_14090d730_35 *v29;
    uint64_t local_2c8;
    uint8_t local_21c[16];
    uint8_t local_208[192];
    uint8_t local_148[12];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[109];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 0x2860);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 0x2870);
    sub_14090e240(a1, a5);
    sub_14090e560(a1, a2, a4);
    *(uint32_u *)&local_208[32] = 0;
    *(uint64_u *)&local_208[36] = 0xbf800000bf800000;
    *(uint32_u *)&local_208[44] = 0xbf800000;
    *(uint64_u *)&local_208[48] = 0xffffffffffffffff;
    *(uint64_u *)&local_208[56] = 0xffffffff;
    *(uint32_u *)&local_208[64] = 256;
    *(uint16_u *)&local_208[68] = 0;
    *(uint128_u *)&local_208[76] = 0;
    *(uint32_u *)&local_208[72] = 0x10100;
    *(uint64_u *)&local_208[92] = 0;
    *(uint64_u *)&local_208[100] = 0x3f80000000000000;
    v3 = *(uint32_u *)&g_14a94fca8;
    *(uint64_u *)&local_208[108] = 0x1ffff3f800000;
    *(uint64_u *)&local_208[116] = 0;
    *(uint32_u *)&local_208[124] = 0;
    local_2c8 = 0;
    *(uint64_u *)&local_208[132] = 0x1010001;
    v4 = *(uint64_u *)&g_14a954e48;
    *(uint32_u *)&local_208[172] = v3;
    v5 = *(uint64_u *)&g_14a954e40;
    *(uint16_u *)&local_208[153] = 0;
    *(uint16_u *)&local_208[140] = 0;
    *(uint64_u *)&local_208[143] = 0;
    *(uint8_t *)&local_208[151] = 0;
    *(uint32_u *)&local_208[156] = 0;
    *(uint32_u *)&local_208[188] = 0x3f800000;
    *(uint64_u *)local_21c = v5;
    *(uint64_u *)&local_21c[8] = v4;
    *(uint32_u *)&local_148[8] = 0;
    *(v256_u *)local_208 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_208[168] = a4;
    v6 = a1->f0x108_32 & 8;
    v7 = -(int32_t)(v6 != 0) | a1->f0xf0_32;
    *(uint32_u *)&local_208[160] = v7;
    if (!(v6 == 0)) {
        v8 = -1.0f;
    } else {
        v8 = as_f32(a1->f0xfc_32);
    }
    *(float_u *)&local_208[164] = v8;
    if (v7 != -1 && a1->f0x2b0_8 == 1 && v7 < (int32_t)a2->f0x14_32 && ((uint8_t)*(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v7 << 6) + 74) & 0x10) != 0) {
        sub_140925260(((struct s_14090e0d0_0 *)(((char *)((void *)a1)) + 384)), local_108, ((struct s_1400016d0_33 *)(a1->f0x0_64)));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_108)) & 7) != 0) {
            *(uint64_u *)&local_208[160] = 0xbf800000ffffffff;
            v8 = -1.0f;
        }
    }
    *(uint64_u *)&local_208[64] = a1->f0x2ab0_64;
    *(v256_u *)&local_208[32] = *(v256_u *)&a1->f0x2a90_32;
    v9 = *(v256_u *)(((char *)((void *)a1)) + 0x2ab8);
    *(v256_u *)&local_208[96] = *(v256_u *)(((char *)((void *)a1)) + 0x2ad0);
    *(v256_u *)&local_208[72] = v9;
    if ((void *)local_21c != a3) {
        *(uint64_u *)local_21c = a3->f0x0_64;
        *(uint64_u *)&local_21c[8] = a3->f0x8_64;
    }
    *(uint32_u *)&local_208[176] = v1;
    *(uint32_u *)&local_208[180] = v2;
    v10 = a6;
    v11 = (struct s_14090d730_32 *)a1->f0x0_64;
    v12 = (struct s_14090d730_33 *)sub_1450b03f0(v11->f0x9c_32);
    v13 = v12 != NULL;
    if (__builtin_expect(!!(v13), 0)) {
        v14 = (void *)v12->f0x20_64;
        v15 = v_fsub32x4(*(uint128_t *)(((char *)(v14)) + 64), *(uint128_u *)(((char *)(v14)) + 48));
        v16 = f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) * 0.5f);
        *(float_u *)local_148 = v16;
    } else {
        ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v11, local_148,   &v17);
        v16 = as_f32((uint32_t)v17);
        v8 = *(float_u *)&local_208[164];
    }
    *(float_u *)&local_148[4] = v16;
    v18 = (struct s_14090d730_16 *)a1->f0x8_64;
    v19 = (struct s_14090d730_34 *)sub_1453a7e30(v18, 0);
    *(uint8_t *)&local_208[136] = v10;
    *(uint8_t *)&local_208[135] = !((v19->f0x90_32 >> 23) & 1);
    *(uint8_t *)&local_208[132] = a1->f0x2af0_32 != 2;
    *(uint8_t *)&local_208[133] = a1->f0x276e_8;
    v20 = v18->f0x10_32;
    *(uint8_t *)&local_208[138] = ((uint8_t)v20 >> 5) & 1;
    v21 = 1;
    v22 = a1->f0x14e4_f32;
    v23 = f32_unordered(v22, v8);
    if (!f32_lessgreater(v22, v8) && !v23) {
        if (a1->f0x14e0_32 == *(uint32_u *)&local_208[160]) {
            v21 = (uint8_t)v20 & 1;
        }
    }
    *(uint8_t *)&local_208[137] = v21;
    v24 = a2->f0x2030_32;
    if (((uint8_t)v24 & 2) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_143540930(a1) != 0), 0)) {
            *(uint16_u *)&local_208[139] = 257;
            sub_140916380(a1);
            goto L_b14;
        }
    }
    *(uint8_t *)&local_208[139] = ((uint8_t)v24 >> 6) & 1;
    *(uint8_t *)&local_208[140] = 0;
L_b14:
    *(uint32_u *)&local_208[184] = a1->f0x28fc_32;
    *(uint32_u *)&local_148[8] = a2->f0x2034_32;
    *(uint8_t *)&local_208[141] = 1;
    *(uint8_t *)&local_208[142] = (uint8_t)sub_145419860(a1->f0x2769_8, a1->f0x2774_32);
    *(uint32_u *)&local_208[188] = *(uint32_u *)(v12 == NULL ? (uint64_t)a1 + 0x2780 : (uint64_t)&g_14a94fc9c);
    *(uint8_t *)&local_208[154] = as_f32((uint32_t)sub_145418bc0((uint8_t)a1->f0x2dc_32, a1->f0x4d8_32)) >= 0.0f;
    if (v13 && (a1->f0x28e4_8 & 1) == 0) {
        *(uint8_t *)&local_208[134] = 0;
    }
    v25 = a7;
    *(uint8_t *)&local_208[145] = v13;
    *(uint8_t *)&local_208[146] = (uint8_t)sub_1401ef030(*(uint32_u *)(a1->f0x0_64 + 156), 0, 0);
    if (__builtin_expect(!!(v13), 0)) {
        if ((uint8_t)sub_14091ca40(a1, ((struct s_1400016d0_33 *)(v12))) != 0) {
            VCALL(v12, 137)(v12, local_108, 0);
            *(uint128_t *)local_208 = *(uint128_t *)local_108;
            goto L_b17;
        }
    }
    local_128 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_128, local_208);
L_b17:
    *(uint8_t *)&local_208[143] = a1->f0x7d5_8;
    *(uint8_t *)&local_208[144] = v25;
    if (a1->f0x2a70_8 == 1 && ((int32_t)a1->f0x2a20_32 <= -1 || a1->f0x2a28_8 == 1)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 0x2a30))) & 7) == 0 || (int32_t)a1->f0x2a4c_32 < 0 || (int32_t)a1->f0x2a44_32 < 0) {
            v26 = 0;
        } else {
            v27 = a1->f0x2a50_32;
            v26 = (uint8_t)v27 != 0 ? v27 : 0;
        }
    } else {
        v26 = 0;
    }
    *(uint8_t *)&local_208[147] = v26;
    *(uint8_t *)&local_208[158] = (uint8_t)(a1->f0x28e0_64 >> 53) & 1;
    v28 = (struct s_14090d730_32 *)a1->f0x0_64;
    v29 = (struct s_14090d730_35 *)sub_144dd7540(v28->f0x9c_32);
    if (v29 != NULL) {
        *(uint8_t *)&local_208[159] = (uint8_t)(v29->f0x10_32 >> 20) & 1;
    }
    if (a1->f0x24a0_8 == 1) {
        sub_14022bfc0(((char *)((void *)a1)) + 9104, &local_208[16]);
    }
    v30 = (v24 & 2) >> 1;
    *(uint8_t *)&local_208[149] = (a1->f0x39c_8 >> 5) & 1;
    *(uint8_t *)&local_208[148] = (uint8_t)sub_14090e0f0(v28, a1->f0x5ec_8);
    *(uint8_t *)&local_208[150] = a1->f0x18_64 != 0;
    *(uint8_t *)&local_208[157] = a1->f0x2790_32 == 2;
    v31 = sub_145418ff0(((struct s_1400525e0_33 *)(v19)), v28);
    v32 = a1->f0x288_8 | a1->f0x2b0_8;
    v33 = (uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 612)) ^ 1;
    sub_14090e140(((struct s_14090e140_0 *)(&local_2c8)), (uint32_t)v31, v30, v32 & 1, v33);
    *(uint8_t *)&local_208[151] = !((a1->f0x28e0_64 >> 44) & 1);
    if (__builtin_expect(!!(*(uint8_t *)&local_208[145] == 1), 0)) {
        *(uint8_t *)&local_208[152] = ~a1->f0x2f4_8 & (a1->f0x2790_32 != 1);
    }
    v34 = (struct s_14090d730_32 *)a1->f0x0_64;
    v35 = ((char *)((void *)a1)) + 384;
    v36 = sub_144f874e0(v34->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v36 != 0), 0)) {
        v37 = (v36 & 0xffffffffffffff00) | 1;
    } else {
        v37 = sub_144ead8e0(v34, 0);
        v34 = (struct s_14090d730_32 *)a1->f0x0_64;
    }
    v38 = ((char *)((void *)a1)) + 32;
    v39 = ((char *)((void *)a1)) + 2400;
    *(uint8_t *)&local_208[155] = v37;
    if (__builtin_expect(!!((uint8_t)sub_14090e0d0(((struct s_14090e0d0_0 *)(v35)), v34) != 0), 0)) {
        v40 = (struct s_14090d730_32 *)a1->f0x0_64;
        sub_140925260(((struct s_14090e0d0_0 *)(v35)), &local_138, v40);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_138)) & 7) != 0) {
            if (a1->f0x16a5_8 != 1) {
                *(uint8_t *)&local_208[137] = 1;
            } else if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 8880))) == 0) {
                *(uint8_t *)&local_208[137] = 1;
            } else if (a1->f0x2312_8 == 0) {
                *(uint8_t *)&local_208[137] = 1;
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_108)));
            *(uint64_u *)&local_108[80] = 0x3f00000000000000;
            *(uint64_u *)&local_108[88] = 0;
            *(uint32_u *)&local_108[72] = 0x40400000;
            *(uint8_t *)&local_108[96] = 0;
            sub_145118560(((struct s_1401013c0_1 *)(local_108)));
            v41 = local_138;
            *(uint16_u *)&local_108[96] = 256;
            *(uint64_u *)&local_108[64] = 0x3f80000041a00000;
            *(uint64_u *)&local_108[72] = 0x3f80000040400000;
            *(uint8_t *)&local_108[98] = 1;
            *(uint64_u *)&local_108[100] = 0x3f66666600000000;
            *(uint8_t *)&local_108[108] = 0;
            local_118 = v41;
            sub_145338810(((struct s_1401013c0_1 *)(local_108)), &local_118);
            sub_1411e5b70(((struct s_1411e5b70_0 *)(v39)), v40, ((struct s_1411e5b70_2 *)(local_108)));
        }
    }
    if ((uint8_t)sub_145418dd0(((struct s_1405293b0_0 *)(v38)), 32) != 0) {
        *(uint8_t *)&local_208[153] = 1;
    } else if ((uint8_t)sub_145418dd0(((struct s_1405293b0_0 *)(v38)), 64) != 0) {
        *(uint8_t *)&local_208[153] = 1;
    }
    if (__builtin_expect(!!(a1->f0x2ab5_8 == 1 && a1->f0x2aa4_32 != *(uint32_u *)&local_148[8]), 0)) {
        a1->f0x2a90_32 = 0;
        a1->f0x2a94_64 = 0xbf800000bf800000;
        a1->f0x2a9c_32 = 0xbf800000;
        *(uint64_u *)(((char *)((void *)a1)) + 0x2aa0) = 0xffffffffffffffff;
        *(uint64_u *)(((char *)((void *)a1)) + 0x2aa8) = 0xffffffff;
        a1->f0x2ab0_32 = 256;
        a1->f0x2ab4_16 = 0;
    }
    *(uint8_t *)&local_208[156] = a1->f0x276b_8;
    *(uint32_u *)&local_208[128] = *(uint32_u *)(a1->f0x8_64 + 128);
    v42 = a1->f0x15b8_32;
    sub_14090e690(((struct s_140513ef0_0 *)(v39)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), a2, a1, ((uint64_t)(&local_2c8)));
    v43 = (struct s_14090d730_16 *)a1->f0x8_64;
    v44 = v43->f0x10_32;
    if (__builtin_expect(!!(((uint8_t)v44 & 2) == 0 || a1->f0x15b8_32 == v42), 1)) {
        v45 = v44;
    } else {
        v45 = v43->f0x10_32;
        a1->f0x2b1c_32 = *(uint32_u *)&g_14abbef40;
    }
    v43->f0x10_32 = v45 & 0xffffffde;
    return v43;
}

int32_t sub_14090e0d0(struct s_14090e0d0_0 *a1, struct s_140927710_1 *a2)
{
    uint64_t rax;

    if (a1->f0x130_8 != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return sub_14090e1b0(((struct s_1405b0910_0 *)(a1)), a2, 2.0f);
}

int32_t sub_14090e0f0(struct s_14090e0f0_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14090e0f0_32 *v2;
    struct s_14090e0f0_33 *v3;
    struct s_14090e0f0_34 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 & 1) != 0) {
        return v1;
    }
    v2 = (struct s_14090e0f0_32 *)sub_140905df0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14090e0f0_33 *)sub_144dd79f0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_14090e0f0_34 *)v3->f0x11e8_64;
            if (v4 != NULL && v4->f0x5ec_8 != 0) {
                return v1;
            }
        }
    }
    return 0;
}

void sub_14090e140(struct s_14090e140_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v4;
    struct s_14090e140_32 *v3;
    uint64_t v5;

    v1 = a5;
    v2 = a2;
    v3 = (struct s_14090e140_32 *)sub_145419060(a2);
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v4 = v3->f0x1c_32;
        if (v4 != -1) {
            v3 = (struct s_14090e140_32 *)sub_145419060(v4);
            v2 = v4;
        }
    }
    a1->f0x0_64 = (uint64_t)v3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((v3->f0x20_8 & 2) == 0);
    } else {
        v5 = 0;
    }
    sub_14090e2e0(((struct s_14090e2e0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_14013b5a0_40 *)(v3)), v5, v1);
    a1->f0xa8_32 = v2;
    return;
}

int32_t sub_14090e1b0(struct s_14090e1b0_0 *a1, struct s_140927710_1 *a2, uint128_t a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint128_t v2, v4, v5;
    float v3;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a1->f0x107_8 == 1), 0)) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (a1->f0xe8_8 != 0) {
            return v1;
        }
        v2 = sub_140927710(((struct s_140927710_0 *)(a1)), a2);
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v3 = as_f32((uint32_t)v2) * as_f32((uint32_t)a3);
        v4 = v_fsub32x4(local_48, *(uint128_u *)(((char *)((void *)a1)) + 32));
        v5 = v_fmul32x4(v4, v4);
        if (v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            return v1;
        }
    }
    return 0;
}

void sub_14090e240(struct s_14090e240_0 *a1, float a2)
{
    float v1, v3, v4, v5, v6;
    uint128_t v2;

    if (__builtin_expect(!!(a1->f0x2ab2_8 != 1), 1)) {
        return;
    }
    v1 = a1->f0x2a94_f32;
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), (uint128_t)a1->f0x2380_32, (uint128_t)as_u32(v1));
    v3 = a1->f0x2a9c_f32;
    if (!(v3 > as_f32((uint32_t)v2))) {
        if (as_f32((uint32_t)v2) > v3) {
            v4 = f32_fma(a2, -0.15f, as_f32((uint32_t)v2));
            if (!(v3 > v4)) {
                v2 = insert128(v2, as_u32(v4), 0, 32);
            } else {
                v2 = (uint128_t)as_u32(v3);
            }
        }
    } else {
        v5 = f32_fma(a2, 0.15f, as_f32((uint32_t)v2));
        v2 = insert128(v2, as_u32(v5), 0, 32);
        if (v5 > v3) {
            v2 = (uint128_t)as_u32(v3);
        }
    }
    v6 = as_f32((uint32_t)v2) - v3;
    if (0.0025f > f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) {
        a1->f0x2ab2_8 = 0;
        v2 = (uint128_t)as_u32(v3);
    }
    a1->f0x2a94_32 = v2;
    return;
}

void sub_14090e2e0(struct s_14090e2e0_0 *a1, struct s_14090e2e0_1 *a2, uint8_t a3, uint8_t a4)
{
    v256_t v1, v2, v5, v6;
    uint128_t v3, v4;
    uint8_t local_68[60];

    sub_14090e430(((struct s_14003aff0_32 *)(local_68)), a2->f0x0_32);
    a1->f0x20_32 = *(uint32_u *)&local_68[32];
    *(v256_u *)a1 = *(v256_u *)local_68;
    sub_14090e4f0(((struct s_140003340_34 *)(local_68)), a2->f0x4_32);
    a1->f0x34_32 = *(uint32_u *)&local_68[16];
    *(uint128_u *)(((char *)((void *)a1)) + 36) = *(uint128_u *)local_68;
    sub_14090e400(local_68, a2->f0x8_32);
    a1->f0x38_64 = *(uint64_u *)local_68;
    sub_14090e3e0(local_68, a2->f0xc_32);
    a1->f0x40_32 = *(uint32_u *)local_68;
    sub_14090e480(local_68, a2->f0x14_32);
    v1 = *(v256_u *)local_68;
    *(v256_u *)(((char *)((void *)a1)) + 128) = *(v256_u *)&local_68[28];
    *(v256_u *)(((char *)((void *)a1)) + 100) = v1;
    if (a4 != 0) {
        v2 = *(v256_u *)&g_14a95018c;
        v3 = trunc128_256(v2);
        v4 = extract128_256(v2, 128);
    } else if (a3 != 0) {
        v5 = *(v256_u *)&g_14a95016c;
        v3 = trunc128_256(v5);
        v4 = extract128_256(v5, 128);
    } else {
        sub_140905480(local_68, a2->f0x10_32);
        v6 = *(v256_u *)local_68;
        v3 = trunc128_256(v6);
        v4 = extract128_256(v6, 128);
    }
    *(v256_u *)(((char *)((void *)a1)) + 68) = concat256_128(v4, v3);
    return;
}

void sub_14090e3e0(void *a1, uint32_t a2)
{
    void *v1;

    if (a2 > 2) {
        v1 = (void *)&g_14a950080;
    } else {
        v1 = *(ptr_u *)(g_14641ccd0 + ((uint64_t)a2 << 3));
    }
    *(uint32_u *)a1 = *(uint32_u *)v1;
    return;
}

void sub_14090e400(void *a1, uint32_t a2)
{
    *(uint64_u *)a1 = *(uint64_u *)(g_14a94ff88 + (a2 != 2 ? ((uint64_t)(a2 == 1) << 3) + 224 : 240));
    return;
}

void sub_14090e430(struct s_14090e430_0 *a1, uint32_t a2)
{
    v256_t v1, v5, v6;
    uint32_t v2;
    uint128_t v3, v4;

    if (a2 == 1) {
        v1 = *(v256_u *)&g_14a94ffbc;
        v2 = *(uint32_u *)&g_14a94ffdc;
        v3 = trunc128_256(v1);
        v4 = extract128_256(v1, 128);
    } else if (a2 != 0 && a2 == 2) {
        v5 = *(v256_u *)&g_14a94ffe0;
        v2 = *(uint32_u *)&g_14a950000;
        v3 = trunc128_256(v5);
        v4 = extract128_256(v5, 128);
    } else {
        v6 = *(v256_u *)&g_14a94ff98;
        v2 = *(uint32_u *)&g_14a94ffb8;
        v3 = trunc128_256(v6);
        v4 = extract128_256(v6, 128);
    }
    a1->f0x20_32 = v2;
    *(v256_u *)a1 = concat256_128(v4, v3);
    return;
}

void sub_14090e480(void *a1, uint32_t a2)
{
    v256_t v1, v2, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t v3, v4, v5, v6;

    if (a2 != 0) {
        if (!(a2 != 1)) {
            v11 = *(v256_u *)&g_14a950204;
            v12 = *(v256_u *)&g_14a9501e8;
            v3 = trunc128_256(v11);
            v4 = extract128_256(v11, 128);
            v5 = trunc128_256(v12);
            v6 = extract128_256(v12, 128);
        } else {
            if (a2 != 2) {
                if (a2 != 3) {
                    v1 = *(v256_u *)&g_14a9501c8;
                    v2 = *(v256_u *)&g_14a9501ac;
                    v3 = trunc128_256(v1);
                    v4 = extract128_256(v1, 128);
                    v5 = trunc128_256(v2);
                    v6 = extract128_256(v2, 128);
                } else {
                    v7 = *(v256_u *)&g_14a95027c;
                    v8 = *(v256_u *)&g_14a950260;
                    v3 = trunc128_256(v7);
                    v4 = extract128_256(v7, 128);
                    v5 = trunc128_256(v8);
                    v6 = extract128_256(v8, 128);
                }
            } else {
                v9 = *(v256_u *)&g_14a950240;
                v10 = *(v256_u *)&g_14a950224;
                v3 = trunc128_256(v9);
                v4 = extract128_256(v9, 128);
                v5 = trunc128_256(v10);
                v6 = extract128_256(v10, 128);
            }
        }
    } else {
        v13 = *(v256_u *)&g_14a9501c8;
        v14 = *(v256_u *)&g_14a9501ac;
        v3 = trunc128_256(v13);
        v4 = extract128_256(v13, 128);
        v5 = trunc128_256(v14);
        v6 = extract128_256(v14, 128);
    }
    *(v256_u *)(((char *)(a1)) + 28) = concat256_128(v4, v3);
    *(v256_u *)a1 = concat256_128(v6, v5);
    return;
}

void sub_14090e4f0(struct s_14090e4f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint128_t v2;

    if (a2 > 4) {
        v1 = *(uint32_u *)&g_14a950014;
        v2 = *(uint128_u *)&g_14a950004;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            v1 = *(uint32_u *)&g_14a950014;
            v2 = *(uint128_u *)&g_14a950004;
            break;
        case 1:
            v1 = *(uint32_u *)&g_14a950028;
            v2 = *(uint128_u *)&g_14a950018;
            break;
        case 2:
            v1 = *(uint32_u *)&g_14a95003c;
            v2 = *(uint128_u *)&g_14a95002c;
            break;
        case 3:
            v1 = *(uint32_u *)&g_14a950050;
            v2 = *(uint128_u *)&g_14a950040;
            break;
        case 4:
            v1 = *(uint32_u *)&g_14a950064;
            v2 = *(uint128_u *)&g_14a950054;
            break;
        default:
            __unreachable();
        }
    }
    a1->f0x10_32 = v1;
    *(uint128_u *)a1 = v2;
    return;
}

void sub_14090e560(struct s_14090e560_0 *a1, struct s_14090e560_1 *a2, int32_t a3)
{
    float v1;
    uint32_t v2;
    uint64_t v3;

    if ((int32_t)(a2->f0x14_32 - 1) > a3) {
        v1 = *(float_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)(a3 + 1) << 6) + 60);
        if (__builtin_expect(!!(v1 >= 0.0f), 0)) {
            a1->f0x2a94_f32 = v1;
            return;
        }
        if (!(a1->f0x2a94_f32 >= 0.0f)) {
            return;
        }
        if (a1->f0x2ab1_8 != 1 || a1->f0x2af0_32 != 2) {
            v2 = a1->f0x2aa8_32;
            if (v2 != -1) {
                if ((uint32_t)sub_144dc06c0(a1->f0x2aac_32) <= v2) {
                    return;
                }
            }
            a1->f0x2a90_32 = 0;
            a1->f0x2a94_64 = 0xbf800000bf800000;
            a1->f0x2a9c_32 = 0xbf800000;
            *(uint64_u *)(((char *)((void *)a1)) + 0x2aa0) = 0xffffffffffffffff;
            *(uint64_u *)(((char *)((void *)a1)) + 0x2aa8) = 0xffffffff;
            a1->f0x2ab0_32 = 256;
            a1->f0x2ab4_16 = 0;
            v3 = a1->f0x8_64 + 16;
            *(uint32_u *)v3 = *(uint32_u *)v3 | 1;
            return;
        }
    }
    a1->f0x2a90_32 = 0;
    a1->f0x2a94_64 = 0xbf800000bf800000;
    a1->f0x2a9c_32 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2aa0) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2aa8) = 0xffffffff;
    a1->f0x2ab0_32 = 256;
    a1->f0x2ab4_16 = 0;
    return;
}

void sub_14090e690(struct s_14090e690_0 *a1, struct s_14090ee90_0 *a2, struct s_14090e690_2 *a3, struct s_140911340_1 *a4, uint64_t a5)
{
    uint32_t v1, v3;
    int32_t v2, v6;
    uint64_t v4;
    struct s_14090f910_0 *v5;
    uint8_t local_29;

    if ((int32_t)a3->f0x14_32 < 1) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14090e9e0(a1, a3) != 0), 1)) {
        return;
    }
    sub_14090ea50(a1, ((struct s_14090ea50_1 *)(a5)));
    v1 = a1->f0xac8_32;
    if (a1->f0xbb4_32 != v1) {
        a1->f0xb69_8 = 1;
    }
    a1->f0xbb4_32 = v1;
    v2 = *(uint32_u *)(a1->f0xda0_64 + 4);
    v3 = (uint32_t)sub_14090f1b0(a1, a2, a4, &local_29);
    a1->f0xbb0_32 = v3;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        a1->f0xc58_32 = a1->f0xc58_32 + 1;
        if (v3 != 2) {
            a1->f0xc60_32 = (uint32_t)sub_14090eed0(a1->f0xb2b_8, 0);
            a1->f0xcc0_8 = 0;
            a1->f0xca0_64 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 3216) = 0;
            *(v256_u *)(((char *)((void *)a1)) + 3300) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)a1)) + 3268) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)a1)) + 3312) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)a1)) + 3360) = v256(0, 0, 0, 0);
            a1->f0xd40_64 = 0;
        }
        if (v2 <= 0) {
            v4 = sub_144dc06c0(a1->f0xc44_32);
            a1->f0xc4c_32 = *(float_u *)&g_14a94fcd0 > (float)(int64_t)(uint64_t)(uint32_t)v4 * 0.001f ? a1->f0xc4c_32 + 1 : 0;
            a1->f0xc44_32 = *(uint32_u *)&g_14abbef40;
        }
        if (__builtin_expect(!!(a1->f0xb6d_8 == 1 && local_29 == 1), 0)) {
            sub_140923010(a1, a2, a3);
        }
        sub_140911390(a1, a2);
        if (__builtin_expect(!!(a1->f0xb6b_8 == 1), 0)) {
            sub_143540980(a1, a2, a3);
        } else {
            sub_14091e230(a1, a2, a3);
        }
        if (__builtin_expect(!!(a1->f0x4_32 == 0), 1)) {
            return;
        }
        sub_140922230(a1, a2, a3);
        if (a1->f0xb7c_8 == 0) {
            sub_1409189d0(a1, a3);
            v5 = (struct s_14090f910_0 *)a1->f0x1940_64;
            if (v5 != NULL) {
                sub_14090f910(v5);
            }
            sub_14090ee90(a2);
            sub_14091ce70(a1, a2, a3);
            sub_14090fbc0(a1);
        }
        if (a1->f0xbb0_32 == 1) {
            a1->f0xc40_32 = *(uint32_u *)&g_14abbef40;
        }
        a1->f0xbbd_8 = a1->f0xb28_8;
        a1->f0xd45_8 = 0;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 6480))) != 0) {
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 6624))) & 7) != 0), 0)) {
                v6 = a1->f0xb80_32;
                if (v6 == -1 || v6 > (int32_t)(a1->f0x1a10_32 + 1)) {
                    a1->f0xd45_8 = a1->f0x19b2_8;
                }
            }
            a1->f0xc48_32 = *(uint32_u *)&g_14abbef40;
        }
    } else if (a1->f0x1940_64 != 0 && a1->f0xb70_8 == 0 && a1->f0xb7c_8 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14090f550(a1, a2) != 0), 0)) {
            sub_14091ce70(a1, a2, a3);
        }
    }
    if (__builtin_expect(!!(a1->f0xb70_8 == 0 && a1->f0xb7c_8 == 0), 1)) {
        sub_14090ef30(a1, a2, a3);
    }
    sub_14090eae0(a1);
    if ((uint8_t)sub_140910400(a1, a2) == 0) {
        a1->f0xd44_8 = 0;
    } else {
        a1->f0xd44_8 = 1;
        if (a1->f0xb7c_8 == 0) {
            sub_14090fca0(a1, a3);
        }
    }
    return;
}

int8_t sub_14090e9e0(struct s_14090e9e0_0 *a1, struct s_14090e9e0_1 *a2)
{
    bool v1;

    v1 = a2->f0x14_32 == 1;
    if (__builtin_expect(!!(v1), 0)) {
        a1->f0xcc0_8 = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 3216) = 0;
        a1->f0xca0_64 = 0;
        *(v256_u *)(((char *)((void *)a1)) + 3300) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3268) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3312) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3360) = v256(0, 0, 0, 0);
        a1->f0xd40_64 = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 3280) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    }
    return v1;
}

void sub_14090ea50(struct s_14090ea50_0 *a1, struct s_14090ea50_1 *a2)
{
    uint64_t v1, v2;

    v1 = a2->f0x0_64;
    v2 = a1->f0xa20_64;
    memcpy(((char *)((void *)a1)) + 2592, a2, 172);
    if ((void *)&a1->f0xa20_64 != a2) {
        a1->f0xacc_64 = a2->f0xac_64;
        a1->f0xad4_64 = a2->f0xb4_64;
    }
    memcpy(((char *)((void *)a1)) + 2784, ((char *)((void *)a2)) + 192, 204);
    if (__builtin_expect(!!(v1 != v2), 0)) {
        a1->f0xb69_8 = 1;
    }
    return;
}

void sub_14090eae0(struct s_14090eae0_0 *a1)
{
    struct s_14090eae0_32 *v1;
    uint32_t v2, v10;
    uint128_t v3, v15, v16, v17, v18, v19, v20;
    uint64_t v4, v6;
    uint32_t v5, v11, v12, v14;
    void *v7, *v8, *v13;
    uint8_t v9;
    uint8_t local_c4[8];
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14090eae0_32 *)a1->f0xda0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef44;
    if (a1->f0xccc_32 == v2) {
        return;
    }
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 2784);
    v4 = sub_14090ed40(a1, a1->f0xb88_32);
    if ((int32_t)v4 >= 0) {
        v5 = v1->f0x4_32;
        v6 = (uint32_t)v4;
        if (__builtin_expect(!!((int32_t)v4 < v5), 0)) {
            v7 = ((char *)((void *)a1)) + 3328;
            local_b8 = *(uint128_t *)v7;
            *(uint32_u *)local_c4 = a1->f0xd40_32;
            v8 = ((char *)((void *)a1)) + v6 * 12;
            v9 = *(uint8_t *)(((char *)(v8)) + 3512);
            local_88 = v3;
            sub_14090ecf0(v1, &local_88, (uint32_t)v4, ((uint64_t)(&local_b8)), ((uint64_t)(local_c4)));
            if (__builtin_expect(!!(v9 != 0), 1)) {
                v10 = *(uint32_u *)local_c4;
                v11 = v5 - 1;
                if ((int32_t)v4 < v11) {
                    *(uint32_u *)&local_c4[4] = *(uint32_u *)(((char *)(v8)) + 3508);
                    v12 = v6;
                    v13 = ((char *)(v8)) + 3516;
                    for (;;) {
                        if ((int32_t)v6 < v12) {
                            if (*(int32_u *)v13 >= *(int32_u *)&local_c4[4]) break;
                        }
                        v14 = v12 + 1;
                        local_98 = v3;
                        sub_14090ecf0(v1, &local_98, (uint32_t)v14, ((uint64_t)(&local_a8)), ((uint64_t)(&local_bc)));
                        v15 = v_fsub32x4(v3, local_a8);
                        v16 = v_fsub32x4(v3, local_b8);
                        v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                        v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                        v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
                            v10 = local_bc;
                            local_b8 = local_a8;
                            v6 = (uint32_t)v14;
                        }
                        if (v11 <= v14) break;
                        v12 = v14;
                        v13 = ((char *)(v13)) + 12;
                    }
                }
            } else {
                v10 = *(uint32_u *)local_c4;
            }
            *(uint128_t *)v7 = local_b8;
            a1->f0xd40_32 = v10;
            a1->f0xccc_32 = v2;
            a1->f0xcc4_32 = v6;
            return;
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 3328) = v3;
    a1->f0xd40_32 = 0;
    a1->f0xcc4_32 = 0;
    return;
}

void sub_14090ecf0(void *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint128_t local_38;
    uint32_t local_28;

    v1 = (void *)a5;
    local_38 = *(uint128_t *)a2;
    sub_1451bc7b0(((char *)(a1)) + (uint64_t)a3 * 80 + 16, &local_28, &local_38, ((void *)(a4)));
    *(uint32_u *)v1 = local_28;
    return;
}

int32_t sub_14090ed40(struct s_14090ed40_0 *a1, int32_t a2)
{
    int32_t v1, v9, v10, v13, v14, v17, v18;
    uint64_t v2, v8, v11;
    uint32_t v3, v5;
    uint8_t v4, v15, v19;
    void *v6, *v7, *v12, *v16;

    v1 = *(uint32_u *)(a1->f0xda0_64 + 4);
    if (v1 == 1) {
        v2 = 0;
    } else if (v1 < 1) {
        v2 = 0xffffffff;
    } else {
        v2 = (uint32_t)(v1 - 1);
        v3 = v1 - 2;
        v4 = a1->f0xbbe_8;
        v5 = a1->f0xc38_32;
        v6 = ((char *)((void *)a1)) + 3504;
        if (__builtin_expect(!!((a1->f0xb64_8 & 1) == 0), 0)) {
            if (__builtin_expect(!!((a1->f0xbb9_8 & 1) == 0), 0)) {
                v7 = ((char *)((void *)a1)) + 3508;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(((char *)(v7)) - 4);
                    v10 = *(uint32_u *)v7;
                    if ((v9 | v10) < 0 || ((v9 <= a2) & (v10 > a2)) != 0) break;
                    v8 = v8 + 1;
                    if (v2 == v8) {
                        return v2;
                    }
                    v7 = ((char *)(v7)) + 12;
                }
                v2 = (uint32_t)v8;
            } else {
                v11 = 0;
                do {
                    v12 = ((char *)(v6)) + v11 * 12;
                    v13 = *(uint32_u *)v12;
                    v14 = *(uint32_u *)(((char *)(v12)) + 4);
                    if ((v13 | v14) > -1) {
                        if (((v13 <= a2) & (v14 > a2)) != 0) {
                            return (uint64_t)(uint32_t)v11;
                        }
                    } else {
                        v15 = v14 > a2;
                        if ((((v5 == (uint32_t)v14) & (v4 & v15)) | v15) != 0) {
                            return (uint64_t)(uint32_t)v11;
                        }
                        if (__builtin_expect(!!(v11 == v3), 1)) {
                            return v2;
                        }
                    }
                    v11 = v11 + 1;
                } while (v11 != v2);
            }
        } else {
            v11 = 0;
            do {
                v16 = ((char *)(v6)) + v11 * 12;
                v17 = *(uint32_u *)v16;
                v18 = *(uint32_u *)(((char *)(v16)) + 4);
                if ((v17 | v18) > -1) {
                    if (__builtin_expect(!!(((v17 <= a2) & (v18 > a2)) != 0), 1)) {
                        return (uint64_t)(uint32_t)v11;
                    }
                } else {
                    v19 = v18 > a2;
                    if ((((v5 == (uint32_t)v18) & (v4 & v19)) | v19) != 0) {
                        return (uint64_t)(uint32_t)v11;
                    }
                    if (v11 == v3) {
                        return v2;
                    }
                }
                v11 = v11 + 1;
            } while (v11 != v2);
        }
    }
    return v2;
}

void sub_14090ee90(struct s_14090ee90_0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_14501cbf0(v1) != 0) {
            sub_14090f400(((struct s_14090f400_0 *)(((char *)(sub_144d9f7c0(v1))) + 7536))); return;
        }
    }
    return;
}

int32_t sub_14090eed0(uint8_t a1, uint8_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    int32_t v4;

    if (a1 != 0 || a2 != 0) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = *(uint32_u *)&g_14a94fd98;
        v4 = *(uint32_u *)&g_14a94fd9c - v3;
        v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v1 = f32_to_i32_trunc((float)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff)) + v3;
    }
    return v1;
}

void sub_14090ef30(struct s_14090ef30_0 *a1, struct s_1454190d0_0 *a2, struct s_14541b5a0_1 *a3)
{
    uint32_t v1;
    uint8_t local_168[198];
    uint8_t local_98[48];

    if ((uint8_t)sub_14090f0b0(a1, a2) != 0) {
        *(uint32_u *)&local_168[160] = 0;
        *(uint64_u *)&local_168[164] = 0xbf800000bf800000;
        *(uint32_u *)&local_168[172] = 0xbf800000;
        *(uint64_u *)&local_168[176] = 0xffffffffffffffff;
        *(uint64_u *)&local_168[184] = 0xffffffff;
        *(uint32_u *)&local_168[192] = 256;
        *(uint16_u *)&local_168[196] = 0;
        *(uint128_t *)&local_168[112] = 0;
        *(uint128_u *)&local_168[60] = 0;
        *(uint64_u *)&local_168[24] = 0xffffffffffffffff;
        *(v256_u *)&local_168[128] = v256(0, 0, 0, 0);
        *(uint64_u *)local_168 = 0;
        *(uint64_u *)&local_168[7] = 0;
        *(uint64_u *)&local_168[76] = 0xbf80000000000000;
        *(uint32_u *)&local_168[16] = a1->f0xb88_32 + 1;
        *(uint32_u *)&local_168[84] = 0;
        *(uint128_t *)&local_168[96] = *(uint128_t *)(((char *)((void *)a1)) + 2784);
        v1 = *(uint32_u *)&g_14a94fc6c;
        *(uint64_u *)&local_168[44] = 0;
        *(uint32_u *)&local_168[32] = v1;
        *(uint32_u *)&local_168[20] = a1->f0xb80_32;
        *(uint32_u *)&local_168[88] = a1->f0xb84_32;
        *(uint8_t *)local_168 = 1;
        *(uint8_t *)&local_168[10] = 1;
        *(uint8_t *)&local_168[14] = 1;
        if (a1->f0xb71_8 == 1) {
            *(uint32_u *)&local_168[80] = *(uint32_u *)&g_14a94fc74;
        }
        *(uint8_t *)&local_98[1] = 0;
        *(uint16_u *)&local_98[4] = 0;
        *(uint8_t *)&local_98[6] = 0;
        sub_14541b5a0(a2, a3, ((struct s_140920dd0_0 *)(local_168)), ((uint64_t)(local_98)));
        *(uint128_t *)(((char *)((void *)a1)) + 3456) = *(uint128_u *)&local_98[8];
        *(uint128_t *)(((char *)((void *)a1)) + 3440) = *(uint128_t *)&local_168[96];
        a1->f0xd90_32 = *(uint32_u *)&local_98[44];
    }
    return;
}

int8_t sub_14090f0b0(struct s_14090f0b0_0 *a1, struct s_1454190d0_0 *a2)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7;
    float v8;
    uint128_t local_58;
    uint128_t local_48;

    v1 = 1;
    if (a1->f0xbb0_32 != 0) {
        return v1;
    }
    if (a1->f0xb6f_8 != 0) {
        return v1;
    }
    v2 = ((char *)((void *)a1)) + 3440;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
        return v1;
    }
    ((void * (*)(FD_ANYARGS))sub_1454190d0)(a2, ((char *)((void *)a1)) + 2764,   &v3,   &v4);
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v5 = v_fsub32x4(*(uint128_t *)v2, local_48);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!(a1->f0xb71_8 == 1), 1)) {
        v8 = *(float_u *)&g_14a94fd58;
    } else {
        v3 = !(1.501f > as_f32((uint32_t)v4));
        v8 = *(float_u *)(g_14a94fd54 + (v3 << 2));
    }
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v8 * v8;
}

int32_t sub_14090f1b0(struct s_14090f1b0_0 *a1, struct s_14090f6f0_1 *a2, struct s_140911340_1 *a3, void *a4)
{
    struct s_14090f460_1 *v1;
    bool v2;
    uint32_t v3;
    struct s_14090f1b0_32 *v4;
    int32_t v5;
    uint128_t v6, v7, v8, v9, v11;
    float v10;
    uint8_t local_79;
    uint8_t local_78[16];

    if (a1->f0xb73_8 == 1) {
        if (*(int32_u *)(a1->f0xda0_64 + 4) > 0) {
            return 0;
        }
    }
    *(uint8_t *)a4 = 0;
    v1 = (struct s_14090f460_1 *)sub_145418d30(a1->f0xb28_8, a1->f0xb50_32);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14090f460(a1, v1, local_78, &local_79) != 0), 0)) {
            if (__builtin_expect(!!(local_79 == 1), 0)) {
                a1->f0xb28_8 = 0;
            }
            return *(uint32_u *)local_78;
        }
    } else {
        if (__builtin_expect(!!(a1->f0xb69_8 != 0), 0)) {
            return 1;
        }
        if (__builtin_expect(!!(a1->f0xb6a_8 == 1), 0)) {
            if (__builtin_expect(!!((uint32_t)sub_144dc06c0(a1->f0xc40_32) > 200), 1)) {
                return 1;
            }
        }
    }
    if (*(int32_u *)(a1->f0xda0_64 + 4) < 1) {
        return 1;
    }
    if (__builtin_expect(!!((((uint8_t)sub_1409031a0(a1) ^ 1) | v2) == 0), 0)) {
        a1->f0xc48_32 = *(uint32_u *)&g_14abbef40;
        return 1;
    }
    if (a1->f0xbbb_8 == 0) {
        v3 = *(uint32_u *)(((char *)((void *)a1)) + (uint64_t)(a1->f0xdac_32 - 1) * 12 + 3508);
        v4 = (struct s_14090f1b0_32 *)a1->f0xda0_64;
        v5 = v4->f0x4_32 - 1;
        if ((int32_t)a1->f0xcc4_32 >= v5) {
            return (uint32_t)((v3 != -1) & a1->f0xb64_8) + 1;
        }
        sub_145149940(((struct s_1402b1050_0 *)(((char *)((void *)v4)) + (uint64_t)(uint32_t)v5 * 80 + 16)), local_78, 0);
        v6 = v_fsub32x4(*(uint128_t *)local_78, *(uint128_u *)(((char *)((void *)a1)) + 2784));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v9);
        v10 = f32_max_x86(*(float_u *)&g_14a94fd08, as_f32((uint32_t)v9) * *(float_u *)&g_14a94fd0c);
        if (v10 * v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
            ((__regs_t (*)(FD_ANYARGS))sub_140927520)(a1,   &v11);
            if (v10 > as_f32((uint32_t)v11)) {
                return (uint32_t)((v3 != -1) & a1->f0xb64_8) + 1;
            }
        }
    }
    sub_14090eae0(a1);
    if (__builtin_expect(!!(!v2), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_14090f6f0(a1, a2) != 0), 0)) {
            *(uint8_t *)a4 = 1;
            return 1;
        }
    }
    if (a1->f0xbbf_8 == 1) {
        if ((uint8_t)sub_140911340(a1->f0xac4_8, a3) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_14090f400(struct s_14090f400_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2;
    struct s_14090f400_33 *v4;

    if (__builtin_expect(!!((uint8_t)sub_14541a6e0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0), 1)) {
        return;
    }
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = ((struct s_140030be0_0 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
        if (__builtin_expect(!!((v4->f0x131e_8 & 1) == 0), 0)) {
            sub_140030be0(v4);
            v3 = a1->f0x8_16;
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    return;
}

int32_t sub_14090f460(struct s_14090f460_0 *a1, struct s_14090f460_1 *a2, void *a3, void *a4)
{
    uint8_t v1, v2;
    struct s_14090f460_33 *v3;
    uint32_t v4, v5, v6, v7, v8;

    v1 = *(int32_u *)(a1->f0xda0_64 + 4) < 1;
    *(uint8_t *)a4 = v1;
    v2 = v1;
    v3 = (struct s_14090f460_33 *)a2->f0xda0_64;
    if (v3 == NULL || v3->f0x4_32 == 0 || a1->f0xba8_32 != a2->f0xba8_32) {
        *(uint32_u *)a3 = v2;
        return 1;
    }
    *(uint8_t *)a4 = 0;
    v2 = 1;
    if (a1->f0xb69_8 != 0) {
        *(uint32_u *)a3 = v2;
        return 1;
    }
    v4 = a2->f0xc40_32;
    v5 = a1->f0xc40_32;
    if (__builtin_expect(!!(v4 > v5), 0)) {
        v6 = a1->f0xc60_32;
        v7 = a1->f0xb6e_8 == 0 ? v6 : (v6 < 50 ? v6 : 50);
        if ((uint32_t)sub_144dc06c0(a2->f0xc44_32) > v7) {
            *(uint32_u *)a3 = v2;
            return 1;
        }
    }
    v8 = a2->f0xc48_32;
    if ((v8 <= v4 || v5 >= v8 || v8 <= a1->f0xc48_32) && (a1->f0xb28_8 != 1 || a1->f0xbbd_8 != 0)) {
        return 0;
    }
    *(uint32_u *)a3 = v2;
    return 1;
}

int32_t sub_14090f550(struct s_14090f550_0 *a1, struct s_14090f550_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v11;
    int32_t v4;
    float v6, v7, v9, v10;
    uint128_t v8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x1940_64 + 48) != 0 || a1->f0xbbc_8 != 0), 0)) {
        return v1;
    }
    v2 = ((char *)((void *)a1)) + 2764;
    v3 = sub_1454198e0(((struct s_140341340_1 *)(v2)), a2);
    if ((a2->f0xe8_32 & 0x380000) == 0x180000) {
        v4 = 0;
    } else {
        v4 = a1->f0xb60_32;
    }
    if (v4 <= 2 && (uint32_t)v3 != a1->f0xd64_32) {
        return v1;
    }
    if (__builtin_expect(!!(v4 > 1 || a1->f0xb7d_8 == 0), 1)) {
        if (v4 < 1) {
            v5 = (void *)&g_14a94fce8;
            v6 = *(float_u *)&g_14a94fcd8;
        } else if (v4 < 2) {
            v5 = (void *)&g_14a94fcec;
            v6 = *(float_u *)&g_14a94fcdc;
        } else if (v4 < 3) {
            v5 = (void *)&g_14a94fcf0;
            v6 = *(float_u *)&g_14a94fce0;
        } else {
            v5 = (void *)&g_14a94fcf4;
            v6 = *(float_u *)&g_14a94fce4;
        }
    } else {
        v5 = (void *)&g_14a94fce8;
        v6 = 0.0f;
    }
    v7 = *(float_u *)v5;
    if (__builtin_expect(!!(!(v6 >= (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0xc50_32) * 0.001f)), 0)) {
        a1->f0xc50_32 = *(uint32_u *)&g_14abbef40;
        ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a2, v2,   &v8);
        v9 = as_f32((uint32_t)v8) - a1->f0xd60_f32;
        v10 = f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9);
        if (__builtin_expect(!!(v10 > 0.05f), 0)) {
            v11 = sub_144dc06c0(a1->f0xc54_32);
            if ((float)(int64_t)(uint64_t)(uint32_t)v11 * 0.001f > *(float_u *)&g_14a94fcf8) {
                return v1;
            }
        }
        v1 = (rsi & 0xffffffffffffff00) | (uint8_t)(v10 > v7);
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_14090f6f0(void *a1, struct s_14090f6f0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v6, v8;
    float v5, v14, v18, v20;
    struct s_14090f6f0_32 *v7;
    uint32_t v9, v19;
    struct s_14090f6f0_33 *v10;
    uint8_t v11;
    struct s_14090f6f0_34 *v12;
    struct s_14090f6f0_35 *v13;
    struct s_14090f6f0_36 *v15;
    bool v16;
    uint64_t v17;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 3328), *(uint128_u *)(((char *)(a1)) + 2784));
    v2 = v_fmul32x4(v1, v1);
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 2939) == 1), 0)) {
        v3 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    } else {
        v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 2929) != 1), 1)) {
        v7 = (struct s_14090f6f0_32 *)sub_144fa1860(a2->f0x9c_32);
        if (__builtin_expect(!!(v7 != NULL && (v7->f0xe40_64 & 0x40000000010) != 0), 0)) {
            return 0;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(a2, 0,   &v8);
        v9 = a2->f0x9c_32;
        v10 = (struct s_14090f6f0_33 *)sub_144dd79f0(v9);
        if (__builtin_expect(!!(v10 != NULL), 1)) {
            if (v10->f0x80_32 == 4) {
                v11 = 1;
                goto L_b13;
            }
        }
        v12 = (struct s_14090f6f0_34 *)sub_144d9f7c0(v9);
        if (v12 == NULL) {
            v11 = 0;
        } else if (v12->f0x2678_64 == 0 || v12->f0x2680_64 == 0) {
            v11 = 0;
        } else {
            v13 = (struct s_14090f6f0_35 *)v12->f0x2688_64;
            if (__builtin_expect(!!(v13 == NULL), 1)) {
                v11 = 0;
            } else if (v13->f0x30_32 == 512) {
                v14 = *(float_u *)&g_14a94fd20;
                if (__builtin_expect(!!(v5 > v14 * v14), 0)) {
                    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                }
                v11 = 0;
            } else {
                v11 = 0;
            }
        }
    L_b13:
        v15 = (struct s_14090f6f0_36 *)v10->f0x11e8_64;
        v16 = v15 == NULL;
        if (__builtin_expect(!!(!v16 && v15->f0x2614_8 == 1), 0)) {
            if (*(float_u *)&g_14a94fd10 > v15->f0x25c4_f32) {
                v17 = 2712;
                goto L_b17;
            }
        }
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 2926) != 0), 1)) {
            v17 = 2716;
        } else {
            v17 = v11 == 0 ? (as_f32((uint32_t)v8) > 1.501f ? (uint64_t)2720 : 2708) : 2724;
        }
    L_b17:
        v18 = *(float_u *)(((char *)(a1)) + v17);
        v19 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v5 > v18 * v18), 0)) {
            return v19;
        }
        if ((v11 | v16) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(v15)), 128) == 0) {
            if ((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(v15)), 4096) == 0) {
                return 0;
            }
        }
        if (v5 > *(float_u *)&g_14a94fd20) {
            return v19;
        }
        return 0;
    }
    v20 = *(float_u *)(g_14a94fc58 + (*(uint8_t *)(((char *)(a1)) + 2930) == 0 ? ((uint64_t)((uint32_t)*(uint8_t *)(((char *)(a1)) + 2926) & 1) << 2) + 188 : 196));
    if (__builtin_expect(!!(!(v5 > v20 * v20)), 1)) {
        return 0;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}

void sub_14090f910(struct s_14090f910_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 5136;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(((char *)(v5)) + 32) = 8;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(((char *)(v5)) + 352) = 8;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(((char *)(v5)) + 672) = 8;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(((char *)(v5)) + 992) = 8;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(((char *)(v5)) + 1312) = 8;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(((char *)(v5)) + 1632) = 8;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(((char *)(v5)) + 1952) = 8;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(((char *)(v5)) + 2272) = 8;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(((char *)(v5)) + 2592) = 8;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(((char *)(v5)) + 2912) = 8;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(((char *)(v5)) + 3232) = 8;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(((char *)(v5)) + 3552) = 8;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(((char *)(v5)) + 3872) = 8;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(((char *)(v5)) + 4192) = 8;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(((char *)(v5)) + 4512) = 8;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint64_u *)(((char *)(v5)) + 4832) = 8;
            }
            v4 = v4 + 5136;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    a1->f0x30_8 = 0;
    a1->f0x10_32 = 0xffffffff;
    sub_14090fb80(((struct s_14090fb80_0 *)(((char *)((void *)a1)) + 20))); return;
}

void sub_14090fb80(struct s_14090fb80_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 4;
    a1->f0x0_32 = 0;
    if ((void *)a1 != &g_14a94ff74) {
        *(uint64_u *)v1 = *(uint64_u *)&g_14a94ff78;
        a1->f0xc_64 = *(uint64_u *)&g_14a94ff80;
    }
    a1->f0x18_32 = 0;
    return;
}

void sub_14090fbc0(struct s_14090fbc0_0 *a1)
{
    int32_t v1;
    struct s_14090fbc0_32 *v2;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[16];
    uint8_t local_18[16];

    if (__builtin_expect(!!(a1->f0x1940_64 == 0 || a1->f0x19b0_8 != 1), 1)) {
        return;
    }
    v1 = a1->f0x1a14_32;
    if (v1 >= 0) {
        v2 = (struct s_14090fbc0_32 *)a1->f0xda0_64;
        if ((int32_t)v2->f0x4_32 > v1) {
            local_30 = 0;
            local_2c = v1;
            if ((uint8_t)sub_144e2ed90(v2, (uint32_t)v1, 1.0f, (uint128_t)a1->f0x1998_32 ^ u128(0x8000000080000000, 0x8000000080000000), ((uint64_t)(local_18)), ((uint64_t)(local_28)), ((uint64_t)(&local_30)), ((uint64_t)(&local_2c))) != 0) {
                sub_143540d30(((struct s_140907750_32 *)(a1->f0x1940_64)), local_2c, local_30, ((struct s_140007b80_0 *)(((char *)((void *)a1)) + 6560)));
                sub_143540d30(((struct s_140907750_32 *)(a1->f0x1940_64)), a1->f0x1a14_32, 1.0f, ((struct s_140007b80_0 *)(((char *)((void *)a1)) + 2764)));
            }
        }
    }
    return;
}

void sub_14090fca0(struct s_14090fca0_0 *a1, struct s_14090fca0_1 *a2)
{
    uint128_t xmm10;
    uint128_t v1, v2, v3, v4, v7, v8, v9, v12, v15, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint64_t v5, v11;
    void *v6;
    float v10, v13;
    bool v14;
    uint32_t v16, v18;
    int32_t v17;
    uint32_t local_160;
    uint8_t local_15c[20];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (a1->f0xb70_8 == 1) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 3328);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0), 0)) {
            v1 = 0;
        } else {
            v3 = *(uint128_t *)(((char *)((void *)a1)) + 3280);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
                v1 = 0;
            } else {
                v4 = *(uint128_t *)(((char *)((void *)a1)) + 3312);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
                    v1 = 0;
                } else {
                    local_d8 = v4;
                    local_e8 = v3;
                    local_f8 = v2;
                    ((void (*)(FD_ANYARGS))sub_140910160)(&local_f8, &local_e8, &local_d8, &local_160, &local_148,   &v5);
                    if ((uint8_t)v5 != 0) {
                        v6 = ((char *)((void *)a1)) + 3344;
                        v7 = *(uint128_t *)v6;
                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0 || (v8 = v_fsub32x4(v7, v2), v9 = v_fmul32x4(v8, v8), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.0025000002f))), 0)) {
                            v10 = as_f32((uint32_t)xmm10);
                            v12 = __clobbered_xmm2;
                            v11 = 0;
                        } else {
                            local_118 = v3;
                            local_128 = v2;
                            local_138 = *(uint128_t *)v6;
                            ((void (*)(FD_ANYARGS))sub_140910160)(&local_138, &local_128, &local_118, local_15c, &local_108,   &v11);
                            v10 = *(float_u *)local_15c;
                            v12 = local_108;
                        }
                        v13 = as_f32(local_160);
                        v14 = ((uint8_t)v11 & (v13 > v10)) != 0;
                        if (!v14) {
                            v10 = v13;
                        }
                        v15 = local_148;
                        if (!v14) {
                            v12 = v15;
                        }
                        v16 = a2->f0x2034_32;
                        *(uint128_t *)&local_15c[4] = v12;
                        v17 = a1->f0xcc8_32;
                        if (__builtin_expect(!!(v17 >= (int32_t)a1->f0xdac_32), 0)) {
                            v18 = 0;
                        } else {
                            v18 = *(uint32_u *)(((char *)((void *)a1)) + (uint64_t)(uint32_t)v17 * 12 + 3504);
                        }
                        v19 = v_fsub32x4(v3, v2);
                        v20 = v_fmul32x4(v19, v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(__clobbered_xmm3, __clobbered_xmm3)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)));
                        v21 = v_fmul32x4(v19, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        v22 = v_shuffle32x4(v20, v20, 1, 0, 7, 7);
                        v23 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v22, v21), v_fadd32x4(v21, v22), 0, 4, 1, 5), v19, 2, 1, 6, 7), v_fsub32x4(v15, v2)), 0, 0, 1, 2, 7);
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        v25 = sub_14541e760(v13, 1.5f, 4.0f, 0.0f, 0x3f800000, 0);
                        v26 = v_fsub32x4(v4, v3);
                        v27 = (uint32_t)v25;
                        v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        v31 = rsqrtps(v30);
                        v32 = *(uint128_t *)(((char *)((void *)a1)) + 3296);
                        *(uint128_t *)(((char *)((void *)a1)) + 3184) = v2;
                        v33 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v26), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v19);
                        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        v37 = rsqrtps(v36);
                        v38 = *(uint128_t *)&local_15c[4];
                        *(uint128_t *)(((char *)((void *)a1)) + 3200) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v36), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33), v32);
                        *(uint128_t *)(((char *)((void *)a1)) + 3216) = v38;
                        a1->f0xca0_f32 = v10;
                        a1->f0xca4_32 = 0;
                        a1->f0xca8_32 = v18;
                        a1->f0xcac_32 = v16;
                        a1->f0xcb0_8 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                        return;
                    }
                    v1 = 0;
                }
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 3216) = v1;
    a1->f0xca0_64 = 0;
    return;
}

void sub_140910160(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v9, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v33, v35, v36, v37, v40, v41, v42;
    float v7, v8, v10, v11, v15, v16, v32, v34, v38, v39, v43;

    v1 = (void *)a5;
    v3 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v4 = v_fsub32x4(v3, v2);
    if (__builtin_expect(!!(!(0.0f >= f32_max_x86(as_f32((uint32_t)v4 ^ 0x80000000), as_f32((uint32_t)v4)))), 1)) {
        v5 = *(uint128_t *)a3;
        v6 = v_fsub32x4(v5, v3);
        if (__builtin_expect(!!(!(0.0f >= f32_max_x86(as_f32((uint32_t)v6 ^ 0x80000000), as_f32((uint32_t)v6))) && (v7 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)), !(0.0f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))) && (v8 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)), !(0.0f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)))), 1)) {
            v9 = v_fdiv32x4(v_shuffle32x4(v6, v4, 5, 1, -1, -1), v_shuffle32x4(v4, v6, 0, 4, -1, -1));
            v10 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
            v11 = as_f32((uint32_t)v9) - v10;
            if (__builtin_expect(!!(!(1e-12f > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11))), 1)) {
                v12 = v_fsub32x4(v2, v5);
                v13 = v_fadd32x4(v3, v2);
                v14 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
                v15 = v10 - as_f32((uint32_t)v9);
                v16 = f32_fma(v10, f32_fma(as_f32((uint32_t)v9), as_f32((uint32_t)v14), as_f32((uint32_t)v13)), -(as_f32((uint32_t)v9) * (as_f32((uint32_t)v5) + as_f32((uint32_t)v3)))) / (v15 + v15);
                v17 = insert128(v14, as_u32(v16), 0, 32);
                v18 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
                v19 = v_shuffle32x4(v_shuffle32x4(v2, v_shuffle32x4(v17, insert128(v18, as_u32(f32_fma(0.5f, as_f32((uint32_t)v18), f32_fma(as_f32((uint32_t)v13), 0.5f, -v16) / as_f32((uint32_t)v9))), 0, 32), 0, 4, 2, 3), 4, 5, 2, 3), v17, 0, 1, 2, 4);
                v20 = v_fsub32x4(v19, v2);
                v21 = v_fsub32x4(v19, v3);
                v22 = v_fsub32x4(v19, v5);
                v23 = v_fmul32x4(v20, v20);
                v24 = v_fmul32x4(v21, v21);
                v25 = v_fmul32x4(v22, v22);
                v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                v30 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v27, v29) & (uint32_t)v_fcmp_olt32x4(v27, v31)) & 1) != 0) {
                    v32 = as_f32((uint32_t)v27);
                } else if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v29, v27) & (uint32_t)v_fcmp_olt32x4(v29, v31)) & 1) != 0) {
                    v32 = as_f32((uint32_t)v29);
                } else {
                    v33 = (uint32_t)v_fcmp_olt32x4(v31, v27) & (uint32_t)v_fcmp_olt32x4(v31, v29);
                    v32 = as_f32((uint32_t)v_select32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v31, v27));
                }
                v34 = as_f32(rsqrtss(as_u32(v32)));
                *(float_u *)a4 = f32_max_x86(*(float_u *)&g_14a94fb9c, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(v34 * v34 * v32, -0.5f, 0.5f), v34, v34) * v32)));
                *(uint128_t *)v1 = v19;
                return;
            }
        }
    }
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v35 = *(uint128_t *)a3;
    v36 = v_fsub32x4(*(uint128_t *)a1, v35);
    v37 = v_fmul32x4(v36, v36);
    v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
    v39 = as_f32(rsqrtss(as_u32(v38)));
    v40 = v_fsub32x4(*(uint128_t *)a2, v35);
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = as_f32(rsqrtss((uint32_t)v42));
    *(float_u *)a4 = f32_min_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v42)), 0, 32) & insert128(v42, as_u32(f32_fma(f32_fma(-0.5f, v43 * v43 * as_f32((uint32_t)v42), 0.5f), v43, v43) * as_f32((uint32_t)v42)), 0, 32))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v38) & as_u32(f32_fma(f32_fma(-0.5f, v39 * v39 * v38, 0.5f), v39, v39) * v38)));
    return;
}

int32_t sub_140910400(struct s_140910400_0 *a1, struct s_140910400_1 *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v12, v14, v15, v20, v24, v34, v35, v36, v37, v38, v44, v46,
        v47, v50, v52, v57, v58, v59, v60, v61, v62, v63;
    uint64_t v2, v39, v42, v66;
    uint8_t v10, v41;
    uint32_t v11, v19, v23, v30, v31, v32, v54, v65;
    float v13, v40, v48, v49, v51, v53, v55, v56;
    void *v16, *v26, *v33, *v67;
    int32_t v17, v22, v25, v27, v28, v29;
    bool v18;
    struct s_140910400_32 *v21;
    struct s_145149940_0 *v43;
    struct s_140910400_33 *v45;
    struct s_145149940_0 *v64;
    uint8_t local_159;
    uint32_t local_158;
    uint8_t local_154[12];
    uint8_t local_144[12];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[24];
    uint8_t local_fc[4];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = sub_140910c30(a1, a2);
    v2 = (uint64_t)a1 + 3280;
    *(uint32_u *)local_144 = 0;
    *(uint32_u *)local_154 = 0;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 2784);
    local_e8 = v3;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    local_128 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v9 = *(uint128_t *)v2;
    v10 = a1->f0xd47_8;
    v11 = (uint32_t)sub_144e2ed90(((struct s_140513ef0_32 *)(a1->f0xda0_64)), a1->f0xcc4_32, a1->f0xd40_32, v1, ((uint64_t)(&local_e8)), ((uint64_t)(&local_128)), ((uint64_t)(local_154)), ((uint64_t)(local_144)));
    if (__builtin_expect(!!(a1->f0xb70_8 == 1), 0)) {
        v12 = v_fsub32x4(v3, local_e8);
        v13 = f32_min_x86(as_f32((uint32_t)v1), 0.75f);
        v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (v13 * v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
            v11 = (uint32_t)sub_144e2ed90(((struct s_140513ef0_32 *)(a1->f0xda0_64)), a1->f0xcc4_32, a1->f0xd40_32, as_f32((uint32_t)v1) * 5.0f, ((uint64_t)(&local_e8)), ((uint64_t)(&local_128)), ((uint64_t)(local_154)), ((uint64_t)(local_144)));
        }
    }
    *(uint128_t *)v2 = local_e8;
    v16 = ((char *)((void *)a1)) + 3296;
    *(uint128_t *)v16 = local_128;
    v17 = *(uint32_u *)local_144;
    a1->f0xcc8_32 = v17;
    a1->f0xd46_16 = 0;
    v18 = (uint8_t)v11 == 0;
    if (__builtin_expect(!!(v18 || a1->f0xb7c_8 != 0), 0)) {
        v19 = v17;
        v20 = __clobbered_xmm2;
    } else {
        v21 = (struct s_140910400_32 *)a1->f0xa20_64;
        if (__builtin_expect(!!(v21 == NULL || (v21->f0x20_8 & 1) == 0), 1)) {
            v19 = v17;
            v20 = __clobbered_xmm2;
        } else {
            v22 = a1->f0xcc4_32;
            *(uint64_u *)&local_144[4] = v2;
            local_159 = v10;
            if (__builtin_expect(!!(v17 < v22), 0)) {
                v19 = v17;
                v2 = *(uint64_u *)&local_144[4];
                v20 = __clobbered_xmm2;
            } else {
                v23 = a1->f0xdac_32;
                v24 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                v25 = v22 + 1;
                v26 = ((char *)((void *)a1)) + 3504;
                *(ptr_u *)&local_118[16] = v16;
                v27 = v23 - 1;
                v28 = v27 >= v25 ? v25 : v27;
                v29 = v28 > v17 ? v28 : v17;
                *(uint32_u *)&local_154[4] = v29 + 1;
                v30 = v28;
                for (;;) {
                    local_158 = v30;
                    local_d8 = v24;
                    sub_144dc3790(&local_d8, local_118);
                    v31 = local_158;
                    if (*(uint8_t *)(((char *)(v26)) + (uint64_t)v31 * 12 + 10) == 1) break;
                    v32 = v31 + 1;
                    if (__builtin_expect(!!(*(uint32_u *)&local_154[4] == v32), 1)) {
                        v19 = v29;
                        v2 = *(uint64_u *)&local_144[4];
                        v20 = __clobbered_xmm2;
                        goto L_b5;
                    }
                    v30 = v32;
                }
                v33 = (void *)(a1->f0xda0_64 + (uint64_t)v31 * 80 + 16);
                *(ptr_u *)&local_154[4] = v33;
                sub_145149940(((struct s_1402b1050_0 *)(v33)), &local_f8, 0);
                v34 = *(uint128_t *)local_118;
                v35 = local_f8;
                v36 = v_fsub32x4(v35, v34);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
                if (v39 == 0) {
                    v40 = a1->f0xab4_f32;
                } else if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_1454198e0)(v39 + 5264, a2, 0)   > 2) {
                    v40 = 0.8f;
                } else {
                    v40 = a1->f0xab4_f32;
                }
                v41 = local_159;
                v42 = *(uint64_u *)&local_144[4];
                if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > v40 * v40)), 0)) {
                    sub_145149940(((struct s_1402b1050_0 *)(*(uint64_u *)&local_154[4])), &local_138, 1);
                    v43 = ((struct s_1402b1050_0 *)(*(ptr_u *)&local_154[4]));
                    *(uint128_t *)*(uint64_u *)&local_118[16] = v_fsub32x4(local_138, v35);
                    sub_145149940(v43, &local_138, 3);
                    v44 = v_fsub32x4(local_138, v35);
                    if (__builtin_expect(!!(v41 != 0), 0)) {
                        v45 = (struct s_140910400_33 *)sub_144e371c0(a2->f0x9c_32);
                        if (v45 != NULL) {
                            (void)(atomic_xchg8((uint64_t)&v45->f0x62_8, 1));
                        }
                        v46 = v_fsub32x4(v9, v34);
                        v47 = ((float (*)(FD_ANYARGS))sub_144f7b090)(v46, v_shuffle32x4(v46, v46, 1, 1, 3, 3), 3);
                        v48 = as_f32((uint32_t)sub_144f7b090(v44, v_shuffle32x4(v44, v44, 1, 1, 3, 3))) - as_f32((uint32_t)v47);
                        v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v48), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v50 = fmodf(v49 + v48, 6.2831855f);
                        v51 = as_f32((uint32_t)v50) - v49;
                        v52 = v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v51 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v50, as_u32(v51), 0, 32));
                        v53 = f32_max_x86(as_f32((uint32_t)v52 ^ 0x80000000), as_f32((uint32_t)v52));
                        if (!(v53 > 0.017453292f * a1->f0xab8_f32)) {
                            v54 = local_158;
                        } else {
                            v55 = 0.017453292f * a1->f0xabc_f32;
                            if (!(v55 > v53)) {
                                v54 = local_158;
                            } else {
                                v56 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) == 0.0f), 0, 32) & 0x3f800000)), v55, as_f32((uint32_t)v47));
                                v57 = v_select32x4(insert128(0x3c8efa35, (uint32_t)-(int32_t)(v56 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56 + 3.1415927f), insert128(0x3c8efa35, as_u32(v56), 0, 32), insert128(0x3c8efa35, as_u32(v56 + 6.2831855f), 0, 32)), insert128(0x3c8efa35, as_u32(v56 + -6.2831855f), 0, 32));
                                v58 = cosf(v57);
                                v59 = as_u128(sinf(v57)) ^ u128(0x8000000080000000, 0x8000000080000000);
                                v44 = v_shuffle32x4(v_shuffle32x4(v59, v58, 0, 4, -1, -1), v59, 0, 1, -1, 4);
                                v54 = local_158;
                            }
                        }
                    } else {
                        v54 = local_158;
                    }
                    v60 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v63 = rsqrtps(v62);
                    v20 = v_fmul32x4(v63, v63);
                    *(uint128_t *)v2 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v20, v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v_fadd32x4(v44, v44), v34);
                    a1->f0xcc8_32 = v54;
                    a1->f0xd46_8 = 1;
                    v19 = v29;
                    v2 = v42;
                } else {
                    v64 = ((struct s_1402b1050_0 *)(*(ptr_u *)&local_154[4]));
                    *(uint128_t *)v42 = local_f8;
                    sub_145149940(v64, &local_138, 1);
                    v65 = local_158;
                    *(uint128_t *)v16 = v_fsub32x4(local_138, v35);
                    a1->f0xcc8_32 = v65;
                    a1->f0xd46_16 = 257;
                    v19 = v29;
                    v2 = v42;
                    v20 = __clobbered_xmm2;
                }
            }
        }
    }
L_b5:
    if (__builtin_expect(!!(a1->f0xb70_8 != 0), 0)) {
        *(uint128_t *)(((char *)((void *)a1)) + 3312) = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 3344) = 0;
    } else {
        *(uint128_t *)local_118 = v3;
        v66 = sub_144e2ed90(((struct s_140513ef0_32 *)(a1->f0xda0_64)), a1->f0xcc4_32, a1->f0xd40_32, v1 ^ u128(0x8000000080000000, 0x8000000080000000), ((uint64_t)(local_118)), ((uint64_t)(&local_f8)), ((uint64_t)(local_fc)), ((uint64_t)(&local_138)));
        v67 = ((char *)((void *)a1)) + 3344;
        if (__builtin_expect(!!((uint8_t)v66 == 0), 1)) {
            *(uint128_t *)v67 = 0;
        } else {
            *(uint128_t *)v67 = *(uint128_t *)local_118;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 3312) = *(uint128_t *)((uint8_t)sub_144e2ed90(((struct s_140513ef0_32 *)(a1->f0xda0_64)), v19, *(uint32_u *)local_154, v1, ((uint64_t)(&local_e8)), ((uint64_t)(&local_128)), ((uint64_t)(local_154)), ((uint64_t)(local_144))) == 0 ? v2 : (uint64_t)&local_e8);
        v20 = __clobbered_xmm2;
    }
    if (v18) {
        *(v256_u *)(((char *)((void *)a1)) + 3360) = v256(0, 0, 0, 0);
        sub_140910b80(a1, a2);
    } else {
        if (__builtin_expect(!!(a1->f0xb74_8 == 1), 0)) {
            sub_140916e20(a1, a2, v1);
            v20 = __clobbered_xmm2;
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 3360) = *(uint128_t *)v2;
            *(uint128_t *)(((char *)((void *)a1)) + 3376) = *(uint128_t *)(((char *)((void *)a1)) + 3312);
        }
        sub_140910b80(a1, a2);
        sub_140910e70(a1, a2, v20);
    }
    return v11;
}

void sub_140910b80(struct s_140910b80_0 *a1, void *a2)
{
    struct s_140910b80_32 *v1;
    int32_t v2;
    uint128_t v3, v4, v6;
    float v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    a1->f0xcc0_8 = 0;
    if (a1->f0xbbb_8 == 1) {
        v1 = (struct s_140910b80_32 *)a1->f0xda0_64;
        v2 = v1->f0x4_32;
        if (v2 >= 1) {
            sub_145149940(((struct s_1402b1050_0 *)(((char *)((void *)v1)) + (int64_t)v2 * 80 - 64)), &local_28, 3);
            local_48 = *(uint128_t *)(((char *)(a2)) + 112);
            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_48, &local_38, 3);
            v3 = v_fsub32x4(local_28, local_38);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = *(float_u *)&g_14a94fd50;
            v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            if (__builtin_expect(!!(v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))), 0)) {
                a1->f0xcc0_8 = 1;
            }
        }
    }
    return;
}

float sub_140910c30(void *a1, struct s_140910c30_1 *a2)
{
    uint128_t v1, v2, v10, v13, v18, v20;
    struct s_140910c30_32 *v3;
    uint64_t v4, v6, v19;
    uint8_t v5, v7, v11;
    bool v8, v12, v14, v15;
    void *v9, *v16;
    struct s_1450b0320_0 *v17;
    uint8_t local_5c[4];

    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 2937) != 0), 0)) {
        v1 = 0x3fb33333;
    } else if (*(uint8_t *)(((char *)(a1)) + 2929) == 1) {
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v2);
        v1 = sub_14541e760(v2, 3.0f, 15.0f, 1.0f, 0x40400000, 0);
    } else {
        v3 = (struct s_140910c30_32 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v3 == NULL) {
            v1 = 0x3f800000;
        } else {
            v4 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
            v5 = v4;
            v6 = sub_144f14c70(v3->f0x14_32, 1);
            v7 = (uint8_t)v4 ^ 1;
            v8 = (uint8_t)v6 != 0;
            if (!v8 && (uint8_t)v4 == 1) {
                if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1454198d0)(v3, 1)   != 0), 0)) {
                    v5 = (uint8_t)sub_145268800(a2);
                } else {
                    v5 = 0;
                }
            }
            v9 = ((char *)((void *)v3)) + 5264;
            v10 = sub_144e2d5a0(((struct s_140341340_1 *)(v9)), a2, local_5c, 2, 0);
            if (__builtin_expect(!!(v8), 0)) {
                v11 = 0;
            } else {
                v11 = (uint32_t)sub_1454198e0(((struct s_140341340_1 *)(v9)), a2) > 2;
            }
            v12 = v11 != 0;
            if (v12) {
                v13 = 0x40400000;
            } else {
                v13 = 0x3fd9999a;
            }
            v14 = (uint8_t)v4 != 0;
            if (!v14) {
                v13 = 0x3fd9999a;
            }
            v15 = (v7 | v5) != 0;
            if (!v15) {
                v10 = insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v10))), 0, 32);
            }
            v16 = ((char *)(a1)) + 2700;
            v17 = ((struct s_140280e60_34 *)(*(ptr_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584)));
            if (v17 == NULL) {
                v18 = 0x3f19999a;
            } else if ((uint8_t)sub_1450b0320(v17, 0) == 0) {
                v18 = 0x3f19999a;
            } else {
                v16 = (void *)&g_14a94fd44;
                v18 = 0x3e4ccccd;
            }
            v19 = (v14 ? (v5 != 0 ? (uint64_t)228 : 216) : 220) + (uint64_t)&g_14a94fc58;
            v20 = sub_14541e760(v10, v18, *(uint32_u *)&g_14a94fd48, *(uint32_u *)v16, *(uint32_u *)(v15 ? v19 : (v12 ? v19 : (uint64_t)a1 + 2704)), 0);
            v1 = (uint128_t)as_u32(f32_max_x86(*(float_u *)&g_14a94fd40, as_f32((uint32_t)v20)));
        }
    }
    return as_f32((uint32_t)v1);
}

void sub_140910e70(struct s_140910e70_0 *a1, struct s_140910e70_1 *a2, uint128_t a3)
{
    uint128_t xmm1;
    struct s_144e2ed90_0 *v1;
    uint32_t v2, v3, v33;
    uint128_t v4, v5, v6, v7, v8, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32;
    float v9, v10, v12, v13;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[16];
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[16];
    uint8_t local_2f0[216];
    uint8_t local_218[392];
    uint8_t local_90[24];

    if ((int32_t)a1->f0xb60_32 >= 3) {
        sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 6700, 0); return;
    }
    if (sub_144d9f7c0(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_144e2ed90_0 *)a1->f0xda0_64;
    if (v1 != NULL) {
        v2 = a1->f0xd40_32;
        v3 = a1->f0xcc4_32;
        sub_144e2e720(v1, v3, v2, 2.0f, ((uint64_t)(&local_488)), ((uint64_t)(local_4a8)));
        sub_144e2e720(v1, v3, v2, 4.0f, ((uint64_t)(&local_498)), ((uint64_t)(local_4a8)));
        xmm1 = local_488;
        a3 = local_498;
    }
    v4 = v_fsub32x4(xmm1, a3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
        sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 6700, 0);
        return;
    }
    v7 = v_fsub32x4(a3, xmm1);
    v8 = atan2f(v4, v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    v9 = as_f32((uint32_t)v8) - as_f32((uint32_t)sub_1409112e0(a2));
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v11 = fmodf(v10 + v9, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    v13 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32)));
    if (0.2f > f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)) {
        sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 6700, 0);
        return;
    }
    v14 = (uint32_t)v8;
    v15 = (uint128_t)as_u32(as_f32((uint32_t)v8) * 0.63661975f);
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v18 = v_ftosi_rtz32x4(v_fadd32x4(v16, v17));
    v19 = v_sitof32x4(v18);
    v20 = v_fmuladd32x4(v19, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v14, v14, 0, 0, 0, 0)));
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
    v23 = v18 & u128(0x100000001, 0x100000001);
    v24 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v_select32x4(v_eq32x4(v23, 0), v22, v24);
    v26 = v_select32x4(v_sub32x4(0, v23), v22, v24);
    v27 = v_select32x4(v_eq32x4(v_sub32x4(v18, v_eq32x4(v17, v17)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
    v28 = v_fmul32x4(v_select32x4(v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v29 = v_fmul32x4(v_shuffle32x4(v27, v27, 1, 0, 7, 7), 0x3f800000);
    v30 = v_fsub32x4(v29, v28);
    v31 = v_fadd32x4(v28, v29);
    local_4c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_4c8, local_478);
    v32 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 0, 6, 5), v30, 5, 1, -1, 3), u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)local_478);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2, local_478, v30, v26)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_478)), 0x34c53e77);
        if (*(uint8_t *)local_478 != 0) {
            v33 = *(uint32_u *)&local_478[4];
            if (v33 != -1) {
                sub_144fb4f10(((struct class_146699e40 *)(class_1462e6510__vf21((struct class_1462e6510 *)a2))), local_478, v33);
                v32 = v_shuffle32x4(v32, (uint128_t)*(uint32_u *)&local_478[8], 0, 1, 4, 3);
            }
        }
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_218)));
    local_4b8 = v32;
    sub_145338810(((struct s_1401013c0_1 *)(local_218)), &local_4b8);
    sub_140908a10(((struct s_140908a10_0 *)(local_478)), 0, 3, 1000, ((uint64_t)(local_218)), 1, 1);
    sub_1452a2530(a2, ((char *)((void *)a1)) + 6700, ((struct s_1401013c0_1 *)(local_478)), 1);
    sub_1452a2430(local_2f0);
    sub_1452a2430(local_90);
    return;
}

uint128_t sub_1409112e0(struct s_1409112e0_0 *a1)
{
    uint64_t v1;
    struct s_1409112e0_32 *v2;
    uint32_t v3;
    uint128_t v4;
    uint128_t local_18;

    v1 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
    if (v1 == 0) {
        return atan2f(a1->f0x44_32, a1->f0x54_32);
    }
    v2 = (struct s_1409112e0_32 *)sub_145033e90(((void *)(v1)));
    local_18 = *(uint128_t *)v2;
    v3 = v2->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_18, v3, 1,   &v4);
    return v4;
}

int8_t sub_140911340(uint8_t a1, struct s_140911340_1 *a2)
{
    uint8_t v1;
    float v2;

    if (__builtin_expect(!!((((a2 == NULL) | ~a1) & 1) != 0), 1)) {
        return 0;
    }
    v1 = 1;
    if (4.0f > a2->f0x2810_f32) {
        return v1;
    }
    v2 = a2->f0x90_f32;
    if (__builtin_expect(!!(v2 >= 0.0f), 0)) {
        if (__builtin_expect(!!(2.0f > v2), 1)) {
            return v1;
        }
    }
    return 0;
}

void sub_140911390(struct s_140911390_0 *a1, struct s_140916c30_0 *a2)
{
    uint8_t v1;
    uint64_t v2, v4;
    struct s_140911390_32 *v3;
    v256_t v5, v6;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a1->f0xb28_8;
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        if (a1->f0xb77_8 == 1) {
            if ((uint8_t)sub_140916c30(a2, &local_14, ((uint64_t)(&local_18)), &local_1c, ((uint64_t)(&local_20))) == 0) {
                v2 = (__clobbered_rcx & 0xffffffffffffff00) | a1->f0xb28_8;
            } else {
                a1->f0xb30_32 = local_14;
                a1->f0xb2c_32 = local_18;
                a1->f0xb38_32 = local_1c;
                a1->f0xb34_32 = local_20;
                a1->f0xb28_8 = 1;
                v2 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
        }
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 1) == 0), 0)) {
        return;
    }
    v3 = (struct s_140911390_32 *)sub_145418d30(v2, a1->f0xb50_32);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        a1->f0xb20_64 = v3->f0xb20_64;
        *(v256_u *)(((char *)((void *)a1)) + 2816) = *(v256_u *)(((char *)((void *)v3)) + 2816);
        *(uint128_t *)(((char *)((void *)a1)) + 6480) = *(uint128_t *)(((char *)((void *)v3)) + 6480);
        a1->f0x195d_64 = v3->f0x195d_64;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 6504)), ((struct s_1400028d0_0 *)(((char *)((void *)v3)) + 6504)));
        a1->f0x1980_64 = v3->f0x1980_64;
        *(uint128_t *)(((char *)((void *)a1)) + 6544) = *(uint128_t *)(((char *)((void *)v3)) + 6544);
        if ((void *)v3 != a1) {
            a1->f0x19a0_64 = v3->f0x19a0_64;
            a1->f0x19a8_64 = v3->f0x19a8_64;
        }
        v4 = v3->f0x19b0_64;
        a1->f0x19b5_64 = v3->f0x19b5_64;
        a1->f0x19b0_64 = v4;
        v5 = *(v256_u *)(((char *)((void *)v3)) + 6624);
        v6 = *(v256_u *)(((char *)((void *)v3)) + 6656);
        *(v256_u *)(((char *)((void *)a1)) + 6592) = *(v256_u *)(((char *)((void *)v3)) + 6592);
        *(v256_u *)(((char *)((void *)a1)) + 6624) = v5;
        *(v256_u *)(((char *)((void *)a1)) + 6656) = v6;
    }
    return;
}

void sub_140911530(struct class_1466d7820 *a1, struct s_140911530_1 *a2, void *a3)
{
    int32_t v1, v4, v7, v16;
    struct s_140911530_32 *v2;
    struct s_140911530_33 *v3;
    struct s_140911530_34 *v5;
    struct s_140911530_35 *v6;
    void *v8;
    uint128_t v9, v15;
    uint8_t v10, v12, v13, v14;
    struct s_140911530_36 *v11;
    uint8_t local_c8[16];
    uint8_t local_ac;
    uint8_t local_ab;
    uint8_t local_aa;
    uint8_t local_a9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[24];

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v1) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144ed25d0(v1) != 0) {
        return;
    }
    v2 = (struct s_140911530_32 *)sub_144dd79f0(v1);
    v3 = (struct s_140911530_33 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        return;
    }
    v3->f0x28e3_8 = v3->f0x28e3_8 & 0xef;
    v4 = a2->f0x9c_32;
    v5 = (struct s_140911530_34 *)sub_144e63d10(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_140911530_35 *)v5->f0x928_64;
    if (v6 == NULL || v6->f0xc_8 != 4) {
        return;
    }
    if (0.35f > v6->f0x98_f32) {
        return;
    }
    v7 = a1->f0xd4_32;
    v8 = ((char *)((void *)a2)) + 112;
    v9 = *(uint128_t *)v8;
    local_78 = *(uint128_t *)a3;
    v10 = a1->f0x2ea_8;
    local_68 = v9;
    if ((uint8_t)sub_14092a0b0(v7, v10, &local_68, v4, ((uint64_t)(&local_78))) == 0) {
        return;
    }
    v11 = (struct s_140911530_36 *)v2->f0x13b0_64;
    sub_144b35b80(a2, v11, v3, &local_a9, ((uint64_t)(&local_aa)), ((uint64_t)(local_48)), ((uint64_t)(local_58)));
    if ((int32_t)(int16_t)v3->f0x28f8_16 + 1 >= (int32_t)v11->f0x14_32) {
        return;
    }
    *(uint128_u *)local_c8 = 0;
    sub_144b35d40(a1, a2, v11, v3, ((uint64_t)(&local_ab)), ((uint64_t)(&local_ac)), *(uint64_u *)local_c8, __unset(stack_40));
    v12 = local_a9;
    if (__builtin_expect(!!(v12 == 0), 0)) {
        v13 = local_ab;
        if (local_aa == 0) {
            if (__builtin_expect(!!((v13 & 1) != 0), 1)) {
                v14 = 1;
                if (local_ac != 0) {
                    return;
                }
                goto L_b17;
            }
        } else if ((v13 & 1) != 0) {
            v14 = 1;
            goto L_b17;
        }
        v14 = 0;
    } else {
        v14 = local_ab;
    }
    if (local_ac != 1 || local_aa != 0) {
        return;
    }
L_b17:
    v15 = *(uint128_t *)v8;
    v16 = a2->f0x9c_32;
    local_88 = v15;
    local_98 = *(uint128_t *)a3;
    if ((uint8_t)sub_144b36340(&local_88, v16, &local_98, &local_a8, (v12 | ~v14) & 1) != 0) {
        *(uint128_t *)a3 = local_a8;
        *(uint128_t *)(((char *)((void *)v3)) + 0x27a0) = local_a8;
        v3->f0x28e3_8 = v3->f0x28e3_8 | 0x10;
    }
    return;
}

void sub_140911750(struct class_1466d7820 *a1, struct s_140911750_1 *a2, float a3, struct s_140911750_3 *a4)
{
    uint64_t r13;
    uint32_t v1, v8, v11, v19, v41, v86, v87, v93;
    struct s_140911750_32 *v2;
    struct s_140911750_33 *v3;
    struct s_140911750_34 *v4;
    struct s_140911750_35 *v5;
    void *v6, *v94;
    struct s_140911750_36 *v7;
    uint128_t v9, v12, v15, v18, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v35, v37, v40, v43,
        v50, v51, v52, v53, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v72, v73,
        v74, v76, v77, v78, v82, v84, v85, v92;
    struct s_140911750_37 *v10;
    uint64_t v13, v17, v20, v44, v45, v49, v83;
    struct s_140911750_40 *v14;
    struct s_140911750_41 *v16;
    float v22, v32, v33, v34, v36, v38, v39, v42, v54, v55, v57, v70, v71, v75, v90, v91;
    struct s_140911750_38 *v46;
    uint8_t v47, v79, v88, v89;
    v256_t v48;
    struct s_14541a640_0 *v80;
    struct s_140912170_0 *v81;
    uint32_t local_21c;
    uint128_t local_218;
    uint8_t local_208[16];
    uint64_t local_1f0;
    uint128_t local_1e8;
    uint8_t local_1d8[120];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140911750_32 *)sub_144dd79f0(v1);
    if ((uint32_t)sub_144dc06c0(v2->f0x1614_32) < 2000) {
        return;
    }
    v3 = (struct s_140911750_33 *)v2->f0x13b0_64;
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x2030_8 & 0x10) == 0) {
        return;
    }
    v4 = (struct s_140911750_34 *)sub_144d9f7c0(v1);
    v5 = (struct s_140911750_35 *)v2->f0x11e8_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)((void *)a2)) + 112;
    local_108 = *(uint128_t *)v6;
    sub_144dc3790(&local_108, &local_1e8);
    v7 = (struct s_140911750_36 *)sub_144ecfea0(v4);
    local_118 = *(uint128_t *)v7;
    v8 = v7->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v8, 1,   &v9);
    v10 = (struct s_140911750_37 *)sub_144edcb10(v4);
    local_128 = *(uint128_t *)v10;
    v11 = v10->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v11, 1,   &v12);
    v13 = v5->f0x18_64;
    local_21c = as_u32(a3);
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = (struct s_140911750_40 *)sub_144e63d10(v1);
        if (__builtin_expect(!!(v14 == NULL), 0)) {
            v15 = 0;
        } else {
            v16 = (struct s_140911750_41 *)v14->f0x860_64;
            if (__builtin_expect(!!(v16 == NULL), 0)) {
                sub_144e40a00(v14, local_1d8);
                v15 = v_fsub32x4(*(uint128_t *)local_1d8, *(uint128_u *)(((char *)((void *)v14)) + 2096));
                r13 = (uint64_t)local_1d8;
            } else if ((v16->f0x1d_8 & 2) == 0) {
                sub_144e40a00(v14, local_1d8);
                v15 = v_fsub32x4(*(uint128_t *)local_1d8, *(uint128_u *)(((char *)((void *)v14)) + 2096));
                r13 = (uint64_t)local_1d8;
            } else {
                v17 = v14->f0x688_64;
                local_1f0 = 0xffffffff00000000;
                *(uint64_u *)local_1d8 = v17;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v18);
                v19 = (uint32_t)(uint16_t)v18 | 0x10000;
                if (!((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v14))->vf47(local_1d8, &local_1f0, v19) == 0)) {
                    sub_144e40a00(v14, local_1d8);
                    local_138 = *(uint128_t *)v6;
                    sub_144dc3790(&local_138, local_208);
                    v20 = local_1f0;
                    local_148 = *(uint128_t *)local_208;
                    sub_14551dd20(v20, &local_218, &local_148, v19);
                    v15 = v_fsub32x4(*(uint128_t *)local_1d8, local_218);
                    r13 = (uint64_t)local_1d8;
                } else {
                    sub_144e40a00(v14, local_1d8);
                    v15 = v_fsub32x4(*(uint128_t *)local_1d8, *(uint128_u *)(((char *)((void *)v14)) + 2096));
                    r13 = (uint64_t)local_1d8;
                }
            }
        }
        v21 = v_fmul32x4(v15, v15);
        if (__builtin_expect(!!(0.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))), 0)) {
            return;
        }
        v22 = as_f32((uint32_t)as_u128(atan2f(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v15, v15, 1, 1, 3, 3))));
    } else {
        v22 = as_f32((uint32_t)v12);
    }
    v23 = *(uint128_t *)a4;
    v24 = local_1e8;
    v25 = v_fsub32x4(v23, v24);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29);
    v31 = v_fmul32x4(v30, v25);
    v32 = as_f32((uint32_t)as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v25), v30, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v31, v31, 1, 1, 3, 3))));
    v33 = v32 - v22;
    v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33), 0x40490fdb, 0xc0490fdb));
    v35 = fmodf(v34 + v33, 6.2831855f);
    v36 = as_f32((uint32_t)v35) - v34;
    v37 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v35, as_u32(v36), 0, 32));
    v38 = v32 - as_f32((uint32_t)v9);
    v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38), 0x40490fdb, 0xc0490fdb));
    v40 = fmodf(v39 + v38, 6.2831855f);
    v41 = v4->f0x14a0_32;
    v42 = as_f32((uint32_t)v40) - v39;
    v43 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v42 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v40, as_u32(v42), 0, 32));
    v44 = sub_1450b0480(v5, 4096);
    local_f8 = v23;
    if ((uint8_t)sub_140912280(((struct s_1409121f0_0 *)(((char *)((void *)v5)) + 9520)), v37, v43, v41, ((uint64_t)(&local_f8))) == 0) {
        v45 = sub_1409121f0(((struct s_1409121f0_0 *)(((char *)((void *)v5)) + 9520)), v41);
        if (((uint8_t)v44 | (uint8_t)v45) == 0) {
            v5->f0x2650_64 = 0;
            *(v256_u *)(((char *)((void *)v5)) + 9824) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v5)) + 9848) = v256(0, 0, 0, 0);
        }
        v46 = (struct s_140911750_38 *)sub_144e371c0(a2->f0x9c_32);
        if (__builtin_expect(!!((((uint8_t)v45 ^ 1) | (v46 == NULL)) != 0 || (v46->f0x63_8 & 2) == 0), 0)) {
            v47 = 0;
        } else {
            *(uint64_u *)local_1d8 = 0;
            *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
            if (__builtin_expect(!!((uint8_t)sub_140923490(((struct s_1409121f0_0 *)(((char *)((void *)v5)) + 9520)), ((uint64_t)(uint32_t)v45 & 0xffffffffffffff00) | (uint8_t)((v5->f0x28e0_8 & 1) == 0), ((uint64_t)(local_1d8))) != 0), 0)) {
                v48 = *(v256_u *)local_1d8;
                *(v256_u *)(((char *)((void *)v5)) + 9840) = *(v256_u *)&local_1d8[32];
                *(v256_u *)&v5->f0x2650_64 = v48;
            } else if ((uint8_t)v44 == 0) {
                v5->f0x2650_64 = 0;
                *(v256_u *)(((char *)((void *)v5)) + 9824) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 9848) = v256(0, 0, 0, 0);
            }
            v47 = 1;
        }
        if ((uint8_t)v45 != 0) {
            if ((uint8_t)sub_1409127f0(((struct s_1409121f0_0 *)(((char *)((void *)v5)) + 9520)), ((struct s_1409127f0_1 *)(((char *)((void *)v5)) + 9808)), v37, v43) != 0) {
                v49 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                goto L_b53;
            }
        }
        local_218 = 0;
        if (v5->f0x2654_32 != 0) {
            if (v47 != 0) {
                v50 = *(uint128_t *)(((char *)((void *)v5)) + 9856);
                v51 = v_fsub32x4(v50, v24);
                v52 = v_fmul32x4(v51, v51);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = as_f32(rsqrtss((uint32_t)v53));
                v55 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v53)), 0, 32) & insert128(v53, as_u32(f32_fma(f32_fma(-0.5f, v54 * v54 * as_f32((uint32_t)v53), 0.5f), v54, v54) * as_f32((uint32_t)v53)), 0, 32)));
                ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a2, 0,   &v56);
                v57 = v55 - as_f32((uint32_t)v56);
                if (__builtin_expect(!!(!(as_f32((uint32_t)v37) > 0.0f)), 0)) {
                    v58 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
                    v59 = 0x3f80000000000000;
                    v60 = v_fmul32x4(v_shuffle32x4(v31, v31, 1, 2, 4, 7), 0x3f800000);
                } else {
                    v61 = v_fmul32x4(v31, 0x3f800000);
                    v58 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
                    v59 = 0x3f800000;
                    v60 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
                }
                v62 = v_fmuladd32x4(v_fneg32x4(v59), v58, v60);
                v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = rsqrtps(v65);
                v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v_fmul32x4(v62, u128(0x3f0000003f000000, 0x3f0000003f000000)), v31), v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0));
                v68 = v_fadd32x4(v24, v67);
                v69 = v_fmul32x4(v67, v67);
                local_218 = v68;
                v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
                v71 = as_f32(rsqrtss(as_u32(v70)));
                v72 = v_fsub32x4(v50, v68);
                v73 = v_fmul32x4(v72, v72);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v75 = as_f32(rsqrtss((uint32_t)v74));
                v76 = (uint128_t)as_u32(f32_max_x86(0.1f, f32_min_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v74)), 0, 32) & insert128(v74, as_u32(f32_fma(f32_fma(-0.5f, v75 * v75 * as_f32((uint32_t)v74), 0.5f), v75, v75) * as_f32((uint32_t)v74)), 0, 32))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v70) & as_u32(f32_fma(f32_fma(-0.5f, v71 * v71 * v70, 0.5f), v71, v71) * v70)))));
                v77 = 0;
                v78 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
                v79 = 0;
            } else if ((~(uint8_t)v44 & !(f32_max_x86(as_f32((uint32_t)v37 ^ 0x80000000), as_f32((uint32_t)v37)) > 0.26f)) != 0) {
                v79 = 0;
                v77 = 0;
                v78 = 0;
            } else {
                v77 = v5->f0x2690_64;
                v78 = 0;
                v79 = 0;
            }
        } else if ((uint8_t)sub_140912170(((struct s_1405aaa20_34 *)(*(uint64_u *)(v5->f0x2538_64 + 4584))), v37) != 0) {
            v5->f0x28e3_8 = v5->f0x28e3_8 | 0x40;
            v80 = (struct s_14541a640_0 *)v5->f0x2530_64;
            v81 = ((struct s_1405aaa20_34 *)(*(ptr_u *)(v5->f0x2538_64 + 4584)));
            local_158 = v23;
            v82 = (uint32_t)sub_140927bf0(v80, v81, &local_158, v37, ((uint64_t)(&local_218)));
            v79 = 1;
            v77 = 0;
            v78 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
        } else if (!(0.17453292f > f32_max_x86(as_f32((uint32_t)v37 ^ 0x80000000), as_f32((uint32_t)v37)))) {
            v77 = v5->f0x2698_64;
            v78 = 0;
            v79 = 0;
        } else {
            v5->f0x2698_64 = 0;
            v79 = 0;
            v77 = 0;
            v78 = 0;
        }
        ((void (*)(FD_ANYARGS))sub_1451280a0)(((char *)((void *)a4)) + 16, local_208, a2, 2, 0,   &v83);
        v84 = v_shuffle32x4(v77, v77, 1, 1, 3, 3);
        if ((v_fcmp_uge32x4(0, v78) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v85 = local_218;
            *(uint32_u *)local_1d8 = 0;
            *(uint32_u *)&local_1d8[80] = 0;
            *(uint32_u *)&local_1d8[83] = 0;
            *(uint32_u *)&local_1d8[88] = 0xbf800000;
            *(uint8_t *)&local_1d8[92] = 0;
            *(uint64_u *)&local_1d8[96] = 0;
            *(uint64_u *)&local_1d8[104] = 0x4170000000000000;
            *(uint64_u *)&local_1d8[112] = 0xffffffff;
            *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
            *(uint128_t *)&local_1d8[16] = v85;
            *(uint32_u *)&local_1d8[4] = v78;
            *(uint8_t *)&local_1d8[81] = 1;
            ((void (*)(FD_ANYARGS))sub_140906500)(((char *)((void *)v5)) + 9520, local_208, local_1d8,   &v83);
            if (*(uint8_t *)&local_1d8[82] == 1) {
                v86 = *(uint32_u *)&local_1d8[100];
                v87 = *(uint32_u *)&local_1d8[108];
                if (v79 != 0) {
                    v5->f0x269c_32 = v86;
                    v5->f0x2698_32 = v87;
                    v77 = v87;
                    v84 = v86;
                } else {
                    v88 = v5->f0x2654_32 != 0;
                    v83 = (v83 & 0xffffffffffffff00) | v88;
                    if ((v47 & v88) != 1) {
                        v77 = v87;
                        v84 = v86;
                    } else {
                        v5->f0x2694_32 = v86;
                        v5->f0x2690_32 = v87;
                        v77 = v87;
                        v84 = v86;
                    }
                }
            }
        }
        if (!(as_f32((uint32_t)v77) > 0.0f)) {
            return;
        }
        if ((uint8_t)v44 != 0) {
            v89 = f32_max_x86(as_f32((uint32_t)v37 ^ 0x80000000), as_f32((uint32_t)v37)) > 1.2217305f;
        } else {
            v89 = 1;
        }
        v90 = *(float_u *)local_208;
        v91 = v90 * (1.0f - as_f32(local_21c));
        if (v91 > as_f32((uint32_t)v77)) {
            v92 = (uint128_t)as_u32(v91) ^ u128(0x8000000080000000, 0x8000000080000000);
            v77 = (uint128_t)as_u32(v91);
            v84 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v78)), insert128(v92, as_u32(f32_max_x86(as_f32((uint32_t)v92), v91) / as_f32((uint32_t)v78)), 0, 32), u128(0x7f8000007f800000, 0x7f8000007f800000));
        }
        if (((v89 ^ 1) | !(v90 > as_f32((uint32_t)v77))) == 0) {
            if ((uint8_t)sub_14090a6d0(v5, v77) == 0) {
                v93 = 5;
            } else {
                v93 = a4->f0x1c_32;
            }
            a4->f0x18_32 = 2;
            a4->f0x10_32 = v77;
            a4->f0x1c_32 = v93;
        }
        v5->f0x26a0_f32 = f32_max_x86(as_f32((uint32_t)v84), v5->f0x26a0_f32);
        if (v90 > as_f32((uint32_t)v77) || as_f32((uint32_t)v84) > v5->f0x2624_f32) {
            v5->f0x2615_8 = 0;
        }
        return;
    }
    v49 = 0;
L_b53:
    sub_1405b2320(a1, a2, 0, v49);
    v94 = ((char *)((void *)a4)) + 16;
    if ((void *)a4 != &g_14aaf3f88) {
        *(uint64_u *)v94 = *(uint64_u *)&g_14aaf3f98;
        a4->f0x18_64 = *(uint64_u *)&g_14aaf3fa0;
    }
    return;
}

int8_t sub_140912170(struct s_140912170_0 *a1, uint128_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL || ((uint32_t)a1->f0x28e1_16 & 0x180) != 0), 1)) {
        return 0;
    }
    if (!(f32_max_x86(as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a2)) > 1.5707964f)) {
        return 0;
    }
    if ((uint8_t)sub_1450b0320(((struct s_140280e60_34 *)(a1)), 0) == 0) {
        if ((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(a1)), 128) == 0) {
            v1 = sub_1450b0480(((struct s_140280e60_34 *)(a1)), 256);
            if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1409121f0(struct s_1409121f0_0 *a1, float a2)
{
    struct s_1409121f0_33 *v1;
    struct s_1409121f0_36 *v2;

    if (*(uint8_t *)&g_14a94fb5c != 1) {
        return 0;
    }
    v1 = ((struct s_1409121f0_33 *)(*(ptr_u *)(a1->f0x8_64 + 5040)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (a1->f0x111_8 != 0) {
        return 0;
    }
    if ((v1->f0x2030_8 & 0x10) != 0) {
        v2 = ((struct s_140088aa0_34 *)(*(ptr_u *)(sub_144e63d10(*(uint32_u *)(a1->f0x0_64 + 156)) + 2344)));
        return !(0.101f > a2) & (!(1.001f > a2) | ((v2 != NULL) & (v2->f0xc_8 == 4)));
    }
    return 0;
}

int32_t sub_140912280(struct s_140912280_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    struct s_140912280_33 *v1;
    struct s_140912280_34 *v2, *v9, *v20, *v31, *v34;
    uint32_t v3, v14, v18, v35;
    bool v4, v11;
    struct s_140912280_39 *v5;
    struct s_140912280_40 *v6;
    uint64_t v7, v10, v15, v30, v36;
    uint8_t v8;
    float v12, v13, v22, v23, v25, v37, v38, v40, v41;
    void *v16;
    struct s_140912280_37 *v17;
    uint128_t v19, v21, v24, v26, v27, v28, v29, v32, v33, v39, v42, v43;
    uint8_t local_618[16];
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint8_t local_5b8[24];

    v1 = ((struct s_140912280_33 *)(*(ptr_u *)(a1->f0x8_64 + 4584)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140912280_34 *)a1->f0x0_64;
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(v2->f0x20_64 + 612)) == 0 || v1->f0x2790_32 != 2), 1)) {
        if (0.101f > as_f32((uint32_t)a4)) {
            return 0;
        }
    } else {
        if ((uint8_t)sub_145419890(v2->f0x9c_32, 0) != 0) {
            return 0;
        }
        if (0.101f > as_f32((uint32_t)a4)) {
            return 0;
        }
        v2 = (struct s_140912280_34 *)a1->f0x0_64;
    }
    v3 = v2->f0x9c_32;
    v4 = *(int64_u *)(sub_144fa1860(v3) + 3648) > -1;
    if (__builtin_expect(!!((((uint8_t)sub_144ed25d0(v3) ^ 1) | v4) == 0), 0)) {
        v5 = (struct s_140912280_39 *)sub_144fc0920(v3);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = (struct s_140912280_40 *)sub_140113b30(v5->f0x14_32, ((void *)(v5->f0x18_64)));
            if (v6 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_144da28f0(v6->f0x9c_32) == 0) {
                return 0;
            }
        }
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5b8)), v2);
    v7 = *(uint64_u *)local_5b8;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = (uint8_t)sub_144ee9de0(v7, *(uint32_u *)&local_5b8[20]);
    }
    v9 = (struct s_140912280_34 *)a1->f0x0_64;
    v10 = sub_144ead9e0(*(uint32_u *)(v9->f0x20_64 + 612));
    v11 = a1->f0x104_32 == 2;
    if (__builtin_expect(!!((uint8_t)v10 != 0), 0)) {
        v12 = *(float_u *)(g_146171c58 + ((uint64_t)v11 << 2));
    } else {
        v12 = 1.91f;
    }
    if (v8 != 0) {
        v12 = 2.794f;
    }
    v13 = f32_max_x86(as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a2));
    if (v12 > v13) {
        return 0;
    }
    if (__builtin_expect(!!(v12 > f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3))), 0)) {
        return 0;
    }
    v14 = v9->f0x9c_32;
    v15 = ((uint64_t)(sub_144d9f7c0(v14)));
    if (v15 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1401ef030(v14, 0, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(v1)), 128) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(v1)), 256) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(v1)), 8192) != 0) {
        return 0;
    }
    v16 = (void *)a5;
    if ((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(v1)), 4096) != 0) {
        v17 = (struct s_140912280_37 *)sub_144e2c880(((void *)(v15)));
        local_5e8 = *(uint128_t *)v17;
        v18 = v17->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_5e8, v18, 1,   &v19);
        v20 = (struct s_140912280_34 *)a1->f0x0_64;
        local_5f8 = *(uint128_t *)(((char *)((void *)v20)) + 112);
        sub_144dc3790(&local_5f8, &local_5c8);
        v21 = v_fsub32x4(*(uint128_t *)v16, local_5c8);
        v22 = as_f32((uint32_t)as_u128(atan2f(v21 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v21, v21, 1, 1, 3, 3)))) - as_f32((uint32_t)v19);
        v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v24 = fmodf(v23 + v22, 6.2831855f);
        v25 = as_f32((uint32_t)v24) - v23;
        v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
        if (1.5707964f > f32_max_x86(as_f32((uint32_t)(v26 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v26))) {
            return 0;
        }
        if (0.55f > as_f32((uint32_t)a4)) {
            return 0;
        }
        sub_14092b500(local_618, v20);
        v27 = *(uint128_t *)local_618;
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (0.5625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    v30 = sub_145419860(v1->f0x2769_8, v1->f0x2774_32);
    v31 = (struct s_140912280_34 *)a1->f0x0_64;
    if ((uint8_t)v30 != 0) {
        if ((uint8_t)sub_144ed25d0(v31->f0x9c_32) != 0) {
            ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v31, 0,   &v32);
            if ((uint8_t)sub_14092a8e0(((struct s_14092a8e0_0 *)(v1)), v32, __noarg) != 0) {
                return ((uint64_t)v31 & 0xffffffffffffff00) | 1;
            }
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v31,   &v33);
    if (0.45f > as_f32((uint32_t)v33)) {
        return 0;
    }
    v1->f0x28e3_8 = v1->f0x28e3_8 | 0x40;
    v34 = (struct s_140912280_34 *)a1->f0x0_64;
    v35 = *(uint32_u *)(((char *)(sub_144e371c0(v34->f0x9c_32))) + 16);
    v36 = sub_144def740(v35, 4);
    if (v13 > 2.3561945f && (uint8_t)v36 != 0) {
        if ((uint8_t)sub_14092a8e0(((struct s_14092a8e0_0 *)(v1)), 0.1f, __noarg) != 0) {
            return ((uint64_t)v34 & 0xffffffffffffff00) | 1;
        }
    }
    v37 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)v1)) + 0x2860));
    v38 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)v1)) + 0x2870));
    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v34, 0,   &v39);
    *(uint32_u *)local_618 = a4;
    *(uint64_u *)&local_618[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_618)), a4);
    *(uint32_u *)&local_618[4] = 0x3f000000;
    v40 = as_f32((uint32_t)v39) + as_f32((uint32_t)sub_1409297f0(a1, ((struct s_140341340_1 *)(local_618))));
    if (as_f32((uint32_t)a2) > 0.0f) {
        v41 = v38 - as_f32((uint32_t)v39);
    } else {
        v41 = v37 - as_f32((uint32_t)v39);
    }
    if (v41 > v40) {
        return 0;
    }
    if (v1->f0x2af0_32 == 2) {
        local_608 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_608, &local_5d8);
        v42 = v_fsub32x4(*(uint128_t *)v16, local_5d8);
        v43 = v_fmul32x4(v42, v42);
        if (6.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    return ((uint64_t)local_618 & 0xffffffffffffff00) | (uint8_t)(((uint32_t)v1->f0x28e1_16 & 0x180) == 0);
}

int8_t sub_1409127f0(struct s_1409127f0_0 *a1, struct s_1409127f0_1 *a2, uint128_t a3, uint128_t a4)
{
    struct s_1409127f0_33 *v1;
    float v2, v5, v6, v18, v19, v20, v22, v32, v33;
    int32_t v3, v7, v8, v24, v54, v60, v61;
    struct s_1409127f0_35 *v4;
    uint128_t v9, v10, v12, v13, v15, v16, v17, v25, v26, v27, v29, v30, v31, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53;
    struct s_1409127f0_36 *v11;
    struct s_1409127f0_34 *v14, *v28;
    bool v21, v55;
    struct s_1409127f0_37 *v23;
    uint64_t v51, v62;
    uint8_t v56;
    struct s_1409127f0_38 *v57;
    struct s_1409127f0_39 *v58;
    struct s_1409127f0_40 *v59;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[25];

    v1 = ((struct s_140280e60_34 *)(*(ptr_u *)(a1->f0x8_64 + 4584)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((a2->f0x4_32 & 0xfffffffb) == 0) {
        return 0;
    }
    v2 = f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3));
    if (2.0f >= v2) {
        return 0;
    }
    if (2.0f >= f32_max_x86(as_f32((uint32_t)(a4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a4))) {
        return 0;
    }
    if (v1->f0x2af0_32 == 2) {
        return 0;
    }
    if ((uint8_t)sub_1450b0320(v1, 1) != 0) {
        return 0;
    }
    v3 = *(uint32_u *)(a1->f0x0_64 + 156);
    v4 = (struct s_1409127f0_35 *)sub_144d9f7c0(v3);
    v5 = v4->f0x2958_f32;
    v6 = v4->f0x1490_f32;
    v7 = v4->f0x1498_32;
    v8 = v4->f0x149c_32;
    v9 = (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (!(v2 > 0.001f)) {
        v10 = (uint128_t)as_u32(v5);
    } else if (!(0.001f >= f32_max_x86(as_f32((uint32_t)v9), v5))) {
        v10 = (uint128_t)as_u32(v5);
    } else {
        v11 = (struct s_1409127f0_36 *)sub_144ecfea0(v4);
        *(uint128_t *)local_e8 = *(uint128_t *)v11;
        *(uint64_u *)&local_e8[16] = v11->f0x10_64;
        *(uint8_t *)&local_e8[24] = v11->f0x18_8;
        v12 = sub_1453454b0(((struct s_140030e40_0 *)(local_e8)), v3, 1, v8);
        v13 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) == 0.0f), 0, 32) & 0x3f800000);
        v10 = insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v13)), 0, 32);
        v9 = insert128(v13, as_u32(f32_fma(-as_f32((uint32_t)v12), as_f32((uint32_t)v13), -0.0f)), 0, 32);
    }
    if (!(as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32), v9, v10)) > 0.001f)) {
        return 0;
    }
    v14 = (struct s_1409127f0_34 *)a1->f0x0_64;
    local_f8 = *(uint128_t *)(((char *)((void *)v14)) + 112);
    sub_144dc3790(&local_f8, local_e8);
    v15 = *(uint128_t *)local_e8;
    v16 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 48), v15);
    v17 = v_fmul32x4(v16, v16);
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    v20 = f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18;
    v21 = 1.1754944e-38f <= v18;
    if (v7 == 0) {
        v6 = as_f32((uint32_t)sub_144e2eab0(v14->f0x9c_32, v6, 0));
    } else if (v7 == 1) {
        if (v8 - 1 > 3) {
            v6 = 0.0f;
        } else {
            local_120 = 0;
            local_11c = 0;
            sub_144e2e330(v14->f0x9c_32, v8, &local_11c, &local_120, 0);
            v22 = as_f32(local_11c);
            v6 = f32_fma(as_f32(local_120) - v22, v6, v22);
        }
    } else if (v7 != 2) {
        v6 = 0.0f;
    }
    v23 = (struct s_1409127f0_37 *)sub_144edcb10(v4);
    local_108 = *(uint128_t *)v23;
    v24 = v23->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v24, 1,   &v25);
    v26 = cosf(v25);
    v27 = sinf(v25);
    v28 = (struct s_1409127f0_34 *)a1->f0x0_64;
    v29 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v29, v26, 0, 4, -1, -1), v29, 0, 1, -1, 4), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0));
    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v28, 0,   &v31);
    v32 = f32_max_x86(0.35f, f32_min_x86(as_f32((uint32_t)-(int32_t)v21 & as_u32(v20)) + 0.15f, as_f32((uint32_t)v31) * 3.0f) / v6);
    v33 = as_f32((uint32_t)v10) * v32;
    v34 = insert128(v10, (uint32_t)-(int32_t)(v33 < 0.0f), 0, 32);
    if (as_f32((uint32_t)v_select32x4(v34, insert128(v10, as_u32(f32_fma(-v32, as_f32((uint32_t)v10), -0.0f)), 0, 32), insert128(v10, as_u32(v33), 0, 32))) > v2) {
        v33 = v2 * as_f32((uint32_t)v_select32x4(v34, u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v10, (uint32_t)-(int32_t)(v33 == 0.0f), 0, 32) & 0x3f800000));
    }
    v35 = (uint128_t)as_u32(v33 * 0.63661975f);
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v38 = v_ftosi_rtz32x4(v_fadd32x4(v36, v37));
    v39 = v_sitof32x4(v38);
    v40 = v_fmuladd32x4(v39, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0)));
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
    v43 = v38 & u128(0x100000001, 0x100000001);
    v44 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v_select32x4(v_eq32x4(v43, 0), v42, v44);
    v46 = v_select32x4(v_sub32x4(0, v43), v42, v44);
    v47 = v_fmul32x4(v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)), v30);
    v48 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v38, v_eq32x4(v37, v37)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), v30);
    v49 = v_shuffle32x4(v48, v48, 1, 0, 7, 7);
    v50 = v_fadd32x4(v47, v49);
    v51 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v52 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v49, v47), v50, 0, 4, 1, 5), v_shuffle32x4(v30, v50, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0), v15);
    v53 = sub_144e9caa0(v52, v_shuffle32x4(v52, v52, 1, 1, 3, 3), a2->f0x10_32, a2->f0x14_32, (uint32_t)v51, (uint32_t)(v51 >> 32));
    v54 = a2->f0x4_32;
    v55 = v54 == 1;
    v56 = v54 == 4;
    if (!(as_f32((uint32_t)v53) > 0.0f) || (v55 | v56) == 0) {
        return 0;
    }
    v57 = (struct s_1409127f0_38 *)sub_144dd79f0(v28->f0x9c_32);
    v58 = (struct s_1409127f0_39 *)v57->f0x13b0_64;
    v59 = (struct s_1409127f0_40 *)v57->f0x11e8_64;
    if (__builtin_expect(!!(((v59 == NULL) | (v58 == NULL)) != 0), 0)) {
        return 1;
    }
    v60 = (int16_t)v59->f0x28f8_16;
    v61 = v58->f0x14_32;
    local_118 = v52;
    v62 = sub_1454400d0(v58, &local_118, v60, v61, 1);
    return (uint32_t)v62 == -1;
}

void sub_140912d80(struct s_140912d80_0 *a1, void *a2)
{
    struct s_140912d80_32 *v1;
    struct s_140912d80_33 *v2;
    float v3, v5, v11, v12, v17, v18, v20, v24, v34, v35, v37, v41, v50, v51, v53, v58, v59, v60, v61,
        v62, v64, v65, v66, v68, v69, v72, v90, v91, v92, v94, v95, v96, v97, v99, v100;
    uint64_t v4, v15, v43, v49;
    bool v6, v56, v71;
    void *v7, *v13;
    uint128_t v8, v9, v10, v14, v16, v19, v22, v25, v26, v27, v28, v29, v33, v36, v38, v39, v40, v44,
        v45, v47, v52, v54, v55, v57, v63, v67, v70, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v93, v98;
    int8_t v21, v23;
    struct s_140912d80_35 *v30;
    struct s_140912d80_36 *v31;
    uint32_t v32, v42, v48;
    struct s_144e2d5a0_0 *v46;
    uint32_t local_124;
    uint32_t local_120;
    uint8_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint32_t local_e8;

    v1 = (struct s_140912d80_32 *)sub_144dd79f0(a1->f0x9c_32);
    v2 = (struct s_140912d80_33 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return;
    }
    v2->f0x2614_8 = 0;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
        v3 = 15.0f;
    } else {
        v3 = 4.0f;
    }
    if (__builtin_expect(!!(v2->f0x2615_8 != 1 || v2->f0x2612_8 != 1 || v2->f0x2613_8 != 1), 1)) {
        return;
    }
    if (v2->f0x25c4_f32 > v3 || v2->f0x16a6_8 != 0) {
        return;
    }
    if (v2->f0x2b0_8 == 1 && v2->f0x26a_8 == 1) {
        if ((*(uint8_t *)(sub_144fa1860(a1->f0x9c_32) + 3656) & 0x40) != 0) {
            return;
        }
    }
    sub_1451280a0(((struct s_140341340_1 *)(((char *)(a2)) + 16)), ((struct s_140341340_1 *)(&local_e8)), a1, 2, 0);
    if (0.0f >= as_f32(local_e8)) {
        return;
    }
    if ((uint8_t)sub_145418e60(a1) != 0 || v2->f0x2af0_32 == 2) {
        return;
    }
    if ((uint8_t)sub_1450b0480(v2, 128) != 0) {
        return;
    }
    if ((uint8_t)sub_1450b03d0(a1->f0x9c_32) != 0) {
        return;
    }
    v4 = sub_1450b0320(v2, 0);
    v5 = v2->f0x25c4_f32;
    v6 = (uint8_t)v4 != 0;
    if (v6) {
        if (v5 > 4.0f) {
            return;
        }
        if ((int32_t)v1->f0x84_32 >= 3) {
            return;
        }
    }
    local_108 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_108, &local_f8);
    v7 = ((char *)((void *)v2)) + 9680;
    v8 = local_f8;
    v9 = v_fsub32x4(v8, *(uint128_t *)v7);
    v10 = v_fmul32x4(v9, v9);
    v11 = v5 + 2.0f;
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    if (!(v11 * v11 > v12)) {
        return;
    }
    v13 = ((char *)((void *)v2)) + 9696;
    v14 = *(uint128_t *)v13;
    v15 = *(uint64_u *)atan2f;
    v16 = ((fn_t)v15)(&local_108, &local_f8);
    v17 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v15))(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v9, v9, 1, 1, 3, 3))) - as_f32((uint32_t)v16);
    v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v19 = fmodf(v18 + v17, 6.2831855f);
    v20 = as_f32((uint32_t)v19) - v18;
    v21 = v2->f0x2610_8;
    v22 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
    if (__builtin_expect(!!(as_f32((uint32_t)v22) > 0.6375f && v21 != 0), 1)) {
        return;
    }
    v23 = v21 ^ 1;
    if (((-0.6375f > as_f32((uint32_t)v22)) & v23) != 0) {
        return;
    }
    v24 = f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22));
    local_124 = as_u32(v24);
    if (__builtin_expect(!!(!(1.275f > v24)), 0)) {
        return;
    }
    v25 = v_fsub32x4(v8, v14);
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fsub32x4(*(uint128_t *)(0.01f > as_f32((uint32_t)v27) ? (uint64_t)a2 : (v5 * v5 > v12 ? (uint64_t)a2 : (uint64_t)v13)), v8);
    v29 = ((fn_t)v15)(v23, v_shuffle32x4(v28, v28, 1, 1, 3, 3), 1.275f);
    v30 = (struct s_140912d80_35 *)sub_144d9f7c0(a1->f0x9c_32);
    v31 = (struct s_140912d80_36 *)sub_144edcb10(v30);
    local_118 = *(uint128_t *)v31;
    v32 = v31->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v32, 1,   &v33);
    v34 = as_f32((uint32_t)v29) - as_f32((uint32_t)v33);
    v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v36 = fmodf(v35 + v34, 6.2831855f);
    v37 = as_f32((uint32_t)v36) - v35;
    v38 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32));
    v39 = v_fsub32x4(*(uint128_t *)a2, v8);
    ((fn_t)v15)(v39 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v39, v39, 1, 1, 3, 3),   &v40);
    v41 = v30->f0x14a0_f32;
    v42 = v30->f0x14_32;
    local_120 = v40;
    v43 = sub_144f14c70(v42, 1);
    if (1.001f >= v41) {
        v44 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
        if (((uint8_t)(v_fcmp_olt32x4(0x3f800000, v27) & v_fcmp_olt32x4(insert128(v44, as_u32(f32_max_x86(as_f32((uint32_t)v44), as_f32((uint32_t)v38))), 0, 32), 0x3e4ccccd)) & 1) != 0) {
            return;
        }
    }
    if (v5 > 7.0f) {
        return;
    }
    v45 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < 0.0625f), 0, 32), u128(0x3e32b8c73e32b8c7, 0x3e32b8c73e32b8c7), u128(0x3db2b8c73db2b8c7, 0x3db2b8c73db2b8c7));
    if ((uint8_t)(v21 == 0 ? (uint32_t)(as_f32((uint32_t)v45) > as_f32((uint32_t)v38)) : (uint32_t)(as_f32((uint32_t)v38) > as_f32((uint32_t)(v45 ^ u128(0x8000000080000000, 0x8000000080000000))))) != 1) {
        return;
    }
    if ((uint8_t)(v21 != 0 ? (uint32_t)!(-0.075f > as_f32((uint32_t)v22)) : (uint32_t)!(as_f32((uint32_t)v22) > 0.075f)) == 0) {
        v14 = v8;
    }
    if (v2->f0x2624_f32 > 0.03f) {
        v46 = (struct s_144e2d5a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144edcaf0)(v30, 1);
        v47 = sub_144e2d5a0(v46, ((struct s_1400016d0_33 *)(v30->f0x8_64 & 0xfffffffffffffff0)), &local_11c, 0, 0);
        local_11c = 0;
        v48 = a1->f0x9c_32;
        if ((uint8_t)sub_140913820(v48, &local_11c) != 0) {
            if (v2->f0x25c4_f32 > 4.0f) {
                return;
            }
        }
        if (__builtin_expect(!!(v6), 0)) {
            if (1.501f > v41 || 1.501f > as_f32((uint32_t)v47)) {
                v49 = (uint32_t)(v2->f0x18_64 == 0) << 2;
                v50 = 1.6f;
                v51 = 0.2f;
                v52 = *(uint32_u *)(g_1461624a8 + v49);
                v53 = *(float_u *)(g_1461687c0 + v49);
                goto L_b43;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_145419890(v48, 0) != 0), 0)) {
            if ((uint8_t)sub_145268800(a1) != 0) {
                v54 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 < 1.001f), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
                if (1.001f > v41) {
                    v52 = 0x3f0ccccd;
                } else {
                    v52 = 0x3f666666;
                }
                v50 = 1.6f;
                v51 = 0.2f;
                v53 = as_f32((uint32_t)v54);
                goto L_b43;
            }
        }
        if (__builtin_expect(!!((uint8_t)v43 != 0), 0)) {
            v50 = 2.85f;
            v51 = 0.4f;
            v52 = 0x3f19999a;
            v53 = 0.1f;
        } else if (1.001f > v41) {
            v50 = 1.7f;
            v51 = 0.4f;
            v52 = 0x3fe00000;
            v53 = 0.35f;
        } else if (1.501f > v41) {
            v50 = 2.85f;
            v51 = 0.2f;
            v52 = 0x3f99999a;
            v53 = 0.3f;
        } else {
            v55 = (uint32_t)-(int32_t)(v41 < 2.001f);
            v56 = 2.001f > v41;
            if (v56) {
                v51 = 0.1f;
            } else {
                v51 = 0.2f;
            }
            v57 = v_select32x4(v55, u128(0x3fa666663fa66666, 0x3fa666663fa66666), u128(0x3fe666663fe66666, 0x3fe666663fe66666));
            if (v56) {
                v52 = 0x3fe00000;
            } else {
                v52 = 0x3fe66666;
            }
            if (v56) {
                v50 = as_f32((uint32_t)v57);
                v53 = 0.3f;
            } else {
                v50 = as_f32((uint32_t)v57);
                v53 = 0.35f;
            }
        }
    L_b43:
        v58 = v2->f0x2624_f32;
        v59 = v50 - v51;
        if (v59 != 0.0f) {
            v60 = v58 - v51;
            if (v60 != 0.0f) {
                v61 = v60 / v59;
                v62 = as_f32((uint32_t)~(int32_t)-(int32_t)(v61 < 0.0f) & as_u32(f32_min_x86(1.0f, v61)));
            } else {
                v62 = 0.0f;
            }
        } else {
            v62 = 0.0f;
        }
        v63 = *(uint128_t *)v7;
        v64 = f32_fma(1.0f - v62, as_f32((uint32_t)v52) - v53, v53);
        v65 = v64 * v58;
        v66 = f32_fma(-v58, v64, -0.0f);
        v67 = v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v65 < 0.0f), 0, 32), insert128(v52, as_u32(v66), 0, 32), insert128(v52, as_u32(v65), 0, 32));
        if (0.0f > v65) {
            v68 = -1.0f;
        } else {
            v68 = as_f32((uint32_t)~(int32_t)-(int32_t)(v65 == v66) & 0x3f800000);
        }
        v69 = f32_min_x86(1.9f, as_f32((uint32_t)v67));
        v70 = v_fsub32x4(v14, v63);
        v71 = v2->f0x2610_8 != 0;
        if (__builtin_expect(!!(v71), 1)) {
            v72 = v69 * v68;
        } else {
            v72 = f32_fma(-v69, v68, -0.0f);
        }
        v73 = (uint128_t)as_u32(v72 * 0.63661975f);
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v75 = (v74 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v76 = v_ftosi_rtz32x4(v_fadd32x4(v74, v75));
        v77 = v_sitof32x4(v76);
        v78 = v_fmuladd32x4(v77, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v77, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v72), (uint128_t)as_u32(v72), 0, 0, 0, 0)));
        v79 = v_fmul32x4(v78, v78);
        v80 = v_fmuladd32x4(v_fmul32x4(v79, v78), v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v78);
        v81 = v76 & u128(0x100000001, 0x100000001);
        v82 = v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v83 = v_select32x4(v_sub32x4(0, v81), v80, v82);
        v84 = v_select32x4(v_eq32x4(v81, 0), v80, v82);
        v85 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v76, v_eq32x4(v75, v75)) & u128(0x200000002, 0x200000002), 0), v83, v83 ^ u128(0x8000000080000000, 0x8000000080000000)), v70);
        v86 = v_fmul32x4(v_select32x4(v_eq32x4(v76 & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000)), v70);
        v87 = v_shuffle32x4(v85, v85, 1, 0, 7, 7);
        v88 = v_fadd32x4(v86, v87);
        v89 = v_fadd32x4(v_fsub32x4(v63, v8), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v87, v86), v88, 0, 4, 1, 5), v_shuffle32x4(v70, v88, 2, 1, 5, 7), 2, 1, 4, 6));
        v90 = as_f32((uint32_t)as_u128(atan2f(v89 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v89, v89, 1, 1, 3, 3))));
        v91 = v90 - as_f32(local_120);
        v92 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v91), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v93 = fmodf(v92 + v91, 6.2831855f);
        v94 = as_f32((uint32_t)v93) - v92;
        v95 = as_f32((uint32_t)v_select32x4(insert128(v93, (uint32_t)-(int32_t)(v94 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v93, as_u32(v94), 0, 32)));
        if (!(f32_max_x86(as_f32(as_u32(v95) ^ 0x80000000), v95) > 1.9198622f)) {
            v96 = v90 - as_f32((uint32_t)as_u128(atan2f(*(uint128_u *)(((char *)((void *)v2)) + 9712) ^ u128(0x8000000080000000, 0x8000000080000000), v2->f0x25f4_32)));
            v97 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v96), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v98 = fmodf(v97 + v96, 6.2831855f);
            v99 = as_f32((uint32_t)v98) - v97;
            v100 = as_f32((uint32_t)v_select32x4(insert128(v98, (uint32_t)-(int32_t)(v99 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v98, as_u32(v99), 0, 32)));
            if ((uint8_t)(v71 ? (uint32_t)!(v100 > 1.5707964f) : (uint32_t)!(-1.5707964f > v100)) != 0) {
                v39 = v89;
                goto L_b57;
            }
        }
        if (!(as_f32(local_124) > 0.7853982f)) {
            v39 = *(uint128_t *)(((char *)((void *)v2)) + 9712);
        }
    }
L_b57:
    v2->f0x2614_8 = 1;
    *(uint128_t *)(((char *)(a2)) + 160) = *(uint128_t *)a2;
    *(uint128_t *)a2 = v_fadd32x4(v8, v39);
    return;
}

int8_t sub_140913820(uint32_t a1, void *a2)
{
    struct s_140913820_32 *v1;
    uint8_t v2, v4, v7, v8, v9, v12, v13;
    uint64_t v3, v6, v11;
    struct s_145315c50_0 *v5;
    struct s_145315c50_0 *v10;

    v1 = (struct s_140913820_32 *)sub_1450e1520(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144ef6800(a1, 1)));
        if ((uint8_t)sub_145315c50(((struct s_141147100_35 *)(v1->f0x90_64))) != 0) {
            v4 = 1;
        } else {
            v4 = (uint8_t)sub_145315c50(((struct s_141147100_35 *)(v1->f0x88_64)));
        }
        v5 = (struct s_145315c50_0 *)v1->f0xb8_64;
        v6 = sub_145315c50(v5);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            v7 = *(uint8_t *)a2 | v4;
            v8 = 1;
            v9 = v7 | 2;
        } else {
            v10 = (struct s_145315c50_0 *)v1->f0xb0_64;
            v11 = sub_145315c50(v10);
            v9 = *(uint8_t *)a2 | v4;
            v12 = (uint8_t)v11 | (uint8_t)v3;
            if (__builtin_expect(!!(v12 == 1), 0)) {
                v8 = 1;
                v9 = v9 | 2;
            } else {
                v8 = 0;
            }
        }
        v13 = v4 | v8;
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            v9 = v9 | 4;
        }
        if (v13 != 0) {
            *(uint8_t *)a2 = v9;
        }
        v2 = (v9 & 7) != 0;
    }
    return v2;
}

void sub_1409138d0(struct class_1466d7820 *a1)
{
    struct s_1409138d0_32 *v1;
    struct s_1409138d0_34 *v2;
    uint8_t v3, v6;
    uint128_t v4;
    uint64_t v5;
    struct s_140905130_1 *v7;

    v1 = (struct s_1409138d0_32 *)a1->f0x10_64;
    v2 = ((struct s_1409138d0_34 *)(*(ptr_u *)(sub_144dd79f0(v1->f0x9c_32) + 4584)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (v2->f0x2a70_8 == 1 && ((int32_t)v2->f0x2a20_32 <= -1 || v2->f0x2a28_8 == 1)) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v2)) + 0x2a30))) & 7) == 0) goto L_b4;
            if ((int32_t)v2->f0x2a4c_32 < 0 || (int32_t)v2->f0x2a44_32 < 0 || v2->f0x2a50_8 != 0) goto L_b4;
        }
        if (a1->f0x214_32 == -1) {
            if ((v2->f0x28e2_8 & 0x20) != 0) {
                a1->f0x255_8 = 0;
                goto L_b25;
            }
        }
    }
L_b4:
    v3 = (uint8_t)sub_140917250(a1, v2);
    a1->f0x255_8 = v3;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        a1->f0x25c_32 = 0;
        goto L_b6;
    }
L_b25:
    if (a1->f0x25c_32 == 0) {
        a1->f0x25c_32 = *(uint32_u *)&g_14abbef40;
    }
L_b6:
    ((void (*)(FD_ANYARGS))sub_140913a60)(a1, v1,   &v4);
    if (f32_lessgreater(as_f32((uint32_t)v4), 40000.0f) || f32_unordered(as_f32((uint32_t)v4), 40000.0f)) {
        v5 = sub_14091bf50(a1, v1);
        v6 = (uint8_t)v5 ^ 1;
    } else {
        v6 = 0;
    }
    a1->f0x256_8 = v6;
    if (v6 == 0 && a1->f0x255_8 == 0) {
        *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
    }
    v7 = (struct s_140905130_1 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v7 != NULL) {
        if ((uint8_t)sub_140905130(v1, v7) != 0) {
            sub_1404e1a70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32, 1); return;
        }
    }
    return;
}

void sub_140913a60(struct class_1466d7820 *a1, struct s_140913b10_1 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140913aa0(a1)));
    if (v1 == 0) {
        return;
    }
    sub_140913b10(((struct class_1466e16d8 *)(v1 + 496)), a2); return;
}

void *sub_140913aa0(struct class_1466d7820 *a1)
{
    struct s_140913aa0_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        return NULL;
    }
    v1 = (struct s_140913aa0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145091b60(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x68ba8060)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

__regs_t sub_140913b10(struct s_140913b10_0 *a1, struct s_140913b10_1 *a2)
{
    struct s_140913b10_32 *rax;
    uint128_t v1, v2, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v24, v25, v37, v40, v43, v47, v50,
        v52, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v69;
    uint64_t v3, v22, v31, v34;
    struct s_140913b10_37 *v4;
    uint32_t v5, v21, v23, v27, v32, v36, v39;
    float v12, v13, v18, v19, v20, v41, v42, v44, v45, v46, v48, v49, v51, v53, v54, v56, v67, v68, v70,
        v71;
    struct s_140913b10_38 *v26;
    struct s_140913b10_33 *v28;
    struct s_140913b10_34 *v29;
    int8_t v30, v33;
    struct s_140913b10_35 *v35;
    struct s_140913b10_36 *v38;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[92];

    if (a2 == NULL) {
        v1 = a1->f0x10_32;
    } else {
        rax = (struct s_140913b10_32 *)sub_144d9f7c0(a2->f0x9c_32);
        v1 = a1->f0x10_32;
        if (rax == NULL) {
            return __regs(  (uint64_t)rax,   v1);
        }
        v2 = ((float (*)(FD_ANYARGS))sub_140914160)(a1, a2,   &v3);
        if (a1->f0x90_8 == 1) {
            if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 32) == 0) {
                v4 = (struct s_140913b10_37 *)sub_144ecfea0(rax);
                v5 = v4->f0x10_32;
                local_178 = *(uint128_t *)v4;
                v3 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_178, v5, 1,   &v1)).reg[0]);
            } else {
                local_188 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_188, local_148);
                sub_1409149a0(a1, &local_158, a2);
                v6 = *(uint128_t *)local_148;
                v7 = local_158;
                v8 = v_fsub32x4(v6, v7);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = as_f32(rsqrtss((uint32_t)v11));
                v13 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32)));
                sub_140914270(a1, &local_168, a2);
                v14 = local_168;
                v15 = v_fsub32x4(v6, v14);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                v19 = as_f32(rsqrtss(as_u32(v18)));
                v20 = f32_fma(f32_fma(-0.5f, v19 * v19 * v18, 0.5f), v19, v19) * v18;
                v21 = -(int32_t)(1.1754944e-38f <= v18);
                v22 = sub_145126db0(((struct s_140030d60_0 *)(((char *)((void *)rax)) + 5296)));
                v23 = rax->f0x170_32;
                if (!(v13 > as_f32(v21 & as_u32(v20)) + -0.1f)) {
                    v6 = v7;
                }
                if ((v23 & 0x800) != 0) {
                    v7 = v6;
                }
                if ((uint8_t)v22 == 0) {
                    v7 = v6;
                }
                v24 = v_fsub32x4(v14, v7);
                v25 = v_fmul32x4(v24, v24);
                if (0.0001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
                    v26 = (struct s_140913b10_38 *)sub_145033e90(rax);
                    v27 = v26->f0x10_32;
                    local_198 = *(uint128_t *)v26;
                    rax = (struct s_140913b10_32 *)((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_198, v27, 1,   &v1)).reg[0]);
                    return __regs(  (uint64_t)rax,   v1);
                }
                v1 = atan2f(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v24, v24, 1, 1, 3, 3));
                v3 = __clobbered_rax;
            }
        }
        if (!f32_lessgreater(as_f32((uint32_t)v1), 40000.0f) && !f32_unordered(as_f32((uint32_t)v1), 40000.0f)) {
            rax = (struct s_140913b10_32 *)v3;
            return __regs(  (uint64_t)rax,   v1);
        }
        if (!(as_f32((uint32_t)v2) > *(float_u *)&g_14a955124)) {
            rax = (struct s_140913b10_32 *)v3;
            return __regs(  (uint64_t)rax,   v1);
        }
        v28 = (struct s_140913b10_33 *)sub_144dd79f0(a2->f0x9c_32);
        if (v28 == NULL) {
            rax = (struct s_140913b10_32 *)v28;
            return __regs(  (uint64_t)rax,   v1);
        }
        v29 = (struct s_140913b10_34 *)v28->f0x11e8_64;
        if (v29 == NULL) {
            v30 = 0;
        } else {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_148))->ctor_5();
            v31 = sub_145156580(v29->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v29->f0x2760_8, *(uint32_u *)&local_148[64], *(uint32_u *)&local_148[88]);
            if ((uint8_t)v31 != 0 && v29->f0x276b_8 == 0) {
                if (v29->f0x2a70_8 != 1) {
                    rax = (struct s_140913b10_32 *)v31;
                    return __regs(  (uint64_t)rax,   v1);
                }
                if ((int32_t)v29->f0x2a20_32 > -1 && v29->f0x2a28_8 != 1) {
                    rax = (struct s_140913b10_32 *)v31;
                    return __regs(  (uint64_t)rax,   v1);
                }
                v32 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v29)) + 0x2a30)));
                v33 = ~(uint8_t)v32;
                v34 = ((uint64_t)v32 & 0xffffffffffffff00) | v33;
                if ((v33 & 7) != 0) {
                    if ((int32_t)v29->f0x2a4c_32 >= 0 && (int32_t)v29->f0x2a44_32 >= 0 && v29->f0x2a50_8 != 1) {
                        rax = (struct s_140913b10_32 *)v34;
                        return __regs(  (uint64_t)rax,   v1);
                    }
                }
            }
            v30 = (uint8_t)sub_1450b0480(v29, 1);
        }
        v35 = (struct s_140913b10_35 *)sub_144ecfea0(rax);
        v36 = v35->f0x10_32;
        local_1a8 = *(uint128_t *)v35;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1a8, v36, 1,   &v37);
        v38 = (struct s_140913b10_36 *)sub_145033e90(rax);
        v39 = v38->f0x10_32;
        local_1b8 = *(uint128_t *)v38;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1b8, v39, 1,   &v40);
        v41 = as_f32((uint32_t)v40) - as_f32((uint32_t)v1);
        v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v43 = fmodf(v42 + v41, 6.2831855f);
        v44 = as_f32((uint32_t)v43) - v42;
        v45 = as_f32((uint32_t)v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32)));
        v46 = f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45);
        if (!(as_f32((uint32_t)v2) + 0.06981317f >= v46)) {
            rax = (struct s_140913b10_32 *)((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_140918940)(a1,   &v47)).reg[0]);
            if (!(as_f32((uint32_t)v47) > 1e-6f)) {
                return __regs(  (uint64_t)rax,   v1);
            }
            v48 = as_f32((uint32_t)v1) - as_f32((uint32_t)v37);
            v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v48), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v50 = fmodf(v49 + v48, 6.2831855f);
            v51 = as_f32((uint32_t)v50) - v49;
            v52 = v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v51 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v50, as_u32(v51), 0, 32));
            if (f32_max_x86(as_f32((uint32_t)v52 ^ 0x80000000), as_f32((uint32_t)v52)) >= as_f32((uint32_t)v2) || 0.0f >= a1->f0x9c_f32) {
                v53 = f32_fma(-(as_f32((uint32_t)v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v52)) & 0x3f800000)) * as_f32((uint32_t)v2)), as_f32((uint32_t)v47), as_f32((uint32_t)v1));
                v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v55 = fmodf(v53 + v54, 6.2831855f);
                v56 = as_f32((uint32_t)v55) - v54;
                v57 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v56 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v55, as_u32(v56), 0, 32));
                if (v30 != 0) {
                    v58 = (uint32_t)v1;
                    v59 = v_fsub32x4(v_shuffle32x4(v37, v57, 0, 4, 2, 3), v_shuffle32x4(v58, v58, 0, 0, 0, 0));
                    v60 = v_select32x4(v_fcmp_ole32x4(0, v59), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                    v61 = v_fadd32x4(v60, v59);
                    ((float (*)(FD_ANYARGS))fmodf)(v61, 6.2831855f,   &v62);
                    ((float (*)(FD_ANYARGS))fmodf)(v_shuffle32x4(v61, v61, 1, 1, 3, 3), 6.2831855f,   &v63);
                    v64 = v_fsub32x4(v_shuffle32x4(v62, v63, 0, 4, 2, 3), v60);
                    v65 = v_select32x4(v_fcmp_ole32x4(v64, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v64);
                    v66 = v_fmax_x86_32x4(v65 ^ u128(0x8000000080000000, 0x8000000080000000), v65);
                    v1 = v_select32x4(insert128(v66, (uint32_t)-(int32_t)(as_f32((uint32_t)v66) < as_f32((uint32_t)v_shuffle32x4(v66, v66, 1, 1, 3, 3))), 0, 32), v37, v57);
                    rax = (struct s_140913b10_32 *)__clobbered_rax;
                } else {
                    v1 = v57;
                    rax = (struct s_140913b10_32 *)__clobbered_rax;
                }
            } else {
                rax = (struct s_140913b10_32 *)__clobbered_rax;
            }
        } else {
            if (v30 != 0) {
                v67 = as_f32((uint32_t)v37) - as_f32((uint32_t)v1);
                v68 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v67), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v69 = fmodf(v68 + v67, 6.2831855f);
                v70 = as_f32((uint32_t)v69) - v68;
                v71 = as_f32((uint32_t)v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v70 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v69, as_u32(v70), 0, 32)));
                if (v46 > f32_max_x86(as_f32(as_u32(v71) ^ 0x80000000), v71)) {
                    v1 = v37;
                    rax = (struct s_140913b10_32 *)__clobbered_rax;
                    return __regs(  (uint64_t)rax,   v1);
                }
            }
            v1 = v40;
            rax = (struct s_140913b10_32 *)__clobbered_rax;
        }
    }
    return __regs(  (uint64_t)rax,   v1);
}

float sub_140914160(struct s_140914160_0 *a1, struct s_145418ed0_0 *a2)
{
    uint128_t v1, v2, v4;
    float v3;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x94_32;
    if (a1->f0x90_8 == 1) {
        if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 32) != 0) {
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_68, &local_48);
            sub_140914270(a1, &local_58, a2);
            local_88 = local_58;
            v2 = local_48;
            local_78 = v2;
            v1 = sub_140914390(a1, &local_78, &local_88);
        }
    }
    v3 = a1->f0xa0_f32;
    if (v3 > 0.0f) {
        if (as_f32((uint32_t)v1) > v3) {
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v4);
            if (as_f32((uint32_t)v4) > 0.1f) {
                v1 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v1) - a1->f0xa0_f32));
            }
        }
    }
    if (a1->f0xb4_8 == 1) {
        if (__builtin_expect(!!(a1->f0xb8_f32 > 0.0f), 0)) {
            if ((uint8_t)sub_140914960(a1->f0x68_32) != 0) {
                v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) * a1->f0xb8_f32), 0, 32);
            }
        }
    }
    return as_f32((uint32_t)v1);
}

void sub_140914270(struct s_140914270_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4, v5;
    struct s_140914270_32 *v2;
    uint64_t v6;
    void *v7;
    uint128_t local_28;

    if ((a1->f0x50_8 & 0x7f) == 0) {
        v1 = a1->f0x68_32;
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        v3 = v1 & 0x1ffff;
        v4 = v2->f0x30_32;
        v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        v6 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0;
        if (a3 != NULL && (((uint32_t)1 << (*(uint8_t *)(v6 + 48) & 0x1f)) & 0x1c) != 0) {
            sub_1409146b0(a1, a2);
            sub_140914440(a1, a2, a3); return;
        }
    }
    v7 = ((char *)((void *)a1)) + 32;
    sub_144ff9ee0(((struct class_1464029b0 *)(v7)), a2, 0);
    if (__builtin_expect(!!(a1->f0xb4_8 == 1), 0)) {
        if (a1->f0xb8_f32 > 0.0f) {
            if ((uint8_t)sub_140914960(a1->f0x68_32) != 0) {
                sub_142cef4c0(((struct class_1464029b0 *)(v7)), &local_28, *(uint32_u *)&g_14a955150);
                *(uint128_t *)a2 = local_28;
            }
        }
    }
    return;
}

float sub_140914390(struct s_140914390_0 *a1, void *a2, void *a3)
{
    float v1, v5, v6;
    uint128_t v2, v3, v4, v7;

    if (__builtin_expect(!!(a1->f0xa4_8 == 1), 0)) {
        v1 = a1->f0xb0_f32;
        if (v1 > 0.0f) {
            v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            v7 = sub_14541e760(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32), a1->f0xa8_32, a1->f0xac_32, a1->f0x94_32, v1, 0);
            return as_f32((uint32_t)v7);
        }
    }
    return as_f32((uint32_t)(uint128_t)a1->f0x94_32);
}

void sub_140914440(void *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24, v25, v26, v27, v31;
    float v23, v28, v29, v30;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((char *)(a1)) + 32;
    sub_144ff9ee0(((struct class_1464029b0 *)(v1)), local_88, 0);
    v2 = *(uint128_t *)local_88;
    v3 = (uint64_t)v2;
    local_78 = *(uint128_t *)(((char *)(a3)) + 112);
    sub_144dc3790(&local_78, local_88);
    v4 = v_fsub32x4(v3, (uint128_t)*(uint64_u *)local_88);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = (uint64_t)v_fsub32x4(*(uint128_t *)a2, v2);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v11) > as_f32((uint32_t)v8))), 1)) {
        return;
    }
    v12 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(rsqrtps(v11), v7);
    v13 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(rsqrtps(v8), v4);
    v14 = v_shuffle32x4(v_shuffle32x4(0, v13 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_shuffle32x4(v13, v13, 1, 1, 5, 5) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v12), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3400000034000000, 0x3400000034000000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v18 = rcpps(v17);
        v19 = v_shuffle32x4(v_fmul32x4(v14, v_fmuladd32x4(v13, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), v4)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v12));
        v22 = v_fmul32x4(v21, v21);
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        if (as_f32((uint32_t)v11) > v23) {
            v24 = v_fmul32x4(v21, v12);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.0f) {
                sub_144ff9ee0(((struct class_1464029b0 *)(v1)), &local_68, 0);
                v25 = v_fsub32x4(*(uint128_t *)a2, local_68);
                sub_144ff9ee0(((struct class_1464029b0 *)(v1)), local_88, 0);
                v26 = v_fsub32x4(*(uint128_t *)a2, v3);
                v27 = v_fmul32x4(v26, v26);
                v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                v29 = as_f32(rsqrtss(as_u32(v28)));
                v30 = as_f32(rsqrtss(as_u32(v23)));
                v31 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * v28, 0.5f), v29, v29) * v28)) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(-0.5f, v30 * v30 * v23, 0.5f), v30, v30) * v23)));
                *(uint128_t *)a2 = v_fmuladd32x4(v25, v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)local_88);
            }
        }
    }
    return;
}

void sub_1409146b0(struct s_1409146b0_0 *a1, void *a2)
{
    uint128_t v1, v11, v15, v18, v19, v20, v22, v23;
    void *v2, *v8, *v9;
    uint32_t v3, v6, v7, v10, v16;
    uint64_t v4, v14, v17;
    struct s_1409146b0_32 *v5;
    struct s_1409146b0_33 *v12;
    struct s_1409146b0_34 *v13;
    float v21;
    uint8_t local_a8[16];
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x90_8 != 1) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v2 = ((char *)((void *)a1)) + 32;
    if ((uint8_t)sub_145311e60(v2) == 0) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v3 = a1->f0x68_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    v10 = *(uint32_u *)(((char *)(v9)) + 156);
    if (__builtin_expect(!!((uint8_t)sub_144e67180(v10) == 0), 0)) {
        v11 = 0;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v9)) + 48) != 3), 0)) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v10))), local_a8);
            v11 = *(uint128_t *)local_a8;
        } else {
            v12 = (struct s_1409146b0_33 *)sub_144e63d10(v10);
            if (__builtin_expect(!!(v12 == NULL), 0)) {
                v11 = 0;
            } else {
                v13 = (struct s_1409146b0_34 *)v12->f0x860_64;
                if (v13 == NULL) {
                    sub_144e40a00(v12, local_a8);
                    v11 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)(((char *)((void *)v12)) + 2096));
                } else if ((v13->f0x1d_8 & 2) != 0) {
                    v14 = v12->f0x688_64;
                    local_90 = 0xffffffff00000000;
                    *(uint64_u *)local_a8 = v14;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v15);
                    v16 = (uint32_t)(uint16_t)v15 | 0x10000;
                    if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v12))->vf47(local_a8, &local_90, v16) == 0) {
                        sub_144e40a00(v12, local_a8);
                        v11 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)(((char *)((void *)v12)) + 2096));
                    } else {
                        sub_144e40a00(v12, local_a8);
                        local_78 = *(uint128_t *)(((char *)(v9)) + 112);
                        sub_144dc3790(&local_78, &local_68);
                        v17 = local_90;
                        local_88 = local_68;
                        sub_14551dd20(v17, &local_58, &local_88, v16);
                        v11 = v_fsub32x4(*(uint128_t *)local_a8, local_58);
                    }
                } else {
                    sub_144e40a00(v12, local_a8);
                    v11 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)(((char *)((void *)v12)) + 2096));
                }
            }
        }
        v18 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = *(float_u *)&g_14a955144;
        if (__builtin_expect(!!(as_f32((uint32_t)v20) > v21 * v21), 0)) {
            v22 = rsqrtps(v20);
            v11 = v_fmul32x4(v_fcmp_olt32x4(0, v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v11), v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0));
        }
    }
    sub_144ff9ee0(((struct class_1464029b0 *)(v2)), local_a8, 0);
    v23 = *(uint32_u *)&g_14a955140;
    v1 = v_fmuladd32x4(v11, v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_a8);
    *(uint128_t *)a2 = v1;
    return;
}

int8_t sub_140914960(uint32_t a1)
{
    struct s_140914960_32 *v1;
    struct s_140079270_0 *v2;
    uint64_t v3;

    v1 = (struct s_140914960_32 *)sub_144f200a0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140079270_0 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_144eea730(v2, 1, 0);
            return (uint8_t)v3 ^ 1;
        }
    }
    return 0;
}

void sub_1409149a0(void *a1, void *a2, struct s_1409149a0_2 *a3)
{
    void *v1, *v8, *v10;
    int32_t v2, v6, v7, v11, v12, v15;
    struct s_1409149a0_32 *v3;
    struct s_1409149a0_33 *v4;
    struct s_1409149a0_34 *v5;
    uint128_t v9, v16, v17, v18, v19, v20;
    uint64_t v13;
    struct s_1409149a0_36 *v14;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[92];

    v1 = ((char *)((void *)a3)) + 112;
    local_118 = *(uint128_t *)v1;
    sub_144dc3790(&local_118, &local_148);
    v2 = a3->f0x9c_32;
    v3 = (struct s_1409149a0_32 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        *(uint128_t *)a2 = local_148;
        return;
    }
    v4 = (struct s_1409149a0_33 *)sub_144dd79f0(v2);
    if (v4 == NULL) {
        *(uint128_t *)a2 = local_148;
        return;
    }
    if (v4->f0x13b0_64 == 0) {
        *(uint128_t *)a2 = local_148;
        return;
    }
    v5 = (struct s_1409149a0_34 *)v4->f0x11e8_64;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        *(uint128_t *)a2 = local_148;
        return;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_108))->ctor_5();
    v7 = *(uint32_u *)&local_108[88];
    v6 = *(uint32_u *)&local_108[64];
    if (__builtin_expect(!!((uint8_t)sub_145156580(v5->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v5->f0x2760_8, v6, v7) == 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, __noarg, v6, v7)   == 0) {
            *(uint128_t *)a2 = local_148;
            return;
        }
    } else {
        if (v5->f0x2a70_8 == 1) {
            if ((int32_t)v5->f0x2a20_32 <= -1 || v5->f0x2a28_8 == 1) {
                v8 = ((char *)((void *)v5)) + 0x2a30;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v8)) & 7) != 0) {
                    if ((int32_t)v5->f0x2a4c_32 >= 0) {
                        if ((int32_t)v5->f0x2a44_32 >= 0) {
                            if (v5->f0x2a50_8 == 1) {
                                if (__builtin_expect(!!((uint8_t)sub_145126db0(((struct s_140030d60_0 *)(((char *)((void *)v3)) + 5296))) == 0 || (v3->f0x170_32 & 0x800) != 0), 0)) {
                                    if ((uint8_t)sub_14094e5d0(v3->f0x8_64) != 0) {
                                        v9 = *(uint128_t *)(((char *)((void *)v4)) + 5280);
                                        local_128 = *(uint128_t *)v1;
                                        sub_144dc3790(&local_128, local_108);
                                        local_148 = v_fmuladd32x4(v9, *(uint128_t *)(((char *)((void *)v5)) + 0x27e0), *(uint128_u *)local_108);
                                        goto L_b6;
                                    }
                                }
                                if (v5->f0x2a70_8 == 1 && ((int32_t)v5->f0x2a20_32 <= -1 || v5->f0x2a28_8 == 1)) {
                                    if (((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v8)) & 7) == 0 || (int32_t)v5->f0x2a4c_32 < 0 || (int32_t)v5->f0x2a44_32 < 0 || v5->f0x2a50_8 == 1) && v5->f0x2a69_8 == 1) {
                                        sub_1410f0c10(v5, ((struct s_14047f840_33 *)(v4->f0x13b0_64)), 0, 0, ((uint64_t)(&local_148)), 0, 0, 0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b6:
        if (v5->f0x2a70_8 == 1 && ((int32_t)v5->f0x2a20_32 <= -1 || v5->f0x2a28_8 == 1)) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v5)) + 0x2a30))) & 7) == 0) {
                *(uint128_t *)a2 = local_148;
                return;
            }
            if ((int32_t)v5->f0x2a4c_32 < 0 || (int32_t)v5->f0x2a44_32 < 0 || v5->f0x2a50_8 == 1) {
                *(uint128_t *)a2 = local_148;
                return;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   == 0) {
            *(uint128_t *)a2 = local_148;
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_145126db0(((struct s_140030d60_0 *)(((char *)((void *)v3)) + 5296))) != 0 && (v3->f0x170_32 & 0x800) == 0), 1)) {
            v10 = ((char *)((void *)v3)) + 5520;
            sub_140066dc0(((struct s_140066dc0_0 *)(v10)));
            local_148 = *(uint128_t *)v10;
            *(uint128_t *)a2 = local_148;
            return;
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a3->f0x20_64 + 612)) == 0) {
            *(uint128_t *)a2 = local_148;
            return;
        }
        v11 = *(uint128_t *)(((char *)((void *)v5)) + 0x27e0);
        v12 = v5->f0x28e0_64;
        if ((uint8_t)sub_1450b0480(v5, 1) == 0) {
            if ((v12 & 1) == 0) {
                if (__builtin_expect(!!(v5->f0x276b_8 == 0), 1)) {
                    if ((v5->f0x108_8 & 1) == 0) goto L_b44;
                    if (!(as_f32(v11) + 2.0f + v5->f0x27f0_f32 > v5->f0x2810_f32)) goto L_b44;
                }
                v13 = sub_145418e60(a3);
                if (!(as_f32(v11) > 0.0f) || (uint8_t)v13 != 0) {
                    *(uint128_t *)a2 = local_148;
                    return;
                }
                v14 = (struct s_1409149a0_36 *)sub_144edcb10(v3);
                local_138 = *(uint128_t *)v14;
                v15 = v14->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v15, 1,   &v16);
                v17 = cosf(v16);
                v18 = sinf(v16);
                v19 = v11;
                v20 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
                local_148 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v20, v17, 0, 4, -1, -1), v20, 0, 1, -1, 4), v_shuffle32x4(v19, v19, 0, 0, 0, 0), local_148);
                *(uint128_t *)a2 = local_148;
                return;
            }
        }
    }
L_b44:
    if (v5->f0x24a0_8 == 1) {
        sub_14022bfc0(((char *)((void *)v5)) + 9104, a2);
        return;
    }
    *(uint128_t *)a2 = local_148;
    return;
}

int8_t sub_140914e50(struct s_1451f7b00_1 *a1, struct s_140914e50_1 *a2, struct s_140914e50_2 *a3)
{
    float v1, v2;
    bool v3;
    uint128_t v4, v5, v6;
    uint8_t local_24[4];
    uint8_t local_20[16];

    if (a2->f0x57_8 == 1 && a3->f0x57_8 != 0) {
        return 0;
    }
    v1 = a2->f0x68_f32;
    v2 = a3->f0x68_f32;
    v3 = f32_unordered(v1, v2);
    if (!f32_lessgreater(v1, v2) && !v3 && a2->f0x56_8 == 1) {
        *(uint32_u *)local_20 = a2->f0x58_32;
        *(uint32_u *)&local_20[12] = 5;
        *(uint64_u *)&local_20[4] = 0x23f000000;
        v4 = sub_1451f7b00(((struct s_140341340_1 *)(local_20)), a1, local_24);
        if (as_f32((uint32_t)v4) >= 1.501f) {
            v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 64), *(uint128_u *)(((char *)((void *)a3)) + 32));
            v6 = v_fmul32x4(v5, v5);
            if (1.5625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_140914ef0(struct class_1466d7820 *a1, struct s_140914ef0_1 *a2, struct s_140914ef0_2 *a3, struct s_140914ef0_3 *a4)
{
    int32_t v1, v38, v40, v63, v65, v71, v72, v91, v93, v119;
    struct s_140914ef0_32 *v2;
    uint64_t v3, v7, v29, v58, v81, v97;
    struct s_140914ef0_33 *v4;
    struct s_140914ef0_34 *v5;
    struct s_140914ef0_35 *v6;
    void *v8;
    uint128_t v9, v10, v11, v12, v13, v20, v21, v22, v23, v24, v25, v26, v27, v39, v43, v44, v45, v48,
        v49, v50, v55, v56, v57, v59, v60, v61, v64, v73, v75, v76, v77, v78, v79, v80, v82, v83, v86,
        v87, v88, v89, v98, v101, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v120, v121, v122, v123, v124, v125, v126;
    uint8_t v14, v74;
    struct s_140914ef0_36 *v15;
    struct s_144b374d0_1 *v16;
    struct s_140914ef0_37 *v17;
    struct s_144b374d0_1 *v18;
    struct s_1410af1d0_0 *v19;
    uint16_t v28;
    struct s_140914ef0_38 *v30;
    float v31, v32, v41, v42, v46, v47, v51, v52, v53, v54, v62, v66, v67, v68, v69, v70, v84, v85, v90,
        v92, v95, v96, v99, v100, v102, v103;
    struct s_140914ef0_1 *v33, *v34;
    struct s_144f02e30_0 *v35;
    struct s_140914ef0_39 *v36;
    struct s_140914ef0_40 *v37;
    struct s_140914ef0_41 *v94;
    uint8_t local_1c9;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint128_t local_178;
    uint8_t local_168[12];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    if (__builtin_expect(!!((uint8_t)sub_1451a42e0() == 0), 0)) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_140914ef0_32 *)sub_144f01260(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = sub_144ef6280(v1);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 24) & 8) != 0 || (*(uint8_t *)(v3 + 164) & 8) != 0) {
            return;
        }
    }
    v4 = (struct s_140914ef0_33 *)sub_144fa1860(v1);
    v5 = (struct s_140914ef0_34 *)a4->f0x11e8_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_140914ef0_35 *)a4->f0x13b0_64;
    if (((v6 == NULL) | ((v5->f0x28e1_8 & 0x10) == 0)) != 0 || (int32_t)v6->f0x14_32 <= (int16_t)v5->f0x28f8_16) {
        return;
    }
    v7 = ((uint64_t)(sub_144d9f7c0(v1)));
    *(uint64_u *)&local_198[24] = v7;
    if (v7 == 0) {
        return;
    }
    if ((uint8_t)sub_144f8be40(v1, 0, 0) != 0) {
        return;
    }
    v8 = ((char *)((void *)a3)) + 128;
    v9 = *(uint128_t *)a3;
    *(uint128_t *)v8 = 0;
    local_148 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_148, &local_108);
    v10 = local_108;
    v11 = v_fsub32x4(v9, v10);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (0.001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
        return;
    }
    v14 = (uint8_t)sub_140c0e5d0(a2);
    local_1c9 = v14;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v11 = v_shuffle32x4(v11, 0, 0, 1, 6, 3);
    }
    v15 = (struct s_140914ef0_36 *)sub_140913aa0(a1);
    if (v15 == NULL) {
        v16 = (struct s_144b374d0_1 *)__clobbered_rdx;
    } else {
        v16 = (struct s_144b374d0_1 *)v15->f0x318_64;
        if (v16 != NULL) {
            sub_144b374d0(a2, v16);
            v16 = (struct s_144b374d0_1 *)__clobbered_rdx;
        }
    }
    v17 = (struct s_140914ef0_37 *)sub_144e63d10(a2->f0x9c_32);
    if (v17 != NULL) {
        v18 = (struct s_144b374d0_1 *)sub_1450021b0(v17->f0x688_64);
        if (v18 == NULL) {
            v16 = (struct s_144b374d0_1 *)__clobbered_rdx;
        } else {
            sub_144b374d0(a2, v18);
            v16 = (struct s_144b374d0_1 *)__clobbered_rdx;
        }
    }
    if ((a4->f0x10_8 & 2) != 0) {
        v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (v19 != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_1410af1d0)(v19, ((uint64_t)v16 & 0xffffffffffffff00) | 1,   &v20);
            if (as_f32((uint32_t)v20) > 0.101f) {
                sub_1406d8a30(local_1b8, a2->f0x9c_32);
                local_158 = *(uint128_t *)(((char *)((void *)v19)) + 112);
                sub_144dc3790(&local_158, &local_178);
                v21 = v_fsub32x4(v10, local_178);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = rsqrtps(v24);
                v26 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v21, *(uint128_u *)local_1b8), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25)), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 0.9f) {
                    sub_144b374d0(a2, v19);
                }
            }
        }
    }
    local_1c8 = (uint64_t)&a3->f0x10_32;
    v28 = v2->f0x10_32;
    v29 = sub_145418ff0(((struct s_1400525e0_33 *)(sub_1453a7e30(a4, 0))), a2);
    v30 = (struct s_140914ef0_38 *)sub_145419060((uint32_t)v29);
    if (v30 != NULL) {
        sub_143539a20(((struct s_14001b020_1 *)(local_1b8)), v30->f0x18_32);
        v31 = *(float_u *)local_1b8;
        if (v31 >= 0.0f) {
            sub_1420041b0(v28, v31);
        }
    }
    *(ptr_u *)&local_1b8[24] = v30;
    sub_1402811f0(((struct s_140280cc0_0 *)(((char *)((void *)v5)) + 1520)), v5);
    sub_1405126d0(((struct s_140280cc0_0 *)(((char *)((void *)v5)) + 1520)), v5, ((struct s_140341340_1 *)(local_1c8)));
    local_1bc = 0;
    if (__builtin_expect(!!((v4->f0xe47_8 & 1) == 0), 1)) {
        v32 = 0.0f;
    } else {
        v33 = (struct s_140914ef0_1 *)sub_145464da0(a2);
        v34 = v33 == NULL ? a2 : v33;
        v35 = (struct s_144f02e30_0 *)sub_144f02de0(v34->f0x9c_32);
        if (v35 == NULL) {
            v32 = 0.0f;
        } else {
            v36 = (struct s_140914ef0_39 *)sub_144f02e30(v35, 0);
            if (v36 != NULL) {
                if ((uint8_t)sub_144e23ca0(v36->f0xe80_32, v34) == 0) {
                    v32 = 0.0f;
                    goto L_b34;
                }
            }
            v37 = (struct s_140914ef0_40 *)sub_144f02e30(v35, 1);
            if (v37 == NULL) {
                v32 = 0.0f;
            } else if ((uint8_t)sub_144e23ca0(v37->f0xe80_32, v34) == 0) {
                v32 = 0.0f;
            } else if ((int32_t)sub_1441455a0(((struct class_1465ad8c0 *)(((char *)((void *)v37)) + 32))) > 0) {
                v38 = a3->f0x18_32;
                if (v38 == 2) {
                    v39 = sub_1451f7b00(((struct s_140341340_1 *)(local_1c8)), a2, local_1b8);
                } else if (v38 == 1) {
                    v40 = a3->f0x1c_32 - 1;
                    if (__builtin_expect(!!(v40 > 3), 0)) {
                        v39 = 0;
                    } else {
                        switch ((uint64_t)v40) {
                        case 0:
                            v41 = *(float_u *)local_1c8;
                            if (__builtin_expect(!!(!(v41 > 0.0f)), 1)) {
                                v39 = 0x3dced917;
                            } else {
                                v42 = f32_fma(v41, 0.899f, 0.101f);
                                v39 = insert128(0x3f6624dd, as_u32(v42), 0, 32);
                                if (v42 > 1.0f || 0.101f > v42) {
                                    v43 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v42)), 0, 32);
                                    v44 = u128(0x3dced9173dced917, 0x3dced9173dced917);
                                    v45 = insert128(0x3f6624dd, (uint32_t)-(int32_t)(v42 < 0.101f), 0, 32);
                                    v39 = v_select32x4(v45, v44, v43);
                                }
                            }
                            break;
                        case 1:
                            v46 = *(float_u *)local_1c8;
                            if (!(v46 > 0.0f)) {
                                v39 = 0x3f8020c5;
                            } else {
                                v47 = f32_fma(v46, 0.49899995f, 1.001f);
                                v39 = insert128(0x3eff7cec, as_u32(v47), 0, 32);
                                if (v47 > 1.5f || 1.001f > v47) {
                                    v48 = insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, v47)), 0, 32);
                                    v49 = u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5);
                                    v50 = insert128(0x3eff7cec, (uint32_t)-(int32_t)(v47 < 1.001f), 0, 32);
                                    v39 = v_select32x4(v50, v49, v48);
                                }
                            }
                            break;
                        case 2:
                            v51 = *(float_u *)local_1c8;
                            v52 = f32_fma(v51, 0.49899995f, 1.501f);
                            v39 = insert128(0x3eff7cec, as_u32(v52), 0, 32);
                            if (!(v52 > 2.0f)) {
                                if (!(1.501f > v52)) {
                                    if (!(v51 > 0.0f)) {
                                        v39 = 0x3fc020c5;
                                        break;
                                    }
                                    break;
                                }
                            }
                            if (__builtin_expect(!!(v51 > 0.0f), 0)) {
                                v39 = v_select32x4(insert128(0x3eff7cec, (uint32_t)-(int32_t)(v52 < 1.501f), 0, 32), u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v52)), 0, 32));
                            } else {
                                v39 = 0x3fc020c5;
                            }
                            break;
                        case 3:
                            v53 = *(float_u *)local_1c8;
                            v54 = f32_fma(v53, 0.9990001f, 2.001f);
                            v39 = insert128(0x3f7fbe78, as_u32(v54), 0, 32);
                            if (__builtin_expect(!!(v54 > 3.0f || 2.001f > v54 || !(v53 > 0.0f)), 0)) {
                                if (__builtin_expect(!!(!(v53 > 0.0f)), 0)) {
                                    v39 = 0x40001062;
                                } else {
                                    v55 = insert128(0x40400000, as_u32(f32_min_x86(3.0f, v54)), 0, 32);
                                    v56 = u128(0x4000106240001062, 0x4000106240001062);
                                    v57 = insert128(0x3f7fbe78, (uint32_t)-(int32_t)(v54 < 2.001f), 0, 32);
                                    v39 = v_select32x4(v57, v56, v55);
                                }
                            }
                            break;
                        default:
                            __unreachable();
                        }
                    }
                } else if (v38 != 0) {
                    v39 = 0;
                } else {
                    v39 = *(uint32_u *)local_1c8;
                }
                v58 = sub_140a422f0(v39);
                sub_1457c9680(((struct s_140005030_32 *)(local_1b8)), (uint8_t)v58);
                v59 = *(uint32_u *)local_1b8;
                sub_1457c9680(((struct s_140005030_32 *)(local_1b8)), (uint8_t)v58);
                v60 = *(uint32_u *)&local_1b8[4];
                v61 = sub_144e2eab0(a2->f0x9c_32, v59, 0);
                v62 = f32_fma(as_f32((uint32_t)v61) - as_f32((uint32_t)sub_144e2eab0(a2->f0x9c_32, v60, 0)), 0.1f, as_f32((uint32_t)v61));
                v63 = a3->f0x18_32;
                if (__builtin_expect(!!(v63 == 0), 0)) {
                    v64 = sub_144e2eab0(a2->f0x9c_32, *(uint32_u *)local_1c8, 0);
                    v32 = f32_min_x86(v62, as_f32((uint32_t)v64));
                } else if (v63 == 1) {
                    v65 = a3->f0x1c_32;
                    if (__builtin_expect(!!(v65 - 1 > 3), 0)) {
                        v66 = 0.0f;
                        v32 = f32_min_x86(v62, v66);
                    } else {
                        *(uint32_u *)local_1b8 = 0;
                        *(uint32_u *)local_168 = 0;
                        sub_144e2e330(a2->f0x9c_32, v65, local_1b8, local_168, 0);
                        v67 = *(float_u *)local_1b8;
                        v68 = f32_fma(*(float_u *)local_168 - v67, *(float_u *)local_1c8, v67);
                        v32 = f32_min_x86(v62, v68);
                    }
                } else if (v63 != 2) {
                    v69 = 0.0f;
                    v32 = f32_min_x86(v62, v69);
                } else {
                    v70 = *(float_u *)local_1c8;
                    v32 = f32_min_x86(v62, v70);
                }
            } else {
                v32 = 0.0f;
            }
        }
    }
L_b34:
    sub_14213f150(a2->f0x9c_32);
    sub_1405d1aa0(a2, ((struct s_1405d1aa0_1 *)(v5)));
    *(uint64_u *)local_f8 = a3->f0x10_64;
    *(uint64_u *)&local_f8[8] = a3->f0x18_64;
    sub_140c0e1c0(a1, ((struct s_140001550_33 *)(local_1b8)), ((struct s_140341340_1 *)(local_f8)), a3);
    v71 = v5->f0x5f8_32;
    *(uint64_u *)local_1b8 = v5->f0x5f0_64;
    *(uint128_t *)v8 = *(uint128_t *)local_1b8;
    *(uint32_u *)&local_1b8[8] = v71;
    v72 = v5->f0x608_32;
    *(uint64_u *)local_168 = v5->f0x600_64;
    *(uint32_u *)&local_168[8] = v72;
    local_118 = *(uint128_t *)v8;
    sub_14320d900(local_198, v28, &local_118, &local_1bc, ((uint64_t)(local_1b8)), ((uint64_t)(local_168)), v32);
    v73 = *(uint128_t *)local_198;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v74 = 0;
        v75 = 0;
    } else {
        v76 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = rsqrtps(v78);
        v80 = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79));
        if (local_1bc == 0) {
            *(uint128_t *)a3 = v_fadd32x4(v10, v80);
            if (local_1c8 == (uint64_t)&g_14aaf3f98) {
                v74 = 1;
                v75 = v_fsub32x4(v10, v80);
            } else {
                a3->f0x10_64 = *(uint64_u *)&g_14aaf3f98;
                v81 = *(uint64_u *)&g_14aaf3fa0;
                a3->f0x18_64 = v81;
                v74 = 1;
                v75 = v_fsub32x4(v10, v80);
            }
        } else {
            v82 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
            v85 = as_f32(rsqrtss(as_u32(v84)));
            v86 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v84), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v85 * v85 * v84, -0.5f, 0.5f), v85, v85) * v84), 0, 32);
            if (!(as_f32((uint32_t)v86) > 0.01f)) {
                v87 = v_fadd32x4(v10, v80);
                *(uint128_t *)a3 = v87;
                v74 = 0;
                v75 = 0;
            } else {
                if (local_1c9 != 0) {
                    v88 = v73;
                } else {
                    v88 = v80;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a2, local_1c8,   &v89);
                v90 = as_f32((uint32_t)v86) - as_f32((uint32_t)v89);
                if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)(insert128(v86, as_u32(v90), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v90) > 0.01f), 0)) {
                    v91 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(a2->f0x9c_32)))))), 0x6e2a4a53);
                    if ((v91 > 4 || v91 == 3) && v91 != 4096 && v91 != 8192) {
                        if (__builtin_expect(!!((uint8_t)sub_144eea730(((struct s_14002fc40_0 *)(*(uint64_u *)&local_198[24])), 1, 0) == 0), 1)) {
                            v92 = *(float_u *)local_1c8;
                            if (v92 > 0.0f) {
                                local_1c0 = 0x3dcccccd;
                                v93 = a2->f0x9c_32;
                                v94 = (struct s_140914ef0_41 *)sub_1450b03f0(v93);
                                if (__builtin_expect(!!(v94 == NULL), 0)) {
                                    sub_140903f20(v93, 1, &local_1c0, local_198);
                                } else if (v94->f0xfa_8 == 8) {
                                    local_1c0 = 0x3f4ccccd;
                                }
                                if (__builtin_expect(!!(*(uint64_u *)&local_1b8[24] != 0), 1)) {
                                    sub_143539a20(((struct s_14001b020_1 *)(local_198)), *(uint32_u *)(*(uint64_u *)&local_1b8[24] + 24));
                                    v95 = *(float_u *)&local_198[4];
                                    if (1.0f > v95) {
                                        local_1c0 = as_u32(f32_max_x86(as_f32(local_1c0), f32_fma(-v95, v92, v92)));
                                    }
                                }
                                v96 = as_f32(local_1c0);
                                a3->f0x18_32 = 2;
                                a3->f0x10_f32 = f32_max_x86(v96, as_f32((uint32_t)v86));
                            }
                        }
                    }
                }
                if (__builtin_expect(!!(*(uint8_t *)&g_14a94fbc8 == 1), 1)) {
                    v97 = *(uint64_u *)atan2f;
                    v98 = ((fn_t)v97)(v73 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v73, v73, 1, 1, 3, 3));
                    v99 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v97))(*(uint128_u *)v8 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x84_32)) - as_f32((uint32_t)v98);
                    v100 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v99), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v101 = fmodf(v100 + v99, 6.2831855f);
                    v102 = as_f32((uint32_t)v101) - v100;
                    v103 = as_f32((uint32_t)v_select32x4(insert128(v101, (uint32_t)-(int32_t)(v102 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v101, as_u32(v102), 0, 32)));
                    if (0.01f > f32_max_x86(as_f32(as_u32(v103) ^ 0x80000000), v103)) {
                        v74 = 0;
                        v75 = 0;
                        goto L_b52;
                    }
                }
                a3->f0x90_8 = 1;
                local_128 = v_shuffle32x4(v73, v88, 0, 1, 6, 3);
                local_138 = v80;
                sub_14213f190(a2, &local_138, &local_128, local_198);
                v104 = v_fadd32x4(v10, *(uint128_u *)local_198);
                *(uint128_t *)a3 = v104;
                v74 = 0;
                v75 = 0;
            }
        }
    }
L_b52:
    v105 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 112), v10), 0, 0, 1, 6, 3);
    v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = rsqrtps(v108);
    v110 = -(uint32_t)v74;
    v111 = v_shuffle32x4(v_select32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v75, v_fsub32x4(*(uint128_t *)a3, v10)), 0, 0, 1, 6, 3);
    v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
    v115 = rsqrtps(v114);
    v116 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v114) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v111), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v108) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v105)), 0, 0, 1, 2, 7);
    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
    if (v74 == 0) {
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v118, u128(0x3f7ff2e53f7ff2e5, 0x3f7ff2e53f7ff2e5))) != 0) {
            v119 = v5->f0x2774_32;
            if (v119 == 0) {
                return;
            }
            if ((uint32_t)sub_144dc06c0(v119) < 101) {
                return;
            }
            sub_1435413d0(v5, 0, 0.0f);
            v5->f0x2774_32 = 0;
            return;
        }
    }
    if ((uint8_t)sub_145419860(v5->f0x2769_8, v5->f0x2774_32) == 0 || v5->f0x2778_32 == 0) {
        v5->f0x2778_32 = *(uint32_u *)&g_14abbef40;
    }
    v120 = v_fmin_x86_32x4(v_fmax_x86_32x4(v118, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v121 = v120 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v122 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v121);
    v123 = rsqrtps(v122);
    v124 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v122) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v122);
    v125 = v_fmul32x4(v120, v120);
    v126 = v_fmuladd32x4(v_fmul32x4(v125, v125), v_fmuladd32x4(v121, v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v121, v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    sub_1435413d0(v5, 1, v_select32x4(v120, v_fmuladd32x4(v_fneg32x4(v126), v124, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v124, v126)));
    v5->f0x2774_32 = *(uint32_u *)&g_14abbef40;
    return;
}

uint64_t sub_140915cd0(struct s_140915cd0_0 *a1, struct s_140915cd0_1 *a2)
{
    struct s_140915cd0_33 *v1;
    struct s_140915cd0_32 *v2;
    uint32_t v3, v7, v8, v10, v11, v16, v17;
    struct s_144f02e30_0 *v4;
    struct s_140916320_1 *v5;
    struct s_140915cd0_34 *v6;
    float v9, v22, v23, v31, v34, v37, v38, v43, v44;
    uint8_t v12, v46;
    uint128_t v13, v14, v18, v19, v20, v21, v24, v25, v30;
    uint64_t v15, v39, v48;
    struct s_140929d00_2 *v26;
    struct s_1450cb0e0_0 *v27;
    struct s_140915cd0_36 *v28;
    struct s_140915cd0_35 *v29;
    int32_t v32, v33, v35, v36;
    void *v40, *v41, *v42, *v45;
    struct s_140915cd0_37 *v47;
    uint8_t local_1dc[15];
    uint8_t local_1c8[16];
    uint32_t local_1b8;
    uint8_t local_50[10];

    *(uint64_u *)local_1c8 = 0x3f00000000000000;
    *(uint64_u *)&local_1c8[8] = 0;
    if (__builtin_expect(!!((uint8_t)sub_140916420(((struct s_1400016d0_33 *)(a1->f0x0_64)), a2, ((struct s_140007b80_0 *)(local_1c8))) != 0), 1)) {
        a1->f0x2b10_32 = *(uint32_u *)&g_14abbef40;
        a2->f0x0_64 = *(uint64_u *)local_1c8;
        a2->f0x8_64 = *(uint64_u *)&local_1c8[8];
        v1 = (struct s_140915cd0_33 *)a1->f0x8_64;
        v1->f0x10_32 = v1->f0x10_32 | 8;
    } else {
        if (a1->f0x2a70_8 == 1 && ((int32_t)a1->f0x2a20_32 <= -1 || a1->f0x2a28_8 == 1)) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 0x2a30))) & 7) != 0) {
                if ((int32_t)a1->f0x2a4c_32 >= 0 && (int32_t)a1->f0x2a44_32 >= 0 && a1->f0x2a50_8 != 1) goto L_b2;
            }
            if (a1->f0x2a81_8 == 1) {
                a1->f0x2a70_16 = 256;
            }
        }
    L_b2:
        v1 = (struct s_140915cd0_33 *)a1->f0x8_64;
        v1->f0x10_32 = v1->f0x10_32 & 0xfffffff7;
    }
    v2 = (struct s_140915cd0_32 *)a1->f0x0_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(v3);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_140916320_1 *)sub_144f02e30(v4, 0);
    }
    v6 = (struct s_140915cd0_34 *)sub_140916320(v2, v5, 1);
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        *(uint128_u *)(((char *)((void *)a1)) + 0x2abc) = 0;
        a1->f0x2ab8_32 = 0x10100;
        *(uint64_u *)(((char *)((void *)a1)) + 0x2acc) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 0x2ad4) = 0x3f80000000000000;
        a1->f0x2adc_64 = 0x1ffff3f800000;
        a1->f0x2ae4_64 = 0;
        a1->f0x2aec_32 = 0;
        v7 = v6->f0x4e0_32;
        v8 = v6->f0x4e4_32;
        v9 = v6->f0x4e8_f32;
        v10 = v6->f0x4ec_32;
        v11 = v6->f0x4f0_32;
        v12 = v6->f0x4f4_8;
        *(uint32_u *)&local_1dc[11] = v6->f0x4fc_32;
        *(uint64_u *)&local_1dc[4] = v6->f0x4f5_64;
        v13 = *(uint128_t *)(((char *)((void *)v6)) + 1280);
        v14 = *(uint128_t *)(((char *)((void *)v6)) + 1296);
        v15 = v6->f0x520_64;
        v16 = v6->f0x528_32;
        v17 = a1->f0x2b2c_32;
        if (v17 != -1) {
            if (v10 == v17 && v7 == a1->f0x2b20_32 && v8 == a1->f0x2b24_32 && v11 == a1->f0x2b30_32 && v12 == a1->f0x2b34_8 && v16 == a1->f0x2b68_32) {
                v18 = v_fsub32x4(v13, *(uint128_u *)(((char *)((void *)a1)) + 0x2b40));
                if (!(f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18)) > 0.05f)) {
                    v19 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
                    if (!(f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v19)) > 0.05f)) {
                        v20 = v_fsub32x4(v14, *(uint128_u *)(((char *)((void *)a1)) + 0x2b50));
                        if (!(f32_max_x86(as_f32((uint32_t)(v20 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v20)) > 0.05f)) {
                            v21 = v_shuffle32x4(v20, v20, 1, 1, 3, 3);
                            if (!(f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v21)) > 0.05f)) {
                                v22 = a1->f0x2b28_f32;
                                v23 = v9 - v22;
                                if (!(f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23) > 0.075f)) {
                                    if ((!(1.0f > v9) || !(v22 >= 1.0f)) && (!(v9 > 0.0f) || !(0.0f >= v22)) && (v24 = v_fsub32x4((uint128_t)v15, (uint128_t)a1->f0x2b60_64), v25 = v_fmul32x4(v24, v24), !(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) > 0.05f))) goto L_b26;
                                }
                            }
                        }
                    }
                }
            }
            v1->f0x10_8 = v1->f0x10_8 | 1;
        }
    L_b26:
        a1->f0x2b20_32 = v7;
        a1->f0x2b24_32 = v8;
        a1->f0x2b28_f32 = v9;
        a1->f0x2b2c_32 = v10;
        a1->f0x2b30_32 = v11;
        a1->f0x2b34_8 = v12;
        a1->f0x2b35_64 = *(uint64_u *)&local_1dc[4];
        a1->f0x2b3c_32 = *(uint32_u *)&local_1dc[11];
        *(uint128_t *)(((char *)((void *)a1)) + 0x2b40) = v13;
        *(uint128_t *)(((char *)((void *)a1)) + 0x2b50) = v14;
        a1->f0x2b60_64 = v15;
        a1->f0x2b68_32 = v16;
        v26 = (struct s_140929d00_2 *)sub_140916770(v2, v5);
        if (v26 != NULL) {
            ((struct class_1466e16d8 *)((struct class_1466e16d8 *)&local_1b8))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x0_64)), v26);
            *(uint8_t *)&local_50[9] = 1;
            sub_141095310(a1, ((struct s_141095310_1 *)(&local_1b8)));
            v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_50));
            if (v27 != NULL) {
                sub_1450cb0e0(v27, local_50);
            }
        } else if (a1->f0x2a70_8 == 1 && ((int32_t)a1->f0x2a20_32 <= -1 || a1->f0x2a28_8 == 1)) {
            if (__builtin_expect(!!(((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 0x2a30))) & 7) == 0 || (int32_t)a1->f0x2a4c_32 < 0 || (int32_t)a1->f0x2a44_32 < 0 || a1->f0x2a50_8 == 1) && a1->f0x2a80_8 == 1), 0)) {
                a1->f0x2a70_16 = 256;
            }
        }
        v28 = (struct s_140915cd0_36 *)a1->f0x8_64;
        v29 = ((struct s_14047f840_33 *)(*(ptr_u *)(((char *)((void *)v28)) + 5040)));
        if (v29 == NULL) {
            return (uint64_t)v28;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a1->f0x0_64,   &v30);
        v31 = f32_max_x86(3.0f, as_f32((uint32_t)v30) * 5.0f);
        sub_140916380(a1);
        v32 = (int16_t)a1->f0x28f8_16;
        sub_140916960(v29, (uint32_t)v32, a1->f0x28fc_32, &local_1b8, ((uint64_t)(local_1dc)), v31);
        v33 = local_1b8;
        v34 = a1->f0x2870_f32 + a1->f0x2860_f32;
        v35 = v29->f0x14_32 - 1;
        v36 = v35 < v33 ? v35 : v33;
        if (__builtin_expect(!!(v36 <= v32), 0)) {
            v37 = v34;
            v28 = (struct s_140915cd0_36 *)(uint64_t)(uint32_t)v36;
            a1->f0x2b70_32 = as_u32(v37);
            return (uint64_t)v28;
        }
        v38 = *(float_u *)local_1dc;
        v39 = (uint32_t)(v32 + 1);
        v40 = ((char *)((void *)v29)) + 32;
        v28 = (struct s_140915cd0_36 *)(uint64_t)(uint32_t)-v36;
        if (!(v38 > 0.01f)) {
            for (;;) {
                v41 = ((char *)(v40)) + ((uint64_t)(uint32_t)v39 << 6);
                v34 = f32_min_x86(((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v41)) + 47) + (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v41)) + 46)) * 0.0625f, v34);
                if ((uint32_t)((uint64_t)v28 + v39 + 1) == 1) {
                    v37 = v34;
                    a1->f0x2b70_32 = as_u32(v37);
                    return (uint64_t)v28;
                }
                v39 = (uint32_t)v39 + 1;
            }
        }
        for (;;) {
            v42 = ((char *)(v40)) + ((uint64_t)(uint32_t)v39 << 6);
            v43 = ((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v42)) + 47) + (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v42)) + 46)) * 0.0625f;
            v44 = f32_min_x86(v43, v34);
            v37 = v44;
            if (__builtin_expect(!!((int32_t)v39 < v35 && (uint32_t)v39 == (uint32_t)v36), 0)) {
                v45 = ((char *)(v40)) + ((uint64_t)(uint32_t)(v39 + 1) << 6);
                v37 = f32_min_x86(f32_fma(-v38, f32_fma(-((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v45)) + 47) + (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v45)) + 46)), 0.0625f, v43), v43), v44);
            }
            if ((uint32_t)((uint64_t)v28 + v39 + 1) != 1) {
                v39 = (uint32_t)v39 + 1;
                v34 = v37;
            } else {
                break;
            }
        }
        a1->f0x2b70_32 = as_u32(v37);
    } else {
        v46 = v1->f0x163d_8;
        if (__builtin_expect(!!(v46 == 0), 1)) {
            return ((uint64_t)v6 & 0xffffffffffffff00) | v46;
        }
        v28 = (struct s_140915cd0_36 *)sub_144d9f7c0(v3);
        if (v28 == NULL) {
            return (uint64_t)v28;
        }
        v47 = (struct s_140915cd0_37 *)v28->f0x1db8_64;
        if (__builtin_expect(!!(v47 == NULL), 0)) {
            v48 = 0;
        } else {
            v48 = v47->f0x8_64;
        }
        sub_14413d020(v2, ((void *)(v48)));
        sub_143c962e0(((struct s_1409c33f0_0 *)(v28->f0x1db8_64)));
        v28 = (struct s_140915cd0_36 *)a1->f0x8_64;
        *(uint8_t *)(((char *)((void *)v28)) + 5693) = 0;
    }
    return (uint64_t)v28;
}

void *sub_140916320(void *a1, struct s_140916320_1 *a2, uint8_t a3)
{
    struct s_140916320_32 *v1;

    if (a2 == NULL) {
        return NULL;
    }
    if ((int32_t)sub_145264d00(((struct class_1465ad8c0 *)(((char *)((void *)a2)) + 32))) < 1) {
        return NULL;
    }
    if (a3 != 0) {
        if (((uint64_t)(sub_144f3a220(a2->f0xe80_32))) != (uint64_t)a1) {
            return NULL;
        }
    }
    v1 = (struct s_140916320_32 *)a2->f0x1250_64;
    if (v1 != NULL) {
        return v1->f0x480_32 == 13 ? (void *)v1 : NULL;
    }
    return NULL;
}

void sub_140916380(struct s_140916380_0 *a1)
{
    struct s_140916380_33 *v1;
    uint32_t v2;
    uint128_t v3, v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_14047f840_33 *)(*(ptr_u *)(a1->f0x8_64 + 5040)));
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_14abbef44;
        if (v2 > a1->f0x2900_32) {
            sub_14090d000(((struct s_1400016d0_33 *)(a1->f0x0_64)), &local_38, (uint16_t)v1->f0x2030_32);
            v3 = local_38;
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 0x27c0);
            v4 = *(uint128_t *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)(int16_t)a1->f0x28f8_16 << 6) + 32);
            local_68 = v3;
            local_58 = v4;
            a1->f0x28fc_32 = (uint32_t)sub_144e9cad0(&local_58, &local_48, &local_68);
            a1->f0x2900_32 = v2;
        }
    }
    return;
}

int32_t sub_140916420(struct s_140916420_0 *a1, void *a2, struct s_140916420_2 *a3)
{
    uint32_t v1, v7, v14, v17;
    struct s_140916420_32 *v2;
    struct s_140916420_33 *v3;
    struct s_140916420_34 *v4;
    uint8_t v5;
    struct s_140916420_38 *v6;
    bool v8;
    struct s_144f02e30_0 *v9;
    struct s_140916320_1 *v10;
    struct s_140916420_35 *v11;
    void *v12;
    int32_t v13;
    struct s_140916420_36 *v15;
    struct s_140916420_37 *v16;
    struct s_1409166f0_1 *v18;
    uint64_t v19;
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint8_t local_50[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140916420_32 *)sub_144dd79f0(v1);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = (struct s_140916420_33 *)v2->f0x11e8_64;
        if (__builtin_expect(!!(v3 == NULL || (v3->f0x28e4_8 & 0x20) == 0), 1)) {
            return 0;
        }
    }
    v4 = (struct s_140916420_34 *)sub_144fa1860(v1);
    if (v4 == NULL) {
        v5 = 0;
    } else if ((v4->f0xe59_8 & 0x10) != 0) {
        v6 = (struct s_140916420_38 *)sub_144dd7540(v1);
        v5 = 1;
        if (v6 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1450b04f0(v6) == 0), 1)) {
                v7 = v6->f0x10_32;
                v8 = v6->f0x898_64 != 0;
                if ((v7 >> 21) & 1) {
                    return 0;
                }
                if (__builtin_expect(!!((((uint8_t)v7 >> 5) & v8) != 0), 0)) {
                    return 0;
                }
            }
        }
    } else {
        v5 = 0;
    }
    v9 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_140916320_1 *)sub_144f02e30(v9, 0);
    }
    v11 = (struct s_140916420_35 *)sub_140916320(a1, v10, 1);
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        return 0;
    }
    v12 = ((char *)((void *)v10)) + 32;
    v13 = (uint32_t)sub_145264d00(((struct class_1465ad8c0 *)(v12)));
    if (v13 < 1) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            v15 = (struct s_140916420_36 *)sub_145264c40(((struct class_1465ad8c0 *)(v12)), v14);
            if (v15 == NULL) goto continue_1409165f7;
            v16 = (struct s_140916420_37 *)sub_144dd79f0(v15->f0x9c_32);
            if (v16 != NULL && (v16->f0x10_8 & 4) != 0) break;
        continue_1409165f7:
            v17 = v14 + 1;
            if ((uint32_t)v13 == v17) {
                v14 = 0;
                break;
            }
            v14 = v17;
        }
    }
    v18 = (struct s_1409166f0_1 *)sub_145264c40(((struct class_1465ad8c0 *)(v12)), v14);
    if (v18 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1409166f0(v5, v18) == 0) {
        return 0;
    }
    v19 = sub_145264da0(v12, v18);
    sub_1453c3620(((struct class_1465ad3a0 *)(v11)), (uint32_t)v19, local_68, 0);
    sub_140916660(local_78, a1, v18);
    sub_1409177d0(((uint64_t)(local_50)), a1, v18, ((uint64_t)(a2)), *(uint32_u *)&local_68[4] ^ 0x80000000, v11->f0x934_32, ((uint64_t)(local_78)), 1, v11->f0x9a9_8, v11->f0x4cc_32 == 2);
    a3->f0x0_64 = *(uint64_u *)local_50;
    a3->f0x8_64 = *(uint64_u *)&local_50[8];
    return ((uint64_t)v18 & 0xffffffffffffff00) | 1;
}

void sub_140916660(void *a1, struct s_140916660_1 *a2, void *a3)
{
    struct s_140916660_32 *v1;
    void *v2;
    uint128_t v3, v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140916660_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x11e8_64;
        if (v2 != NULL) {
            v3 = *(uint128_t *)(((char *)(v2)) + 0x27a0);
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(((char *)(a3)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v4 = v_fadd32x4(v_fsub32x4(v3, local_38), local_48);
            *(uint128_t *)a1 = v4;
            return;
        }
    }
    v4 = 0;
    *(uint128_t *)a1 = v4;
    return;
}

int8_t sub_1409166f0(uint8_t a1, struct s_1409166f0_1 *a2)
{
    uint64_t rax;
    uint32_t v1, v3;
    struct s_1409166f0_32 *v2;
    uint8_t v4;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 1;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1409166f0_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        rax = sub_1450b04f0(v2);
        if ((uint8_t)rax != 0) {
            return 1;
        }
        v3 = v2->f0x10_32;
        v4 = v2->f0x898_64 != 0;
        if ((v3 >> 21) & 1) {
            return 0;
        }
        if ((((uint8_t)v3 >> 5) & v4) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144eb1320(v1) == 0) {
        if ((uint8_t)sub_144e71090(v1) == 0) {
            rax = sub_144e23920(v1);
            if ((uint8_t)rax == 0) {
                return 1;
            }
        }
    }
    return 0;
}

void *sub_140916770(struct s_140916770_0 *a1, struct s_140916770_1 *a2)
{
    uint32_t v1, v9, v12;
    struct s_140916770_32 *v2;
    struct s_140916770_33 *v3;
    struct s_140916770_35 *v4;
    void *v5, *v10;
    uint64_t v6, v11;
    struct s_140916770_34 *v7;
    uint8_t v8;
    uint32_t local_6c;
    uint8_t local_68[8];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140916770_32 *)sub_144dd79f0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint32_t)sub_144dc06c0(v2->f0x1614_32) < 1000) {
            return NULL;
        }
        v3 = (struct s_140916770_33 *)v2->f0x11e8_64;
        if (v3 == NULL) {
            return NULL;
        }
        if ((v3->f0x28e6_8 & 8) == 0) {
            return NULL;
        }
        if (v3->f0x2a70_8 == 1) {
            if ((int32_t)v3->f0x2a20_32 <= -1 || v3->f0x2a28_8 == 1) {
                if (((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v3)) + 0x2a30))) & 7) == 0 || (int32_t)v3->f0x2a4c_32 < 0 || (int32_t)v3->f0x2a44_32 <= -1 || v3->f0x2a50_8 == 1) && v3->f0x2a85_8 != 0) {
                    return NULL;
                }
            }
        }
        if ((v2->f0x10_8 & 2) != 0) {
            if ((uint8_t)sub_1450b03d0(v1) != 0) {
                v4 = (struct s_140916770_35 *)sub_145238d70(v1);
                if (v4 != NULL && v4->f0x58_32 != -1 && v4->f0x5c_32 != 0xffff && (v4->f0x74_8 & 0x20) != 0) {
                    return NULL;
                }
            }
        }
    }
    v5 = ((char *)((void *)a2)) + 32;
    v6 = sub_145264d00(((struct class_1465ad8c0 *)(v5)));
    v7 = (struct s_140916770_34 *)a2->f0x1250_64;
    if (v7 == NULL || v7->f0x480_32 != 13) {
        return NULL;
    }
    v8 = v7->f0x9a9_8;
    local_6c = v7->f0x4d4_32;
    if ((int32_t)v6 < 1) {
        return NULL;
    }
    v9 = 0;
    for (;;) {
        v10 = (void *)sub_145264c40(((struct class_1465ad8c0 *)(v5)), v9);
        if (v10 != NULL) {
            v11 = sub_145264da0(v5, v10);
            sub_1453c3620(((struct class_1465ad3a0 *)(v7)), (uint32_t)v11, local_68, 0);
            if ((uint8_t)sub_140921490(((uint64_t)(a1)), ((uint64_t)(v10)), (uint128_t)*(uint32_u *)&local_68[4] ^ u128(0x8000000080000000, 0x8000000080000000), ((uint64_t)(&local_6c)), v8) != 0) {
                return v10;
            }
        }
        v12 = v9 + 1;
        if ((uint32_t)v6 == v12) {
            return NULL;
        }
        v9 = v12;
    }
}

int8_t sub_140916960(struct s_140916960_0 *a1, int32_t a2, float a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v9;
    float v2, v10, v11, v30, v31, v32, v33, v35, v36;
    uint32_t v3, v12;
    bool v4, v14;
    int32_t v5, v16, v25;
    uint64_t v6, v7, v15, v26;
    uint128_t v8, v13, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29;
    uint8_t v34;

    v1 = (void *)a5;
    v2 = as_f32(a6);
    if (a2 == -1) {
        return 0;
    }
    v3 = a1->f0x14_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = 0.0f > v2;
    v5 = v3 - 1;
    if (((v5 > a2) | v4) != 1) {
        return 0;
    }
    v6 = (uint32_t)a2;
    v7 = v6 << 6;
    v8 = *(uint128_t *)(((char *)((void *)a1)) + v7 + 32);
    v9 = ((char *)((void *)a1)) + 32;
    v10 = as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v11 = f32_max_x86(v10, v2);
    v12 = as_u32(v11);
    if (a3 > 0.0f) {
        v13 = (uint128_t)as_u32(a3);
        v8 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)(v9)) + v7 + 64), v8), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v8);
    }
    if (v11 > 0.0f) {
        v14 = !(0.0f > v2);
        v15 = (uint32_t)(((uint64_t)v14 << 1) - 1);
        do {
            if ((uint8_t)(v14 ? (uint32_t)((int32_t)v6 < v5) : (uint32_t)((int32_t)v6 > 0)) != 1) break;
            v16 = v6 + v15;
            v17 = *(uint128_t *)(((char *)(v9)) + ((uint64_t)(uint32_t)v16 << 6));
            v18 = v_fsub32x4(v17, v8);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21);
            v24 = v12;
            if ((v_fcmp_olt32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_140916ac9;
            v25 = v14 ? (uint32_t)v6 : (uint32_t)v16;
            *(uint32_u *)a4 = v25;
            if (v25 == a2) {
                v26 = (uint64_t)(uint32_t)v6 << 6;
                v27 = v_fsub32x4(v17, *(uint128_u *)(((char *)(v9)) + v26));
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                v31 = as_f32(rsqrtss(as_u32(v30)));
                v32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30));
                v33 = f32_fma(v32, a3, as_f32(v12)) / v32;
                v34 = 1;
                *(float_u *)v1 = v33;
                return v34;
            }
            v35 = as_f32(v12) / as_f32((uint32_t)v23);
            v34 = 1;
            *(float_u *)v1 = v35;
            if (__builtin_expect(!!(v4), 0)) {
                v33 = 1.0f - v35;
                *(float_u *)v1 = v33;
            }
            return v34;
        continue_140916ac9:
            v36 = as_f32(v12) - as_f32((uint32_t)v23);
            v6 = (uint32_t)v16;
            v8 = v17;
            v12 = as_u32(v36);
        } while (as_f32(v12) > 0.0f);
    }
    *(uint32_u *)a4 = v5;
    v33 = 0.0f;
    v34 = 0;
    *(float_u *)v1 = v33;
    return v34;
}

int32_t sub_140916bc0(struct s_140916bc0_0 *a1)
{
    a1->f0xe65_8 = a1->f0xe65_8 | 0x10;
    sub_140916c10(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1272))), a1);
    return sub_140916c10(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1280))), a1);
}

int32_t sub_140916c10(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140916c10_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab140));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

int32_t sub_140916c30(struct s_140916c30_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_144f02e30_0 *v1;
    uint64_t v2, v15;
    struct s_140916c30_32 *v3;
    void *v4, *v7, *v19;
    struct s_140916c30_33 *v5;
    uint32_t v6, v9, v11, v18;
    float v8, v12, v16, v17;
    int32_t v10;
    struct s_140916c30_34 *v13;
    struct s_140916c30_35 *v14;
    uint8_t local_a4[12];
    uint32_t local_98;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_140916c30_32 *)sub_144f02e30(v1, 0);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = ((char *)((void *)v3)) + 32;
    if ((int32_t)sub_145264d00(((struct class_1465ad8c0 *)(v4))) < 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (__builtin_expect(!!(((uint64_t)(sub_144f3a220(v3->f0xe80_32))) != (uint64_t)a1), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = (struct s_140916c30_33 *)v3->f0x1250_64;
    if (v5 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(uint64_u *)&local_a4[4] = a3;
    v6 = v5->f0x480_32;
    if (v6 != 13) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = (void *)a5;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v7 = 0;
    if (v5->f0x968_8 != 1) {
        v8 = 0.0f;
        v9 = 0;
        v2 = 0;
    } else {
        v10 = (uint32_t)sub_145264d00(((struct class_1465ad8c0 *)(v4)));
        if (v10 < 1) {
            v8 = 0.0f;
            v9 = 0;
            v2 = 0;
        } else {
            v11 = 0;
            v12 = 0.0f;
            v8 = 0.0f;
            v2 = 0;
            for (;;) {
                v13 = (struct s_140916c30_34 *)sub_145264c40(((struct class_1465ad8c0 *)(v4)), v11);
                v14 = (struct s_140916c30_35 *)sub_144dd7540(v13->f0x9c_32);
                if (__builtin_expect(!!(v14 == NULL || (v14->f0x12_8 & 0x10) == 0), 0)) {
                    v15 = sub_145264da0(v4, v13);
                    sub_1453c3620(((struct class_1465ad3a0 *)(v5)), (uint32_t)v15, &local_98, local_a4);
                    v16 = as_f32(local_98);
                    if (!(v16 > 0.0f)) {
                        v17 = f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16);
                        if (!(v17 > v8)) {
                            v2 = (v2 & 0xffffffffffffff00) | 1;
                        } else {
                            *(uint32_u *)a4 = *(uint32_u *)local_a4;
                            v8 = v17;
                            v2 = (v2 & 0xffffffffffffff00) | 1;
                        }
                    } else if (!(v16 > v12)) {
                        v2 = (v2 & 0xffffffffffffff00) | 1;
                    } else {
                        *(uint32_u *)a5 = *(uint32_u *)local_a4;
                        v12 = v16;
                        v2 = (v2 & 0xffffffffffffff00) | 1;
                    }
                }
                v18 = v11 + 1;
                if ((uint32_t)v10 == v18) {
                    v9 = as_u32(v12);
                    break;
                }
                v11 = v18;
            }
        }
    }
    v19 = *(ptr_u *)&local_a4[4];
    *(float_u *)a2 = v8;
    *(uint32_u *)v19 = v9;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_140916e20(struct s_140916e20_0 *a1, struct s_140916e20_1 *a2, uint128_t a3)
{
    uint32_t v1;
    struct s_140916e20_32 *v2;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v23, v24, v26,
        v27, v28, v30, v33, v34, v35, v37;
    struct s_144e40a00_0 *v4, *v5;
    float v14, v22, v25, v29, v36;
    uint64_t v31, v38;
    void *v32, *v39;
    uint8_t local_b0[4];
    uint8_t local_ac[4];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!(a1->f0xb71_8 == 1), 0)) {
        v2 = (struct s_140916e20_32 *)sub_1450b03f0(v1);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            v3 = 0;
        } else {
            v4 = (struct s_144e40a00_0 *)sub_1450bb780(v2->f0x9c_32);
            sub_144e40a00(v4, &local_a8);
            v3 = local_a8;
        }
    } else {
        v5 = (struct s_144e40a00_0 *)sub_144e63d10(v1);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            sub_1406d8a30(&local_a8, v1);
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v6);
            v7 = (uint32_t)v6;
            v3 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), local_a8);
        } else {
            sub_144e40a00(v5, &local_a8);
            v3 = local_a8;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        v8 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
        v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v10)), 0, 32);
        if (!(as_f32((uint32_t)v13) > 0.02f)) {
            v3 = 0;
        } else {
            v14 = *(float_u *)&g_148767154;
            v15 = (uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < v14), 0, 32), (uint128_t)as_u32(v14), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_148767158, as_f32((uint32_t)v13))));
            v3 = v_fmul32x4(v_fmul32x4(v12, v3), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
        }
    }
    if (__builtin_expect(!!(a1->f0xb71_8 == 1), 0)) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0), 0)) {
            sub_1406d8a30(&local_a8, a2->f0x9c_32);
            v16 = *(uint32_u *)&g_14876715c;
            v3 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), local_a8);
        } else {
            v17 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20);
            v22 = *(float_u *)&g_14876715c;
            if (v22 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)) & as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v19)))) {
                v3 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v3), v21);
            }
        }
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0), 0)) {
        *(v256_u *)(((char *)((void *)a1)) + 3360) = v256(0, 0, 0, 0);
    } else {
        v23 = *(uint32_u *)&g_14876713c;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = as_f32((uint32_t)v24) + *(float_u *)(g_148767140 + ((uint64_t)a1->f0xb75_8 << 2));
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, &local_a8);
        v26 = v_fmul32x4(v24, v3);
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = as_f32(rsqrtss((uint32_t)v28));
        v30 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v28)), 0, 32) & insert128(v28, as_u32(f32_fma(f32_fma(v29 * v29 * as_f32((uint32_t)v28), -0.5f, 0.5f), v29, v29) * as_f32((uint32_t)v28)), 0, 32);
        if (__builtin_expect(!!(0.5f + as_f32((uint32_t)a3) > as_f32((uint32_t)v30)), 0)) {
            *(uint128_t *)(((char *)((void *)a1)) + 3360) = *(uint128_t *)(((char *)((void *)a1)) + 3280);
        } else {
            v31 = sub_144e2ed90(((struct s_140513ef0_32 *)(a1->f0xda0_64)), a1->f0xcc4_32, a1->f0xd40_32, v30, ((uint64_t)(&local_a8)), ((uint64_t)(local_98)), ((uint64_t)(local_b0)), ((uint64_t)(local_ac)));
            v32 = ((char *)((void *)a1)) + 3360;
            if (__builtin_expect(!!((uint8_t)v31 == 0), 0)) {
                *(uint128_t *)v32 = 0;
            } else {
                *(uint128_t *)v32 = local_a8;
            }
        }
        v33 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), v3);
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = as_f32(rsqrtss((uint32_t)v35));
        v37 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)), 0, 32) & insert128(v35, as_u32(f32_fma(f32_fma(v36 * v36 * as_f32((uint32_t)v35), -0.5f, 0.5f), v36, v36) * as_f32((uint32_t)v35)), 0, 32);
        if (!(f32_fma(as_f32((uint32_t)a3), 2.0f, 0.5f) > as_f32((uint32_t)v37))) {
            v38 = sub_144e2ed90(((struct s_140513ef0_32 *)(a1->f0xda0_64)), a1->f0xcc4_32, a1->f0xd40_32, v37, ((uint64_t)(&local_a8)), ((uint64_t)(local_98)), ((uint64_t)(local_b0)), ((uint64_t)(local_ac)));
            v39 = ((char *)((void *)a1)) + 3376;
            if ((uint8_t)v38 == 0) {
                *(uint128_t *)v39 = 0;
            } else {
                *(uint128_t *)v39 = local_a8;
            }
        }
    }
    return;
}

int8_t sub_140917250(struct class_1466d7820 *a1, struct s_140917250_1 *a2)
{
    struct s_140917250_32 *v1;
    uint32_t v2, v7, v16;
    struct s_140917250_33 *v3;
    uint128_t v4, v5, v6, v12, v13;
    struct s_140917250_34 *v8;
    struct s_140917250_36 *v9;
    void *v10;
    uint8_t v11, v15;
    uint64_t v14;
    struct s_140917250_38 *v17;
    bool v18;
    uint128_t local_38;

    v1 = (struct s_140917250_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_140917550(a1, v1) != 0), 0)) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140917250_33 *)sub_1450b03f0(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3->f0x9c_32))), &local_38);
        v4 = local_38;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            return 0;
        }
        v7 = v1->f0x9c_32;
    } else {
        v7 = v2;
    }
    v8 = (struct s_140917250_34 *)sub_144da10f0(v7);
    v9 = (struct s_140917250_36 *)sub_1405a3360(((struct s_1401645b0_0 *)(*(uint64_u *)(v8->f0x668_64 + 32))));
    if (v9 == NULL) {
        v9 = (struct s_140917250_36 *)sub_14501ee50(v8);
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            return 0;
        }
    }
    if ((v9->f0xd0_32 & 0x7ff) != 269) {
        return 0;
    }
    v10 = (void *)sub_144d9f7c0(v1->f0x9c_32);
    if (__builtin_expect(!!(((a2 == NULL) | ((uint8_t)sub_1409174e0(v1) ^ 1)) == 0 && a1->f0x225_8 == 0 && a1->f0x214_32 == -1), 0)) {
        if (0.4f >= a2->f0x2820_f32) {
            return 0;
        }
    }
    v11 = (uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
    if (v11 == 0 && a1->f0x225_8 != 0) {
        v12 = 0x3f000000;
        v13 = 0;
        v14 = sub_140611b30(v10, v12, v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == 0.0f), 0, 32), v12, v13));
        return (uint8_t)v14 ^ 1;
    }
    if (a1->f0x214_32 == -1) {
        v15 = a1->f0x225_8;
        if (v15 == 0) {
            if (a2->f0x2a70_8 != 1 || ((int32_t)a2->f0x2a20_32 > -1 && a2->f0x2a28_8 != 1)) {
                v14 = sub_140611b10(v10);
                return (uint8_t)v14 ^ 1;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 0x2a30))) & 7) != 0) {
                if ((int32_t)a2->f0x2a4c_32 >= 0 && (int32_t)a2->f0x2a44_32 >= 0 && a2->f0x2a50_8 != 1) {
                    v14 = sub_140611b10(v10);
                    return (uint8_t)v14 ^ 1;
                }
            }
            if (a2->f0x2a82_8 != 1) {
                v14 = sub_140611b10(v10);
                return (uint8_t)v14 ^ 1;
            }
        }
        v16 = v1->f0x9c_32;
        v17 = (struct s_140917250_38 *)sub_144fa1860(v16);
        if (v17 != NULL && (v17->f0xe59_8 & 0x10) != 0) {
            v12 = 0x3d8f5c29;
            v13 = 0;
            v14 = sub_140611b30(v10, v12, v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == 0.0f), 0, 32), v12, v13));
            return (uint8_t)v14 ^ 1;
        }
        if ((v11 & v15) != 1) {
            v14 = sub_140611b10(v10);
            return (uint8_t)v14 ^ 1;
        }
        v18 = (uint8_t)sub_144e52860(v16) != 0;
        if (v18) {
            v13 = 0x40490fdb;
        } else {
            v13 = 0;
        }
        if (v18) {
            v12 = 0x3e4ccccd;
            v14 = sub_140611b30(v10, v12, v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == 0.0f), 0, 32), v12, v13));
            return (uint8_t)v14 ^ 1;
        }
        v12 = 0x3d8f5c29;
        v14 = sub_140611b30(v10, v12, v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == 0.0f), 0, 32), v12, v13));
        return (uint8_t)v14 ^ 1;
    }
    if ((uint8_t)sub_140920e90(v1) == 0) {
        v12 = 0x3e4ccccd;
        v13 = 0;
        v14 = sub_140611b30(v10, v12, v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == 0.0f), 0, 32), v12, v13));
        return (uint8_t)v14 ^ 1;
    }
    v12 = 0x3f000000;
    v13 = 0;
    v14 = sub_140611b30(v10, v12, v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == 0.0f), 0, 32), v12, v13));
    return (uint8_t)v14 ^ 1;
}

int32_t sub_1409174e0(struct s_1409174e0_0 *a1)
{
    uint32_t v1;
    struct s_1409174e0_33 *v2;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v1) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144f874e0(v1) != 0) {
        v2 = (struct s_1409174e0_33 *)sub_140a88ac0(v1, 1);
        if (v2 != NULL) {
            if ((uint8_t)sub_14510e7b0(v2->f0x9c_32) != 0) {
                return sub_1450ea720(a1);
            }
        }
    }
    return 0;
}

int32_t sub_140917550(struct class_1466d7820 *a1, struct s_140917550_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v8, v14;
    uint64_t v2, v12, v15;
    float v3;
    struct s_140917550_32 *v4, *v9;
    uint8_t v5, v6;
    struct s_140917550_33 *v7;
    uint128_t v10, v13, v16;
    struct s_140917550_35 *v11;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x9c_32;
    v2 = sub_144da28f0(v1);
    v3 = a1->f0xd4_f32;
    v4 = (struct s_140917550_32 *)((rbx & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!((uint8_t)v2 != 0 && v3 > 5.0f), 1)) {
        return (uint64_t)v4;
    }
    v5 = a1->f0x225_8;
    v6 = v5;
    if (v5 == 1 && a1->f0x227_8 == 1) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0 && a1->f0x255_8 == 0 && v3 > 5.0f) {
            return (uint64_t)v4;
        }
    }
    v7 = (struct s_140917550_33 *)sub_144d9f7c0(v1);
    if (v7 != NULL) {
        if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v7)) + 5296))) == 0 || (v7->f0x170_32 & 0x800) != 0) {
            return 0;
        }
        v6 = a1->f0x225_8;
        v4 = NULL;
    }
    if ((v6 & 1) == 0) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(a1->f0x260_f32 > 5.5f);
    }
    v8 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(v8) == 0 || !(a1->f0xd4_f32 > 3.5f)), 0)) {
        v4 = (struct s_140917550_32 *)(uint64_t)v8;
        return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(a1->f0x260_f32 > 5.5f);
    }
    v9 = (struct s_140917550_32 *)sub_144e63d10(v8);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = 0;
        v9 = (struct s_140917550_32 *)(uint64_t)v8;
    } else {
        v11 = (struct s_140917550_35 *)v9->f0x860_64;
        if (v11 != NULL && (v11->f0x1d_8 & 2) != 0) {
            v12 = v9->f0x688_64;
            local_a0 = 0xffffffff00000000;
            *(uint64_u *)local_98 = v12;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v13);
            v14 = (uint32_t)(uint16_t)v13 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v9))->vf47(local_98, &local_a0, v14) != 0) {
                sub_144e40a00(v9, local_98);
                local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_78, &local_68);
                v15 = local_a0;
                local_88 = local_68;
                sub_14551dd20(v15, &local_58, &local_88, v14);
                v10 = v_fsub32x4(*(uint128_t *)local_98, local_58);
                v16 = v_fmul32x4(v10, v10);
                v4 = (struct s_140917550_32 *)(((uint64_t)v9 & 0xffffffffffffff00) | 1);
                if (!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))))) {
                    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(a1->f0x260_f32 > 5.5f);
                }
                return (uint64_t)v4;
            }
        }
        sub_144e40a00(v9, local_98);
        v10 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(((char *)((void *)v9)) + 2096));
    }
    v16 = v_fmul32x4(v10, v10);
    v4 = (struct s_140917550_32 *)(((uint64_t)v9 & 0xffffffffffffff00) | 1);
    if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
        return (uint64_t)v4;
    }
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(a1->f0x260_f32 > 5.5f);
}

uint64_t sub_140917780(void *a1, uint32_t a2, uint128_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)(a1)) + 0x4120;
    v2 = ((uint64_t)(sub_144e6e9f0(a1)));
    return sub_140923160(((struct s_140003fc0_0 *)(v1)), a2, a3, a4, v2);
}

void sub_1409177d0(uint64_t a1, struct s_1409177d0_1 *a2, struct s_1409177d0_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint128_t v1, v3, v11, v12, v13;
    uint32_t v2, v18, v19, v25, v28, v31, v36, v46;
    uint8_t v4, v5, v7, v15, v20, v21, v23, v24, v27, v30, v33, v35, v38, v40, v41, v43;
    void *v6;
    float v8;
    struct s_1405cd5d0_0 *v9;
    bool v10;
    struct s_1409177d0_33 *v14;
    uint64_t v16, v17, v29, v37, v39;
    struct s_1409177d0_36 *v22;
    struct s_1409177d0_37 *v26;
    struct s_1409177d0_34 *v32;
    struct s_1409177d0_35 *v34;
    struct s_1409177d0_38 *v42;
    v256_t v44, v45, v47;
    uint64_t local_240;
    uint8_t local_238[32];
    uint8_t local_218[20];
    uint8_t local_204[32];
    uint8_t local_1e4[16];
    uint8_t local_1c8[144];
    uint128_t local_138;
    uint8_t local_128[36];
    uint8_t local_104[140];

    v1 = *(uint128_t *)&g_14a954e40;
    v2 = a5;
    v3 = *(uint64_u *)&g_14a954e48;
    v4 = a9;
    v5 = a8;
    v6 = (void *)a7;
    local_240 = a1;
    *(uint64_u *)local_238 = a4;
    *(uint32_u *)&local_218[16] = 0;
    *(uint128_u *)&local_204[16] = v1;
    *(uint128_u *)local_204 = *(uint128_u *)&g_14aaf3f98;
    *(v256_u *)&local_1c8[112] = zext256_64(*(uint64_u *)&g_14a954e40);
    *(uint64_u *)local_1e4 = 0x400000001;
    *(uint64_u *)&local_1e4[8] = 0x500000004;
    *(uint64_u *)&local_1c8[40] = 0xbf800000;
    *(uint8_t *)&local_1c8[48] = 0;
    *(uint8_t *)&local_1c8[50] = 1;
    *(uint128_u *)&local_1c8[51] = 0;
    *(uint64_u *)&local_1c8[65] = 0;
    *(uint128_t *)&local_1c8[80] = 0;
    *(uint64_u *)&local_1c8[96] = 0;
    local_138 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_138, local_1c8);
    *(uint128_t *)&local_1c8[16] = *(uint128_t *)v6;
    *(uint64_u *)&local_1c8[32] = 0;
    *(uint32_u *)&local_1c8[32] = v2;
    *(uint8_t *)&local_1c8[49] = 1;
    *(uint8_t *)&local_1c8[44] = 0;
    *(uint8_t *)&local_1c8[47] = (uint8_t)sub_144ed25d0(a2->f0x9c_32);
    *(uint16_u *)&local_1c8[53] = 0;
    *(uint8_t *)&local_1c8[55] = 0;
    *(uint8_t *)&local_1c8[56] = v5;
    *(uint16_u *)&local_1c8[58] = 256;
    *(ptr_u *)&local_1c8[80] = a3;
    *(uint8_t *)&local_1c8[63] = v4;
    if (__builtin_expect(!!((uint8_t)sub_1452654d0(((struct class_1463e5de0 *)(a2->f0x20_64))) != 0), 0)) {
        if (1.501f > as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(*(uint64_u *)local_238)), a2, local_218, 0, 0))) {
            v7 = 1;
        } else {
            v7 = (uint8_t)sub_1401ef030(a3->f0x9c_32, 0, 0);
        }
    } else {
        v7 = 0;
    }
    v8 = as_f32(a6);
    *(uint8_t *)&local_1c8[52] = v7;
    v9 = (struct s_1405cd5d0_0 *)sub_1450b03f0(a2->f0x9c_32);
    v10 = v9 != NULL;
    if (__builtin_expect(!!(v10), 0)) {
        ((void (*)(FD_ANYARGS))sub_1408a3cb0)(a2, v9, *(uint64_u *)local_238,   &v11);
        v12 = v_shuffle32x4(v11, 0x3f00000000000000, 0, 5, 6, 7);
        v13 = 0x500000002;
    } else {
        sub_1451280a0(((struct s_140341340_1 *)(*(uint64_u *)local_238)), ((struct s_140341340_1 *)(local_218)), a2, 2, 0);
        v12 = *(uint64_u *)local_218;
        v13 = *(uint64_u *)&local_218[8];
    }
    *(v256_u *)local_238 = zext256_128(v12);
    *(uint128_u *)local_204 = insert128(v12, (uint64_t)v13, 64, 64);
    *(float_u *)&local_1c8[36] = v8;
    v14 = (struct s_1409177d0_33 *)sub_144e59150(a2->f0x9c_32);
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        v15 = 0;
    } else {
        v15 = v14->f0x148_32 == 1;
    }
    *(uint8_t *)&local_1c8[57] = v15;
    v16 = sub_145406fa0(a2, 1);
    v17 = (uint32_t)v16;
    *(uint8_t *)&local_1c8[60] = v16;
    if (__builtin_expect(!!(v10), 0)) {
        v18 = (uint32_t)sub_140924be0(a2, v9, ((struct s_140341340_1 *)(local_204)));
        *(uint32_u *)&local_1e4[4] = v18;
        *(uint32_u *)local_1e4 = v18;
        *(uint32_u *)&local_1e4[12] = v18;
    } else {
        v19 = (uint32_t)sub_1454198e0(((struct s_140341340_1 *)(local_204)), a2);
        *(uint32_u *)&local_1e4[4] = v19;
        *(uint32_u *)local_1e4 = v19;
        *(uint32_u *)&local_1e4[12] = v19;
        if ((((uint8_t)v16 ^ 1) | (v19 < 2)) == 0) {
            *(uint32_u *)local_1e4 = v19 - 1;
        }
    }
    v20 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
    if (v20 == 0) {
        *(uint32_u *)&local_1e4[12] = 5;
    } else {
        v21 = (uint8_t)v16 | (uint8_t)sub_1450b03d0(a3->f0x9c_32);
        v17 = (v17 & 0xffffffffffffff00) | v21;
        if (v21 == 1) {
            *(uint32_u *)&local_1e4[12] = 5;
        }
    }
    if (v5 == 0) {
        v22 = (struct s_1409177d0_36 *)sub_144dd79f0(a3->f0x9c_32);
        if (__builtin_expect(!!(v22 == NULL), 0)) {
            v23 = 0;
            v24 = 0;
            v25 = a2->f0x9c_32;
            *(uint8_t *)&local_1c8[50] = (v20 & v23) ^ 1;
        } else {
            v26 = (struct s_1409177d0_37 *)v22->f0x11e8_64;
            if (v26 == NULL) {
                v27 = 0;
                v24 = 0;
                *(uint8_t *)&local_1c8[50] = (v20 & v27) ^ 1;
                v25 = a2->f0x9c_32;
            } else {
                v28 = v26->f0x2b88_32;
                if (__builtin_expect(!!(v28 != 0), 0)) {
                    v29 = sub_144dc06c0(v28);
                    v30 = (uint32_t)v29 >= v26->f0x2b8c_32;
                } else {
                    v30 = 0;
                }
                v24 = (uint8_t)sub_1401781c0(v26->f0x2dc_32);
                *(uint8_t *)&local_1c8[50] = (v20 & v30) ^ 1;
                v25 = a2->f0x9c_32;
            }
        }
    } else {
        v31 = a2->f0x9c_32;
        v32 = (struct s_1409177d0_34 *)sub_144dd79f0(v31);
        if (v32 == NULL) {
            v33 = 0;
            v24 = 0;
            *(uint8_t *)&local_1c8[50] = (v20 & v33) ^ 1;
            v25 = a2->f0x9c_32;
        } else {
            v34 = (struct s_1409177d0_35 *)v32->f0x11e8_64;
            if (v34 == NULL) {
                v35 = 0;
                v24 = 0;
                *(uint8_t *)&local_1c8[50] = (v20 & v35) ^ 1;
                v25 = a2->f0x9c_32;
            } else {
                v36 = v34->f0x2b88_32;
                if (__builtin_expect(!!(v36 != 0), 0)) {
                    v37 = sub_144dc06c0(v36);
                    v38 = (uint32_t)v37 >= v34->f0x2b8c_32;
                } else {
                    v38 = 0;
                }
                v39 = sub_1401781c0(v34->f0x2dc_32);
                v40 = v20 & v38;
                v24 = v39;
                *(uint8_t *)&local_1c8[50] = v40 ^ 1;
                if (v40 != 1) {
                    v25 = v31;
                } else {
                    *(float_u *)&local_1c8[36] = f32_max_x86(v8, 3.0f);
                    v25 = v31;
                }
            }
        }
    }
    v41 = a10;
    v42 = (struct s_1409177d0_38 *)sub_144fa1860(v25);
    if (v42 == NULL) {
        v43 = 0;
    } else {
        v43 = (v42->f0xe59_8 & 0x10) >> 4;
    }
    v44 = *(v256_u *)&local_1c8[112];
    v45 = *(v256_u *)local_238;
    *(uint8_t *)&local_1c8[68] = v43;
    v46 = v24 == 0 ? (uint32_t)(((uint64_t)v41 << 1) + 1) : 3;
    *(uint32_u *)local_128 = v43 == 0 ? v46 : (v4 != 0 ? v46 : 2);
    v47 = v_shuffle64x4(concat256_128(v13, trunc128_256(v45)), concat256_128(v3, trunc128_256(v44)), 0, 4, 2, 6);
    *(v256_u *)&local_128[4] = v_shuffle64x4(v47, v47, 0, 2, 1, 3);
    memcpy(local_104, local_1e4, 132);
    sub_14091a020(((struct s_14091a020_0 *)(local_240)), a2, ((struct s_14091a020_2 *)(local_128)), 0);
    return;
}

void sub_140917d10(struct s_140917d10_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v7, v19, v20, v24;
    struct s_140917d10_32 *v2;
    uint64_t v4, v8, v16, v21, v22, v26, v27;
    struct s_140917d10_33 *v6;
    uint128_t v9, v10, v11;
    float v12, v13, v14, v28, v30;
    bool v15, v17, v18;
    struct s_140917d10_35 *v23;
    struct s_145224ba0_1 *v25;
    uint8_t v29;
    int32_t v31, v33;
    struct s_1450703d0_0 *v32;
    uint8_t local_4c8[44];
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_2d0[216];
    uint8_t local_1f8[148];
    uint8_t local_70[24];

    v1 = a1->f0x1e8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    if ((uint8_t)sub_140927950(a1, a2, a3) == 0) {
        return;
    }
    v4 = sub_144dc06c0(a1->f0x14_32);
    if ((uint32_t)v4 < a1->f0x18_32) {
        return;
    }
    v5 = a1->f0x1e8_32;
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v7 = v5 & 0x1ffff;
    v8 = v6->f0x0_64 + v7 * v6->f0x8_32;
    local_478 = *(uint128_t *)(v8 + 112);
    sub_144dc3790(&local_478, &local_458);
    local_488 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_488, &local_468);
    v9 = v_fsub32x4(local_458, local_468);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12;
    v15 = 1.1754944e-38f <= v12;
    v16 = sub_144e52860(*(uint32_u *)(v8 + 156));
    v17 = 5.0f > as_f32((uint32_t)-(int32_t)v15 & as_u32(v14));
    v18 = (uint8_t)v16 != 0;
    v19 = v18 ? (v17 ? (uint32_t)375 : 500) : 400;
    v20 = v18 ? (v17 ? (uint32_t)800 : 1000) : 900;
    ((struct s_1452a2ef0_0 * (*)(FD_ANYARGS))sub_1452a2ef0)(local_4c8, __noarg);
    if (!v17 && a1->f0x1ec_8 == 0) {
        *(uint32_u *)&local_4c8[24] = 0x3f490fdb;
        *(uint32_u *)&local_4c8[40] = 0x42100000;
    }
    v21 = *(uint64_u *)&g_146df5b88;
    v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
    *(uint64_u *)&g_146df5b88 = v22;
    *(uint32_u *)&local_4c8[8] = f32_to_i32_trunc((float)(int32_t)(v20 - v19) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v22 & 0x7fff)) + v19;
    sub_1452a2590(((struct s_1452a2590_0 *)(local_1f8)));
    v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    *(uint32_u *)&local_1f8[144] = 0x27250105;
    v24 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v24 & v23->f0x30_32) != 0 || (v24 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        v25 = NULL;
    } else {
        v25 = (struct s_145224ba0_1 *)(v7 * v23->f0x8_32 + v23->f0x0_64);
    }
    sub_145224ba0(((struct s_1401013c0_1 *)(local_1f8)), v25, 0);
    sub_140ba5e90(((struct s_14048acc0_0 *)(&local_458)), 0, v17 ? 84 : (a1->f0x1ec_8 != 0 ? (uint32_t)84 : 37), ((struct s_140ba6090_0 *)(local_4c8)), ((uint64_t)(local_1f8)), 0, 0);
    sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((char *)((void *)a1)) + 16, ((struct s_1401013c0_1 *)(&local_458)), 1);
    a1->f0x14_32 = *(uint32_u *)&g_14abbef40;
    v26 = *(uint64_u *)&g_146df5b88;
    v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
    v28 = (float)(int32_t)((uint32_t)v27 & 0x7fff);
    v29 = v17 & (uint8_t)v16;
    if (v29 != 0) {
        v30 = 0.01373291f;
    } else {
        v30 = 0.05493164f;
    }
    *(uint64_u *)&g_146df5b88 = v27;
    v31 = f32_to_i32_trunc(v30 * v28);
    a1->f0x18_32 = v29 == 0 ? v31 + 1100 : v31 + 300;
    v32 = (struct s_1450703d0_0 *)sub_144f99170(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v32 != NULL) {
        v33 = a1->f0x10_32;
        if (v33 >= 0) {
            if (__builtin_expect(!!((uint8_t)sub_140d90500(v32, (uint32_t)v33) == 0), 0)) {
                sub_1450703d0(v32, ((char *)((void *)a1)) + 16, 0);
            }
        }
    }
    sub_1452a2430(local_2d0);
    sub_1452a2430(local_70);
    return;
}

void sub_1409180d0(struct s_1409180d0_0 *a1, struct s_144e2c710_1 *a2, struct s_1409180d0_2 *a3, struct s_1409180d0_3 *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[25];

    v1 = a5;
    a1->f0x173_8 = a1->f0x173_8 | 0x20;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1->f0x8_64;
        *(uint8_t *)local_48 = 1;
        sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 3760)), ((uint64_t)(local_48)), 0x9f09a71d, ((struct s_1400016d0_33 *)(v2 & 0xfffffffffffffff0)));
    }
    *(uint128_t *)local_48 = *(uint128_t *)a3;
    *(uint64_u *)&local_48[16] = a3->f0x10_64;
    *(uint8_t *)&local_48[24] = a3->f0x18_8;
    sub_144e2dd40(a1, ((struct s_144e2c710_1 *)(local_48)));
    v3 = a4->f0x0_64;
    local_68 = a4->f0x8_64;
    local_58 = v3;
    sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)a1)) + 5296)), &local_58, &local_68);
    sub_144e2c700(a1, a2);
    return;
}

void sub_140918190(uint64_t a1)
{
    uint64_t v1;
    uint32_t v2, v9;
    struct s_144e40a00_0 *v3;
    struct s_140918190_32 *v4;
    uint128_t v5, v6;
    struct s_140918190_33 *v7;
    struct s_140918190_34 *v8;
    uint128_t local_38;

    v1 = (a1 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_144e40a00_0 *)sub_144e63d10(v2);
    v4 = (struct s_140918190_32 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v3 == NULL || v4 == NULL), 0)) {
        return;
    }
    sub_144e40a00(v3, &local_38);
    v5 = local_38;
    v6 = v_fmul32x4(v5, v5);
    if (!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
        v4->f0x175_8 = v4->f0x175_8 | 0x40;
        return;
    }
    v7 = (struct s_140918190_33 *)sub_144e63d10(*(uint32_u *)v1);
    if (v7 == NULL) {
        v4->f0x175_8 = v4->f0x175_8 | 0x40;
        return;
    }
    v8 = (struct s_140918190_34 *)v7->f0x928_64;
    if (__builtin_expect(!!(v8 == NULL || v8->f0x14_8 != 1), 1)) {
        v7->f0x904_32 = 0x3e19999a;
        v9 = v7->f0x224_32;
    } else {
        v7->f0x90c_32 = 0x3f000000;
        v9 = v7->f0x224_32 | 0x20000200;
        v7->f0xad0_32 = 0x3e99999a;
    }
    v7->f0xb79_8 = v7->f0xb79_8 | 0x10;
    v7->f0x224_32 = v9 | 0x80000000;
    v4->f0x175_8 = v4->f0x175_8 | 0x40;
    return;
}

int32_t sub_140918270(struct s_140918270_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144fa1860(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 3690;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 8;
    v2 = *(uint32_u *)&g_14abbef40 + 100;
    a1->f0x48_32 = v2;
    return v2;
}

void sub_1409182b0(struct s_1409182b0_0 *a1, struct s_1409182b0_1 *a2, uint32_t a3)
{
    void *v1, *v17;
    uint128_t v2, v3, v19;
    float v4, v5, v18, v20;
    struct s_1409182b0_32 *v6, *v15;
    struct s_1409182b0_33 *v7;
    struct s_1409182b0_34 *v8;
    uint8_t v9, v14, v22;
    struct s_1409182b0_35 *v10;
    uint32_t v11, v12, v21;
    uint64_t v13;
    struct s_140077e40_0 *v16;
    uint8_t local_68[16];
    uint8_t local_58[16];

    if (__builtin_expect(!!(a1->f0x100_8 != 1 || a1->f0x102_8 != 1), 1)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 64;
    if (__builtin_expect(!!(a1->f0x230_32 != -1), 1)) {
        *(uint64_u *)local_68 = a2->f0x0_64;
        *(uint64_u *)&local_68[8] = a2->f0x8_64;
        a1->f0x1c_8 = a1->f0x1c_8 | 0x10;
    } else {
        *(uint64_u *)local_68 = a2->f0x0_64;
        *(uint64_u *)&local_68[8] = a2->f0x8_64;
        if (a1->f0x2ac_8 != 1) goto L_b4;
    }
    if ((a1->f0x2b8_64 != 0 && a1->f0x2c8_32 != -1) || (a1->f0x2d8_64 != 0 && a1->f0x2e8_32 != -1)) {
        ((void (*)(FD_ANYARGS))sub_140925190)(v1, v1, a3, a2,   &v2);
        if (as_f32((uint32_t)v2) > 0.0f) {
            ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a1->f0x0_64, a2,   &v3);
            v4 = as_f32((uint32_t)v2) - as_f32((uint32_t)v3);
            if (!(f32_max_x86(as_f32((uint32_t)(insert128(v2, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v4) > 0.3f)) {
                v5 = as_f32((uint32_t)v2);
            } else {
                v5 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < as_f32((uint32_t)v3)), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd))), v4, as_f32((uint32_t)v3));
            }
            a1->f0x1c_8 = a1->f0x1c_8 | 4;
            a1->f0x20_f32 = v5;
            a1->f0x24_64 = 0x23f000000;
            a1->f0x2c_32 = 5;
            *(uint64_u *)&local_68[4] = 0x23f000000;
            *(float_u *)local_68 = v5;
            *(uint32_u *)&local_68[12] = 5;
        }
    }
L_b4:
    v6 = (struct s_1409182b0_32 *)a1->f0x0_64;
    v7 = (struct s_1409182b0_33 *)sub_144fa1860(v6->f0x9c_32);
    if (v7 != NULL && (v7->f0xe59_8 & 0x10) != 0) {
        return;
    }
    if (a1->f0x230_32 != -1) {
        v8 = (struct s_1409182b0_34 *)a1->f0x8_64;
        v9 = 1;
        v10 = (struct s_1409182b0_35 *)v8->f0x11e8_64;
        if (__builtin_expect(!!(v10 != NULL && v10->f0x2a70_8 == 1), 0)) {
            if (((int32_t)v10->f0x2a20_32 < 0 || v10->f0x2a28_8 == 1) && ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v10)) + 0x2a30))) & 7) == 0 || (int32_t)v10->f0x2a4c_32 < 0 || (int32_t)v10->f0x2a44_32 < 0 || v10->f0x2a50_8 == 1) && v10->f0x2a86_8 == 1) {
                v11 = a1->f0x324_32;
                if (v11 != 0) {
                    v9 = (uint32_t)sub_144dc06c0(v11) < 5000;
                }
            }
        }
        v12 = a1->f0x328_32;
        if (v12 != 0) {
            v13 = sub_144dc06c0(v12);
            v14 = (uint32_t)v13 < 4000;
        } else {
            v14 = 0;
        }
        *(uint8_t *)local_58 = 0;
        if ((v9 & (uint8_t)sub_1409269a0(((struct s_140925190_0 *)(v1)), v6, ((struct s_1403e5eb0_0 *)(v8)), ((uint64_t)(local_68)), ((uint64_t)(((char *)((void *)a1)) + 28)), v14, ((uint64_t)(local_58)))) == 1) {
            a1->f0x1c_8 = a1->f0x1c_8 | 2;
        } else if (*(uint8_t *)local_58 == 1) {
            if ((uint8_t)sub_140b7b250(a1, 0.25f) != 0) {
                v15 = (struct s_1409182b0_32 *)a1->f0x0_64;
                v16 = (struct s_140077e40_0 *)sub_1453c37e0(v15->f0x9c_32);
                if (__builtin_expect(!!(v16 == NULL), 0)) {
                    v17 = (void *)&g_148767188;
                } else if ((uint8_t)sub_140077e40(v16) != 0) {
                    v17 = (void *)&g_14876718c;
                } else {
                    v17 = (void *)&g_148767184;
                }
                v18 = f32_max_x86(1.5f, *(float_u *)v17);
                ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v15, local_68,   &v19);
                v20 = as_f32((uint32_t)sub_14541e760(a1->f0x1d8_32, 1.25f, 9.0f, v18, (uint32_t)v19, 0));
                if (as_f32((uint32_t)v19) > v20) {
                    v21 = *(uint32_u *)&local_68[12];
                    a1->f0x1c_32 = a1->f0x1c_32 | 1;
                    a1->f0x20_f32 = v20;
                    a1->f0x24_64 = 0x23f000000;
                    a1->f0x2c_32 = v21;
                    *(float_u *)local_68 = v20;
                    *(uint64_u *)&local_68[4] = 0x23f000000;
                }
            }
        }
    }
    if (a1->f0x101_8 == 1) {
        *(uint64_u *)&local_58[8] = 0;
        *(uint64_u *)local_58 = 0x3f00000000000000;
        v22 = (uint8_t)sub_140b7b250(a1, 0.25f);
        if ((uint8_t)sub_140927e60(((struct s_140925190_0 *)(v1)), a1->f0x0_64, ((uint64_t)(local_68)), ((uint64_t)(local_58)), v22) != 0) {
            a1->f0x1c_8 = a1->f0x1c_8 | 1;
            a1->f0x20_64 = *(uint64_u *)local_58;
            a1->f0x28_64 = *(uint64_u *)&local_58[8];
        }
    }
    return;
}

void sub_1409186a0(struct s_1409186a0_0 *a1, struct s_1409186a0_1 *a2)
{
    int32_t v1, v9, v11;
    float v2, v13, v15, v16;
    uint32_t v3, v4, v5, v7, v8, v10, v14;
    uint8_t v6;
    bool v12;
    uint64_t v17;
    uint8_t local_a0[38];
    uint128_t local_78;

    if (__builtin_expect(!!((uint8_t)sub_140918870(a2) != 0), 0)) {
        return;
    }
    v1 = a1->f0x230_32;
    if (v1 == -1) {
        return;
    }
    v2 = a2->f0x2a94_f32;
    if (!(0.0f > v2) && a2->f0x2ab4_8 != 0) {
        return;
    }
    v3 = a2->f0x2a90_32;
    v4 = a2->f0x2aa0_32;
    v5 = a2->f0x2aa4_32;
    v6 = a2->f0x2ab3_8;
    v7 = *(uint32_u *)(a1->f0x70_64 + 8244);
    v8 = (uint32_t)(1.5f > a1->f0x1d8_f32) + 7;
    v9 = a1->f0xcc_32;
    *(uint64_u *)&local_a0[4] = 0xbf800000bf800000;
    *(uint32_u *)&local_a0[12] = 0xbf800000;
    v10 = v1 <= v9 ? v8 : 6;
    v11 = v1 > v9 ? v1 : -1;
    *(uint32_u *)&local_a0[28] = 0;
    *(uint16_u *)&local_a0[32] = 256;
    *(uint32_u *)&local_a0[34] = 0;
    *(uint32_u *)&local_a0[16] = v11;
    *(uint32_u *)local_a0 = v10;
    v12 = !(v2 >= 0.0f);
    if (__builtin_expect(!!(v12 || (v6 & 1) == 0 || v5 != v7 || v4 != (uint32_t)v11), 1)) {
        v13 = a1->f0x218_f32;
        *(uint32_u *)&local_a0[24] = a1->f0x320_32 + 250;
        *(float_u *)&local_a0[4] = v13;
        *(uint32_u *)&local_a0[20] = v7;
        sub_1409188d0(a2, ((struct s_1400095e0_35 *)(local_a0)));
        v14 = v7;
    } else {
        *(uint32_u *)&local_a0[20] = v5;
        local_78 = *(uint64_u *)&local_a0[16];
        sub_14353fa10(a2, v10, &local_78);
        v13 = -1.0f;
        v14 = v5;
    }
    v15 = v2 - v13;
    v16 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15);
    if (__builtin_expect(!!(v12 || v16 > 0.01f), 0)) {
        if (__builtin_expect(!!(!(v16 > 0.01f)), 1)) {
            return;
        }
    } else if (v3 == v10 && v4 == (uint32_t)v11 && v5 == v14) {
        return;
    }
    v17 = a2->f0x8_64 + 16;
    *(uint32_u *)v17 = *(uint32_u *)v17 | 1;
    return;
}

int8_t sub_140918870(struct s_1409188a0_0 *a1)
{
    uint32_t local_18;

    sub_1409188a0(a1, &local_18);
    return 7.5f > as_f32(local_18);
}

struct s_1409188a0_16 *sub_1409188a0(struct s_1409188a0_0 *a1, void *a2)
{
    struct s_1409188a0_16 *v1;
    uint128_t v2;

    v1 = (struct s_1409188a0_16 *)a1->f0x8_64;
    if (__builtin_expect(!!((v1->f0x10_8 & 2) == 0 || a1->f0x2b78_8 == 1), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 0x2810);
        return v1;
    }
    v2 = *(uint32_u *)&g_14a94f9a0;
    *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    return v1;
}

void sub_1409188d0(struct s_1409188d0_0 *a1, struct s_1409188d0_1 *a2)
{
    float v1;

    v1 = a1->f0x2a94_f32;
    a1->f0x2ab0_64 = a2->f0x20_64;
    *(v256_u *)(((char *)((void *)a1)) + 0x2a90) = *(v256_u *)a2;
    if (__builtin_expect(!!(a1->f0x2ab2_8 == 1), 0)) {
        a1->f0x2a9c_32 = a1->f0x2a94_32;
        a1->f0x2a94_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), (uint128_t)a1->f0x2380_32, (uint128_t)as_u32(v1));
    }
    a1->f0x2aac_32 = *(uint32_u *)&g_14abbef40;
    return;
}

__regs_t sub_140918940(struct s_140918940_0 *a1)
{
    uint64_t rax;
    uint128_t v1;
    float v2;

    if (__builtin_expect(!!(a1->f0xb4_8 == 1), 0)) {
        if (a1->f0xb8_f32 > 0.0f) {
            rax = sub_140914960(a1->f0x68_32);
            if ((uint8_t)rax != 0) {
                v1 = 0;
                return __regs(  rax,   ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32));
            }
        }
    }
    if (!(0.0f >= a1->f0x9c_f32)) {
        v2 = a1->f0xc0_f32;
        if (!(0.0f > v2)) {
            v1 = (uint128_t)as_u32(v2);
            return __regs(  rax,   ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32));
        }
    }
    v1 = a1->f0x98_32;
    return __regs(  rax,   ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32));
}

void sub_1409189d0(struct s_1409189d0_0 *a1, struct s_1409189d0_1 *a2)
{
    int32_t v1;
    uint32_t v2, v14;
    uint64_t v3, v4, v5, v12, v24;
    struct s_1409189d0_33 *v6;
    struct s_1409189d0_32 *v7;
    void *v8, *v9;
    uint128_t v10, v11, v15, v16, v17, v18, v19, v21, v22, v23, v28, v30, v31, v32, v33, v34;
    uint8_t v13, v29;
    float v20, v25, v26;
    bool v27;
    uint32_t local_2d8;
    uint8_t local_2d4[28];
    uint8_t local_2b8[32];
    uint8_t local_298[65];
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
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];

    a1->f0xf30_64 = 32;
    if (a1->f0xb70_8 != 0) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0xda0_64 + 4);
    *(uint64_u *)&local_2d4[20] = v1;
    if (v1 < 1) {
        return;
    }
    v2 = a2->f0x2034_32;
    v3 = *(uint64_u *)&local_2d4[20];
    *(ptr_u *)&local_2d4[4] = a1;
    *(uint32_u *)&local_2d4[16] = v2;
    *(uint64_u *)&local_2b8[24] = (uint32_t)(v3 - 1);
    v4 = 96;
    v5 = 0;
    v6 = ((struct s_1409189d0_33 *)(((char *)((void *)a1)) + 3504));
    do {
        *(uint32_u *)local_2d4 = 0x42c80000;
        local_2d8 = 0x7f7fffff;
        v7 = (struct s_1409189d0_32 *)a1->f0xda0_64;
        v8 = ((char *)((void *)v7)) + v4;
        v9 = ((char *)(v8)) - 80;
        sub_145149940(((struct s_1402b1050_0 *)(v9)), local_298, 0);
        v10 = *(uint128_t *)local_298;
        *(uint64_u *)local_298 = 0x3f0000003f000000;
        *(uint64_u *)&local_298[8] = 0x3f0000003f000000;
        sub_144e2cfb0(((struct s_1402b1050_0 *)(v9)), local_f8, local_298);
        sub_145149940(((struct s_1402b1050_0 *)(v9)), local_298, 3);
        v11 = *(uint128_t *)local_298;
        local_138 = v10;
        local_128 = v11;
        ((void (*)(FD_ANYARGS))sub_140910160)(&local_138, local_f8, &local_128, local_2d4, local_108,   &v12);
        if ((int64_t)v5 >= (int64_t)(int32_t)v7->f0x4_32 - 1) {
            v13 = 0;
            v14 = 0x3f000000;
            a1 = ((struct s_140513ef0_0 *)(*(ptr_u *)&local_2d4[4]));
        } else {
            local_148 = 0;
            local_1e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_144e2ce30(((struct s_1402b1050_0 *)(v9)), local_2b8, &local_148, &local_1e8);
            local_168 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            local_1f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_144e2ce30(((struct s_1402b1050_0 *)(v9)), &local_158, &local_168, &local_1f8);
            local_188 = 0;
            local_208 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            sub_144e2ce30(((struct s_1402b1050_0 *)(v8)), &local_178, &local_188, &local_208);
            v15 = local_178;
            v16 = local_158;
            v17 = v_fadd32x4(v15, v15);
            if ((v_fcmp_uge32x4(v16, v17) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v18 = *(uint128_t *)local_2b8;
                v19 = v_fsub32x4(v18, v17);
                if (f32_lessgreater(as_f32((uint32_t)v18), 0.0f) || f32_unordered(as_f32((uint32_t)v18), 0.0f)) {
                    if (f32_lessgreater(as_f32((uint32_t)v19), 0.0f) || f32_unordered(as_f32((uint32_t)v19), 0.0f)) {
                        v20 = as_f32((uint32_t)v19) / as_f32((uint32_t)v18);
                        v14 = (uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20));
                    } else {
                        v14 = 0;
                    }
                } else {
                    v14 = 0;
                }
                local_198 = 0;
                local_218 = v19;
                sub_144e2f3b0(((struct s_1402b1050_0 *)(v9)), &local_198, &local_218, &local_238, 0);
            } else {
                *(uint64_u *)local_298 = 0x3f0000003f000000;
                *(uint64_u *)&local_298[8] = 0x3f0000003f000000;
                sub_144e2cfb0(((struct s_1402b1050_0 *)(v9)), &local_238, local_298);
                v14 = 0x3f000000;
            }
            sub_145149940(((struct s_1402b1050_0 *)(v9)), local_298, 3);
            v21 = *(uint128_t *)local_298;
            if ((v_fcmp_uge32x4(v15, v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint64_u *)local_298 = 0x3f0000003f000000;
                *(uint64_u *)&local_298[8] = 0x3f0000003f000000;
                sub_144e2cfb0(((struct s_1402b1050_0 *)(v8)), &local_248, local_298);
            } else {
                local_1a8 = 0;
                local_228 = v_fadd32x4(v16, v16);
                sub_144e2f3b0(((struct s_1402b1050_0 *)(v8)), &local_1a8, &local_228, &local_248, 0);
            }
            v22 = local_248;
            v23 = local_238;
            a1 = ((struct s_140513ef0_0 *)(*(ptr_u *)&local_2d4[4]));
            local_1c8 = v21;
            local_1b8 = v22;
            local_1d8 = v23;
            ((void (*)(FD_ANYARGS))sub_140910160)(&local_1d8, &local_1c8, &local_1b8, &local_2d8, local_118,   &v24);
            v13 = v24;
        }
        if (((uint8_t)v12 | v13) != 1) goto continue_b17;
        v25 = *(float_u *)local_2d4;
        v26 = as_f32(local_2d8);
        v27 = ((uint8_t)v12 & (uint8_t)(v13 != 0 ? (uint32_t)(v26 > v25) : (uint32_t)(uint8_t)v12)) != 0;
        if (!v27) {
            v25 = v26;
        }
        *(float_u *)&local_298[48] = v25;
        if (v27) {
            v14 = 0;
        }
        *(uint32_u *)&local_298[52] = v14;
        v28 = *(uint128_t *)(v27 ? (uint64_t)local_108 : (uint64_t)local_118);
        *(uint32_u *)&local_298[60] = *(uint32_u *)&local_2d4[16];
        *(uint128_t *)&local_298[32] = v28;
        v29 = v6->f0x9_8;
        *(uint32_u *)&local_298[56] = v6->f0x0_32;
        *(uint128_t *)local_298 = v11;
        *(uint8_t *)&local_298[64] = v29;
        if (v5 >= *(uint64_u *)&local_2b8[24]) {
            v30 = v_fsub32x4(v11, v10);
        } else {
            sub_145149940(((struct s_1402b1050_0 *)(v8)), local_2b8, 3);
            v30 = v_fsub32x4(*(uint128_t *)local_2b8, v11);
        }
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        *(uint128_t *)&local_298[16] = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
        sub_140918f90(a1, local_298);
    continue_b17:
        v5 = v5 + 1;
        v4 = v4 + 80;
        v6 = ((struct s_1409189d0_33 *)(((char *)((void *)v6)) + 12));
    } while (*(uint64_u *)&local_2d4[20] != v5);
    return;
}

void sub_140918f90(struct s_140918f90_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    v256_t v5, v6;

    v1 = a1->f0xf34_32;
    a1->f0xf34_32 = v1 + 1;
    v2 = ((char *)((void *)a1)) + (uint64_t)v1 * 80;
    v3 = ((char *)(v2)) + 3936;
    *(uint128_t *)v3 = 0;
    v4 = ((char *)(v2)) + 3952;
    *(uint64_u *)v4 = 0;
    v5 = *(v256_u *)a2;
    v6 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)v4 = *(v256_u *)(((char *)(a2)) + 48);
    *(v256_u *)(((char *)(v2)) + 3904) = v5;
    *(v256_u *)v3 = v6;
    return;
}

int32_t sub_140918ff0(struct s_140918ff0_0 *a1, struct class_1465f5630 *a2)
{
    void *v1, *v2, *v40;
    uint32_t v3, v8, v14, v29, v30, v32, v34, v36, v46, v51;
    struct class_1465f6180 *v4;
    struct s_140918ff0_34 *v5;
    uint64_t v6, v9, v13, v17, v28, v31, v35, v39;
    struct s_140918ff0_35 *v7;
    struct s_140918ff0_36 *v10;
    uint8_t v11, v25, v26, v27;
    struct s_140918ff0_42 *v12;
    float v15, v21, v37;
    struct s_140918ff0_44 *v16;
    struct s_140918ff0_37 *v18;
    struct s_140918ff0_38 *v19;
    uint128_t v20, v22, v41, v42, v43, v44, v45;
    int16_t v23;
    struct s_140918ff0_39 *v24;
    struct s_143c96f20_1 *v33;
    int32_t v38;
    struct s_140bc1710_0 *v47;
    struct s_140918ff0_40 *v48;
    v256_t v49;
    uint16_t v50;
    uint32_t local_e84;
    uint8_t local_e80[4];
    uint32_t local_e7c;
    uint32_t local_e78;
    uint32_t local_e74;
    uint64_t local_e70;
    uint32_t local_e64;
    uint64_t local_e60;
    uint128_t local_e58;
    uint128_t local_e48;
    uint8_t local_e38[172];
    uint8_t local_d88[68];
    uint8_t local_d38[116];
    uint8_t local_cb0[56];
    uint8_t local_c78[898];
    uint64_t local_5e8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(int32_u *)&g_1492dd40c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492dd40c);
        if (*(uint32_u *)&g_1492dd40c == -1) {
            *(uint32_u *)&g_1492dd408 = 10;
            sub_1455db934(&g_1492dd40c);
        }
    }
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v3) == 0), 1)) {
        v4 = (struct class_1465f6180 *)a1->f0x13b0_64;
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            return 0;
        }
        if ((v4->f0x2030_8 & 0x12) == 0) {
            return 0;
        }
        v5 = (struct s_140918ff0_34 *)sub_144fdf400(v3);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v6 = 0;
        } else {
            v6 = (uint32_t)sub_1406d87b0(v5->f0x6080_16);
        }
        if ((int32_t)v6 <= *(int32_u *)&g_1492dd408) {
            return 0;
        }
        v7 = (struct s_140918ff0_35 *)sub_144fa1860(v3);
        if (v7 == NULL) {
            v8 = v3;
        } else {
            if ((v7->f0xe40_64 & 0x40000000036) != 0) {
                return 0;
            }
            if ((uint8_t)sub_1401e84d0(((struct s_1400016d0_33 *)(v1)), 1) != 0) {
                return 0;
            }
            v8 = *(uint32_u *)v2;
        }
        v9 = sub_144e63d10(v8);
        local_e70 = v9;
        if (v9 == 0) {
            return 0;
        }
        v10 = (struct s_140918ff0_36 *)a1->f0x11e8_64;
        if (__builtin_expect(!!(v10 == NULL || v10->f0x276b_8 != 0), 0)) {
            return 0;
        }
        if ((uint8_t)sub_144eb1320(v8) != 0) {
            return 0;
        }
        if ((int8_t)v10->f0x28e5_8 < 0) {
            v11 = (int16_t)v10->f0x28f8_16 < 2;
        } else {
            v11 = 0;
        }
        if ((int32_t)v6 <= 14 && v11 == 0) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_144dc0540(((struct s_1400016d0_33 *)(v1)), 0) != 0), 0)) {
            v12 = (struct s_140918ff0_42 *)sub_14026a8d0(((struct s_1400016d0_33 *)(v1)), 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            if (__builtin_expect(!!(*(int32_u *)&g_1492dd418 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_1492dd418);
                if (*(uint32_u *)&g_1492dd418 == -1) {
                    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "hemming",   &v13);
                    *(uint64_u *)&g_1492dd410 = v13;
                    sub_1455db934(&g_1492dd418);
                }
            }
            if (v12 == NULL) {
                local_e78 = ((uint64_t)v11 << 2) + 18;
                v14 = 0;
                v15 = 0.2f;
            } else {
                v16 = (struct s_140918ff0_44 *)v12->f0x20_64;
                if (v16 == NULL) {
                    v17 = 0;
                } else {
                    v17 = v16->f0x60_64;
                }
                if (v17 != *(uint64_u *)&g_1492dd410) {
                    local_e78 = ((uint64_t)v11 << 2) + 18;
                    v14 = 0;
                    v15 = 0.2f;
                } else {
                    local_e78 = 22;
                    v14 = (v6 & 0xffffffffffffff00) | 1;
                    v15 = 0.5f;
                }
            }
        } else {
            local_e78 = ((uint64_t)v11 << 2) + 18;
            v14 = 0;
            v15 = 0.2f;
        }
        sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_5e8)), ((struct s_1400016d0_33 *)(v1)));
        if (local_5e8 == 0) {
            return 0;
        }
        v18 = (struct s_140918ff0_37 *)local_e70;
        *(uint32_u *)local_e80 = v14;
        v19 = (struct s_140918ff0_38 *)v18->f0x928_64;
        if (v11 != 0) {
            v20 = 0x3f000000;
        } else {
            v20 = 0x3fc00000;
        }
        v21 = v19->f0x28_f32;
        local_e48 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_e48, local_c78);
        v22 = *(uint128_t *)local_c78;
        v23 = v10->f0x28f8_16;
        sub_1451f54f0(((struct s_1451f54f0_0 *)(local_c78)), ((struct class_1461bf888 *)(&local_5e8)), 0);
        *(ptr_u *)local_d88 = local_c78;
        *(uint64_u *)&local_d88[8] = 0;
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_d88)));
        v24 = ((struct s_140918ff0_39 *)(*(ptr_u *)local_d88));
        if (v24 == NULL) {
            v25 = 1;
            v26 = 0;
            v27 = 0;
        } else {
            v28 = local_e70;
            v29 = *(uint8_t *)local_e80;
            v30 = (int32_t)v23 + 1;
            local_e7c = 0;
            local_e84 = 0;
            *(uint32_u *)local_e80 = 0;
            local_e74 = v30;
            v31 = (uint64_t)v30 << 6;
            local_e64 = v29;
            local_e60 = v28 + 1600;
            for (;;) {
                v32 = v24->f0x664_32;
                if ((uint8_t)sub_140aa8140(v32, local_e78) == 0) goto continue_b33;
                if ((uint8_t)sub_140aa8140(v32, 16) != 0) {
                    v33 = (struct s_143c96f20_1 *)sub_1451f53e0(v32);
                    v34 = ((uint64_t)v32 & 0xffffffffffffff00) | 1;
                    if (v33 != NULL) {
                        if ((uint8_t)sub_143c96f20(a1, v33, ((struct s_140423560_37 *)(local_e70))) == 0) goto continue_b33;
                    }
                } else {
                    v35 = sub_140aa8140(v32, 4);
                    v34 = local_e84;
                    *(uint32_u *)local_e80 = (uint8_t)v35 != 0 ? local_e64 : (uint32_t)(uint8_t)*(uint32_u *)local_e80;
                }
                v36 = v24->f0x674_32;
                local_e58 = *(uint128_t *)(((char *)((void *)v24)) + 1424);
                sub_140aa8120(&local_e58, v36, local_e38);
                if (!(*(float_u *)&local_e38[8] > 0.4f)) {
                    v24 = ((struct s_140918ff0_39 *)(((char *)((void *)v24)) + 1360));
                    v37 = f32_fma(v21, -0.5f, v15) + as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2));
                    sub_140f6b510(((struct s_140acc9a0_0 *)(v24)), local_e38);
                    if (!(*(float_u *)&local_e38[8] > v37)) {
                        v38 = local_e74;
                        if ((int32_t)v4->f0x14_32 > v38) {
                            v26 = 0;
                            goto L_b39;
                        }
                        local_e7c = ((uint64_t)(uint32_t)v38 & 0xffffffffffffff00) | 1;
                        local_e84 = v34;
                        goto continue_b33;
                    }
                }
                v26 = 1;
                if (__builtin_expect(!!((int32_t)v4->f0x14_32 <= (int32_t)local_e74), 1)) {
                    v25 = 0;
                    break;
                }
            L_b39:
                v39 = sub_1406e5a30(((struct s_1406e5a30_0 *)(local_e60)), local_e38);
                v40 = ((char *)((void *)v4)) + v31;
                v41 = insert128(v20, as_u32(as_f32((uint32_t)v20) + *(float_u *)&local_e38[8]), 0, 32);
                v42 = *(uint32_u *)(((char *)(v40)) + 40);
                v43 = v_fsub32x4(*(uint128_t *)(((char *)(v40)) + 32), *(uint128_u *)local_e38);
                local_e7c = (v39 & 0xffffffffffffff00) | 1;
                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                if (__builtin_expect(!!(((uint8_t)(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), 0x40800000) & v_fcmp_olt32x4(v41, v_shuffle32x4(v42, v42, 0, 0, 0, 0))) & 1) != 0), 1)) {
                    local_e84 = v34;
                } else {
                    if (v26 != 0) {
                        v25 = 0;
                        v26 = 1;
                        break;
                    }
                    local_e84 = v34;
                }
            continue_b33:
                sub_14033c5e0(((struct s_14033c5e0_0 *)(local_d88)));
                v24 = ((struct s_140918ff0_39 *)(*(ptr_u *)local_d88));
                if (v24 == NULL) {
                    v34 = local_e84;
                    v25 = 1;
                    v26 = local_e7c;
                    break;
                }
            }
            v46 = *(uint32_u *)local_e80;
            v27 = (uint8_t)v46 | (uint8_t)v34;
        }
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c78)));
        v47 = (struct s_140bc1710_0 *)sub_144d9f7c0(*(uint32_u *)v2);
        if (v25 == 0) {
            return 0;
        }
        if ((v26 & 1) == 0 || v47 == NULL) {
            return 0;
        }
        v48 = (struct s_140918ff0_40 *)sub_140bc1710(v47);
        if (v48 != NULL) {
            v49 = *(v256_t *)&g_1461618e0;
            *(uint64_u *)local_e38 = 0xffffffff;
            *(v256_u *)&local_e38[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e38[16] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e38[68] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e38[100] = v49;
            *(uint64_u *)&local_e38[132] = 0xbf80000000000000;
            *(uint64_u *)&local_e38[140] = 0;
            *(uint64_u *)&local_e38[148] = 0xbf800000ff7fffff;
            *(uint32_u *)&local_e38[156] = 0xbf800000;
            *(uint8_t *)&local_e38[168] = 0;
            *(uint64_u *)&local_e38[160] = 0;
            *(uint16_u *)&local_e38[169] = 6272;
            *(uint8_t *)&local_e38[171] = 0;
            ((struct class_1465ce930 *)((struct class_1465ce930 *)local_c78))->ctor();
            *(uint16_u *)&local_c78[896] = 0;
            sub_143545e40(((struct s_1400016d0_33 *)(v1)), ((struct s_143545e40_1 *)(local_e38)));
            if ((v27 & 1) == 0) {
                *(uint32_u *)&local_e38[108] = 0x3f59999a;
            }
            *(uint8_t *)&local_e38[169] = *(uint8_t *)&local_e38[169] | 8;
            *(uint16_u *)local_cb0 = 1;
            *(uint64_u *)&local_cb0[48] = 0;
            *(v256_u *)&local_cb0[8] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_cb0[40] = 0;
            *(ptr_u *)&local_cb0[16] = local_e38;
            *(ptr_u *)&local_cb0[24] = local_c78;
            sub_1415c3660(v48, ((struct s_1415c3660_1 *)(local_cb0)));
            if (__builtin_expect(!!((uint8_t)sub_1440e4650(((struct s_141a2d710_0 *)(v48->f0x18_64))) != 0), 0)) {
                v50 = *(uint16_u *)&local_c78[896];
                if (v50 != 0 && ((uint8_t)v50 & 1) != 0 && (*(uint32_u *)&local_c78[880] & 1) != 0) {
                    *(uint64_u *)local_d88 = 0x7f7fffff3f800000;
                    *(uint64_u *)&local_d88[8] = 0xbf800000;
                    *(uint64_u *)&local_d88[16] = 0x40ffffffff;
                    sub_1458091a0(*(uint32_u *)v2, ((struct s_140001830_35 *)(local_d88)), a2);
                    goto L_b58;
                }
            }
            v51 = a1->f0x1618_32;
            if (v51 != 0) {
                if ((uint32_t)sub_144dc06c0(v51) >= 100) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint64_u *)&local_d88[56] = 0;
                    *(uint8_t *)&local_d88[8] = 0;
                    *(uint32_u *)&local_d88[12] = 0;
                    *(uint8_t *)&local_d88[48] = 0;
                    *(uint32_u *)&local_d88[64] = 0;
                    *(v256_u *)&local_d88[16] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_d38[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_d38 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_d38[50] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_d38[88] = 0;
                    *(uint64_u *)&local_d38[96] = 0x4cbebc2000000000;
                    *(uint32_u *)&local_d38[104] = 0;
                    *(uint32_u *)&local_d38[112] = 0xbf800000;
                    *(uint64_u *)local_d88 = 0x1ffff00000001;
                    sub_1440e3740(((struct s_1440debb0_2 *)(local_d38)), ((struct s_1400016d0_33 *)(v1)), 0);
                    sub_1434f6210(*(uint32_u *)v2, local_d88, a2);
                }
            }
        }
    L_b58:
        if (a1->f0x1618_32 != 0) {
            return 1;
        }
        a1->f0x1618_32 = *(uint32_u *)&g_14abbef40;
        return 1;
    }
    sub_14092a280(a1);
    return 0;
}

void sub_140919890(struct s_140919890_0 *a1, uint32_t a2, struct s_1454190d0_1 *a3)
{
    struct s_140919890_32 *v1;
    struct s_140919c50_2 *v2;
    uint128_t v3, v12;
    uint8_t v4, v9;
    uint64_t v5;
    struct s_140908fa0_0 *v6;
    float v7;
    int32_t v8, v10, v17;
    void *v11, *v13, *v15, *v16;
    v256_t v14;
    uint8_t local_f8[13];
    uint8_t local_e8[128];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_140919890_32 *)a1->f0x8_64;
    v2 = (struct s_140919c50_2 *)v1->f0x13b0_64;
    if (v2 == NULL) {
        return;
    }
    *(uint32_u *)&local_f8[8] = 8;
    ((void * (*)(FD_ANYARGS))sub_1454190d0)(a1->f0x0_64, a3,   &v3);
    *(uint32_u *)local_f8 = v3;
    *(uint32_u *)&local_f8[4] = a2;
    v4 = a1->f0x2762_8;
    *(uint8_t *)&local_f8[12] = v4;
    if (__builtin_expect(!!((uint8_t)sub_140903500(v1->f0x11f0_32, v1->f0x11f4_32, v4) != 0), 0)) {
        if ((uint8_t)sub_140903520(((struct s_140026270_2 *)(((char *)((void *)v1)) + 4592)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), v2, ((struct s_140133020_3 *)(local_f8))) != 0) {
            a1->f0x2762_8 = 0;
        }
    }
    v5 = a1->f0x28e0_64;
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 0x27d0);
    sub_140919c20(&local_58, v5, local_e8, 1);
    v6 = (struct s_140908fa0_0 *)a1->f0x0_64;
    v7 = *(float_u *)local_e8 + a1->f0x27e0_f32 + *(float_u *)&g_14a94f9a0;
    local_68 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_68, local_e8);
    *(uint128_t *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[48] = 0xffffffffffffffff;
    *(uint32_u *)&local_e8[60] = 0;
    *(uint8_t *)&local_e8[56] = 0;
    *(uint8_t *)&local_e8[57] = 0;
    *(uint8_t *)&local_e8[58] = 1;
    *(uint128_t *)&local_e8[64] = 0;
    *(uint64_u *)&local_e8[80] = 0xffffffff00000000;
    *(uint64_u *)&local_e8[88] = 0xffffffffffffffff;
    *(uint16_u *)&local_e8[96] = 1;
    *(uint32_u *)&local_e8[120] = 0xffffffff;
    *(float_u *)&local_e8[16] = v7;
    *(uint32_u *)&local_e8[20] = a2;
    if (__builtin_expect(!!(a1->f0x287_8 == 1), 0)) {
        *(uint64_u *)&local_e8[112] = a1->f0x298_64;
        *(uint32_u *)&local_e8[120] = a1->f0x290_32;
        *(uint32_u *)&local_e8[124] = a1->f0x254_32;
    }
    v8 = a1->f0x2a20_32;
    if (__builtin_expect(!!(v8 > -1), 0)) {
        v9 = a1->f0x2a28_8;
        v10 = (int16_t)a1->f0x28f8_16;
        v11 = ((char *)((void *)a1)) + 0x2a10;
        if (__builtin_expect(!!(v8 >= v10), 0)) {
            if (v8 == v10) {
                if (a1->f0x28fc_f32 > a1->f0x2a2c_f32 + 0.01f) goto L_b18;
            }
            *(v256_u *)&local_e8[32] = *(v256_u *)v11;
            goto L_1409199f8;
        }
    L_b18:
        if (__builtin_expect(!!((v9 & 1) == 0), 0)) {
            *(uint128_t *)v11 = 0;
            a1->f0x2a20_64 = 0xffffffffffffffff;
            a1->f0x2a2c_32 = 0;
            a1->f0x2a28_16 = 0;
            a1->f0x2a2a_8 = 1;
        } else if (a1->f0x276b_8 == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1410af1d0)(v6, 0,   &v12);
            if (as_f32((uint32_t)v12) > 0.101f) {
                a1->f0x2a29_8 = 1;
            }
        }
    }
L_1409199f8:
    v13 = ((char *)((void *)a1)) + 0x2a30;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v13)) & 7) != 0 && (int32_t)a1->f0x2a4c_32 >= 0 && (int32_t)a1->f0x2a44_32 > -1), 0)) {
        v14 = *(v256_u *)v13;
        *(v256_u *)&local_e8[80] = *(v256_u *)(((char *)((void *)a1)) + 0x2a40);
        *(v256_u *)&local_e8[64] = v14;
    }
    v15 = ((char *)((void *)a1)) + 32;
    v16 = ((char *)((void *)a1)) + 2400;
    sub_14541a750(v2, ((struct s_140919d40_0 *)(v16)), ((struct s_14541a750_2 *)(local_e8)), ((struct s_14541a750_3 *)(v15)));
    if (__builtin_expect(!!((a1->f0x108_8 & 0x20) != 0), 0)) {
        sub_1454193e0(((struct s_140026270_2 *)(((char *)((void *)v1)) + 4592)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), v2, ((struct s_140133020_3 *)(local_f8)));
        v17 = a1->f0x104_32;
        if (v17 >= 0 && (*(uint8_t *)(((char *)((void *)v2)) + ((int64_t)v17 << 6) + 72) & 1) != 0) {
            sub_14541a750(v2, ((struct s_140919d40_0 *)(v16)), ((struct s_14541a750_2 *)(local_e8)), ((struct s_14541a750_3 *)(v15)));
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 0x2810) = *(uint128_t *)(((char *)((void *)a1)) + 128);
    *(uint128_t *)(((char *)((void *)a1)) + 0x2820) = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_140919c50(((struct s_1405293b0_0 *)(v15)), ((void *)(a1->f0x0_64)), v2, a2, (int32_t)(int16_t)a1->f0x28f8_16);
    return;
}

void sub_140919c20(void *a1, uint16_t a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2;

    if (a4 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_u *)a1;
        v1 = v_shuffle32x4(v2, v2, 3, 3, 3, 3);
        if (__builtin_expect(!!(((uint8_t)a2 & 0x10) != 0), 0)) {
            if (!((a2 >> 14) & 1)) {
                v1 = 0;
            }
        }
    }
    *(uint128_t *)a3 = v1;
    return;
}

void sub_140919c50(struct s_140919c50_0 *a1, void *a2, struct s_140919c50_2 *a3, int32_t a4, uint32_t a5)
{
    int32_t v1;
    int32_t v2, v4, v10;
    void *v3, *v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    if (__builtin_expect(!!(v1 > a4), 1)) {
        v2 = 0xffffffff;
        a1->f0x138_16 = v2;
        return;
    }
    v3 = ((char *)((void *)a3)) + 32;
    v2 = v1;
    v4 = a4 + 1;
    do {
        v5 = ((char *)(v3)) + ((uint64_t)v2 << 6);
        if ((~*(uint32_u *)(((char *)(v5)) + 24) & 0x600) != 0) goto continue_b3;
        if ((a3->f0x2030_8 & 2) == 0) {
            a1->f0x138_16 = v2;
            return;
        }
        v6 = *(uint128_t *)v5;
        local_68 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v7 = v_fsub32x4(v6, local_58);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 1.5625f)) {
            a1->f0x138_16 = v2;
            return;
        }
        sub_1405a4830(a3, v2);
        v4 = v4;
    continue_b3:
        v10 = v2 + 1;
        v2 = v10;
    } while (v4 != v2);
    v2 = 0xffffffff;
    a1->f0x138_16 = v2;
    return;
}

void sub_140919d40(struct s_140919d40_0 *a1, float a2, uint32_t a3)
{
    struct s_140924dd0_0 *v1;

    v1 = (struct s_140924dd0_0 *)a1->f0xda0_64;
    if (v1 != NULL) {
        sub_140924dd0(v1, a1->f0xcc4_32, a1->f0xd40_32, a3, a2);
    }
    return;
}

void sub_140919d80(struct s_140919d80_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v5;
    int32_t v2;
    void *v3, *v4, *v15;
    uint128_t v6, v9, v10, v11, v12, v13, v14, v16;
    uint64_t v7, v8;
    uint128_t local_98;

    v1 = a1->f0x14_32;
    v2 = a8;
    if ((int32_t)(v1 - 1) <= v2) {
        return;
    }
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, *(uint128_u *)a4) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint128_t *)(a9 + 96) = *(uint128_t *)a3;
        return;
    }
    v3 = (void *)a6;
    v4 = ((char *)((void *)a1)) + 32;
    v5 = v1 - 2;
    v6 = *(uint128_t *)a5;
    v7 = (uint32_t)v2;
    for (;;) {
        v8 = a9;
        v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
        local_98 = *(uint128_t *)a3;
        sub_14541b390(a1, a2, &local_98, (uint32_t)v7, v8);
        v14 = *(uint128_t *)a4;
        if ((v_fcmp_ugt32x4(v14, v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
        *(uint128_t *)a4 = v_fsub32x4(v14, v13);
        *(uint128_t *)a3 = v_fadd32x4(v13, *(uint128_u *)a3);
        if (v5 == (uint32_t)v7) {
            *(uint128_t *)(a9 + 96) = *(uint128_t *)a3;
            return;
        }
        v15 = (void *)a7;
        *(uint128_t *)v3 = *(uint128_t *)v15;
        v16 = *(uint128_t *)(((char *)(v4)) + ((uint64_t)((uint32_t)v7 + 2) << 6));
        *(uint128_t *)v15 = v16;
        v6 = v_fsub32x4(v16, *(uint128_u *)v3);
        *(uint128_t *)a5 = v6;
        if ((v_fcmp_uge32x4(0, *(uint128_u *)a4) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint128_t *)(a9 + 96) = *(uint128_t *)a3;
            return;
        }
        v7 = (uint32_t)(v7 + 1);
    }
    *(uint128_t *)(a9 + 96) = v_fadd32x4(v14, *(uint128_u *)a3);
    return;
}

__regs_t sub_140919f40(struct s_140919f40_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint128_t xmm0;
    uint64_t v1;
    float v2, v7, v8, v9;
    uint128_t v3, v4, v5, v6;

    a1->f0xc_32 = a2;
    if (__builtin_expect(!!(a1->f0x8_32 != 0), 1)) {
        return __regs(  rax,   xmm0);
    }
    if (a2 != 1) {
        if (a2 > 4) {
            return __tailcall(sub_1409c7a60(a1, a1->f0x0_32));
        }
        v1 = a2;
        rax = *(int32_u *)(g_146756304 + (v1 << 2)) + (uint64_t)g_146756304;
        switch (v1) {
        case 0:
            a1->f0x0_32 = 0;
            return __regs(  rax,   xmm0);
        case 1:
            break;
        case 2:
            v2 = a1->f0x0_f32;
            v3 = insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, v2)), 0, 32);
            v4 = u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5);
            v5 = (uint32_t)-(int32_t)(v2 < 1.001f);
            v6 = v_select32x4(v5, v4, v3);
            a1->f0x0_32 = v6;
            return __regs(  rax,   v6);
        case 3:
            v7 = a1->f0x0_f32;
            v3 = insert128(0x40000000, as_u32(f32_min_x86(2.0f, v7)), 0, 32);
            v4 = u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5);
            v5 = (uint32_t)-(int32_t)(v7 < 1.501f);
            v6 = v_select32x4(v5, v4, v3);
            a1->f0x0_32 = v6;
            return __regs(  rax,   v6);
        case 4:
            v8 = a1->f0x0_f32;
            v3 = insert128(0x40400000, as_u32(f32_min_x86(3.0f, v8)), 0, 32);
            v4 = u128(0x4000106240001062, 0x4000106240001062);
            v5 = (uint32_t)-(int32_t)(v8 < 2.001f);
            v6 = v_select32x4(v5, v4, v3);
            a1->f0x0_32 = v6;
            return __regs(  rax,   v6);
        default:
            __unreachable();
        }
        return __tailcall(sub_1409c7a60(a1, a1->f0x0_32));
    }
    v9 = a1->f0x0_f32;
    v3 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
    v4 = u128(0x3dced9173dced917, 0x3dced9173dced917);
    v5 = (uint32_t)-(int32_t)(v9 < 0.101f);
    v6 = v_select32x4(v5, v4, v3);
    a1->f0x0_32 = v6;
    return __regs(  rax,   v6);
}

uint64_t sub_14091a020(struct s_14091a020_0 *a1, struct s_14091a020_1 *a2, struct s_14091a020_2 *a3, void *a4)
{
    uint64_t v1, v2, v3, v23, v26, v29, v30, v52, v83, v84;
    void *v4;
    float v5, v6, v10, v12, v14, v16, v21, v22, v24, v27, v28, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v51, v54, v56, v57, v58, v59, v60, v61, v63, v64, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v80, v81, v82, v86, v87;
    uint8_t v7, v8, v31, v47, v48, v49, v76, v89;
    uint128_t v9, v11, v13, v15, v17, v20, v53, v55, v62, v65, v75, v77, v79, v85, v88, v90;
    struct s_144e2d5a0_0 *v18;
    struct s_144e2d5a0_1 *v19;
    uint32_t v25;
    bool v50;
    struct s_14091a020_33 *v78;
    uint32_t local_320;
    uint32_t local_31c;
    uint32_t local_318;
    uint32_t local_314;
    uint32_t local_310;
    uint8_t local_30c[16];
    uint32_t local_2fc;
    uint32_t local_2f8;
    uint8_t local_2f4[12];
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint8_t local_2dc[4];
    uint128_t local_2d8;
    uint8_t local_2c8[16];
    uint8_t local_2b8[36];
    uint8_t local_294[140];
    uint8_t local_208[36];
    uint8_t local_1e4[140];
    uint8_t local_158[36];
    uint8_t local_134[140];

    if (a2 == NULL) {
        v1 = *(uint64_u *)&g_14aaf3f98;
        v2 = *(uint64_u *)&g_14aaf3fa0;
    } else {
        v3 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v3 == 0) {
            v1 = *(uint64_u *)&g_14aaf3f98;
            v2 = *(uint64_u *)&g_14aaf3fa0;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_14091aaa0(a2, a3, &local_320, local_2f4, ((uint64_t)(local_2dc)), ((uint64_t)(&local_31c)), ((uint64_t)(&local_314)), ((uint64_t)(&local_318))) != 0), 0)) {
                v4 = ((char *)((void *)a3)) + 36;
                *(uint32_u *)local_158 = a3->f0x0_32;
                *(uint64_u *)&local_158[4] = a3->f0x4_64;
                *(uint64_u *)&local_158[12] = a3->f0xc_64;
                *(uint64_u *)&local_158[20] = a3->f0x14_64;
                *(uint64_u *)&local_158[28] = a3->f0x1c_64;
                memcpy(local_134, v4, 132);
                sub_14091add0(a2, ((struct s_14091add0_1 *)(local_158)), &local_2e0, &local_2f8);
                v5 = as_f32(local_2e0);
                if (a4 != NULL) {
                    *(float_u *)a4 = v5;
                }
                v6 = a3->f0x60_f32;
                v7 = a3->f0x6c_8;
                v8 = v7;
                if (__builtin_expect(!!(((~a3->f0x78_8 | v7) & 1) != 0), 1)) {
                    v9 = (uint128_t)as_u32(v6);
                } else {
                    v9 = (uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v8 = 0;
                }
                v10 = as_f32((uint32_t)v9) + v5;
                v11 = insert128(v9, as_u32(v10), 0, 32);
                v12 = as_f32(local_2f8);
                v13 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
                v14 = f32_max_x86(as_f32((uint32_t)v13), v10);
                v15 = insert128(v13, as_u32(v14), 0, 32);
                v16 = a3->f0x64_f32;
                v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 == 0.0f), v11, insert128(v13, (uint32_t)-(int32_t)!(v14 <= v16), 0, 32) & v11);
                if (__builtin_expect(!!((v8 & 1) != 0), 0)) {
                    v18 = (struct s_144e2d5a0_0 *)sub_144edcaf0(((void *)(v3)));
                    v19 = (struct s_144e2d5a0_1 *)a3->f0x98_64;
                    if (__builtin_expect(!!(v19 == NULL), 1)) {
                        v20 = 0;
                    } else {
                        v20 = sub_144e2d5a0(v18, v19, local_30c, 2, 0);
                    }
                    v21 = f32_max_x86(as_f32((uint32_t)v20), as_f32((uint32_t)sub_144e2d5a0(v18, a2, local_30c, 2, 0)));
                    v22 = v21;
                    v23 = sub_1454198e0(v18, a2);
                    if (__builtin_expect(!!(a3->f0x71_8 == 0), 1)) {
                        if ((uint32_t)v23 != 1) {
                            v24 = as_f32(local_320);
                        } else {
                            v25 = a3->f0x28_32;
                            if (v25 != 0) {
                                if (v25 != 1) {
                                    v24 = as_f32(local_320);
                                    if (!(v24 > v21)) goto L_b90;
                                } else {
                                    v24 = as_f32(local_320);
                                }
                                v26 = sub_144e2e330(a2->f0x9c_32, 2, local_30c, &local_310, 0);
                                v27 = as_f32(local_310);
                                v28 = as_f32(local_318);
                                local_320 = as_u32(f32_min_x86(v24, v27));
                                local_31c = as_u32(f32_min_x86(as_f32(local_31c), v27));
                                local_314 = as_u32(f32_min_x86(as_f32(local_314), v27));
                                local_318 = as_u32(f32_min_x86(v28, v27));
                                a3->f0x30_32 = 1;
                                v29 = (v26 & 0xffffffffffffff00) | 1;
                                goto L_b8;
                            }
                            v24 = as_f32(local_320);
                        }
                    L_b90:
                        if (__builtin_expect(!!(!(v24 > 0.0f)), 1)) {
                            v29 = 0;
                        } else if (!(v21 >= v24)) {
                            v29 = 0;
                        } else if (!(0.0f > as_f32((uint32_t)v17))) {
                            v29 = 0;
                        } else {
                            local_31c = as_u32(v21);
                            local_314 = as_u32(v21);
                            local_318 = as_u32(v21);
                            v30 = 0;
                            v29 = (v30 & 0xffffffffffffff00) | 1;
                        }
                    } else {
                        v29 = 0;
                    }
                } else {
                    v29 = 0;
                    v22 = 0.0f;
                }
            L_b8:
                if (a3->f0x71_8 == 0) {
                    v31 = (uint8_t)v29 & a3->f0x6c_8;
                } else {
                    v31 = 1;
                }
                *(uint64_u *)&local_2f4[4] = v3;
                if (__builtin_expect(!!(((0.0f > as_f32((uint32_t)v17)) & v31) == 1), 1)) {
                    local_2d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_2d8, local_2c8);
                    *(uint32_u *)local_208 = a3->f0x0_32;
                    *(uint64_u *)&local_208[4] = a3->f0x4_64;
                    *(uint64_u *)&local_208[12] = a3->f0xc_64;
                    *(uint64_u *)&local_208[20] = a3->f0x14_64;
                    *(uint64_u *)&local_208[28] = a3->f0x1c_64;
                    memcpy(local_1e4, v4, 132);
                    sub_140920ee0(a2, ((struct s_140920ee0_1 *)(local_208)), ((struct s_1400044d0_16 *)(local_2c8)), local_30c, ((uint64_t)(&local_310)), ((uint64_t)(&local_2e4)), ((uint64_t)(&local_2fc)));
                    v32 = as_f32(local_2e4);
                    if (__builtin_expect(!!(!(v32 > v14) && a3->f0x74_8 == 1), 0)) {
                        v33 = as_f32(local_314);
                        v34 = as_f32(local_31c);
                        if (!(v34 >= v33)) {
                            if (!(v14 >= v32)) goto L_b40;
                            v35 = v14 - v32;
                            if (v35 != 0.0f) {
                                v36 = as_f32(local_2fc) - v32;
                                if (v36 != 0.0f) {
                                    v37 = v35 / v36;
                                    v38 = as_f32((uint32_t)(~insert128(v13, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v37)), 0, 32)));
                                } else {
                                    v38 = 0.0f;
                                }
                            } else {
                                v38 = 0.0f;
                            }
                            local_320 = as_u32(f32_fma(v38, f32_max_x86(v34, v33) - v34, v34));
                            if (a3->f0x78_8 == 1 && a3->f0x6c_8 != 1) goto L_b40;
                            a3->f0x30_32 = a3->f0x2c_32;
                            goto L_b40;
                        }
                    }
                    v39 = as_f32(local_310);
                    v40 = *(float_u *)local_30c - v39;
                    if (v40 != 0.0f) {
                        v41 = v14 - v39;
                        if (v41 != 0.0f) {
                            v42 = v41 / v40;
                            v43 = as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42)));
                        } else {
                            v43 = 0.0f;
                        }
                    } else {
                        v43 = 0.0f;
                    }
                    v44 = as_f32(local_320);
                    v45 = as_f32(local_31c);
                    v46 = f32_fma(v43, f32_max_x86(v44, v45) - v44, v44);
                    local_320 = as_u32(v46);
                    if (a3->f0x78_8 == 0 && a3->f0x6c_8 == 0) {
                        local_320 = as_u32(f32_min_x86(v46, v45 + 0.5f));
                    }
                } else {
                    if (!(as_f32((uint32_t)v17) > 0.0f)) {
                        v47 = a3->f0x6c_8;
                    } else {
                        v48 = a3->f0x6c_8;
                        if (a3->f0x72_8 == 1) {
                            v49 = v48 & 1;
                            v50 = v49 != 0;
                            if (v50) {
                                v51 = 16.0f;
                            } else {
                                v51 = 3.0f;
                            }
                            v52 = as_f32((uint32_t)v17) > v51 ? (uint64_t)local_2f4 : (uint64_t)local_2dc;
                            if (a3->f0x7a_8 != 0) {
                                v53 = 0;
                            } else {
                                v53 = v15;
                            }
                            v54 = *(float_u *)v52;
                            *(uint32_u *)local_2b8 = a3->f0x0_32;
                            *(uint64_u *)&local_2b8[4] = a3->f0x4_64;
                            *(uint64_u *)&local_2b8[12] = a3->f0xc_64;
                            *(uint64_u *)&local_2b8[20] = a3->f0x14_64;
                            *(uint64_u *)&local_2b8[28] = a3->f0x1c_64;
                            memcpy(local_294, v4, 132);
                            v55 = sub_14091acd0(((struct s_14091acd0_0 *)(local_2b8)));
                            if ((v49 & v31) == 1) {
                                v56 = v12 - v6;
                                if (v56 > 7.0f) {
                                    v57 = v56 + -7.0f;
                                    if (v57 != 0.0f) {
                                        v58 = v57 * 0.07692308f;
                                        v59 = as_f32((uint32_t)~(int32_t)-(int32_t)(v58 < 0.0f) & as_u32(f32_min_x86(1.0f, v58)));
                                    } else {
                                        v59 = 0.0f;
                                    }
                                    v60 = f32_min_x86(as_f32(local_320), v54);
                                    v61 = f32_fma(v59, as_f32(local_318) - v60, v60);
                                    local_320 = as_u32(v61);
                                    goto L_b40;
                                }
                            }
                            v62 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 < 0.8f), 0, 32), v53, v15);
                            v63 = as_f32(local_320);
                            if (v50) {
                                if (a3->f0x6d_8 != 0) {
                                    v64 = v63;
                                } else {
                                    ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a3->f0x90_64,   &v65);
                                    v64 = f32_max_x86(f32_min_x86(v63, v54), as_f32((uint32_t)v65));
                                }
                            } else {
                                v64 = v63;
                            }
                            if (f32_lessgreater(as_f32((uint32_t)v62), 0.0f) || f32_unordered(as_f32((uint32_t)v62), 0.0f)) {
                                if (f32_lessgreater(as_f32((uint32_t)v55), 0.0f) || f32_unordered(as_f32((uint32_t)v55), 0.0f)) {
                                    v66 = as_f32((uint32_t)v62) / as_f32((uint32_t)v55);
                                    v67 = as_f32((uint32_t)(~insert128(v62, (uint32_t)-(int32_t)(v66 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v66)), 0, 32)));
                                    v68 = f32_min_x86(v64, v54);
                                    v69 = f32_fma(1.0f - v67, v64 - v68, v68);
                                } else {
                                    v70 = 0.0f;
                                    v71 = f32_min_x86(v64, v54);
                                    v69 = f32_fma(1.0f - v70, v64 - v71, v71);
                                }
                            } else {
                                v72 = 0.0f;
                                v73 = f32_min_x86(v64, v54);
                                v69 = f32_fma(1.0f - v72, v64 - v73, v73);
                            }
                            local_320 = as_u32(v69);
                            goto L_b40;
                        }
                        v47 = v48;
                    }
                    if ((v47 & 1) != 0) {
                        v74 = f32_min_x86(as_f32(local_320), v22);
                        v2 = 5;
                        goto L_b44;
                    }
                }
            L_b40:
                ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v75);
                if (__builtin_expect(!!((uint8_t)sub_14091ab80(a2, a3, v75) != 0), 0)) {
                    if (__builtin_expect(!!(a3->f0x7b_8 == 0), 0)) {
                        if (a3->f0x7d_8 == 0) {
                            if ((uint8_t)sub_144f14c70(*(uint32_u *)(*(uint64_u *)&local_2f4[4] + 20), 1) == 0) {
                                v76 = a3->f0x6c_8;
                                if (a3->f0x78_8 != 1) {
                                    if (v76 != 0 && a3->f0x83_8 != 0) {
                                        v77 = 0x3dcccccd;
                                        goto L_b58;
                                    }
                                } else if (v76 == 0) {
                                    v78 = (struct s_14091a020_33 *)((void * (*)(FD_ANYARGS))sub_145238d70)(a2->f0x9c_32, 1);
                                    if (v78->f0x58_32 == -1 || v78->f0x5c_32 == 0xffff) {
                                        v77 = 0x3eb33333;
                                        goto L_b58;
                                    }
                                    v77 = *(uint32_u *)(g_146184730 + ((uint64_t)((v78->f0x77_8 & 2) == 0) << 2));
                                    goto L_b58;
                                }
                                if (a3->f0x6d_8 != 1) {
                                    v77 = 0x3f4ccccd;
                                } else {
                                    v79 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a3)) + 20)), a2, local_30c, 2, 0);
                                    v77 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(as_f32(local_320) < as_f32((uint32_t)v79)), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), u128(0x3eb333333eb33333, 0x3eb333333eb33333));
                                }
                            } else {
                                v77 = 0x3f400000;
                            }
                        } else {
                            v77 = 0x3ca3d70a;
                        }
                    } else {
                        v77 = 0x3f000000;
                    }
                L_b58:
                    if (a3->f0x6c_8 == 1) {
                        v80 = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a3)) + 20)), a2, local_30c, 2, 0));
                        if (v80 > 0.0f) {
                            v81 = f32_fma(as_f32(local_320) - v80, as_f32((uint32_t)v77), v80);
                            local_320 = as_u32(v81);
                        }
                    } else {
                        v82 = f32_fma(as_f32(local_320) - as_f32((uint32_t)v75), as_f32((uint32_t)v77), as_f32((uint32_t)v75));
                        local_320 = as_u32(v82);
                    }
                }
                if (__builtin_expect(!!(a3->f0x6c_8 == 1 && a3->f0x7d_8 == 1), 1)) {
                    v83 = sub_144e6ea40(a2->f0x9c_32);
                    if (v83 != 0) {
                        v84 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v83))))), 0x6e2a4a53);
                        if (__builtin_expect(!!((uint32_t)(v84 - 1) > 1), 0)) {
                            if ((uint32_t)v84 == 4096) {
                                v85 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a3)) + 20)), a2, local_30c, 2, 0);
                                if (as_f32((uint32_t)v85) > 0.0f) {
                                    local_320 = v85;
                                }
                            }
                        } else {
                            v86 = as_f32(local_320);
                            if (v86 > 0.2f) {
                                v87 = f32_max_x86(0.6f, v86);
                                local_320 = as_u32(v87);
                            }
                        }
                    }
                }
                if (a3->f0x7d_8 != 0) {
                    v74 = as_f32(local_320);
                    *(float_u *)local_30c = v74;
                    *(uint32_u *)&local_30c[12] = 5;
                    *(uint64_u *)&local_30c[4] = 0x23f000000;
                    ((void * (*)(FD_ANYARGS))sub_1454190d0)(a2, local_30c,   &v88);
                    v89 = (uint8_t)sub_140a422f0(v88);
                    a3->f0x30_32 = v89;
                    v2 = v89;
                } else {
                    v74 = as_f32(local_320);
                    v2 = a3->f0x30_32;
                }
            L_b44:
                a1->f0x0_f32 = v74;
                a1->f0xc_32 = v2;
                a1->f0x4_64 = 0x23f000000;
                return v2;
            }
            if ((uint8_t)sub_1401ef030(a2->f0x9c_32, 0, 0) == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(a2, 0,   &v90);
                a1->f0x0_32 = v90;
                a1->f0x8_64 = 0x500000000;
                sub_1409c7a60(((struct s_140341340_1 *)(a1)), v90);
                a1->f0x4_32 = 0x3f000000;
                return 0x500000000;
            }
            v1 = *(uint64_u *)&g_14a954e40;
            v2 = *(uint64_u *)&g_14a954e48;
        }
    }
    a1->f0x0_64 = v1;
    a1->f0x8_64 = v2;
    return v2;
}

int32_t sub_14091aaa0(struct s_14091aaa0_0 *a1, struct s_14091aaa0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1;
    uint64_t v2, v3, v4, v6;
    struct s_140929370_1 *v5;
    uint32_t v7;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = (struct s_140929370_1 *)sub_1450b03f0(a1->f0x9c_32);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        a2->f0x70_8 = 1;
        v6 = (sub_140929370(a1, v5, a2, a3, ((uint64_t)(v1)), v2, v3, v4) & 0xffffffffffffff00) | 1;
        v7 = *(uint32_u *)v1;
    } else {
        if (a2->f0x78_8 == 1) {
            return sub_14091b950(a1, a2, a3, a4, ((uint64_t)(v1)), v2, v3, v4);
        }
        v6 = sub_14091b600(a1, a2, a3, v1, v2, v3, v4);
        v7 = *(uint32_u *)v1;
    }
    *(uint32_u *)a4 = v7;
    return v6;
}

int8_t sub_14091ab80(struct s_14091ab80_0 *a1, struct s_14091ab80_1 *a2, uint128_t a3)
{
    uint64_t rax;
    uint32_t v1, v3, v6, v8, v11, v12;
    uint64_t v2, v10;
    uint8_t v4, v5;
    struct s_14091ab80_32 *v7;
    struct s_14091ab80_33 *v9;
    uint8_t local_48[16];

    if (a2->f0x6d_8 != 0) {
        return 1;
    }
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1450b03d0(v1) != 0 || a2->f0x6e_8 != 0), 0)) {
        return 0;
    }
    v2 = sub_144e6ea40(v1);
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x6e2a4a53);
        if (v3 == 4096 || v3 - 1 < 2) {
            return 0;
        }
        v2 = 0;
    }
    v4 = a2->f0x7b_8;
    v5 = 0.8f > as_f32((uint32_t)a3);
    rax = (v2 & 0xffffffffffffff00) | v5;
    if ((v5 & v4) != 0) {
        return 0;
    }
    if (a2->f0x6c_8 != 0) {
        return 1;
    }
    if (a2->f0x78_8 != 0) {
        return 0;
    }
    v6 = a1->f0x9c_32;
    v7 = (struct s_14091ab80_32 *)sub_145238d70(v6);
    if (v7->f0x58_32 != -1 && v7->f0x5c_32 != 0xffff && (v7->f0x77_8 & 4) != 0) {
        return 0;
    }
    v8 = a2->f0x30_32;
    if (v8 == 5) {
        return 1;
    }
    if (__builtin_expect(!!(a2->f0x80_8 != 0), 0)) {
        if (v8 == 1) {
            return 0;
        }
    } else if (v8 == 1 && v4 != 0) {
        return 0;
    }
    v9 = (struct s_14091ab80_33 *)sub_144d9f7c0(v6);
    if (v9 != NULL) {
        *(uint64_u *)local_48 = v9->f0x1490_64;
        v10 = v9->f0x1498_64;
        *(uint64_u *)&local_48[8] = v10;
        if (__builtin_expect(!!((uint32_t)(v10 >> 32) == 5), 0)) {
            v11 = (uint8_t)sub_145451dd0(((struct s_140341340_1 *)(local_48)), a1);
            v12 = a2->f0x30_32;
        } else {
            v11 = v10 >> 32;
            v12 = v8;
        }
        return v11 == v12;
    }
    return 0;
}

float sub_14091acd0(struct s_14091acd0_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3;

    if (a1->f0x6d_8 != 1) {
        if (__builtin_expect(!!(a1->f0x86_8 != 0), 0)) {
            return 0.75f;
        }
        v1 = a1->f0x7b_8;
        if (__builtin_expect(!!(v1 == 1 && a1->f0x7f_8 != 0), 0)) {
            return 0.35f;
        }
        v2 = a1->f0x6c_8;
        if (a1->f0x78_8 == 0) {
            if (v2 != 0) {
                if (a1->f0x7f_8 != 0) {
                    return 0.9f;
                }
                if (a1->f0x7d_8 != 0) {
                    return 1.7f;
                }
                return 1.0f;
            }
            v3 = a1->f0x0_32;
            if (v3 == 3) {
                if (v1 != 0) {
                    return 0.5f;
                }
                return 0.8f;
            }
            if (v3 == 0) {
                return 1.25f;
            }
            if (__builtin_expect(!!(v3 == 2), 0)) {
                if (v1 == 0) {
                    return 1.45f;
                }
            } else if (v1 != 0) {
                return 1.0f;
            }
        } else {
            if (__builtin_expect(!!(v2 != 0), 1)) {
                if (a1->f0x7f_8 != 0) {
                    return 0.9f;
                }
                if (a1->f0x7d_8 != 0) {
                    return 1.7f;
                }
                return 1.0f;
            }
            if (v1 == 0 && a1->f0x7f_8 != 0) {
                return 0.6f;
            }
            if (a1->f0x7e_8 == 0) {
                return 2.0f;
            }
        }
        return 1.25f;
    }
    if (a1->f0x7f_8 == 0) {
        if (a1->f0x7e_8 != 0) {
            return 1.5f;
        }
        return 1.65f;
    }
    return 0.9f;
}

void sub_14091add0(struct s_14091add0_0 *a1, struct s_14091add0_1 *a2, void *a3, void *a4)
{
    struct s_14091add0_33 *v1;
    struct s_14091add0_34 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v17, v23, v24, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v38, v39, v40, v41;
    void *v10;
    float v13, v14, v19, v20, v21, v22, v36, v37;
    struct s_14091cbb0_1 *v15;
    uint64_t v16, v18;
    uint8_t v25;
    uint32_t local_160;
    uint32_t local_15c;
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[36];
    uint8_t local_e4[140];

    local_138 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_138, &local_158);
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0), 1)) {
        v1 = (struct s_14091add0_33 *)sub_144e63d10(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_14091add0_34 *)v1->f0x928_64;
            if (__builtin_expect(!!(v2 != NULL && v2->f0xc_8 == 4), 0)) {
                v3 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                v6 = (uint128_t)as_u32(f32_fma(v2->f0x94_f32, 2.0f, v2->f0x98_f32 + 0.3f) * 0.5f);
                v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v8 = rsqrtps(v7);
                local_158 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v3), local_158);
            }
        }
    }
    v9 = local_158;
    v10 = ((char *)((void *)a2)) + 64;
    v11 = v_fsub32x4(*(uint128_t *)v10, v9);
    v12 = v_fmul32x4(v11, v11);
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    *(uint32_u *)a4 = (uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13);
    *(uint64_u *)&local_108[4] = a2->f0x4_64;
    *(uint64_u *)&local_108[20] = a2->f0x14_64;
    *(uint32_u *)local_108 = a2->f0x0_32;
    *(uint64_u *)&local_108[12] = a2->f0xc_64;
    *(uint64_u *)&local_108[28] = a2->f0x1c_64;
    memcpy(local_e4, ((char *)((void *)a2)) + 36, 132);
    v15 = (struct s_14091cbb0_1 *)a2->f0x90_64;
    v16 = sub_14091b220(a1, v15, local_108);
    if (__builtin_expect(!!((uint8_t)v16 != 0), 0)) {
        local_15c = 0;
        local_160 = 0;
        if (a2->f0x7b_8 == 1) {
            local_118 = *(uint128_t *)v10;
            sub_14091b480(a1, &local_118, &local_15c, &local_160);
            v15 = (struct s_14091cbb0_1 *)a2->f0x90_64;
        }
        if (__builtin_expect(!!(a2->f0x6c_8 != 0), 0)) {
            if (v15 != NULL) {
                local_128 = local_158;
                v16 = sub_144b73e60(v15, a1, &local_128, &local_160, ((uint64_t)(&local_15c)));
                goto L_b14;
            }
            v17 = *(uint128_t *)v10;
            v18 = (uint64_t)local_148;
            v15 = NULL;
        } else {
            v17 = *(uint128_t *)v10;
            v18 = (uint64_t)local_148;
        }
        *(uint128_t *)v18 = v17;
        v16 = sub_14091c7c0(a1, v15, ((void *)(v18)), &local_15c, ((uint64_t)(&local_160)));
    L_b14:
        if (__builtin_expect(!!((uint8_t)v16 != 0), 0)) {
            if (a2->f0x78_8 == 0 && a2->f0x6c_8 != 1) {
                v19 = as_f32(local_160);
                if (v19 > 2.0f) {
                    v20 = as_f32(local_15c);
                    if (v19 > v20) {
                        v21 = v20 - v19;
                        *(float_u *)a3 = v21;
                        return;
                    }
                }
            } else {
                v22 = as_f32(local_15c);
                if ((v22 > 2.0f && v22 > a2->f0x60_f32) || a2->f0x6c_8 == 1) {
                    v21 = v22 - as_f32(local_160);
                    *(float_u *)a3 = v21;
                    return;
                }
            }
        }
    }
    v23 = *(uint128_t *)v10;
    v24 = v_fsub32x4(v23, v9);
    if (a2->f0x6c_8 != 0) {
        v25 = a2->f0x76_8 ^ 1;
    } else {
        v25 = 1;
        if (a2->f0x78_8 == 0) {
            v25 = a2->f0x76_8 ^ 1;
        }
    }
    v26 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), v23);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v_fmul32x4(v26, v24)), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    if (__builtin_expect(!!(v25 != 0), 1)) {
        v21 = as_f32((uint32_t)(v33 ^ u128(0x8000000080000000, 0x8000000080000000)));
        *(float_u *)a3 = v21;
        return;
    }
    v34 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
    v37 = as_f32(rsqrtss(as_u32(v36)));
    v38 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v36), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36), 0, 32);
    v39 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)a3 = v39;
    if (!(0.0f > as_f32((uint32_t)v33)) || a2->f0x77_8 != 0) {
        return;
    }
    v40 = v_shuffle64x2(v24, v24, 1, 2);
    if (!(1.5f > f32_max_x86(as_f32((uint32_t)(v40 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v40)))) {
        return;
    }
    v41 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v38)), v38, v39);
    v21 = as_f32((uint32_t)v41) * -0.25f;
    *(float_u *)a3 = v21;
    return;
}

int32_t sub_14091b220(struct s_14091b220_0 *a1, struct s_140efffe0_0 *a2, void *a3)
{
    uint64_t rsi;
    uint64_t rbp;
    uint32_t v1;
    uint8_t v2, v3, v4;
    uint128_t v5, v6, v7, v9, v10, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23;
    bool v8;
    float v11, v12, v15, v26;
    struct s_14091b220_32 *v24;
    struct s_14091b220_33 *v25;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)(((char *)(a3)) + 117) != 0) {
        return v1;
    }
    v2 = *(uint8_t *)(((char *)(a3)) + 120);
    if (__builtin_expect(!!(v2 == 0 && *(uint8_t *)(((char *)(a3)) + 128) == 1), 0)) {
        v3 = *(uint8_t *)(((char *)(a3)) + 108);
        rbp = (rbp & 0xffffffffffffff00) | v3;
        if (v3 != 1) goto L_b5;
    }
    if (*(uint8_t *)(((char *)(a3)) + 118) != 0) {
        return 0;
    }
    v4 = *(uint8_t *)(((char *)(a3)) + 108);
    if ((v4 | v2) != 1) {
        return 0;
    }
    rbp = (rbp & 0xffffffffffffff00) | v4;
L_b5:
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_98 = v5;
    sub_144dc3790(&local_98, &local_78);
    v6 = *(uint128_t *)(((char *)(a3)) + 64);
    v7 = v_fsub32x4(local_78, v6);
    v8 = v2 == 0;
    if (__builtin_expect(!!(v8 && (uint8_t)rbp == 0), 1)) {
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    } else {
        v12 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
        if (f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) > 0.25f) {
            return v1;
        }
        v13 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        if (!v8) {
            v15 = 1.5f;
            goto L_b9;
        }
        if ((uint8_t)rbp != 0) {
            v15 = 3.0f;
            goto L_b21;
        }
    }
    local_a8 = v5;
    sub_144dc3790(&local_a8, &local_88);
    v16 = v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 80), v6);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v16, v_fsub32x4(v6, local_88)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20)), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < -1.0f), 0, 32), u128(0x4100000041000000, 0x4100000041000000), u128(0x4040000040400000, 0x4040000040400000)));
L_b21:
    if ((uint8_t)rbp != 0) {
        v15 = 1.5f;
    }
L_b9:
    if (v11 > v15 * v15) {
        return v1;
    }
    if ((uint8_t)sub_140efffe0(a1) != 0) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_140efffe0(a2) != 0), 0)) {
        return v1;
    }
    v24 = (struct s_14091b220_32 *)sub_144dd79f0(a1->f0x9c_32);
    if (v24 == NULL) {
        v1 = 0;
    } else {
        v25 = (struct s_14091b220_33 *)v24->f0x11e8_64;
        if (v25 == NULL) {
            v1 = 0;
        } else {
            v26 = v25->f0x90_f32;
            if (__builtin_expect(!!(!(v26 >= 0.0f) || !(2.25f > v26)), 0)) {
                v1 = 0;
            }
        }
    }
    return v1;
}

void sub_14091b480(struct s_14091b480_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_14091b480_32 *v1;
    struct s_14091b480_33 *v2;
    struct s_1453110b0_0 *v3;
    uint128_t v4, v5;
    uint128_t local_168;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[92];

    v1 = (struct s_14091b480_32 *)sub_144dd79f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14091b480_33 *)v1->f0x11e8_64;
    local_138 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_138, &local_148);
    if (v2 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
        if ((uint8_t)sub_145156580(v2->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) != 0) {
            v3 = (struct s_1453110b0_0 *)v1->f0x13b0_64;
            if (v3 != NULL) {
                local_e8 = local_148;
                local_168 = 0;
                sub_145419b90(v3, ((struct s_140642130_1 *)(&local_e8)), 0, local_d8, __unset(stack_28), __unset(stack_30), 0xffffffff, 0);
                local_f8 = *(uint128_t *)local_d8;
                ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v3, &local_f8,   &v4);
                *(uint32_u *)a3 = v4;
                local_118 = *(uint128_t *)a2;
                local_168 = 0;
                sub_145419b90(v3, ((struct s_140642130_1 *)(&local_118)), 0, &local_108, __unset(stack_28), __unset(stack_30), 0xffffffff, 0);
                local_128 = local_108;
                ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v3, &local_128,   &v5);
                *(uint32_u *)a4 = v5;
            }
        }
    }
    return;
}

int32_t sub_14091b600(struct s_14091b600_0 *a1, struct s_14091b600_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v4, v6;
    int32_t v2, v22, v24, v25;
    struct s_14091b600_0 *v5;
    float v7, v8, v10, v11, v12, v13, v14, v15, v16, v18, v19;
    void *v9, *v17, *v20;
    int32_t v21, v23;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[4];
    uint32_t local_48;
    uint8_t local_44[4];

    v1 = sub_1451f7a90(a1->f0x9c_32);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    *(uint32_u *)a3 = a2->f0x4_32;
    v2 = a2->f0x10_32;
    if (__builtin_expect(!!(v2 == 5), 0)) {
        v3 = (uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a2)) + 4)), a1, &local_48, 0, 0));
    } else {
        v3 = v2;
    }
    v4 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
    v5 = (struct s_14091b600_0 *)a2->f0x90_64;
    v6 = ((uint8_t)v4 != 0 ? (uint64_t)a1 : (v5 == NULL ? (uint64_t)a1 : (uint64_t)v5)) + 156;
    sub_144e2e330(*(uint32_u *)v6, a2->f0x24_32, &local_48, local_44, 0);
    v7 = as_f32(local_48);
    *(float_u *)a4 = v7;
    if (__builtin_expect(!!(a2->f0x88_8 == 1), 0)) {
        v7 = f32_max_x86(f32_min_x86(*(float_u *)a3, 0.9f), v7);
        *(float_u *)a4 = v7;
    }
    if (v7 > *(float_u *)a3 + -0.7f && a2->f0x7b_8 == 1) {
        sub_140903f20(a1->f0x9c_32, a2->f0x24_32, &local_50, &local_58);
        v8 = f32_max_x86(as_f32(local_50), *(float_u *)a3 + -0.7f);
        *(float_u *)a4 = v8;
        *(float_u *)a4 = f32_max_x86(v8, f32_min_x86(*(float_u *)a3, 0.65f));
    }
    v9 = (void *)a5;
    if (a2->f0x7b_8 != 1 || a2->f0x7c_8 != 0) {
        sub_140903f20(*(uint32_u *)v6, a2->f0x28_32, &local_50, &local_58);
    } else {
        sub_144e2e330(*(uint32_u *)v6, a2->f0x28_32, &local_50, &local_58, 0);
    }
    v10 = as_f32(local_58);
    *(float_u *)v9 = v10;
    if (__builtin_expect(!!(a2->f0x7b_8 != 1), 0)) {
        if (a2->f0x7e_8 == 0 && a2->f0x7f_8 != 1) {
            v11 = v10;
            goto L_b15;
        }
        if ((uint32_t)(v3 - 1) > 1 || (uint32_t)v3 != a2->f0x28_32) {
            v11 = v10;
        } else {
            v12 = *(float_u *)a3 + 0.5f;
            v13 = f32_min_x86(v10, v12);
            *(float_u *)v9 = v13;
            v11 = v13;
        }
    } else if ((uint32_t)(v3 - 1) > 1 || (uint32_t)v3 != a2->f0x28_32) {
        v11 = v10;
    } else {
        v14 = *(float_u *)a3 + 0.7f;
        v15 = f32_min_x86(v10, v14);
        *(float_u *)v9 = v15;
        v11 = v15;
    }
    v16 = *(float_u *)a3 + 0.15f;
    if (v16 > v11) {
        *(float_u *)v9 = v16;
        v11 = v16;
    }
L_b15:
    v17 = (void *)a7;
    if (__builtin_expect(!!(a2->f0x24_32 - 1 <= 1 && a2->f0x82_8 == 1 && a2->f0x84_8 == 0), 0)) {
        if (a2->f0x81_8 != 0) {
            v18 = 0.15f;
        } else {
            v18 = 0.3f;
        }
        v19 = f32_min_x86(v18 + *(float_u *)a3, v11);
        *(float_u *)v9 = v19;
        v11 = v19;
    }
    *(float_u *)v17 = v11;
    v20 = (void *)a6;
    if (a2->f0x74_8 == 1) {
        v21 = a2->f0x28_32;
        v22 = a1->f0x9c_32;
        v23 = v21 > 2 ? 3 : v21;
        v24 = v23 + 1;
        v25 = v23 != 1 ? v24 : (a2->f0x80_8 == 0 ? v24 : 3);
        if (__builtin_expect(!!(v24 > 2), 0)) {
            sub_140903f20(v22, v25, local_4c, &local_54);
        } else {
            sub_144e2e330(v22, v25, local_4c, &local_54, 0);
        }
        a2->f0x2c_32 = v25;
        *(uint32_u *)v20 = local_54;
    } else {
        *(float_u *)v20 = v10;
    }
    return v1;
}

int32_t sub_14091b950(struct s_14091b950_0 *a1, struct s_14091b950_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v24, v26;
    void *v2, *v23, *v39, *v42;
    float v3, v4, v5, v8, v9, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v27, v30, v31, v32,
        v34, v35, v36, v37, v38, v40, v41, v45, v48, v49;
    uint32_t v6, v16, v25, v44;
    bool v7;
    uint8_t v10, v28, v29, v33, v46;
    int32_t v43;
    struct s_14091b950_32 *v47;
    uint8_t local_70[8];
    uint32_t local_68;
    uint8_t local_64[4];
    uint8_t local_60[16];
    uint32_t local_50;
    uint8_t local_4c[4];
    uint8_t local_48[4];
    uint32_t local_44;

    v1 = sub_1451f7a90(a1->f0x9c_32);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (void *)a5;
    *(uint32_u *)a3 = a2->f0x4_32;
    if (a2->f0x10_32 == 5) {
        sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a2)) + 4)), a1, local_60, 0, 0);
    }
    sub_144e2e330(a1->f0x9c_32, a2->f0x24_32, &local_44, local_48, 0);
    v3 = as_f32(local_44);
    *(float_u *)v2 = v3;
    v4 = *(float_u *)a3;
    if (!(v3 > v4 + -0.75f)) {
        v5 = v4;
    } else {
        v6 = a2->f0x24_32;
        v7 = v6 == 2;
        if (__builtin_expect(!!(v6 > 1), 0)) {
            sub_140903f20(a1->f0x9c_32, v6, local_60, local_70);
            v8 = f32_max_x86(*(float_u *)local_60, *(float_u *)a3 - *(float_u *)(g_146184758 + ((uint64_t)v7 << 2)));
            *(float_u *)v2 = v8;
            v3 = f32_max_x86(v8, f32_min_x86(*(float_u *)a3, 0.65f));
            v5 = *(float_u *)a3;
            *(float_u *)v2 = v3;
        } else {
            v5 = v4;
        }
    }
    if (v3 > v5 + -0.7f && a2->f0x7b_8 == 1) {
        sub_140903f20(a1->f0x9c_32, a2->f0x24_32, local_60, local_70);
        v9 = f32_max_x86(*(float_u *)local_60, *(float_u *)a3 + -0.7f);
        *(float_u *)v2 = v9;
        v3 = f32_max_x86(v9, f32_min_x86(*(float_u *)a3, 0.65f));
        *(float_u *)v2 = v3;
    }
    *(float_u *)a4 = v3;
    v10 = a2->f0x6c_8;
    if (__builtin_expect(!!(v10 == 1), 0)) {
        if (__builtin_expect(!!(a2->f0x87_8 == 1), 0)) {
            v11 = f32_min_x86(0.6f, *(float_u *)v2);
            *(float_u *)v2 = v11;
            goto L_b15;
        }
        if (__builtin_expect(!!(a2->f0x7f_8 == 0), 0)) {
            if (a2->f0x7e_8 != 0 || a2->f0x6d_8 != 0) {
                v12 = 1.1f;
            } else if (a2->f0x83_8 != 0) {
                v12 = 0.75f;
            } else {
                v12 = 1.3f;
            }
        } else {
            v12 = 0.8f;
        }
        v13 = f32_min_x86(*(float_u *)a3 + -0.25f, v12);
        v14 = f32_max_x86(*(float_u *)v2, v13);
        *(float_u *)v2 = v14;
        v15 = f32_min_x86(*(float_u *)a3, v14);
    } else {
        v16 = a2->f0x24_32;
        if (__builtin_expect(!!(v16 > 2), 0)) {
            v17 = *(float_u *)v2 + 0.6f;
            *(float_u *)v2 = v17;
            v18 = f32_min_x86(*(float_u *)a3, v17);
            *(float_u *)v2 = v18;
            goto L_b15;
        }
        if (v16 == 0 || (v10 | a2->f0x86_8) != 0) goto L_b15;
        v19 = f32_min_x86(*(float_u *)a3 + -0.25f, 0.9f);
        v20 = f32_max_x86(*(float_u *)v2, v19);
        *(float_u *)v2 = v20;
        v15 = f32_min_x86(*(float_u *)a3, v20);
    }
    *(float_u *)v2 = v15;
L_b15:
    if (a2->f0x73_8 == 1) {
        v21 = f32_max_x86(*(float_u *)v2, f32_min_x86(*(float_u *)a3 + -0.25f, 1.0f));
        *(float_u *)v2 = v21;
        v22 = f32_min_x86(*(float_u *)a3, v21);
        *(float_u *)v2 = v22;
        *(float_u *)a4 = v22;
    }
    v23 = (void *)a6;
    if (a2->f0x7c_8 == 1) {
        v24 = a2->f0x28_32;
        sub_140903f20(a1->f0x9c_32, v24, local_64, &local_68);
    } else {
        v25 = a2->f0x28_32;
        if (__builtin_expect(!!(((v25 > 2) | a2->f0x7b_8) != 1), 0)) {
            v26 = v25;
            sub_140903f20(a1->f0x9c_32, v26, local_64, &local_68);
        } else {
            sub_144e2e330(a1->f0x9c_32, v25, local_64, &local_68, 0);
        }
    }
    v27 = as_f32(local_68);
    *(float_u *)v23 = v27;
    v28 = a2->f0x6c_8;
    v29 = v28;
    if (v28 == 1) {
        if (a2->f0x6d_8 == 1) {
            if (a2->f0x7e_8 != 0) {
                v30 = 0.25f;
                v27 = f32_min_x86(v30 + *(float_u *)a3, v27);
                *(float_u *)v23 = v27;
            } else if (a2->f0x7f_8 != 0) {
                v31 = 0.25f;
                v27 = f32_min_x86(v31 + *(float_u *)a3, v27);
                *(float_u *)v23 = v27;
            }
        }
    } else if (a2->f0x24_32 - 1 <= 1) {
        if (__builtin_expect(!!(a2->f0x7c_8 != 0), 0)) {
            v32 = 0.7f;
            v27 = f32_min_x86(v32 + *(float_u *)a3, v27);
            *(float_u *)v23 = v27;
        } else if (a2->f0x7b_8 == 0) {
            v33 = a2->f0x77_8;
            if (a2->f0x81_8 != 1) {
                if (v33 != 0) {
                    v34 = 0.6f;
                    v27 = f32_min_x86(v34 + *(float_u *)a3, v27);
                    *(float_u *)v23 = v27;
                } else {
                    v35 = 1.0f;
                    v27 = f32_min_x86(v35 + *(float_u *)a3, v27);
                    *(float_u *)v23 = v27;
                }
            } else if (v33 != 0) {
                v36 = 0.25f;
                v27 = f32_min_x86(v36 + *(float_u *)a3, v27);
                *(float_u *)v23 = v27;
            } else {
                v37 = 0.333f;
                v27 = f32_min_x86(v37 + *(float_u *)a3, v27);
                *(float_u *)v23 = v27;
            }
        } else {
            v38 = 0.3f;
            v27 = f32_min_x86(v38 + *(float_u *)a3, v27);
            *(float_u *)v23 = v27;
        }
    }
    v39 = (void *)a8;
    if (a2->f0x82_8 == 1) {
        if (a2->f0x81_8 != 0) {
            v40 = 0.15f;
        } else {
            v40 = 0.3f;
        }
        v27 = f32_min_x86(v40 + *(float_u *)a3, v27);
        *(float_u *)v23 = v27;
    }
    *(float_u *)v39 = v27;
    if (a2->f0x6d_8 == 1) {
        v41 = f32_min_x86(*(float_u *)a3 + 0.5f, *(float_u *)v23);
        *(float_u *)v23 = v41;
        *(float_u *)v39 = v41;
    }
    v42 = (void *)a7;
    if (a2->f0x74_8 == 1) {
        v43 = a2->f0x28_32;
        v44 = (v43 < 3 ? v43 : 3) + 1;
        sub_144e2e330(a1->f0x9c_32, v44, local_60, local_70, 0);
        v45 = f32_max_x86(*(float_u *)v39, *(float_u *)local_70);
        *(float_u *)v42 = v45;
        v46 = a2->f0x6c_8;
        v29 = v46;
        if (!(*(float_u *)v23 + 1.0f > v45)) {
            a2->f0x2c_32 = (v29 & 1) != 0 ? 5 : v44;
        } else {
            *(uint32_u *)&local_70[4] = a1->f0x9c_32;
            if ((v46 & 1) != 0) {
                v47 = (struct s_14091b950_32 *)sub_144d9f7c0(*(uint32_u *)&local_70[4]);
                if (v47 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_144f14c70(v47->f0x14_32, 1) != 0), 0)) {
                        a2->f0x2c_32 = (v29 & 1) != 0 ? 5 : v44;
                        goto L_b29;
                    }
                }
            }
            sub_140903f20(*(uint32_u *)&local_70[4], v44, local_4c, &local_50);
            *(float_u *)v42 = f32_max_x86(as_f32(local_50), *(float_u *)v23 + 1.0f);
            v29 = a2->f0x6c_8;
            a2->f0x2c_32 = (v29 & 1) != 0 ? 5 : v44;
        }
    } else {
        *(uint32_u *)v42 = *(uint32_u *)v23;
    }
L_b29:
    if ((v29 & 1) != 0) {
        v48 = a2->f0x68_f32;
        if (v48 > 0.0f) {
            *(float_u *)local_60 = v48;
            *(uint64_u *)&local_60[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_60)), v48);
            *(uint32_u *)&local_60[4] = 0x3f000000;
            v49 = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_60)), a1, local_70, 2, 0));
            *(float_u *)v42 = f32_min_x86(*(float_u *)v42, v49);
            *(float_u *)v39 = f32_min_x86(*(float_u *)v39, v49);
            *(float_u *)v23 = f32_min_x86(*(float_u *)v23, v49);
        }
    }
    return v1;
}

int32_t sub_14091bf50(struct class_1466d7820 *a1, struct s_14091bf50_1 *a2)
{
    uint32_t v1, v2, v6, v12, v20, v25, v33, v35;
    uint64_t v3, v21;
    struct s_14091bf50_32 *v4;
    struct s_14091bf50_33 *v5;
    uint128_t v7, v9, v10, v13, v17, v27, v28, v29, v32;
    float v8, v14, v15, v16, v18, v19, v34, v37;
    struct s_14091bf50_40 *v11;
    struct s_14091bf50_35 *v22, *v31;
    bool v23;
    struct s_14091bf50_39 *v24;
    struct s_14091bf50_36 *v26;
    struct s_144fb8950_0 *v30;
    struct s_14091bf50_38 *v36;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint32_t local_178;
    uint8_t local_158[113];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1450b03d0(v1) != 0) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_144da10f0(v1);
        v4 = (struct s_14091bf50_32 *)sub_144d9f7c0(v1);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_14091bf50_33 *)sub_144ecfea0(v4);
        v6 = v5->f0x10_32;
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        local_198 = *(uint128_t *)v5;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_198, v6, 1,   &v7);
        v8 = as_f32((uint32_t)v7) - v4->f0x1510_f32;
        v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + 3.1415927f), insert128(v7, as_u32(v8), 0, 32), insert128(v7, as_u32(v8 + 6.2831855f), 0, 32)), insert128(v7, as_u32(v8 + -6.2831855f), 0, 32));
        ((void (*)(FD_ANYARGS))sub_140913a60)(a1, a2,   &v10);
        sub_14013fb30(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(a2->f0x9c_32)))))), &local_178, 0x693d07b8d);
        if (local_178 != 0xe4df46d5) {
            v11 = (struct s_14091bf50_40 *)sub_145033e90(v4);
            v12 = v11->f0x10_32;
            local_1a8 = *(uint128_t *)v11;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1a8, v12, 1,   &v13);
            v14 = as_f32((uint32_t)v13);
        } else {
            v14 = as_f32((uint32_t)v10);
        }
        v15 = v14 - as_f32((uint32_t)v9);
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v17 = fmodf(v16 + v15, 6.2831855f);
        v18 = as_f32((uint32_t)v17) - v16;
        v19 = as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (0.02f > v19) {
            return v2;
        }
        v20 = a2->f0x9c_32;
        local_1b0 = v3;
        v21 = sub_144dd79f0(v20) + 4584;
        v22 = ((struct s_14091bf50_35 *)(*(ptr_u *)v21));
        if (v22 == NULL) {
            return v2;
        }
        v23 = a1->f0x225_8 != 0;
        if (!v23) {
            if (v22->f0x2a70_8 != 1 || ((int32_t)v22->f0x2a20_32 > -1 && v22->f0x2a28_8 != 1)) goto L_b7;
            if (((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v22)) + 0x2a30))) & 7) != 0 && (int32_t)v22->f0x2a4c_32 >= 0 && (int32_t)v22->f0x2a44_32 >= 0 && v22->f0x2a50_8 != 1) || v22->f0x2a82_8 != 1) goto L_b7;
        }
        v24 = (struct s_14091bf50_39 *)sub_144fa1860(v20);
        if (v24 != NULL && (v24->f0xe59_8 & 0x10) != 0) {
            return v2;
        }
    L_b7:
        if (a1->f0x228_8 == 1) {
            if (v22->f0x2afc_f32 > v19) {
                return v2;
            }
        }
        if (v23) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
                if (0.78f > v19) {
                    return v2;
                }
                if (a1->f0x255_8 == 0) {
                    if ((uint8_t)sub_144e52860(v20) != 0) {
                        return v2;
                    }
                }
            }
        }
        if ((uint8_t)sub_140917550(a1, a2) != 0) {
            return v2;
        }
        v25 = a1->f0x25c_32;
        v26 = (struct s_14091bf50_36 *)local_1b0;
        if (v25 != 0) {
            if ((uint32_t)sub_144dc06c0(v25) >= 1501) {
                sub_1405a67e0(a1, ((struct class_1466e16d8 *)(&local_178)));
                if (*(uint8_t *)&local_158[112] == 1) {
                    if ((uint8_t)sub_145311e60(local_158) != 0) {
                        sub_140982b70(((struct class_1464029b0 *)(local_158)), &local_188);
                        v27 = local_188;
                        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > 0.0001f) {
                            return v2;
                        }
                        v26 = (struct s_14091bf50_36 *)local_1b0;
                    }
                }
            }
        }
        v30 = (struct s_144fb8950_0 *)sub_144fab120(a2->f0x9c_32);
        if (v30 != NULL) {
            if ((uint8_t)sub_144eadaa0(v30) != 0) {
                return v2;
            }
        }
        v31 = ((struct s_14091bf50_35 *)(*(ptr_u *)v21));
        if (v31 == NULL || v31->f0x2a70_8 != 1 || ((int32_t)v31->f0x2a20_32 > -1 && v31->f0x2a28_8 != 1)) {
            v32 = 0;
        } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v31)) + 0x2a30))) & 7) == 0 || (int32_t)v31->f0x2a4c_32 < 0 || (int32_t)v31->f0x2a44_32 < 0 || v31->f0x2a50_8 != 1) {
            v32 = 0;
        } else {
            v32 = sub_140914160(((struct class_1466e16d8 *)(((char *)((void *)v31)) + 0x2910)), a2);
        }
        if (v4->f0x62f9_8 != 1) {
            return 0;
        }
        if ((uint8_t)sub_145418e60(a2) != 0) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
                v33 = 0x3e860a92;
            } else {
                v33 = 0x42b40000;
            }
            if ((uint8_t)sub_1409174e0(a2) == 0) {
                v34 = as_f32(v33);
            } else {
                if (a1->f0x214_32 != -1) {
                    v35 = v33;
                } else {
                    v35 = 0x3f1c61aa;
                }
                if (a1->f0x225_8 != 0) {
                    v34 = as_f32(v33);
                } else {
                    v34 = as_f32(v35);
                }
            }
            if (v34 > v19) {
                return v2;
            }
            if ((uint8_t)sub_140611f00(((struct s_140030170_0 *)(((char *)((void *)v4)) + 8144)), 0.05f) != 0) {
                return v2;
            }
            v26 = (struct s_14091bf50_36 *)local_1b0;
        }
        if ((uint8_t)sub_145419890(a2->f0x9c_32, 0) != 0) {
            return v2;
        }
        if (sub_1405a3360(((struct s_1401645b0_0 *)(*(uint64_u *)(v26->f0x668_64 + 32)))) == 0) {
            return 0;
        }
        v36 = (struct s_14091bf50_38 *)v4->f0x28d8_64;
        if (v36 == NULL) {
            v37 = 0.0f;
        } else {
            v37 = v36->f0x50_f32;
        }
        if (a1->f0x214_32 != -1) {
            if ((uint8_t)sub_140920e90(a2) != 0) {
                v37 = 0.75f;
            }
            v37 = f32_max_x86(v37, 0.2f);
        }
        if (f32_max_x86(as_f32((uint32_t)v32), v37) > v19) {
            return v2;
        }
        v2 = 0;
    }
    return v2;
}

float sub_14091c510(struct s_14091c510_0 *a1, uint128_t a2)
{
    struct s_14091c510_32 *v1;
    uint128_t v2, v3, v4, v13, v17, v25;
    uint64_t v5;
    uint32_t v6, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v23, v24;
    void *v12, *v16;
    struct s_14091c510_34 *v22;
    uint32_t local_30;
    uint32_t local_2c;

    sub_1405cd7e0(a1, &local_30, &local_2c);
    v1 = (struct s_14091c510_32 *)sub_144fe37f0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x41000000;
        v3 = 0x411ccccd;
        v4 = 0x41300000;
        v5 = (uint64_t)&local_2c;
    } else {
        v6 = v1->f0x30_32;
        if (v6 == 0) {
            v2 = 0x41000000;
            v3 = 0x411ccccd;
            v4 = 0x41300000;
            v5 = (uint64_t)&local_2c;
        } else {
            v7 = v6 - 1;
            v8 = *(uint32_u *)(*(uint64_u *)&g_146cd9680 + 104);
            v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = (void *)v1->f0x38_64;
            v13 = (uint8_t)v11 & 0x7f;
            v14 = v11 >> 7;
            for (;;) {
                v15 = v14 & v7;
                v16 = ((char *)(v12)) + (uint64_t)v15 * 144;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 3) + 16) != v8) goto continue_14091c5ea;
                        v21 = (v15 << 4) | v20;
                        if (v21 == -1) {
                            v2 = 0x41000000;
                            v3 = 0x411ccccd;
                            v4 = 0x41300000;
                            v5 = (uint64_t)&local_2c;
                            goto break_b12;
                        }
                        v22 = ((struct s_14091c510_34 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v12)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3))));
                        if (v22 == NULL) {
                            v2 = 0x41000000;
                            v3 = 0x411ccccd;
                            v4 = 0x41300000;
                            v5 = (uint64_t)&local_2c;
                            goto break_b12;
                        }
                        v2 = v22->f0xc_32;
                        v3 = v22->f0x14_32;
                        v4 = v22->f0x18_32;
                        v5 = (uint64_t)v22 + 28;
                        goto break_b12;
                    continue_14091c5ea:
                        v23 = (v19 - 1) & v19;
                        v19 = v23;
                    } while (v19 != 0);
                }
                if (__builtin_expect(!!(movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0), 0)) {
                    v2 = 0x41000000;
                    v3 = 0x411ccccd;
                    v4 = 0x41300000;
                    v5 = (uint64_t)&local_2c;
                    break;
                }
                v14 = v15 + 1;
            }
        }
    }
break_b12:
    if (0.15f >= as_f32((uint32_t)a2)) {
        v24 = 0x3dced917;
        v4 = 0;
        v2 = 0x3e19999a;
    } else if (!(as_f32((uint32_t)v2) >= as_f32((uint32_t)a2))) {
        if (as_f32((uint32_t)v3) >= as_f32((uint32_t)a2)) {
            local_30 = 0x3f8020c5;
            v24 = 0x3fc020c5;
            v4 = v2;
            v2 = v3;
        } else if (as_f32((uint32_t)v4) >= as_f32((uint32_t)a2)) {
            local_30 = 0x3fc020c5;
            v24 = 0x40001062;
            v2 = v4;
            v4 = v3;
        } else {
            v2 = *(uint32_u *)v5;
            local_30 = 0x40001062;
            v24 = 0x40400000;
        }
    } else {
        v24 = 0x3f8020c5;
        v4 = 0x3e19999a;
    }
    v25 = sub_14541e760(a2, v4, v2, local_30, v24, 0);
    return f32_min_x86(as_f32(local_2c), as_f32((uint32_t)v25));
}

float sub_14091c710(struct s_14091c710_0 *a1)
{
    struct s_14091c710_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6;
    float v7, v8;
    uint32_t local_14;

    v1 = (struct s_14091c710_32 *)sub_144e63cf0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
    if (__builtin_expect(!!(v1->f0xc_8 != 4), 0)) {
        local_14 = 0x3e800000;
        sub_14541a640(a1, &local_14);
        v2 = as_u32(f32_max_x86(as_f32(local_14), 0.25f));
    } else {
        v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 224), *(uint128_u *)(((char *)((void *)v1)) + 240));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32(rsqrtss((uint32_t)v6));
        v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(v7 * v7 * as_f32((uint32_t)v6), -0.5f, 0.5f), v7, v7) * as_f32((uint32_t)v6)), 0, 32)));
        v2 = as_u32(f32_fma(0.5f, v1->f0x98_f32, v8));
    }
    return as_f32(v2);
}

int8_t sub_14091c7c0(struct s_14091c7c0_0 *a1, struct s_14091cbb0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1;
    struct s_14091c7c0_32 *v2;
    struct s_14091c7c0_33 *v3;
    struct s_14091c7c0_34 *v4;
    struct s_14091c7c0_35 *v5;
    void *v6;
    struct s_14267e530_0 *v7;
    struct s_14091c7c0_36 *v8, *v13;
    uint128_t v9, v10, v11, v12, v14;
    uint8_t local_1e8[16];
    uint8_t local_1b9[1];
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
    uint8_t local_e8[92];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14091c7c0_32 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14091c7c0_33 *)v2->f0x11e8_64;
    local_158 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_158, &local_1a8);
    v4 = (struct s_14091c7c0_34 *)sub_144da10f0(v1);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = NULL;
    } else {
        v5 = (struct s_14091c7c0_35 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 252);
    }
    v6 = (void *)a5;
    local_f8 = *(uint128_t *)a3;
    sub_14091cbb0(&local_1b8, a2, &local_f8, 0, ((uint64_t)(local_1b9)));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v7 = (struct s_14267e530_0 *)v5->f0x528_64;
        if (v7 != NULL) {
            v8 = (struct s_14091c7c0_36 *)v2->f0x13b0_64;
            if (v8 == NULL || (v8->f0x2030_8 & 0x10) == 0) {
                v9 = local_1a8;
                local_178 = 0;
                local_168 = v9;
                ((uint128_t (*)(FD_ANYARGS))sub_14267e530)(v7, &local_168, &local_178,   &v10);
                *(uint32_u *)a4 = v10;
                v11 = local_1b8;
                local_198 = 0;
                local_188 = v11;
                ((uint128_t (*)(FD_ANYARGS))sub_14267e530)(v7, &local_188, &local_198,   &v12);
                *(uint32_u *)v6 = v12;
                return 1;
            }
        }
    }
    if (v3 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
        if ((uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]) != 0) {
            v13 = (struct s_14091c7c0_36 *)v2->f0x13b0_64;
            if (v13 != NULL) {
                local_108 = local_1a8;
                *(uint128_u *)local_1e8 = 0;
                sub_145419b90(((struct s_14047f840_33 *)(v13)), ((struct s_140642130_1 *)(&local_108)), 0, local_e8, *(uint64_u *)local_1e8, __unset(stack_30), 0xffffffff, 0);
                local_118 = *(uint128_t *)local_e8;
                ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v13, &local_118,   &v14);
                local_138 = local_1b8;
                *(uint32_u *)a4 = v14;
                *(uint128_u *)local_1e8 = 0;
                sub_145419b90(((struct s_14047f840_33 *)(v13)), ((struct s_140642130_1 *)(&local_138)), 0, &local_128, *(uint64_u *)local_1e8, __unset(stack_30), 0xffffffff, 0);
                local_148 = local_128;
                ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v13, &local_148,   &v12);
                *(uint32_u *)v6 = v12;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_14091ca40(void *a1, struct s_14091ca40_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v15;
    float v11, v12, v14;
    struct s_14091ca40_32 *v16;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a2->f0xfa_8 != 8), 0)) {
        if ((uint8_t)sub_140077e40(a2) == 0) {
            return 0;
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(*(uint64_u *)a1,   &v1);
    if (!(as_f32((uint32_t)v1) > 0.2f)) {
        return 0;
    }
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = sub_144f7b090(v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    v9 = *(uint128_t *)(((char *)(a1)) + 5712);
    local_58 = *(uint128_t *)(*(uint64_u *)a1 + 112);
    sub_144dc3790(&local_58, &local_48);
    v10 = v_fsub32x4(v9, local_48);
    v11 = as_f32((uint32_t)sub_144f7b090(v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3))) - as_f32((uint32_t)v8);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    if (!(0.8f > f32_max_x86(as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v15)))) {
        return 0;
    }
    v16 = (struct s_14091ca40_32 *)sub_144fe39f0(a2->f0x9c_32);
    if (v16 != NULL) {
        v16 = (struct s_14091ca40_32 *)sub_144eb7510(((struct class_146628a10 *)(v16->f0x78_64)), 475);
        if (__builtin_expect(!!(v16 != NULL), 0)) {
            return 0;
        }
    }
    return 1;
}

void sub_14091cbb0(void *a1, struct s_14091cbb0_1 *a2, void *a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v3;
    struct s_14091cbb0_32 *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t v18;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (void *)a5;
    *(uint8_t *)v1 = 0;
    *(uint128_t *)a1 = *(uint128_t *)a3;
    if (a2 == NULL) {
        return;
    }
    v2 = (struct s_14091cbb0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x10_8 & 0x20) == 0), 1)) {
        return;
    }
    v3 = (void *)v2->f0x898_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    *(uint8_t *)v1 = 1;
    local_a8 = *(uint128_t *)(((char *)(v3)) + 112);
    sub_144dc3790(&local_a8, &local_98);
    v4 = *(uint128_t *)(((char *)(v3)) + 80);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v9);
    v11 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v9);
    v12 = v_shuffle32x4(v10, v10, 1, 0, 7, 7);
    v13 = v_fadd32x4(v11, v12);
    v14 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v12, v11), v13, 0, 4, 1, 5), v_shuffle32x4(v9, v13, 2, 1, 5, 7), 2, 1, 4, 6);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v_fsub32x4(*(uint128_t *)a3, local_98)), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v18 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
    } else {
        v18 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) == 0.0f), 0, 32) & 0x3f800000);
    }
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0), v14, *(uint128_u *)a1);
    return;
}

void sub_14091ce70(struct s_14091ce70_0 *a1, struct s_14091ce70_1 *a2, void *a3)
{
    struct s_14091ce70_32 *v1, *v45;
    void *v2, *v16, *v51;
    uint128_t v3, v6, v8, v9, v12, v14, v15, v19, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v44, v47, v54, v55, v56, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v73;
    uint32_t v4, v5, v35, v37, v43, v46, v48, v71;
    uint8_t v7;
    float v10, v13, v20, v34, v38, v39, v40, v41, v42, v50, v52, v57, v58, v70, v72, v74, v75, v76, v77,
        v78;
    uint64_t v11, v36, v49, v53;
    struct s_14091ce70_33 *v17;
    bool v18, v23, v59;
    uint8_t local_158[8];
    uint32_t local_148;
    uint8_t local_140;
    uint8_t local_138;
    uint8_t local_121;
    uint8_t local_120[12];
    uint8_t local_114[44];

    v1 = (struct s_14091ce70_32 *)a1->f0x1940_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_14541b4a0(((struct s_1400262f0_0 *)(v1)));
    if (a1->f0xb70_8 != 0) {
        return;
    }
    if (a1->f0xb71_8 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451f7a90(a2->f0x9c_32) == 0), 0)) {
            a1->f0xbbc_8 = 1;
            return;
        }
    }
    if (__builtin_expect(!!(a1->f0xb79_8 == 1), 0)) {
        a1->f0xbbc_8 = 1;
    } else {
        v2 = ((char *)((void *)a1)) + 2764;
        a1->f0xbbc_8 = 0;
        *(uint8_t *)(a1->f0x1940_64 + 48) = 0;
        ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a2, v2,   &v3);
        v4 = a1->f0xad8_32;
        a1->f0xd60_32 = v3;
        *(uint32_u *)&local_120[4] = v4;
        a1->f0xd64_32 = (uint32_t)sub_1454198e0(((struct s_140341340_1 *)(v2)), a2);
        if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)v3) || a1->f0xb66_8 != 1), 0)) {
            return;
        }
        v5 = *(uint32_u *)&g_14abbef40;
        a1->f0xc54_32 = v5;
        a1->f0xc50_32 = v5;
        ((void * (*)(FD_ANYARGS))sub_1454190d0)(a2, v2,   &v6);
        v7 = a1->f0xb71_8;
        if (v7 != 0) {
            v8 = v6;
        } else {
            v8 = v3;
        }
        if ((a1->f0xb7f_8 & a1->f0xb7e_8) != 0) {
            v9 = insert128(v8, as_u32(as_f32((uint32_t)v8) * 0.6f), 0, 32);
        } else {
            v9 = 0x7f7fffff;
        }
        *(uint128_t *)&local_114[12] = v9;
        v10 = 1.0f - a1->f0xa70_f32;
        v11 = sub_14091d950(a1->f0xa74_32, a2, a3);
        v12 = a1->f0xa6c_32;
        v13 = 1.0f - a1->f0xa74_f32;
        v14 = sub_14541e760(v12, 0.3f, 1.0f, 0.3f, 0x3f800000, 1);
        v15 = sub_14541e760(v12, 0.3f, 1.0f, 0.1f, 0x3f000000, 1);
        if (a1->f0xb71_8 != 0) {
            v16 = NULL;
        } else {
            v17 = (struct s_14091ce70_33 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v17->f0x148d_8 != 0 || v17->f0x1488_8 == 1) {
                sub_140610760(v17);
            }
            v16 = ((char *)((void *)v17)) + 5240;
        }
        if (__builtin_expect(!!(a1->f0xf34_32 == 0), 1)) {
            return;
        }
        v18 = as_f32((uint32_t)v6) > 1.501f;
        if (v18) {
            v19 = 0x3d4ccccd;
        } else {
            v19 = 0x3e19999a;
        }
        v20 = v13 * as_f32((uint32_t)v8);
        v21 = insert128(0x3f800000, as_u32(v20), 0, 32);
        *(float_u *)&local_120[8] = as_f32((uint32_t)v8) * v10;
        v22 = v_select32x4(insert128(0x40001062, (uint32_t)-(int32_t)(2.001f < as_f32((uint32_t)v6)), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v19);
        v23 = (uint8_t)v11 != 0;
        if (v23) {
            v24 = v21;
        } else {
            v24 = *(uint32_u *)&local_120[8];
        }
        if (a1->f0xb7f_8 == 1 && a1->f0xb7e_8 == 1) {
            v25 = *(uint128_t *)(((char *)((void *)a1)) + 2800);
            v26 = v_fsub32x4(v25, *(uint128_u *)(((char *)((void *)a1)) + 3904));
            v27 = v_fsub32x4(v25, *(uint128_u *)(((char *)((void *)a1)) + 3936));
            v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = *(uint128_t *)&local_114[12];
            if (((uint8_t)((uint32_t)v_fcmp_olt32x4(insert128(v32, as_u32(f32_min_x86(as_f32((uint32_t)v32), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))))), 0, 32), 0x3f800000) & (uint32_t)v_fcmp_olt32x4(v24, v33)) & 1) == 0) {
                v33 = v24;
            }
            v24 = v33;
        }
        v34 = f32_min_x86(as_f32((uint32_t)v8), 0.75f);
        *(uint32_u *)local_120 = v8;
        v35 = (uint32_t)v7 ^ 1;
        v36 = ((uint64_t)v18 << 2) + 2688;
        if (__builtin_expect(!!(a1->f0xb71_8 != 0), 0)) {
            if (__builtin_expect(!!(a1->f0xb78_8 != 1), 1)) {
                v37 = v14;
            } else {
                v38 = a1->f0xf70_f32;
                if (!(70.0f > v38)) {
                    v37 = v14;
                } else {
                    *(float_u *)local_120 = f32_max_x86(v34, f32_fma(-as_f32((uint32_t)v8), as_f32((uint32_t)sub_14541e760(v38, 0.05f, 70.0f, 0.0f, (uint32_t)v22, 1)), as_f32((uint32_t)v8)));
                    v37 = v14;
                }
            }
        } else {
            sub_14091d7d0(a2, v16, v8, a1->f0xf70_32, ((uint64_t)(local_120)), ((uint64_t)(local_114)));
            v39 = *(float_u *)(((char *)((void *)a1)) + v36);
            if (!(v39 > 0.0f)) {
                v37 = v14;
            } else {
                v40 = as_f32((uint32_t)sub_14541e760(*(uint32_u *)local_114, a1->f0xa78_32, a1->f0xa7c_32, 0.0f, v39, 0));
                if (__builtin_expect(!!(v40 > 0.0f), 0)) {
                    v41 = f32_max_x86(a1->f0xa88_f32, f32_fma(-as_f32((uint32_t)v8), v40, as_f32((uint32_t)v8)));
                    if (!(as_f32((uint32_t)v8) > v41)) {
                        v37 = v14;
                    } else {
                        *(float_u *)local_120 = v41;
                        v37 = v15;
                    }
                } else {
                    v37 = v14;
                }
            }
        }
        v42 = *(float_u *)local_120;
        v43 = v35 << 1;
        if (__builtin_expect(!!(as_f32((uint32_t)v8) > v42), 1)) {
            v44 = a1->f0xf74_32;
            v45 = (struct s_14091ce70_32 *)a1->f0x1940_64;
            v46 = *(uint32_u *)&local_120[4];
            local_148 = v37;
            *(uint32_u *)local_158 = v43;
            local_138 = 0;
            local_140 = 1;
            v47 = (uint128_t)as_u32(f32_max_x86(v42, as_f32((uint32_t)v24)));
        } else {
            if (!(as_f32((uint32_t)v8) > as_f32((uint32_t)v3))) {
                v44 = 0xbf800000;
                goto L_b29;
            }
            v46 = *(uint32_u *)&local_120[4];
            v45 = (struct s_14091ce70_32 *)a1->f0x1940_64;
            local_148 = v14;
            *(uint32_u *)local_158 = v43;
            local_138 = 1;
            local_140 = 0;
            v44 = 0xbf800000;
            v47 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v24))), 0, 32);
        }
        sub_14091d9e0(v45, 0, v44, v47, *(uint64_u *)local_158, v46, local_148, local_140, local_138);
    L_b29:
        v48 = a1->f0xf34_32;
        if (__builtin_expect(!!(v48 < 2), 0)) {
            local_121 = 1;
            v49 = v48;
        } else {
            *(float_u *)&local_114[4] = v34;
            *(uint128_t *)&local_114[28] = v22;
            *(uint32_u *)&local_114[8] = v15;
            v50 = v42;
            v51 = ((char *)((void *)a1)) + 4036;
            v52 = 0.0f;
            v53 = 1;
            do {
                if (__builtin_expect(!!(v23), 0)) {
                    v54 = v_fsub32x4(*(uint128_t *)(((char *)(v51)) - 20), *(uint128_u *)(((char *)(v51)) - 100));
                    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
                    v58 = as_f32(rsqrtss(as_u32(v57)));
                    v52 = v52 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v57) & as_u32(f32_fma(f32_fma(v58 * v58 * v57, -0.5f, 0.5f), v58, v58) * v57));
                }
                v59 = 6.0f > v52;
                local_121 = v59;
                if (v59) {
                    v60 = v21;
                } else {
                    v60 = *(uint32_u *)&local_120[8];
                }
                if (__builtin_expect(!!(!v23), 0)) {
                    v60 = *(uint32_u *)&local_120[8];
                }
                if (__builtin_expect(!!(a1->f0xb7f_8 == 1 && a1->f0xb7e_8 == 1), 0)) {
                    v61 = *(uint128_t *)(((char *)((void *)a1)) + 2800);
                    v62 = v_fsub32x4(v61, *(uint128_u *)(((char *)(v51)) - 52));
                    v63 = v_fsub32x4(v61, *(uint128_u *)(((char *)(v51)) - 20));
                    v64 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                    v65 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                    v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                    v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    v69 = *(uint128_t *)&local_114[12];
                    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(insert128(v68, as_u32(f32_min_x86(as_f32((uint32_t)v68), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))))), 0, 32), 0x3f800000) & (uint32_t)v_fcmp_olt32x4(v60, v69)) & 1) == 0) {
                        v69 = v60;
                    }
                    v70 = as_f32((uint32_t)v69);
                } else {
                    v70 = as_f32((uint32_t)v60);
                }
                *(uint32_u *)local_120 = v8;
                if (a1->f0xb71_8 == 1) {
                    if (a1->f0xb78_8 != 1) {
                        v71 = v14;
                    } else {
                        v72 = *(float_u *)(((char *)(v51)) - 4);
                        if (__builtin_expect(!!(!(70.0f > v72)), 1)) {
                            v71 = v14;
                        } else {
                            v73 = sub_14541e760(v72, 0.05f, 70.0f, 0.0f, (uint32_t)*(uint128_t *)&local_114[28], 1);
                            v74 = f32_max_x86(*(float_u *)&local_114[4], f32_fma(-as_f32((uint32_t)v8), as_f32((uint32_t)v73), as_f32((uint32_t)v8)));
                            v71 = v14;
                            *(float_u *)local_120 = v74;
                        }
                    }
                } else {
                    sub_14091d7d0(a2, v16, v8, *(uint32_u *)(((char *)(v51)) - 4), ((uint64_t)(local_120)), ((uint64_t)(local_114)));
                    v75 = *(float_u *)(((char *)((void *)a1)) + v36);
                    if (!(v75 > 0.0f)) {
                        v71 = v14;
                    } else {
                        v76 = as_f32((uint32_t)sub_14541e760(*(uint32_u *)local_114, a1->f0xa78_32, a1->f0xa7c_32, 0.0f, v75, 0));
                        if (v76 > 0.0f) {
                            v77 = f32_max_x86(a1->f0xa88_f32, f32_fma(-as_f32((uint32_t)v8), v76, as_f32((uint32_t)v8)));
                            if (!(as_f32((uint32_t)v8) > v77)) {
                                v71 = v14;
                            } else {
                                v71 = *(uint32_u *)&local_114[8];
                                *(float_u *)local_120 = v77;
                            }
                        } else {
                            v71 = v14;
                        }
                    }
                }
                v78 = *(float_u *)local_120;
                if (__builtin_expect(!!(as_f32((uint32_t)v8) > v78), 0)) {
                    v44 = *(uint32_u *)v51;
                    sub_14091d9e0(((struct s_140907750_32 *)(a1->f0x1940_64)), (uint32_t)v53, v44, f32_max_x86(v78, v70), v43, *(uint32_u *)&local_120[4], v71, 1, 0);
                } else if (as_f32((uint32_t)v8) > v50) {
                    sub_14091d9e0(((struct s_140907750_32 *)(a1->f0x1940_64)), (uint32_t)v53, v44, insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), v70)), 0, 32), v43, *(uint32_u *)&local_120[4], v37, 0, 1);
                    v44 = 0xbf800000;
                }
                v49 = a1->f0xf34_32;
                v53 = v53 + 1;
                v37 = v71;
                v50 = v78;
                v51 = ((char *)(v51)) + 80;
            } while (v53 < v49);
        }
        if (!(as_f32((uint32_t)v44) >= 0.0f)) {
            return;
        }
        if (local_121 == 0) {
            v20 = *(float_u *)&local_120[8];
        }
        if (!v23) {
            v20 = *(float_u *)&local_120[8];
        }
        sub_14091d9e0(((struct s_140907750_32 *)(a1->f0x1940_64)), v49, v44, insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), v20)), 0, 32), v43, *(uint32_u *)&local_120[4], (uint32_t)v14, 0, 1);
    }
    return;
}

void sub_14091d7d0(struct s_144e2d5a0_1 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v5, v7, v8, v9, v10;
    void *v3, *v4;
    uint128_t v6;
    uint8_t local_6c[4];
    uint8_t local_68[16];

    *(uint32_u *)local_68 = a3;
    *(uint32_u *)&local_68[12] = 5;
    *(uint64_u *)&local_68[4] = 0x23f000000;
    v1 = as_f32((uint32_t)sub_1451f7b00(((struct s_140341340_1 *)(local_68)), a1, local_6c));
    if (__builtin_expect(!!(!(1.0f >= v1)), 0)) {
        if (1.5f >= v1) {
            a2 = ((char *)(a2)) + 4;
        } else if (!(2.0f >= v1)) {
            a2 = ((char *)(a2)) + 12;
        } else {
            a2 = ((char *)(a2)) + 8;
        }
    }
    v2 = *(float_u *)a2;
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = f32_max_x86(as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&g_14a02d480)), a1, local_68, 2, 0)), 0.1f);
    v6 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a4)), insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)a3)) / as_f32((uint32_t)a4)), 0, 32), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if (__builtin_expect(!!(!(v2 > f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))), 0)) {
        if (!(as_f32((uint32_t)a4) > 0.0f)) {
            v8 = as_f32(0x7f800000);
        } else {
            v9 = as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v8 = f32_max_x86(v9, v2) * as_f32((uint32_t)a4);
        }
        *(float_u *)v3 = v2;
        v10 = f32_max_x86(v8, v5);
    } else {
        *(float_u *)v3 = v7;
        v10 = f32_max_x86(as_f32((uint32_t)a3), v5);
    }
    *(float_u *)v4 = v10;
    return;
}

int8_t sub_14091d950(float a1, struct s_14091d950_1 *a2, void *a3)
{
    struct s_14091d950_32 *v1;
    struct s_1450b0320_0 *v2;
    uint128_t v3, v4, v5;
    uint8_t v6;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(!(a1 >= 1.0f)), 0)) {
        v1 = (struct s_14091d950_32 *)sub_144dd79f0(a2->f0x9c_32);
        v2 = (struct s_1450b0320_0 *)v1->f0x11e8_64;
        if (v2 != NULL) {
            v1 = (struct s_14091d950_32 *)sub_1450b0320(v2, 0);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
                return 1;
            }
        }
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_38, &local_28);
        v3 = v_fsub32x4(local_28, *(uint128_u *)(((char *)(a3)) + 32));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = 36.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    } else {
        v6 = 0;
    }
    return v6;
}

void sub_14091d9e0(struct s_14091d9e0_0 *a1, uint32_t a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    uint32_t v1, v2, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v22, v23, v24, v25, v26, v27,
        v28, v33, v35;
    uint8_t v3, v5;
    float v4, v6;
    void *v11, *v20, *v30, *v31, *v37;
    uint128_t v17, v21;
    uint64_t v29, v32, v34, v36, v38;
    uint8_t local_32c[28];
    uint8_t local_310[16];
    uint8_t local_300[17];
    uint8_t local_2e8[24];
    uint8_t local_2c8[296];
    uint8_t local_198[256];
    uint8_t local_98[28];

    v1 = a6;
    v2 = a5;
    v3 = a9;
    *(uint64_u *)&local_32c[4] = 0x3f00000000000000;
    *(uint64_u *)&local_32c[12] = 0;
    sub_14090fb80(((struct s_14090fb80_0 *)(local_32c)));
    *(float_u *)local_32c = a3;
    if (v3 != 0) {
        *(uint32_u *)&local_32c[24] = 4;
    }
    v4 = as_f32(a7);
    v5 = a8;
    *(uint32_u *)local_310 = a4;
    *(uint32_u *)&local_310[8] = v2;
    *(uint32_u *)&local_310[12] = v1;
    if (__builtin_expect(!!(v2 == 1), 1)) {
        v6 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a4))));
        v7 = v1;
        v8 = 1;
    } else if (v2 == 0) {
        sub_1409c7a60(((struct s_140341340_1 *)(local_310)), a4);
        v6 = *(float_u *)local_310;
        v7 = *(uint32_u *)&local_310[12];
        v8 = *(uint32_u *)&local_310[8];
    } else {
        v6 = as_f32((uint32_t)a4);
        v7 = v1;
        v8 = v2;
    }
    *(float_u *)&local_32c[4] = v6;
    v9 = (uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4));
    *(uint32_u *)&local_32c[8] = v9;
    *(uint32_u *)&local_32c[16] = v7;
    *(uint32_u *)&local_32c[12] = v8;
    *(uint8_t *)&local_32c[20] = v5;
    *(uint8_t *)&local_32c[24] = *(uint8_t *)&local_32c[24] | 2;
    v10 = a1->f0x0_32;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v11 = (void *)a1->f0x8_64;
        v12 = v10 << 4;
    } else {
        v13 = v10 - 1;
        v14 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
        v16 = (v15 >> 16) ^ v15;
        v11 = (void *)a1->f0x8_64;
        v17 = (uint8_t)v16 & 0x7f;
        v18 = v16 >> 7;
        for (;;) {
            v19 = v18 & v13;
            v20 = ((char *)(v11)) + (uint64_t)v19 * 5136;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v22 != 0), 0)) {
                v23 = (uint16_t)v22;
                for (;;) {
                    v24 = ctz32(v23);
                    if (*(uint32_u *)(((char *)(v20)) + v24 * 320 + 16) == a2) {
                        v25 = v24 | (v19 << 4);
                        if (v25 == -1) {
                            v12 = v10 << 4;
                            goto L_b14;
                        }
                        v26 = v10 << 4;
                        if (v25 == v26) {
                            v12 = v25;
                            goto L_b14;
                        }
                        v12 = v25;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v12 >> 4) * 5136 + (v12 & 0xf)))) goto L_b14;
                            v27 = v12 + 1;
                            if (v26 == v27) {
                                v12 = v26;
                                goto L_b14;
                            }
                            v12 = v27;
                        }
                    }
                    v28 = (v23 - 1) & v23;
                    if (v28 == 0) break;
                    v23 = v28;
                }
            }
            if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
            v18 = v19 + 1;
        }
        v12 = v10 << 4;
    }
L_b14:
    v29 = (v12 & 0xf) * 320 + (uint64_t)(v12 >> 4) * 5136;
    if (v29 != (uint64_t)(v10 & 0xfffffff) * 5136) {
        v30 = ((char *)(v11)) + v29;
        v31 = ((char *)(v30)) + 304;
        *(float_u *)v31 = a3;
        if ((void *)local_32c != v31) {
            *(float_u *)(((char *)(v30)) + 308) = v6;
            *(uint32_u *)(((char *)(v30)) + 312) = v9;
            *(uint32_u *)(((char *)(v30)) + 320) = v7;
            *(uint32_u *)(((char *)(v30)) + 316) = v8;
        }
        *(uint64_u *)(((char *)(v30)) + 324) = *(uint64_u *)&local_32c[20];
    } else {
        *(uint64_u *)&local_98[4] = 0x3f00000000000000;
        *(uint64_u *)&local_98[12] = 0;
        sub_14090fb80(((struct s_14090fb80_0 *)(local_98)));
        *(uint64_u *)&local_2c8[288] = 8;
        sub_14090fb80(((struct s_14090fb80_0 *)(local_98)));
        v32 = *(uint64_u *)&local_32c[20];
        *(float_u *)local_98 = a3;
        *(float_u *)&local_98[4] = v6;
        *(uint32_u *)&local_98[8] = v9;
        *(uint32_u *)&local_98[16] = v7;
        *(uint32_u *)&local_98[12] = v8;
        *(uint64_u *)&local_98[20] = v32;
        if (a1->f0x4_32 > 32) {
            return;
        }
        v33 = *(uint32_u *)&local_2c8[292];
        *(uint32_u *)local_2e8 = a2;
        *(uint64_u *)&local_2e8[16] = 8;
        if (v33 != 0) {
            v34 = (uint64_t)v33 << 5;
            if (v33 >= 9) {
                *(uint32_u *)&local_2e8[16] = v33;
            }
            memcpy(local_2c8, local_198, v34);
            *(uint32_u *)&local_2e8[20] = v33;
        }
        *(float_u *)&local_2c8[256] = a3;
        *(float_u *)&local_2c8[260] = v6;
        *(uint32_u *)&local_2c8[264] = v9;
        *(uint32_u *)&local_2c8[272] = v7;
        *(uint64_u *)&local_2c8[276] = v32;
        *(uint32_u *)&local_2c8[268] = v8;
        sub_14091de70(a1, ((struct s_1400155c0_1 *)(local_300)), local_2e8);
        if (*(uint8_t *)&local_300[16] == 1) {
            v35 = *(uint32_u *)&local_300[12];
            v36 = (v35 & 0xf) * 320 + ((uint64_t)(v35 >> 4) * 5136 + *(uint64_u *)local_300);
            v37 = (void *)(v36 + 32);
            *(uint32_u *)(v36 + 16) = a2;
            v38 = *(uint64_u *)&local_2e8[16];
            if (__builtin_expect(!!((((uint32_t)v38 > 8) | ((uint32_t)(v38 >> 32) == 0)) == 0), 0)) {
                memcpy(((void *)(v36 + 48)), local_2c8, (uint64_t)(uint32_t)(v38 >> 32) << 5);
            }
            *(uint64_u *)v37 = v38;
            *(uint64_u *)(v36 + 304) = *(uint64_u *)&local_2c8[256];
            *(uint32_u *)(v36 + 312) = v9;
            *(uint64_u *)(v36 + 316) = *(uint64_u *)&local_2c8[268];
            *(uint64_u *)(v36 + 324) = v32;
        }
    }
    return;
}

void sub_14091de70(struct s_14091de70_0 *a1, struct s_14091de70_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v47, v48, v49, v50, v51, v56, v57;
    void *v2, *v12, *v27, *v42, *v43, *v45, *v46, *v52, *v54;
    uint8_t v10;
    uint128_t v13, v55;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v53;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 5136;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v12)) + v16 * 320 + 16) == v5) {
                            v18 = v16 | (v11 << 4);
                            v17 = v1 << 4;
                            if (v18 != v17) {
                                v19 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v19 >> 4) * 5136 + (v19 & 0xf)))) {
                                        v20 = v19;
                                        goto L_b24;
                                    }
                                    v21 = v19 + 1;
                                    v19 = v21;
                                } while (v17 != v19);
                                v20 = v17;
                            } else {
                                v20 = v17;
                            }
                        L_b24:
                            a2->f0x8_32 = v17;
                            a2->f0xc_32 = v20;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v22 = (v15 - 1) & v15;
                        if (v22 == 0) break;
                        v15 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = a1->f0x4_32;
            if (__builtin_expect(!!(v24 != v1 * 1392 / 100), 1)) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v12)) + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 5136 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 5136;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 5136;
        } while (v38 != v40);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v41 = (uint64_t)v4 * 5136 + (uint64_t)v2;
            v42 = v2;
            for (;;) {
                v43 = ((char *)(v42)) + 16;
                v44 = 0;
                do {
                    v45 = ((char *)(v42)) + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b37;
                    v46 = ((char *)(v43)) + v44 * 320;
                    v47 = *(uint32_u *)v46;
                    v48 = a1->f0x0_32 - 1;
                    v49 = ((v47 >> 16) ^ v47) * 0x85ebca6b;
                    v50 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
                    v51 = (v50 >> 16) ^ v50;
                    v53 = (v51 >> 7) & v48;
                    v52 = (void *)a1->f0x8_64;
                    for (;;) {
                        v54 = ((char *)(v52)) + v53 * 5136;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v56 != 0) break;
                        v53 = ((uint32_t)v53 + 1) & v48;
                    }
                    v57 = ctz32(v56);
                    *(uint8_t *)(((char *)(v54)) + v57) = (uint8_t)v51 & 0x7f;
                    sub_143540d60(((struct s_143540d60_0 *)(((char *)(v54)) + v57 * 320 + 16)), ((struct s_143540d60_1 *)(v46)));
                    *(uint8_t *)v45 = 128;
                    *(uint64_u *)(((char *)(v46)) + 16) = 8;
                continue_b37:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v42 = ((char *)(v42)) + 5136;
                if ((uint64_t)v42 == v41) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_14091e230(struct s_14091e230_0 *a1, struct s_14091e230_1 *a2, struct s_14091e230_2 *a3)
{
    void *v1, *v6, *v7, *v8;
    uint32_t v2, v13, v24, v33, v40;
    uint64_t v3, v22;
    uint32_t v4, v10, v11, v18, v19, v30, v36, v37, v39;
    float v5, v28, v29, v41, v46, v47;
    uint128_t v9, v15, v16, v17, v20, v21, v23, v25, v26, v27, v31, v32, v34, v35, v42, v43, v44, v45;
    uint8_t v12, v14;
    struct s_14541b5a0_0 *v38;
    uint8_t local_33e;
    uint8_t local_33d;
    uint8_t local_33c[8];
    uint8_t local_334[28];
    uint8_t local_318[96];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[180];
    uint8_t local_1c8[48];
    uint8_t local_158[48];

    v1 = ((char *)((void *)a1)) + 3008;
    *(uint32_u *)local_334 = 0xffffffff;
    local_33d = 0;
    local_2a8 = 0;
    sub_14091fee0(a1, a2, ((struct s_140014c20_0 *)(v1)), ((char *)((void *)a1)) + 3104, ((uint64_t)(((char *)((void *)a1)) + 3128)), ((uint64_t)(&local_2a8)), ((uint64_t)(local_334)), ((uint64_t)(&local_33d)));
    v2 = a1->f0xc38_32;
    if (v2 < 0) {
        a1->f0x0_64 = 32;
        return;
    }
    if (__builtin_expect(!!(v2 >= (int32_t)a3->f0x14_32), 0)) {
        a1->f0x0_64 = 32;
        return;
    }
    v3 = *(uint64_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584);
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = v2;
    } else {
        sub_140920430(a1, a2, v3, a3);
        v4 = a1->f0xc38_32;
    }
    a1->f0xbbe_8 = local_33d;
    a1->f0xbb8_8 = (uint8_t)sub_14091ebb0(a1->f0xb04_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xb28_8);
    sub_14091f310(a1, ((struct s_14091f310_1 *)(local_298)));
    *(uint32_u *)&local_298[16] = v4;
    *(uint128_t *)&local_298[96] = *(uint128_t *)v1;
    *(uint8_t *)&local_298[12] = a1->f0xb71_8;
    v5 = *(float_u *)&local_298[56];
    sub_14091f5b0(a1, local_158, a3, v5);
    v6 = ((char *)((void *)a1)) + 6592;
    v7 = ((char *)((void *)a1)) + 3040;
    *(uint128_t *)v7 = *(uint128_t *)local_158;
    *(uint128_t *)&local_298[112] = *(uint128_t *)v7;
    v8 = ((char *)((void *)a1)) + 6624;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v8)) & 7) != 0) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 6480)), local_158);
        *(uint128_t *)v6 = *(uint128_t *)local_158;
        *(uint128_t *)&local_298[128] = *(uint128_t *)v8;
        *(uint32_u *)&local_298[24] = a1->f0x1a10_32 + 1;
    } else {
        *(uint128_t *)v6 = 0;
    }
    sub_14091f090(a1, &local_2b8, a3, ((struct s_14091f090_3 *)(local_298)));
    v9 = local_2a8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) {
        if (a1->f0xb28_8 == 1) {
            v10 = *(uint32_u *)&g_14a94fd24;
            *(uint128_u *)&local_298[60] = 0;
            *(uint32_u *)&local_298[76] = v10;
        }
        v11 = *(uint32_u *)local_334;
        *(uint128_t *)&local_298[144] = local_2a8;
        *(uint32_u *)&local_298[28] = v11;
    } else {
        *(uint128_t *)&local_298[144] = local_2b8;
    }
    *(uint8_t *)&local_158[1] = 0;
    *(uint16_u *)&local_158[4] = 0;
    *(uint8_t *)&local_158[6] = 0;
    sub_14541b5a0(a2, a3, ((struct s_140920dd0_0 *)(local_298)), ((uint64_t)(local_158)));
    v12 = *(uint8_t *)local_298;
    a1->f0xbba_8 = v12;
    a1->f0xc24_f32 = v5;
    *(uint32_u *)local_318 = 0x10100;
    *(uint8_t *)&local_318[4] = 0;
    *(uint64_u *)&local_318[8] = 0;
    *(uint32_u *)&local_318[16] = 0;
    *(v256_u *)&local_318[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[48] = v256(0, 0, 0, 0);
    local_33e = v12;
    sub_14091eeb0(((struct s_14091eeb0_0 *)(local_158)), a1->f0xc20_32, ((struct s_14091eeb0_2 *)(local_318)));
    v13 = *(uint32_u *)&local_318[8];
    if (v13 < (int32_t)a1->f0xc38_32 && *(uint8_t *)&local_318[3] == 0 && *(uint8_t *)&local_318[4] != 1) {
        return;
    }
    if (*(uint8_t *)&local_158[4] == 1) {
        *(uint32_u *)&local_298[24] = 0xffffffff;
    }
    if (*(uint8_t *)&local_158[6] == 1) {
        *(uint32_u *)&local_298[20] = 0xffffffff;
        *(uint32_u *)&local_298[88] = 0xbf800000;
    }
    *(ptr_u *)&local_334[4] = v7;
    a1->f0x1a24_8 = *(uint8_t *)&local_318[2];
    if (v13 == -1) {
        *(uint32_u *)&local_318[8] = *(uint32_u *)&local_158[28];
        v14 = 0;
    } else if (local_33e != 0) {
        v14 = 0;
    } else if (*(uint8_t *)&local_318[3] != 0) {
        v14 = 0;
    } else if (*(uint8_t *)&local_158[5] != 0) {
        v14 = 0;
    } else if ((uint32_t)v13 == a3->f0x14_32 - 1) {
        *(uint128_t *)&local_318[32] = *(uint128_t *)*(uint64_u *)&local_334[4];
        *(uint8_t *)local_318 = v5 >= 0.0f;
        v14 = 1;
    } else {
        v14 = 0;
    }
    v15 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)&local_318[32]);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
        a1->f0x0_64 = 32;
        return;
    }
    *(float_u *)&local_33c[4] = v5;
    *(ptr_u *)&local_318[88] = a2;
    *(uint32_u *)local_33c = 0xbf800000;
    sub_14091ed70(a1, a3, ((struct s_140003340_34 *)(local_298)), ((struct s_14091f9a0_3 *)(local_158)), 0x42c80000, ((uint64_t)(local_318)), 0xbf800000, ((uint64_t)(local_33c)));
    v18 = *(uint32_u *)local_33c;
    v19 = *(uint32_u *)&local_158[44];
    v20 = *(uint128_t *)v1;
    v21 = *(uint128_t *)&local_318[32];
    v22 = *(uint32_u *)&local_318[8];
    a1->f0x0_64 = 32;
    if ((uint8_t)sub_14091ebe0(a1, local_318, v14) == 0) {
        return;
    }
    v23 = v_fsub32x4(v21, v20);
    v24 = *(uint32_u *)&local_298[176];
    *(uint64_u *)&local_334[12] = *(uint32_u *)&local_298[28];
    v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    *(uint64_u *)&local_334[20] = *(uint32_u *)&local_298[160];
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = as_f32(rsqrtss((uint32_t)v27));
    v29 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v27)), 0, 32) & insert128(v27, as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * as_f32((uint32_t)v27), 0.5f), v28, v28) * as_f32((uint32_t)v27)), 0, 32)));
    v30 = 1;
    for (;;) {
        if (__builtin_expect(!!(!(a1->f0xb8c_f32 > v29)), 0)) {
            if (((a1->f0x4_32 < 2) & (v30 < 32)) == 0) {
                return;
            }
        } else if (v30 > 31) {
            return;
        }
        v31 = v_fsub32x4(v21, v20);
        v32 = atan2f(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v31, v31, 1, 1, 3, 3));
        v33 = (uint32_t)v22 + 1;
        if ((uint32_t)v22 == -1 || v33 >= (int32_t)a3->f0x14_32) {
            return;
        }
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0 && (int32_t)v22 >= (int32_t)((uint32_t)*(uint64_u *)&local_334[12] - 1)), 0)) {
            v34 = local_2b8;
            *(uint64_u *)&local_334[12] = 0xffffffff;
            *(uint128_t *)&local_298[144] = v34;
            *(uint32_u *)&local_298[28] = 0xffffffff;
            if (a1->f0xb28_8 != 1) {
                v9 = 0;
            } else {
                v35 = *(uint128_u *)(((char *)((void *)a1)) + 2860);
                v36 = *(uint32_u *)&g_14a94fd24;
                *(uint128_u *)&local_298[60] = v_shuffle32x4(v35, v35, 0, 1, 3, 2);
                *(uint32_u *)&local_298[76] = v36;
                v9 = 0;
            }
        }
        if (((v24 == -1) | ((int32_t)v22 < v24)) == 0) {
            *(uint32_u *)&local_298[176] = 0xffffffff;
            *(uint128_t *)&local_298[144] = 0;
            v24 = 0xffffffff;
        }
        *(uint32_u *)&local_298[16] = v33;
        *(uint128_t *)&local_298[96] = *(uint128_t *)&local_318[32];
        v37 = *(uint64_u *)&local_334[20];
        *(uint8_t *)&local_298[12] = 0;
        if (v37 - 7 < 2) {
            *(uint32_u *)&local_298[160] = 6;
            *(uint64_u *)&local_334[20] = 6;
        }
        v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_318[88]));
        *(uint8_t *)&local_298[9] = a1->f0xb28_8;
        *(uint8_t *)&local_298[2] = *(uint8_t *)&local_318[2];
        *(uint8_t *)&local_1c8[1] = 0;
        *(uint16_u *)&local_1c8[4] = 0;
        *(uint8_t *)&local_1c8[6] = 0;
        sub_14541b5a0(v38, a3, ((struct s_140920dd0_0 *)(local_298)), ((uint64_t)(local_1c8)));
        if (*(uint8_t *)&local_1c8[6] == 1) {
            *(uint32_u *)&local_298[20] = 0xffffffff;
            *(uint32_u *)&local_298[88] = 0xbf800000;
        }
        sub_14091eeb0(((struct s_14091eeb0_0 *)(local_1c8)), v32, ((struct s_14091eeb0_2 *)(local_318)));
        if (*(uint8_t *)&local_1c8[4] == 1) {
            *(uint32_u *)&local_298[24] = 0xffffffff;
        }
        if (*(uint32_u *)&local_1c8[24] == -1) {
            v39 = v22 + 2;
            if (*(uint32_u *)&local_1c8[8] == v39 && *(uint32_u *)&local_1c8[12] == v39) {
                *(uint32_u *)&local_1c8[24] = 1;
            }
        }
        v40 = *(uint32_u *)&local_318[8];
        if (v40 == -1) {
            return;
        }
        if (v40 <= (int32_t)v22 && *(uint8_t *)&local_318[3] == 0 && *(uint8_t *)&local_318[4] != 1) {
            return;
        }
        if (local_33e != 0 || *(uint8_t *)&local_318[3] != 0 || *(uint8_t *)&local_1c8[5] != 0 || (uint32_t)v40 != a3->f0x14_32 - 1) {
            v14 = 0;
        } else {
            v41 = *(float_u *)&local_33c[4];
            *(uint128_t *)&local_318[32] = *(uint128_t *)*(uint64_u *)&local_334[4];
            *(uint8_t *)local_318 = v41 >= 0.0f;
            v14 = 1;
        }
        a1->f0x1a24_8 = *(uint8_t *)&local_318[2];
        sub_14091ed70(a1, a3, ((struct s_140003340_34 *)(local_298)), ((struct s_14091f9a0_3 *)(local_1c8)), v19, ((uint64_t)(local_318)), v18, ((uint64_t)(local_33c)));
        v19 = *(uint32_u *)&local_1c8[44];
        v18 = *(uint32_u *)local_33c;
        if ((uint8_t)sub_14091ebe0(a1, local_318, v14) == 0) {
            return;
        }
        v42 = *(uint128_t *)&local_318[32];
        v43 = v_fsub32x4(v42, v21);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
        v47 = as_f32(rsqrtss(as_u32(v46)));
        v29 = v29 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v46) & as_u32(f32_fma(f32_fma(-0.5f, v47 * v47 * v46, 0.5f), v47, v47) * v46));
        v30 = v30 + 1;
        v20 = v21;
        v22 = *(uint32_u *)&local_318[8];
        v21 = v42;
    }
}

int8_t sub_14091ebb0(float a1, uint64_t a2)
{
    uint8_t v1;

    if (*(uint8_t *)&g_14a94fcfc != 1) {
        v1 = 0;
    } else if (a1 >= 0.0f) {
        v1 = 1;
    } else {
        v1 = (uint8_t)a2 ^ 1;
    }
    return v1 & 1;
}

int8_t sub_14091ebe0(struct s_14091ebe0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;
    void *v3, *v4, *v5, *v6;
    v256_t v7, v8;

    v1 = sub_14091ec60(a1, a2, a3);
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x4_32;
        a1->f0x4_32 = v2 + 1;
        v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 80;
        v4 = ((char *)(v3)) + 16;
        *(uint32_u *)v4 = 0x10100;
        *(uint8_t *)(((char *)(v3)) + 20) = 0;
        *(uint64_u *)(((char *)(v3)) + 24) = 0;
        *(uint32_u *)(((char *)(v3)) + 32) = 0;
        v5 = ((char *)(v3)) + 48;
        *(v256_u *)v5 = v256(0, 0, 0, 0);
        v6 = ((char *)(v3)) + 64;
        *(v256_u *)v6 = v256(0, 0, 0, 0);
        v7 = *(v256_u *)a2;
        v8 = *(v256_u *)(((char *)(a2)) + 32);
        *(v256_u *)v6 = *(v256_u *)(((char *)(a2)) + 48);
        *(v256_u *)v5 = v8;
        *(v256_u *)v4 = v7;
    }
    return v1;
}

int8_t sub_14091ec60(struct s_14091ec60_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v3;
    uint32_t v2, v4;
    uint8_t v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)(((char *)(a2)) + 32);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + (uint64_t)(v2 - 1) * 80 + 48);
        local_38 = v1;
        local_28 = v3;
        if ((uint8_t)sub_14091ed00(&local_28, &local_38) == 0) {
            return 0;
        }
    }
    v4 = movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if ((~(uint8_t)v4 & 7) != 0) {
        return 0;
    }
    v5 = 1;
    if (a3 != 0) {
        return v5;
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0), 0)) {
        v5 = 0;
    }
    return v5;
}

int8_t sub_14091ed00(void *a1, void *a2)
{
    uint128_t v1, v2, v3;
    float v4, v5;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32))) > 1e-6f;
}

void sub_14091ed70(struct s_14091ed70_0 *a1, struct s_14091ed70_1 *a2, struct s_14091ed70_2 *a3, struct s_14091f9a0_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_14091ed70_32 *v1;
    float v2;
    uint32_t v3, v6, v7;
    void *v4, *v8;
    uint128_t v5;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    if (__builtin_expect(!!(a1->f0xbb8_8 != 1), 1)) {
        return;
    }
    v1 = (struct s_14091ed70_32 *)a6;
    if (v1->f0x0_8 != 1) {
        return;
    }
    if (v1->f0x4_8 != 0) {
        return;
    }
    if (v1->f0x8_32 != a2->f0x14_32 - 1 || a1->f0xbba_8 == 1) {
        v2 = as_f32((uint32_t)sub_14091f9a0(a1, a2, v1, a4, a5, ((uint64_t)(a3)), a7, a8));
        if (!(0.01f > v2)) {
            v3 = v1->f0x8_32;
            v4 = ((char *)((void *)v1)) + 32;
            v5 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)v1)) + 48), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), *(uint128_u *)v4);
            v6 = a2->f0x14_32 - 1;
            v7 = a3->f0x10_32 - 1;
            v8 = ((char *)((void *)a3)) + 96;
            local_48 = v_fsub32x4(v5, *(uint128_u *)v8);
            local_58 = *(uint128_t *)v8;
            if ((uint8_t)sub_1452e7400(a2, &local_58, &local_48, v7, v3 - 1, 1, v3 != v6, 0xbf800000, ((uint64_t)(local_38))) == 0) {
                *(uint128_t *)v4 = v5;
            }
        }
    }
    return;
}

void sub_14091eeb0(struct s_14091eeb0_0 *a1, float a2, struct s_14091eeb0_2 *a3)
{
    uint64_t r9;
    uint8_t v1, v10, v14, v15, v16, v17, v19;
    uint32_t v2, v13, v18;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v12;

    a3->f0x8_32 = 0xffffffff;
    v1 = 1;
    a3->f0xc_32 = ((uint64_t)((int32_t)a1->f0x8_32 >= (int32_t)a1->f0xc_32) << 1) - 1;
    v2 = a1->f0x18_32;
    if (__builtin_expect(!!(v2 != 1), 1)) {
        if (__builtin_expect(!!(v2 != -1), 1)) {
            v3 = (uint128_t)as_u32(a2);
            v4 = v_fsub32x4((uint128_t)a1->f0x20_64, v_shuffle32x4(v3, v3, 0, 0, 0, 0));
            v5 = v_select32x4(v_fcmp_ole32x4(0, v4), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v6 = v_fadd32x4(v5, v4);
            v7 = fmodf(v6, 6.2831855f);
            v8 = v_fsub32x4(v_shuffle32x4(v7, as_u128(fmodf(v_shuffle32x4(v6, v6, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v5);
            v9 = v_fcmp_ole32x4(v8, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v10 = movemask64x2(v_shuffle32x4(v9, v9, 0, 0, 5, 5));
            if (__builtin_expect(!!((v10 & 1) != 0), 1)) {
                v11 = 0x40490fdb;
            } else {
                v11 = v8;
            }
            if ((v10 & 2) != 0) {
                v12 = 0x40490fdb;
            } else {
                v12 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
            }
            if (0.0f > as_f32((uint32_t)v11)) {
                if (as_f32((uint32_t)v12) > 0.0f) {
                    if (!(f32_max_x86(as_f32((uint32_t)v12 ^ 0x80000000), as_f32((uint32_t)v12)) > as_f32((uint32_t)v11 ^ 0x80000000))) goto L_b11;
                    r9 = __clobbered_r9;
                    goto L_b2;
                }
            }
            if (!(0.0f > as_f32((uint32_t)v11))) {
                v1 = (uint32_t)v_fcmp_olt32x4(v11, 0) | (uint32_t)v_fcmp_olt32x4(0, v12);
                goto L_b11;
            }
            r9 = __clobbered_r9;
        }
    L_b2:
        *(uint128_t *)(((char *)((void *)a3)) + 32) = *(uint128_t *)(((char *)((void *)a1)) + 48);
        *(uint128_t *)(((char *)((void *)a3)) + 48) = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v13 = a1->f0x8_32;
        a3->f0x8_32 = v13;
        v14 = a1->f0x4_8;
        v15 = v14 ^ 1;
        v16 = 1;
        v17 = v14;
        goto L_b12;
    }
L_b11:
    *(uint128_t *)(((char *)((void *)a3)) + 32) = *(uint128_t *)(((char *)((void *)a1)) + 80);
    *(uint128_t *)(((char *)((void *)a3)) + 48) = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v18 = a1->f0xc_32;
    a3->f0x8_32 = v18;
    v19 = a1->f0x4_8;
    v15 = (v1 & 1) == 0 ? 0 : (uint32_t)(v19 ^ 1);
    v16 = 0;
    v17 = v19;
L_b12:
    a3->f0x0_8 = v15;
    a3->f0x2_8 = v16;
    a3->f0x3_8 = v17;
    a3->f0x4_8 = a1->f0x5_8;
    return;
}

void sub_14091f090(struct s_14091f090_0 *a1, void *a2, struct s_14091f090_2 *a3, struct s_14091f090_3 *a4)
{
    uint32_t v1, v3;
    struct s_14091f090_32 *v2;
    int32_t v4;
    uint128_t v5, v6, v7, v10, v12, v13, v16, v17, v18, v19, v22;
    float v8, v9, v11, v14, v15, v20, v21;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (a1->f0xb28_8 == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v1 = a1->f0xb50_32;
    if (v1 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000) || v2->f0x0_64 == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v4 = a4->f0xb0_32;
    if (__builtin_expect(!!(v4 == -1), 1)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    if (v4 >= (int32_t)a3->f0x14_32 || (int32_t)a4->f0x10_32 > v4) {
        *(uint128_t *)a2 = 0;
        return;
    }
    sub_1452e7790(a3, (uint32_t)v4, &local_b8, &local_c8, 0);
    sub_140f7c550(a3, &local_d8, (uint32_t)v4, a4->f0xa4_32, 0);
    v5 = local_b8;
    v6 = local_d8;
    v7 = local_c8;
    v8 = a1->f0xb2c_f32;
    v9 = a1->f0xb30_f32;
    v10 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)v4 << 6) + 82) << 4));
    v11 = as_f32((uint32_t)sub_14091f8a0(((struct s_14091f8a0_0 *)(a1))));
    if (__builtin_expect(!!(!(v11 > 0.0f)), 0)) {
        v12 = v_fsub32x4(v6, v5);
        v13 = v_fmul32x4(v12, v12);
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        v16 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14)) - v9), f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)));
        v17 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v10, v6);
    } else {
        v18 = v_fsub32x4(v6, v7);
        v19 = v_fmul32x4(v18, v18);
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        v22 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20)) - v8), v11));
        v17 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v10, v6);
    }
    *(uint128_t *)a2 = v17;
    return;
}

int32_t sub_14091f310(struct s_14091f310_0 *a1, struct s_14091f310_1 *a2)
{
    void *v1, *v2;
    float v3, v9;
    uint32_t v4, v13, v14;
    uint64_t v5;
    bool v6;
    uint8_t v7, v8, v10, v11;
    uint128_t v12;

    a2->f0xa0_32 = 0;
    a2->f0xa4_64 = 0xbf800000bf800000;
    a2->f0xac_32 = 0xbf800000;
    v1 = ((char *)((void *)a2)) + 176;
    *(uint64_u *)v1 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0xffffffff;
    a2->f0xc0_32 = 256;
    a2->f0xc4_16 = 0;
    *(uint128_t *)(((char *)((void *)a2)) + 112) = 0;
    v2 = ((char *)((void *)a2)) + 60;
    *(uint128_u *)v2 = 0;
    a2->f0x58_32 = 0xbf800000;
    *(v256_u *)(((char *)((void *)a2)) + 128) = v256(0, 0, 0, 0);
    a2->f0x1c_32 = 0xffffffff;
    a2->f0x14_64 = 0xffffffffffffffff;
    a2->f0x7_64 = 0;
    a2->f0x0_64 = 0;
    a2->f0x4c_64 = 0xbf80000000000000;
    a2->f0xa_8 = 1;
    v3 = a1->f0x1a20_f32;
    v4 = a1->f0xbb0_32;
    a2->f0x2_8 = v4 != 1 ? a1->f0x1a24_32 : (uint32_t)(0.5f >= v3);
    a2->f0x6_8 = 1;
    a2->f0x24_64 = 0xbf8000003dcccccd;
    v5 = a1->f0xba0_64;
    v6 = v4 == 1;
    a2->f0x2c_64 = ((uint64_t)(uint32_t)v5 << 32) | (uint32_t)(v5 >> 32);
    a2->f0x54_32 = *(uint32_u *)(v6 ? (uint64_t)a1 + 2652 : (uint64_t)&g_14a94fae8);
    a2->f0x34_64 = 0xbf8000003f800000;
    v7 = a1->f0xb65_8;
    if (v7 == 1) {
        a2->f0x38_f32 = v3;
        if (a1->f0xb28_8 == 1) {
            a2->f0x38_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 0.25f), u128(0x3e8000003e800000, 0x3e8000003e800000), insert128(0x3f400000, as_u32(f32_min_x86(0.75f, v3)), 0, 32));
        }
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 6624))) & 7) != 0), 0)) {
            a2->f0x38_32 = 0xbf800000;
        }
    }
    v8 = a1->f0xb71_8;
    a2->f0x9_8 = (v8 ^ 1) & v6;
    a2->f0x8_8 = v8 != 0 ? 0 : (uint32_t)(a1->f0xb6c_8 ^ 1);
    if (__builtin_expect(!!(a1->f0xbb8_8 == 1), 0)) {
        a2->f0xc0_64 = a1->f0xb20_64;
        *(v256_u *)&a2->f0xa0_32 = *(v256_u *)(((char *)((void *)a1)) + 2816);
        v9 = a2->f0xa4_f32;
        v10 = v9 >= 0.0f;
        v11 = !(v9 >= 0.0f) ? 0 : (uint32_t)v7;
    } else {
        a2->f0xa0_32 = 0;
        a2->f0xa4_64 = 0xbf800000bf800000;
        a2->f0xac_32 = 0xbf800000;
        *(uint64_u *)v1 = 0xffffffffffffffff;
        *(uint64_u *)(((char *)(v1)) + 8) = 0xffffffff;
        a2->f0xc0_32 = 256;
        a2->f0xc4_16 = 0;
        v10 = 0;
        v11 = 0;
    }
    a2->f0x3_8 = v10;
    a2->f0x1_8 = v10;
    a2->f0x5_8 = v10;
    a2->f0x0_8 = v11;
    if (a1->f0xb28_8 == 1) {
        v12 = *(uint128_u *)(((char *)((void *)a1)) + 2860);
        v13 = *(uint32_u *)&g_14a94fd24;
        *(uint128_u *)v2 = v_shuffle32x4(v12, v12, 0, 1, 3, 2);
        a2->f0x4c_32 = v13;
    }
    a2->f0x20_32 = *(uint32_u *)&g_14a94fc6c;
    v14 = a1->f0xb80_32;
    a2->f0x14_32 = v14;
    a2->f0x58_32 = a1->f0xb84_32;
    return v14;
}

void sub_14091f5b0(struct s_14091f5b0_0 *a1, void *a2, struct s_14091f5b0_2 *a3, uint128_t a4)
{
    uint32_t v1;
    struct s_14091f5b0_32 *v2;
    float v3, v4, v9, v10, v11, v12, v19, v20, v28;
    void *v5, *v6;
    uint128_t v7, v8, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27;

    v1 = a3->f0x14_32 - 1;
    v2 = (struct s_14091f5b0_32 *)sub_145418d30(a1->f0xb28_8, a1->f0xb50_32);
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)a4)), 1)) {
        a1->f0xc28_32 = 0;
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a3)) + ((uint64_t)v1 << 6) + 32);
    } else {
        v3 = a1->f0xb2c_f32;
        v4 = a1->f0xb30_f32;
        v5 = ((char *)((void *)a3)) + 32;
        if (__builtin_expect(!!(v2 != NULL || !(0.0f >= v4) || !(0.0f >= v3)), 1)) {
            v6 = ((char *)(v5)) + ((uint64_t)v1 << 6);
            v7 = *(uint128_t *)v6;
            v8 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)(v6)) + 50) << 4));
            v9 = f32_max_x86(0.0f, f32_fma(0.0625f, (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v6)) + 46), -v4));
            v10 = f32_max_x86(0.0f, f32_fma(0.0625f, (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v6)) + 47), -v3));
            if (v2 != NULL) {
                v11 = v2->f0xc28_f32;
                v12 = as_f32((uint32_t)sub_14091f8a0(((struct s_14091f8a0_0 *)(a1)))) + v11;
                if (!(v12 > 0.0f)) {
                    v13 = (uint128_t)as_u32(f32_min_x86(v9, f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12)));
                    v14 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v8, v7);
                } else {
                    v15 = (uint128_t)as_u32(f32_min_x86(v10, v12));
                    v14 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v8, v7);
                }
                *(uint128_t *)a2 = v14;
                return;
            }
            v16 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)a4), v10 + v9, -v9));
            *(uint128_t *)a2 = v_fmuladd32x4(v8, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v7);
            sub_14091fdd0(a1->f0x1a28_32, a3, a4, a2);
            v17 = v_fsub32x4(*(uint128_t *)a2, v7);
            v18 = v_fmul32x4(v17, v17);
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
            v22 = v_shuffle32x4(v_fmul32x4(v17, v8), 0, 0, 1, 2, 7);
            a1->f0xc28_32 = v21;
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))))) {
                return;
            }
        } else {
            v24 = *(uint128_t *)(((char *)(v5)) + ((uint64_t)v1 << 6));
            sub_140f7c550(a3, a2, v1, a4, 0);
            sub_14091fdd0(a1->f0x1a28_32, a3, a4, a2);
            v25 = v_fsub32x4(*(uint128_t *)a2, v24);
            v26 = v_fmul32x4(v25, v25);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = as_f32(rsqrtss((uint32_t)v27));
            v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v27)), 0, 32) & insert128(v27, as_u32(f32_fma(f32_fma(v28 * v28 * as_f32((uint32_t)v27), -0.5f, 0.5f), v28, v28) * as_f32((uint32_t)v27)), 0, 32);
            a1->f0xc28_32 = v21;
            if (!(0.5f > as_f32((uint32_t)a4))) {
                return;
            }
        }
        a1->f0xc28_32 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return;
}

float sub_14091f8a0(struct s_14091f8a0_0 *a1)
{
    float v1, v2, v3, v4, v7, v8, v9, v12;
    uint64_t v5, v6;
    uint128_t v10, v11;

    v2 = a1->f0xb54_f32;
    v1 = a1->f0xb3c_f32;
    v3 = a1->f0xb40_f32;
    if (0.0f >= v1 && 0.0f >= v3) {
        return v2;
    }
    v4 = a1->f0xc34_f32;
    if (*(uint8_t *)&g_14a94fd5c != 0 || a1->f0xb2a_8 != 1) {
        a1->f0xc34_f32 = v4;
        return f32_fma(v4, v3 + v1, v2 - v1);
    }
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = (float)(int32_t)((uint32_t)v6 & 0x7fff);
    if (__builtin_expect(!!(v4 != 0.0f), 1)) {
        v8 = f32_fma(v7, 2.4414809e-5f, v4 + -0.4f);
        v9 = a1->f0xb48_f32;
        if (__builtin_expect(!!(v8 > v9), 0)) {
            v10 = (uint128_t)as_u32(f32_fma(v9, 2.0f, -v8));
            v11 = a1->f0xb44_32;
        } else {
            v12 = a1->f0xb44_f32;
            if (__builtin_expect(!!(v12 >= v8), 0)) {
                v10 = (uint128_t)as_u32(f32_fma(v12, 2.0f, -v8));
                v11 = (uint128_t)as_u32(v12);
            } else {
                v10 = (uint128_t)as_u32(v8);
                v11 = (uint128_t)as_u32(v12);
            }
        }
        v4 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < as_f32((uint32_t)v11)), 0, 32), v11, (uint128_t)as_u32(f32_min_x86(v9, as_f32((uint32_t)v10)))));
    } else {
        v4 = v7 * 3.051851e-5f;
    }
    a1->f0xc34_f32 = v4;
    return f32_fma(v4, v3 + v1, v2 - v1);
}

float sub_14091f9a0(struct s_14091f9a0_0 *a1, struct s_14091f9a0_1 *a2, struct s_14091f9a0_2 *a3, struct s_14091f9a0_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint128_t xmm1;
    uint32_t v1, v13, v24, v26;
    struct s_14091f9a0_32 *v2;
    void *v3, *v5;
    uint128_t v4, v9, v16, v18, v19, v32, v33, v34, v38;
    float v6, v7, v8, v10, v14, v15, v17, v20, v21, v22, v23, v27, v28, v29, v30, v35, v36, v37, v39,
        v40, v41, v42, v43, v44, v45;
    uint8_t v11, v31;
    bool v12;
    struct s_14091f9a0_33 *v25;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = a3->f0x8_32;
    v2 = (struct s_14091f9a0_32 *)a6;
    v3 = (void *)a8;
    v4 = v2->f0xa4_32;
    v5 = ((char *)((void *)a2)) + ((uint64_t)v1 << 6);
    v6 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v5)) + 79) + (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v5)) + 78);
    v7 = *(float_u *)(((char *)(v5)) + 60);
    v8 = v6 * 0.0625f;
    v9 = insert128(xmm1, as_u32(v8), 0, 32);
    *(uint32_u *)v3 = 0xbf800000;
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v7), v4, (uint128_t)as_u32(v7)));
    if (v10 >= 0.0f) {
        v11 = a3->f0x2_8;
        v12 = v11 != 0;
        if (!v12) {
            v10 = 1.0f - v10;
        }
        if (__builtin_expect(!!(v2->f0xb0_32 != -1), 0)) {
            v13 = 0;
        } else {
            if (a4->f0x2_8 == 1) {
                v14 = a4->f0x2c_f32;
                v15 = as_f32(a5);
                v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < v8), insert128(xmm1, as_u32(f32_fma(v14, 0.75f, v6 * 0.015625f)), 0, 32), v9);
                if (((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v15), 0x42c80000) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v15), v16)) & 1) != 0) {
                    v8 = f32_fma(as_f32((uint32_t)v16), 0.7f, v15 * 0.3f);
                } else {
                    v8 = as_f32((uint32_t)v16);
                }
                if (a4->f0x3_8 == 1) {
                    v8 = f32_min_x86(2.0f, v8);
                }
            }
            v17 = v8 * v10;
            if (__builtin_expect(!!(a1->f0xb28_8 != 1), 0)) {
                sub_1452e7790(a2, v1, local_78, local_88, 0);
                v18 = v_fsub32x4(*(uint128_t *)(v12 ? (uint64_t)local_78 : (uint64_t)local_88), *(uint128_u *)(((char *)((void *)a3)) + 32));
                v19 = v_fmul32x4(v18, v18);
                v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                v21 = as_f32(rsqrtss(as_u32(v20)));
                v22 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20));
                v23 = v17 - v22;
            } else {
                v24 = a1->f0xb50_32;
                if (v24 != 0x1ffff) {
                    v25 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                    v26 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)(v24 & 0x1ffff) << 2));
                    if (__builtin_expect(!!((~v26 & v25->f0x30_32) == 0), 1)) {
                        if (__builtin_expect(!!((v26 & 0x7fe0000) == (v24 & 0xfffe0000) && v25->f0x0_64 != 0), 1)) {
                            v27 = a1->f0xb30_f32;
                            if (v12) {
                                v23 = f32_min_x86(v8, v27 + v17) - v27;
                                goto L_b29;
                            }
                            v28 = v27 + a1->f0xb2c_f32;
                            v23 = v17 - v28;
                            goto L_b29;
                        }
                    }
                }
                if (v12) {
                    v23 = v17 - a1->f0xb30_f32;
                } else {
                    v23 = v17 - a1->f0xb2c_f32;
                }
            }
        L_b29:
            v29 = a1->f0xb08_f32;
            if (__builtin_expect(!!(v29 >= 0.0f), 0)) {
                if (v11 != 0) {
                    v29 = as_f32(as_u32(v29) ^ 0x80000000);
                }
                v23 = v23 - v29;
            }
            v13 = as_u32(f32_max_x86(0.0f, v23));
        }
    } else {
        v30 = f32_min_x86(v8, a4->f0x2c_f32);
        v31 = a1->f0xb71_8;
        v32 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 32), *(uint128_u *)(((char *)((void *)v2)) + 96));
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = f32_max_x86(f32_max_x86(0.0f, v30 - a4->f0x28_f32), v2->f0x2c_f32);
        if (v31 != 0) {
            v35 = f32_max_x86(v35, 0.65f);
        }
        v36 = f32_min_x86(a1->f0xa58_f32, v35);
        v37 = a1->f0x1a20_f32;
        if (a3->f0x2_8 != 0) {
            v38 = (uint128_t)as_u32(v37);
        } else {
            v38 = insert128(0x3f800000, as_u32(1.0f - v37), 0, 32);
        }
        v39 = v36 * as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < 0.05f), 0, 32), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), insert128(0x3f733333, as_u32(f32_min_x86(0.95f, as_f32((uint32_t)v38))), 0, 32)));
        v40 = a1->f0xa54_f32;
        v41 = as_f32((uint32_t)sub_14541e760(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), 0.0f, v40 * v40, a1->f0xa50_32, a1->f0xa4c_32, 0));
        *(float_u *)v3 = v41;
        if (v2->f0x0_8 == 1) {
            v42 = as_f32(a7);
            if (v42 >= 0.0f) {
                if (v1 == a2->f0x14_32 - 1) {
                    *(float_u *)v3 = v42;
                    v41 = v42;
                }
            }
        }
        v43 = v39 * v41;
        if (v31 != 0) {
            v44 = 0.5f * v2->f0x30_f32;
            v45 = f32_max_x86(v43, f32_min_x86(v30, 0.5f * v2->f0x2c_f32));
            v13 = v_select32x4(insert128(xmm1, (uint32_t)-(int32_t)(v8 - v45 < v44), 0, 32), insert128(xmm1, as_u32(v8 - v44), 0, 32), (uint128_t)as_u32(v45));
        } else {
            v13 = as_u32(v43);
        }
        if (a1->f0xb76_8 == 1) {
            v13 = as_u32(f32_max_x86(as_f32(v13), f32_min_x86(v30, v2->f0x30_f32 * 0.75f)));
        }
    }
    return as_f32(v13);
}

void sub_14091fdd0(float a1, struct s_14091fdd0_1 *a2, float a3, void *a4)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v7, v8, v9, v10;
    float v5, v6;
    uint128_t local_68;

    v1 = a2->f0x14_32 - 1;
    sub_140f7c550(a2, &local_68, v1, 0.5f, 0);
    v2 = local_68;
    v3 = v_fsub32x4(v2, *(uint128_u *)a4);
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    if (__builtin_expect(!!(!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)) > a1 + 1.2f)), 1)) {
        return;
    }
    v7 = (uint128_t)as_u32(a1);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)((void *)a2)) + ((uint64_t)v1 << 6) + 82) << 4));
    if (a3 > 0.5f) {
        v10 = v_fmul32x4(v9, v8);
    } else {
        v10 = v_fmuladd32x4(v_fneg32x4(v9), v8, u128(0x8000000080000000, 0x8000000080000000));
    }
    *(uint128_t *)a4 = v_fadd32x4(v2, v10);
    return;
}

void sub_14091fee0(struct s_14091fee0_0 *a1, struct s_14091fee0_1 *a2, struct s_140920380_1 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14091fee0_32 *v1;
    struct s_14091fee0_33 *v2;
    void *v3, *v21, *v25;
    struct s_14091fee0_34 *v4;
    uint8_t v5;
    struct s_14091fee0_35 *v6;
    int32_t v7, v9, v10;
    uint32_t v8, v12, v17, v26, v27;
    struct s_140925fd0_3 *v11;
    uint128_t v13, v14, v15, v16, v18, v19, v20, v22, v23, v24;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = (struct s_14091fee0_32 *)sub_144dd79f0(a2->f0x9c_32);
    v2 = (struct s_14091fee0_33 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a5;
    v4 = (struct s_14091fee0_34 *)v1->f0x13b0_64;
    v5 = (uint8_t)sub_140920390(a1, a2);
    a1->f0xbb9_8 = v5 ^ 1;
    *(uint128_t *)(((char *)((void *)a1)) + 3024) = 0;
    if (__builtin_expect(!!(a1->f0xbb0_32 == 2), 1)) {
        v6 = (struct s_14091fee0_35 *)a1->f0xda0_64;
        v7 = v6->f0x4_32;
        if (__builtin_expect(!!(v7 >= 1), 1)) {
            v8 = *(uint32_u *)(((char *)((void *)a1)) + (uint64_t)(a1->f0xdac_32 - 1) * 12 + 3508);
            *(uint32_u *)v3 = v8;
            *(uint32_u *)a4 = *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)(((char *)((void *)v4)) + ((uint64_t)v8 << 6) + 81) << 4));
            sub_145149940(((struct s_1402b1050_0 *)(((char *)((void *)v6)) + (int64_t)v7 * 80 - 64)), &local_c8, 3);
            *(uint128_t *)a3 = local_c8;
            v9 = *(uint32_u *)v3;
            v10 = v4->f0x14_32 - 1;
            *(uint32_u *)v3 = v9 > -1 ? (v9 < v10 ? v9 : v10) : 0;
            return;
        }
    }
    v11 = (struct s_140925fd0_3 *)sub_145418d30(a1->f0xb28_8, a1->f0xb50_32);
    if (__builtin_expect(!!(v11 != NULL && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v11)) + 3072))) & 7) != 0), 1)) {
        sub_140925fd0(a1, a2->f0x9c_32, v4, v11, ((uint64_t)(a3)), ((uint64_t)(a4)), ((uint64_t)(v3)), a6, a7, a8);
        sub_140920380(v2->f0x27b8_32, a3);
    } else {
        *(uint32_u *)v3 = a1->f0xb88_32 + 1;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            local_cc = 0;
            local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_a8, &local_b8);
            v12 = a1->f0xb88_32;
            local_78 = u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd);
            if (__builtin_expect(!!((uint8_t)sub_1453110b0(v4, &local_b8, &local_78, &local_c8, ((uint64_t)(local_68)), ((uint64_t)(&local_cc)), v12, 5, 0, 0, 251, 1, 0, 0) == 0 || (v13 = v_fsub32x4(local_c8, local_b8), v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7), v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.0001f))), 0)) {
                *(uint32_u *)a4 = *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)(((char *)((void *)v4)) + ((uint64_t)v12 << 6) + 81) << 4));
                v16 = *(uint128_t *)(((char *)((void *)v2)) + 0x27b0);
                *(uint128_t *)a3 = v16;
            } else {
                v17 = local_cc;
                *(uint32_u *)v3 = v17 + 1;
                *(uint32_u *)a4 = *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)(((char *)((void *)v4)) + ((uint64_t)v17 << 6) + 81) << 4));
                *(uint128_t *)a3 = local_c8;
                v16 = *(uint128_t *)a3;
            }
            v18 = v_fsub32x4(v16, *(uint128_u *)(((char *)((void *)v4)) + ((uint64_t)(v4->f0x14_32 - 1) << 6) + 32));
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
                *(uint32_u *)a4 = (uint32_t)sub_1406d8a90(a2->f0x9c_32);
                *(uint128_t *)a3 = local_b8;
                *(uint32_u *)v3 = a1->f0xb88_32 + 1;
                a1->f0xbb9_8 = 1;
            }
        } else {
            *(uint32_u *)a4 = (uint32_t)sub_1406d8a90(a2->f0x9c_32);
            v21 = ((char *)((void *)a1)) + 2784;
            *(uint128_t *)a3 = *(uint128_t *)v21;
            if (a1->f0xb71_8 == 1) {
                v22 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                local_88 = v22;
                sub_144dc3790(&local_88, &local_c8);
                v23 = v_fsub32x4(local_c8, *(uint128_u *)a3);
                v24 = v_fmul32x4(v23, v23);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.01f) {
                    local_98 = v22;
                    sub_144dc3790(&local_98, &local_c8);
                    v25 = (void *)a8;
                    *(uint128_t *)v21 = local_c8;
                    *(uint8_t *)v25 = 1;
                    sub_140920380(v2->f0x27b8_32, ((struct s_140014c20_0 *)(v21)));
                }
            }
            if (a1->f0xb7b_8 == 0) {
                sub_140920380(v2->f0x27b8_32, a3);
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 3072) = *(uint128_t *)(((char *)((void *)a1)) + 3008);
    v26 = *(uint32_u *)v3;
    a1->f0xc3c_32 = v26;
    v27 = v2->f0x2860_32;
    a1->f0xc30_32 = v2->f0x2870_32;
    a1->f0xc2c_32 = v27;
    v9 = v26;
    v10 = v4->f0x14_32 - 1;
    *(uint32_u *)v3 = v9 > -1 ? (v9 < v10 ? v9 : v10) : 0;
    return;
}

void sub_140920380(float a1, struct s_140920380_1 *a2)
{
    a2->f0x8_32 = as_u32(a1);
    return;
}

int8_t sub_140920390(void *a1, struct s_140920390_1 *a2)
{
    uint8_t v1;
    struct s_140920390_32 *v2;
    void *v3;
    uint128_t v4, v5, v7;
    float v6;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_145418e60(a2) != 0 || *(uint8_t *)(((char *)(a1)) + 2916) != 0 || *(uint8_t *)(((char *)(a1)) + 2856) != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_140920390_32 *)sub_144dd79f0(a2->f0x9c_32);
        v3 = (void *)v2->f0x11e8_64;
        local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_28, &local_38);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = 0;
        } else {
            v4 = *(uint128_t *)(((char *)(v3)) + 0x27b0);
        }
        v5 = v_fsub32x4(local_38, v4);
        v6 = *(float_u *)&g_14a94fccc;
        v7 = v_fmul32x4(v5, v5);
        v1 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v6 * v6;
    }
    return v1;
}

void *sub_140920430(struct s_140920430_0 *a1, struct s_140928980_0 *a2, uint64_t a3, struct s_140920430_3 *a4)
{
    void *v1, *v7, *v26;
    int64_t v2, v18;
    int32_t v3, v5, v6, v13, v14, v15, v27;
    struct s_140920430_32 *v4;
    uint128_t v8, v11, v12, v17, v20, v21, v22, v23, v24, v25;
    uint8_t v9, v10, v16;
    int32_t v19;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint8_t local_198[32];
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
    uint8_t local_a8[16];

    v1 = ((char *)((void *)a1)) + 6624;
    v2 = sub_140920a10(a1, a2, a4, v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return (void *)v2;
    }
    *(uint128_t *)v1 = 0;
    a1->f0x1a10_32 = 0;
    a1->f0x1a00_32 = 0xbf800000;
    if (__builtin_expect(!!(a1->f0xb28_8 == 1), 1)) {
        v3 = a1->f0xb50_32;
        if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
            if ((~v5 & v4->f0x30_32) == 0) {
                v6 = v3 & 0xfffe0000;
                if ((v5 & 0x7fe0000) == v6 && v4->f0x0_64 != 0) {
                    return (void *)(uint64_t)v6;
                }
            }
        }
    }
    if (a1->f0xbb0_32 == 1) {
        a1->f0x1a14_32 = 0xffffffff;
    }
    v7 = ((char *)((void *)a1)) + 6480;
    v2 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(v7)))));
    if ((uint8_t)v2 == 0) {
        return (void *)v2;
    }
    *(uint64_u *)&local_198[24] = a3;
    *(ptr_u *)&local_198[16] = v1;
    *(uint128_t *)local_198 = 0;
    local_19c = 0xffffffff;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v7)), &local_158);
    local_b8 = 0;
    v2 = sub_1453110b0(a4, &local_158, &local_b8, local_198, ((uint64_t)(local_a8)), ((uint64_t)(&local_19c)), 0, 0xffffffff, 0, 0, 0, 0, 0, 0);
    if ((uint8_t)v2 == 0) {
        return (void *)v2;
    }
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 3008);
    local_c8 = *(uint128_t *)local_198;
    v2 = sub_140920990(((struct s_140920990_0 *)(a1)), &local_c8);
    if ((uint8_t)v2 == 0) {
        return (void *)v2;
    }
    v10 = a1->f0x19b1_8;
    v9 = a1->f0x19bc_8;
    if (((v9 | v10) & 1) == 0) {
        return (void *)((v2 & 0xffffffffffffff00) | v9);
    }
    v11 = *(uint128_t *)local_198;
    v12 = local_158;
    v13 = a1->f0xbb0_32;
    v14 = a1->f0xc38_32;
    v15 = local_19c;
    local_d8 = v8;
    v16 = a1->f0x19b2_8;
    local_e8 = v11;
    local_f8 = v12;
    v2 = sub_140928980(a2, a4, &local_f8, &local_e8, ((uint64_t)(&local_d8)), v14, v15, v13 == 1, (~v9 | v10) & 1, v16);
    if ((uint8_t)v2 == 0) {
        return (void *)v2;
    }
    a1->f0x1a10_32 = v15;
    v17 = *(uint128_t *)local_198;
    local_1a0 = 0;
    local_118 = v8;
    v18 = *(uint64_u *)&local_198[24];
    local_108 = v17;
    ((void (*)(FD_ANYARGS))sub_14092aae0)(a1, a2, v18, a4, &local_118, &local_108, v15, &local_178, &local_168, &local_1a0, &local_1a4, &local_1a8,   &v2);
    if ((uint8_t)v2 == 0) {
        return (void *)v2;
    }
    v19 = a1->f0xc38_32;
    if (v19 < 0 || v19 >= (int32_t)a4->f0x14_32) {
        v2 = v19;
    } else {
        if (v13 == 1) {
            v20 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)((void *)a4)) + ((int64_t)v19 << 6) + 82) << 4));
            v21 = local_178;
            local_138 = v8;
            v22 = v_fmul32x4(v20, v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)));
            v23 = v_fmul32x4(v20, u128(0x3f8000003f800000, 0x3f8000003f800000));
            local_128 = v21;
            v24 = v_shuffle32x4(v22, v22, 1, 0, 7, 7);
            v25 = v_fadd32x4(v23, v24);
            local_148 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v24, v23), v25, 0, 4, 1, 5), v_shuffle32x4(v20, v25, 2, 1, 5, 7), 2, 1, 4, 6);
            v2 = sub_1409271d0(&local_128, &local_138, &local_148);
            if ((uint8_t)v2 == 0) {
                return (void *)v2;
            }
        }
        v26 = *(ptr_u *)&local_198[16];
        *(uint128_t *)(((char *)((void *)a1)) + 6608) = *(uint128_t *)local_198;
        *(uint128_t *)v26 = local_178;
        a1->f0x1a00_32 = local_1a0;
        a1->f0x1a04_32 = local_1a4;
        a1->f0x1a08_32 = local_1a8;
        *(uint128_t *)(((char *)((void *)a1)) + 6640) = local_168;
        v27 = a4->f0x2034_32;
        a1->f0x1a0c_32 = v27;
        v2 = v27;
    }
    return (void *)v2;
}

int8_t sub_140920990(struct s_140920990_0 *a1, void *a2)
{
    void *v1;
    uint8_t v2;
    uint128_t v3, v4, v6;
    float v5;
    uint128_t local_38;

    v1 = ((char *)((void *)a1)) + 6480;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0), 0)) {
        v2 = 0;
    } else {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_38);
        v3 = v_fsub32x4(*(uint128_t *)a2, local_38);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = a1->f0x1990_f32;
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v2 = v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    }
    return v2;
}

int8_t sub_140920a10(struct s_140920a10_0 *a1, struct s_140928980_0 *a2, struct s_140920a10_2 *a3, void *a4)
{
    uint32_t v1, v3, v7, v8, v9;
    struct s_140920a10_32 *v2;
    uint8_t v4, v5, v10;
    void *v6;
    float v11, v15;
    uint128_t v12, v13, v14, v16, v19, v20, v21, v22, v23;
    int32_t v17;
    uint64_t v18;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (__builtin_expect(!!(a1->f0xb28_8 != 1), 1)) {
        return 0;
    }
    v1 = a1->f0xb50_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0 || (v3 & 0x7fe0000) != (v1 & 0xfffe0000) || v2->f0x0_64 == 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 6624))) & 7) == 0 || a1->f0x1a0c_32 != a3->f0x2034_32) {
        return 0;
    }
    v4 = a1->f0x19bc_8;
    v5 = a1->f0x19b1_8;
    if (((v4 | v5) & 1) == 0) {
        return 0;
    }
    v6 = ((char *)((void *)a1)) + 3008;
    v7 = a1->f0xbb0_32;
    v9 = a1->f0xc38_32;
    v8 = a1->f0x1a10_32;
    v10 = a1->f0x19b2_8;
    local_98 = *(uint128_t *)v6;
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 6608);
    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 6592);
    if ((uint8_t)sub_140928980(a2, a3, &local_b8, &local_a8, ((uint64_t)(&local_98)), v9, v8, v7 == 1, (~v4 | v5) & 1, v10) == 0) {
        return 0;
    }
    v11 = a1->f0xb54_f32;
    if (!(v11 > 0.0f)) {
        v12 = (uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(0.0f, a1->f0x1a04_f32 - a1->f0xb30_f32), f32_max_x86(as_f32((uint32_t)v12), v11)));
        v14 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0)), *(uint128_t *)(((char *)((void *)a1)) + 6640), *(uint128_u *)a4);
    } else {
        v15 = a1->f0x1a08_f32 - a1->f0xb2c_f32;
        v16 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(0.0f, v15), v11));
        v14 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a1)) + 6640), *(uint128_u *)a4);
        v12 = (uint128_t)as_u32(v15);
    }
    *(uint128_t *)a4 = v14;
    v17 = a1->f0xc38_32;
    if (v17 >= 0 && v17 < (int32_t)a3->f0x14_32) {
        if (v7 != 1) {
            v18 = v17;
        } else {
            v19 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)((void *)a3)) + ((int64_t)v17 << 6) + 82) << 4));
            v20 = v_fmul32x4(v19, v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)));
            v21 = v_fmul32x4(v19, u128(0x3f8000003f800000, 0x3f8000003f800000));
            local_c8 = v14;
            local_d8 = *(uint128_t *)v6;
            v22 = v_shuffle32x4(v20, v20, 1, 0, 7, 7);
            v23 = v_fadd32x4(v21, v22);
            local_e8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v22, v21), v23, 0, 4, 1, 5), v_shuffle32x4(v19, v23, 2, 1, 5, 7), 2, 1, 4, 6);
            v18 = sub_1409271d0(&local_c8, &local_d8, &local_e8);
            if ((uint8_t)v18 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

float sub_140920dd0(struct s_140920dd0_0 *a1)
{
    float v1, v2;
    uint32_t v3;

    v1 = a1->f0x28_f32;
    if (!(0.0f > v1)) {
        return v1;
    }
    v2 = *(float_u *)&g_14a94fa84;
    if (__builtin_expect(!!(!(a1->f0xa4_f32 >= 0.0f)), 0)) {
        if (a1->f0x7_8 != 0) {
            v2 = *(float_u *)&g_14a94fad0;
        }
    } else {
        v3 = a1->f0xa0_32;
        if (__builtin_expect(!!(v3 != 6), 0)) {
            if (__builtin_expect(!!(v3 > 8), 1)) {
                return v2 * a1->f0x34_f32;
            }
            switch ((uint64_t)v3) {
            case 0:
                v2 = *(float_u *)&g_14a94fa88;
                break;
            case 1:
                v2 = *(float_u *)&g_14a94fa8c;
                break;
            case 2:
                v2 = *(float_u *)&g_14a94fa90;
                break;
            case 3:
                v2 = *(float_u *)&g_14a94fa94;
                break;
            case 4:
                v2 = *(float_u *)&g_14a94fa98;
                break;
            case 5:
                v2 = *(float_u *)&g_14a94fa9c;
                break;
            case 6:
                break;
            case 7:
                v2 = *(float_u *)&g_14a94faa4;
                break;
            case 8:
                v2 = *(float_u *)&g_14a94faa8;
                break;
            default:
                __unreachable();
            }
        } else {
            v2 = *(float_u *)&g_14a94faa0;
        }
    }
    return v2 * a1->f0x34_f32;
}

int8_t sub_140920e90(struct s_140920e90_0 *a1)
{
    struct s_140920e90_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_140920e90_32 *)sub_144fa1860(a1->f0x9c_32);
    v2 = sub_144dc0540(a1, 3000);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = (uint8_t)v2 & ((v1->f0xe59_8 & 0x10) >> 4);
    }
    return v3;
}

void sub_140920ee0(struct s_140920ee0_0 *a1, struct s_140920ee0_1 *a2, struct s_140920ee0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t r10;
    void *v1, *v2;
    uint64_t v3, v7, v10, v28;
    uint8_t v4, v5, v6, v9, v11, v14, v16, v22, v24, v26, v27;
    uint32_t v8, v13, v15, v17, v18, v20, v21, v25;
    float v12;
    bool v19, v23;

    v1 = (void *)a6;
    v2 = (void *)a7;
    *(uint32_u *)a5 = 0;
    if (__builtin_expect(!!((~a1->f0xa4_32 & 0x7ffe) == 0), 1)) {
        if (a2->f0x80_8 == 0) {
            v3 = 0;
            v4 = 0;
            v5 = 0;
            v6 = 0;
            v7 = 0;
            goto L_b3;
        }
        r10 = 0;
        v3 = 0;
        v4 = 0;
        v7 = 0;
    } else {
        v8 = a1->f0xa0_32;
        v7 = sub_144d9d7a0((uint16_t)v8, v8 >> 16);
        v9 = a2->f0x80_8;
        v10 = (uint32_t)v7;
        v11 = (uint8_t)v7 & v9;
        v3 = (v10 & 0xffffffffffffff00) | v11;
        if (v11 == 1 && a2->f0x78_8 == 0) {
            v12 = a2->f0x48_f32 - a3->f0x8_f32;
            v3 = (v10 & 0xffffffffffffff00) | 1;
            v4 = f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) > 2.0f;
            v7 = (v7 & 0xffffffffffffff00) | 1;
        } else {
            if (__builtin_expect(!!(v9 == 0), 1)) {
                v4 = 0;
                v5 = 0;
                v6 = 0;
                goto L_b3;
            }
            r10 = 0;
            v4 = 0;
        }
    }
    v6 = 1;
    if (__builtin_expect(!!(a2->f0x70_8 != 0), 0)) {
        v13 = 0x41400000;
        *(uint32_u *)v2 = v13;
        v5 = v3;
        goto L_b59;
    }
    v5 = v3;
L_b3:
    v14 = a2->f0x78_8;
    v3 = (v3 & 0xffffffffffffff00) | v14;
    if (__builtin_expect(!!(v14 == 1 && a2->f0x6c_8 == 0), 1)) {
        *(uint32_u *)v2 = 0x4144cccd;
    } else if (a2->f0x85_8 == 1) {
        if (a2->f0x0_32 != 4) {
            *(uint32_u *)v2 = 0x40c00000;
        } else {
            *(uint32_u *)v2 = 0x41400000;
        }
    } else {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v15 = a2->f0x0_32;
            if (__builtin_expect(!!(v5 == 0), 0)) {
                if (__builtin_expect(!!(v15 == 4), 0)) {
                    if (v14 != 0) goto L_140920f9a;
                    *(uint32_u *)v2 = 0x41f00000;
                } else {
                    if (a2->f0x7f_8 != 1 || v14 != 0) goto L_140920f9a;
                    *(uint32_u *)v2 = 0x40a00000;
                }
                v4 = 0;
                v5 = 0;
                goto L_b115;
            L_140920f9a:
                if (v6 == 0) {
                    *(uint32_u *)v2 = 0x4144cccd;
                    v4 = 0;
                    v5 = 0;
                    v16 = 0;
                    goto L_b11;
                }
                if (v14 != 0) {
                    v17 = 0x4144cccd;
                } else {
                    v17 = 0x41100000;
                }
                v3 = 0;
                v4 = 0;
                *(uint32_u *)v2 = v17;
                v5 = v3;
                goto L_b59;
            }
            if (v15 == 5) {
                *(uint32_u *)v2 = 0x41400000;
                v4 = 0;
                v5 = 1;
            } else if (v15 != 6) {
                *(uint32_u *)v2 = 0x41a00000;
                v4 = 0;
                v5 = 1;
            } else {
                *(uint32_u *)v2 = 0x41000000;
                v4 = 0;
                v5 = 1;
            }
        L_b115:
            if (v6 == 0) {
                v16 = 0;
                goto L_b11;
            }
            goto L_b59;
        }
        *(uint32_u *)v2 = 0x41000000;
        v4 = 1;
    }
    if (v6 == 0) {
        v16 = 0;
        goto L_b11;
    }
L_b59:
    if (a2->f0x70_8 != 0) {
        v18 = 0x40600000;
        v16 = 1;
        goto L_b20;
    }
    v3 = (v3 & 0xffffffffffffff00) | a2->f0x78_8;
    v16 = 1;
L_b11:
    v19 = ((uint8_t)v3 & 1) != 0;
    if (v19 && a2->f0x6c_8 != 1) {
        v18 = 0x3f800000;
    } else {
        v20 = a2->f0x0_32;
        if (__builtin_expect(!!(a2->f0x85_8 == 1), 0)) {
            v18 = *(uint32_u *)(g_146184748 + ((uint64_t)(v20 == 4) << 2));
        } else if (v4 != 0) {
            v18 = *(uint32_u *)(g_146184740 + ((uint64_t)(v20 == 4) << 2));
            v4 = 1;
        } else if (v5 != 0) {
            if (v20 == 6) {
                v18 = 0x40600000;
                v4 = 0;
            } else if (v20 != 5) {
                v18 = 0x41500000;
                v4 = 0;
            } else {
                v18 = 0x40c00000;
                v4 = 0;
            }
        } else {
            if (v20 == 4) {
                if (!v19) {
                    v18 = 0x41880000;
                    v4 = 0;
                    goto L_b20;
                }
            } else if (a2->f0x7f_8 == 1 && !v19) {
                v18 = 0x40200000;
                v4 = 0;
                goto L_b20;
            }
            if (v16 != 0) {
                if (v19) {
                    v18 = 0x40600000;
                    v4 = 0;
                } else {
                    v18 = 0x40900000;
                    v16 = 1;
                    v4 = 0;
                }
            } else {
                v18 = 0x40600000;
                v4 = 0;
            }
        }
    }
L_b20:
    *(uint32_u *)v1 = v18;
    *(uint32_u *)a4 = 0x40400000;
    if (a2->f0x87_8 == 1 && a2->f0x6c_8 != 1) {
        v21 = 0x3f400000;
    } else if (a2->f0x70_8 == 1) {
        if (v16 != 0) {
            v21 = 0x404ccccd;
        } else {
            v21 = 0x40000000;
        }
    } else {
        v22 = a2->f0x7b_8;
        v23 = v22 == 0;
        if (__builtin_expect(!!(v23), 0)) {
            v24 = a2->f0x6c_8;
            if (a2->f0x78_8 != 1) {
                if (v24 == 0) goto L_140921030;
            } else if (v24 == 0) {
                if (a2->f0x0_32 == 3) {
                    if (a2->f0x77_8 == 0) {
                        v21 = 0x3f800000;
                        *(uint32_u *)a4 = v21;
                        return;
                    }
                    return;
                }
                if (a2->f0x83_8 != 0) {
                    v21 = 0x40800000;
                    *(uint32_u *)a4 = v21;
                    return;
                }
                if (a2->f0x82_8 != 0 || a2->f0x81_8 != 0) {
                    v21 = 0x40600000;
                    *(uint32_u *)a4 = v21;
                    return;
                }
                return;
            }
            if (a2->f0x6e_8 != 1) {
                return;
            }
            if (a2->f0x24_32 > 1 || a2->f0x2c_32 > 1) {
                v21 = 0x40e00000;
                *(uint32_u *)a4 = v21;
                return;
            }
            return;
        }
    L_140921030:
        if (v4 != 0) {
            v21 = 0x3fc00000;
        } else {
            v25 = a2->f0x0_32;
            if (v25 <= 6) {
                switch ((uint64_t)v25) {
                case 0:
                    v21 = 0x3fc00000;
                    goto L_b36;
                case 1:
                    goto L_140921050;
                case 2:
                    if (v22 != 0) {
                        v21 = 0x40200000;
                        goto L_b36;
                    }
                    v21 = 0x40600000;
                    goto L_b36;
                case 3:
                    if (!v23) {
                        v21 = 0x3f8ccccd;
                        goto L_b36;
                    }
                    if (a2->f0x7f_8 != 0) {
                        v21 = 0x3f4ccccd;
                        goto L_b36;
                    }
                    break;
                case 4:
                    if ((uint8_t)v7 != 0) {
                        v21 = 0x3f666666;
                        goto L_b36;
                    }
                    v21 = 0x3fe00000;
                    goto L_b36;
                case 5: case 6:
                    if (a2->f0x77_8 == 0) {
                        v21 = 0x3f333333;
                        goto L_b36;
                    }
                    break;
                default:
                    __unreachable();
                }
                v21 = 0x3fa00000;
                goto L_b36;
            }
        L_140921050:
            v26 = a2->f0x7c_8;
            v27 = v22 | v26;
            if (v26 != 0) {
                v21 = 0x3fa66666;
            } else {
                v21 = 0x40100000;
            }
            if (v27 == 0) {
                if (a2->f0x7f_8 != 0) {
                    v21 = 0x3fc00000;
                } else {
                    v21 = 0x40100000;
                }
            }
        L_b36:
            if (__builtin_expect(!!(a2->f0x77_8 == 1 && a2->f0x84_8 != 1), 0)) {
                v28 = 127;
                v21 = 0x40600000;
            } else {
                v28 = 121;
            }
            if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)a2)) + v28) != 0), 0)) {
                v21 = 0x3f800000;
            }
        }
    }
    *(uint32_u *)a4 = v21;
    return;
}

int32_t sub_140921490(uint64_t a1, uint64_t a2, uint128_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t r12;
    struct s_144f3ea40_0 *rbx;
    uint64_t v1, v4, v5, v6, v8, v11, v13, v23, v26, v28, v47, v50, v54, v76, v77;
    uint32_t v2, v10, v12, v24, v25, v27, v29, v34, v80;
    struct s_140921490_32 *v3;
    struct s_140921490_33 *v7;
    struct s_140921490_34 *v9;
    uint8_t v14, v19, v33, v41, v43, v45, v49, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v68, v69;
    bool v15, v16, v30, v79, v81;
    struct s_140921490_44 *v17;
    struct s_140921490_45 *v18;
    uint128_t v20, v21, v22, v36, v37, v38, v39, v67, v73, v74, v75, v84, v85, v86, v87, v88, v89, v90,
        v91, v92;
    struct s_140921490_36 *v31;
    struct s_140921490_37 *v32;
    struct s_140921490_46 *v35;
    struct s_140921490_38 *v40;
    struct s_140921490_39 *v42;
    struct s_140921490_40 *v44;
    struct s_1409188a0_16 *v46;
    struct s_140efffe0_0 *v48;
    struct s_140921490_41 *v51;
    float v52, v65, v70, v71, v72, v82;
    struct s_140916660_1 *v66;
    struct s_140921490_43 *v78;
    struct s_1453110b0_0 *v83;
    uint128_t local_2c8;
    uint8_t local_2a1;
    uint8_t local_2a0;
    uint8_t local_29f;
    uint8_t local_29e;
    uint8_t local_29d;
    uint8_t local_29c[4];
    uint8_t local_298[8];
    uint32_t local_290;
    uint8_t local_28c[4];
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint8_t local_270[8];
    uint64_t local_268;
    uint64_t local_260;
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
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];

    if (a1 == a2) {
        return 0;
    }
    v1 = a2 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_140921490_32 *)sub_144da10f0(v2);
    v4 = (r12 & 0xffffffffffffff00) | 1;
    local_268 = a4;
    if (v3 == NULL) {
        v5 = a2;
        v6 = 0;
        *(uint64_u *)local_298 = 0;
        v7 = NULL;
    } else {
        rbx = (struct s_144f3ea40_0 *)v3->f0x650_64;
        v7 = (struct s_140921490_33 *)sub_144f3ea40(rbx, 220);
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v8 = sub_144f3ea40(rbx, 1);
            if (v8 != 0) {
                *(uint64_u *)local_298 = (v8 & 0xffffffffffffff00) | 1;
                v5 = __clobbered_rdx;
                v6 = 0;
                v7 = NULL;
            } else {
                if (sub_144f3ea40(rbx, 361) != 0) {
                    v4 = 0;
                    v5 = __clobbered_rdx;
                    v6 = 0;
                    *(uint64_u *)local_298 = 0;
                } else {
                    if (sub_144f3ea40(rbx, 358) == 0) {
                        v6 = (a4 & 0xffffffffffffff00) | (uint8_t)(sub_144f3ea40(rbx, 346) != 0);
                        v5 = __clobbered_rdx;
                        *(uint64_u *)local_298 = 0;
                        v7 = NULL;
                        goto L_b5;
                    }
                    v4 = 0;
                    v5 = __clobbered_rdx;
                    v6 = 0;
                    *(uint64_u *)local_298 = 0;
                }
                v7 = NULL;
            }
        } else {
            v9 = (struct s_140921490_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x660_64)), 251);
            if (__builtin_expect(!!(v9 != NULL), 1)) {
                v10 = v9->f0xd0_32 & 0x1fc0000;
                *(uint64_u *)local_298 = 0;
                if (v10 == 0x180000) {
                    return 0;
                }
                v5 = __clobbered_rdx;
                v6 = 0;
            } else {
                *(uint64_u *)local_298 = 0;
                v5 = __clobbered_rdx;
                v6 = 0;
            }
        }
    }
L_b5:
    v11 = a1 + 156;
    v12 = *(uint32_u *)v11;
    local_260 = v4;
    v13 = sub_144dd79f0(v12);
    if (__builtin_expect(!!(v13 == 0), 1)) {
        return 0;
    }
    v14 = *(uint8_t *)(v13 + 1088);
    v15 = v7 != NULL;
    if (!v15 && v14 != 0) {
        return 0;
    }
    local_2a0 = v14;
    v16 = v7 == NULL;
    if (v16) {
        v17 = (struct s_140921490_44 *)sub_144da10f0(v12);
        if (v17 != NULL) {
            if (sub_144f3ea40(((struct class_146628a10 *)(v17->f0x650_64)), 114) == 0) {
                v5 = __clobbered_rdx;
            } else {
                v18 = (struct s_140921490_45 *)sub_144e23bb0(v2);
                if (v18 != NULL && (v18->f0x10_8 & 3) != 0) {
                    return 0;
                }
                v5 = __clobbered_rdx;
            }
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(v13 + 16) & 2) == 0), 0)) {
        v19 = 0;
    } else {
        local_1d8 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_1d8, local_168);
        v20 = v_fsub32x4(*(uint128_t *)local_168, *(uint128_u *)(v13 + 5568));
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v5 = (uint64_t)local_168;
        v19 = 49.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    }
    v23 = sub_1452654d0(((struct class_1463e5de0 *)(*(uint64_u *)(a2 + 32))));
    local_288 = v13;
    *(uint64_u *)local_270 = v6;
    if ((uint8_t)v23 != 0) {
        v24 = v2;
        v25 = (v13 & 0xffffffffffffff00) | 1;
    } else {
        v25 = (uint32_t)sub_1454d3360(((struct s_1400016d0_33 *)(a2)));
        v24 = *(uint32_u *)v1;
        v5 = __clobbered_rdx;
    }
    local_290 = 0;
    v26 = sub_1401ef030(v24, (v5 & 0xffffffffffffff00) | 1, 0);
    v27 = *(uint32_u *)v1;
    local_29d = v26;
    local_278 = a2;
    v28 = sub_1450b03d0(v27);
    v29 = *(uint32_u *)v11;
    local_29f = v28;
    local_280 = a1;
    local_29e = (uint8_t)sub_1450b03d0(v29);
    v30 = (uint8_t)v25 != 0;
    if (v30) {
        local_290 = (uint32_t)sub_1407b2610(v27);
    }
    v31 = ((struct s_140921490_36 *)(*(ptr_u *)(local_288 + 4584)));
    if (v31 == NULL) {
        *(uint32_u *)local_28c = 0;
    } else {
        *(uint32_u *)local_28c = (uint32_t)sub_1401781c0(v31->f0x2dc_32);
    }
    v32 = (struct s_140921490_37 *)sub_144fa1860(v29);
    if (__builtin_expect(!!(v32 == NULL), 1)) {
        v33 = 0;
    } else {
        a2 = v32->f0xe58_64;
        if (!v15) {
            v34 = (uint32_t)a2 & 0x1000;
            if (v34 != 0) {
                v35 = (struct s_140921490_46 *)sub_144fa1860(v27);
                if (v35 != NULL && (v35->f0xe58_32 >> 12) & 1) {
                    return 0;
                }
                local_1e8 = *(uint128_t *)(local_280 + 112);
                sub_144dc3790(&local_1e8, local_168);
                local_1f8 = *(uint128_t *)(local_278 + 112);
                sub_144dc3790(&local_1f8, &local_238);
                v36 = v_fsub32x4(*(uint128_t *)local_168, local_238);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                if ((a2 >> 12) & 1 && !(as_f32((uint32_t)v39) > 225.0f)) {
                    v24 = v34;
                    a1 = (uint64_t)local_168;
                    goto L_b143;
                }
                if (as_f32((uint32_t)v39) > 225.0f) {
                    return 0;
                }
                a1 = (uint64_t)local_168;
                v33 = v34 >> 12;
                goto L_b21;
            }
            v24 = v34;
        }
        if (!((a2 >> 12) & 1)) {
            v33 = 0;
            goto L_b21;
        }
    L_b143:
        if ((uint8_t)sub_144eb1320(v27) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144e71090(v27) != 0) {
            return 0;
        }
        if (((uint8_t)sub_144e23920(v27) | (uint8_t)v25) != 0) {
            return 0;
        }
        v33 = 1;
    }
L_b21:
    v40 = (struct s_140921490_38 *)sub_144fa1860(v27);
    if (v40 == NULL) {
        v41 = 0;
    } else {
        v41 = (v40->f0xe4a_8 & 0x40) >> 6;
    }
    v42 = (struct s_140921490_39 *)sub_144dd79f0(v27);
    if (v42 == NULL) {
        *(uint32_u *)local_29c = 0;
        v43 = 0;
    } else {
        if ((v42->f0x11_8 & 2) != 0) {
            return 0;
        }
        v44 = (struct s_140921490_40 *)v42->f0x11e8_64;
        if (v44 == NULL) {
            *(uint32_u *)local_29c = 0;
            v43 = 0;
        } else {
            v45 = v44->f0x2a70_8;
            if (__builtin_expect(!!(v45 == 1), 1)) {
                if ((int32_t)v44->f0x2a20_32 > -1 && v44->f0x2a28_8 != 1) {
                    v43 = 0;
                } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v44)) + 0x2a30))) & 7) == 0 || (int32_t)v44->f0x2a4c_32 < 0 || (int32_t)v44->f0x2a44_32 < 0 || v44->f0x2a50_8 == 1) {
                    v43 = v44->f0x2a84_8;
                } else {
                    v43 = 0;
                }
            } else {
                v43 = 0;
            }
            if (v44->f0x276b_8 == 1) {
                if ((v44->f0x108_8 & 1) == 0) {
                    *(uint32_u *)local_29c = 0;
                } else {
                    if (v45 != 0 && ((int32_t)v44->f0x2a20_32 <= -1 || v44->f0x2a28_8 == 1)) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v44)) + 0x2a30))) & 7) == 0) {
                            *(uint32_u *)local_29c = 0;
                            goto L_b30;
                        }
                        if ((int32_t)v44->f0x2a4c_32 < 0) {
                            *(uint32_u *)local_29c = 0;
                            goto L_b30;
                        }
                        if ((int32_t)v44->f0x2a44_32 < 0) {
                            *(uint32_u *)local_29c = 0;
                            goto L_b30;
                        }
                        if (v44->f0x2a50_8 != 0) {
                            *(uint32_u *)local_29c = 0;
                            goto L_b30;
                        }
                    }
                    v46 = (struct s_1409188a0_16 *)sub_1409188a0(v44, local_168);
                    if (!(2.0f > *(float_u *)local_168)) {
                        *(uint32_u *)local_29c = 0;
                    } else {
                        *(uint32_u *)local_29c = ((uint64_t)v46 & 0xffffffffffffff00) | 1;
                    }
                }
            } else {
                *(uint32_u *)local_29c = 0;
            }
        }
    }
L_b30:
    v47 = sub_1401ef030(v29, 0, 0);
    v48 = (struct s_140efffe0_0 *)local_280;
    local_2a1 = v47;
    v49 = 1;
    if ((uint8_t)sub_145406fa0(v48, 1) == 0) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_168))->ctor_5();
        v49 = (uint32_t)sub_1454198e0(((struct s_140341340_1 *)(sub_140922090(((struct s_1403e5eb0_0 *)(local_288)), ((struct class_1461bf888 *)(local_168))))), v48) > 2;
    }
    v50 = sub_140efffe0(v48);
    v51 = (struct s_140921490_41 *)local_278;
    if ((uint8_t)v50 != 0) {
        v52 = 5.0f;
        v53 = local_2a0;
    } else {
        v54 = sub_140efffe0(v51);
        v55 = local_2a0;
        v53 = v55;
        v56 = local_29d;
        if ((uint8_t)v54 != 0) {
            v52 = 5.0f;
        } else {
            v57 = local_29e;
            if (v16 || ((v57 ^ 1) & (uint8_t)v25) == 0 || *(uint32_u *)local_268 != 1) {
                if (v55 != 0 || v41 != 1) {
                    v58 = a5;
                    v59 = local_29f;
                    if (((v19 ^ 1) | (uint8_t)v25 | v58 | v59 | v49) != 1) {
                        v52 = 7.0f;
                    } else if (((v33 ^ 1) | (uint8_t)v25 | v58 | v57) == 0) {
                        if (local_2a1 != 0) {
                            v52 = 3.0f;
                        } else {
                            v52 = 7.0f;
                        }
                    } else {
                        v60 = v56 ^ 1;
                        if (((uint8_t)local_260 | *(uint8_t *)local_29c | (uint8_t)v25 | v60) == 0 && *(uint8_t *)local_298 == 0) {
                            v52 = 0.15f;
                        } else {
                            v61 = (uint8_t)v25 ^ 1;
                            v62 = v43 & v61;
                            v63 = v59 | v62;
                            if (v59 != 0) {
                                v52 = 7.0f;
                            } else {
                                v52 = 5.0f;
                            }
                            v64 = v57 | v63;
                            if (v62 != 0) {
                                v52 = 1.75f;
                            }
                            if (v64 == 0) {
                                if ((((uint8_t)*(uint32_u *)local_28c ^ 1) | (uint8_t)v25) != 1) {
                                    v52 = 2.25f;
                                } else if (((uint8_t)v25 & v49) != 0) {
                                    v52 = 3.5f;
                                } else if ((v56 | v61) == 0) {
                                    v52 = *(float_u *)(g_146171b78 + ((uint64_t)(local_290 == 0) << 2));
                                } else if (v30) {
                                    v52 = 0.5f;
                                } else {
                                    if ((v15 | v60) == 0) {
                                        if (*(uint8_t *)local_298 != 0) {
                                            v52 = 4.5f;
                                        } else {
                                            v52 = 1.75f;
                                        }
                                        if (__builtin_expect(!!(*(uint8_t *)local_270 != 0), 0)) {
                                            v52 = 4.5f;
                                            goto L_b55;
                                        }
                                        goto L_b55;
                                    }
                                    v52 = 4.5f;
                                }
                            }
                        }
                    }
                } else {
                    v52 = 2.0f;
                }
            } else if (v49 != 0) {
                v52 = 3.5f;
            } else {
                v52 = *(float_u *)(g_146171b80 + ((uint64_t)(local_290 == 0) << 2));
            }
        }
    }
    if (!v16) {
        if (*(uint8_t *)(local_288 + 1090) != 0) {
            return 0;
        }
    }
L_b55:
    if (v30) {
        v65 = v52;
    } else {
        v65 = v52 * 3.0f;
    }
    if (v53 == 0) {
        v65 = v52;
    }
    v66 = (struct s_140916660_1 *)local_280;
    local_208 = *(uint128_t *)(((char *)((void *)v66)) + 112);
    sub_144dc3790(&local_208, local_168);
    v67 = *(uint128_t *)(((char *)((void *)v51)) + 112);
    local_218 = v67;
    sub_144dc3790(&local_218, &local_248);
    sub_140916660(&local_258, v66, v51);
    v68 = ((uint8_t)v25 ^ 1) | v15;
    v69 = v68;
    if (v68 == 0) {
        v70 = 0.0f;
    } else {
        v70 = f32_max_x86(0.0f, as_f32((uint32_t)a3));
    }
    v71 = v65 + v70;
    if ((v15 & (uint8_t)v25) == 1) {
        v71 = f32_max_x86(v71, v65 + f32_max_x86(0.0f, v7->f0x128_f32));
    }
    if (v15) {
        v72 = 0.0f;
    } else {
        v72 = 1.0f;
    }
    if (local_2a1 == 0) {
        v72 = 0.0f;
    }
    v73 = local_248;
    v75 = *(uint128_t *)local_168;
    v74 = local_258;
    v76 = sub_140922190(((struct s_1400016d0_33 *)(local_280)), 4.0f);
    if (v30) {
        v77 = ((uint64_t)(sub_14529f640(v51->f0x9c_32)));
        if (v77 == 0) {
            v76 = (uint32_t)v76;
            v78 = (struct s_140921490_43 *)local_288;
        } else {
            v78 = (struct s_140921490_43 *)local_288;
            if (*(uint8_t *)(v77 + 327) == 0) {
                v69 = v68 & (*(uint8_t *)(v77 + 329) ^ 1);
            }
            v76 = (uint32_t)v76;
        }
    } else {
        v78 = (struct s_140921490_43 *)local_288;
    }
    v79 = v69 != 0;
    if (v79) {
        v80 = 0xc0800000;
    } else {
        v80 = 0x80000000;
    }
    v81 = (uint8_t)v76 != 0;
    if (!v81) {
        v80 = 0x80000000;
    }
    if (v79) {
        v82 = -1.0f;
    } else {
        v82 = as_f32(v80);
    }
    if (*(uint8_t *)local_28c == 0) {
        v82 = as_f32(v80);
    }
    if (!v81) {
        v82 = as_f32(v80);
    }
    v83 = (struct s_1453110b0_0 *)v78->f0x13b0_64;
    if (v83 != NULL) {
        local_188 = *(uint128_t *)local_168;
        local_2c8 = 0;
        sub_145419b90(v83, ((struct s_140642130_1 *)(&local_188)), 0, &local_178, __unset(stack_28), __unset(stack_30), 0xffffffff, 0);
        local_198 = local_178;
        ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v83, &local_198,   &v84);
        local_228 = v67;
        sub_144dc3790(&local_228, local_1b8);
        local_2c8 = 0;
        sub_145419b90(v83, ((struct s_140642130_1 *)(local_1b8)), 0, &local_1a8, __unset(stack_28), __unset(stack_30), 0xffffffff, 0);
        local_1c8 = local_1a8;
        ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v83, &local_1c8,   &v85);
        if (as_f32((uint32_t)v85) > f32_max_x86(as_f32(as_u32(v71) ^ 0x80000000), v71)) {
            if (v82 - as_f32((uint32_t)v84) + as_f32((uint32_t)v85) > v72 + v71) {
                return 0;
            }
        }
    }
    v86 = v_fsub32x4(v74, v73);
    v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = rsqrtps(v89);
    v91 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fsub32x4(v75, v73), v86), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90)), 0, 0, 1, 2, 7);
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    return ((uint64_t)v51 & 0xffffffffffffff00) | (uint8_t)(v82 + (v72 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)))) > v71);
}

uint64_t sub_140922090(struct s_14529f360_0 *a1, struct s_140922090_1 *a2)
{
    struct s_140922140_0 *v1;

    v1 = (struct s_140922140_0 *)sub_14529f360(a1, a2->f0x88_8 & 1);
    return sub_1409220c0(v1, a2);
}

uint64_t sub_1409220c0(struct s_140922140_0 *a1, struct s_140922140_1 *a2)
{
    struct s_14047f650_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_14047f650_0 *)sub_140922140(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (uint64_t)&g_14aaf3f98;
    } else {
        v3 = ((uint64_t)(sub_140922100(v1)));
        v2 = v3 != 0 ? v3 + 96 : (uint64_t)&g_14aaf3f98;
    }
    return v2;
}

void *sub_140922100(struct s_14047f650_0 *a1)
{
    void *v1;

    v1 = (void *)sub_14047f650(a1, 0xffffffff);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   != 0) {
            return v1;
        }
    }
    return NULL;
}

void *sub_140922140(struct s_140922140_0 *a1, struct s_140922140_1 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_1451565c0(a2->f0x40_32, a2->f0x58_32) != 0), 0)) {
        return sub_145091c20(a1, a2);
    }
    return (void *)(a1->f0x480_8 != 0 ? (uint64_t)a1 + 104 : 0);
}

int32_t sub_140922190(struct s_140922190_0 *a1, float a2)
{
    struct s_144f02e30_0 *v1;
    struct s_140916320_1 *v2;
    struct s_140922190_32 *v3;
    uint128_t v4;
    uint32_t v5;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_140916320_1 *)sub_144f02e30(v1, 0);
    }
    v3 = (struct s_140922190_32 *)sub_140916320(a1, v2, 0);
    if (v3 != NULL) {
        v4 = sub_140922210(v3->f0x4d8_32);
        v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (a2 > as_f32((uint32_t)v4)) {
            return v5;
        }
        if (a2 > as_f32((uint32_t)sub_140922210(v3->f0x4dc_32))) {
            return v5;
        }
    }
    return 0;
}

float sub_140922210(uint32_t a1)
{
    float v1;

    v1 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1) * 0.001f;
    return v1;
}

void sub_140922230(struct s_140922230_0 *a1, struct s_140922230_1 *a2, struct s_140922230_2 *a3)
{
    uint64_t v1, v9, v12, v13, v14, v17, v18, v31, v35, v45, v46, v47, v91;
    int32_t v2, v6, v7, v8, v34, v95;
    uint128_t v3, v37, v38, v39, v40, v43, v44, v49, v50, v51, v52, v53, v54, v55, v57, v58, v60, v61,
        v62, v65, v66, v69, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v88, v93, v100, v101,
        v102, v103, v104, v105;
    int32_t v4, v15, v24, v26, v27, v28, v30, v59, v64, v67, v70, v82, v85, v90, v96;
    struct s_140922230_33 *v5, *v16, *v32, *v98;
    void *v10, *v11, *v19, *v22, *v23, *v25, *v29, *v36, *v41, *v48, *v56, *v63, *v68, *v83, *v84, *v86,
        *v97, *v99;
    v256_t v20, v21;
    struct s_143540e10_3 *v33;
    bool v42, v92;
    uint8_t v87, v89;
    struct s_140911340_1 *v94;
    uint64_t local_468;
    uint8_t local_460[8];
    uint8_t local_43d[13];
    uint32_t local_42c;
    uint8_t local_428[32];
    uint8_t local_408[32];
    uint8_t local_3e8[64];
    uint128_t local_3a8;
    uint8_t local_398[32];
    uint8_t local_378[73];
    uint8_t local_328[48];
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
    uint8_t local_f8[16];

    v1 = *(uint64_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584);
    v2 = a1->f0x4_32;
    v3 = *(uint128_t *)(((char *)((void *)a3)) + ((uint64_t)(a3->f0x14_32 - 1) << 6) + 32);
    a1->f0xbbf_8 = 0;
    *(uint128_t *)&local_328[32] = v3;
    v4 = a1->f0xbb0_32;
    if (__builtin_expect(!!(v4 != 1), 1)) {
        v5 = (struct s_140922230_33 *)a1->f0xda0_64;
        v6 = a1->f0xcc4_32;
        v7 = v5->f0x4_32;
        if (__builtin_expect(!!(((v7 > v6) & (v6 > 0)) != 1), 1)) {
            v8 = v7;
            v9 = (uint32_t)v2;
        } else if ((int32_t)a1->f0xdac_32 <= v6) {
            v8 = v7;
            v9 = (uint32_t)v2;
        } else {
            *(uint64_u *)&local_428[24] = v1;
            v10 = ((char *)((void *)a1)) + 3496;
            v11 = ((char *)((void *)v5)) + 16;
            *(uint64_u *)&local_43d[5] = (uint32_t)v2;
            v12 = ((uint64_t)(uint32_t)v6 << 4) + ((uint64_t)(uint32_t)v6 << 6);
            v13 = ((uint64_t)(uint32_t)v7 << 4) + ((uint64_t)(uint32_t)v7 << 6);
            v14 = (uint64_t)v5 + v12 + 16;
            if (v12 == v13) {
                v15 = v7;
                v16 = v5;
            } else {
                v17 = v13 - v12;
                v18 = 0;
                do {
                    v19 = (void *)(v14 + v18);
                    v20 = *(v256_u *)v19;
                    v21 = *(v256_u *)(((char *)(v19)) + 32);
                    v22 = ((char *)(v11)) + v18;
                    *(v256_u *)(((char *)(v22)) + 48) = *(v256_u *)(((char *)(v19)) + 48);
                    *(v256_u *)(((char *)(v22)) + 32) = v21;
                    *(v256_u *)v22 = v20;
                    v18 = v18 + 80;
                } while (v17 != v18);
                v15 = v5->f0x4_32;
                v16 = (struct s_140922230_33 *)a1->f0xda0_64;
            }
            v23 = ((char *)((void *)a1)) + 3504;
            v5->f0x4_32 = (uint32_t)((v14 - (uint64_t)v11) >> 4) * 0x33333333 + v15;
            v24 = a1->f0xdac_32;
            v25 = ((char *)(v10)) + (uint64_t)(uint32_t)v6 * 12 + 8;
            memmove(v23, v25, ((uint64_t)(((char *)((void *)a1)) + (uint64_t)v24 * 12 + 3504 - (uint64_t)v25)));
            v1 = *(uint64_u *)&local_428[24];
            v9 = *(uint64_u *)&local_43d[5];
            a1->f0xdac_32 = (uint32_t)(((uint64_t)v25 - (uint64_t)v23) >> 2) * 0x55555555 + v24;
            v26 = v16->f0x4_32;
            a1->f0x1a14_32 = a1->f0x1a14_32 + (v26 - v7);
            v8 = v26;
        }
        if (__builtin_expect(!!(v8 > 31), 1)) {
            return;
        }
        *(uint64_u *)&local_428[24] = v1;
        *(ptr_u *)&local_3e8[48] = a2;
        sub_140513ef0(a1, a2, a3, 0, 0);
        v27 = a1->f0xdac_32;
        v28 = a3->f0x14_32;
        *(uint32_u *)&local_43d[1] = v27;
        local_42c = v27;
        if ((int32_t)v9 < 1) goto L_b65;
        *(ptr_u *)&local_408[16] = ((char *)((void *)a1)) + 3500;
    } else {
        sub_144e2cca0(((struct s_140513ef0_32 *)(a1->f0xda0_64)));
        a1->f0xda8_64 = 32;
        if (v2 < 1) {
            return;
        }
        if (a1->f0xbbe_8 == 1) {
            sub_140513ef0(a1, a2, a3, 0, 1);
        }
        *(uint64_u *)&local_428[24] = v1;
        *(ptr_u *)&local_408[16] = ((char *)((void *)a1)) + 3500;
        sub_140513ef0(a1, a2, a3, 1, 0);
        if (a1->f0xbb9_8 == 0) {
            sub_140513ef0(a1, a2, a3, 0, 0);
        }
        v29 = *(ptr_u *)&local_408[16];
        v28 = a3->f0x14_32;
        *(ptr_u *)&local_3e8[48] = a2;
        v30 = *(uint32_u *)v29;
        *(uint32_u *)&local_43d[1] = v30;
        local_42c = v30;
        v9 = (uint32_t)v2;
    }
    *(uint64_u *)&local_43d[5] = v9;
    *(ptr_u *)&local_408[24] = ((char *)((void *)a1)) + 16;
    *(uint32_u *)&local_3e8[44] = v28 - 1;
    *(ptr_u *)&local_3e8[24] = ((char *)((void *)a1)) + 3008;
    *(ptr_u *)&local_398[24] = ((char *)((void *)a1)) + 3504;
    *(ptr_u *)&local_398[16] = ((char *)((void *)a1)) + 2952;
    *(uint64_u *)&local_3e8[56] = (uint32_t)(v9 + 1);
    *(uint64_u *)&local_328[16] = 0x8000000080000000;
    *(uint64_u *)&local_328[24] = 0x8000000080000000;
    v31 = 1;
    for (;;) {
        v32 = (struct s_140922230_33 *)a1->f0xda0_64;
        v33 = (struct s_143540e10_3 *)(v31 * 80 + *(uint64_u *)&local_408[24]);
        v34 = v32->f0x4_32;
        v35 = (uint32_t)(v34 - 1);
        *(uint64_u *)&local_428[16] = v35;
        v36 = ((char *)((void *)v32)) + v35 * 80 + 16;
        for (;;) {
            sub_143540e10(a1, ((struct s_1400044d0_16 *)(local_428)), a3, ((struct s_140014c20_0 *)(((char *)((void *)v33)) - 80)));
            sub_145149940(((struct s_1402b1050_0 *)(v36)), local_378, 0);
            v37 = *(uint128_t *)local_428;
            v38 = v_fsub32x4(*(uint128_t *)local_378, v37);
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            if (!(1.0000001e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))))) break;
            v31 = v31 + 1;
            if (*(uint64_u *)&local_3e8[56] == v31) {
                if (v34 < 1) goto L_b65;
                v41 = *(ptr_u *)&local_408[16];
                v32->f0x4_32 = *(uint64_u *)&local_428[16];
                *(uint32_u *)v41 = *(uint32_u *)v41 - 1;
                goto L_b65;
            }
            v33 = ((struct s_140014c20_0 *)(((char *)((void *)v33)) + 80));
        }
        if (v31 == *(uint64_u *)&local_43d[5]) {
            if (*(uint32_u *)(((char *)((void *)v33)) - 72) == *(uint32_u *)&local_3e8[44]) break;
        }
        v42 = v31 < 2;
        if (__builtin_expect(!!(v42), 0)) {
            *(uint128_t *)local_398 = 0;
        } else {
            sub_143540e10(a1, ((struct s_1400044d0_16 *)(local_398)), a3, ((struct s_140014c20_0 *)((uint64_t)((uint32_t)v31 - 2) * 80 + *(uint64_u *)&local_408[24])));
        }
        if (v31 >= *(uint64_u *)&local_43d[5]) {
            local_3a8 = 0;
        } else {
            sub_143540e10(a1, ((struct s_1400044d0_16 *)(&local_3a8)), a3, v33);
        }
        if (__builtin_expect(!!(((v31 != *(uint64_u *)&local_43d[5]) | v42) != 0), 1)) {
            if (v42) {
                if (v31 != *(uint64_u *)&local_43d[5] || a1->f0xbb9_8 != 1) {
                    v43 = local_3a8;
                    v44 = *(uint128_t *)local_428;
                    v45 = *(uint64_u *)&local_3e8[24];
                    *(uint8_t *)local_460 = 1;
                    local_468 = v45;
                    local_178 = v43;
                    local_188 = v44;
                    v46 = (uint64_t)&local_188;
                    v47 = (uint64_t)&local_178;
                } else {
                    local_158 = *(uint128_t *)local_428;
                    v48 = *(ptr_u *)&local_3e8[24];
                    v49 = *(uint128_t *)v48;
                    *(uint8_t *)local_460 = 0;
                    local_468 = 0;
                    local_168 = v49;
                    v46 = (uint64_t)&local_168;
                    v47 = (uint64_t)&local_158;
                }
            } else {
                v50 = local_3a8;
                v51 = *(uint128_t *)local_428;
                *(uint8_t *)local_460 = 0;
                local_468 = (uint64_t)local_398;
                local_138 = v50;
                local_148 = v51;
                v46 = (uint64_t)&local_148;
                v47 = (uint64_t)&local_138;
            }
            sub_140515480(a1, local_378, ((void *)(v46)), ((void *)(v47)), local_468, *(uint64_u *)local_460);
            v52 = *(uint128_t *)local_378;
        } else {
            v52 = v_fsub32x4(v37, *(uint128_u *)local_398);
        }
        v53 = *(uint128_t *)&local_328[32];
        *(uint128_t *)local_3e8 = v52 ^ *(uint128_u *)&local_328[16];
        if (v31 != *(uint64_u *)&local_43d[5]) {
            v53 = local_3a8;
        }
        v54 = *(uint128_t *)local_428;
        local_198 = v52;
        local_1a8 = v53;
        local_1b8 = v54;
        sub_140514830(a1, local_378, &local_1b8, &local_1a8, ((uint64_t)(&local_198)), 0);
        v55 = *(uint128_t *)local_378;
        if (v42) {
            v57 = *(uint128_t *)local_428;
            v56 = *(ptr_u *)&local_3e8[24];
            v58 = *(uint128_t *)v56;
            local_1f8 = *(uint128_t *)local_3e8;
            local_218 = v57;
            local_208 = v58;
            sub_140514830(a1, local_3e8, &local_218, &local_208, ((uint64_t)(&local_1f8)), 1);
            v59 = 0;
        } else {
            v60 = *(uint128_t *)local_398;
            v61 = *(uint128_t *)local_428;
            local_1c8 = *(uint128_t *)local_3e8;
            local_1d8 = v60;
            local_1e8 = v61;
            sub_140514830(a1, local_3e8, &local_1e8, &local_1d8, ((uint64_t)(&local_1c8)), 0);
            v59 = 0x3cf5c28f;
        }
        v62 = *(uint128_t *)local_428;
        v63 = ((char *)((void *)v33)) - 72;
        v64 = *(uint32_u *)v63;
        local_228 = v55;
        local_238 = v62;
        sub_140514a60(local_378, a3, &local_238, &local_228, v64, 1);
        v65 = *(uint128_t *)local_428;
        v67 = *(uint32_u *)v63;
        v66 = *(uint128_t *)local_378;
        local_258 = v65;
        local_248 = *(uint128_t *)local_3e8;
        sub_140514a60(local_3e8, a3, &local_258, &local_248, v67, 0);
        *(uint64_u *)&local_3e8[32] = *(uint32_u *)*(uint64_u *)&local_408[16];
        v68 = *(ptr_u *)&local_408[24];
        *(uint32_u *)&local_428[16] = *(uint32_u *)(v42 ? *(uint64_u *)&local_398[16] : (uint64_t)v68 + (uint64_t)((uint32_t)v31 - 2) * 80 + 8);
        sub_145149940(((struct s_1402b1050_0 *)(v36)), local_378, 1);
        sub_145149940(((struct s_1402b1050_0 *)(v36)), local_408, 0);
        *(uint128_t *)local_328 = v_fsub32x4(*(uint128_t *)local_378, *(uint128_u *)local_408);
        sub_145149940(((struct s_1402b1050_0 *)(v36)), local_f8, 0);
        v69 = *(uint128_t *)local_428;
        v70 = *(uint32_u *)&local_428[16];
        *(ptr_u *)&local_428[16] = a3;
        local_268 = v69;
        if ((uint8_t)sub_1411c77e0(a3, &local_268, local_3e8, local_f8, ((uint64_t)(local_328)), v70, v59) == 0) {
            v71 = *(uint128_t *)local_3e8;
            v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = rsqrtps(v74);
            v76 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v74), v_fmul32x4(v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v71), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75)), u128(0x3c23d70b00000000, 0x3c23d70b3c23d70b));
            *(uint128_t *)local_3e8 = v76;
            sub_145149940(((struct s_1402b1050_0 *)(v36)), local_378, 1);
            sub_145149940(((struct s_1402b1050_0 *)(v36)), local_408, 0);
            v77 = v_fsub32x4(*(uint128_t *)local_378, *(uint128_u *)local_408);
            v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = rsqrtps(v80);
            sub_145149940(((struct s_1402b1050_0 *)(v36)), local_378, 0);
            local_278 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v80), v_fmul32x4(v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v77), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81)), u128(0x3c23d70b00000000, 0x3c23d70b3c23d70b)), *(uint128_u *)local_378);
            sub_1405147d0(((struct s_1402b1050_0 *)(v36)), &local_278);
        } else {
            sub_145149940(((struct s_1402b1050_0 *)(v36)), local_378, 0);
            local_288 = v_fadd32x4(*(uint128_t *)local_378, *(uint128_u *)local_328);
            ((uint64_t (*)(FD_ANYARGS))sub_1405147d0)(v36, &local_288, 0);
            v76 = *(uint128_t *)local_3e8;
        }
        v82 = *(uint64_u *)&local_3e8[32];
        v83 = *(ptr_u *)&local_398[24];
        a3 = ((struct s_14047f840_33 *)(*(ptr_u *)&local_428[16]));
        local_298 = v_fadd32x4(v37, v76);
        v84 = ((char *)(v83)) + (uint64_t)(v82 - 1) * 12;
        sub_1411c7780(((struct s_1402b1050_0 *)(v36)), &local_298);
        local_2a8 = *(uint128_t *)local_428;
        sub_1411c77b0(((struct s_1402b1050_0 *)(v36)), &local_2a8);
        v85 = *(uint32_u *)v63;
        v86 = ((char *)(v84)) + 4;
        *(uint32_u *)v86 = v85;
        v87 = *(uint8_t *)(((char *)((void *)v33)) - 77);
        if (v87 == 1) {
            a1->f0x1a14_32 = *(uint32_u *)(a1->f0xda0_64 + 4) - 1;
        }
        if (__builtin_expect(!!(v31 != *(uint64_u *)&local_43d[5]), 0)) {
            if (*(int32_u *)&local_43d[1] <= 31) {
                *(uint8_t *)&local_3e8[32] = v87;
                sub_144e2cc80(((struct s_1402b1050_0 *)(local_378)));
                v88 = *(uint128_t *)local_428;
                *(uint32_u *)&local_408[4] = 0xffffffff;
                *(uint8_t *)&local_378[72] = 4;
                *(uint8_t *)&local_408[10] = 0;
                local_2b8 = v88;
                sub_140514800(((struct s_1402b1050_0 *)(local_378)), &local_2b8);
                local_2c8 = v_fadd32x4(v37, v66);
                sub_1405147d0(((struct s_1402b1050_0 *)(local_378)), &local_2c8);
                *(uint32_u *)local_408 = v85;
                v89 = *(uint8_t *)&local_3e8[32];
                *(uint8_t *)&local_408[9] = *(uint8_t *)(((char *)((void *)v33)) - 78);
                v90 = *(uint32_u *)(((char *)((void *)v33)) - 76);
                v91 = *(uint64_u *)&local_43d[5];
                v92 = v89 != 0;
                *(uint8_t *)&local_408[8] = v92 ? 1 : v90;
                if (v92 || ((uint8_t)v90 & 1) != 0) {
                    *(uint8_t *)(((char *)(v84)) + 8) = 1;
                    if (v31 < v91) {
                        *(uint32_u *)v86 = *(uint32_u *)(*(uint64_u *)&local_408[24] + v31 * 80 + 8);
                    }
                }
                if (!v42) {
                    v93 = *(uint128_t *)local_428;
                    v94 = ((struct s_140280e60_34 *)(*(ptr_u *)&local_428[24]));
                    *(uint8_t *)local_43d = 0;
                    local_2d8 = v66;
                    local_2e8 = v53;
                    local_2f8 = v93;
                    if ((uint8_t)sub_14202bf60(a1, a3, v94, &local_2f8, ((uint64_t)(&local_2e8)), ((uint64_t)(&local_2d8)), ((uint64_t)(v84)), ((uint64_t)(&local_42c)), ((uint64_t)(local_43d))) != 0) {
                        a1->f0xbbf_8 = 1;
                    }
                    if (*(uint8_t *)local_43d == 1) {
                        *(uint8_t *)(((char *)(v84)) + 10) = 1;
                    }
                    v95 = local_42c;
                    *(uint32_u *)&local_43d[1] = v95;
                    if (v95 > 31) break;
                }
                v96 = *(uint32_u *)&local_43d[1] + 1;
                *(uint32_u *)&local_43d[1] = v96;
                local_42c = v96;
                if ((uint8_t)sub_140514990(((struct s_140514990_0 *)(a1)), local_378, ((struct s_14001b020_1 *)(local_408))) == 0) break;
                goto continue_140922e3d;
            }
        }
        if (v31 == *(uint64_u *)&local_43d[5]) break;
        return;
    continue_140922e3d:
        v31 = v31 + 1;
        if (v31 == *(uint64_u *)&local_3e8[56]) break;
    }
L_b65:
    v97 = *(ptr_u *)&local_428[24];
    if (v97 != NULL) {
        sub_1411c7180(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_3e8[48])), a3, v97);
    }
    v98 = (struct s_140922230_33 *)a1->f0xda0_64;
    if ((int32_t)v98->f0x4_32 < 1) {
        return;
    }
    v99 = ((char *)((void *)v98)) + 16;
    local_108 = 0;
    local_128 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    if ((uint8_t)sub_144e2f3b0(((struct s_1402b1050_0 *)(v99)), &local_108, &local_128, local_428, 0) == 0) {
        return;
    }
    sub_145149940(((struct s_1402b1050_0 *)(v99)), local_378, 1);
    sub_145149940(((struct s_1402b1050_0 *)(v99)), local_408, 0);
    v100 = v_fsub32x4(*(uint128_t *)local_378, *(uint128_u *)local_408);
    sub_145149940(((struct s_1402b1050_0 *)(v99)), &local_118, 0);
    v101 = v_fsub32x4(*(uint128_t *)local_428, local_118);
    v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = rsqrtps(v104);
    *(uint128_t *)(((char *)((void *)a1)) + 3088) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v104), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v101), v100);
    return;
}

void sub_140923010(struct s_140923010_0 *a1, struct s_140923010_1 *a2, struct s_140923010_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v2;
    void *v10;
    float v11, v12, v13;

    if (a1->f0xb6e_8 != 1) {
        v1 = 0;
    } else {
        v2 = (uint32_t)*(uint8_t *)(((char *)((void *)a3)) + ((uint64_t)a1->f0xb88_32 << 6) + 82) << 4;
        v3 = sub_1406d8a90(a2->f0x9c_32);
        v4 = cosf(v3);
        v5 = v_shuffle32x4(as_u128(sinf(v3)) ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 4, -1, -1);
        ((uint64_t (*)(FD_ANYARGS))sub_1409068f0)(a2,   &v6);
        v7 = (uint128_t)as_u32(f32_min_x86(2.0f, as_f32((uint32_t)v6)));
        v8 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v5, *(uint128_u *)(g_1466dea90 + v2)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v1 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    }
    v10 = ((char *)((void *)a3)) + ((uint64_t)a1->f0xb88_32 << 6);
    v11 = (as_f32((uint32_t)v1) + a1->f0xb90_f32) / (((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v10)) + 79) + (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v10)) + 78)) * 0.0625f);
    v12 = *(float_u *)&g_14a94fd00;
    v13 = as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v11 < v12), 0, 32), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a94fd04, v11))));
    if (a1->f0xb65_8 == 0) {
        v13 = (as_f32((uint32_t)sub_140f7c5d0(a3, a3->f0x14_32 - 1)) + v13) * 0.5f;
    }
    a1->f0x1a20_f32 = v13;
    return;
}

uint64_t sub_140923160(struct s_140923160_0 *a1, uint32_t a2, float a3, uint32_t a4, uint64_t a5)
{
    struct s_140923160_33 *v1;
    int32_t v2, v3, v13, v14, v17, v19, v21, v28, v29, v32, v33;
    void *v4, *v5, *v7, *v8, *v10, *v31, *v35, *v37;
    uint64_t v6, v9, v11, v12, v16, v30, v34, v36;
    bool v15, v18, v23, v27;
    int64_t v20, v22, v24, v25, v26;
    uint8_t local_52;
    uint8_t local_51;
    uint8_t local_50[8];
    uint32_t local_44;

    v1 = (struct s_140923160_33 *)a5;
    local_44 = as_u32(a3);
    v2 = a4 + *(uint32_u *)&g_14abbef40;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = v4;
        v6 = 0;
        do {
            if (*(uint32_u *)v5 != a2) goto continue_1409231a6;
            v7 = ((char *)(v4)) + (uint64_t)(uint32_t)v6 * 12;
            v8 = ((char *)(v7)) + 4;
            *(uint32_u *)v8 = (*(uint32_u *)v8 & 0x80000000) | (v2 & 0x7fffffff);
            v9 = a2;
            v10 = ((char *)(v7)) + 8;
            *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfe;
            v11 = sub_14046e530(v1, v9, 0, 0);
            v12 = sub_14017c310(((struct s_14004d4a0_0 *)(v1)), v9, &local_44, 0x8000);
            if ((uint8_t)v11 != 0) {
                return v12;
            }
            v13 = v1->f0x4088_32;
            for (;;) {
                if (__builtin_expect(!!((v13 & 0x10000ff) == 0), 1)) {
                    v14 = atomic_cas32((uint64_t)&v1->f0x4088_32, v13, v13 | 0x1000000);
                    v15 = v13 == v14;
                    if (v13 == v14) {
                        sub_140438010(v1->f0x13d0_32, ((void *)(v1->f0x13e0_64)), v9);
                        return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v1)) + 0x4088)))));
                    }
                    v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                } else {
                    v16 = v13;
                    v17 = atomic_cas32((uint64_t)&v1->f0x4088_32, v13, v13 + 0x10000);
                    v18 = v13 == v17;
                    if (v13 != v17) {
                        v13 = v18 ? v16 : (uint64_t)v17;
                        continue;
                    }
                    v19 = ((uint32_t)v1->f0x4098_64 >> 7) & 0xffffff;
                    v20 = v1->f0x4098_64;
                    v21 = v19;
                    while (v21 != 0) {
                        if (__builtin_expect(!!(v20 < 4294967296), 0)) {
                            pause();
                            v20 = v1->f0x4098_64;
                        } else {
                            v22 = atomic_cas64((uint64_t)&v1->f0x4098_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                            v23 = v20 == v22;
                            v24 = v23 ? v20 : v22;
                            if (v20 == v24) goto L_b30;
                            v20 = v24;
                        }
                        v21 = v21 - 1;
                    }
                    v25 = v1->f0x4098_64;
                    do {
                        *(uint64_u *)local_50 = v25;
                        for (; v25 <= 4294967295; v25 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 0x4098, 1, local_50) != 0) goto L_b30;
                        }
                        v26 = atomic_cas64((uint64_t)&v1->f0x4098_64, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                        v27 = v25 == v26;
                        v25 = v27 ? v25 : v26;
                    } while (*(uint64_u *)local_50 != (uint64_t)v25);
                L_b30:
                    v13 = v16;
                }
            }
        continue_1409231a6:
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 12;
        } while (v3 != v6);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_52 = 24;
    sub_14017c310(((struct s_14004d4a0_0 *)(v1)), a2, &local_44, 0x8000);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_51 = 1;
    sub_14088fa20(((struct s_14004d4a0_0 *)(v1)), a2, ((uint64_t)(sub_14399eff0)), a1, ((uint64_t)(&local_52)), ((uint64_t)(&local_51)));
    v28 = a1->f0x4_32;
    v29 = v2 & 0x7fffffff;
    if (v28 != a1->f0x0_32) {
        v30 = v28;
        v31 = (void *)a1->f0x8_64;
    } else {
        v32 = (v28 > 1 ? v28 >> 1 : 1) + v28;
        if (v32 < 5) {
            v33 = v28;
            v31 = ((char *)((void *)a1)) + 16;
        } else {
            v31 = (void *)sub_144d9c140(4, ((uint64_t)v32 << 2) + ((uint64_t)v32 << 3));
            v33 = a1->f0x4_32;
        }
        if (v33 != 0) {
            v34 = v33;
            memcpy(v31, ((void *)(a1->f0x8_64)), (v34 << 2) + (v34 << 3));
        }
        v35 = (void *)a1->f0x8_64;
        if (((v35 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v35)) == 0) {
            sub_144d9c130(((uint64_t)(v35)));
        }
        a1->f0x8_64 = (uint64_t)v31;
        a1->f0x0_32 = v32;
        v30 = a1->f0x4_32;
    }
    a1->f0x4_32 = v30 + 1;
    v36 = (uint32_t)v30;
    v37 = ((char *)(v31)) + v36 * 12;
    *(uint32_u *)v37 = a2;
    *(uint32_u *)(((char *)(v37)) + 4) = v29;
    *(uint8_t *)(((char *)(v37)) + 8) = 0;
    *(uint16_u *)(((char *)(v37)) + 9) = *(uint16_u *)local_50;
    *(uint8_t *)(((char *)(v37)) + 11) = *(uint8_t *)&local_50[2];
    return v36 * 3;
}

int8_t sub_140923490(struct s_140923490_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_140923490_33 *v1;
    struct s_140923490_34 *v2;
    struct s_140923490_35 *v3;
    float v4, v6, v10, v15, v16, v19, v40, v41, v42, v84, v85, v87, v100;
    uint128_t v5, v11, v12, v14, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v44, v45, v46, v48, v49, v50, v51, v52, v55, v56, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v86, v88, v90, v91, v92, v93, v94, v95, v96;
    uint32_t v7, v8, v17, v47, v57, v60;
    int32_t v9, v59, v99;
    uint8_t v13, v53, v58;
    uint64_t v18, v54, v89;
    bool v43;
    v256_t v97;
    void *v98;
    uint8_t local_71d;
    uint32_t local_71c;
    uint128_t local_718;
    uint64_t local_700;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint8_t local_6d8[192];
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint8_t local_598[145];
    uint8_t local_4f8[32];

    v1 = (struct s_140923490_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = (struct s_140923490_34 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140923490_35 *)v1->f0x13b0_64;
    sub_140924540(a1, ((struct s_140924540_1 *)(local_598)));
    v4 = *(float_u *)&local_598[80];
    if (__builtin_expect(!!(*(float_u *)&g_14a94fbac * 0.017453292f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4) || v3 == NULL), 1)) {
        return 0;
    }
    v5 = *(uint128_t *)&local_598[16];
    v6 = *(float_u *)&g_14a94fbb0;
    v7 = v3->f0x14_32;
    v8 = (int16_t)v2->f0x28f8_16;
    local_5a8 = v5;
    v9 = (uint32_t)sub_1454400d0(v3, &local_5a8, v8, v7, 1);
    if (v9 == -1) {
        return 0;
    }
    *(uint32_u *)&local_6d8[4] = 0;
    *(v256_u *)&local_6d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_6d8[32] = v256(0, 0, 0, 0);
    local_5b8 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_5b8, &local_5d8);
    if (__builtin_expect(!!(v9 < 0), 0)) {
        return 0;
    }
    v10 = *(float_u *)&g_14a94fba8;
    local_700 = a3;
    if (!(v10 > 0.0f)) {
        return 0;
    }
    v11 = *(uint128_t *)local_598;
    v12 = *(uint128_t *)&local_598[32];
    v13 = *(uint8_t *)&local_598[144];
    v14 = (uint128_t)as_u32(v6 * v6);
    *(uint128_t *)&local_6d8[144] = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    local_6f8 = *(uint128_t *)&local_598[64];
    v15 = *(float_u *)&local_598[96];
    *(uint128_t *)&local_6d8[160] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v15) & 0x3f800000);
    *(uint128_t *)&local_6d8[176] = *(uint128_t *)&local_598[112];
    *(uint128_t *)&local_6d8[128] = local_5d8;
    local_71c = *(uint32_u *)&local_598[128];
    *(uint64_u *)&local_6d8[112] = 0x100000001;
    *(uint64_u *)&local_6d8[96] = 0xffffffffffffffff;
    *(uint64_u *)&local_6d8[120] = 0x100000001;
    *(uint64_u *)&local_6d8[104] = 0xffffffffffffffff;
    v16 = 0.0f;
    v17 = v9;
    v18 = ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
    do {
        if (*(uint8_t *)&g_14a94fbb8 == 1) {
            v19 = v4 * *(float_u *)&g_14a94fba0;
            v20 = (uint128_t)as_u32(v19 * 0.63661975f);
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = v_ftosi_rtz32x4(v_fadd32x4(v21, (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v23 = v_sitof32x4(v22);
            v24 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v23, v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0)));
            v25 = v_fmul32x4(v24, v24);
            v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v27 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
            v28 = v22 & u128(0x100000001, 0x100000001);
            v29 = v_select32x4(v_eq32x4(v28, 0), v27, v26);
            v30 = v_select32x4(v_sub32x4(0, v28), v27, v26);
            v31 = v_fmul32x4(v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v11);
            v32 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v22, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v11);
            v33 = v_shuffle32x4(v32, v32, 1, 0, 7, 7);
            v34 = v_fadd32x4(v31, v33);
            v11 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v33, v31), v34, 0, 4, 1, 5), v_shuffle32x4(v11, v34, 2, 1, 5, 7), 2, 1, 4, 6);
        }
        v35 = *(uint32_u *)&g_14a94fba0;
        v36 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v11);
        v5 = v_fadd32x4(v5, v36);
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v37 = v_shuffle32x4(v_fmul32x4(v12, v5), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = as_f32((uint32_t)v39) + as_f32(local_71c);
            v41 = as_f32((uint32_t)*(uint128_t *)&local_6d8[160]);
            v42 = as_f32((uint32_t)v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v40) & 0x3f800000));
            v43 = f32_unordered(v41, v42);
            if (f32_lessgreater(v41, v42) || v43) {
                return 0;
            }
        }
        if (v16 > 0.0f && (v44 = v_shuffle32x4(v_fmul32x4(v5, local_6f8), 0, 0, 1, 2, 7), v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), (v_fcmp_olt32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), *(uint128_u *)&local_6d8[176]), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
            return 0;
        }
        v46 = *(uint128_t *)&local_598[16];
        *(uint32_u *)local_6d8 = v17;
        local_6e8 = v36;
        local_5e8 = v46;
        if ((uint8_t)sub_140923f60(v3, &local_5e8, &local_6e8, ((uint64_t)(&local_5c8)), v17, ((uint64_t)(local_6d8))) != 0) {
            v47 = *(uint32_u *)&local_6d8[4];
            if (((v47 - 1 > 1) & ((v47 != 4) | (uint8_t)v18)) == 0) {
                local_718 = v12;
                sub_1405a6a00(((struct s_1405a6a00_0 *)(v2)), ((struct s_1405a6a00_1 *)(local_4f8)), 0);
                if (__builtin_expect(!!(*(uint32_u *)&local_4f8[4] == 0), 1)) {
                    v48 = 0;
                } else {
                    v48 = *(uint128_t *)&local_4f8[16];
                }
                v49 = local_5c8;
                v50 = v_fsub32x4(v48, v49);
                v51 = v_fmul32x4(v50, v50);
                v52 = (uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = movemask32x4(v_fcmp_olt32x4(*(uint128_t *)&local_6d8[144], v_shuffle32x4(v52, v52, 0, 0, 0, 0)));
                v54 = sub_1450b0320(v2, 0);
                v55 = v_fsub32x4(*(uint128_t *)&local_6d8[128], v49);
                *(uint128_t *)&local_6d8[80] = v55;
                if ((uint8_t)v54 != 0) {
                    v56 = v_fmul32x4(v55, v55);
                    v12 = local_718;
                    if (0.122499995f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)))) goto L_b15;
                } else {
                    v12 = local_718;
                }
                if (v53 != 0) {
                    if (*(uint8_t *)&g_14a94fbbb == 1) {
                        v57 = *(uint32_u *)local_6d8;
                        v58 = 1;
                        local_71d = v18;
                        v59 = v57 + 1;
                        if (v59 < (int32_t)v3->f0x14_32) {
                            v60 = *(uint32_u *)&local_6d8[4];
                            if (v60 - 1 > 1) {
                                v18 = v60;
                            } else {
                                sub_1452e7790(v3, (uint32_t)v59, local_4f8, &local_5f8, 0);
                                sub_1452e7790(v3, v57, &local_608, &local_618, 0);
                                if (v60 == 2) {
                                    v61 = *(uint128_t *)&local_6d8[112];
                                    v62 = v_sitof32x4(v61);
                                    v63 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v62, v_fmuladd32x4(v62, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
                                    v64 = v_fmul32x4(v63, v63);
                                    v65 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v66 = v_fmuladd32x4(v_fmul32x4(v64, v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
                                    v67 = v61 & u128(0x100000001, 0x100000001);
                                    v68 = v_select32x4(v_eq32x4(v67, 0), v66, v65);
                                    v69 = v_select32x4(v_sub32x4(0, v67), v66, v65);
                                    v70 = v_fsub32x4(local_5f8, local_618);
                                } else {
                                    v61 = *(uint128_t *)&local_6d8[96];
                                    v71 = v_sitof32x4(v61);
                                    v72 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v71, v_fmuladd32x4(v71, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
                                    v73 = v_fmul32x4(v72, v72);
                                    v74 = v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v75 = v_fmuladd32x4(v_fmul32x4(v73, v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v72);
                                    v76 = v61 & u128(0x100000001, 0x100000001);
                                    v68 = v_select32x4(v_eq32x4(v76, 0), v75, v74);
                                    v69 = v_select32x4(v_sub32x4(0, v76), v75, v74);
                                    v70 = v_fsub32x4(*(uint128_t *)local_4f8, local_608);
                                }
                                v77 = local_6f8;
                                v18 = *(uint64_u *)atan2f;
                                v78 = v77 ^ u128(0x8000000080000000, 0x8000000080000000);
                                *(uint128_t *)&local_6d8[64] = v_shuffle32x4(v77, v77, 1, 1, 3, 3);
                                v79 = v_fmul32x4(v_select32x4(v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), v70);
                                v80 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v61, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)), v70);
                                v81 = (uint32_t)v80;
                                v82 = v_fsub32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v79);
                                v83 = ((fn_t)v18)(v_shuffle32x4(v82, v82, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), insert128(v79, as_u32(as_f32((uint32_t)v79) + as_f32((uint32_t)v_shuffle32x4(v80, v80, 1, 1, 3, 3))), 0, 32), &local_608, &local_618);
                                v84 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v18))(v78, *(uint128_t *)&local_6d8[64])) - as_f32((uint32_t)v83);
                                v85 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v84), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                                v86 = fmodf(v85 + v84, 6.2831855f);
                                v87 = as_f32((uint32_t)v86) - v85;
                                v88 = v_select32x4(insert128(v86, (uint32_t)-(int32_t)(v87 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v86, as_u32(v87), 0, 32));
                                v58 = !(1.9147964f > f32_max_x86(as_f32((uint32_t)(v88 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v88)));
                                v12 = local_718;
                            }
                        }
                        v18 = (v18 & 0xffffffffffffff00) | local_71d;
                        if (v58 == 0) goto L_b15;
                        v89 = (uint32_t)*(uint8_t *)(((char *)((void *)v3)) + ((uint64_t)v57 << 6) + 82) << 4;
                        v90 = *(uint128_t *)(g_1466dea90 + v89);
                        v91 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v90);
                        v92 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v90);
                        v93 = v_shuffle32x4(v91, v91, 1, 0, 7, 7);
                        v94 = *(uint32_u *)(g_1466dea98 + v89);
                        v95 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v93, v92), v_fadd32x4(v92, v93), 0, 4, 1, 5), v_shuffle32x4(v94, v94, 0, 0, 0, 0), 2, 1, 4, 7), *(uint128_u *)&local_6d8[80]), 0, 0, 1, 2, 7);
                        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)))) goto L_b15;
                    }
                    v97 = *(v256_u *)local_6d8;
                    v98 = (void *)local_700;
                    *(v256_u *)(((char *)(v98)) + 32) = *(v256_u *)&local_6d8[32];
                    *(v256_u *)v98 = v97;
                    return 1;
                }
            }
        }
    L_b15:
        v99 = *(uint32_u *)local_6d8;
        *(uint128_t *)&local_598[16] = v5;
        if (v99 < 0) {
            return 0;
        }
        v100 = v16 + *(float_u *)&g_14a94fba0;
        v16 = v100;
        v17 = v99;
    } while (*(float_u *)&g_14a94fba8 > v16);
    return 0;
}

int8_t sub_140923f60(struct s_140923f60_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t rsi;
    uint32_t v1, v5, v11, v15, v20, v23, v26, v39;
    int32_t v2, v9;
    uint128_t v3, v4, v12, v13, v17, v18, v21, v24, v25, v27, v28, v31, v33, v34, v35, v37, v42, v43;
    void *v6, *v7, *v10, *v22, *v47, *v48;
    uint64_t v8, v19, v29, v36, v38, v44;
    uint8_t v14, v16, v41;
    float v30, v32;
    struct s_140923f60_36 *v40;
    struct s_140923f60_37 *v45;
    struct s_140923f60_35 *v46;
    uint8_t local_278[144];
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

    v1 = a5;
    if ((int32_t)v1 < 0) {
        return 0;
    }
    v2 = a1->f0x14_32;
    if (v2 <= (int32_t)v1) {
        return 0;
    }
    if (v2 < 2) {
        return 0;
    }
    v3 = *(uint128_t *)a2;
    v4 = v_fadd32x4(v3, *(uint128_u *)a3);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        rsi = a4;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_t *)&local_278[80] = 0;
    }
    v5 = v2 - 1;
    *(uint32_u *)&local_278[60] = v5;
    if (v5 <= v1) {
        return 0;
    }
    *(uint64_u *)&local_278[72] = a4;
    v6 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)&local_278[128] = v4;
    *(ptr_u *)&local_278[120] = a2;
    *(ptr_u *)&local_278[104] = a3;
    v7 = *(ptr_u *)&local_278[72];
    *(uint64_u *)&local_278[112] = (uint32_t)(v2 - 2);
    v8 = v1;
    v9 = v1;
    do {
        v10 = ((char *)(v6)) + ((uint64_t)(uint32_t)v8 << 6);
        v11 = *(uint8_t *)(((char *)(v10)) + 47);
        v12 = *(uint128_t *)v10;
        v13 = *(uint128_t *)(((char *)(v10)) + 64);
        v14 = *(uint8_t *)(((char *)(v10)) + 46);
        *(uint32_u *)&local_278[68] = *(uint8_t *)(((char *)(v10)) + 111);
        v15 = *(uint8_t *)(((char *)(v10)) + 50);
        *(uint32_u *)&local_278[64] = v11;
        v16 = *(uint8_t *)(((char *)(v10)) + 110);
        v17 = *(uint128_t *)(g_1466dea90 + (v15 << 4));
        v18 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)(v10)) + 114) << 4));
        v19 = (uint64_t)local_278 + ((uint64_t)((uint32_t)v8 >> 5) << 2) + 80;
        *(uint32_u *)v19 = *(uint32_u *)v19 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
        if (__builtin_expect(!!((uint32_t)v8 == 0), 1)) {
            rsi = (rsi & 0xffffffffffffff00) | 1;
        } else if ((int32_t)v8 > v9) {
            v20 = v8 - 1;
            rsi = (rsi & 0xffffffffffffff00) | (uint8_t)!((*(uint32_u *)(local_278 + ((uint64_t)(v20 >> 5) << 2) + 80) >> (v20 & 0x1f)) & 1);
        } else {
            rsi = 0;
        }
        v21 = *(uint128_t *)&local_278[128];
        v22 = *(ptr_u *)&local_278[120];
        v23 = v8 + 1;
        v24 = (uint128_t)as_u32(0.0625f * (float)(int32_t)(uint32_t)v14);
        local_118 = v21;
        v25 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v12);
        v26 = ((uint32_t)1 << ((uint8_t)v23 & 0x1f)) & *(uint32_u *)(local_278 + ((uint64_t)(v23 >> 5) << 2) + 80);
        local_108 = v25;
        v27 = (uint128_t)as_u32(0.0625f * (float)(int32_t)(uint32_t)v16);
        v28 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v13);
        local_f8 = v28;
        local_128 = *(uint128_t *)v22;
        v29 = sub_14516ad30(((struct s_140005030_32 *)(&local_128)), ((struct s_140005030_32 *)(&local_118)), ((struct s_140005030_32 *)(&local_108)), ((struct s_140005030_32 *)(&local_f8)), ((uint64_t)(v7)), 0);
        if ((uint8_t)v29 == 0) {
            v30 = (float)*(int32_u *)&local_278[64];
            local_158 = v21;
            v31 = (uint128_t)as_u32(0.0625f * v30);
            v32 = (float)*(int32_u *)&local_278[68];
            v33 = v_fmuladd32x4(v17, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v12);
            local_148 = v33;
            v34 = (uint128_t)as_u32(0.0625f * v32);
            v35 = v_fmuladd32x4(v18, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v13);
            local_138 = v35;
            local_168 = *(uint128_t *)v22;
            v36 = sub_14516ad30(((struct s_140005030_32 *)(&local_168)), ((struct s_140005030_32 *)(&local_158)), ((struct s_140005030_32 *)(&local_148)), ((struct s_140005030_32 *)(&local_138)), ((uint64_t)(v7)), 0);
            if (__builtin_expect(!!((uint8_t)v36 == 0), 1)) {
                if ((uint8_t)rsi != 0) {
                    v37 = v_fadd32x4(v17, v17);
                    local_198 = v21;
                    local_178 = v_fadd32x4(v33, v37);
                    local_188 = v_fsub32x4(v25, v37);
                    local_1a8 = *(uint128_t *)v22;
                    v38 = sub_14516ad30(((struct s_140005030_32 *)(&local_1a8)), ((struct s_140005030_32 *)(&local_198)), ((struct s_140005030_32 *)(&local_188)), ((struct s_140005030_32 *)(&local_178)), ((uint64_t)(v7)), 0);
                    if ((uint8_t)v38 != 0) {
                        if ((int32_t)v8 > 0) {
                            v39 = (uint32_t)v8 - 1;
                            goto continue_b17;
                        }
                        v40 = (struct s_140923f60_36 *)a6;
                        v41 = 1;
                        if (v40 == NULL) {
                            return v41;
                        }
                        v40->f0x0_64 = 0x300000000;
                        *(uint128_t *)(((char *)((void *)v40)) + 16) = v25;
                        *(uint128_t *)(((char *)((void *)v40)) + 32) = v33;
                        v42 = *(uint128_t *)v7;
                        *(uint128_t *)(((char *)((void *)v40)) + 48) = v42;
                        return v41;
                    }
                }
                if (v26 == 0) {
                    v43 = v_fadd32x4(v18, v18);
                    local_1d8 = v21;
                    local_1b8 = v_fadd32x4(v35, v43);
                    local_1c8 = v_fsub32x4(v28, v43);
                    local_1e8 = *(uint128_t *)v22;
                    v44 = sub_14516ad30(((struct s_140005030_32 *)(&local_1e8)), ((struct s_140005030_32 *)(&local_1d8)), ((struct s_140005030_32 *)(&local_1c8)), ((struct s_140005030_32 *)(&local_1b8)), ((uint64_t)(v7)), 0);
                    if ((uint8_t)v44 != 0) {
                        if ((int32_t)v8 < *(int32_u *)&local_278[112]) {
                            v39 = v23;
                            goto continue_b17;
                        }
                        v45 = (struct s_140923f60_37 *)a6;
                        v41 = 1;
                        if (v45 == NULL) {
                            return v41;
                        }
                        v45->f0x0_32 = v8;
                        v45->f0x4_32 = 4;
                        *(uint128_t *)(((char *)((void *)v45)) + 16) = v28;
                        goto L_b31;
                    }
                }
                v46 = (struct s_140923f60_35 *)a6;
                if (v46 == NULL) {
                    return 0;
                }
                v46->f0x0_32 = v8;
                v46->f0x4_32 = 0;
                return 0;
            }
            v45 = (struct s_140923f60_37 *)a6;
            v41 = 1;
            if (__builtin_expect(!!(v45 == NULL), 1)) {
                return v41;
            }
            v45->f0x0_32 = v8;
            v45->f0x4_32 = 2;
            *(uint128_t *)(((char *)((void *)v45)) + 16) = v33;
        L_b31:
            *(uint128_t *)(((char *)((void *)v45)) + 32) = v35;
            *(uint128_t *)(((char *)((void *)v45)) + 48) = *(uint128_t *)v7;
            return v41;
        }
        v40 = (struct s_140923f60_36 *)a6;
        v41 = 1;
        if (v40 == NULL) {
            return v41;
        }
        v47 = *(ptr_u *)&local_278[72];
        v40->f0x0_32 = v8;
        v40->f0x4_32 = 1;
        *(uint128_t *)(((char *)((void *)v40)) + 16) = v25;
        *(uint128_t *)(((char *)((void *)v40)) + 32) = v28;
        v42 = *(uint128_t *)v47;
        *(uint128_t *)(((char *)((void *)v40)) + 48) = v42;
        return v41;
    continue_b17:
        v48 = *(ptr_u *)&local_278[104];
        v9 = a5;
        *(uint128_t *)v48 = v_fadd32x4(v_fsub32x4(v3, *(uint128_u *)v7), *(uint128_u *)v48);
        v8 = v39;
        v3 = *(uint128_t *)v7;
    } while ((int32_t)v39 < *(int32_u *)&local_278[60]);
    return 0;
}

void sub_140924540(struct s_140924540_0 *a1, struct s_140924540_1 *a2)
{
    struct s_1450b0480_0 *v1;
    struct s_140924540_34 *v2;
    struct s_140924540_33 *v3, *v43;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v37, v38, v39, v40, v41, v44, v45, v47, v48, v49,
        v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v83, v85, v86;
    void *v6, *v52;
    struct s_140924540_36 *v14;
    uint32_t v15, v36, v42;
    struct s_140924540_37 *v35;
    uint64_t v46;
    bool v64;
    float v81, v82, v84, v87;
    uint8_t local_138[16];
    uint8_t local_11c[4];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = ((struct s_140280e60_34 *)(*(ptr_u *)(a1->f0x8_64 + 4584)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140924540_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(*(uint8_t *)&g_14a94fb5d == 1), 0)) {
        if ((uint8_t)sub_1450b0480(v1, 4096) != 0) {
            v3 = (struct s_140924540_33 *)a1->f0x0_64;
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v3->f0x20_64 + 612)) != 0) {
                local_108 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                sub_144dc3790(&local_108, local_138);
                v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 0x27a0), *(uint128_u *)local_138);
                v5 = atan2f(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v4, v4, 1, 1, 3, 3));
                v6 = ((char *)((void *)v2)) + 5264;
                v7 = sub_144e2d5a0(((struct s_140341340_1 *)(v6)), v3, local_11c, 2, 0);
                v8 = cosf(v5);
                v9 = as_u128(sinf(v5)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v10 = v_shuffle32x4(v_shuffle32x4(v9, v8, 0, 4, -1, -1), v9, 0, 1, -1, 4);
                v11 = (uint32_t)v7;
                *(uint128_t *)(((char *)((void *)a2)) + 64) = v10;
                *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10);
                a2->f0x50_32 = 0;
                v12 = 0;
                goto L_b5;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145126e40(((struct s_140030170_0 *)(((char *)((void *)v2)) + 8144))) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_140b026f0)(*(uint32_u *)(a1->f0x0_64 + 156),   &v13);
        a2->f0x50_32 = v13;
        sub_145404590(*(uint32_u *)(a1->f0x0_64 + 156), local_138);
        *(uint32_u *)&local_138[8] = 0;
        v14 = (struct s_140924540_36 *)sub_144ecfea0(v2);
        local_e8 = *(uint128_t *)v14;
        v15 = v14->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v15, 1,   &v16);
        v17 = (uint32_t)v16;
        v18 = *(uint128_t *)local_138;
        v19 = (uint128_t)as_u32(as_f32((uint32_t)v16) * 0.63661975f);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, v21));
        v23 = v_sitof32x4(v22);
        v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
        v27 = v22 & u128(0x100000001, 0x100000001);
        v28 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = v_select32x4(v_eq32x4(v27, 0), v26, v28);
        v30 = v_select32x4(v_sub32x4(0, v27), v26, v28);
        v31 = v_fmul32x4(v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v18);
        v32 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v18);
        v33 = v_shuffle32x4(v32, v32, 1, 0, 7, 7);
        v34 = v_fadd32x4(v31, v33);
        *(uint128_t *)local_138 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v33, v31), v34, 0, 4, 1, 5), v_shuffle32x4(v18, v34, 2, 1, 5, 7), 2, 1, 4, 6);
        *(uint128_t *)a2 = *(uint128_t *)local_138;
        v35 = (struct s_140924540_37 *)sub_144edcb10(v2);
        local_f8 = *(uint128_t *)v35;
        v36 = v35->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v36, 1,   &v37);
        v38 = cosf(v37);
        v39 = as_u128(sinf(v37)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = v_shuffle32x4(v_shuffle32x4(v39, v38, 0, 4, -1, -1), v39, 0, 1, -1, 4);
        *(uint128_t *)(((char *)((void *)a2)) + 64) = v10;
        v12 = a2->f0x50_32;
    } else {
        v40 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), local_138, 2, 0);
        v10 = *(uint128_t *)(((char *)((void *)v2)) + 0x2910);
        v41 = (uint32_t)v40;
        *(uint128_t *)(((char *)((void *)a2)) + 64) = v10;
        *(uint128_t *)a2 = v_fmul32x4(v10, v_shuffle32x4(v41, v41, 0, 0, 0, 0));
        v42 = v2->f0x2958_32;
        a2->f0x50_32 = v42;
        v12 = v42;
    }
L_b5:
    v43 = (struct s_140924540_33 *)a1->f0x0_64;
    local_118 = *(uint128_t *)(((char *)((void *)v43)) + 112);
    sub_144dc3790(&local_118, local_138);
    v44 = *(uint128_t *)(((char *)((void *)v43)) + 80);
    v45 = *(uint128_t *)local_138;
    v46 = *(uint64_u *)atan2f;
    v47 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    v51 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v_fmul32x4(v44, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), v45);
    v52 = ((char *)((void *)a2)) + 16;
    *(uint128_t *)v52 = v51;
    v53 = *(uint128_t *)(a1->f0x0_64 + 64);
    v54 = v_fmul32x4(v53, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v56 = v_shuffle32x4(v_fmul32x4(v45, v10), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v62 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60);
    v63 = ((fn_t)v46)(&local_118, local_138, v50, v60);
    v64 = 0.0f > as_f32((uint32_t)v12);
    if (v64) {
        v65 = v_fmuladd32x4(v_fneg32x4(v54), v62, u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v65 = v_fmul32x4(v54, v62);
    }
    v66 = v_fadd32x4(v51, v65);
    *(uint128_t *)v52 = v66;
    v67 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 0x27a0), v45);
    v68 = v_shuffle32x4(v67, 0, 0, 1, 6, 3);
    v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = rsqrtps(v71);
    v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v68);
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v73;
    v74 = (uint32_t)v73;
    v75 = v_shuffle32x4(v_shuffle32x4(0, v_shuffle32x4(v73, v73, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_shuffle32x4(v74, v74, 0, 0, 0, 0), 0, 4, 1, 5);
    v76 = v_shuffle32x4(v_fmul32x4(v45, v75), 0, 0, 1, 2, 7);
    v77 = v_shuffle32x4(v_fmul32x4(v75, v66), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a2)) + 96) = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)), v80);
    *(uint128_t *)(((char *)((void *)a2)) + 128) = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v75;
    *(uint128_t *)(((char *)((void *)a2)) + 112) = v61;
    v81 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v46))(v67 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v67, v67, 1, 1, 3, 3), v75, v80)) - as_f32((uint32_t)v63);
    v82 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v81), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v83 = fmodf(v82 + v81, 6.2831855f);
    v84 = as_f32((uint32_t)v83) - v82;
    v85 = v_select32x4(insert128(v83, (uint32_t)-(int32_t)(v84 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v83, as_u32(v84), 0, 32));
    v86 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((__clobbered_rax & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v85))), (uint8_t)v64, 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v_shuffle32x4(v85, v12, 0, 4, -1, -1)) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v87 = as_f32((uint32_t)v_shuffle32x4(v86, v86, 1, 1, 3, 3));
    a2->f0x90_8 = !f32_lessgreater(as_f32((uint32_t)v86), v87) & !f32_unordered(as_f32((uint32_t)v86), v87);
    return;
}

int32_t sub_140924be0(struct s_144e2d5a0_1 *a1, struct s_140924be0_1 *a2, struct s_140924be0_2 *a3)
{
    struct s_140924be0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19, v20, v21;
    void *v8, *v12;
    uint128_t v9, v13, v18, v22, v23, v24;
    uint8_t local_24[4];

    v1 = (struct s_140924be0_32 *)sub_144fe37f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = *(uint32_u *)(*(uint64_u *)&g_146cd9680 + 104);
            v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = (void *)v1->f0x38_64;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = v7 >> 7;
            for (;;) {
                v11 = v10 & v3;
                v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_140924c8e;
                        v17 = (v11 << 4) | v16;
                        if (v17 == -1) goto break_b8;
                        if (*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3)) == 0) goto break_b8;
                        ((void (*)(FD_ANYARGS))sub_140924f90)(a2, a3->f0x0_32,   &v18);
                        if (0.1f > as_f32((uint32_t)v18)) {
                            return 0;
                        }
                        if (!(1.001f > as_f32((uint32_t)v18))) {
                            if (1.501f > as_f32((uint32_t)v18)) {
                                v19 = 2;
                            } else {
                                v19 = (uint32_t)!(2.001f > as_f32((uint32_t)v18)) + 3;
                            }
                        } else {
                            v19 = 1;
                        }
                        return v19;
                    continue_140924c8e:
                        v20 = (v15 - 1) & v15;
                        v15 = v20;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
        }
    }
break_b8:
    v21 = a3->f0x8_32;
    if (__builtin_expect(!!(v21 == 1), 0)) {
        v22 = sub_144e2d5a0(a3, a1, local_24, 0, 0);
        v23 = sub_1405cd5d0(a2, v22);
    } else if (v21 == 0) {
        v24 = a3->f0x0_32;
        v23 = sub_1405cd5d0(a2, v24);
    } else {
        v23 = a3->f0x0_32;
    }
    v18 = sub_14091c510(a2, v23);
    if (1.001f >= as_f32((uint32_t)v18)) {
        return 1;
    }
    if (1.501f >= as_f32((uint32_t)v18)) {
        return 2;
    }
    return (uint32_t)!(2.001f > as_f32((uint32_t)v18)) + 3;
}

float sub_140924dd0(struct s_140924dd0_0 *a1, int32_t a2, float a3, int32_t a4, uint32_t a5)
{
    uint32_t v1, v13, v17;
    int32_t v2, v3, v4;
    bool v5;
    float v6, v7, v15;
    void *v8;
    uint128_t v9, v10, v16;
    uint64_t v11, v14;
    struct s_144e2ce30_0 *v12;
    uint128_t local_c8;
    uint32_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x4_32 - 1;
    v2 = a2 < 0 ? 0 : (a2 < v1 ? a2 : v1);
    v3 = a4 < 0 ? 0 : (a4 < v1 ? a4 : v1);
    if ((int32_t)v2 < 0) {
        v4 = 0x42c80000;
    } else {
        v5 = v2 == v3;
        if ((int32_t)v2 > (int32_t)v3) {
            v4 = 0;
        } else {
            v6 = as_f32(a5);
            if (v5) {
                v7 = v6;
            } else {
                v7 = 1.0f;
            }
            v8 = ((char *)((void *)a1)) + (uint64_t)v2 * 80;
            v9 = (uint32_t)~(int32_t)-(int32_t)(a3 < 0.0f) & as_u32(f32_min_x86(1.0f, a3));
            v10 = (uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7));
            local_c8 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            local_98 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            sub_144e2ce30(((struct s_1402b1050_0 *)(((char *)(v8)) + 16)), &local_b8, &local_c8, &local_98);
            v4 = local_b8;
            if (__builtin_expect(!!(v2 >= v3), 1)) {
                return as_f32(v4);
            }
            v11 = ~(uint64_t)v2 + v3;
            v12 = ((struct s_1402b1050_0 *)(((char *)(v8)) + 96));
            v13 = v2;
            do {
                v14 = v11 - 1;
                if (v11 == 0) {
                    v15 = v6;
                } else {
                    v15 = 1.0f;
                }
                local_c8 = 0;
                v16 = (uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15));
                local_a8 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                sub_144e2ce30(v12, &local_b8, &local_c8, &local_a8);
                v4 = as_u32(as_f32(v4) + as_f32(local_b8));
                v17 = v13 + 1;
                v11 = v14;
                v12 = ((struct s_1402b1050_0 *)(((char *)((void *)v12)) + 80));
                v13 = v17;
            } while ((int32_t)v3 > v13);
        }
    }
    return as_f32(v4);
}

void sub_140924f90(struct s_140924f90_0 *a1, uint128_t a2)
{
    struct s_140924f90_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19, v26;
    void *v8, *v12;
    uint128_t v9, v13, v20, v21, v22;
    struct s_140924f90_34 *v18;
    float v23, v24, v25;

    v1 = (struct s_140924f90_32 *)sub_144fe37f0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14091c510(a1, a2); return;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        sub_14091c510(a1, a2); return;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146cd9680 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_140925040;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    sub_14091c510(a1, a2); return;
                }
                v18 = ((struct s_140924f90_34 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                if (v18 == NULL) {
                    sub_14091c510(a1, a2); return;
                }
                if (__builtin_expect(!!(0.25f >= as_f32((uint32_t)a2)), 0)) {
                    v19 = 0x3dced917;
                    v20 = 0;
                    v21 = 0x3e800000;
                    v22 = 0;
                } else {
                    v23 = v18->f0xc_f32;
                    if (__builtin_expect(!!(!(v23 >= as_f32((uint32_t)a2))), 0)) {
                        v24 = v18->f0x14_f32;
                        if (v24 >= as_f32((uint32_t)a2)) {
                            v19 = 0x3fc00000;
                            v20 = (uint128_t)as_u32(v23);
                            v21 = (uint128_t)as_u32(v24);
                            v22 = 0x3f800000;
                        } else {
                            v25 = v18->f0x18_f32;
                            if (v25 >= as_f32((uint32_t)a2)) {
                                v19 = 0x40000000;
                                v20 = (uint128_t)as_u32(v24);
                                v21 = (uint128_t)as_u32(v25);
                                v22 = 0x3fc00000;
                            } else {
                                v19 = 0x40400000;
                                v20 = (uint128_t)as_u32(v25);
                                v21 = v18->f0x1c_32;
                                v22 = 0x40000000;
                            }
                        }
                    } else {
                        v19 = 0x3f800000;
                        v20 = 0x3e800000;
                        v21 = (uint128_t)as_u32(v23);
                        v22 = 0x3de353f8;
                    }
                }
                sub_14541e760(a2, v20, v21, v22, v19, 0);
                return;
            continue_140925040:
                v26 = (v15 - 1) & v15;
                v15 = v26;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_14091c510(a1, a2); return;
}

float sub_140925180(uint8_t a1)
{
    return (float)(int32_t)(uint32_t)a1 * 0.0625f;
}

void sub_140925190(struct s_140925190_0 *a1, struct s_140925190_1 *a2, uint32_t a3, struct s_144e2d5a0_0 *a4)
{
    uint32_t v1, v3;
    struct s_140925190_32 *v2;

    v1 = a2->f0x50_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 != 0 && a2->f0x30_64 != 0 && (a1->f0x1ef_8 != 0 || a1->f0x26c_8 == 1)) {
        sub_140928f10(((struct s_1410b1f50_0 *)(((char *)((void *)a1)) + 616)), a2, a4, a3, a1->f0x130_32, a1->f0x1b0_32, a1->f0x1b4_32, a1->f0x1b8_32);
        return;
    }
    return;
}

void sub_140925260(struct s_140925260_0 *a1, void *a2, struct s_140925260_2 *a3)
{
    uint128_t v1, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v23;
    float v2, v3, v4, v5, v7, v8, v9, v14;
    uint8_t v6;
    struct s_140925260_32 *v22;

    if (__builtin_expect(!!(a1->f0xe8_8 != 0 || a1->f0xe4_8 != 0 || a1->f0xe5_8 != 0 || a1->f0xe6_8 != 0 || a1->f0xe7_8 != 0), 0)) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v2 = a1->f0xb8_f32;
    v3 = a1->f0xbc_f32 - v2;
    if (__builtin_expect(!!(0.01f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)), 0)) {
        v4 = a1->f0xd0_f32;
        if (0.2f > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
            if (a1->f0xea_8 != 1) {
                v1 = 0;
                *(uint128_t *)a2 = v1;
                return;
            }
            v5 = a1->f0xe0_f32;
            if (0.2f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) {
                v1 = 0;
                *(uint128_t *)a2 = v1;
                return;
            }
        }
    }
    v6 = a1->f0xea_8;
    v7 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)a1)) + 64));
    if (((0.5f > v7) & (v6 ^ 1)) != 0) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v8 = a1->f0xd0_f32;
    if (f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8) > 0.4f && (v6 == 0 || (v9 = a1->f0xe0_f32, f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) > 0.4f))) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v11 = cosf(v2);
    v12 = as_u128(sinf(v2)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = v_shuffle32x4(v_shuffle32x4(v12, v11, 0, 4, -1, -1), v12, 0, 1, -1, 4);
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v14 = as_f32((uint32_t)v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)!(2.0f < v7), 0, 32), u128(0x3f39999a3f39999a, 0x3f39999a3f39999a), u128(0x3f7333333f733333, 0x3f7333333f733333)));
    } else {
        v15 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v16 = (uint128_t)as_u32(v7 + v7);
        v17 = v_fmuladd32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v10);
        v18 = v_fsub32x4(v10, v15);
        v19 = v_fsub32x4(v17, v15);
        v20 = v_fmul32x4(v18, v18);
        v21 = v_fmul32x4(v19, v19);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))), 0)) {
            v13 = v_fsub32x4(v13, v13);
            v10 = v17;
        }
        v14 = as_f32((uint32_t)v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)!(2.0f < v7), 0, 32), u128(0x3f39999a3f39999a, 0x3f39999a3f39999a), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd)));
        if (1.5f > v7) {
            v22 = (struct s_140925260_32 *)sub_144fa1860(a3->f0x9c_32);
            if (v22 != NULL && (v22->f0xe48_8 & 0x40) != 0) {
                v14 = 0.5f;
            }
        }
    }
    v23 = (uint128_t)as_u32(v7 * v14);
    v1 = v_fmuladd32x4(v13, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v10);
    *(uint128_t *)a2 = v1;
    return;
}

int32_t sub_140925510(void *a1, uint16_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    void *v1, *v7;
    uint64_t v2, v5, v6;
    struct s_140925510_32 *v3;
    int32_t v4;
    uint32_t v8, v10, v11, v13, v14;
    struct s_140925510_33 *v9;
    uint8_t v12, v16;
    uint128_t v15, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v51, v52, v53, v58, v60;
    float v20, v33, v49, v50, v54, v55, v56, v57, v59;
    bool v29;

    v1 = (void *)a5;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 0;
    v2 = sub_144ee71a0(a2);
    if ((int32_t)v2 < 0) {
        return 0;
    }
    sub_144ee7210();
    v3 = (struct s_140925510_32 *)sub_144ee7160((uint16_t)v2);
    v4 = v3->f0x660_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = ((int64_t)v4 << 4) + ((int64_t)v4 << 5);
    v6 = 0;
    for (;;) {
        v7 = ((char *)((void *)v3)) + v6;
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v7)) + 324) & 0x1e) == 0), 1)) {
            v8 = *(uint32_u *)(((char *)(v7)) + 316);
            if ((uint32_t)sub_144ee71a0((uint16_t)v8) != -1) {
                v9 = (struct s_140925510_33 *)sub_144ee7160((uint16_t)v8);
                v10 = v9->f0x114_32;
                if (v10 != 4) {
                    if (v10 != 2) {
                        v11 = v9->f0x10c_32;
                        if (v11 != 2 && v9->f0xf75_8 == 0) {
                            v12 = v9->f0xf81_8;
                            if (((v10 == 3) & v12) == 0) {
                                v13 = v10 ^ 3;
                                v14 = v11 ^ 3;
                                if (a3 != 0) {
                                    if ((v14 | v13) == 0) goto L_b4;
                                    if (v9->f0xf85_8 != 0) goto L_b4;
                                } else if ((v14 | v13) == 0) goto L_b4;
                                v15 = *(uint128_t *)(((char *)((void *)v9)) + 16);
                                v16 = 1;
                                v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                                if (__builtin_expect(!!(!(as_f32((uint32_t)v19) > 0.0f)), 0)) {
                                    v20 = 1.8f;
                                } else {
                                    v21 = *(uint128_t *)a1;
                                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                                    if (__builtin_expect(!!(!(as_f32((uint32_t)v24) > 0.0f) || (v25 = rsqrtps(v24), v26 = rsqrtps(v19), v27 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v21, v15), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26)), 0, 0, 1, 2, 7), v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 0.2f)), 1)) {
                                        v20 = 1.8f;
                                    } else {
                                        v20 = 2.1f;
                                        v16 = 0;
                                    }
                                }
                                v29 = v12 != 0;
                                if (v29) {
                                    v20 = 1.0f;
                                }
                                v30 = v_fsub32x4(*(uint128_t *)v9, *(uint128_u *)v3);
                                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
                                if (!(v33 > v20 * v20) && !(0.010000001f > v33)) {
                                    v34 = *(uint128_t *)a1;
                                    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                    v38 = rsqrtps(v37);
                                    v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
                                    v40 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v39);
                                    v41 = v_fmul32x4(v39, u128(0xbf800000bf800000, 0xbf800000bf800000));
                                    v42 = v_shuffle32x4(v40, v40, 1, 0, 7, 7);
                                    v43 = v_fadd32x4(v41, v42);
                                    v44 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v42, v41), v43, 0, 4, 1, 5), v_shuffle32x4(v39, v43, 2, 1, 5, 7), 2, 1, 4, 6);
                                    v45 = v_shuffle32x4(v_fmul32x4(v44, v30), 0, 0, 1, 2, 7);
                                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                    v48 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v49 = f32_max_x86(as_f32((uint32_t)v48), as_f32((uint32_t)v47));
                                    v50 = v49 + 0.1f;
                                    if (v29) {
                                        v51 = 0x3f19999a;
                                    } else {
                                        v51 = 0x3f400000;
                                    }
                                    if (__builtin_expect(!!(v16 != 0), 0)) {
                                        v51 = 0x3f19999a;
                                    }
                                    v52 = v_shuffle32x4(v_fmul32x4(v44, v_fmuladd32x4(*(uint128_t *)(((char *)((void *)v9)) + 48), u128(0x3f0000003f000000, 0x3f0000003f000000), v30)), 0, 0, 1, 2, 7);
                                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                    v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                                    if (__builtin_expect(!!(!(v49 > as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v50 < f32_max_x86(as_f32(as_u32(v54) ^ 0x80000000), v54)), 0, 32), u128(0x3eb333333eb33333, 0x3eb333333eb33333), v51)))), 0)) {
                                        v55 = as_f32((uint32_t)sub_144f7b090(v30, v_shuffle32x4(v30, v30, 1, 1, 3, 3)));
                                        v56 = v55 - as_f32((uint32_t)sub_144f7b090(v34, v_shuffle32x4(v34, v34, 1, 1, 3, 3)));
                                        v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                                        v58 = fmodf(v57 + v56, 6.2831855f);
                                        v59 = as_f32((uint32_t)v58) - v57;
                                        v60 = v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v58, as_u32(v59), 0, 32));
                                        if (0.9f > f32_max_x86(as_f32((uint32_t)(v60 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v60))) {
                                            *(uint8_t *)a4 = v12;
                                            *(uint8_t *)v1 = v9->f0xf85_8;
                                            return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b4:
        v6 = v6 + 48;
        if (v5 == v6) break;
    }
    return 0;
}

int8_t sub_140925b30(void *a1, struct s_140925b30_1 *a2, uint16_t a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v12;
    uint64_t v2, v10, v11;
    struct s_140925b30_32 *v3;
    uint128_t v4, v5, v6, v7, v16, v17, v18, v19, v22, v23, v24, v26, v29, v32, v33, v34, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46;
    float v8, v20, v21, v25, v27, v28, v30, v31, v35;
    int32_t v9;
    uint16_t v13;
    struct s_140925b30_33 *v14;
    uint32_t v15;

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0x7f7fffff;
    v2 = sub_144ee71a0(a3);
    if (__builtin_expect(!!((int32_t)v2 < 0), 1)) {
        return 0;
    }
    sub_144ee7210();
    v3 = (struct s_140925b30_32 *)sub_144ee7160((uint16_t)v2);
    v4 = *(uint128_t *)(((char *)((void *)v3)) + 48);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32(rsqrtss((uint32_t)v7));
    if (__builtin_expect(!!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v7, as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * as_f32((uint32_t)v7), 0.5f), v8, v8) * as_f32((uint32_t)v7)), 0, 32))) > 7.2900004f), 1)) {
        return 0;
    }
    v9 = v3->f0x660_32;
    if (v9 == 0) {
        return 0;
    }
    v10 = ((int64_t)v9 << 4) + ((int64_t)v9 << 5);
    v11 = 0;
    do {
        v12 = ((char *)((void *)v3)) + v11;
        if ((*(uint8_t *)(((char *)(v12)) + 324) & 0x1e) != 0) goto continue_b18;
        v13 = *(uint32_u *)(((char *)(v12)) + 316);
        if ((int32_t)sub_144ee71a0(v13) < 0) goto continue_b18;
        v14 = (struct s_140925b30_33 *)sub_144ee7160(v13);
        v15 = v14->f0x114_32;
        if (v15 == 2 || v15 == 4) goto continue_b18;
        v16 = *(uint128_t *)(((char *)((void *)v14)) + 48);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32(rsqrtss((uint32_t)v19));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)), 0, 32) & insert128(v19, as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * as_f32((uint32_t)v19), 0.5f), v20, v20) * as_f32((uint32_t)v19)), 0, 32))) > 7.2900004f) goto continue_b18;
        if (v14->f0xf81_8 != 0) {
            v21 = 3.61f;
        } else {
            v21 = 7.8399997f;
        }
        v22 = v_fsub32x4(*(uint128_t *)v14, *(uint128_u *)a1);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        if (v25 > v21) goto continue_b18;
        v26 = sub_144f7b090(v22, v_shuffle32x4(v22, v22, 1, 1, 3, 3));
        v27 = as_f32((uint32_t)v26) - as_f32((uint32_t)sub_144f7b090(a2->f0x0_32, a2->f0x4_32));
        v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v29 = fmodf(v28 + v27, 6.2831855f);
        v30 = as_f32((uint32_t)v29) - v28;
        v31 = as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32)));
        if (f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31) > 1.57f) goto continue_b18;
        v32 = *(uint128_t *)a2;
        if (v25 > 1.21f && (v33 = v_shuffle32x4(v_fmul32x4(v16, v32), 0, 0, 1, 2, 7), v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 0.3f)) goto continue_b18;
        if (a4 != 0) {
            v35 = 1.2f;
        } else {
            v35 = 1.5f;
        }
        v36 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v32);
        v41 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v40);
        v42 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v40);
        v43 = v_shuffle32x4(v41, v41, 1, 0, 7, 7);
        v44 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v43, v42), v_fadd32x4(v42, v43), 0, 4, 1, 5), v40, 2, 1, 6, 7), v22), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        if (v35 > f32_max_x86(as_f32((uint32_t)(v46 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v46))) {
            *(float_u *)v1 = v25;
            return 1;
        }
    continue_b18:
        v11 = v11 + 48;
    } while (v10 != v11);
    return 0;
}

void sub_140925fd0(struct s_140925fd0_0 *a1, uint32_t a2, struct s_140925fd0_2 *a3, struct s_140925fd0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v2, *v3, *v4, *v50, *v68;
    float v5, v30, v31, v32, v46, v47, v51, v52, v53, v54, v55, v59, v61;
    uint128_t v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v56,
        v57, v58, v60, v62, v63, v64, v65, v70, v71, v72;
    int32_t v7, v8, v49, v66, v69;
    bool v67;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    *(uint32_u *)v2 = (uint32_t)sub_1406d8a90(a2);
    v4 = ((char *)((void *)a1)) + 2784;
    *(uint128_t *)v3 = *(uint128_t *)v4;
    *(uint32_u *)v1 = a1->f0xb88_32 + 1;
    v5 = a1->f0xb3c_f32;
    if (__builtin_expect(!!(a1->f0xb29_8 == 1 && v5 > 0.0f), 0)) {
        return;
    }
    v6 = *(uint128_t *)(((char *)((void *)a4)) + 3072);
    local_108 = v6;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
        return;
    }
    v7 = a4->f0xc3c_32;
    v8 = a3->f0x14_32;
    if (v7 >= v8) {
        return;
    }
    v9 = *(uint128_t *)(((char *)((void *)a4)) + 3088);
    v10 = v_fcmp_oeq32x4(v9, 0);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v10) & 7) == 0), 0)) {
        if (v7 >= v8 - 1) {
            v11 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)((v7 > 1 ? v7 : 1) - 1) << 6) + 82) << 4));
            v12 = v_fmul32x4(v11, v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)));
            v13 = v_fmul32x4(v11, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v14 = v_shuffle32x4(v12, v12, 1, 0, 7, 7);
            v15 = v_fsub32x4(v14, v13);
            v16 = v_fadd32x4(v13, v14);
        } else {
            v17 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)(v7 + 1) << 6) + 32), *(uint128_u *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)v7 << 6) + 32));
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (as_f32((uint32_t)v20) > 0.1f) {
                v21 = rsqrtps(v20);
                v22 = v_fmul32x4(v_fmul32x4(v21, v21), v20);
                v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v22, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
                goto L_b5;
            }
            v11 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)((void *)a3)) + 32 + ((uint64_t)(uint32_t)((v7 > 1 ? v7 : 1) - 1) << 6) + 50) << 4));
            v23 = v_fmul32x4(v11, v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v20, v20)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)));
            v24 = v_fmul32x4(v11, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = v_shuffle32x4(v23, v23, 1, 0, 7, 7);
            v15 = v_fsub32x4(v25, v24);
            v16 = v_fadd32x4(v24, v25);
        }
        v9 = v_shuffle32x4(v_shuffle32x4(v15, v16, 0, 4, 1, 5), v_shuffle32x4(v11, v16, 2, 1, 5, 7), 2, 1, 4, 6);
        goto L_b6;
    }
    v22 = __clobbered_xmm3;
L_b5:
    v26 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v22, v22)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v9);
    v27 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v9);
    v28 = v_shuffle32x4(v26, v26, 1, 0, 7, 7);
    v29 = v_fadd32x4(v27, v28);
    v11 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v28, v27), v29, 0, 4, 1, 5), v_shuffle32x4(v9, v29, 2, 1, 5, 7), 2, 1, 4, 6);
L_b6:
    v30 = a1->f0xb54_f32;
    v31 = f32_min_x86(0.5f, a1->f0xb40_f32);
    v32 = f32_min_x86(0.5f, v5);
    v33 = insert128(0x3f000000, as_u32(v32), 0, 32);
    if (__builtin_expect(!!(!(v30 >= 0.0f)), 0)) {
        v34 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30), a4->f0xc2c_f32));
        v35 = v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v11 ^ u128(0x8000000080000000, 0x8000000080000000));
        v31 = v31 * 0.5f;
    } else {
        v36 = (uint128_t)as_u32(f32_min_x86(v30, a4->f0xc30_f32));
        v35 = v_fmul32x4(v11, v_shuffle32x4(v36, v36, 0, 0, 0, 0));
        v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 < 0.6f), insert128(0x3f000000, as_u32(v32 * 0.5f), 0, 32), v33));
    }
    v37 = v_fadd32x4(v35, local_108);
    v38 = *(uint128_t *)v4;
    local_118 = v11;
    v39 = v_fsub32x4(v38, v37);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v9), 0, 0, 1, 2, 7);
    v41 = v_shuffle32x4(v_fmul32x4(v11, v39), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v46 = a4->f0xc20_f32 - *(float_u *)v2;
    v47 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v46), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v48 = fmodf(v47 + v46, 6.2831855f);
    v49 = a1->f0xb88_32;
    v50 = ((char *)((void *)a3)) + ((uint64_t)(uint32_t)v49 << 6);
    if (__builtin_expect(!!(((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v50)) + 79) + (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v50)) + 78)) * 0.0625f > 1.9f || (v51 = as_f32((uint32_t)v48) - v47, v52 = as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v51 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v48, as_u32(v51), 0, 32))), 0.4f > f32_max_x86(as_f32(as_u32(v52) ^ 0x80000000), v52))), 0)) {
        if (as_f32((uint32_t)v45) > as_f32(as_u32(v32) ^ 0x80000000) && v31 > as_f32((uint32_t)v45)) {
            if (1.0f > f32_max_x86(as_f32((uint32_t)(v44 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v44))) {
                return;
            }
        }
    }
    v53 = a1->f0xb4c_f32;
    if (v53 > 0.0f) {
        v54 = as_f32((uint32_t)v45 ^ 0x80000000);
        v55 = f32_min_x86(v53, f32_max_x86(v54, as_f32((uint32_t)v45))) * as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < v54), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) == v54), 0, 32) & 0x3f800000)) * 0.22f;
        if (as_f32((uint32_t)v45) > v54) {
            v30 = v30 + f32_max_x86(v31, v55);
        } else {
            v30 = v30 - f32_max_x86(v32, f32_max_x86(as_f32(as_u32(v55) ^ 0x80000000), v55));
        }
    }
    if (__builtin_expect(!!(!(v30 >= 0.0f)), 1)) {
        v56 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30), a4->f0xc2c_f32));
        v57 = v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), local_118 ^ u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v58 = (uint128_t)as_u32(f32_min_x86(v30, a4->f0xc30_f32));
        v57 = v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), local_118);
    }
    v59 = a1->f0xb58_f32;
    v60 = v_fadd32x4(v57, local_108);
    v61 = as_f32((uint32_t)v44) - v59;
    v62 = insert128(v44, as_u32(v61), 0, 32);
    if (__builtin_expect(!!(-1.0f > v61), 1)) {
        v63 = (uint32_t)sub_14541e760(v62 ^ u128(0x8000000080000000, 0x8000000080000000), 1.0f, 4.0f, 1.0f, 0x40200000, 0);
        v60 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v9, v60);
    } else if (-1.0f > as_f32((uint32_t)v44) && -0.8f > v59 && v61 > 0.5f) {
        v64 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
        v65 = (uint32_t)sub_14541e760(insert128(v64, as_u32(f32_max_x86(as_f32((uint32_t)v64), v61)), 0, 32), 0.5f, 2.0f, 0.5f, 0x3fc00000, 0);
        v60 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0)), v9, v60);
    }
    v66 = v7 - 1;
    local_f8 = v60;
    v67 = (uint32_t)sub_1409c8910(a3, &local_f8, (uint32_t)v66, (uint32_t)v8) != 1;
    if (__builtin_expect(!!(!v67), 0)) {
        v38 = v60;
    }
    if ((v67 | (v49 >= v66)) == 0) {
        if (!(0.4f > f32_max_x86(as_f32((uint32_t)(v44 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v44)))) {
            v68 = (void *)a9;
            *(uint128_t *)a8 = v38;
            *(uint32_u *)v68 = v7;
            return;
        }
    }
    *(uint128_t *)a5 = v38;
    *(uint32_u *)v1 = v7;
    v69 = a3->f0x14_32 - 1;
    *(uint32_u *)v1 = v7 > -1 ? (v7 < v69 ? v7 : v69) : 0;
    if (v67) {
        return;
    }
    if (-0.75f >= as_f32((uint32_t)v44)) {
        v70 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)v4);
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) > 0.5625f && a1->f0xb88_32 == (uint32_t)v66) {
            *(uint8_t *)a10 = 1;
        }
    }
    return;
}

int32_t sub_1409269a0(struct s_1409269a0_0 *a1, struct s_1409269a0_1 *a2, struct s_1409269a0_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t rbp;
    void *v1, *v15, *v23, *v25, *v34, *v58, *v68;
    struct s_1409269a0_33 *v2;
    float v3, v4, v5, v6, v8, v10, v14, v31, v32, v44, v56, v65;
    uint8_t v7;
    uint128_t v9, v11, v12, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v59, v60, v61, v62, v63, v64, v67, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79;
    uint32_t v13, v16, v17, v18, v19, v57;
    uint64_t v20, v21, v22, v26, v27, v29, v30;
    uint16_t v24, v28;
    bool v66;
    uint128_t local_138;
    uint8_t local_128[40];
    uint8_t local_fc[20];

    v1 = (void *)a7;
    *(uint8_t *)v1 = 0;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        return 0;
    }
    if (a3 != NULL) {
        v2 = (struct s_1409269a0_33 *)a3->f0x13b0_64;
        if (__builtin_expect(!!(v2 != NULL && (v2->f0x2030_8 & 2) != 0), 1)) {
            return 0;
        }
        if ((*(uint8_t *)(((char *)(sub_1453a7e30(a3, 0))) + 147) & 8) == 0) {
            return 0;
        }
        rbp = 0;
    }
    v3 = a1->f0x198_f32;
    if (__builtin_expect(!!(a1->f0x38_64 != 0), 0)) {
        if (6.0f > v3 && a1->f0x110_8 == 1) {
            v4 = a1->f0x1bc_f32 - a1->f0x1c0_f32;
            v5 = f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4);
            v6 = as_f32((uint32_t)sub_1410b6320(a1));
            if (v6 * 0.65f > v5) {
                *(uint8_t *)v1 = 1;
                return 0;
            }
            if (2.25f > a1->f0x1d4_f32) {
                if (v6 + *(float_u *)(g_1461719f8 + ((uint64_t)((int32_t)a1->f0x100_32 > 1) << 2)) > v5) {
                    *(uint8_t *)v1 = 1;
                    return 0;
                }
            }
        }
    } else if (6.0f > v3) {
        if (a1->f0x110_8 == 1) {
            if (a1->f0x1f0_32 != -1) {
                v7 = a6;
                v8 = a1->f0x1bc_f32 - a1->f0x1c0_f32;
                v9 = (uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000);
                v10 = f32_max_x86(as_f32((uint32_t)v9), v8);
                v11 = insert128(v9, as_u32(v10), 0, 32);
                v12 = sub_1410b6320(a1);
                v13 = (rbp & 0xffffffffffffff00) | 1;
                if (((((a1->f0x9e_8 & 4) == 0) | v7 | (uint8_t)((uint32_t)v_fcmp_uge32x4((uint128_t)a1->f0x198_32, 0x40400000) | (uint32_t)v_fcmp_uge32x4(v11, insert128(v12, as_u32(as_f32((uint32_t)v12) * 0.9f), 0, 32)))) & 1) == 0) {
                    return v13;
                }
                v14 = a1->f0x1d4_f32;
                if (1.5f > v14) {
                    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < 1.15f), u128(0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd))) * as_f32((uint32_t)v12) > v10) {
                        v15 = (void *)a1->f0xf0_64;
                        v16 = (uint32_t)sub_1456e0590(a1->f0xe8_32, v15, a1->f0x1f0_32);
                        if (v16 != -1 && *(uint8_t *)(((char *)(v15)) + (uint64_t)(v16 >> 4) * 528 + ((v16 & 0xf) << 5) + 44) != 0) {
                            return 0;
                        }
                        if (a1->f0x38_64 == 0) {
                            return v13;
                        }
                        *(uint8_t *)v1 = 1;
                        return 0;
                    }
                }
            }
        }
    }
    v17 = a1->f0x1f0_32;
    if (((v17 != -1) & ((a1->f0x40_64 | a1->f0x38_64) != 0)) != 1) {
        return 0;
    }
    *(uint32_u *)local_fc = v17;
    sub_1410b70d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 216)), ((struct s_1400155c0_1 *)(local_128)), local_fc);
    v18 = *(uint32_u *)&local_128[12];
    v19 = v18 & 0xf;
    v20 = v18 >> 4;
    if (*(uint8_t *)&local_128[16] == 1) {
        v21 = (v19 << 5) + (v20 * 528 + *(uint64_u *)local_128);
        *(uint32_u *)(v21 + 16) = v17;
        *(uint64_u *)(v21 + 24) = 0;
        *(uint32_u *)(v21 + 32) = 0;
        *(uint16_u *)(v21 + 44) = 0;
    } else {
        v22 = (v19 << 5) + (v20 * 528 + *(uint64_u *)local_128);
        *(uint64_u *)&local_128[32] = a4;
        v23 = (void *)(v22 + 32);
        v24 = *(uint16_u *)v23;
        if (v24 == 0) {
            return 0;
        }
        v25 = (void *)(v22 + 24);
        v26 = 39;
        v27 = 0;
        v28 = v24;
        do {
            v29 = *(uint64_u *)v25 + v26;
            if (*(uint8_t *)(v29 - 3) != 1 || *(uint8_t *)v29 != 0) goto continue_b16;
            v30 = a1->f0x38_64;
            if (v30 != 0) {
                v31 = 8.5f;
                v32 = 0.0f;
            } else {
                if (*(uint8_t *)(v29 - 2) != 1) goto continue_b16;
                v31 = 7.5f;
                v32 = 1.0f;
            }
            v33 = *(uint128_t *)(v29 - 23);
            v34 = (void *)(v29 - 39);
            v35 = *(uint128_t *)v34;
            *(uint128_t *)&local_fc[4] = v35;
            v36 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v33);
            v41 = v_fsub32x4(*(uint128_t *)a1, v35);
            v42 = v_shuffle32x4(v_fmul32x4(v40, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
            if (v31 > v44 && v44 > v32 - a1->f0x78_f32) {
                local_138 = u128(0x100000001, 0x100000001);
                v45 = local_138;
                v46 = v_select32x4(v_eq32x4(v45, 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v47 = v_select32x4(v_sub32x4(0, v45), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v48 = v_fmul32x4(v40, v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v49 = v_fmul32x4(v40, v_select32x4(0, v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v50 = v_shuffle32x4(v48, v48, 1, 0, 7, 7);
                v51 = v_fadd32x4(v49, v50);
                v52 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v50, v49), v51, 0, 4, 1, 5), v_shuffle32x4(v40, v51, 2, 1, 5, 7), 2, 1, 4, 6);
                v53 = v_shuffle32x4(v_fmul32x4(v52, v41), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = f32_max_x86(as_f32((uint32_t)(v55 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v55));
                if (v56 > *(float_u *)(g_146171a00 + ((uint64_t)(v30 == 0) << 2))) {
                    if (4.75f > v56) {
                        v57 = a1->f0x1d8_32;
                        v58 = (void *)a1->f0x30_64;
                        local_138 = v52;
                        sub_140f7c550(v58, local_128, v17, v57, 0);
                        v59 = *(uint128_t *)local_128;
                        v60 = v_fsub32x4(v59, *(uint128_u *)&local_fc[4]);
                        v61 = v_shuffle32x4(v_fmul32x4(v40, v60), 0, 0, 1, 2, 7);
                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > 0.0f), 1)) {
                            v63 = v_shuffle32x4(v_fmul32x4(v60, local_138), 0, 0, 1, 2, 7);
                            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                            v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
                            v66 = as_f32((uint32_t)v55) > 0.0f;
                            if ((uint8_t)(v66 ? (uint32_t)!(v65 > 0.5f) : (uint32_t)!(v65 > -0.1f)) != (uint8_t)v66) goto continue_b16;
                            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v67);
                            if (__builtin_expect(!!(0.2f > as_f32((uint32_t)v67)), 1)) {
                                v68 = (void *)a5;
                                ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a2, (*(uint8_t *)v68 & 5) == 0 ? *(uint64_u *)&local_128[32] : (uint64_t)v68 + 4,   &v67);
                            }
                            v69 = v_fsub32x4(v59, *(uint128_u *)a1);
                            v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                            v73 = rsqrtps(v72);
                            v74 = v_fsub32x4(v59, *(uint128_u *)v34);
                            v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                            v78 = rsqrtps(v77);
                            v79 = v_fdiv32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v77), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72), 0, 4, -1, -1), v_shuffle32x4((uint128_t)*(uint32_u *)(v29 - 7), v67, 0, 4, 2, 3));
                            if (as_f32((uint32_t)v_shuffle32x4(v79, v79, 1, 1, 3, 3)) > as_f32((uint32_t)v79) + -0.75f) {
                                *(uint8_t *)a7 = a1->f0x38_64 != 0;
                                break;
                            }
                            v28 = *(uint16_u *)v23;
                        }
                        goto continue_b16;
                    }
                }
            }
        continue_b16:
            v27 = v27 + 1;
            v26 = v26 + 64;
        } while (v27 < v28);
    }
    return 0;
}

int8_t sub_1409271d0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return !(0.4f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))));
}

uint128_t sub_140927250(struct s_140927250_0 *a1, struct s_140927250_1 *a2, void *a3)
{
    int32_t v1, v3, v7;
    uint128_t v2, v4, v5, v6, v9, v10, v12, v14;
    float v8, v11, v13, v15, v16;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        *(uint32_u *)a3 = a1->f0xc_32;
        ((__regs_t (*)(FD_ANYARGS))sub_1451f7cd0)(a2->f0x9c_32, a1->f0x0_32, 0,   &v2);
        v3 = a1->f0xc_32;
        if (__builtin_expect(!!(v3 >= 5), 1)) {
            if (as_f32((uint32_t)v2) >= 2.001f) {
                *(uint32_u *)a3 = 4;
                v4 = insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v2))), 0, 32);
                v5 = u128(0x4000106240001062, 0x4000106240001062);
                v6 = insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 2.001f), 0, 32);
                return v_select32x4(v6, v5, v4);
            }
            if (as_f32((uint32_t)v2) >= 1.501f && 2.001f > as_f32((uint32_t)v2)) {
                *(uint32_u *)a3 = 3;
                v4 = insert128(0x40000000, as_u32(f32_min_x86(2.0f, as_f32((uint32_t)v2))), 0, 32);
                v5 = u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5);
                v6 = insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 1.501f), 0, 32);
                return v_select32x4(v6, v5, v4);
            }
            if (__builtin_expect(!!(as_f32((uint32_t)v2) >= 1.001f && 1.501f > as_f32((uint32_t)v2)), 0)) {
                *(uint32_u *)a3 = 2;
                v4 = insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, as_f32((uint32_t)v2))), 0, 32);
                v5 = u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5);
                v6 = insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 1.001f), 0, 32);
                return v_select32x4(v6, v5, v4);
            }
            if (!(as_f32((uint32_t)v2) >= 0.101f) || !(1.001f > as_f32((uint32_t)v2))) {
                *(uint32_u *)a3 = 0;
                return 0;
            }
            *(uint32_u *)a3 = 1;
            v4 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32);
            v5 = u128(0x3dced9173dced917, 0x3dced9173dced917);
            v6 = insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.101f), 0, 32);
            return v_select32x4(v6, v5, v4);
        }
        switch ((uint64_t)v3) {
        case 0:
            return 0;
        case 1:
            v4 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32);
            v5 = u128(0x3dced9173dced917, 0x3dced9173dced917);
            v6 = insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.101f), 0, 32);
            return v_select32x4(v6, v5, v4);
        case 2:
            v4 = insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, as_f32((uint32_t)v2))), 0, 32);
            v5 = u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5);
            v6 = insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 1.001f), 0, 32);
            return v_select32x4(v6, v5, v4);
        case 3:
            v4 = insert128(0x40000000, as_u32(f32_min_x86(2.0f, as_f32((uint32_t)v2))), 0, 32);
            v5 = u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5);
            v6 = insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 1.501f), 0, 32);
            return v_select32x4(v6, v5, v4);
        case 4:
            v4 = insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v2))), 0, 32);
            v5 = u128(0x4000106240001062, 0x4000106240001062);
            v6 = insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 2.001f), 0, 32);
            return v_select32x4(v6, v5, v4);
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint32_u *)a3 = a1->f0xc_32;
        return a1->f0x0_32;
    }
    if (v1 != 1) {
        return 0;
    }
    v7 = a1->f0xc_32 - 1;
    if (__builtin_expect(!!(v7 > 3), 0)) {
        *(uint32_u *)a3 = 0;
        return 0;
    }
    switch ((uint64_t)v7) {
    case 0:
        *(uint32_u *)a3 = 1;
        v8 = a1->f0x0_f32;
        if (!(v8 > 0.0f)) {
            return 0x3dced917;
        }
        v9 = 0x3f800000;
        v10 = (uint128_t)as_u32(f32_fma(v8, 0.899f, 0.101f));
        v11 = 0.101f;
        v12 = u128(0x3dced9173dced917, 0x3dced9173dced917);
        return v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v11), 0, 32), v12, insert128(v9, as_u32(f32_min_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v10))), 0, 32));
    case 1:
        *(uint32_u *)a3 = 2;
        v13 = a1->f0x0_f32;
        if (!(v13 > 0.0f)) {
            return 0x3f8020c5;
        }
        v14 = (uint128_t)as_u32(v13);
        v11 = 1.001f;
        v9 = 0x3fc00000;
        v12 = u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5);
        break;
    case 2:
        *(uint32_u *)a3 = 3;
        v15 = a1->f0x0_f32;
        if (!(v15 > 0.0f)) {
            return 0x3fc020c5;
        }
        v14 = (uint128_t)as_u32(v15);
        v11 = 1.501f;
        v9 = 0x40000000;
        v12 = u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5);
        break;
    case 3:
        *(uint32_u *)a3 = 4;
        v16 = a1->f0x0_f32;
        if (!(v16 > 0.0f)) {
            return 0x40001062;
        }
        v9 = 0x40400000;
        v10 = (uint128_t)as_u32(f32_fma(v16, 0.9990001f, 2.001f));
        v11 = 2.001f;
        v12 = u128(0x4000106240001062, 0x4000106240001062);
        return v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v11), 0, 32), v12, insert128(v9, as_u32(f32_min_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v10))), 0, 32));
    default:
        __unreachable();
    }
    v10 = insert128(v14, as_u32(f32_fma(as_f32((uint32_t)v14), 0.49899995f, v11)), 0, 32);
    return v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v11), 0, 32), v12, insert128(v9, as_u32(f32_min_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v10))), 0, 32));
}

__regs_t sub_140927520(struct s_140927520_0 *a1)
{
    uint64_t rax;
    struct s_140927520_32 *v1;
    int32_t v2, v4, v10;
    uint128_t v3, v5, v6, v7, v17, v18, v19, v20, v22;
    float v8, v9, v14, v21;
    void *v11, *v15;
    uint64_t v12, v13;
    uint32_t v16;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_140927520_32 *)a1->f0xda0_64;
    v2 = v1->f0x4_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = a1->f0xcc4_32;
        if (v4 >= v2) {
            v3 = 0;
        } else {
            sub_145149940(((struct s_1402b1050_0 *)(((char *)((void *)v1)) + (uint64_t)(uint32_t)v4 * 80 + 16)), &local_a8, 3);
            v5 = v_fsub32x4(local_a8, *(uint128_u *)(((char *)((void *)a1)) + 3328));
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            v3 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
        }
        v10 = v2 - 2;
        if (__builtin_expect(!!(v4 < v10), 0)) {
            v11 = ((char *)((void *)v1)) + 16;
            v12 = (uint32_t)(2 - v2);
            v13 = (uint32_t)(v4 + 1);
            v14 = as_f32((uint32_t)v3);
            for (;;) {
                v15 = ((char *)(v11)) + (uint64_t)(uint32_t)v13 * 80;
                sub_145149940(((struct s_1402b1050_0 *)(v15)), &local_a8, 3);
                sub_145149940(((struct s_1402b1050_0 *)(v15)), &local_98, 0);
                v16 = v12 + v13 + 1;
                v17 = v_fsub32x4(local_a8, local_98);
                v13 = (uint32_t)v13 + 1;
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = as_f32(rsqrtss((uint32_t)v20));
                v22 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)), 0, 32) & insert128(v20, as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * as_f32((uint32_t)v20), 0.5f), v21, v21) * as_f32((uint32_t)v20)), 0, 32);
                v14 = as_f32((uint32_t)v22) + v14;
                if (v16 == 1) {
                    v3 = insert128(v22, as_u32(v14), 0, 32);
                    rax = v16;
                    break;
                }
            }
        } else {
            rax = (uint32_t)v10;
        }
    }
    return __regs(  rax,   v3);
}

float sub_140927710(struct s_140927710_0 *a1, struct s_140927710_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v5, v8;
    float v3, v4, v6, v7, v11, v12, v13, v14, v16, v17, v18, v19;
    uint128_t v9, v10, v15, v20;

    v1 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
    v2 = a1->f0xe4_8;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if ((v2 & 1) != 0 && a1->f0xed_8 == 1 && (v3 = a1->f0xd0_f32, 0.4f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))) {
            return 6.5f;
        }
    }
    v4 = a1->f0x40_f32;
    v5 = v4 > 1.5f;
    if (__builtin_expect(!!(((!(v4 > 1.5f) | v2) & 1) == 0), 0)) {
        if (a1->f0xfe_8 == 1 && (v6 = a1->f0xd0_f32, f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) > 0.2f)) {
            v7 = v4 * 1.75f;
            goto L_b7;
        }
        v8 = 0;
    } else {
        v8 = v5 | v2;
    }
    if ((v8 & 1) != 0) {
        v9 = 0;
        v7 = as_f32((uint32_t)(~insert128(0x40000000, (uint32_t)-(int32_t)!(2.0f < v4), 0, 32) & v9));
    } else {
        v10 = 0x40000000;
        v7 = as_f32((uint32_t)(~insert128(0x40000000, (uint32_t)-(int32_t)!(2.0f < v4), 0, 32) & v10));
    }
L_b7:
    v11 = a1->f0xbc_f32 - a1->f0xb8_f32;
    if (0.01f > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)) {
        v12 = a1->f0xd0_f32;
        if (!(0.2f > f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12))) {
            v13 = -0.0f;
        } else if (a1->f0xea_8 != 1) {
            v13 = v4;
        } else {
            v14 = a1->f0xe0_f32;
            v15 = (uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000);
            v13 = as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v15), v14) < 0.2f), 0, 32), (uint128_t)as_u32(v4), u128(0x8000000080000000, 0x8000000080000000)));
        }
    } else {
        v13 = -0.0f;
    }
    v16 = v13 + v7;
    if (a1->f0xe7_8 == 0) {
        v17 = v16;
    } else {
        v17 = v16 + v4;
    }
    if (a1->f0xfc_8 != 0 || a1->f0xf8_8 != 0 || a1->f0xf9_8 != 0) {
        v18 = 3.25f;
        return v18 + v17;
    }
    if (a1->f0xfa_8 == 0 && a1->f0xfe_8 == 1) {
        v19 = a1->f0xd0_f32;
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000))), v19) > 0.1f) {
            v18 = 3.25f;
            return v18 + v17;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(a2, 0,   &v20);
    v18 = as_f32((uint32_t)v_select32x4(insert128(0x3fc020c5, (uint32_t)-(int32_t)(1.501f < as_f32((uint32_t)v20)), 0, 32), u128(0x4000000040000000, 0x4000000040000000), u128(0x4010000040100000, 0x4010000040100000)));
    return v18 + v17;
}

int8_t sub_140927950(struct s_140927950_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v9;
    struct s_140927950_32 *v2;
    void *v5, *v6;
    struct s_140927950_33 *v7;
    struct s_140927950_34 *v8;
    uint128_t v10, v11, v12, v13, v14, v15, v18, v20, v22, v23, v24;
    float v16, v17, v19, v21;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x1e8_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_140927950_33 *)sub_144e52860(*(uint32_u *)(((char *)(v6)) + 156));
    if (__builtin_expect(!!((uint8_t)(uint64_t)v7 != 0), 0)) {
        if (a2 != 0) {
            if (__builtin_expect(!!(a3 == 0), 1)) {
                return 0;
            }
        } else if (a1->f0x230_32 != -1) {
            if ((uint8_t)sub_140b7b250(((struct s_1409182b0_0 *)(a1)), 0.35f) == 0) {
                return 0;
            }
        }
        v8 = (struct s_140927950_34 *)a1->f0x0_64;
        local_a8 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        sub_144dc3790(&local_a8, &local_e8);
        v9 = v8->f0x9c_32;
        sub_1406d8a30(&local_78, v9);
        v10 = *(uint128_t *)(((char *)(v6)) + 112);
        local_b8 = v10;
        sub_144dc3790(&local_b8, &local_88);
        v11 = v_fsub32x4(local_88, local_e8);
        v12 = local_78;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 0.3f) {
            v15 = sub_144f7b090(v12, v_shuffle32x4(v12, v12, 1, 1, 3, 3));
            v16 = as_f32((uint32_t)v15) - as_f32((uint32_t)sub_144f7b090(v11, v_shuffle32x4(v11, v11, 1, 1, 3, 3)));
            v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v18 = fmodf(v17 + v16, 6.2831855f);
            v19 = as_f32((uint32_t)v18) - v17;
            v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
            if ((double)f32_max_x86(as_f32((uint32_t)(v20 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v20)) > 0.6981316953897476) {
                return 0;
            }
        }
        v7 = (struct s_140927950_33 *)sub_144fa1860(v9);
        if (v7 != NULL && (v7->f0xe49_8 & 1) != 0) {
            return 0;
        }
        v21 = 12.0f;
    } else {
        v10 = *(uint128_t *)(((char *)(v6)) + 112);
        v8 = (struct s_140927950_34 *)a1->f0x0_64;
        v21 = 20.0f;
    }
    local_c8 = v10;
    sub_144dc3790(&local_c8, &local_e8);
    local_d8 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    sub_144dc3790(&local_d8, &local_98);
    v22 = v_fsub32x4(local_e8, local_98);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > v21 * v21);
}

float sub_140927bf0(struct s_14541a640_0 *a1, void *a2, void *a3, float a4, uint64_t a5)
{
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v27, v28, v29, v30, v31, v32, v33;
    void *v2;
    float v23, v24, v25, v34, v35, v36, v37;
    bool v26;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a3;
    if (a2 != NULL) {
        xmm9 = *(uint128_t *)(((char *)(a2)) + 0x2860);
        xmm8 = *(uint128_t *)(((char *)(a2)) + 0x2870);
    }
    v2 = (void *)a5;
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_a8, &local_98);
    v3 = local_98;
    v4 = v_fsub32x4(v1, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    if (!(a4 > 0.0f)) {
        v10 = v_fmul32x4(v9, 0x3f800000);
        v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v12 = 0x3f800000;
        v13 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    } else {
        v11 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v12 = 0x3f80000000000000;
        v13 = v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), 0x3f800000);
    }
    v14 = v_fmuladd32x4(v_fneg32x4(v12), v11, v13);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    v20 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a4), xmm8, xmm9);
    v21 = v_fmul32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0));
    v22 = v_fmul32x4(v21, v21);
    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    v24 = as_f32(rsqrtss(as_u32(v23)));
    v25 = f32_fma(f32_fma(-0.5f, v24 * v24 * v23, 0.5f), v24, v24) * v23;
    v26 = 1.1754944e-38f <= v23;
    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a1, 0,   &v27);
    v28 = (uint128_t)as_u32((as_f32((uint32_t)-(int32_t)v26 & as_u32(v25)) - as_f32((uint32_t)v27)) * 0.5f);
    v29 = v_fmul32x4(v19, v_shuffle32x4(v28, v28, 0, 0, 0, 0));
    v30 = v_fadd32x4(v29, v3);
    v31 = v_fmul32x4(v29, v29);
    *(uint128_t *)v2 = v30;
    v32 = v_fsub32x4(v_fadd32x4(v21, v3), v30);
    v33 = v_fmul32x4(v32, v32);
    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v35 = as_f32(rsqrtss(as_u32(v34)));
    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
    v37 = as_f32(rsqrtss(as_u32(v36)));
    return f32_max_x86(0.1f, f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(-0.5f, v37 * v37 * v36, 0.5f), v37, v37) * v36)), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(f32_fma(f32_fma(-0.5f, v35 * v35 * v34, 0.5f), v35, v35) * v34))));
}

int8_t sub_140927e60(struct s_140927e60_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t r15;
    uint32_t v1, v3, v4, v6, v7, v8, v9, v12, v13, v16, v18, v19, v20, v21, v26, v28, v30, v31, v32, v36,
        v41, v42, v43, v44, v46, v47, v50, v52, v53, v57, v58, v71, v112;
    int8_t v2, v5, v27, v67, v91, v92;
    void *v10, *v14, *v17, *v23, *v29, *v37, *v40, *v48, *v51, *v59, *v66;
    uint128_t v11, v15, v45, v49, v54, v70, v72, v73, v74, v75, v79, v81, v82, v83;
    uint64_t v22, v24, v25, v33, v34, v38, v39, v65, v69;
    float v35, v55, v56, v60, v61, v62, v68, v76, v77, v78, v80, v84, v87, v88, v89, v90, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v106, v107, v108, v109, v110;
    struct s_140927e60_32 *v63;
    struct s_140077e40_0 *v64;
    bool v85, v93;
    uint32_t v86, v104, v105;
    struct s_140927e60_34 *v111;
    uint8_t local_125;
    uint32_t local_124;
    uint8_t local_120[8];
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[17];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x1f0_32;
    v2 = a5;
    v3 = (r15 & 0xffffffffffffff00) | v2;
    local_108 = a4;
    local_110 = a3;
    if (__builtin_expect(!!(((v1 == -1) | v2) == 0), 0)) {
        v4 = a1->f0xd8_32;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = 0;
        } else {
            v6 = v4 - 1;
            v7 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (void *)a1->f0xe0_64;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v3 = v3;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 528;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(((char *)(v17)) + (v19 << 5)) != v1) goto continue_140928721;
                        if ((v19 | (v13 << 4)) == -1) {
                            v5 = 0;
                            goto L_b2;
                        }
                        sub_1410b70d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 216)), ((struct s_1400155c0_1 *)(local_f8)), ((char *)((void *)a1)) + 496);
                        v20 = *(uint32_u *)&local_f8[12];
                        v21 = v20 & 0xf;
                        v22 = v20 >> 4;
                        if (__builtin_expect(!!(*(uint8_t *)&local_f8[16] != 0), 0)) {
                            v23 = *(ptr_u *)local_f8;
                            v24 = (v21 << 5) + (v22 * 528 + (uint64_t)v23);
                            *(uint32_u *)(v24 + 16) = a1->f0x1f0_32;
                            *(uint64_u *)(v24 + 24) = 0;
                            *(uint32_u *)(v24 + 32) = 0;
                            *(uint16_u *)(v24 + 44) = 0;
                        } else {
                            v23 = *(ptr_u *)local_f8;
                        }
                        v25 = v21 << 5;
                        v5 = *(uint8_t *)(((char *)(v23)) + v22 * 528 + v25 + 45);
                        goto L_b2;
                    continue_140928721:
                        v26 = (v18 - 1) & v18;
                        v18 = v26;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v5 = 0;
        }
    } else {
        v5 = 0;
    }
L_b2:
    v27 = (uint8_t)v3 | v5;
    local_100 = (uint64_t)&a1->f0x1f0_32;
    local_118 = a2;
    local_125 = v27;
    if (__builtin_expect(!!((v27 & 1) != 0), 1)) {
        v28 = a1->f0xc8_32;
        v29 = (void *)a1->f0xd0_64;
        v30 = v28 << 4;
        if (__builtin_expect(!!(v30 == 0), 0)) {
            v31 = 0;
        } else {
            v31 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) break;
                v32 = v31 + 1;
                if (__builtin_expect(!!(v30 == v32), 0)) {
                    v31 = v30;
                    break;
                }
                v31 = v32;
            }
        }
        v33 = (uint64_t)(v28 & 0xfffffff) * 272;
        v34 = (uint64_t)(v31 >> 4) * 272 + (uint8_t)(v31 << 4);
        if (v34 == v33) {
            v35 = 0.0f;
        } else {
            v36 = a1->f0xe8_32;
            v37 = (void *)a1->f0xf0_64;
            v38 = v33 + 16;
            *(uint64_u *)local_120 = v36;
            local_124 = v36 - 1;
            v39 = v34 + 16;
            v35 = 0.0f;
            for (;;) {
                if (*(uint32_u *)local_120 != 0) {
                    v40 = ((char *)(v29)) + v39;
                    v41 = *(uint32_u *)(((char *)(v40)) + 4);
                    v42 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
                    v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
                    v44 = (v43 >> 16) ^ v43;
                    v45 = (uint8_t)v44 & 0x7f;
                    v46 = v44 >> 7;
                    for (;;) {
                        v47 = v46 & local_124;
                        v48 = ((char *)(v37)) + (uint64_t)v47 * 528;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v50 != 0), 0)) {
                            v51 = ((char *)(v48)) + 16;
                            v52 = (uint16_t)v50;
                            do {
                                v53 = ctz32(v52);
                                if (*(uint32_u *)(((char *)(v51)) + (v53 << 5)) != v41) goto continue_1409286d4;
                                if ((v53 | (v47 << 4)) == -1) goto break_b35;
                                v54 = sub_1409287d0(*(uint64_u *)local_120, v37, v41);
                                v55 = *(float_u *)(((char *)(v40)) + 8);
                                v56 = (v55 - as_f32((uint32_t)v54)) / v55;
                                v35 = f32_max_x86(v35, as_f32((uint32_t)~(int32_t)-(int32_t)(v56 < 0.0f) & as_u32(f32_min_x86(1.0f, v56))));
                                goto break_b35;
                            continue_1409286d4:
                                v57 = (v52 - 1) & v52;
                                v52 = v57;
                            } while (v52 != 0);
                        }
                        if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
                        v46 = v47 + 1;
                    }
                }
            break_b35:
                if (v31 == v30) {
                    v58 = v30;
                } else {
                    v58 = v31 + 1;
                    for (;;) {
                        if (v58 >= v30) {
                            if (__builtin_expect(!!(v58 == v30), 1)) {
                                v58 = v30;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v58 >> 4) * 272 + (v58 & 0xf)))) break;
                        v58 = v58 + 1;
                    }
                }
                v39 = (uint64_t)(v58 >> 4) * 272 + (uint8_t)(v58 << 4) + 16;
                if (v39 == v38) break;
                v31 = v58;
            }
        }
    } else {
        v35 = 0.0f;
    }
    v59 = (void *)local_100;
    if (*(uint32_u *)v59 != -1) {
        v60 = a1->f0x1bc_f32 - a1->f0x1c0_f32;
        v61 = as_f32((uint32_t)((uint128_t)as_u32(v60) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v62 = f32_max_x86(v61, v60);
    } else {
        v62 = 100.0f;
    }
    v63 = (struct s_140927e60_32 *)local_118;
    v64 = (struct s_140077e40_0 *)sub_1453c37e0(v63->f0x9c_32);
    if (__builtin_expect(!!(v64 != NULL), 0)) {
        v65 = sub_140077e40(v64);
        v66 = ((char *)((void *)&g_148767198)) + ((uint64_t)(uint8_t)v65 << 2);
        v67 = v65;
    } else {
        v66 = (void *)&g_148767198;
        v67 = 0;
    }
    v68 = *(float_u *)v66;
    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v63, local_110,   &v69,   &v70);
    v71 = *(uint32_u *)v59;
    if (v71 != -1) {
        v72 = sub_1406d8a90(v63->f0x9c_32);
        ((void (*)(FD_ANYARGS))sub_140f7c550)(a1->f0x30_64, local_f8, v71, a1->f0x1d8_32, 0,   &v69);
        local_d8 = *(uint128_t *)(((char *)((void *)v63)) + 112);
        sub_144dc3790(&local_d8, &local_c8);
        v73 = v_fsub32x4(*(uint128_t *)local_f8, local_c8);
        v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(144.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))))), 1)) {
            v76 = 3.4028235e38f;
        } else {
            v77 = as_f32((uint32_t)v72) - as_f32((uint32_t)sub_144f7b090(v73, v_shuffle32x4(v73, v73, 1, 1, 3, 3)));
            v78 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v77), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v79 = fmodf(v78 + v77, 6.2831855f);
            v80 = as_f32((uint32_t)v79) - v78;
            v81 = v_select32x4(insert128(v79, (uint32_t)-(int32_t)(v80 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v79, as_u32(v80), 0, 32));
            v82 = v81 ^ u128(0x8000000080000000, 0x8000000080000000);
            v83 = ((float (*)(FD_ANYARGS))sub_14541e760)(insert128(v82, as_u32(f32_max_x86(as_f32((uint32_t)v82), as_f32((uint32_t)v81))), 0, 32), 0.1f, 0.55f, v70, 0x3fb33333, 0,   &v69);
            if (!(as_f32((uint32_t)v70) + -0.05f > as_f32((uint32_t)v83))) {
                v76 = 3.4028235e38f;
            } else {
                v76 = as_f32((uint32_t)v83);
            }
        }
    } else {
        v76 = 3.4028235e38f;
    }
    v84 = *(float_u *)&g_1487671a8;
    if (__builtin_expect(!!(v68 > v35 && v62 > v84), 0)) {
        v85 = f32_unordered(v76, 3.4028235e38f);
        if (!f32_lessgreater(v76, 3.4028235e38f) && !v85) {
            v86 = *(uint32_u *)&g_1487671b0;
            if ((int32_t)a1->f0x108_32 < v86) {
                return 0;
            }
            v69 = (uint32_t)v86;
        }
    }
    if (v67 != 0) {
        v87 = *(float_u *)&g_14876718c;
    } else {
        v69 = v64 == NULL;
        v87 = *(float_u *)(g_148767184 + (v69 << 2));
    }
    v88 = f32_min_x86(as_f32((uint32_t)v70), *(float_u *)&g_148767194);
    v89 = f32_min_x86(as_f32((uint32_t)v70), v87);
    v90 = v88 - v89;
    if (__builtin_expect(!!(0.1f > f32_max_x86(as_f32(as_u32(v90) ^ 0x80000000), v90)), 1)) {
        v76 = v89;
    } else {
        if (__builtin_expect(!!(v71 == -1), 1)) {
            v91 = local_125;
        } else {
            v92 = local_125;
            v91 = v92;
            v93 = (v92 & 1) != 0;
            if (v93) {
                v94 = 8.5f;
            } else {
                v94 = 3.5f;
            }
            if (a1->f0x1ef_8 == 1 && v94 > a1->f0x198_f32) {
                if (v84 > v62) {
                    if (v62 != 0.0f && v84 != 0.0f) {
                        v95 = v62 / v84;
                        v96 = as_f32((uint32_t)~(int32_t)-(int32_t)(v95 < 0.0f) & as_u32(f32_min_x86(1.0f, v95)));
                    } else {
                        v96 = 0.0f;
                    }
                    v76 = f32_min_x86(v76, f32_fma(1.0f - v96, v89 - v88, v88));
                    if (!v93) goto L_b76;
                }
            }
        }
        v97 = *(float_u *)&g_1487671a0;
        if (v35 > v97) {
            v76 = f32_min_x86(v76, *(float_u *)&g_148767190);
        } else if (v35 > v68) {
            if (v67 != 0) {
                v97 = *(float_u *)&g_1487671a4;
            }
            v98 = v35 - v68;
            if (v98 != 0.0f) {
                v99 = v97 - v68;
                if (v99 != 0.0f) {
                    v100 = v98 / v99;
                    v101 = as_f32((uint32_t)~(int32_t)-(int32_t)(v100 < 0.0f) & as_u32(f32_min_x86(1.0f, v100)));
                } else {
                    v101 = 0.0f;
                }
            } else {
                v101 = 0.0f;
            }
            v76 = f32_min_x86(v76, f32_fma(v101, v89 - v88, v88));
        }
        if ((v91 & 1) != 0) {
            if (__builtin_expect(!!(v84 > v62 && a1->f0x1ef_8 == 0), 1)) {
                if (v62 != 0.0f && v84 != 0.0f) {
                    v102 = v62 / v84;
                    v103 = as_f32((uint32_t)~(int32_t)-(int32_t)(v102 < 0.0f) & as_u32(f32_min_x86(1.0f, v102)));
                } else {
                    v103 = 0.0f;
                }
                v76 = f32_min_x86(v76, f32_fma(1.0f - v103, v89 - v88, v88));
            }
            v104 = a1->f0x108_32;
            v105 = *(uint32_u *)&g_1487671b0;
            if (v104 > v105) {
                v106 = (float)v105;
                v107 = (float)v104 - v106;
                if (v107 != 0.0f) {
                    v108 = (float)*(int32_u *)&g_1487671ac - v106;
                    if (v108 != 0.0f) {
                        v109 = v107 / v108;
                        v110 = as_f32((uint32_t)~(int32_t)-(int32_t)(v109 < 0.0f) & as_u32(f32_min_x86(1.0f, v109)));
                    } else {
                        v110 = 0.0f;
                    }
                } else {
                    v110 = 0.0f;
                }
                v76 = f32_min_x86(v76, f32_fma(v110, v89 - v88, v88));
            }
        }
    }
    if (!(v76 > 0.0f)) {
        return 0;
    }
    if (!(3.4028235e38f > v76)) {
        return 0;
    }
L_b76:
    v111 = (struct s_140927e60_34 *)local_108;
    v112 = *(uint32_u *)(local_110 + 12);
    v111->f0x8_32 = 2;
    v111->f0x0_f32 = v76;
    v111->f0xc_32 = v112;
    return 1;
}

float sub_1409287d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v19, v21, v22, v23, v24, v31, v35;
    uint128_t v6, v7, v11, v18;
    void *v10, *v13, *v17, *v20, *v28, *v32;
    bool v25;
    uint64_t v26, v29, v30;
    uint16_t v27;
    float v33, v34;

    if (a1 == 0) {
        return 0.0f;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v5;
    for (;;) {
        v9 = v8 & v1;
        v10 = ((char *)(a2)) + (uint64_t)v9 * 528;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v7));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 5)) != a3) goto continue_140928933;
                if ((v15 | (v9 << 4)) == -1) {
                    return 0.0f;
                }
                for (;;) {
                    v16 = v5 & v1;
                    v17 = ((char *)(a2)) + (uint64_t)v16 * 528;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v7));
                    if (v19 != 0) {
                        v20 = ((char *)(v17)) + 16;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(((char *)(v20)) + (v22 << 5)) == a3) {
                                v23 = v22 | (v16 << 4);
                                goto break_b10;
                            }
                            v24 = (v21 - 1) & v21;
                            v21 = v24;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                        v23 = 0xffffffff;
                        break;
                    }
                    v5 = v16 + 1;
                }
            break_b10:
                v25 = v23 == -1;
                v26 = v25 ? 0 : (v25 ? 0 : ((v23 & 0xf) << 5) + ((uint64_t)a2 + (uint64_t)(v23 >> 4) * 528) + 16) + 8;
                v27 = *(uint16_u *)(v26 + 8);
                if (v27 == 0) {
                    return 0.0f;
                }
                v28 = *(ptr_u *)v26;
                v29 = (uint32_t)v27 << 6;
                v30 = 0;
                v31 = 0;
                for (;;) {
                    v32 = ((char *)(v28)) + v30;
                    if (*(uint32_u *)(((char *)(v32)) + 56) == a3) {
                        v33 = *(float_u *)(((char *)(v32)) + 48) - *(float_u *)(((char *)(v32)) + 44);
                        v34 = as_f32((uint32_t)((uint128_t)as_u32(v33) ^ u128(0x8000000080000000, 0x8000000080000000)));
                        v31 = as_u32(f32_max_x86(v34, v33) + as_f32(v31));
                    }
                    v30 = v30 + 64;
                    if (v29 == v30) {
                        return as_f32(v31);
                    }
                }
            continue_140928933:
                v35 = (v14 - 1) & v14;
                v14 = v35;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v31 = 0;
            break;
        }
        v8 = v9 + 1;
    }
    return as_f32(v31);
}

int8_t sub_140928980(struct s_140928980_0 *a1, struct s_140928980_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint8_t v1, v3, v5;
    void *v2, *v46;
    int32_t v4, v6, v7, v29;
    int32_t v8, v22, v45;
    struct s_140928980_32 *v9;
    struct s_140928980_33 *v10;
    bool v11, v23, v28;
    uint128_t v12, v13, v14, v15, v18, v19, v20, v21, v24, v25, v26, v27, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v48, v49, v50, v51, v52, v53, v54;
    struct s_1450b0320_0 *v16;
    uint64_t v17, v47;

    v1 = a9;
    v2 = (void *)a5;
    v3 = a10;
    v4 = a7;
    v5 = a8;
    v6 = a6;
    v7 = v6 - 1;
    if (__builtin_expect(!!((v5 & (v7 > v4)) != 0), 1)) {
        return 0;
    }
    v8 = a1->f0x9c_32;
    v9 = (struct s_140928980_32 *)sub_144fa1860(v8);
    if (v9 == NULL) {
        v10 = (struct s_140928980_33 *)sub_144dd79f0(v8);
    } else {
        v11 = !((v9->f0xe58_32 >> 12) & 1);
        v10 = (struct s_140928980_33 *)sub_144dd79f0(v8);
        if ((v11 | v3) == 0 && ((a2->f0x2031_8 & 0x40) != 0 || (v10->f0x10_8 & 2) != 0)) {
            return 0;
        }
    }
    v12 = *(uint128_t *)v2;
    if (((v5 ^ 1) | v1) == 0) {
        v13 = v_fsub32x4(v12, *(uint128_u *)(((char *)((void *)a2)) + 32));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (12.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
            v16 = (struct s_1450b0320_0 *)v10->f0x11e8_64;
            if (v16 != NULL) {
                v17 = sub_1450b0320(v16, 0);
                v12 = *(uint128_t *)v2;
                if ((uint8_t)v17 != 0) {
                    v18 = v_fsub32x4(*(uint128_t *)a3, v12);
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    if (12.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
                        return 0;
                    }
                }
            }
        }
    }
    v21 = *(uint128_t *)a3;
    v22 = a2->f0x14_32;
    v23 = v7 == v4;
    v24 = v_fsub32x4(v21, v12);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = 500.0f > as_f32((uint32_t)v27);
    if (v5 != 0 && (v23 | v28) != 0) {
        v29 = v22 - 1;
        v30 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)(v6 < 1 ? 0 : (v7 < v29 ? v7 : v29)) << 6) + 82) << 4));
        v31 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v30);
        v32 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
        v33 = v_shuffle32x4(v31, v31, 1, 0, 7, 7);
        v34 = v_fadd32x4(v32, v33);
        v35 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v33, v32), v34, 0, 4, 1, 5), v_shuffle32x4(v30, v34, 2, 1, 5, 7), 2, 1, 4, 6);
        v36 = rsqrtps(v27);
        v37 = v_shuffle32x4(v_fmul32x4(v35, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v24)), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        if (0.1f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) {
            return 0;
        }
        v39 = v_fsub32x4(*(uint128_t *)a4, v12);
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v42 = rsqrtps(v27);
        v43 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v39), v35), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        if (0.4f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    v45 = v22 - 2;
    if (__builtin_expect(!!(v45 == (uint32_t)v4), 0)) {
        v46 = ((char *)((void *)a2)) + ((uint64_t)(v22 - 1) << 6);
        v47 = (uint32_t)*(uint8_t *)(((char *)(v46)) + 82) << 4;
        v48 = *(uint128_t *)(g_1466dea90 + v47);
        v49 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v27, v27)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v48);
        v50 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v48);
        v51 = v_shuffle32x4(v49, v49, 1, 0, 7, 7);
        v52 = *(uint32_u *)(g_1466dea98 + v47);
        v53 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v51, v50), v_fadd32x4(v50, v51), 0, 4, 1, 5), v_shuffle32x4(v52, v52, 0, 0, 0, 0), 2, 1, 4, 7), v_fsub32x4(v21, *(uint128_u *)(((char *)(v46)) + 32))), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))) {
            return 0;
        }
    } else {
        v47 = v45;
    }
    return 1;
}

float sub_140928f10(struct s_14202b450_0 *a1, struct s_140928f10_1 *a2, struct s_144e2d5a0_0 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    struct s_140928f10_32 *v1;
    uint128_t v2, v5, v6, v10;
    uint32_t v3, v4, v11;
    struct s_140928f10_33 *v7;
    float v8, v9;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_9c[4];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a5;
    v6 = sub_144e2d5a0(a3, ((struct s_1400016d0_33 *)((a2->f0x50_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)), local_9c, 2, 0);
    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    sub_1419c13d0(((struct s_1400016d0_33 *)((a2->f0x50_32 & 0x1ffff) * v7->f0x8_32 + v7->f0x0_64)), a4, v5, v6, ((uint64_t)(&local_a0)), ((uint64_t)(&local_a4)));
    v8 = as_f32(local_a4);
    v9 = as_f32(local_a0);
    v10 = sub_14202b450(a1, a2, v6, v2, v3, v4, v9, v8);
    if (!(as_f32((uint32_t)v10) > 0.0f)) {
        v11 = 0xbf800000;
    } else {
        v11 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v9), 0, 32), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(v8, as_f32((uint32_t)v10))));
    }
    return as_f32(v11);
}

void sub_140929090(struct class_1466d7820 *a1, struct s_140929090_1 *a2, struct s_140929090_2 *a3)
{
    uint32_t v1;
    struct s_140929090_33 *v2;
    struct s_140929090_34 *v3;
    uint128_t v4, v6, v9, v10, v11, v12, v14, v16, v17, v18, v19, v20, v22, v23;
    struct s_140929090_35 *v5;
    float v7, v8, v15, v21;
    void *v13;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x9c_32;
    v2 = ((struct s_1405a7db0_73 *)(*(ptr_u *)(sub_144dd79f0(v1) + 4584)));
    v3 = (struct s_140929090_34 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        if (v3 == NULL) {
            return;
        }
        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_98, local_a8);
        v4 = 0;
    } else {
        if (__builtin_expect(!!((v2->f0x28e0_8 & 8) != 0), 0)) {
            v5 = (struct s_140929090_35 *)v3->f0xed0_64;
            if (v5 == NULL) {
                return;
            }
            if (v5->f0x50_64 == 0) {
                return;
            }
            ((void (*)(FD_ANYARGS))sub_140929320)(a1,   &v6);
            v7 = a3->f0x8_f32;
            v8 = *(float_u *)(v5->f0x50_64 + 148);
            v9 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v6))), 0, 32));
            v10 = insert128(v9, as_u32(as_f32((uint32_t)v9) * v8), 0, 32);
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, local_a8);
            v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(*(float_u *)&local_a8[8] <= v7), v10, (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v9), v8, -0.0f)));
            goto L_b9;
        }
        if (v3 == NULL) {
            return;
        }
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, local_a8);
        v4 = *(uint128_t *)(((char *)((void *)v2)) + 0x27a0);
    }
    v12 = *(uint128_t *)local_a8;
    if (__builtin_expect(!!(v3->f0x148c_8 != 0 || v3->f0x1476_8 == 1), 0)) {
        sub_14002fc40(v3);
    }
    v13 = ((char *)((void *)v3)) + 5156;
    ((void (*)(FD_ANYARGS))sub_140929320)(a1,   &v14);
    v15 = as_f32((uint32_t)sub_14002f7d0(((struct s_14002f7d0_0 *)(v13)), v14));
    if (1e-6f > as_f32(as_u32(v15) & 0x7fffffff)) {
        return;
    }
    v16 = v_fsub32x4(v12, v4);
    v17 = v_fmul32x4(v16, v16);
    v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = rsqrtps(v19);
    v21 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) / v15;
    if (1e-6f > as_f32(as_u32(v21) & 0x7fffffff)) {
        return;
    }
    v22 = v_fsub32x4(v4, v12);
    v23 = v_shuffle64x2(v22, v22, 1, 2);
    v11 = insert128(v23, as_u32(as_f32((uint32_t)v23) / v21), 0, 32);
L_b9:
    v3->f0x165c_32 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < -20.0f), 0, 32), u128(0xc1a00000c1a00000, 0xc1a00000c1a00000), insert128(0x41a00000, as_u32(f32_min_x86(20.0f, as_f32((uint32_t)v11))), 0, 32));
    v3->f0x1708_8 = v3->f0x1708_8 | 0x20;
    return;
}

void sub_140929320(struct s_140929320_0 *a1)
{
    struct s_144e2d5a0_1 *v1;
    uint8_t local_1c[4];
    uint8_t local_18[12];

    sub_140e76d90(a1, ((struct s_14055a920_0 *)(local_18)));
    v1 = (struct s_144e2d5a0_1 *)a1->f0x10_64;
    if (v1 != NULL || *(uint32_u *)&local_18[8] <= 1) {
        sub_144e2d5a0(((struct s_140341340_1 *)(local_18)), v1, local_1c, 0, 0);
    }
    return;
}

uint64_t sub_140929370(struct s_144e2d5a0_1 *a1, struct s_140929370_1 *a2, struct s_140929370_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v10, v13, v22, v25, v27, v28, v29;
    struct s_140929370_32 *v2;
    uint8_t v3, v15, v19, v24, v26, v31;
    void *v4, *v5, *v6, *v7;
    struct s_140929370_1 *v8, *v9;
    uint64_t v11;
    float v12, v16, v17, v18, v20, v21, v23, v30, v33, v34, v35, v36;
    bool v14, v32;
    uint8_t local_a1;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;

    ((void (*)(FD_ANYARGS))sub_1408a3cb0)(a1, a2, ((char *)((void *)a3)) + 4,   &v1);
    *(uint32_u *)a4 = v1;
    sub_1405cd7e0(a2, &local_a0, &local_9c);
    v2 = (struct s_140929370_32 *)sub_144fe39f0(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_144eb7510(((struct class_146628a10 *)(v2->f0x78_64)), 475) != 0;
    }
    v4 = (void *)a8;
    v5 = (void *)a7;
    v6 = (void *)a6;
    v7 = (void *)a5;
    if (__builtin_expect(!!(a3->f0x80_8 == 1), 0)) {
        *(float_u *)v7 = f32_max_x86(*(float_u *)a4 + -5.0f, f32_max_x86(0.5f, as_f32(local_a0)));
        v8 = (struct s_140929370_1 *)a3->f0xa0_64;
        v9 = v8 == NULL ? a2 : v8;
        v10 = sub_14091c510(v9, *(uint32_u *)a4);
        v11 = sub_140077e40(a2);
        if (!(1.001f > as_f32((uint32_t)v10))) {
            if (__builtin_expect(!!(!(1.501f > as_f32((uint32_t)v10))), 1)) {
                v12 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 2.001f), 0, 32), u128(0x4000000040000000, 0x4000000040000000), u128(0x4040000040400000, 0x4040000040400000)));
                v13 = 0x40400000;
                v11 = (v11 & 0xffffffffffffff00) | 1;
                goto L_b17;
            }
            v12 = 1.5f;
            v14 = !(as_f32((uint32_t)v10) > 1.301f);
        } else {
            v12 = 1.0f;
            v14 = !(as_f32((uint32_t)v10) > 0.80100006f);
        }
        if (__builtin_expect(!!(v14), 1)) {
            v13 = 0x40000000;
        } else {
            v13 = 0x40000000;
            v11 = (v11 & 0xffffffffffffff00) | 1;
        }
    L_b17:
        v15 = a2->f0xfa_8;
        if (v15 != 8) {
            if ((uint8_t)(v15 - 9) < 3) {
                v16 = 0.0f;
            } else {
                v16 = 0.375f;
            }
            v12 = f32_min_x86(3.0f, f32_max_x86(v12, v16 + as_f32((uint32_t)v10)));
            v13 = insert128(0x40400000, as_u32(f32_max_x86(v12, as_f32((uint32_t)v13))), 0, 32);
        }
        v17 = as_f32(local_9c);
        v18 = *(float_u *)a4;
        v19 = ~(uint8_t)v11;
        local_a1 = !(v18 > v17 + -2.0f);
        v20 = f32_min_x86(v17, v18 + 10.0f);
        v21 = f32_min_x86(v20, as_f32((uint32_t)sub_1405cd5d0(v9, insert128(v10, as_u32(f32_max_x86(as_f32((uint32_t)v10), v12)), 0, 32))));
        v22 = ((float (*)(FD_ANYARGS))sub_1405cd5d0)(v9, v13,   &v7);
        v23 = f32_min_x86(v20, as_f32((uint32_t)v22));
        *(float_u *)v6 = v21;
        *(float_u *)v4 = v21;
        *(float_u *)v5 = v23;
        if (__builtin_expect(!!((local_a1 & v19) != 0), 1)) {
            return (uint64_t)v7;
        }
        local_98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_98, &local_88);
        v24 = a2->f0xfa_8;
        v25 = v_fsub32x4(local_88, *(uint128_u *)(((char *)((void *)a3)) + 64));
        v26 = ((~v24 & 0xa) == 0) | ((uint8_t)((((uint64_t)v7 & 0xffffffffffffff00) | v24) - 12) < 253);
        v7 = (void *)(((uint64_t)v7 & 0xffffffffffffff00) | v26);
        v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (__builtin_expect(!!(v26 == 0), 0)) {
            if (!(as_f32((uint32_t)v29) > 225.0f)) {
                v30 = v23 + 17.5f;
            } else {
                v30 = v23 + 25.0f;
            }
        } else if (!(as_f32((uint32_t)v29) > 2500.0f)) {
            if (!(as_f32((uint32_t)v29) > 4.0f)) {
                return (uint64_t)v7;
            }
            v30 = v23 + 3.5f;
        } else {
            v30 = v23 + 10.0f;
        }
        *(float_u *)v5 = v30;
    } else {
        v31 = a3->f0x7b_8;
        v32 = ((v3 | v31) & 1) != 0;
        if (v32) {
            v33 = 0.75f;
        } else {
            v33 = 3.0f;
        }
        if (__builtin_expect(!!(v32), 1)) {
            v34 = 0.0f;
        } else {
            v34 = 3.0f;
        }
        *(float_u *)v7 = f32_max_x86(*(float_u *)a4 + -5.0f, f32_max_x86(0.9f, as_f32(local_a0)));
        v35 = v33 + *(float_u *)a4;
        *(float_u *)v6 = v35;
        *(float_u *)v5 = v34 + *(float_u *)v6;
        *(float_u *)v4 = v35;
        if ((v31 & 1) != 0 && a2->f0xfa_8 == 8) {
            v36 = f32_min_x86(*(float_u *)a4, f32_max_x86(0.9f, *(float_u *)v7));
            *(float_u *)v7 = v36;
            *(float_u *)v6 = f32_max_x86(*(float_u *)v6, v36);
        }
    }
    return (uint64_t)v7;
}

struct class_14641c310 *class_14641c310::ctor(struct s_1400016d0_33 *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    this->f0x8_32 = 4;
    this->vt = ((struct class_14641c310_vtbl *)((void *)&g_14641cad0));
    this->f0x18_64 = (uint64_t)a2;
    if (a2 != NULL) {
        this->f0x10_16 = (uint16_t)sub_1450caf90(a2, ((char *)((void *)this)) + 24);
    }
    this->f0x20_16 = 257;
    this->vt = ((struct class_14641c310_vtbl *)((void *)&g_14641c310));
    this->f0x28_64 = (uint64_t)a2;
    this->f0x30_32 = 0;
    this->f0x34_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 80) = *(uint128_t *)a4;
    this->f0x60_32 = v1;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0xff7fffffff7fffff;
    this->f0x70_16 = 0;
    this->f0xc0_32 = 0;
    this->f0xc5_32 = 0;
    this->f0xc8_32 = 0;
    this->f0xcc_16 = 257;
    this->f0xc4_8 = 0;
    this->f0x74_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    this->f0xce_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 228) = v256(0, 0, 0, 0);
    return this;
}

uint128_t sub_1409297f0(void *a1, struct s_1409297f0_1 *a2)
{
    int32_t v1, v3, v5;
    uint128_t v2, v4, v7, v8;
    float v6, v9, v10;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    if (sub_144d9f7c0(v1) == 0) {
        v2 = 0;
    } else {
        v3 = a2->f0x8_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = sub_144e2eab0(v1, a2->f0x0_32, 0);
        } else if (v3 == 1) {
            v5 = a2->f0xc_32;
            if (v5 - 1 > 3) {
                v4 = 0;
            } else {
                local_40 = 0;
                local_3c = 0;
                sub_144e2e330(v1, v5, &local_3c, &local_40, 0);
                v6 = as_f32(local_3c);
                v4 = (uint128_t)as_u32(f32_fma(as_f32(local_40) - v6, a2->f0x0_f32, v6));
            }
        } else if (v3 != 2) {
            v4 = 0;
        } else {
            v4 = a2->f0x0_32;
        }
        ((void (*)(FD_ANYARGS))sub_140341340)(*(uint64_u *)a1, a2,   &v7);
        v8 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = f32_max_x86(as_f32((uint32_t)v7 ^ 0x80000000), as_f32((uint32_t)v7));
        v10 = f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v4));
        if (!(v10 > 0.0f)) {
            v2 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f < v9) & 0x7f800000;
        } else if (!(v9 > 0.0f)) {
            v2 = 0x7f800000;
        } else {
            v2 = insert128(v8, as_u32(v10 / v9), 0, 32);
        }
    }
    return v2;
}

uint64_t class_14641bf50::vf21()
{
    struct s_140929910_32 *v1;
    int32_t v2, v8;
    uint64_t v3, v4, v5, v22;
    struct s_140929910_34 *v6;
    uint128_t v7, v9, v10, v13, v15, v16, v17, v18, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v35, v36, v37;
    float v11, v12, v14, v19, v20;
    bool v34;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_140929910_32 *)this->f0x18_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144f874e0(v2);
    if ((uint8_t)v3 != 0) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    if (__builtin_expect(!!(this->f0x5c_8 != 0), 0)) {
        v4 = (v3 & 0xffffffffffffff00) | 1;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v5 = sub_140281010(v2);
    v6 = ((struct s_140014c60_34 *)(*(ptr_u *)(sub_144dd79f0(v2) + 4584)));
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v7 = sub_1406d8a90(v2);
    v8 = this->f0x50_32;
    v9 = cosf(v8);
    v10 = sinf(v8);
    v11 = as_f32((uint32_t)as_u128(atan2f(v10, v9))) - as_f32((uint32_t)v7);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_c8, &local_b8);
    v16 = v_fsub32x4(local_b8, *(uint128_u *)(((char *)((void *)this)) + 48));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
    v22 = sub_144dc0540(v1, 3000);
    if (__builtin_expect(!!((uint8_t)sub_1452df830(((struct s_140280e60_34 *)(v6))) != 0), 0)) {
        v23 = sub_14541e760(v21, 1.0f, 7.0f, 1.0f, 0x3fc8f5c3, 0);
    } else if (((uint8_t)v5 | (uint8_t)v22) != 0) {
        v23 = 0x3fb33333;
    } else {
        v23 = *(uint32_u *)(g_1461719a8 + ((uint64_t)(v6->f0x18_64 == 0) << 2));
    }
    if (!(as_f32((uint32_t)v23) >= f32_max_x86(as_f32((uint32_t)v15 ^ 0x80000000), as_f32((uint32_t)v15)))) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v24 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v25 = v_shuffle32x4(v_shuffle32x4(v24, v9, 0, 4, -1, -1), v24, 0, 1, -1, 4);
    v26 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v25);
    v27 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25);
    v28 = v_shuffle32x4(v26, v26, 1, 0, 7, 7);
    v29 = (uint32_t)v_fadd32x4(v27, v28);
    v30 = v_shuffle32x4(v_fmul32x4(v16, v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fsub32x4(v28, v27), 5, 1, -1, -1)), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v34 = ((uint8_t)v5 | (uint8_t)v22) != 0;
    if (v34) {
        v35 = 0x3fc00000;
    } else {
        v35 = 0x3f99999a;
    }
    v36 = insert128(v33, as_u32(f32_max_x86(as_f32((uint32_t)v33), as_f32((uint32_t)v32))), 0, 32);
    if (v34) {
        v37 = 0x3fe00000;
    } else {
        v37 = 0x40000000;
    }
    v4 = (uint32_t)(v_fcmp_olt32x4(v37, v21) | v_fcmp_olt32x4(v36, v35));
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void class_1466e16d8::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    void *v1;
    uint64_t v2, v12;
    uint32_t v3, v14;
    struct s_140929d00_32 *v4;
    struct s_140929d00_34 *v5;
    int32_t v6;
    struct s_140929d00_35 *v7;
    struct s_140929d00_36 *v8;
    struct s_140929d00_37 *v9;
    float v10, v19;
    bool v11;
    struct s_140929d00_38 *v13;
    uint128_t v15, v17, v18;
    struct s_140929d00_33 *v16;
    uint128_t local_58;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16e8));
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    this->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16d8));
    this->f0xd0_8 = 0;
    this->f0xd4_32 = 0x3f800000;
    this->f0xe0_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x4234000041a00000;
    this->f0x10_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    v2 = *(uint64_u *)&g_14a955128;
    this->f0x90_8 = 0;
    this->f0xa8_64 = v2;
    this->f0x98_64 = 0;
    this->f0xc0_32 = 0xbf800000;
    this->f0xb8_32 = 0;
    this->f0xd0_8 = 0;
    this->f0xe0_8 = 0;
    sub_14087ac80(this, 1);
    sub_1411f2b40(this, 40000.0f);
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_64 = 0xffffffffffffffff;
    this->f0x11c_32 = 0;
    this->f0x118_8 = 0;
    this->f0x119_8 = 0;
    this->f0x11a_8 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_64 = 0xffffffff00000000;
    this->f0x138_64 = 0xffffffffffffffff;
    this->f0x140_16 = 1;
    this->f0x168_64 = 0;
    sub_1418159e0(((struct s_1418159e0_0 *)(this)));
    v3 = a3->f0x9c_32;
    v4 = (struct s_140929d00_32 *)sub_144da10f0(v3);
    if (v4 != NULL) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 220) == 0) {
            v5 = (struct s_140929d00_34 *)v4->f0x660_64;
            v6 = v5->f0x10_32;
            if (v6 >= 0) {
                v7 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)v5)) + ((int64_t)v6 << 3) + 32)));
                if (v7 != NULL && (v7->f0xd0_32 & 0x7ff) == 201) {
                    v8 = (struct s_140929d00_36 *)sub_144da10f0(v3);
                    if (v8 != NULL) {
                        v9 = (struct s_140929d00_37 *)sub_145203a10(((void *)(v8->f0x660_64)), 201);
                        if (v9 != NULL) {
                            if (__builtin_expect(!!(v9->f0x2b0_8 != 1), 0)) {
                                v10 = v9->f0x230_f32;
                                v11 = f32_unordered(v10, 40000.0f);
                                if (!f32_lessgreater(v10, 40000.0f) && !v11) goto L_b19;
                            } else if ((uint8_t)sub_145311e60(((char *)((void *)v9)) + 576) == 0) goto L_b19;
                            sub_140fc3a50(this, ((struct s_140003340_34 *)(((char *)((void *)v9)) + 544)));
                            goto L_b7;
                        }
                    }
                L_b19:
                    v12 = ((uint64_t)(sub_144d9f7c0(v3)));
                    if (v12 == 0) goto L_b7;
                    v13 = (struct s_140929d00_38 *)sub_145033e90(((void *)(v12)));
                    local_58 = *(uint128_t *)v13;
                    v14 = v13->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v14, 1,   &v15);
                    sub_1411f2b40(this, v15);
                    goto L_b7;
                }
            }
        }
    }
    v16 = (struct s_140929d00_33 *)sub_144d9f7c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v16 == NULL), 0)) {
        sub_141980e20(this, a3);
        v17 = 0x400074cc;
        v18 = 0x3f800000;
    } else {
        v19 = v16->f0x1630_f32;
        sub_141980e20(this, a3);
        v17 = v_select32x4(insert128(0x40a00000, (uint32_t)-(int32_t)(5.0f < v19), 0, 32), u128(0x3fcea5a13fcea5a1, 0x3fcea5a13fcea5a1), u128(0x400074cc400074cc, 0x400074cc400074cc));
        if (v19 > 5.0f) {
            v18 = 0x3f000000;
        } else {
            v18 = 0x3f800000;
        }
    }
    sub_14125bcc0(this, v17);
    sub_14092a020(this, v18);
L_b7:
    this->f0x158_8 = 0;
    sub_145302dc0(((char *)((void *)this)) + 360, a3);
    this->f0x170_8 = 1;
    return;
}

void sub_14092a020(struct s_14092a020_0 *a1, float a2)
{
    float v1, v3;
    uint64_t v2, v4;

    v1 = a2 - a1->f0x98_f32;
    if (!(f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1) > 0.01f)) {
        if (!(0.0f > a1->f0xc0_f32)) {
            a1->f0x98_f32 = a2;
            return;
        }
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = a1->f0x9c_f32;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    a1->f0xc0_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), v3 * 6.103702e-5f, a2 - v3);
    a1->f0x98_f32 = a2;
    return;
}

uint64_t sub_14092a0b0(float a1, uint8_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint128_t v1, v5, v7, v9, v10, v11, v12, v15, v17;
    struct s_14092a0b0_32 *v2;
    bool v3;
    float v4, v13, v14, v16;
    uint32_t v6;
    struct s_14092a0b0_34 *v8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_88 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a5;
    sub_144dc3790(&local_88, &local_a8);
    v2 = (struct s_14092a0b0_32 *)sub_144ecfea0(sub_144d9f7c0(a4));
    v3 = (a2 & 1) != 0;
    if (v3) {
        v4 = 1.5707964f;
    } else {
        v4 = 2.0071287f;
    }
    v5 = *(uint128_t *)v2;
    v6 = v2->f0x10_32;
    v7 = local_a8;
    v8 = ((struct s_14092a0b0_34 *)(*(ptr_u *)(sub_144dd79f0(a4) + 4584)));
    if (__builtin_expect(!!(v8 != NULL && ((uint32_t)v8->f0x28e1_16 & 0x180) == 0 && !v3 && a1 > 0.1f && v8->f0x2611_8 == 1 && (v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v8)) + 9696), v7), v10 = v_fmul32x4(v9, v9), 4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))), 0)) {
        v4 = 2.3561945f;
    }
    local_98 = v5;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v6, 1,   &v11);
    v12 = v_fsub32x4(v1, v7);
    v13 = as_f32((uint32_t)as_u128(atan2f(as_f32((uint32_t)v7) - as_f32((uint32_t)v1), v_shuffle32x4(v12, v12, 1, 1, 3, 3)))) - as_f32((uint32_t)v11);
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v15 = fmodf(v14 + v13, 6.2831855f);
    v16 = as_f32((uint32_t)v15) - v14;
    v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
    return (__clobbered_rax & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v17)) > v4);
}

void sub_14092a280(struct s_14092a280_0 *a1)
{
    void *v1, *v25;
    uint32_t v2, v9, v12, v17, v24, v38, v39, v51;
    struct s_14092a280_32 *v3;
    float v4, v7, v14, v18, v20, v22, v46, v48, v49, v50, v52;
    uint64_t v5, v37, v40, v42;
    bool v6;
    struct s_14092a280_35 *v8;
    uint128_t v10, v13, v15, v19, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    struct s_14092a280_36 *v11;
    struct s_14092a280_37 *v16;
    uint8_t v21;
    struct s_14092a280_38 *v23;
    struct s_140441670_0 *v36;
    struct s_14092a280_40 *v41;
    struct s_14092a280_42 *v43;
    int16_t v44, v45;
    struct s_14092a280_43 *v47;
    uint8_t local_cc8[18];
    uint8_t local_ca8[16];
    uint8_t local_c98[32];
    uint128_t local_c78;
    uint128_t local_c68;
    uint128_t local_c58;
    uint8_t local_c48[12];
    uint64_t local_5b8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = (struct s_14092a280_32 *)sub_144e63d10(v2);
    if (v3 == NULL) {
        return;
    }
    if (*(uint8_t *)(v3->f0x928_64 + 12) != 4) {
        return;
    }
    v4 = *(float_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v1)) + 32))), v2) + 40);
    if (v4 > 0.3f) {
        return;
    }
    v5 = ((uint64_t)(sub_144d9f7c0(v2)));
    v6 = v5 == 0;
    if (v6) {
        v7 = 0.0f;
    } else {
        v8 = (struct s_14092a280_35 *)sub_144ecfea0(((void *)(v5)));
        local_c58 = *(uint128_t *)v8;
        v9 = v8->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c58, v9, 1,   &v10);
        v11 = (struct s_14092a280_36 *)sub_144e2c880(((void *)(v5)));
        local_c68 = *(uint128_t *)v11;
        v12 = v11->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c68, v12, 1,   &v13);
        v7 = as_f32((uint32_t)v10) - as_f32((uint32_t)v13);
    }
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v15 = fmodf(v14 + v7, 6.2831855f);
    if (v6) {
        return;
    }
    v16 = (struct s_14092a280_37 *)sub_144edcaf0(((void *)(v5)));
    v17 = v16->f0xc_32;
    if (v17 == 0) {
        return;
    }
    v18 = as_f32((uint32_t)v15) - v14;
    v19 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v18), 0, 32));
    v20 = f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v19));
    if (v17 != 5) {
        v21 = 0;
    } else {
        v22 = v16->f0x0_f32;
        v21 = 1e-6f >= f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22);
    }
    if (v20 > 0.3f) {
        return;
    }
    if (v21 != 0) {
        return;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_5b8)), ((struct s_1400016d0_33 *)(v1)));
    if (__builtin_expect(!!(local_5b8 == 0), 0)) {
        a1->f0x14b5_8 = 0;
        return;
    }
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_c48)), ((struct class_1461bf888 *)(&local_5b8)), 0);
    *(ptr_u *)local_ca8 = local_c48;
    *(uint64_u *)&local_ca8[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_ca8)));
    v23 = ((struct s_14092a280_38 *)(*(ptr_u *)local_ca8));
    while (v23 != NULL) {
        v24 = v23->f0x674_32;
        local_c78 = *(uint128_t *)(((char *)((void *)v23)) + 1424);
        sub_140aa8120(&local_c78, v24, local_cc8);
        if (*(float_u *)&local_cc8[8] > 0.4f) goto continue_b28;
        v25 = ((char *)((void *)v23)) + 1360;
        *(ptr_u *)&local_c98[24] = v25;
        sub_140f6b510(((struct s_140acc9a0_0 *)(v25)), local_c98);
        v26 = *(uint128_t *)(((char *)(v1)) + 64);
        v27 = *(uint128_t *)(((char *)(v1)) + 112);
        v28 = *(uint128_t *)(((char *)(v1)) + 80);
        v29 = *(uint128_t *)(((char *)(v1)) + 96);
        v30 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v32 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v31, v31, 1, 3)), 0x4200000042000000, v_fneg32x4(v27)), *(uint128_u *)local_c98);
        v33 = v_shuffle32x4(v26, v29, 0, 4, 1, 5);
        v34 = (uint32_t)v32;
        v35 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v26, v29, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v33, v30, 2, 6, 3, 7), v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v33, v30, 0, 4, 1, 5))));
        if (0.0f > as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3))) goto continue_b28;
        v36 = (struct s_140441670_0 *)sub_14507deb0(v23->f0x664_32);
        *(uint64_u *)local_cc8 = v3->f0x860_64;
        *(uint64_u *)&local_cc8[8] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[16] = 1;
        v37 = sub_140441670(v36, 0xffffffff00000000, ((struct s_140004330_32 *)(local_cc8)));
        v38 = v23->f0x664_32;
        if (__builtin_expect(!!((uint8_t)sub_141821a20(v38, 1) == 0), 1)) {
            if (((uint8_t)v37 | ((uint8_t)sub_141821a20(v38, 4) ^ 1)) != 0) goto continue_b28;
            sub_144e3ba40(v23->f0x658_64, local_cc8);
            v39 = *(uint32_u *)local_cc8;
            v40 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v39 << 4);
            if (*(uint16_u *)(v40 + 8) == (uint16_t)(v39 >> 16)) {
                v41 = ((struct s_14092a280_40 *)(*(ptr_u *)v40));
                if (v41 != NULL) {
                    v42 = v41->f0xf8_64;
                    v43 = ((struct s_14012c050_35 *)(*(ptr_u *)(v41->f0x8_64 + 32)));
                    if (v43->f0x10_8 == 6) {
                        v44 = *(uint16_u *)&local_cc8[4];
                        if (v44 != 0xfffe) {
                            if (v43->f0x88_64 != 0) {
                                v45 = (uint16_t)sub_1403dc2f0(v41, v44);
                                if (v45 == 0xffff) goto L_b32;
                                v42 = v42 & *(uint64_u *)(v43->f0x88_64 + ((uint32_t)v45 << 4));
                            }
                        }
                    }
                    if ((v42 >> 19) & 1) goto continue_b28;
                }
            }
        }
    L_b32:
        sub_140f6b540(((struct s_140acc9a0_0 *)(*(uint64_u *)&local_c98[24])), local_cc8);
        if (a1->f0x14b5_8 == 0) {
            a1->f0x14b8_32 = *(uint32_u *)&g_14abbef40;
        }
        v46 = *(float_u *)&local_cc8[8];
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c48)));
        a1->f0x14b5_8 = 1;
        v47 = (struct s_14092a280_43 *)a1->f0x11e8_64;
        if (v47 == NULL) {
            return;
        }
        v48 = f32_max_x86(v46, v47->f0x27a8_f32 - v4);
        sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v3)) + 1600)), local_c48);
        v49 = *(float_u *)&local_c48[8];
        v50 = f32_max_x86(0.0f, v48 - v49);
        if (!(0.3f > v50)) {
            return;
        }
        v3->f0x22c_8 = v3->f0x22c_8 | 8;
        v3->f0x224_8 = v3->f0x224_8 | 2;
        v51 = a1->f0x14b8_32;
        if ((uint8_t)sub_144db7770(v51) == 0) {
            v52 = v50;
        } else if ((uint32_t)sub_144dc06c0(v51) < 301) {
            v52 = v50;
        } else {
            a1->f0x14b8_32 = 0xffffffff;
            v52 = f32_max_x86(v50, v4);
        }
        v3->f0x990_f32 = v52 + v49;
        return;
    continue_b28:
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_ca8)));
        v23 = ((struct s_14092a280_38 *)(*(ptr_u *)local_ca8));
    }
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c48)));
    a1->f0x14b5_8 = 0;
    return;
}

struct class_14641bf50 *class_14641bf50::ctor(struct s_1400016d0_33 *a2, float a3, float a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint8_t a9)
{
    void *v1, *v2;
    uint8_t v3, v4;
    uint32_t v5;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a7;
    v4 = a9;
    v5 = a8;
    this->f0x8_32 = 0;
    this->vt = ((struct class_14641bf50_vtbl *)((void *)&g_14641cad0));
    this->f0x18_64 = (uint64_t)a2;
    if (a2 != NULL) {
        this->f0x10_16 = (uint16_t)sub_1450caf90(a2, ((char *)((void *)this)) + 24);
    }
    this->f0x20_16 = 257;
    this->vt = ((struct class_14641bf50_vtbl *)((void *)&g_14641bf50));
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)v1;
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)v2;
    this->f0x50_32 = as_u32(a4);
    this->f0x54_32 = v5;
    this->f0x58_32 = as_u32(a3);
    this->f0x5c_8 = v3;
    this->f0x5d_8 = v4;
    return this;
}

int8_t sub_14092a8e0(struct s_14092a8e0_0 *a1, float a2, uint128_t a3)
{
    struct s_14092a8e0_33 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint8_t v10;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((struct s_1401004e0_35 *)(*(ptr_u *)(a1->f0x8_64 + 5040)));
    if (__builtin_expect(!!(v1 == NULL || (int16_t)a1->f0x28f8_16 < 1), 0)) {
        local_88 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_88, &local_78);
        v2 = (uint32_t)v1->f0x52_8 << 4;
        v3 = *(uint128_t *)(g_1466dea90 + v2);
        v4 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(a3, a3)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v3);
        v5 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3);
        v6 = v_shuffle32x4(v4, v4, 1, 0, 7, 7);
        v7 = *(uint32_u *)(g_1466dea98 + v2);
        v8 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v6, v5), v_fadd32x4(v5, v6), 0, 4, 1, 5), v_shuffle32x4(v7, v7, 0, 0, 0, 0), 2, 1, 4, 7), v_fsub32x4(local_78, *(uint128_u *)(((char *)((void *)v1)) + 32))), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000))) > a2;
    } else {
        v10 = 0;
    }
    return v10;
}

void sub_14092aae0(struct s_14092aae0_0 *a1, void *a2, void *a3, struct s_14090d210_0 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint32_t v1, v40;
    void *v2, *v5, *v21, *v44, *v47, *v48, *v57, *v58, *v63, *v69, *v70;
    uint64_t v3, v42;
    uint128_t v4, v6, v7, v8, v9, v10, v12, v13, v14, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v51, v53, v54, v56, v59, v60, v61, v62, v64, v65;
    float v11, v16, v18, v19, v20, v25, v38, v39, v43, v46, v49, v50, v52, v55, v66, v67, v68;
    struct s_14092aae0_32 *v15;
    uint8_t v17, v41;
    struct s_14092aae0_33 *v45;
    uint64_t local_210;
    uint32_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[32];
    uint32_t local_1c8;
    uint32_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];

    v1 = a7;
    v2 = (void *)a6;
    *(ptr_u *)&local_1e8[24] = a2;
    local_210 = (uint64_t)a3;
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 6480)), local_1e8);
    local_138 = *(uint128_t *)local_1e8;
    v3 = sub_1454400d0(a4, &local_138, v1, v1 + 3, 1);
    v4 = *(uint128_t *)v2;
    v5 = ((char *)((void *)a4)) + ((uint64_t)v1 << 6);
    v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + ((uint64_t)(v1 + 1) << 6) + 32), *(uint128_u *)(((char *)(v5)) + 32));
    v7 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)(v5)) + 82) << 4));
    local_158 = v4;
    local_148 = v4;
    local_168 = v6;
    sub_14090d210(a4, &local_148, v1, &local_158, ((uint64_t)(&local_168)), ((uint64_t)(local_e8)), ((uint64_t)(&local_1c8)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_108)));
    v8 = *(uint32_u *)local_e8;
    v9 = local_108;
    *(uint32_u *)&local_1e8[8] = (uint32_t)(v4 >> 64);
    v10 = v_fadd32x4(v9, local_f8);
    v11 = as_f32((uint32_t)*(uint128_t *)local_e8);
    v12 = v_fneg32x4(v7);
    v13 = v_fmuladd32x4(v12, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v4);
    local_1a8 = v13;
    if (__builtin_expect(!!(a1->f0x19b2_8 != 1), 1)) {
        v14 = local_1c8;
        v15 = ((struct s_1402f1740_32 *)(*(ptr_u *)&local_1e8[24]));
        *(uint128_t *)local_1f8 = v_fmuladd32x4(v7, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4);
        v16 = a1->f0x1994_f32;
        v17 = a1->f0x19b1_8;
        if (v17 != 0) {
            v18 = 0.2f;
        } else {
            v18 = 0.4f;
        }
        v19 = v16 + -0.1f;
        v20 = v18 + v16;
        v21 = (void *)a5;
        v22 = sub_14541e760(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)(int32_t)(uint32_t)v15->f0xf8_16 * 3.051851e-5f)), 0, 32), 0.0f, 1.0f, ~(uint128_t)(uint32_t)-(int32_t)(v19 < 0.0f) & insert128(0x3f666666, as_u32(f32_min_x86(0.9f, v19)), 0, 32), (uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(0.9f, v20)), 0);
        v23 = (uint128_t)as_u32(as_f32((uint32_t)v10) * 0.5f);
        v24 = v_fmuladd32x4(v7, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v13);
        if (v17 == 0) {
            v25 = as_f32((uint32_t)v22);
        } else {
            v25 = f32_max_x86(0.0f, 1.0f - as_f32((uint32_t)v22));
        }
        v26 = *(uint128_t *)v21;
        v27 = v_shuffle32x4(v_fmul32x4(v7, v_fsub32x4(v26, v24)), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = *(uint128_t *)local_1e8;
        local_188 = v4;
        v31 = v_fsub32x4(v30, v26);
        v32 = v_shuffle32x4(v_fmul32x4(v7, v31), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v7, v_fsub32x4(v30, v24)), 0, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
        v39 = as_f32(rsqrtss(as_u32(v38)));
        v40 = !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))));
        v41 = (uint32_t)v3 == -1 ? v40 : (((uint8_t)((uint32_t)v_fcmp_olt32x4(v29, 0) ^ (uint32_t)v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), 0)) & 1) == 0 ? v40 : (uint32_t)!(0.0f > as_f32((uint32_t)v29)));
        local_178 = v30;
        local_198 = v6;
        v42 = (uint32_t)v3 != -1 ? (uint64_t)local_1e8 : (v41 != 0 ? (uint64_t)local_1f8 : (uint64_t)&local_1a8);
        v43 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v38) & as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38)) + 1.0f;
        sub_14090d210(a4, &local_178, v1, &local_188, ((uint64_t)(&local_198)), ((uint64_t)(&local_208)), ((uint64_t)(&local_1b8)), ((uint64_t)(local_118)), ((uint64_t)(local_128)));
        v44 = (void *)a8;
        *(uint128_t *)v44 = *(uint128_t *)v42;
        v45 = (struct s_14092aae0_33 *)sub_144fa1860(v15->f0x9c_32);
        if (__builtin_expect(!!(v45 == NULL), 0)) {
            v46 = 100.0f;
        } else {
            v46 = *(float_u *)(g_146171ab8 + ((uint64_t)((v45->f0xe59_8 & 0x10) == 0) << 2));
        }
        v47 = (void *)a10;
        v48 = (void *)local_210;
        v49 = f32_max_x86(1.0f, v43);
        v50 = a1->f0xba0_f32 * 0.5f;
        v51 = *(uint128_t *)v44;
        if (__builtin_expect(!!(v41 == 0), 0)) {
            v52 = as_f32(local_1b8);
            v53 = (uint128_t)as_u32(f32_min_x86(f32_min_x86(v46, v52 - v50), f32_min_x86(v49, v52 * v25)));
            v54 = v_fmuladd32x4(v7, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v51);
        } else {
            v55 = as_f32(local_208);
            v56 = (uint128_t)as_u32(f32_min_x86(f32_min_x86(v46, v55 - v50), f32_min_x86(v49, v55 * v25)));
            v54 = v_fmuladd32x4(v12, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v51);
        }
        *(uint128_t *)v44 = v54;
    } else if ((uint32_t)v3 == -1) {
        v57 = (void *)a6;
        v58 = (void *)a8;
        *(uint128_t *)v58 = *(uint128_t *)v57;
        v47 = (void *)a10;
        v59 = v_shuffle32x4(v_fmul32x4(v7, v_fsub32x4(*(uint128_t *)local_1e8, *(uint128_u *)v57)), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) > 0.0f)), 1)) {
            v61 = (uint128_t)as_u32(f32_max_x86(0.1f, v11 + -0.3f));
            v54 = v_fmuladd32x4(v12, v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)v58);
        } else {
            v62 = (uint128_t)as_u32(f32_max_x86(0.1f, as_f32(local_1c8) + -0.3f));
            v54 = v_fmuladd32x4(v7, v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)v58);
        }
        *(uint128_t *)v58 = v54;
        v48 = (void *)local_210;
    } else {
        v63 = (void *)a8;
        v48 = (void *)local_210;
        *(uint128_t *)v63 = *(uint128_t *)local_1e8;
        v54 = *(uint128_t *)v63;
        v47 = (void *)a10;
    }
    v64 = v_shuffle32x4(v_fmul32x4(v7, v_fsub32x4(v54, v13)), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
    v67 = v66 / as_f32((uint32_t)v10);
    v68 = as_f32((uint32_t)~(int32_t)-(int32_t)(v67 < 0.0f) & as_u32(f32_min_x86(1.0f, v67)));
    *(float_u *)v47 = v68;
    if ((uint8_t)sub_14092b160(((struct s_1405aedd0_0 *)(((char *)(v48)) + 704)), 1, local_1f8, &local_208) != 0) {
        if (*(float_u *)local_1f8 > v68) {
            return;
        }
        if (v68 > as_f32(local_208)) {
            return;
        }
    }
    v69 = (void *)a12;
    v70 = (void *)a11;
    *(uint128_t *)a9 = v7;
    *(float_u *)v70 = v66;
    *(float_u *)v69 = f32_max_x86(0.0f, as_f32((uint32_t)v10) - v66);
    return;
}

int8_t sub_14092b160(struct s_14092b160_0 *a1, uint8_t a2, void *a3, void *a4)
{
    uint8_t v1;
    void *v2;

    v1 = (a1->f0x230_32 != -1) & a1->f0x102_8;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = ((char *)((void *)a1)) + ((uint64_t)(a2 ^ 1) << 3);
        *(uint32_u *)a3 = *(uint32_u *)(((char *)(v2)) + 516);
        *(uint32_u *)a4 = *(uint32_u *)(((char *)(v2)) + 520);
    }
    return v1;
}
