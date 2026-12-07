#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400310f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034820.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd7c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401645b0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/peds/peds_1402653d0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/animation/animation_14036d400.h"
#include "americas/src/sub_story/game/task/ai_140372510.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/network/network_1403db380.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040bf10.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de50.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/task/ai_140424490.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/audio/audio_140450720.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/peds/peds_1404b91d0.h"
#include "americas/src/sub_story/game/scene/scene_1404bb480.h"
#include "americas/src/sub_story/game/camera/camera_1404dafd0.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1b70.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14092b500.h"
#include "americas/src/sub_story/game/streaming/streaming_14092b620.h"
#include "americas/src/sub_story/game/audio/audio_14092d890.h"
#include "americas/src/sub_story/game/scene/scene_14094e5d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ed90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab250.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ed00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/camera/camera_140da9700.h"
#include "americas/src/sub_story/game/camera/camera_140dd2c90.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f0560.h"
#include "americas/src/sub_story/game/control/control_141125710.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_1412792e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/task/ai_1417380e0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_141b8be10.h"
#include "americas/src/sub_story/game/stats/stats_141baa840.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d910.h"
#include "americas/src/sub_story/game/peds/peds_142004200.h"
#include "americas/src/sub_story/game/task/ai_14202b000.h"
#include "americas/src/sub_story/game/renderer/renderer_14202c9d0.h"
#include "americas/src/sub_story/game/network/network_14208d670.h"
#include "americas/src/sub_story/game/network/network_14208d720.h"
#include "americas/src/sub_story/game/renderer/renderer_142cf0230.h"
#include "americas/src/sub_story/game/task/ai_142cf11e0.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/text/text_1430c5910.h"
#include "americas/src/sub_story/game/frontend/frontend_143539e50.h"
#include "americas/src/sub_story/game/frontend/frontend_14353a120.h"
#include "americas/src/sub_story/game/frontend/frontend_14353a300.h"
#include "americas/src/sub_story/game/frontend/frontend_14353a380.h"
#include "americas/src/sub_story/game/frontend/frontend_14353f5a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14353f750.h"
#include "americas/src/sub_story/game/task/ai_14353f980.h"
#include "americas/src/sub_story/game/frontend/frontend_1435413e0.h"
#include "americas/src/sub_story/game/task/ai_1435414d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435417f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143541a50.h"
#include "americas/src/sub_story/game/frontend/frontend_143541b90.h"
#include "americas/src/sub_story/game/frontend/frontend_143549e80.h"
#include "americas/src/sub_story/game/frontend/frontend_14354a010.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/peds/peds_143c93140.h"
#include "americas/src/sub_story/game/peds/peds_143c93170.h"
#include "americas/src/sub_story/game/task/ai_144b353d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2eab0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcb40.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144edcf50.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144ee78d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e360.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/network/network_1450879e0.h"
#include "americas/src/sub_story/game/network/network_145091c20.h"
#include "americas/src/sub_story/game/network/network_145091c60.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451a42e0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/scene/scene_1451f7a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14521e460.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/task/ai_1452503d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df830.h"
#include "americas/src/sub_story/game/system/system_1452e51f0.h"
#include "americas/src/sub_story/game/system/system_1452e7790.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"
#include "americas/src/sub_story/game/task/ai_145310a50.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/peds/peds_145315b90.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/peds/peds_145406fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145418be0.h"
#include "americas/src/sub_story/game/streaming/streaming_145418e60.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/physics/physics_1454190d0.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_1454191b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145419860.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/physics/physics_145419b90.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/physics/physics_1454400d0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/audio/audio_145464da0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456ca220.h"
#include "americas/src/sub_story/game/network/network_1456ca350.h"
#include "americas/src/sub_story/game/network/network_1456ca450.h"
#include "americas/src/sub_story/game/network/network_1456ca560.h"
#include "americas/src/sub_story/game/network/network_1456ca580.h"
#include "americas/src/sub_story/game/network/network_1456caa20.h"
#include "americas/src/sub_story/game/network/network_1456cac60.h"
#include "americas/src/sub_story/game/weapons/weapons_1456cad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1456cb0e0.h"
#include "americas/src/sub_story/game/network/network_1456cb910.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/text/text_1458cde50.h"
#include "americas/src/sub_story/game/stats/stats_145aaa770.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5c630.h"

int32_t class_1466d7820::vf27(int32_t a2, uint64_t a3)
{
    struct s_14059f600_1 *v1;
    int32_t v2;

    if (__builtin_expect(!!(a2 >= 0), 0)) {
        v1 = (struct s_14059f600_1 *)this->f0x10_64;
        if (a2 == 0) {
            if ((uint32_t)a3 == 1) {
                sub_14059f600(this, v1);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 2), 1)) {
                sub_14059f5c0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1405a61b0(this, v1);
            return 0;
        }
        v2 = a2 - 1;
        if (v2 > 3) {
            return 1;
        }
        switch ((uint64_t)v2) {
        case 0:
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_1405a94f0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_1405ac370(this);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_1405a6890(this, v1);
            return 0;
        case 1:
            if ((uint32_t)a3 == 1) {
                sub_1405aeab0(this, v1, a3, ((uint64_t)(&g_146771160)));
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 0), 1)) {
                sub_1405ad100(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_1405aa6a0(this, v1);
            return 0;
        case 2:
            if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
                return sub_1405ab720(this, v1);
            }
            if ((uint32_t)a3 == 2) {
                sub_1456ca220(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1456ca350(this, v1);
            return 0;
        case 3:
            if ((uint32_t)a3 == 1) {
                sub_1405a45d0(this, v1);
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_14059f5c0(struct class_1466d7820 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14059f5e0(a1);
    sub_144ecf9b0(); return;
}

void sub_14059f5e0(struct class_1466d7820 *a1)
{
    sub_1405a0b10(a1);
    sub_1405a1160(a1); return;
}

void sub_14059f600(struct class_1466d7820 *a1, struct s_14059f600_1 *a2)
{
    struct s_14059f600_33 *v1;
    struct s_14059f600_34 *v2;
    int64_t v3, v14, v15, v16, v17;
    struct s_14059f600_35 *v4;
    uint128_t v5, v7, v8, v9;
    uint8_t v6, v11;
    struct s_1450cb0e0_0 *v10;
    uint32_t v12;
    bool v13;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[16];
    uint128_t local_278;
    uint8_t local_268[83];
    uint8_t local_1c8[345];
    uint64_t local_60;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14059f600_33 *)sub_144dd79f0(a2->f0x9c_32);
    v2 = (struct s_14059f600_34 *)v1->f0x13b0_64;
    if (v2 == NULL) {
        v3 = 4;
    } else if (v2->f0x14_32 == 0) {
        v3 = 4;
    } else {
        v4 = (struct s_14059f600_35 *)v1->f0x11e8_64;
        if (v4 == NULL) {
            v3 = 4;
        } else {
            if (__builtin_expect(!!(a1->f0x18_64 == 0), 0)) {
                if ((uint32_t)sub_144dc06c0(v4->f0x2b14_32) != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_1411e9410(v4, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
                }
            }
            sub_14092d890(v4);
            if ((uint8_t)sub_14059faf0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
                if (((uint32_t)v2->f0x2030_16 & 0x2002) == 0 || (int32_t)(v2->f0x14_32 - 2) <= (int16_t)v4->f0x28f8_16) {
                    if ((uint8_t)sub_1405a1180(v4) != 0) {
                        v3 = 4;
                        goto L_b49;
                    }
                    local_2a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_2a8, &local_298);
                    local_2b8 = local_298;
                    if ((uint8_t)sub_14059fe20(v4, &local_2b8) != 0) {
                        v3 = 4;
                        goto L_b49;
                    }
                }
                if (a1->f0x254_8 == 0) {
                    sub_1405a0090(a1, a2);
                    sub_14059fd00(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                }
                a1->f0x254_8 = 0;
                sub_14059fb40(a1, a2, ((struct s_140540620_32 *)(v4)));
                sub_1405a1f60(a2);
                sub_140904790(a1, a2, v1, 0);
                v5 = *(uint128_t *)(((char *)((void *)v4)) + 0x27a0);
                v6 = v4->f0x28e0_8;
                *(uint64_u *)local_288 = v4->f0x28b0_64;
                *(uint64_u *)&local_288[8] = v4->f0x28b8_64;
                ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(local_288)));
                *(uint128_t *)&local_268[16] = 0;
                v7 = *(uint128_u *)local_288;
                *(uint64_u *)&local_268[32] = 0x3f00000000000000;
                *(uint8_t *)&local_268[40] = 2;
                *(uint128_t *)&local_268[48] = 0;
                *(uint64_u *)&local_268[64] = 0x3f00000000000000;
                *(uint8_t *)&local_268[72] = 2;
                local_278 = v5;
                *(uint128_t *)local_268 = v7;
                *(uint8_t *)&local_268[81] = (v4->f0x28e0_32 & 0x18000) != 0;
                *(uint8_t *)&local_268[80] = 1;
                *(uint8_t *)&local_268[82] = (v6 & 8) == 0;
                if ((uint8_t)sub_14059fc70(a2, ((struct s_14059fc70_1 *)(v4)), ((struct s_140341340_1 *)(local_268))) != 0) {
                    v8 = *(uint128_t *)(((char *)((void *)v4)) + 416);
                    ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_1c8))->ctor_4();
                    local_2c8 = v8;
                    sub_14125bef0(((struct class_1466e16d8 *)(local_1c8)), &local_2c8);
                    *(uint32_u *)&local_1c8[336] = 1000;
                    ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(a2, 0,   &v9);
                    *(uint8_t *)&local_1c8[344] = 1.001f >= as_f32((uint32_t)v9);
                    sub_141095310(v4, ((struct s_141095310_1 *)(local_1c8)));
                    v10 = (struct s_1450cb0e0_0 *)local_60;
                    if (v10 != NULL) {
                        sub_1450cb0e0(v10, &local_60);
                    }
                }
                if (v4->f0x879_8 == 1) {
                    sub_144b37dd0(a2, ((struct s_140341340_1 *)(local_268)));
                }
                v11 = v4->f0x108_32;
                if (__builtin_expect(!!((v11 & 4) != 0), 0)) {
                    v12 = v4->f0x28e0_64;
                } else {
                    if ((v11 & 1) == 0) goto L_b16;
                    v12 = v4->f0x28e0_64;
                    if (((((uint8_t)v12 & 1) == 0) & v4->f0x24a0_8) != 1) goto L_b16;
                }
                if ((v12 & 0x18000) != 0) {
                    sub_140c4ed00(v4);
                }
            L_b16:
                if (__builtin_expect(!!(v4->f0x2a70_8 == 1), 0)) {
                    v13 = (int32_t)v4->f0x2a20_32 > -1;
                    if (!v13 || v4->f0x2a28_8 == 1) {
                        if ((((int32_t)(v4->f0x2a44_32 | v4->f0x2a4c_32) > -1) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 0x2a30))) & 7) != 0)) == 0 && !v13) {
                            a1->f0x2e8_8 = 1;
                            v14 = 1;
                            goto L_b35;
                        }
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_1405a18a0(a1) != 0), 0)) {
                    v15 = 3;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15);
                    sub_144ecf9b0();
                    return;
                }
                *(uint8_t *)local_1c8 = 0;
                if (__builtin_expect(!!((uint8_t)sub_1405a2cb0(a1, ((struct s_140007b80_0 *)(local_268)), ((uint64_t)(local_1c8))) != 0), 0)) {
                    a1->f0x210_8 = *(uint8_t *)local_1c8;
                    v16 = 1;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
                    sub_144ecf9b0();
                    return;
                }
                if (__builtin_expect(!!((uint8_t)sub_1405a0c60(a1, a2) == 0), 1)) {
                    if ((uint8_t)sub_14059fbc0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_14059fbc0_1 *)(v2))) != 0) {
                        v17 = ((uint64_t)(((char *)(sub_144e371c0(a2->f0x9c_32))) + 20));
                        *(uint8_t *)v17 = *(uint8_t *)v17 | 4;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_140904d50(a1, a2, ((struct s_140904d50_2 *)(&local_278)), 0, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
                    sub_14059ff40(a1);
                    sub_144ecf9b0();
                    return;
                }
                a1->f0x210_8 = *(uint8_t *)local_1c8;
                v14 = 1;
            L_b35:
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
                sub_144ecf9b0();
                return;
            }
            v3 = 4;
        }
    }
L_b49:
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    sub_144ecf9b0();
    return;
}

int8_t sub_14059faf0(uint32_t a1)
{
    void *v1;
    uint32_t v2;

    v1 = *(ptr_u *)(sub_144dd79f0(a1) + 4584);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(v1)) + 0x2766) == 1 && *(uint8_t *)(((char *)(v1)) + 0x2765) == 1) {
        v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v1)) + 0x27d0)));
        if (__builtin_expect(!!((~(uint8_t)v2 & 7) == 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_14059fb40(struct class_1466d7820 *a1, struct s_14092b620_1 *a2, struct s_14059fb40_2 *a3)
{
    uint8_t local_50[24];
    uint8_t local_38[32];

    sub_14092b620(((struct s_1405b0910_0 *)(((char *)((void *)a3)) + 384)), a2, ((struct s_1405ab720_41 *)(a3)));
    if (a3->f0x2b0_8 == 1) {
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        *(ptr_u *)local_50 = a1;
        *(ptr_u *)&local_50[8] = a2;
        *(ptr_u *)&local_50[16] = a3;
        *(ptr_u *)local_38 = local_50;
        *(ptr_u *)&local_38[8] = (void *)sub_144b38000;
        *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    return;
}

int32_t sub_14059fbc0(struct s_14059fbc0_0 *a1, struct s_14059fbc0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v3, v4;
    struct s_14059fbc0_32 *v2;
    struct s_14059fbc0_33 *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14059fbc0_32 *)sub_144dd79f0(v1);
    v3 = a2->f0x2030_32;
    v4 = (rbx & 0xffffffffffffff00) | 1;
    if ((int16_t)v3 < 0) {
        return v4;
    }
    v5 = (struct s_14059fbc0_33 *)v2->f0x11e8_64;
    if ((uint8_t)sub_14059fc40(((struct s_14026c2d0_33 *)(a1))) != 0) {
        return sub_1405a06b0(v1, ((struct s_140281810_2 *)(a2)));
    }
    if (v5 == NULL || v5->f0x2b0_8 == 0) {
        v4 = ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    return v4;
}

int8_t sub_14059fc40(struct s_14059fc40_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xe8_32;
    return ((v1 & 0x3c0000) != 0x100000) & ((v1 & 0x380000) != 0x180000);
}

int8_t sub_14059fc70(struct s_1405a3a60_1 *a1, struct s_14059fc70_1 *a2, struct s_1405a3a60_3 *a3)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a2)) + 384;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = sub_1405a3a60(((struct s_1404fbb70_34 *)(v1)), a1, ((struct s_1405a3a60_2 *)(a2)), a3, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        if (a2->f0x2b8_32 == 0) {
            a2->f0x2b8_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return v2;
}

void sub_14059fd00(struct class_1466d7820 *a1, struct s_14059fd00_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_14059fd00_32 *v2;
    void *v3, *v9;
    struct s_14059fd00_33 *v4;
    struct s_14059fd00_34 *v5;
    struct s_14059fd00_1 *v6;
    uint8_t v7;
    uint128_t v8;
    uint64_t v10;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14059fd00_32 *)sub_144dd79f0(v1);
    v3 = (void *)v2->f0x11e8_64;
    if (v3 == NULL) {
        return;
    }
    if (*(uint8_t *)(((char *)(v3)) + 2369) != 1) {
        return;
    }
    v4 = (struct s_14059fd00_33 *)sub_144fa1860(v1);
    v5 = (struct s_14059fd00_34 *)v2->f0x13b0_64;
    if (__builtin_expect(!!(v5 == NULL || (v5->f0x2030_8 & 2) == 0), 0)) {
        v6 = a2;
        v7 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_1454190d0)(a2, ((char *)(v3)) + 0x28b0,   &v8);
        v6 = (struct s_14059fd00_1 *)__clobbered_rdx;
        v7 = as_f32((uint32_t)v8) > 1.501f;
    }
    v9 = ((char *)(v3)) + 2016;
    v10 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    if (v7 == 0 && (int64_t)v4->f0xe40_64 >= 0 && (a1->f0xd0_32 & 0x1fc0000) != 0x40000) {
        v10 = ((uint64_t)v6 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v3)) + 2370);
    }
    sub_1405a1bb0(((struct s_1405a1bb0_0 *)(v9)), v10);
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v3)) + 2170) != 0 || *(uint8_t *)(((char *)(v3)) + 643) == 1), 0)) {
        *(uint8_t *)(((char *)(sub_144e371c0(a2->f0x9c_32))) + 98) = 1;
    }
    if ((uint8_t)a3 != 0) {
        sub_1405a2300(a1, a2); return;
    }
    return;
}

int32_t sub_14059fe20(struct s_14059fe20_0 *a1, void *a2)
{
    struct s_140913b10_0 *rsi;
    uint128_t v1, v2, v5, v6, v7, v8, v9;
    uint64_t v3;
    float v4;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 9104);
    v2 = v_fsub32x4(*(uint128_t *)a2, v1);
    if (__builtin_expect(!!(a1->f0x24a1_8 == 1), 0)) {
        v3 = a1->f0x28e0_64;
        if ((~v3 & 0x20000000001) == 0) {
            v4 = a1->f0x2b00_f32;
            v5 = v_fmul32x4(v2, v2);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v4 * v4) {
                rsi = ((struct class_1466e16d8 *)(((char *)((void *)a1)) + 9120));
                ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(rsi, a1->f0x0_64,   &v6);
                if ((uint8_t)sub_140fc3440(rsi, ((struct s_1400016d0_33 *)(a1->f0x0_64)), v6) == 0) {
                    return 0;
                }
            }
        } else if (((uint8_t)v3 & 1) == 0) {
            return 0;
        }
    }
    v7 = v_fmul32x4(v2, v2);
    v8 = v_fmul32x4(v1, v1);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    if (as_f32((uint32_t)(v_shuffle64x2(v2, v2, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a1->f0x28d0_f32) {
        return 0;
    }
    if ((a1->f0x28e0_32 & 0x11) == 16) {
        if ((uint8_t)sub_1401ef030(*(uint32_u *)(a1->f0x0_64 + 156), 0, 0) == 0) {
            return 0;
        }
        rsi = NULL;
    }
    return ((uint64_t)rsi & 0xffffffffffffff00) | 1;
}

void sub_14059ff40(struct class_1466d7820 *a1)
{
    struct s_14059ff40_32 *v1;
    struct s_14059ff40_34 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_48;

    v1 = (struct s_14059ff40_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
        v2 = (struct s_14059ff40_34 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x1d14_8 == 0) {
            v3 = ((char *)((void *)v2)) + 5520;
            sub_140066dc0(((struct s_140066dc0_0 *)(v3)));
            v4 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v6 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v5, v5, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)), *(uint128_u *)v3);
            v7 = v_fmul32x4(v6, v6);
            v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = rsqrtps(v9);
            v11 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
            v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v9)), 0, 32);
            v13 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v6, v11);
            sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(v2))), &local_48, 1);
            v14 = v_fmul32x4(v13, local_48);
            sub_1405a08b0(a1, ((struct s_14002fc40_0 *)(v2)), v12, v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            sub_1405a0ec0(a1, ((struct s_1405a0ec0_1 *)(v2)), v12); return;
        }
    }
    return;
}

int32_t sub_1405a0090(struct class_1466d7820 *a1, struct s_1405a0090_1 *a2)
{
    uint32_t v1, v8, v9, v10, v12, v13, v14, v18;
    struct s_1405a0090_32 *v2;
    struct s_1405a0090_33 *v3;
    struct s_1405a0090_34 *v4;
    uint64_t v5;
    void *v6;
    uint8_t v7;
    int32_t v11, v15;
    uint128_t v16, v17;
    uint128_t local_38;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1405a0090_32 *)sub_144dd79f0(v1);
    v3 = (struct s_1405a0090_33 *)v2->f0x11e8_64;
    if (__builtin_expect(!!(v3 == NULL || v3->f0x18_64 != 0), 0)) {
        return 0;
    }
    v4 = (struct s_1405a0090_34 *)v2->f0x13b0_64;
    if (v4 == NULL || v4->f0x14_32 == 0) {
        return 0;
    }
    v5 = sub_144ef6280(v1);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 76) & 0x40) != 0 || (*(uint8_t *)(v5 + 216) & 0x40) != 0) {
            return 0;
        }
    }
    if (v3->f0x941_8 != 1) {
        return 0;
    }
    v6 = ((char *)((void *)v3)) + 2016;
    if (__builtin_expect(!!(a1->f0x24c_8 != 1), 0)) {
        v7 = 0;
        v8 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0x24d_8 != 0), 0)) {
            v9 = *(uint32_u *)&g_14abbef40;
            a1->f0x244_32 = v9;
            a1->f0x24d_8 = 0;
            v10 = v9;
            v11 = v9;
        } else {
            v10 = a1->f0x244_32;
            v11 = *(uint32_u *)&g_14abbef40;
        }
        if ((int32_t)(v10 + a1->f0x248_32) > v11) {
            v7 = 0;
            v8 = 0;
        } else {
            a1->f0x244_32 = v11;
            a1->f0x248_32 = 100;
            a1->f0x24c_8 = 1;
            sub_1405a02c0(((struct s_1405a02c0_0 *)(v6)), 0);
            v12 = v3->f0x93c_32;
            v7 = 1;
            if (v12 >= a1->f0x23c_32) {
                v8 = v12;
            } else {
                a1->f0x23c_32 = v12;
                v8 = v12;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x240_8 != 1), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x241_8 != 0), 0)) {
        v13 = *(uint32_u *)&g_14abbef40;
        a1->f0x238_32 = v13;
        a1->f0x241_8 = 0;
        v14 = v13;
        v15 = v13;
    } else {
        v14 = a1->f0x238_32;
        v15 = *(uint32_u *)&g_14abbef40;
    }
    if ((int32_t)(v14 + a1->f0x23c_32) <= v15 && (v3->f0x28e1_8 & 8) != 0) {
        if (v7 == 0) {
            sub_1405a02c0(((struct s_1405a02c0_0 *)(v6)), 0);
            v15 = *(uint32_u *)&g_14abbef40;
            v8 = v3->f0x93c_32;
        }
        a1->f0x238_32 = v15;
        a1->f0x23c_32 = v8;
        a1->f0x240_8 = 1;
        v16 = sub_1405d1b70(v3->f0x2b80_32, v3->f0x2b84_32);
        v17 = (uint32_t)sub_14541e760(v16, 0.0f, 1.0f, *(uint32_u *)&g_14a94f998, *(uint32_u *)&g_14a94f994, 0);
        local_38 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v18 = (uint32_t)sub_14530f2d0(((struct s_1405a02c0_0 *)(v6)), a2, &local_38);
        sub_1405a02a0(((struct s_1405a02a0_0 *)(v3)));
        return v18;
    }
    return 0;
}

void sub_1405a02a0(struct s_1405a02a0_0 *a1)
{
    sub_1405a56b0(((struct s_1405a56b0_0 *)(((char *)((void *)a1)) + 352)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1405a56b0_2 *)(a1->f0x8_64))); return;
}

void sub_1405a02c0(struct s_1405a02c0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    sub_1405a0340(*(uint32_u *)(a1->f0x0_64 + 156));
    v1 = sub_1405a03d0(a1, ((uint64_t)a2 & 0xffffffffffffff00) | (~(uint8_t)a2 & 1));
    v2 = a1->f0x160_8;
    if ((((uint32_t)v1 == a1->f0x158_32) & (v2 == (uint8_t)a2)) == 0) {
        a1->f0x15c_32 = (uint32_t)sub_1405a0b30(a1->f0x154_32, (uint32_t)v1, (uint8_t)a2 & 1);
        a1->f0x158_32 = v1;
    }
    a1->f0x160_8 = v2 | (uint8_t)a2;
    return;
}

void sub_1405a0340(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1405a0370(a1) != 0), 0)) {
        v1 = sub_144fa1860(a1) + 3682;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 0x80;
    }
    return;
}

int32_t sub_1405a0370(uint32_t a1)
{
    uint64_t rsi;
    struct s_1405a0370_32 *v1;
    uint32_t v2;
    struct s_1405a0370_33 *v3;

    v1 = (struct s_1405a0370_32 *)sub_144dd79f0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1->f0x440_8 != 0 || v1->f0x442_8 != 0) {
        return v2;
    }
    v3 = (struct s_1405a0370_33 *)v1->f0x11e8_64;
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x2770_8 != 0) {
        return v2;
    }
    if ((uint8_t)sub_1452df830(((struct s_140280e60_34 *)(v3))) != 0 && (v3->f0x28e1_8 & 1) != 0) {
        return v2;
    }
    return 0;
}

uint64_t sub_1405a03d0(struct s_1405a03d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v8, v14;
    struct s_1405a03d0_32 *v2;
    uint32_t v3, v13;
    struct s_1405a03d0_33 *v4;
    struct s_1405a03d0_34 *v5;
    struct s_1405a03d0_35 *v6;
    bool v7;
    uint128_t v9, v10, v11, v15;
    float v12;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((int32_t)a1->f0x154_32 > 0), 1)) {
        v1 = 0;
    } else {
        v2 = (struct s_1405a03d0_32 *)a1->f0x0_64;
        v3 = v2->f0x9c_32;
        v4 = (struct s_1405a03d0_33 *)sub_144fa1860(v3);
        v5 = (struct s_1405a03d0_34 *)sub_144dd79f0(v3);
        if (__builtin_expect(!!((v4->f0xe48_8 & 0x40) != 0), 0)) {
            v1 = 21;
        } else {
            if (a1->f0x99_8 == 0) {
                v6 = (struct s_1405a03d0_35 *)v5->f0x11e8_64;
                v7 = v6 == NULL;
                if (!v7) {
                    if (v6->f0x2b0_8 != 0 || v6->f0x288_8 != 0 || v6->f0x289_8 != 0 || v6->f0x26b_8 != 0) {
                        return 22;
                    }
                }
                v8 = sub_1405a1450(v2, &local_69);
                if (v5->f0x440_8 != 0) {
                    return (uint64_t)(uint8_t)v8 * 3 + 3;
                }
                if (v5->f0x442_8 == 1) {
                    return (uint64_t)(uint8_t)v8 * 3 + 3;
                }
                if (v5->f0x441_8 == 1) {
                    if (6.0f > v6->f0x2810_f32) {
                        return 4;
                    }
                }
                if (__builtin_expect(!!(v5->f0x443_8 == 1), 0)) {
                    local_68 = *(uint128_t *)(a1->f0x0_64 + 112);
                    sub_144dc3790(&local_68, &local_58);
                    v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v5)) + 800), local_58);
                    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    if (16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
                        return 4;
                    }
                }
                if (__builtin_expect(!!(v7), 0)) {
                    v12 = 0.0f;
                    v13 = 13;
                } else {
                    if (v6->f0x2770_8 == 1) {
                        return ((uint64_t)(uint8_t)v8 << 1) + 5;
                    }
                    v14 = sub_1452df830(((struct s_140280e60_34 *)(v6)));
                    ((void * (*)(FD_ANYARGS))sub_1454190d0)(a1->f0x0_64, ((char *)((void *)v6)) + 0x28b0,   &v15);
                    if (__builtin_expect(!!((uint8_t)v14 != 0), 0)) {
                        if ((v6->f0x28e1_8 & 1) != 0) {
                            return 20;
                        }
                        if (as_f32((uint32_t)v15) >= 2.001f) {
                            return 17;
                        }
                        if (as_f32((uint32_t)v15) >= 1.001f) {
                            return 18;
                        }
                        v12 = as_f32((uint32_t)v15);
                        v13 = 19;
                    } else {
                        v12 = as_f32((uint32_t)v15);
                        v13 = 13;
                    }
                }
                if ((uint8_t)v8 != 0) {
                    return (uint32_t)local_69 + 1;
                }
                if ((uint8_t)a2 != 0) {
                    v1 = sub_1405a4b30(a1);
                    if ((uint32_t)v1 != 23) {
                        return v1;
                    }
                }
                if ((v5->f0x10_8 & 2) == 0) {
                    if (v12 >= 2.001f) {
                        return 11;
                    }
                    if (v12 >= 1.001f) {
                        return 12;
                    }
                    return v13;
                }
                if (v12 > 1.501f) {
                    return 16;
                }
                if ((uint8_t)sub_145406fa0(((struct s_1400016d0_33 *)(a1->f0x0_64)), 1) != 0) {
                    return 16;
                }
                if ((uint8_t)sub_1450b03d0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
                    return 16;
                }
                return 15 - (uint32_t)((v5->f0x10_8 & 4) == 0);
            }
            v1 = 8;
        }
    }
    return v1;
}

int8_t sub_1405a06b0(uint32_t a1, struct s_1405a06b0_1 *a2)
{
    struct s_1405a06b0_32 *v1;
    struct s_1405a06b0_33 *v2;
    uint8_t v3;
    uint64_t v4, v5;
    uint32_t v6, v8, v9, v12, v14, v15;
    struct s_1405a06b0_34 *v7;
    void *v10, *v16;
    struct s_1405a06b0_35 *v11;
    struct s_1405a06b0_36 *v13;
    struct s_1405a06b0_37 *v17;

    v1 = (struct s_1405a06b0_32 *)sub_144dd79f0(a1);
    v2 = (struct s_1405a06b0_33 *)v1->f0x11e8_64;
    v3 = v2->f0x2b0_8;
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    if (__builtin_expect(!!((a2->f0x2030_8 & 1) == 0 && (v3 & 1) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((v3 & 1) == 0), 0)) {
        v4 = sub_1405a1b90(v2->f0xd0_32, v2->f0x158_16);
        if ((uint32_t)v4 != -1) {
            v5 = (uint64_t)(uint32_t)v4 << 6;
            if ((*(uint8_t *)(((char *)((void *)a2)) + v5 + 56) & 8) == 0) {
                return 0;
            }
            v4 = (v5 & 0xffffffffffffff00) | 1;
            if (v2->f0x150_8 != 0) {
                return v4;
            }
            if (v2->f0x287_8 == 0) {
                if (4.0f > v2->f0x60_f32) {
                    return v4;
                }
            }
        }
    }
    if (v2->f0x287_8 != 1) {
        return 0;
    }
    v4 = (v4 & 0xffffffffffffff00) | 1;
    if (v2->f0x268_8 != 0 || v2->f0x264_8 != 0 || v2->f0x265_8 != 0 || v2->f0x266_8 != 0 || v2->f0x267_8 != 0) {
        return v4;
    }
    if (0.9f > as_f32(v2->f0x250_32 & 0x7fffffff)) {
        return v4;
    }
    v6 = v2->f0x210_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                v11 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 56)));
                if (v11 != NULL && v11->f0x156_8 == 1) {
                    return v4;
                }
            }
        }
    }
    if (v2->f0x26a_8 != 1) {
        return 0;
    }
    if (0.9f > as_f32((uint32_t)((uint128_t)v2->f0x260_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        return v4;
    }
    v12 = v2->f0x214_32;
    if (v12 == 0x1ffff) {
        return 0;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v14 = v12 & 0x1ffff;
    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
    if ((~v15 & v13->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
        return 0;
    }
    v16 = (void *)v13->f0x0_64;
    if (v16 != NULL) {
        v17 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(v16)) + v14 * v13->f0x8_32 + 56)));
        if (v17 != NULL && v17->f0x156_8 == 1) {
            return v4;
        }
    }
    return 0;
}

void sub_1405a08b0(struct class_1466d7820 *a1, struct s_1405a08b0_1 *a2, float a3, uint128_t a4)
{
    void *v1, *v2;
    uint32_t v3, v6, v15, v17, v20;
    uint128_t v4, v7, v10, v12;
    struct s_1405a08b0_32 *v5;
    float v8, v9, v11;
    struct s_1405a08b0_34 *v13;
    struct s_1405a08b0_35 *v14;
    uint8_t v16, v19;
    uint64_t v18;
    uint8_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)a2)) + 5296;
    if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(v1))) == 0) {
        sub_1405a0b10(a1); return;
    }
    if ((a2->f0x170_32 & 0x800) != 0) {
        sub_1405a0b10(a1); return;
    }
    if ((uint8_t)sub_145128170(((struct s_140030d60_0 *)(v1))) == 0 || (a2->f0x170_32 & 0x800) != 0 || a3 >= 2.5f) {
        sub_1405a0b10(a1); return;
    }
    v2 = ((char *)((void *)a2)) + 5584;
    sub_1402653d0(((struct s_140030e40_0 *)(v2)));
    local_58 = *(uint128_t *)v2;
    v3 = a2->f0x15e0_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v3, 1,   &v4);
    v5 = (struct s_1405a08b0_32 *)sub_144ecfea0(a2);
    local_68 = *(uint128_t *)v5;
    v6 = v5->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v6, 1,   &v7);
    v8 = as_f32((uint32_t)v7) - as_f32((uint32_t)v4);
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v10 = fmodf(v9 + v8, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
    if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v12)) > 0.8f || as_f32((uint32_t)a4) > 0.5f), 1)) {
        sub_1405a0b10(a1); return;
    }
    v13 = (struct s_1405a08b0_34 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v13 != NULL && (int8_t)v13->f0x38_8 < 0) {
        sub_1405a0b10(a1); return;
    }
    v14 = (struct s_1405a08b0_35 *)sub_144edcaf0(a2);
    v15 = v14->f0xc_32;
    if (v15 > 4) {
        v14 = (struct s_1405a08b0_35 *)sub_140a422f0(sub_144e2d5a0(v14, ((struct s_1400016d0_33 *)(a2->f0x8_64 & 0xfffffffffffffff0)), &local_6c, 0, 0));
        v16 = (uint8_t)(uint64_t)v14 > 2;
    } else {
        v16 = lshr8(24, (uint8_t)v15 & 0x1f);
    }
    v17 = a2->f0x149c_32;
    if (v17 > 4) {
        v18 = sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a2)) + 5264)), ((struct s_1400016d0_33 *)(a2->f0x8_64 & 0xfffffffffffffff0)), &local_6c, 0, 0));
        v19 = (uint8_t)v18 == 0;
    } else {
        v19 = lshr8(1, (uint8_t)v17 & 0x1f);
    }
    v20 = a1->f0x384_32;
    if ((v16 & v19) != 0 || v20 == 1) {
        if (v20 != 1) {
            local_6c = 1;
            sub_1405ad0d0(((struct class_146400d50 *)(((char *)((void *)a1)) + 880)), ((uint64_t)(&local_6c)), a2);
        }
        return;
    }
    sub_1405a0b10(a1); return;
}

void sub_1405a0b10(struct class_1466d7820 *a1)
{
    if (__builtin_expect(!!(a1->f0x384_32 == 1), 0)) {
        sub_145436af0(((struct class_146400d50 *)(((char *)((void *)a1)) + 880))); return;
    }
    return;
}

uint32_t sub_1405a0b30(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2;
    void *v3, *v4;

    v1 = *(uint32_u *)&g_148767278;
    if (a2 > 22) {
        v2 = *(uint32_u *)&g_1487672d4;
        return a3 == 0 ? v1 : (v1 < v2 ? v1 : v2);
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = a1;
        break;
    case 1:
        v3 = (void *)&g_148767290;
        v4 = (void *)&g_1487672cc;
        v1 = *(uint32_u *)(a3 != 0 ? (uint64_t)v4 : (uint64_t)v3);
        break;
    case 2:
        v3 = (void *)&g_148767294;
        v4 = (void *)&g_1487672cc;
        v1 = *(uint32_u *)(a3 != 0 ? (uint64_t)v4 : (uint64_t)v3);
        break;
    case 3:
        v4 = (void *)&g_1487672c4;
        v3 = (void *)&g_148767280;
        v1 = *(uint32_u *)(a3 != 0 ? (uint64_t)v4 : (uint64_t)v3);
        break;
    case 4:
        v1 = *(uint32_u *)&g_148767288;
        break;
    case 5:
        v4 = (void *)&g_1487672c8;
        v3 = (void *)&g_148767280;
        v1 = *(uint32_u *)(a3 != 0 ? (uint64_t)v4 : (uint64_t)v3);
        break;
    case 6: case 7:
        v1 = *(uint32_u *)&g_148767284;
        break;
    case 8:
        v1 = *(uint32_u *)&g_14876728c;
        break;
    case 9: case 10:
        break;
    case 11:
        v1 = *(uint32_u *)&g_1487672a4;
        break;
    case 12:
        v1 = *(uint32_u *)&g_1487672a0;
        break;
    case 13:
        v1 = *(uint32_u *)&g_14876729c;
        break;
    case 14:
        v1 = *(uint32_u *)&g_1487672a8;
        break;
    case 15:
        v1 = *(uint32_u *)&g_1487672ac;
        break;
    case 16:
        v1 = *(uint32_u *)&g_1487672b0;
        break;
    case 17: case 18:
        v1 = *(uint32_u *)(g_1487672b8 + ((uint64_t)a3 << 3));
        break;
    case 19:
        v3 = (void *)&g_1487672b4;
        v4 = (void *)&g_1487672c0;
        v1 = *(uint32_u *)(a3 != 0 ? (uint64_t)v4 : (uint64_t)v3);
        break;
    case 20:
        v1 = *(uint32_u *)(g_1487672bc + ((uint64_t)a3 << 2));
        break;
    case 21:
        v1 = *(uint32_u *)&g_14876727c;
        break;
    case 22:
        v3 = (void *)&g_148767298;
        v4 = (void *)&g_1487672d0;
        v1 = *(uint32_u *)(a3 != 0 ? (uint64_t)v4 : (uint64_t)v3);
        break;
    default:
        __unreachable();
    }
    v2 = *(uint32_u *)&g_1487672d4;
    return a3 == 0 ? v1 : (v1 < v2 ? v1 : v2);
}

int32_t sub_1405a0c60(struct class_1466d7820 *a1, struct s_1405a0c60_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v4;
    uint32_t v2, v8, v9;
    uint64_t v3;
    v256_t v5, v6, v7;
    struct s_141095310_0 *v10;
    struct s_1450cb0e0_0 *v11;
    uint8_t local_2b8[20];
    uint8_t local_298[324];
    uint64_t local_150;
    uint8_t local_138[20];
    uint8_t local_118[224];

    v1 = a1->f0x225_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!(v1 != 1), 1)) {
        return v2;
    }
    *(ptr_u *)local_2b8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_298)));
    *(ptr_u *)local_2b8 = (void *)&g_1466e16d8;
    *(uint8_t *)&local_298[176] = 0;
    *(uint32_u *)&local_298[180] = 0x3f800000;
    *(uint8_t *)&local_298[192] = 0;
    *(uint64_u *)&local_298[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_298[216] = 0x4234000041a00000;
    *(uint32_u *)&local_2b8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_298)));
    v3 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_298[112] = 0;
    *(uint64_u *)&local_298[136] = v3;
    *(uint64_u *)&local_298[120] = 0;
    *(uint32_u *)&local_298[160] = 0xbf800000;
    *(uint32_u *)&local_298[152] = 0;
    *(uint8_t *)&local_298[176] = 0;
    *(uint8_t *)&local_298[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_2b8)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_2b8)), 40000.0f);
    *(uint128_t *)&local_298[224] = 0;
    *(uint64_u *)&local_298[240] = 0xffffffffffffffff;
    *(uint32_u *)&local_298[252] = 0;
    *(uint8_t *)&local_298[248] = 0;
    *(uint8_t *)&local_298[249] = 0;
    *(uint128_t *)&local_298[256] = 0;
    *(uint8_t *)&local_298[250] = 1;
    *(uint64_u *)&local_298[272] = 0xffffffff00000000;
    *(uint64_u *)&local_298[280] = 0xffffffffffffffff;
    *(uint16_u *)&local_298[288] = 1;
    local_150 = 0;
    sub_1418159e0(((struct s_1418159e0_0 *)(local_2b8)));
    v4 = a1->f0x226_8;
    *(uint8_t *)&local_298[312] = v4;
    *(uint8_t *)&local_298[313] = (uint8_t)sub_1405b2770((__clobbered_rcx & 0xffffffffffffff00) | v4, a2->f0x9c_32);
    *(uint32_u *)&local_298[304] = 0;
    sub_1405ae0e0(a1, ((struct class_1466e16d8 *)(local_138)), a2);
    *(uint32_u *)&local_2b8[16] = *(uint32_u *)&local_138[16];
    sub_140792d60(((struct class_1464029b0 *)(local_298)), ((struct s_140792d60_1 *)(local_118)));
    v5 = *(v256_u *)&local_118[132];
    v6 = *(v256_u *)&local_118[176];
    v7 = *(v256_u *)&local_118[192];
    *(v256_u *)&local_298[112] = *(v256_u *)&local_118[112];
    *(v256_u *)&local_298[132] = v5;
    *(v256_u *)&local_298[176] = v6;
    *(v256_u *)&local_298[192] = v7;
    v8 = a2->f0x9c_32;
    v9 = *(uint32_u *)(((char *)(sub_144e371c0(v8))) + 16);
    if ((uint8_t)sub_144def740(v9, 4) != 0) {
        *(uint8_t *)&local_298[323] = 1;
    }
    v10 = ((struct s_140280e60_34 *)(*(ptr_u *)(((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(v8, 4)   + 4584)));
    if (v10 != NULL) {
        sub_141095310(v10, ((struct s_141095310_1 *)(local_2b8)));
    }
    v11 = (struct s_1450cb0e0_0 *)local_150;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &local_150);
    }
    return v2;
}

void sub_1405a0ec0(struct class_1466d7820 *a1, struct s_1405a0ec0_1 *a2, uint128_t a3)
{
    struct s_1405a0ec0_32 *v1;
    int32_t v2, v4, v6, v13, v16;
    void *v3, *v12;
    struct s_1405a0ec0_35 *v5;
    uint8_t v7, v8, v11;
    struct s_1405b0820_0 *v9;
    bool v10;
    uint128_t v14, v17, v20, v22;
    struct s_1405a0ec0_36 *v15;
    float v18, v19, v21;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1405a0ec0_32 *)sub_144edcaf0(a2);
    v2 = v1->f0xc_32;
    if (v2 <= 1) {
        sub_1405a1160(a1); return;
    }
    if (__builtin_expect(!!(v2 - 2 > 2), 0)) {
        if ((uint8_t)sub_140a422f0(sub_144e2d5a0(v1, ((struct s_1400016d0_33 *)(a2->f0x8_64 & 0xfffffffffffffff0)), &local_7c, 0, 0)) <= 1) {
            sub_1405a1160(a1); return;
        }
    }
    v3 = ((char *)((void *)a2)) + 5296;
    if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(v3))) == 0) {
        sub_1405a1160(a1); return;
    }
    if ((a2->f0x170_32 & 0x800) != 0) {
        sub_1405a1160(a1); return;
    }
    v4 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((*(uint8_t *)(sub_144fa1860(v4) + 3673) & 0x10) != 0) {
        sub_1405a1160(a1); return;
    }
    v5 = (struct s_1405a0ec0_35 *)sub_144dd7540(v4);
    if (v5 != NULL && (int8_t)v5->f0x38_8 < 0) {
        sub_1405a1160(a1); return;
    }
    v6 = a2->f0x149c_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        if (__builtin_expect(!!(v6 - 1 <= 3), 1)) {
            v7 = 0;
            v8 = a1->f0x39c_32 == 1;
            v9 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 904));
            goto L_b11;
        }
        v7 = (uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a2)) + 5264)), ((struct s_1400016d0_33 *)(a2->f0x8_64 & 0xfffffffffffffff0)), &local_7c, 0, 0)) == 0;
    } else {
        v7 = 1;
    }
    v9 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 904));
    v10 = a1->f0x39c_32 == 1;
    v8 = v10;
    if (__builtin_expect(!!(1.0f > as_f32((uint32_t)a3) && v7 != 0), 0)) {
        if (!v10) goto L_b22;
        return;
    }
L_b11:
    if (__builtin_expect(!!(as_f32((uint32_t)a3) > 1.7f), 0)) {
        sub_1405a1160(a1); return;
    }
    if ((uint8_t)sub_145128170(((struct s_140030d60_0 *)(v3))) == 0) {
        v11 = 0;
    } else if ((a2->f0x170_32 & 0x800) != 0) {
        v11 = 0;
    } else {
        v12 = ((char *)((void *)a2)) + 5584;
        sub_1402653d0(((struct s_140030e40_0 *)(v12)));
        local_68 = *(uint128_t *)v12;
        v13 = a2->f0x15e0_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v13, 1,   &v14);
        v15 = (struct s_1405a0ec0_36 *)sub_144ecfea0(a2);
        local_78 = *(uint128_t *)v15;
        v16 = v15->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v16, 1,   &v17);
        v18 = as_f32((uint32_t)v17) - as_f32((uint32_t)v14);
        v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v20 = fmodf(v19 + v18, 6.2831855f);
        v21 = as_f32((uint32_t)v20) - v19;
        v22 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
        v11 = !(f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22)) > 0.8f);
    }
    if (__builtin_expect(!!((v8 | ((v7 ^ 1) | v11)) != 0), 1)) {
        return;
    }
L_b22:
    local_7c = 1;
    sub_1405b0820(v9, ((uint64_t)(&local_7c)), a2);
    return;
}

void sub_1405a1160(struct class_1466d7820 *a1)
{
    if (__builtin_expect(!!(a1->f0x39c_32 == 1), 0)) {
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 904))); return;
    }
    return;
}

int32_t sub_1405a1180(struct s_1405a1180_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v11, v13, v18, v19, v20, v21;
    float v9, v10, v12, v14, v16;
    void *v15;
    struct s_1405a1180_32 *v17;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (a1->f0x24a0_8 != 1) {
        return 0;
    }
    if (a1->f0x24a1_8 == 1) {
        v1 = a1->f0x28e0_64;
        if ((~v1 & 0x20000000001) == 0) {
            return 0;
        }
        if (((uint8_t)v1 & 1) == 0) {
            ((void (*)(FD_ANYARGS))sub_1405a1440)(a1,   &v2);
            v3 = v_shuffle32x4(v2, sub_140a00000(*(uint32_u *)(a1->f0x0_64 + 156)), 0, 4, 2, 3);
            v4 = v_select32x4(v_fcmp_ole32x4(0, v3), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v5 = v_fadd32x4(v4, v3);
            v6 = fmodf(v5, 6.2831855f);
            v7 = v_fsub32x4(v_shuffle32x4(v6, as_u128(fmodf(v_shuffle32x4(v5, v5, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v4);
            v8 = v_select32x4(v_fcmp_ole32x4(v3, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v3, v_select32x4(v_fcmp_ole32x4(v7, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v7));
            v9 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v11 = fmodf(v10 + v9, 6.2831855f);
            v12 = as_f32((uint32_t)v11) - v10;
            v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
            if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13)))) {
                return 0;
            }
        }
    }
    v14 = a1->f0x239c_f32;
    v15 = ((char *)((void *)a1)) + 9104;
    if (__builtin_expect(!!(!(v14 > 0.25f) && (a1->f0x28e4_8 & 8) == 0), 0)) {
        v16 = 0.1f;
    } else {
        v16 = v14;
    }
    sub_14022bfc0(v15, &local_b8);
    v17 = (struct s_1405a1180_32 *)a1->f0x0_64;
    local_d8 = *(uint128_t *)(((char *)((void *)v17)) + 112);
    sub_144dc3790(&local_d8, &local_c8);
    v18 = v_fsub32x4(local_c8, local_b8);
    v19 = (uint128_t)as_u32(v16 * v16);
    v20 = v_fmul32x4(v18, v18);
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        return 0;
    }
    if (as_f32((uint32_t)(v_shuffle64x2(v18, v18, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a1->f0x28d0_f32) {
        return 0;
    }
    if ((a1->f0x28e0_32 & 0x11) == 16) {
        if ((uint8_t)sub_1401ef030(v17->f0x9c_32, 0, 0) == 0) {
            return 0;
        }
        a1 = NULL;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}

void sub_1405a1440(void *a1)
{
    sub_140913b10(((struct class_1466e16d8 *)(((char *)(a1)) + 9120)), ((struct s_1400016d0_33 *)(*(uint64_u *)a1))); return;
}

int32_t sub_1405a1450(struct s_1405a1450_0 *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v19, v26;
    uint64_t v2, v17, v20, v24, v27;
    struct s_1405a1450_32 *v4;
    void *v5, *v6;
    uint128_t v7, v8, v9, v10, v15, v18, v22, v25, v28, v29, v30, v31, v32, v35, v36;
    float v11, v12, v13, v33, v34, v37, v38, v39;
    struct s_1405a1450_33 *v14;
    struct s_1405a1450_34 *v16;
    struct s_1405a1450_35 *v21;
    struct s_1405a1450_36 *v23;
    uint64_t local_140;
    uint8_t local_138[16];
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

    *(uint8_t *)a2 = 0;
    if (*(uint8_t *)&g_148767272 != 1) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144e238f0(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((char *)((void *)a1)) + 112;
    local_b8 = *(uint128_t *)v5;
    sub_144dc3790(&local_b8, &local_98);
    v6 = ((char *)((void *)v4)) + 112;
    local_c8 = *(uint128_t *)v6;
    sub_144dc3790(&local_c8, &local_a8);
    v7 = v_fsub32x4(local_98, local_a8);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = *(float_u *)&g_1487672dc;
    if (__builtin_expect(!!(v11 * v11 > as_f32((uint32_t)v10)), 0)) {
        *(uint8_t *)a2 = 1;
        return v3;
    }
    v12 = *(float_u *)&g_1487672d8;
    if (v12 * v12 > as_f32((uint32_t)v10)) {
        return v3;
    }
    v13 = *(float_u *)&g_1487672e0;
    if (!(v13 * v13 > as_f32((uint32_t)v10))) {
        return 0;
    }
    v14 = (struct s_1405a1450_33 *)sub_144e63d10(v1);
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v16 = (struct s_1405a1450_34 *)v14->f0x860_64;
        if (__builtin_expect(!!(v16 == NULL), 1)) {
            sub_144e40a00(v14, local_138);
            v15 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)(((char *)((void *)v14)) + 2096));
        } else if ((v16->f0x1d_8 & 2) == 0) {
            sub_144e40a00(v14, local_138);
            v15 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)(((char *)((void *)v14)) + 2096));
        } else {
            v17 = v14->f0x688_64;
            *(uint64_u *)local_138 = v17;
            local_140 = 0xffffffff00000000;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v18);
            v19 = (uint32_t)(uint16_t)v18 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v14))->vf47(local_138, &local_140, v19) != 0) {
                sub_144e40a00(v14, local_138);
                local_d8 = *(uint128_t *)v5;
                sub_144dc3790(&local_d8, &local_128);
                v20 = local_140;
                local_e8 = local_128;
                sub_14551dd20(v20, &local_118, &local_e8, v19);
                v15 = v_fsub32x4(*(uint128_t *)local_138, local_118);
            } else {
                sub_144e40a00(v14, local_138);
                v15 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)(((char *)((void *)v14)) + 2096));
            }
        }
    }
    v21 = (struct s_1405a1450_35 *)sub_144e63d10(v4->f0x9c_32);
    if (__builtin_expect(!!(v21 == NULL), 1)) {
        v22 = 0;
    } else {
        v23 = (struct s_1405a1450_36 *)v21->f0x860_64;
        if (v23 == NULL) {
            sub_144e40a00(v21, local_138);
            v22 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)(((char *)((void *)v21)) + 2096));
        } else if ((v23->f0x1d_8 & 2) == 0) {
            sub_144e40a00(v21, local_138);
            v22 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)(((char *)((void *)v21)) + 2096));
        } else {
            v24 = v21->f0x688_64;
            *(uint64_u *)local_138 = v24;
            local_140 = 0xffffffff00000000;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v25);
            v26 = (uint32_t)(uint16_t)v25 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v21))->vf47(local_138, &local_140, v26) != 0) {
                sub_144e40a00(v21, local_138);
                local_f8 = *(uint128_t *)v6;
                sub_144dc3790(&local_f8, &local_128);
                v27 = local_140;
                local_108 = local_128;
                sub_14551dd20(v27, &local_118, &local_108, v26);
                v22 = v_fsub32x4(*(uint128_t *)local_138, local_118);
            } else {
                sub_144e40a00(v21, local_138);
                v22 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)(((char *)((void *)v21)) + 2096));
            }
        }
    }
    v28 = rsqrtps(v10);
    v29 = v_fsub32x4(v15, v22);
    v30 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v7), v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    if (0.707f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))) {
        v32 = v_fmul32x4(v22, v22);
        v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
        v34 = as_f32(rsqrtss(as_u32(v33)));
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v33) & as_u32(f32_fma(f32_fma(-0.5f, v34 * v34 * v33, 0.5f), v34, v34) * v33)) > 0.01f) {
            v35 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            v38 = as_f32(rsqrtss(as_u32(v37)));
            v39 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v37), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37), 0, 32)));
            if (v39 > 0.01f) {
                if (4.0f > f32_sqrt(as_f32((uint32_t)v10)) / v39) {
                    return v3;
                }
            }
        }
    }
    return 0;
}

int32_t sub_1405a18a0(struct class_1466d7820 *a1)
{
    struct s_1405a18a0_33 *v1;
    struct s_1405a18a0_34 *v2;
    struct s_1405a18a0_35 *v3;
    uint64_t v4, v7, v12;
    bool v5;
    int64_t v6;
    uint16_t v8;
    void *v9, *v11, *v17, *v19;
    int32_t v10, v13;
    uint32_t v14, v15, v18;
    uint128_t v16;

    v1 = (struct s_1405a18a0_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (struct s_1405a18a0_34 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1405a18a0_35 *)v1->f0x13b0_64;
    v4 = sub_1405a1b90(v2->f0xd0_32, v2->f0x158_16);
    v5 = v3 == NULL;
    if (__builtin_expect(!!(!v5), 0)) {
        if ((uint32_t)v4 != -1) {
            if ((int32_t)v4 < (int32_t)v3->f0x14_32) {
                v6 = (uint32_t)v4;
                sub_1405a3a00(v3, v6);
                v7 = v6 << 6;
                v8 = *(uint16_u *)(((char *)((void *)v3)) + v7 + 74);
                if (__builtin_expect(!!((uint8_t)sub_1405a5620(a1, v3, v6, 0) != 0), 0)) {
                    a1->f0x250_32 = v4;
                    v9 = (void *)sub_14090a820(v3, (uint32_t)v4);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 13))(v9, v6)   != 0) {
                        sub_1405a4830(v3, (uint32_t)v4);
                    }
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v9, 14))(v9)   != 0), 0)) {
                        sub_1405a3a40(v3, (uint32_t)v4);
                    }
                    v10 = (int16_t)v2->f0x158_16;
                    v11 = ((char *)((void *)v3)) + 32;
                    if (__builtin_expect(!!((uint32_t)v4 != v10), 1)) {
                        v12 = v10;
                    } else {
                        v13 = (uint32_t)v8 & 0x80;
                        if (__builtin_expect(!!(v13 != 0), 1)) {
                            v14 = (int16_t)v2->f0x28f8_16;
                            v15 = v3->f0x14_32 - 1;
                            *(uint128_t *)(((char *)(v9)) + 64) = *(uint128_t *)(((char *)(v11)) + ((uint64_t)((v15 > v14) + (uint32_t)v14) << 6));
                            v12 = (uint32_t)v15;
                        } else {
                            v12 = v13;
                        }
                    }
                    v16 = *(uint128_t *)(((char *)(v11)) + v7);
                    v2->f0x150_8 = 1;
                    v2->f0x120_32 = v8;
                    v2->f0x124_32 = v4;
                    *(uint128_t *)(((char *)((void *)v2)) + 304) = 0;
                    *(uint128_t *)(((char *)((void *)v2)) + 320) = v16;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 12))(v9, v12)   == 0) {
                        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 2))(v9)   != 0) {
                        VCALL(v9, 3)(v9);
                    }
                    VCALL(v9, 8)(v9, 0);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 13))(v9)   == 0) goto L_1405a190b;
                    sub_1405a4830(v3, (uint32_t)v4);
                    goto L_1405a190b;
                }
                if (((uint8_t)v8 & 0x10) != 0) {
                    v17 = (void *)sub_14090a820(v3, (uint32_t)v4);
                    if (v17 != NULL) {
                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v17, 1))(v17, v6)   == 0), 0)) {
                            sub_1405a4830(v3, (uint32_t)v4);
                        }
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 14))(v17)   != 0) {
                            sub_1405a3a40(v3, (uint32_t)v4);
                        }
                    }
                }
            }
        }
    }
    v18 = a1->f0x250_32;
    if (((v18 == -1) | v5) == 0 && v18 < (int32_t)v3->f0x14_32) {
        v19 = (void *)sub_14090a820(v3, (uint32_t)v18);
        if (v19 == NULL) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 12))(v19, (uint32_t)v18)   == 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 1))(v19)   != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 13))(v19)   != 0) {
                sub_1405a4830(v3, a1->f0x250_32);
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 14))(v19)   != 0) {
                sub_1405a3a40(v3, a1->f0x250_32);
            }
            VCALL(v19, 8)(v19, 0);
            return 0;
        }
    }
L_1405a190b:
    v2->f0x120_64 = 0;
    *(v256_u *)(((char *)((void *)v2)) + 304) = v256(0, 0, 0, 0);
    v2->f0x150_8 = 0;
    return 0;
}

int32_t sub_1405a1b90(uint32_t a1, int16_t a2)
{
    return a2 == -1 ? a1 : (uint32_t)a2;
}

int8_t class_14641c310::vf1()
{
    return ~(this->f0x32_8 | this->f0x31_8) & 1;
}

void sub_1405a1bb0(struct s_1405a1bb0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v6;
    struct s_1405a1bb0_33 *v2;
    struct s_1405a1bb0_34 *v3;
    uint8_t v5;
    void *v7, *v9, *v10, *v12;
    uint32_t v8, v11;
    struct s_143ba6cb0_1 *v13;
    uint128_t local_38;

    v1 = (uint32_t)a2;
    v2 = (struct s_1405a1bb0_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (a1->f0x9e_8 != 0) {
        return;
    }
    if (a1->f0xf4_8 != 0) {
        return;
    }
    v3 = (struct s_1405a1bb0_34 *)v2->f0x11e8_64;
    a1->f0x98_16 = 0;
    a1->f0x9a_8 = 0;
    a1->f0xb4_64 = 0x7f7fffff;
    a1->f0xf4_8 = 0;
    a1->f0x9b_32 = 0;
    a1->f0xab_32 = 0;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = a2;
        v5 = 0;
    } else {
        v6 = v3->f0x28e0_64;
        v3->f0x28e0_64 = v6 & 0xfffffffffffffbff;
        v4 = 266;
        v5 = ((uint32_t)v6 >> 10) & 1;
    }
    v7 = ((char *)((void *)a1)) + 48;
    local_38 = *(uint128_t *)v7;
    if (__builtin_expect(!!((uint8_t)sub_1407f95b0(&local_38) == 0), 1)) {
        return;
    }
    sub_1405ad7f0(a1, v4);
    sub_1405a7ce0(a1);
    if ((uint8_t)sub_1405af910(a1, (uint8_t)a2) != 0) {
        return;
    }
    sub_1405a4610(a1);
    sub_1405aa750(a1);
    if ((uint8_t)sub_1405aaed0(a1) != 0) {
        a1->f0x9d_8 = 1;
    }
    if ((a1->f0xa0_8 == 1 && a1->f0xac_8 != 1) || a1->f0xaf_8 == 1) {
        if ((uint8_t)sub_1405add60(a1, v5) != 0) {
            return;
        }
        if ((uint8_t)sub_1405a9210(a1) != 0) {
            if ((uint8_t)sub_1405ab100(a1, v2) != 0) {
                return;
            }
            if (__builtin_expect(!!(a1->f0xab_8 == 1), 0)) {
                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 360)), ((struct s_1400016d0_33 *)(a1->f0x88_64)));
            }
            a1->f0x9a_8 = 1;
            a1->f0xb4_32 = 0;
            v8 = *(uint32_u *)(a1->f0x0_64 + 156);
            if (__builtin_expect(!!(a1->f0xaf_8 == 0), 0)) {
                if ((uint8_t)sub_1453c37c0(v8) == 0) goto L_1405a1d38;
            }
            if (__builtin_expect(!!((uint8_t)sub_1401ef030(v8, 0, 0) == 0 && a1->f0xa7_8 == 0), 0)) {
                a1->f0xb4_32 = 0x3f000000;
            }
        L_1405a1d38:
            v9 = ((char *)((void *)a1)) + 128;
            a1->f0xbc_32 = a1->f0x20_32;
            sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 224)), ((struct s_1400016d0_33 *)(a1->f0x88_64)));
            *(uint128_t *)(((char *)((void *)a1)) + 208) = *(uint128_t *)v7;
            a1->f0x94_32 = 16;
            *(uint128_t *)v7 = 0;
            sub_1450bc1b0(((struct s_140030be0_0 *)(v9)), 0);
            v10 = ((char *)((void *)a1)) + 32;
            *(uint32_u *)v10 = 0x7f7fffff;
            return;
        }
        if ((uint8_t)sub_1405b10c0(a1, v2) != 0) {
            return;
        }
        if ((uint8_t)sub_1405b41b0(a1) != 0) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1405b09b0(a1, v1) != 0), 0)) {
        a1->f0x9a_8 = 1;
        a1->f0xb4_32 = 0;
        v11 = *(uint32_u *)(a1->f0x0_64 + 156);
        if (__builtin_expect(!!(a1->f0xaf_8 == 0), 0)) {
            if ((uint8_t)sub_1453c37c0(v11) == 0) {
                if (a1->f0xa2_8 != 1 || a1->f0xa7_8 != 1) goto L_b27;
                a1->f0xb4_32 = 0x3eb33333;
                goto L_b27;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_1401ef030(v11, 0, 0) == 0 && a1->f0xa7_8 == 0), 0)) {
            a1->f0xb4_32 = 0x3f000000;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1405aee30(a1, v2) == 0), 1)) {
            return;
        }
        a1->f0x94_32 = 25;
        a1->f0x98_8 = 1;
    }
L_b27:
    v12 = ((char *)((void *)a1)) + 128;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 224)), ((struct s_1400016d0_33 *)(a1->f0x88_64)));
    if (__builtin_expect(!!(a1->f0x9a_8 == 1 && a1->f0x88_64 == 0), 0)) {
        v13 = (struct s_143ba6cb0_1 *)sub_144fdf400(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v13 != NULL) {
            sub_143ba6cb0(((struct s_143ba6cb0_0 *)(((char *)((void *)v13)) + 0x5d10)), v13, 1);
        }
    }
    *(uint128_t *)v7 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(v12)), 0);
    v10 = ((char *)((void *)a1)) + 32;
    *(uint32_u *)v10 = 0x7f7fffff;
    return;
}

void sub_1405a1f60(struct s_1405a1f60_0 *a1)
{
    struct s_1405a1f60_33 *v1;
    uint128_t v2, v9, v10, v15, v16, v17, v18, v20, v21, v23, v24, v25, v28;
    uint64_t v3;
    uint8_t v4, v6;
    uint32_t v5, v14;
    struct s_1405a1f60_34 *v7;
    void *v8;
    struct s_1405b1e90_0 *v11;
    float v12, v19, v26, v27, v29, v30;
    struct s_1405a1f60_35 *v13;
    bool v22;
    struct s_1450cb0e0_0 *v31;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[346];
    uint8_t local_90[13];

    v1 = ((struct s_1405a1f60_33 *)(*(ptr_u *)(sub_144dd79f0(a1->f0x9c_32) + 4584)));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x878_8 == 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(a1, 0,   &v2);
        v3 = sub_1450b0320(((struct s_140280e60_34 *)(v1)), 0);
        v4 = v1->f0x882_8;
        v5 = a1->f0x9c_32;
        v6 = (v4 ^ 1) | (((uint8_t)v3 ^ 1) & (1.001f > as_f32((uint32_t)v2)));
        if (v1->f0x886_8 == 1) {
            v7 = (struct s_1405a1f60_34 *)sub_144da10f0(v5);
            if (v7 != NULL) {
                if (sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 157) != 0) {
                    v8 = (void *)v1->f0x8c8_64;
                    if (__builtin_expect(!!(v8 != NULL), 0)) {
                        local_228 = *(uint128_t *)(((char *)(v8)) + 112);
                        sub_144dc3790(&local_228, local_1f8);
                        local_238 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                        sub_144dc3790(&local_238, &local_208);
                        v9 = v_fsub32x4(*(uint128_t *)local_1f8, local_208);
                        v10 = sub_144f7b090(v9, v_shuffle32x4(v9, v9, 1, 1, 3, 3));
                        goto L_b9;
                    }
                }
            }
        }
        v11 = (struct s_1405b1e90_0 *)sub_144d9f7c0(v5);
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            if (v4 == 0) {
                v10 = 0x471c4000;
                goto L_b9;
            }
            v12 = as_f32((uint32_t)sub_140a00000(v5));
            v10 = 0x471c4000;
        } else {
            v13 = (struct s_1405a1f60_35 *)sub_144ecfea0(v11);
            local_248 = *(uint128_t *)v13;
            v14 = v13->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_248, v14, 1,   &v15);
            v16 = sub_1405b1e90(v11);
            v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15) - as_f32((uint32_t)v15)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v18 = fmodf(v17, 6.2831855f);
            v19 = as_f32((uint32_t)v18) - as_f32((uint32_t)v17);
            v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
            v21 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
            v10 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v21), as_f32((uint32_t)v20)) < 0.34906584f), 0, 32), v16, u128(0x471c4000471c4000, 0x471c4000471c4000));
            if (v4 == 0) goto L_b9;
            v22 = f32_unordered(as_f32((uint32_t)v10), 40000.0f);
            if (f32_lessgreater(as_f32((uint32_t)v10), 40000.0f) || v22) {
                v12 = as_f32((uint32_t)v10);
            } else {
                v12 = as_f32((uint32_t)sub_140a00000(v5));
                v10 = 0x471c4000;
            }
        }
        v23 = *(uint128_t *)(((char *)((void *)v1)) + 0x27a0);
        local_258 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_258, &local_218);
        v24 = v_fsub32x4(v23, local_218);
        v25 = sub_144f7b090(v24, v_shuffle32x4(v24, v24, 1, 1, 3, 3));
        v26 = as_f32((uint32_t)v25) - v12;
        v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v28 = fmodf(v27 + v26, 6.2831855f);
        v29 = as_f32((uint32_t)v28) - v27;
        v30 = as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32)));
        v10 = v_select32x4(insert128(0x3f490fdb, (uint32_t)-(int32_t)!(0.7853982f <= f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30)), 0, 32), v10, v25);
    L_b9:
        ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_1f8))->ctor_4();
        *(uint8_t *)&local_1f8[344] = v6;
        *(uint8_t *)&local_1f8[345] = 1;
        *(uint32_u *)&local_1f8[340] = (uint32_t)sub_1456ca450(a1);
        *(uint8_t *)&local_90[12] = 1;
        if (f32_lessgreater(as_f32((uint32_t)v10), 40000.0f) || f32_unordered(as_f32((uint32_t)v10), 40000.0f)) {
            sub_1411f2b40(((struct class_1466e16d8 *)(local_1f8)), v10);
        }
        sub_141095310(((struct s_140280e60_34 *)(v1)), ((struct s_141095310_1 *)(local_1f8)));
        v1->f0x276f_8 = v1->f0x882_8;
        v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_90));
        if (v31 != NULL) {
            sub_1450cb0e0(v31, local_90);
        }
    } else {
        v1->f0x8d0_32 = 0;
        v1->f0x8d4_8 = 0;
    }
    return;
}

void sub_1405a2300(struct class_1466d7820 *a1, struct s_1405a2300_1 *a2)
{
    uint32_t v1, v4, v6, v7, v17, v43;
    struct s_1405a2300_32 *v2;
    struct s_1405a2300_33 *v3;
    struct s_1405a2300_37 *v5;
    void *v8, *v9;
    uint128_t v10, v11, v12, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    struct s_1456cb0e0_1 *v13;
    struct s_1405a2300_38 *v14;
    struct s_1405a2800_0 *v15;
    struct s_1405a2300_34 *v16;
    struct s_1405a2300_36 *v18;
    struct s_144e40a00_0 *v20;
    struct s_1405a2300_35 *v34, *v38;
    uint64_t v35, v40;
    bool v36, v37, v41, v42;
    uint8_t v39;
    struct s_1405a2300_39 *v44;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1405a2300_32 *)sub_144dd79f0(v1);
    v3 = (struct s_1405a2300_33 *)v2->f0x11e8_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = v2->f0x3f0_32;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
            v8 = (void *)v5->f0x0_64;
            if (v8 != NULL && v2->f0x3ec_32 - 5 <= 1) {
                v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
                local_88 = *(uint128_t *)(((char *)(v9)) + 112);
                sub_144dc3790(&local_88, &local_c8);
                local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_98, &local_68);
                v10 = v_fsub32x4(local_c8, local_68);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                if (64.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
                    v13 = (struct s_1456cb0e0_1 *)sub_144eb3750(*(uint32_u *)(((char *)(v9)) + 156));
                    if (v13 != NULL) {
                        if ((uint32_t)sub_144dc06c0(v2->f0x43c_32) >= 0x2711) {
                            v14 = (struct s_1405a2300_38 *)sub_144dd79f0(v1);
                            v14->f0x43c_32 = *(uint32_u *)&g_14abbef40;
                            sub_1456cb0e0(a2, v13, (__clobbered_r8 & 0xffffffffffffff00) | v14->f0x163c_8);
                        }
                    }
                }
            }
        }
    }
    v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v15 != NULL), 1)) {
        v16 = (struct s_1405a2300_34 *)sub_145234a80(v15, 0, 0);
        if (v16 != NULL) {
            v17 = v16->f0x9c_32;
            v18 = (struct s_1405a2300_36 *)sub_144e24670(v17);
            if (v18 != NULL && ((uint32_t)v18->f0x12_16 & 0x180) != 0) {
                local_a8 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                sub_144dc3790(&local_a8, &local_c8);
                local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_b8, &local_78);
                v19 = v_fsub32x4(local_c8, local_78);
                v20 = (struct s_144e40a00_0 *)sub_1450bb780(v17);
                if (__builtin_expect(!!(v20 == NULL), 0)) {
                    local_c8 = 0;
                } else {
                    sub_144e40a00(v20, &local_c8);
                }
                v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                if (25.0f > as_f32((uint32_t)v23)) {
                    v24 = local_c8;
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    if (1e-12f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
                        v27 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        v31 = rsqrtps(v30);
                        v32 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23) & v_fmul32x4(rsqrtps(v23), v19), v27), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                            sub_1456cb0e0(a2, v15, (__clobbered_r8 & 0xffffffffffffff00) | v2->f0x163c_8);
                        }
                    }
                }
            }
        }
    }
    if (((uint32_t)a1->f0xd2_16 & 0x1fc) == 0 && a1->f0x2e9_8 == 1) {
        if (1.0f > a1->f0xd4_f32) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1405a2900(a2, v3, v15) != 0), 0)) {
        sub_1456cb0e0(a2, v15, (__clobbered_r8 & 0xffffffffffffff00) | v2->f0x163c_8);
    }
    if ((uint8_t)sub_1405a2800(v15, a2, v3) != 0) {
        sub_1456cb0e0(a2, v15, (__clobbered_r8 & 0xffffffffffffff00) | v2->f0x163c_8);
    }
    v34 = (struct s_1405a2300_35 *)v3->f0x8c8_64;
    if (v34 == NULL) {
        return;
    }
    v35 = sub_144eb3780(v34->f0x9c_32);
    v36 = v35 == 0;
    if (v36) {
        v37 = v34->f0x30_8 == 3;
        v38 = v37 ? v34 : NULL;
        v39 = v37;
    } else {
        v38 = (struct s_1405a2300_35 *)sub_144eb37f0(((void *)(v35 + 64)));
        v39 = 0;
    }
    if (__builtin_expect(!!(v3->f0x87a_8 != 0), 0)) {
        if (v38 == NULL) {
            return;
        }
    } else {
        if (v3->f0x874_32 - 17 > 5) {
            return;
        }
        v40 = sub_140905df0(a2->f0x9c_32);
        v41 = v40 != 0;
        v42 = v40 != (uint64_t)a2;
        if (v38 == NULL) {
            return;
        }
        if ((v41 & v42) != 0) {
            return;
        }
    }
    v43 = v38->f0x9c_32;
    if ((uint8_t)sub_144e52850(v43) == 0) {
        return;
    }
    if (__builtin_expect(!!(v39 != 0), 0)) {
        v44 = (struct s_1405a2300_39 *)sub_144d9f7c0(v43);
        if (v44 != NULL) {
            if (v44->f0x1630_f32 > 0.5f) {
                return;
            }
        }
    }
    if (v3->f0x87d_8 != 0 || v3->f0x882_8 != 0 || v3->f0x884_8 == 1) {
        if (*(float_u *)(g_1461845f8 + ((uint64_t)v36 << 2)) >= v3->f0x89c_f32) {
            sub_1456cb0e0(a2, v38, (__clobbered_r8 & 0xffffffffffffff00) | v2->f0x163c_8);
        }
    }
    return;
}

int32_t sub_1405a2800(struct s_1405a2800_0 *a1, struct s_1405a2800_1 *a2, struct s_1405a2800_2 *a3)
{
    uint8_t v1, v8;
    struct s_144f02e30_0 *v2;
    struct s_1405a2800_32 *v3;
    struct s_1405a2800_33 *v4;
    struct s_1405a2800_34 *v5;
    struct s_1405a2800_35 *v6;
    uint64_t v7;
    struct s_1405a2800_36 *v9;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    if (a3->f0x4a4_8 != 0) {
        v1 = 1;
    } else {
        v2 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1405a2800_32 *)sub_144f02e30(v2, 0);
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v4 = (struct s_1405a2800_33 *)sub_144f3a220(v3->f0xe80_32);
                if (v4 == NULL) {
                    v1 = 0;
                } else {
                    v5 = (struct s_1405a2800_34 *)sub_144dd79f0(v4->f0x9c_32);
                    if (v5 == NULL) {
                        v1 = 0;
                    } else {
                        v6 = (struct s_1405a2800_35 *)v5->f0x11e8_64;
                        if (v6 == NULL) {
                            v1 = 0;
                        } else {
                            v1 = v6->f0x4a4_8;
                        }
                    }
                }
            }
        } else {
            v1 = 0;
        }
    }
    v7 = sub_145419860(a3->f0x2769_8, a3->f0x2774_32);
    if (a3->f0x878_8 == 1) {
        v8 = a3->f0x882_8;
    } else {
        v8 = 0;
    }
    if (__builtin_expect(!!((v1 | (uint8_t)v7) != 0 || v8 != 0), 0)) {
        v9 = (struct s_1405a2800_36 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v9 != NULL) {
            if (v9->f0x1630_f32 > 2.0f) {
                return 0;
            }
        }
        return sub_1405aa920(a1, a2->f0x9c_32);
    }
    return 0;
}

int8_t sub_1405a2900(struct s_1405a2900_0 *a1, struct s_1405a2900_1 *a2, struct s_1405a2900_2 *a3)
{
    struct s_1405a2900_32 *v1;
    struct s_1405a2900_33 *v2;
    struct s_1405a2900_34 *v3;
    struct s_1405a2900_35 *v4;
    uint32_t v5, v7, v11, v30;
    uint8_t v6, v9, v17;
    float v8, v24, v25, v27, v34;
    uint64_t v10;
    bool v12;
    uint128_t v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v26, v28, v29, v31, v32, v33;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (a1 == NULL || a3 == NULL) {
        return 0 & 1;
    }
    if (__builtin_expect(!!(a2->f0x4a4_8 == 0), 1)) {
        v1 = (struct s_1405a2900_32 *)sub_140905df0(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return 0 & 1;
        }
        v2 = (struct s_1405a2900_33 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 == NULL) {
            return 0 & 1;
        }
        v3 = (struct s_1405a2900_34 *)v2->f0x11e8_64;
        if (v3 == NULL || v3->f0x4a4_8 != 1) {
            return 0 & 1;
        }
    }
    v4 = (struct s_1405a2900_35 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v4 == NULL) {
        v5 = a1->f0x9c_32;
        v6 = (uint8_t)sub_1453c37c0(v5);
        v7 = v5;
        v8 = 1.8f;
        v9 = 0;
    } else {
        v10 = sub_144eea730(((struct s_14002fc40_0 *)(v4)), 1, 0);
        if (v4->f0x1630_f32 > 2.0f) {
            if (a2->f0x2890_f32 + a2->f0x2880_f32 > 1.25f) {
                return 0 & 1;
            }
        }
        v11 = a1->f0x9c_32;
        v6 = (uint8_t)sub_1453c37c0(v11);
        if ((uint8_t)v10 == 0) {
            v7 = v11;
            v8 = 1.8f;
            v9 = 0;
        } else {
            v8 = 1.2f;
            v7 = v11;
            v9 = 1;
        }
    }
    v12 = v6 == 0;
    if (!v12) {
        v8 = 2.5f;
    }
    local_d8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_d8, &local_f8);
    local_e8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_e8, &local_c8);
    v13 = v_fsub32x4(local_f8, local_c8);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (as_f32((uint32_t)v16) > v8 * v8) {
        v17 = 0;
    } else {
        sub_1406d8a30(&local_f8, v7);
        v18 = rsqrtps(v16);
        v19 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v13, local_f8), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v16, v_fmul32x4(v18, v18)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (v12) {
            sub_1406d8a30(local_108, a3->f0x9c_32);
            v22 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            v23 = sub_144f7b090(*(uint32_u *)local_108, *(uint32_u *)&local_108[4]);
            v24 = as_f32((uint32_t)v23) - as_f32((uint32_t)sub_144f7b090(v22, v_shuffle32x4(v22, v22, 1, 1, 7, 7)));
            v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v26 = fmodf(v25 + v24, 6.2831855f);
            v27 = as_f32((uint32_t)v26) - v25;
            v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
            v29 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
            v30 = v_fcmp_uge32x4(0x3f800000, v16) | v_fcmp_uge32x4(0x3fc8f5c3, insert128(v29, as_u32(f32_max_x86(as_f32((uint32_t)v29), as_f32((uint32_t)v28))), 0, 32));
            v17 = v30;
            if (((uint8_t)v30 & 1) == 0) {
                return v17 & 1;
            }
            if (v9 == 0 && as_f32((uint32_t)v21) > 0.1f) {
                v31 = rsqrtps(v16);
                v32 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v_fmul32x4(v22, *(uint128_u *)local_108)), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 0.8f) {
                    return v17 & 1;
                }
            }
        } else {
            v17 = __clobbered_rax;
        }
        if (v9 != 0) {
            v34 = 0.975f;
        } else {
            v34 = 0.94f;
        }
        if (as_f32((uint32_t)v21) > v34) {
            v17 = 1;
        } else {
            v17 = 0;
        }
    }
    return v17 & 1;
}

int8_t sub_1405a2cb0(struct class_1466d7820 *a1, struct s_1405a4850_3 *a2, uint64_t a3)
{
    struct s_1405a2cb0_32 *v1, *v40, *v50;
    struct s_1405a2cb0_33 *v2;
    struct s_1405a2cb0_34 *v3;
    float v4;
    uint8_t v5, v24, v28, v29, v47;
    uint64_t v6, v25, v30, v41, v46, v48;
    uint32_t v7, v10, v12, v14, v31, v42;
    struct s_1405a2cb0_35 *v8;
    bool v9;
    struct s_1405a2cb0_38 *v11;
    void *v13, *v33;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v26, v27, v32, v34, v35, v36, v37, v38, v39, v43,
        v45;
    struct s_1405a2cb0_39 *v23;
    struct s_1405a2cb0_40 *v44;
    struct s_1405a2cb0_41 *v49;
    uint64_t local_188;
    uint64_t local_180;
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

    v1 = (struct s_1405a2cb0_32 *)a1->f0x10_64;
    v2 = (struct s_1405a2cb0_33 *)sub_144dd79f0(v1->f0x9c_32);
    v3 = (struct s_1405a2cb0_34 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = a1->f0xd4_f32;
    if (!(0.1f >= v4)) {
        v6 = sub_144dc06c0(a1->f0x3a4_32);
        v5 = (uint32_t)v6 < 100;
    } else {
        v5 = 1;
    }
    if ((a1->f0xd0_32 & 0xfe000000) == 0x4000000) {
        if (1.5f >= v4) goto L_b7;
    }
    v7 = v3->f0x28e0_32;
    if ((v7 >> 25) & 1) {
        sub_1405a4850(a1, v1, v2, a2);
    } else if ((v5 & (uint8_t)((v7 & 2) >> 1)) != 0) {
        sub_1405a4850(a1, v1, v2, a2);
    }
L_b7:
    if ((v3->f0x108_8 & 1) == 0 || v3->f0x24a1_8 != 0 || (v3->f0x28e4_8 & 8) == 0) {
        v8 = (struct s_1405a2cb0_35 *)sub_144d9f7c0(v1->f0x9c_32);
        v9 = v8 == NULL;
        if (__builtin_expect(!!(!v9), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_144eea730(v8, 1, 0) == 0), 1)) {
                v10 = v1->f0x9c_32;
                v11 = (struct s_1405a2cb0_38 *)sub_1405a3360(((struct s_1401645b0_0 *)(*(uint64_u *)(*(uint64_u *)(sub_144da10f0(v10) + 1640) + 32))));
                if (v11 != NULL) {
                    if (v11->f0x68_32 == 0) {
                        v12 = v10;
                    } else {
                        v13 = (void *)v11->f0x20_64;
                        if (v13 == NULL) {
                            v12 = v10;
                        } else {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0x3cb118)   != 0) goto L_b16;
                            v12 = v1->f0x9c_32;
                        }
                    }
                    if ((uint8_t)sub_1405a3390(((struct s_1405a33c0_0 *)(v11)), v12, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0) {
                        return 0;
                    }
                }
            L_b16:
                if (__builtin_expect(!!((v3->f0x28e5_8 & 1) != 0 && v8->f0x62f9_8 == 1 && v8->f0x62a0_8 != 0), 1)) {
                    return 0;
                }
            }
        }
        local_180 = (uint64_t)a2;
        v14 = v3->f0x108_32;
        if (__builtin_expect(!!(((uint8_t)v14 & 4) == 0), 1)) {
            if (__builtin_expect(!!(((uint8_t)v14 & 1) == 0), 0)) {
                return 0;
            }
            if (v3->f0x24a0_8 != 1 || ((uint32_t)v3->f0x28e0_64 & 1) != 0) {
                return 0;
            }
        }
        local_148 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_148, &local_d8);
        v15 = *(uint128_t *)(((char *)((void *)v3)) + 0x27d0);
        v16 = local_d8;
        v17 = *(uint128_t *)(((char *)((void *)v3)) + 0x2820);
        v18 = v_shuffle32x4(v_fsub32x4(v15, v16), 0, 0, 1, 6, 3);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = (struct s_1405a2cb0_39 *)sub_144dd7540(v1->f0x9c_32);
        if (v23 == NULL) {
            v24 = 0;
        } else {
            v25 = sub_14096afb0(v23->f0x38_32, v23->f0x544_32, 1);
            if (__builtin_expect(!!((uint8_t)v25 != 0), 0)) {
                v24 = (v_fcmp_ugt32x4(v17, u128(0x3fa000003fa00000, 0x3fa000003fa00000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            } else {
                v24 = 0;
            }
        }
        v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
        local_188 = a3;
        if (__builtin_expect(!!(((uint8_t)v14 & 0x40) != 0), 0)) {
            v27 = v17;
        } else {
            v28 = (0.0f >= as_f32((uint32_t)v17)) & ((uint8_t)v14 >> 2);
            v29 = v24 | v28;
            if (v28 != 0) {
                v27 = v17;
            } else {
                v27 = v26;
            }
            if ((v29 & 1) == 0) {
                v27 = v_fmax_x86_32x4(v17, v26);
            }
        }
        v30 = v3->f0x28e0_64;
        v31 = v14 & 1;
        local_158 = v15;
        sub_140919c20(&local_158, v30, &local_e8, (uint8_t)v31);
        v32 = v_fadd32x4(local_e8, *(uint128_u *)(((char *)((void *)v3)) + 0x27e0));
        if (__builtin_expect(!!(v31 != 0 && !v9), 0)) {
            if (((uint32_t)v30 & 0x4000) != 0) {
                if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v8)) + 5296))) != 0 && (v8->f0x170_32 & 0x800) == 0) {
                    v33 = ((char *)((void *)v8)) + 5520;
                    sub_140066dc0(((struct s_140066dc0_0 *)(v33)));
                    v34 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v33, v16), 0, 0, 1, 6, 3);
                    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    v38 = rsqrtps(v37);
                    v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
                    goto L_b38;
                }
            }
        }
        v39 = v26;
        v34 = v_shuffle32x4(v18, 0, 0, 1, 6, 3);
    L_b38:
        local_f8 = v15;
        v40 = (struct s_1405a2cb0_32 *)a1->f0x10_64;
        local_168 = v26;
        v41 = sub_1405a3880(v40, &local_f8, &local_168);
        if (!v9 && (uint8_t)v41 == 0) {
            v8->f0x62c1_8 = v8->f0x62c1_8 | 0x40;
            a1->f0x25a_8 = 1;
        }
        v42 = v3->f0x108_32;
        if (((uint8_t)~v42 & 0x48) == 0 && v3->f0x2a50_8 == 0) {
            v8->f0x62c1_8 = v8->f0x62c1_8 | 0x40;
            a1->f0x25a_8 = 1;
        }
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v27, u128(0x4000000040000000, 0x4000000040000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (v3->f0x28e6_8 & 0x20) != 0), 0)) {
            v43 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v27), as_f32((uint32_t)v26)));
            v27 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        }
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v27, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v44 = (struct s_1405a2cb0_40 *)sub_145238d70(v1->f0x9c_32);
            if (v44 == NULL) {
                v41 = (uint32_t)v41;
            } else {
                v41 = (uint32_t)v41;
                if (v44->f0x58_32 != -1 && v44->f0x5c_32 != 0xffff && (int8_t)v44->f0x74_8 <= -1) {
                    v45 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v27), as_f32((uint32_t)v26)));
                    v27 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                }
            }
        }
        if ((v_fcmp_ugt32x4(v27, v32) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if (((uint8_t)v42 & 8) == 0) {
                if (!(0.0f >= as_f32((uint32_t)v27)) || (v42 & 4) == 0) {
                    local_108 = v39;
                    local_118 = v34;
                    if ((uint8_t)sub_1405a39c0(a1, &local_118, &local_108, (uint8_t)v41) == 0) goto L_b47;
                }
            }
            v46 = sub_1405a9380(*(uint32_u *)(a1->f0x10_64 + 156), ((void *)(local_188)));
            if ((uint8_t)v46 == 0) {
                return 0;
            }
            v47 = (v3->f0x108_8 >> 3) & 1;
            a1->f0x2e8_8 = v47;
            v48 = (v46 & 0xffffffffffffff00) | v47;
            return 1;
        }
        local_128 = v26;
        local_138 = v18;
        if (__builtin_expect(!!((uint8_t)sub_1405a37b0(a1, ((struct s_1405a37b0_1 *)(v3)), &local_138, &local_128) != 0), 0)) {
            v49 = (struct s_1405a2cb0_41 *)local_180;
            if ((void *)v49 == &g_14aaf3f98) {
                sub_1405b2320(a1, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            } else {
                v49->f0x0_64 = *(uint64_u *)&g_14aaf3f98;
                v49->f0x8_64 = *(uint64_u *)&g_14aaf3fa0;
                sub_1405b2320(a1, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            }
        }
    L_b47:
        if (((uint8_t)v14 & 1) != 0) {
            v50 = (struct s_1405a2cb0_32 *)a1->f0x10_64;
            local_178 = *(uint128_t *)(((char *)((void *)v3)) + 0x2810);
            v48 = sub_1405a3490(v50, ((struct s_1405a3490_1 *)(v3)), &local_178);
            if ((uint8_t)v48 != 0) {
                a1->f0x228_8 = 1;
                return 1;
            }
        }
    }
    return 0;
}

void *sub_1405a3360(struct s_1405a3360_0 *a1)
{
    struct s_1405a3360_32 *v1;

    if (a1 != NULL && a1->f0x68_32 != 0) {
        v1 = (struct s_1405a3360_32 *)a1->f0x20_64;
        if (v1 != NULL) {
            return (v1->f0xd0_32 & 0x7ff) == 269 ? (void *)v1 : NULL;
        }
    }
    return NULL;
}

int8_t sub_1405a3390(struct s_1405a33c0_0 *a1, uint32_t a2, uint8_t a3)
{
    return sub_1405a33c0(a1, ((struct s_140030170_0 *)(((char *)(sub_144d9f7c0(a2))) + 8144)), a3);
}

int8_t sub_1405a33c0(struct s_1405a33c0_0 *a1, struct s_1405a33c0_1 *a2, uint8_t a3)
{
    float v1;
    uint64_t v2, v5, v8;
    uint128_t v3;
    void *v4;
    uint32_t v6;
    struct s_1405a34e0_0 *v7;
    uint8_t v9;
    uint64_t local_40;

    local_40 = 0;
    v1 = a1->f0x2b4_f32;
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_1405a3500)(a1, &local_40,   &v3);
    if (v1 >= as_f32((uint32_t)v3)) {
        return 1;
    }
    v4 = (void *)local_40;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v4)) + 8) == 0), 1)) {
            v5 = sub_1405a6080(((struct s_14026bba0_0 *)(a2->f0x6b8_64)), ((struct s_14026bba0_0 *)(a2->f0x800_64)));
            if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
                return 1;
            }
        }
        if (*(uint8_t *)(((char *)(v4)) + 9) != 0) {
            v6 = a1->f0xd0_32 & 0x1fc0000;
            return v6 == 0x80000;
        }
        v7 = (struct s_1405a34e0_0 *)a2->f0x800_64;
    } else {
        v7 = (struct s_1405a34e0_0 *)a2->f0x800_64;
        v5 = sub_1405a6080(((struct s_14026bba0_0 *)(a2->f0x6b8_64)), v7);
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            return 1;
        }
    }
    v8 = sub_1405a34e0(v7, (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x2568_8, a3);
    if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
        v9 = 1;
    } else {
        v6 = a1->f0xd0_32 & 0x1fc0000;
        v9 = v6 == 0x80000;
    }
    return v9;
}

int8_t sub_1405a3490(struct s_1405a3490_0 *a1, struct s_1405a3490_1 *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2;

    if ((a2->f0x28e3_8 & 8) != 0) {
        v1 = a2->f0x27dc_32;
        if ((v_fcmp_ugt32x4(*(uint128_t *)a3, v_shuffle32x4(v1, v1, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v2 = sub_1401ef030(a1->f0x9c_32, 0, 0);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1405a34e0(struct s_1405a34e0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint8_t v1;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = a2;
    } else if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x30_32 == 8192;
    }
    return v1 & 1;
}

uint64_t sub_1405a3500(struct s_1452503d0_0 *a1, void *a2)
{
    bool v1;
    struct s_1405a3500_32 *v2;
    struct s_1405a3500_33 *v3;
    uint8_t v4, v7;
    struct s_1405a3500_34 *v5;
    void *v6;
    int32_t v8;
    int32_t v9, v10;
    uint64_t v11;

    v1 = a2 == NULL;
    if (!v1) {
        *(uint64_u *)a2 = 0;
    }
    v2 = (struct s_1405a3500_32 *)sub_1452503d0(a1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1405a3500_33 *)v2->f0x298_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = v3->f0x103_8;
    if (v4 == 0) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x138_64;
    v5 = (struct s_1405a3500_34 *)v2->f0x290_64;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v7 = 0;
    } else {
        v8 = v5->f0x30_32;
        if (__builtin_expect(!!(v8 > 4095), 1)) {
            if (__builtin_expect(!!(v8 < 131072), 1)) {
                if (__builtin_expect(!!(v8 < 16384), 0)) {
                    if (v8 == 4096) {
                        v7 = 13;
                    } else if (v8 != 8192) {
                        v7 = 0;
                    } else {
                        v7 = 14;
                    }
                } else if (v8 == 16384) {
                    v7 = 15;
                } else if (v8 == 32768) {
                    v7 = 16;
                } else if (v8 != 65536) {
                    v7 = 0;
                } else {
                    v7 = 17;
                }
            } else if (v8 > 1048575) {
                if (__builtin_expect(!!(v8 == 1048576), 0)) {
                    v7 = 21;
                } else if (v8 == 2097152) {
                    v7 = 22;
                } else if (v8 != 4194304) {
                    v7 = 0;
                } else {
                    v7 = 23;
                }
            } else if (v8 == 131072) {
                v7 = 18;
            } else if (v8 == 262144) {
                v7 = 19;
            } else if (v8 != 524288) {
                v7 = 0;
            } else {
                v7 = 20;
            }
        } else if (v8 > 63) {
            if (__builtin_expect(!!(v8 > 511), 0)) {
                if (v8 == 512) {
                    v7 = 10;
                } else if (v8 == 1024) {
                    v7 = 11;
                } else if (v8 != 2048) {
                    v7 = 0;
                } else {
                    v7 = 12;
                }
            } else if (v8 == 64) {
                v7 = 7;
            } else if (v8 == 128) {
                v7 = 8;
            } else if (v8 != 256) {
                v7 = 0;
            } else {
                v7 = 9;
            }
        } else {
            v9 = v8 - 1;
            if (v9 > 7) {
                if (v8 == 16) {
                    v7 = 5;
                } else if (v8 != 32) {
                    v7 = 0;
                } else {
                    v7 = 6;
                }
            } else {
                switch ((uint64_t)v9) {
                case 0: case 1:
                    v7 = v8;
                    break;
                case 2: case 4: case 5: case 6:
                    v7 = 0;
                    break;
                case 3:
                    v7 = 3;
                    break;
                case 7:
                    v7 = 4;
                    break;
                default:
                    __unreachable();
                }
            }
        }
    }
    v10 = (uint32_t)1 << (v7 & 0x1f);
    v11 = (uint64_t)((uint32_t)v4 << 2) * 3;
    while ((*(uint32_u *)v6 & v10) == 0) {
        if (v11 == 12) {
            return v10;
        }
        v6 = ((char *)(v6)) + 12;
        v11 = v11 - 12;
    }
    if (!v1) {
        *(ptr_u *)a2 = v6;
    }
    return v10;
}

int32_t sub_1405a37b0(struct class_1466d7820 *a1, struct s_1405a37b0_1 *a2, void *a3, void *a4)
{
    struct s_1405a37b0_32 *v1;
    uint128_t v2, v3, v4;
    uint128_t local_38;

    if (__builtin_expect(!!(a2->f0x2765_8 != 1), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1450b0320(((struct s_140280e60_34 *)(a2)), 0) != 0) {
        return 0;
    }
    v1 = (struct s_1405a37b0_32 *)sub_140913aa0(a1);
    if (v1 == NULL || v1->f0x2fe_8 == 0) {
        v2 = *(uint32_u *)(g_146184658 + ((uint64_t)(a2->f0x2790_32 == 2) << 2));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a4) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_1406d8a30(&local_38, *(uint32_u *)(a1->f0x10_64 + 156));
            v3 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a3, local_38), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            return (uint32_t)((v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), u128(0x3e322d0e3e322d0e, 0x3e322d0e3e322d0e)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        }
    }
    return 0;
}

int32_t sub_1405a3880(struct s_1405a3880_0 *a1, void *a2, void *a3)
{
    uint64_t rsi;
    uint64_t v1;
    struct s_1405a3880_32 *v2;
    struct s_1405a3880_33 *v3;
    struct s_1405a3880_34 *v4;
    uint32_t v5;
    int32_t v6, v7, v8;
    uint128_t v9, v10, v11, v12, v13;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((v_fcmp_ole32x4(*(uint128_t *)a3, u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_1405a3880_32 *)sub_144dd79f0(a1->f0x9c_32);
    v3 = (struct s_1405a3880_33 *)v2->f0x13b0_64;
    if (v3 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((v3->f0x2030_8 & 6) != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (struct s_1405a3880_34 *)v2->f0x11e8_64;
    if (v4 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_143540e80(v4) != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (v4->f0x278c_32 != 1) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = v4->f0xf0_32;
    if (!(v4->f0xfc_f32 > 0.0f)) {
        v6 = v5;
    } else {
        v7 = v5 + 1;
        v8 = v3->f0x14_32 - 1;
        v6 = v8 < v7 ? v8 : v7;
    }
    if (v6 == -1) {
        v6 = v3->f0x14_32 - 1;
    }
    if (v4->f0x1620_8 == 0) {
        if ((int32_t)sub_1452e51f0(((struct s_140513ef0_0 *)(((char *)((void *)v4)) + 2400))) < v6) {
            v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 5680), *(uint128_u *)a2);
            v10 = v_fmul32x4(v9, v9);
            v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v13 = rsqrtps(v12);
            v1 = (uint32_t)(v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v12) | v_fcmp_ole32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_1405a39c0(struct class_1466d7820 *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t v1;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(a4 == 0), 0)) {
        v1 = 0;
    } else {
        local_18 = *(uint128_t *)a3;
        local_28 = *(uint128_t *)a2;
        v1 = sub_1405a70e0(a1, &local_28, &local_18);
    }
    return v1;
}

void sub_1405a3a00(struct s_14090a820_0 *a1, int32_t a2)
{
    void *v1;

    v1 = (void *)sub_14090a820(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 4)(v1);
    VCALL(v1, 25)(v1); return;
}

void sub_1405a3a40(struct s_1405a3a40_0 *a1, int32_t a2)
{
    uint64_t v1;

    if (a2 >= 0 && (int32_t)a1->f0x14_32 > a2) {
        v1 = (uint64_t)a1 + ((uint64_t)(uint32_t)a2 << 6) + 57;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 8;
    }
    return;
}

int8_t sub_1405a3a60(struct s_1405a3a60_0 *a1, struct s_1405a3a60_1 *a2, struct s_1405a3a60_2 *a3, struct s_1405a3a60_3 *a4, uint32_t a5)
{
    void *v1, *v17, *v18, *v24, *v29, *v52;
    uint128_t v2, v4, v5, v6, v7, v8, v15, v33, v34, v35, v36, v37, v39, v40;
    float v3, v9, v10, v11, v12, v13, v26, v38, v41, v54, v55, v58, v59, v62, v63;
    uint64_t v14, v20, v31, v44, v48;
    struct s_145454950_0 *v16;
    uint32_t v19, v22, v23, v30, v32, v43, v46, v47, v50, v51;
    struct s_1405a3a60_32 *v21;
    struct s_1405a3a60_33 *v25;
    struct s_1405a3a60_34 *v27;
    struct s_1405a3a60_35 *v28;
    bool v42;
    struct s_1405a3a60_37 *v45;
    struct s_1405a3a60_38 *v49;
    struct s_1405a3a60_39 *v53;
    struct s_1405a3a60_40 *v56;
    struct s_1405a3a60_41 *v57;
    int32_t v60, v61;
    uint64_t local_340;
    uint8_t local_338[16];
    uint64_t local_328;
    uint8_t local_320[24];
    uint128_t local_308;
    uint8_t local_2f8[24];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[276];
    uint8_t local_178[92];

    if (__builtin_expect(!!((uint8_t)sub_1405a42e0(((struct s_1405a42e0_0 *)(a1)), a2) == 0), 1)) {
        return 0;
    }
    v1 = ((char *)((void *)a1)) + 32;
    v2 = *(uint128_t *)v1;
    v3 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)a1)) + 64));
    v4 = sub_1405a5670(a3);
    local_2b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_2b8, local_298);
    v5 = v_fsub32x4(*(uint128_t *)local_298, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32(rsqrtss((uint32_t)v8));
    v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32)));
    if (1.0f > v10) {
        return 0;
    }
    v11 = *(float_u *)(g_1461719c0 + ((uint64_t)(a3->f0x2790_32 == 1) << 2));
    if (v10 > v11) {
        return 0;
    }
    if (as_f32((uint32_t)v4) > v11 + 8.0f) {
        return 0;
    }
    *(uint128_t *)local_2f8 = 0;
    *(uint64_u *)&local_2f8[16] = 0;
    sub_1405abb60(((struct s_1405abb60_0 *)(local_2f8)), a2, v4);
    v12 = *(float_u *)&local_2f8[8];
    v13 = *(float_u *)&local_2f8[20];
    v14 = *(uint64_u *)local_2f8;
    ((uint64_t (*)(FD_ANYARGS))sub_1409068f0)(a2,   &v15);
    v16 = (struct s_145454950_0 *)sub_144f20050(a2->f0x9c_32);
    if (v16 == NULL) {
        return 0;
    }
    local_340 = v14;
    sub_145454950(v16, ((struct s_140cac2c0_32 *)(local_320)));
    v17 = *(ptr_u *)&local_320[16];
    v18 = *(ptr_u *)&local_320[8];
    local_328 = (uint64_t)v17;
    if (v18 != v17) {
        do {
            v19 = *(uint32_u *)v18;
            v20 = (uint64_t)v19 & 0x1ffff;
            if (v20 == 0x1ffff) goto continue_b63;
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
            if (v21 == NULL) goto continue_b63;
            v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
            if (((v22 >> 17) & 0x3ff) != v19 >> 22) goto continue_b63;
            v23 = v21->f0x30_32;
            if ((v22 & v23) != v23) goto continue_b63;
            v24 = (void *)v21->f0x0_64;
            if (v24 == NULL) goto continue_b63;
            *(ptr_u *)local_320 = v18;
            v25 = ((struct s_1400016d0_33 *)(((char *)(v24)) + (uint32_t)v20 * v21->f0x8_32));
            v26 = v13;
            for (;;) {
                v27 = (struct s_1405a3a60_34 *)sub_144dd79f0(v25->f0x9c_32);
                if (__builtin_expect(!!(v27 != NULL), 0)) {
                    *(uint64_u *)&local_298[128] = 0x1ffff0001ffff;
                    *(v256_u *)local_298 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_298[32] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_298[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_298[96] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_298[198] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_298[168] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_298[136] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_298[246] = 0;
                    *(uint8_t *)&local_298[238] = 1;
                    *(uint32_u *)&local_298[243] = 0;
                    *(uint64_u *)&local_298[230] = 0x100000000;
                    *(uint32_u *)&local_298[252] = 0;
                    *(uint32_u *)&local_298[239] = 0;
                    *(uint128_u *)&local_298[260] = 0;
                    *(uint32_u *)&local_298[256] = 0xffffffff;
                    v28 = (struct s_1405a3a60_35 *)v27->f0x11e8_64;
                    if (__builtin_expect(!!(v28 != NULL), 0)) {
                        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_178))->ctor_5((uint64_t)(0));
                        if ((uint8_t)sub_145156580(v28->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v28->f0x2760_8, *(uint32_u *)&local_178[64], *(uint32_u *)&local_178[88]) != 0 && v28->f0x2b0_8 == 1) {
                            memcpy(local_298, ((char *)((void *)v28)) + 400, 288);
                        }
                    }
                    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
                        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v25->f0x20_64 + 612)) == 0) goto L_b22;
                    }
                    local_308 = *(uint128_t *)v1;
                    if ((uint8_t)sub_1405a4650(&local_308, a2, v25) != 0) {
                        v29 = ((char *)((void *)v25)) + 112;
                        v30 = v25->f0x9c_32;
                        local_2c8 = *(uint128_t *)v29;
                        v31 = sub_14353f5a0(((struct s_1400d0610_33 *)(a1)), a2, &local_2c8, v30, (uint32_t)v4);
                        if ((uint8_t)v31 != 0) {
                            if (a1->f0x134_32 != 0) {
                                return (v31 & 0xffffffffffffff00) | 1;
                            }
                            v32 = *(uint32_u *)&g_14abbef40;
                            a1->f0x134_32 = v32;
                            v31 = v32;
                            return (v31 & 0xffffffffffffff00) | 1;
                        }
                        if ((uint8_t)sub_14353f750(((struct s_14353f750_0 *)(a1)), a2, v25, local_298) != 0) {
                            if ((uint8_t)sub_1405ae390(((struct s_1405ae390_0 *)(a1)), ((struct s_1405ae390_1 *)(local_298))) == 0) goto L_b22;
                            v33 = *(uint128_t *)v29;
                            *(uint128_t *)local_338 = *(uint128_t *)v1;
                            local_2d8 = v33;
                            sub_144dc3790(&local_2d8, &local_2a8);
                            v34 = v_fsub32x4(*(uint128_t *)local_338, local_2a8);
                            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                            v38 = as_f32(rsqrtss((uint32_t)v37));
                            v39 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v37)), 0, 32) & insert128(v37, as_u32(f32_fma(f32_fma(-0.5f, v38 * v38 * as_f32((uint32_t)v37), 0.5f), v38, v38) * as_f32((uint32_t)v37)), 0, 32);
                            goto L_b40;
                        }
                    }
                    if ((uint8_t)sub_1405a44a0(v25, v28, ((struct s_1405a44a0_2 *)(local_298))) != 0) {
                        if ((uint8_t)sub_1405ae390(((struct s_1405ae390_0 *)(a1)), ((struct s_1405ae390_1 *)(local_298))) == 0) goto L_b22;
                        v39 = sub_1405a5670(v28);
                    L_b40:
                        *(uint128_t *)local_338 = v39;
                        if (as_f32((uint32_t)*(uint128_t *)local_338) > 0.0f && v11 > *(float_u *)local_338) {
                            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v25,   &v40);
                            *(float_u *)local_338 = as_f32((uint32_t)v40) * *(float_u *)local_338;
                            v41 = as_f32((uint32_t)sub_14202b000(v25));
                            v42 = f32_unordered(v41, v12);
                            if (!(v41 > v12)) {
                                if (f32_lessgreater(v41, v12) || v42) goto L_b22;
                                if (!(v26 > *(float_u *)local_338)) goto L_b22;
                            }
                            v26 = *(float_u *)local_338;
                            local_340 = (uint64_t)v25;
                            v12 = v41;
                        }
                    }
                L_b22:;
                }
                v18 = ((char *)(v18)) + 4;
                for (;;) {
                    if ((uint64_t)v18 != local_328) {
                        v43 = *(uint32_u *)v18;
                        v44 = (uint64_t)v43 & 0x1ffff;
                        if (v44 != 0x1ffff) {
                            v45 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v43 >> 17) & 0x1f) << 3))));
                            if (v45 != NULL) {
                                v46 = *(uint32_u *)(v45->f0x28_64 + (v44 << 2));
                                if (((v46 >> 17) & 0x3ff) == v43 >> 22) {
                                    v47 = v45->f0x30_32;
                                    if ((v46 & v47) != v47) {
                                        v48 = 0;
                                        goto continue_b30;
                                    }
                                    v48 = v45->f0x8_32 * (uint32_t)v44 + v45->f0x0_64;
                                    goto continue_b30;
                                }
                            }
                        }
                        v48 = 0;
                        goto continue_b30;
                    }
                L_b46:
                    *(ptr_u *)local_320 = v18;
                    goto L_b47;
                continue_b30:
                    if (v48 == 0) {
                        v18 = ((char *)(v18)) + 4;
                    } else {
                        break;
                    }
                }
                if ((uint32_t)v44 != 0x1ffff) {
                    v49 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v43 >> 17) & 0x1f) << 3))));
                    if (v49 != NULL) {
                        v50 = *(uint32_u *)(v49->f0x28_64 + (v44 << 2));
                        if (((v50 >> 17) & 0x3ff) == v43 >> 22) {
                            v51 = v49->f0x30_32;
                            if ((v50 & v51) == v51) goto continue_1405a3f78;
                        }
                    }
                }
            L_b45:
                goto L_b46;
            continue_1405a3f78:
                v52 = (void *)v49->f0x0_64;
                if (v52 == NULL) goto L_b45;
                v25 = ((struct s_1400016d0_33 *)(((char *)(v52)) + v49->f0x8_32 * (uint32_t)v44));
            }
        continue_b63:
            v18 = ((char *)(v18)) + 4;
        } while ((uint64_t)v18 != local_328);
    }
    *(ptr_u *)local_320 = v18;
    v26 = v13;
L_b47:
    v53 = (struct s_1405a3a60_39 *)local_340;
    if ((((void *)v53 == a2) | (v53 == NULL)) != 0) {
        return 0;
    }
    v54 = as_f32(a5);
    v55 = f32_max_x86(2.5f, v3 + 1.0f);
    v56 = (struct s_1405a3a60_40 *)sub_144f01260(a2->f0x9c_32);
    v57 = (struct s_1405a3a60_41 *)sub_144f01260(v53->f0x9c_32);
    if (v56 != NULL && v57 != NULL) {
        ((int32_t (*)(FD_ANYARGS))sub_140424490)((uint16_t)v57->f0x10_32, (uint16_t)v56->f0x10_32, v54 + 0.2f,   &v57);
    }
    v58 = *(float_u *)&local_2f8[12];
    v31 = ((uint64_t)v57 & 0xffffffffffffff00) | 1;
    if (v55 > v58) {
        return v31;
    }
    v59 = v13 - v26;
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v59) ^ u128(0x8000000080000000, 0x8000000080000000))), v59) > 5.0f) {
        return 0;
    }
    if (a4 == NULL) {
        return (v31 & 0xffffffffffffff00) | 1;
    }
    v60 = (uint32_t)sub_1454198e0(a4, a2);
    v61 = v60 < 4 ? v60 : 4;
    sub_1456cac60(((struct s_140005030_32 *)(local_298)), a2->f0x9c_32, (uint8_t)(~(v61 >> 31) & v61));
    v62 = *(float_u *)&local_2f8[16] - v54;
    v63 = *(float_u *)local_298;
    a4->f0x8_64 = 0x500000002;
    a4->f0x0_f32 = f32_max_x86(v63, v62);
    if (!(4.0f > v58)) {
        return 0;
    }
    if (v63 + 0.1f >= as_f32((uint32_t)v15)) {
        v31 = 0;
        return (v31 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_1405a42e0(struct s_1405a42e0_0 *a1, struct s_1405a42e0_1 *a2)
{
    uint32_t v1, v9, v11, v12;
    uint64_t v2, v13;
    struct s_1452df830_0 *v3;
    struct s_1405a42e0_33 *v4;
    uint8_t v5, v6, v8;
    float v7;
    struct s_1405a42e0_35 *v10;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0x130_8 == 0 && a1->f0x107_8 != 1), 1)) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 54) & 0x10) == 0 && (*(uint8_t *)(v2 + 194) & 0x10) == 0) {
            return 0;
        }
    }
    v3 = ((struct s_140280e60_34 *)(*(ptr_u *)(sub_144dd79f0(v1) + 4584)));
    if (v3 != NULL) {
        if ((uint8_t)sub_1452df830(v3) != 0) {
            return 0;
        }
    }
    v4 = (struct s_1405a42e0_33 *)sub_144fa1860(v1);
    if (v4 != NULL && (v4->f0xe58_8 & 0x40) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v5 = a1->f0x107_8;
    if (v5 == 1 && a1->f0xe8_8 != 0) {
        return 0;
    }
    v6 = 1;
    if (__builtin_expect(!!(a1->f0xf8_8 == 0 && a1->f0xf9_8 == 0), 0)) {
        if (a1->f0xfa_8 != 0 || a1->f0xfe_8 != 1) goto L_b21;
        v7 = a1->f0xd0_f32;
        v6 = f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) > 0.5f;
    }
    if (v6 != 0 && v5 != 0) {
        if (a1->f0x40_f32 > 1.5f) {
            return 0;
        }
    }
L_b21:
    v8 = a1->f0xe9_8;
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v9 = a1->f0xcc_32;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    if (v8 != (uint8_t)sub_1405a5f70(&local_48, v9, &local_38)) {
        return 0;
    }
    v10 = (struct s_1405a42e0_35 *)sub_144d9f7c0(v1);
    if (v10 != NULL) {
        if (v10->f0x1630_f32 > 5.0f) {
            return 0;
        }
    }
    v11 = a1->f0x138_32;
    v12 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v11 == 0) {
        return v12;
    }
    v13 = sub_144dc06c0(v11);
    if ((uint32_t)(v13 - 0x2af8) <= 0xffffe890) {
        if ((int32_t)v13 < 11000) {
            return v12;
        }
        a1->f0x138_32 = 0;
        return v12;
    }
    return 0;
}

int8_t sub_1405a44a0(struct s_1405a44a0_0 *a1, struct s_1405a44a0_1 *a2, struct s_1405a44a0_2 *a3)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[92];

    if (a2 == NULL) {
        return 0;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor_5();
    if ((uint8_t)sub_145156580(a2->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x2760_8, *(uint32_u *)&local_b0[64], *(uint32_u *)&local_b0[88]) == 0) {
        return 0;
    }
    if (a2->f0x2a70_8 == 1) {
        if ((int32_t)a2->f0x2a20_32 < 0 || a2->f0x2a28_8 == 1) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 0x2a30))) & 7) == 0 || (int32_t)a2->f0x2a4c_32 < 0 || (int32_t)a2->f0x2a44_32 < 0) {
                return 0;
            }
            if (a2->f0x2a50_8 != 0) {
                return 0;
            }
        }
    }
    v1 = sub_144da10f0(a1->f0x9c_32);
    if (v1 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v1 + 288)), 366) != -1) {
            return 0;
        }
    }
    if ((a3->f0xf7_8 & 1) != 0 && a3->f0xd8_8 == 0) {
        v2 = a3->f0xd9_8;
        local_c8 = *(uint128_t *)(((char *)((void *)a3)) + 32);
        v3 = a3->f0xbc_32;
        local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v4 = sub_1405a5f70(&local_d8, v3, &local_c8);
        if (v2 == (uint8_t)v4) {
            return 1;
        }
    }
    return 0;
}

void sub_1405a45d0(struct class_1466d7820 *a1, struct s_1405a45d0_1 *a2)
{
    struct s_1405a45d0_32 *v1;
    struct s_14160e510_0 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1405a45d0_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14160e510_0 *)v1->f0x11e8_64;
        if (v2 != NULL) {
            sub_14160e510(v2);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1405a4610(struct s_1405a4610_0 *a1)
{
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 288)), ((struct s_1400016d0_33 *)(a1->f0x88_64)));
    *(v256_u *)(((char *)((void *)a1)) + 256) = *(v256_u *)(((char *)((void *)a1)) + 96);
    a1->f0x130_64 = a1->f0x18_64;
    return;
}

int32_t sub_1405a4650(void *a1, struct s_1405a4650_1 *a2, struct s_1405a4650_2 *a3)
{
    uint128_t v1, v16, v17, v18;
    uint32_t v2, v4, v11, v14, v15, v19;
    struct s_1405a4650_32 *v3;
    uint64_t v5, v9, v12;
    struct s_1405a4650_33 *v6;
    uint32_t v7, v10;
    void *v8;
    struct s_1405a4650_36 *v13;
    struct s_1405a4650_34 *v20;
    struct s_1405a4650_35 *v21;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = a3->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v2) == 0), 1)) {
        return 0;
    }
    v3 = (struct s_1405a4650_32 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x1d15_8 != 1) {
        return 0;
    }
    v4 = a2->f0x9c_32;
    v5 = sub_144fa1860(v4);
    if ((*(uint8_t *)(v5 + 3656) & 0x40) != 0) {
        return 0;
    }
    v6 = (struct s_1405a4650_33 *)sub_144da10f0(v4);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = v6->f0x1a4_32;
        if (v7 >= 1) {
            v8 = ((char *)((void *)v6)) + 424;
            v9 = v7;
            do {
                v10 = *(uint32_u *)(((char *)(v8)) + 4);
                if (((uint32_t)v10 & 0x7fffffff) != 0x6f175677) goto continue_1405a46f9;
                if (v10 < 0) break;
                v11 = *(uint32_u *)(((char *)(v8)) + 8);
                v12 = (uint64_t)v11 & 0x1ffff;
                if (v12 == 0x1ffff) break;
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v13 == NULL) break;
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v14 >> 17) & 0x3ff) != v11 >> 22) break;
                v15 = v13->f0x30_32;
                if ((v14 & v15) != v15) break;
                if ((uint32_t)v12 * v13->f0x8_32 + v13->f0x0_64 == (uint64_t)a3) {
                    return 0;
                }
                break;
            continue_1405a46f9:
                v8 = ((char *)(v8)) + 16;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
    }
    local_58 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v16 = v_fsub32x4(v1, local_48);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 6.25f) {
        return 0;
    }
    if ((uint8_t)sub_140ba7ac0(a3, a2) != 0) {
        return 0;
    }
    v19 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)(v5 + 3673) & 0x10) == 0) {
        return v19;
    }
    v20 = (struct s_1405a4650_34 *)sub_144da10f0(v4);
    if (v20 == NULL) {
        return v19;
    }
    v21 = (struct s_1405a4650_35 *)sub_144f3ea40(((struct class_146628a10 *)(v20->f0x650_64)), 207);
    if (v21 == NULL) {
        return v19;
    }
    if (((uint64_t)(sub_144f200a0(v21->f0x328_32))) != (uint64_t)a3) {
        return v19;
    }
    return 0;
}

void sub_1405a4830(struct s_1405a4830_0 *a1, int32_t a2)
{
    uint64_t v1;

    if (a2 >= 0 && (int32_t)a1->f0x14_32 > a2) {
        v1 = (uint64_t)a1 + ((uint64_t)(uint32_t)a2 << 6) + 57;
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfb;
    }
    return;
}

void sub_1405a4850(struct class_1466d7820 *a1, struct s_1405a4850_1 *a2, struct s_1405a4850_2 *a3, struct s_1405a4850_3 *a4)
{
    struct s_1405a4850_32 *v1;
    uint128_t v2, v3, v7, v10, v11, v14, v16;
    uint32_t v4, v6;
    struct s_1405a4850_33 *v5;
    struct s_1405a4850_35 *v8;
    float v9, v12, v13, v15;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1405a4850_32 *)a3->f0x11e8_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_144dc06c0(a3->f0x1614_32) < 2000) {
        return;
    }
    if (v1->f0x2790_32 == 2) {
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v2);
        if (0.8f > as_f32((uint32_t)v2)) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(v1)), 4096) != 0), 0)) {
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v3);
        if (0.6f > as_f32((uint32_t)v3)) {
            return;
        }
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_1405a4850_33 *)sub_144d9f7c0(v4);
    if (__builtin_expect(!!(((v5 == NULL) | ((uint8_t)sub_1401ef030(v4, 0, 0) ^ 1)) == 0), 0)) {
        if ((uint8_t)sub_14094e5d0(v5->f0x8_64) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_145418e60(a2) != 0) {
        return;
    }
    v6 = a2->f0x9c_32;
    if ((uint8_t)sub_1453c37c0(v6) != 0) {
        return;
    }
    if ((uint8_t)sub_144f8be40(v6, 0, 0) != 0) {
        return;
    }
    if ((*(uint64_u *)(sub_144fa1860(v6) + 3648) & 0x40000000038) != 0) {
        return;
    }
    if ((uint8_t)sub_1401e84d0(a2, 1) != 0) {
        return;
    }
    v7 = sub_1406d8a90(a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(v1)), 128) != 0), 0)) {
        v8 = (struct s_1405a4850_35 *)sub_1452503a0(a2->f0x9c_32);
        if (v8 == NULL || (v8->f0xd0_32 & 0x7ff) != 277) {
            v9 = as_f32((uint32_t)v7);
        } else {
            v9 = v8->f0x74c_f32;
        }
    } else {
        v9 = as_f32((uint32_t)v7);
    }
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_78);
    v10 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 0x27a0), local_78);
    v11 = v_fmul32x4(v10, v10);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1e-6f)) {
        return;
    }
    v12 = as_f32((uint32_t)as_u128(atan2f(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v10, v10, 1, 1, 3, 3)))) - v9;
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v14 = fmodf(v13 + v12, 6.2831855f);
    v15 = as_f32((uint32_t)v14) - v13;
    v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
    if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v16)) > v1->f0x2af8_f32), 0)) {
        local_89 = 1;
        sub_1408819c0(a2, 0xee2391c, &local_89, (__clobbered_r9 & 0xffffffffffff0000) | 2);
        if ((void *)a4 != &g_14aaf3f98) {
            a4->f0x0_64 = *(uint64_u *)&g_14aaf3f98;
            a4->f0x8_64 = *(uint64_u *)&g_14aaf3fa0;
        }
        sub_1405b2320(a1, a2, 0, 0);
    }
    return;
}

int32_t sub_1405a4b30(void *a1)
{
    uint128_t v1, v2, v3, v27, v29, v30, v31, v44, v49, v50, v71, v74, v75, v76, v86, v92, v97, v98;
    uint64_t v4, v21, v26, v35, v37, v39, v43, v46, v48, v52, v56, v61, v65, v70, v78, v88, v90, v94,
        v96, v100, v104;
    uint32_t v5, v9, v13, v17, v20, v23, v24, v32, v34, v41, v47, v51, v54, v55, v58, v59, v64, v67, v68,
        v77, v79, v84, v89, v95, v99, v102, v103, v106, v107, v109;
    struct s_1405a4b30_33 *v6;
    struct s_140373390_0 *v7;
    struct s_1405a4b30_35 *v8;
    struct s_1405a4b30_36 *v10;
    struct s_1405a4b30_37 *v11, *v12;
    float v14;
    bool v15, v16;
    void *v18, *v19, *v25, *v60, *v62, *v63, *v69, *v73, *v108;
    struct s_1405a4b30_39 *v22;
    struct s_1405a4b30_41 *v28;
    struct s_1405a4b30_42 *v33;
    struct s_145310650_0 *v36;
    uint16_t v38, v82;
    struct s_1405a4b30_32 *v40, *v83;
    struct s_1405a4b30_44 *v42;
    struct s_1405a4b30_45 *v45;
    struct s_1405a4b30_46 *v53;
    struct s_1405a4b30_47 *v57;
    struct s_1405a4b30_40 *v66;
    struct s_1405a4b30_48 *v72;
    struct s_1405a4b30_50 *v80;
    struct s_1405a4b30_51 *v81;
    struct s_1405a4b30_53 *v85;
    struct s_1405a4b30_54 *v87;
    struct s_1405a4b30_55 *v91;
    struct s_1405a4b30_56 *v93;
    struct s_1405a4b30_57 *v101;
    struct s_1405a4b30_58 *v105;
    uint32_t local_220;
    uint16_t local_21a;
    uint8_t local_218[24];
    uint8_t local_200[24];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c0[24];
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
    uint8_t local_c8[32];

    if (__builtin_expect(!!(*(uint8_t *)&g_148767273 != 1), 0)) {
        return 23;
    }
    v1 = *(uint32_u *)&g_1487672e4;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_108 = *(uint128_t *)(*(uint64_u *)a1 + 112);
    sub_144dc3790(&local_108, &local_d8);
    v3 = local_d8;
    local_e8 = v_fadd32x4(v3, v2);
    local_f8 = v_fsub32x4(v3, v2);
    if (__builtin_expect(!!((uint8_t)sub_140a9ed90(&local_f8, &local_e8, ((uint64_t)(local_c8))) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1451a42e0() != 0), 0)) {
            return 23;
        }
    }
    v4 = *(uint64_u *)a1 + 156;
    v5 = *(uint32_u *)v4;
    v6 = (struct s_1405a4b30_33 *)sub_144fa1860(v5);
    v7 = (struct s_140373390_0 *)sub_144f20050(v5);
    v8 = ((struct s_1405a4b30_35 *)(*(ptr_u *)(sub_144dd79f0(v5) + 4584)));
    v6->f0xe60_64 = v6->f0xe60_64 | 0x800000;
    v9 = *(uint32_u *)v4;
    v10 = (struct s_1405a4b30_36 *)sub_144e63d10(v9);
    if ((v10->f0xb79_8 & 8) == 0) {
        v11 = NULL;
    } else {
        v12 = (struct s_1405a4b30_37 *)sub_1450021b0(v10->f0x688_64);
        if (v12 == NULL) {
            v11 = NULL;
        } else if (v12->f0x30_8 != 2) {
            v11 = NULL;
        } else {
            v13 = v12->f0x9c_32;
            if ((uint8_t)sub_14041de50(v13) == 0) {
                v11 = NULL;
            } else {
                v11 = *(uint32_u *)(((char *)(sub_144ff6d00(v13))) + 24) == -1 ? NULL : v12;
            }
        }
    }
    v14 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2);
    v15 = v7 == NULL;
    v16 = v8 == NULL;
    if ((v16 | v15) != 0 || (v8->f0x28e1_8 & 1) == 0) {
        v17 = v9;
    } else {
        sub_140373390(v7, ((struct s_140064f50_2 *)(local_1c0)));
        v18 = *(ptr_u *)&local_1c0[8];
        v19 = *(ptr_u *)&local_1c0[16];
        if (v18 == v19) {
            v17 = *(uint32_u *)(*(uint64_u *)a1 + 156);
        } else {
            do {
                v20 = *(uint32_u *)v18;
                v21 = (uint64_t)v20 & 0x1ffff;
                if (v21 == 0x1ffff) goto continue_b18;
                v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                if (v22 == NULL) goto continue_b18;
                v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                if (((v23 >> 17) & 0x3ff) != v20 >> 22) goto continue_b18;
                v24 = v22->f0x30_32;
                if ((v23 & v24) != v24) goto continue_b18;
                v25 = (void *)v22->f0x0_64;
                if (v25 == NULL) goto continue_b18;
                *(ptr_u *)local_1c0 = v18;
                v26 = (uint32_t)v21 * v22->f0x8_32;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v27);
                local_220 = (uint32_t)(uint16_t)v27 | 0x10000;
                v28 = ((struct s_1400016d0_33 *)(((char *)(v25)) + v26));
                do {
                    local_138 = *(uint128_t *)(((char *)((void *)v28)) + 112);
                    sub_144dc3790(&local_138, &local_118);
                    v29 = v_fsub32x4(v3, local_118);
                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) >= v14)) {
                        if ((uint8_t)sub_144ee7100(v28) != 0) {
                            return 9;
                        }
                        v32 = v28->f0x9c_32;
                        *(uint32_u *)&local_200[8] = v32;
                        v33 = (struct s_1405a4b30_42 *)sub_144ed8740(v32);
                        if (v33 == NULL) goto L_b56;
                        v34 = v33->f0x54_32;
                        *(ptr_u *)&local_218[16] = v33;
                        *(uint32_u *)&local_200[20] = v34;
                        v35 = sub_144ffea40(v34);
                        v36 = ((struct s_140337500_0 *)(*(ptr_u *)&local_218[16]));
                        if ((uint8_t)v35 == 0) goto L_b56;
                        if (__builtin_expect(!!((uint8_t)(v28->f0xfa_8 - 7) > 1), 0)) {
                            if ((void *)v28 == v11) goto L_b56;
                        } else {
                            v37 = sub_144f1bdb0(v28->f0x48_32);
                            v36 = ((struct s_140337500_0 *)(*(ptr_u *)&local_218[16]));
                            if ((void *)v28 == v11) goto L_b56;
                            if ((uint8_t)v37 != 0) goto L_b56;
                        }
                        if (*(uint32_u *)&local_200[20] == 0) goto L_b56;
                        sub_145310650(v36, &local_21a, 0);
                        v38 = local_21a;
                        if (v38 > 2047) goto L_b56;
                        if ((*(uint8_t *)(((char *)(sub_1453105f0(v38))) + 1667) & 0x20) == 0 && (v28->f0xfa_8 & 0xfe) != 12) goto L_b56;
                        v39 = sub_1450bb780(*(uint32_u *)&local_200[8]);
                        if (v39 == 0) goto L_b56;
                        v40 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
                        *(uint64_u *)&local_218[16] = v39;
                        v41 = v40->f0x9c_32;
                        *(ptr_u *)&local_200[8] = v40;
                        v42 = (struct s_1405a4b30_44 *)sub_144e63d10(v41);
                        if (v42 == NULL) {
                            v43 = (uint64_t)local_218;
                            v44 = 0;
                        } else {
                            v45 = (struct s_1405a4b30_45 *)v42->f0x860_64;
                            if (v45 == NULL) {
                                sub_144e40a00(v42, local_218);
                                v43 = (uint64_t)local_218;
                                v44 = v_fsub32x4(*(uint128_t *)local_218, *(uint128_u *)(((char *)((void *)v42)) + 2096));
                            } else if ((v45->f0x1d_8 & 2) == 0) {
                                sub_144e40a00(v42, local_218);
                                v43 = (uint64_t)local_218;
                                v44 = v_fsub32x4(*(uint128_t *)local_218, *(uint128_u *)(((char *)((void *)v42)) + 2096));
                            } else {
                                v46 = v42->f0x688_64;
                                v47 = local_220;
                                *(uint64_u *)local_200 = 0xffffffff00000000;
                                *(uint64_u *)local_218 = v46;
                                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v42))->vf47(local_218, local_200, v47) == 0) {
                                    sub_144e40a00(v42, local_218);
                                    v43 = (uint64_t)local_218;
                                    v44 = v_fsub32x4(*(uint128_t *)local_218, *(uint128_u *)(((char *)((void *)v42)) + 2096));
                                } else {
                                    sub_144e40a00(v42, local_218);
                                    local_148 = *(uint128_t *)(*(uint64_u *)&local_200[8] + 112);
                                    sub_144dc3790(&local_148, &local_1e8);
                                    v48 = *(uint64_u *)local_200;
                                    local_158 = local_1e8;
                                    sub_14551dd20(v48, &local_1d8, &local_158, local_220);
                                    v43 = (uint64_t)local_218;
                                    v44 = v_fsub32x4(*(uint128_t *)local_218, local_1d8);
                                }
                            }
                        }
                        sub_144e40a00(((struct class_14653e240 *)(*(uint64_u *)&local_218[16])), ((void *)(v43)));
                        v49 = v_shuffle32x4(v_fmul32x4(v44, v_fsub32x4(*(uint128_t *)local_218, v44)), 0, 0, 1, 2, 7);
                        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))))) goto L_b56;
                        return 9;
                    }
                L_b56:
                    v18 = ((char *)(v18)) + 4;
                    for (;;) {
                        if (v18 == v19) {
                            v17 = *(uint32_u *)(*(uint64_u *)a1 + 156);
                            goto L_b20;
                        }
                        v51 = *(uint32_u *)v18;
                        v52 = (uint64_t)v51 & 0x1ffff;
                        if (v52 != 0x1ffff) {
                            v53 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3))));
                            if (v53 != NULL) {
                                v54 = *(uint32_u *)(v53->f0x28_64 + (v52 << 2));
                                if (((v54 >> 17) & 0x3ff) == v51 >> 22) {
                                    v55 = v53->f0x30_32;
                                    if ((v54 & v55) != v55) {
                                        v56 = 0;
                                        goto continue_b64;
                                    }
                                    v56 = v53->f0x8_32 * (uint32_t)v52 + v53->f0x0_64;
                                    goto continue_b64;
                                }
                            }
                        }
                        v56 = 0;
                    continue_b64:
                        if (v56 == 0) {
                            v18 = ((char *)(v18)) + 4;
                        } else {
                            break;
                        }
                    }
                    if ((uint32_t)v52 == 0x1ffff) {
                        v17 = *(uint32_u *)(*(uint64_u *)a1 + 156);
                        goto L_b20;
                    }
                    v57 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3))));
                    if (v57 == NULL) {
                        v17 = *(uint32_u *)(*(uint64_u *)a1 + 156);
                        goto L_b20;
                    }
                    v58 = *(uint32_u *)(v57->f0x28_64 + (v52 << 2));
                    if (((v58 >> 17) & 0x3ff) != v51 >> 22) {
                        v17 = *(uint32_u *)(*(uint64_u *)a1 + 156);
                        goto L_b20;
                    }
                    v59 = v57->f0x30_32;
                    if ((v58 & v59) != v59) {
                        v17 = *(uint32_u *)(*(uint64_u *)a1 + 156);
                        goto L_b20;
                    }
                    v60 = (void *)v57->f0x0_64;
                    v28 = ((struct s_1400016d0_33 *)(((char *)(v60)) + v57->f0x8_32 * (uint32_t)v52));
                } while (v60 != NULL);
                v17 = *(uint32_u *)(*(uint64_u *)a1 + 156);
                goto L_b20;
            continue_b18:
                v18 = ((char *)(v18)) + 4;
            } while (v18 != v19);
            v17 = *(uint32_u *)(*(uint64_u *)a1 + 156);
        }
    }
L_b20:
    v61 = sub_144ed25d0(v17);
    if (__builtin_expect(!!(v15 || v16 || (uint8_t)v61 != 0), 0)) {
        return 23;
    }
    if ((v8->f0x28e1_8 & 2) == 0) {
        return 23;
    }
    sub_145454950(((struct s_145454950_0 *)(v7)), ((struct s_140cac2c0_32 *)(local_1c0)));
    v62 = *(ptr_u *)&local_1c0[8];
    v63 = *(ptr_u *)&local_1c0[16];
    if (v62 == v63) {
        return 23;
    }
    for (;;) {
        v64 = *(uint32_u *)v62;
        v65 = (uint64_t)v64 & 0x1ffff;
        if (v65 == 0x1ffff) goto continue_1405a4dfa;
        v66 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v64 >> 17) & 0x1f) << 3))));
        if (v66 == NULL) goto continue_1405a4dfa;
        v67 = *(uint32_u *)(v66->f0x28_64 + (v65 << 2));
        if (((v67 >> 17) & 0x3ff) != v64 >> 22) goto continue_1405a4dfa;
        v68 = v66->f0x30_32;
        if ((v67 & v68) != v68) goto continue_1405a4dfa;
        v69 = (void *)v66->f0x0_64;
        if (v69 == NULL) goto continue_1405a4dfa;
        *(ptr_u *)local_1c0 = v62;
        v70 = (uint32_t)v65 * v66->f0x8_32;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v71);
        local_220 = (uint32_t)(uint16_t)v71 | 0x10000;
        v72 = ((struct s_140001440_32 *)(((char *)(v69)) + v70));
        do {
            v73 = ((char *)((void *)v72)) + 112;
            local_168 = *(uint128_t *)v73;
            sub_144dc3790(&local_168, &local_128);
            v74 = v_fsub32x4(v3, local_128);
            v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))) >= v14)) {
                v77 = v72->f0x9c_32;
                v78 = ((uint64_t)(sub_144ed8740(v77)));
                *(uint64_u *)&local_218[16] = v78;
                if (__builtin_expect(!!(v78 != 0), 1)) {
                    v79 = *(uint32_u *)(*(uint64_u *)&local_218[16] + 84);
                    *(uint32_u *)&local_200[8] = v79;
                    if ((uint8_t)sub_144ffea40(v79) != 0) {
                        if ((uint8_t)sub_144ed25d0(v77) != 0) {
                            v80 = (struct s_1405a4b30_50 *)sub_144dd79f0(v77);
                            if (v80 != NULL) {
                                v81 = (struct s_1405a4b30_51 *)v80->f0x13b0_64;
                                if (v81 != NULL && (v81->f0x2030_8 & 8) != 0) {
                                    if (*(uint32_u *)&local_200[8] != 0) {
                                        sub_145310650(((struct s_140337500_0 *)(*(uint64_u *)&local_218[16])), &local_21a, 0);
                                        v82 = local_21a;
                                        if (v82 <= 2047) {
                                            if ((*(uint8_t *)(((char *)(sub_1453105f0(v82))) + 1667) & 0x20) != 0) {
                                                v83 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
                                                v84 = v83->f0x9c_32;
                                                *(ptr_u *)&local_218[16] = v83;
                                                v85 = (struct s_1405a4b30_53 *)sub_144e63d10(v84);
                                                if (__builtin_expect(!!(v85 == NULL), 0)) {
                                                    v86 = 0;
                                                } else {
                                                    v87 = (struct s_1405a4b30_54 *)v85->f0x860_64;
                                                    if (v87 == NULL) {
                                                        sub_144e40a00(v85, local_218);
                                                        v86 = v_fsub32x4(*(uint128_t *)local_218, *(uint128_u *)(((char *)((void *)v85)) + 2096));
                                                    } else if ((v87->f0x1d_8 & 2) == 0) {
                                                        sub_144e40a00(v85, local_218);
                                                        v86 = v_fsub32x4(*(uint128_t *)local_218, *(uint128_u *)(((char *)((void *)v85)) + 2096));
                                                    } else {
                                                        v88 = v85->f0x688_64;
                                                        v89 = local_220;
                                                        *(uint64_u *)local_200 = 0xffffffff00000000;
                                                        *(uint64_u *)local_218 = v88;
                                                        if (__builtin_expect(!!((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v85))->vf47(local_218, local_200, v89) != 0), 0)) {
                                                            sub_144e40a00(v85, local_218);
                                                            local_178 = *(uint128_t *)(*(uint64_u *)&local_218[16] + 112);
                                                            sub_144dc3790(&local_178, &local_1e8);
                                                            v90 = *(uint64_u *)local_200;
                                                            local_188 = local_1e8;
                                                            sub_14551dd20(v90, &local_1d8, &local_188, local_220);
                                                            v86 = v_fsub32x4(*(uint128_t *)local_218, local_1d8);
                                                        } else {
                                                            sub_144e40a00(v85, local_218);
                                                            v86 = v_fsub32x4(*(uint128_t *)local_218, *(uint128_u *)(((char *)((void *)v85)) + 2096));
                                                        }
                                                    }
                                                }
                                                v91 = (struct s_1405a4b30_55 *)sub_144e63d10(v72->f0x9c_32);
                                                if (v91 == NULL) {
                                                    v92 = 0;
                                                } else {
                                                    v93 = (struct s_1405a4b30_56 *)v91->f0x860_64;
                                                    if (v93 == NULL) {
                                                        sub_144e40a00(v91, local_218);
                                                        v92 = v_fsub32x4(*(uint128_t *)local_218, *(uint128_u *)(((char *)((void *)v91)) + 2096));
                                                    } else if ((v93->f0x1d_8 & 2) == 0) {
                                                        sub_144e40a00(v91, local_218);
                                                        v92 = v_fsub32x4(*(uint128_t *)local_218, *(uint128_u *)(((char *)((void *)v91)) + 2096));
                                                    } else {
                                                        v94 = v91->f0x688_64;
                                                        v95 = local_220;
                                                        *(uint64_u *)local_200 = 0xffffffff00000000;
                                                        *(uint64_u *)local_218 = v94;
                                                        if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v91))->vf47(local_218, local_200, v95) != 0) {
                                                            sub_144e40a00(v91, local_218);
                                                            local_198 = *(uint128_t *)v73;
                                                            sub_144dc3790(&local_198, &local_1e8);
                                                            v96 = *(uint64_u *)local_200;
                                                            local_1a8 = local_1e8;
                                                            sub_14551dd20(v96, &local_1d8, &local_1a8, local_220);
                                                            v92 = v_fsub32x4(*(uint128_t *)local_218, local_1d8);
                                                        } else {
                                                            sub_144e40a00(v91, local_218);
                                                            v92 = v_fsub32x4(*(uint128_t *)local_218, *(uint128_u *)(((char *)((void *)v91)) + 2096));
                                                        }
                                                    }
                                                }
                                                v97 = v_shuffle32x4(v_fmul32x4(v86, v_fsub32x4(v92, v86)), 0, 0, 1, 2, 7);
                                                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                                                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)))) {
                                                    return 10;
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
            v62 = ((char *)(v62)) + 4;
            for (;;) {
                if (v62 == v63) {
                    return 23;
                }
                v99 = *(uint32_u *)v62;
                v100 = (uint64_t)v99 & 0x1ffff;
                if (v100 != 0x1ffff) {
                    v101 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v99 >> 17) & 0x1f) << 3))));
                    if (v101 != NULL) {
                        v102 = *(uint32_u *)(v101->f0x28_64 + (v100 << 2));
                        if (((v102 >> 17) & 0x3ff) == v99 >> 22) {
                            v103 = v101->f0x30_32;
                            if ((v102 & v103) != v103) {
                                v104 = 0;
                                goto continue_b101;
                            }
                            v104 = v101->f0x8_32 * (uint32_t)v100 + v101->f0x0_64;
                            goto continue_b101;
                        }
                    }
                }
                v104 = 0;
            continue_b101:
                if (v104 == 0) {
                    v62 = ((char *)(v62)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v100 == 0x1ffff) {
                return 23;
            }
            v105 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v99 >> 17) & 0x1f) << 3))));
            if (v105 == NULL) {
                return 23;
            }
            v106 = *(uint32_u *)(v105->f0x28_64 + (v100 << 2));
            if (((v106 >> 17) & 0x3ff) != v99 >> 22) {
                return 23;
            }
            v107 = v105->f0x30_32;
            if ((v106 & v107) != v107) {
                return 23;
            }
            v108 = (void *)v105->f0x0_64;
            v72 = ((struct s_140001440_32 *)(((char *)(v108)) + v105->f0x8_32 * (uint32_t)v100));
        } while (v108 != NULL);
        v109 = 23;
        break;
    continue_1405a4dfa:
        v62 = ((char *)(v62)) + 4;
        if (v62 == v63) {
            v109 = 23;
            break;
        }
    }
    return v109;
}

int8_t sub_1405a5620(struct class_1466d7820 *a1, struct s_14090a820_0 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1405abc80(a1, a2, a3, a4) == 0), 1)) {
        return 0;
    }
    v1 = (void *)sub_14090a820(a2, (uint32_t)a3);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, (uint32_t)a3)   != 0) {
            v2 = VCALL(v1, 4)(v1);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

float sub_1405a5670(void *a1)
{
    uint8_t local_38[48];

    if (a1 != NULL) {
        *(uint64_u *)local_38 = 0;
        *(v256_u *)&local_38[16] = v256(0, 0, 0, 0);
        if ((uint8_t)sub_140e5da90(((struct s_1405293b0_0 *)(((char *)(a1)) + 32)), ((struct s_140005030_32 *)(local_38))) != 0) {
            return *(float_u *)&local_38[16];
        }
    }
    return 0.0f;
}

void sub_1405a56b0(struct s_1405a56b0_0 *a1, struct s_1405a56b0_1 *a2, struct s_1405a56b0_2 *a3)
{
    struct s_1405a56b0_32 *v1;
    struct s_1405a56b0_33 *v2;
    struct s_1405a56b0_34 *v3;
    struct s_1405a56b0_35 *v4;
    struct s_140373390_0 *v5;
    float v6, v15, v25, v42, v43, v44, v48, v49, v53;
    uint128_t v7, v10, v14, v16, v26, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v46;
    uint32_t v8, v11, v17, v20, v21, v28, v54, v57, v58, v62, v63;
    uint64_t v9, v18, v41, v52, v55, v59;
    void *v12, *v13, *v22, *v23, *v64;
    struct s_1405a56b0_36 *v19;
    struct s_1405a56b0_37 *v24, *v50;
    uint8_t v27, v45, v47, v51, v60;
    struct s_144e40a00_0 *v29;
    bool v36;
    struct s_1405a56b0_38 *v56;
    struct s_1405a56b0_39 *v61;
    uint8_t local_1f3;
    uint8_t local_1f2;
    uint8_t local_1f1[17];
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[16];
    uint8_t local_1c8[24];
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
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];

    v1 = (struct s_1405a56b0_32 *)a3->f0x13b0_64;
    if ((a3->f0x10_8 & 2) != 0) {
        v2 = (struct s_1405a56b0_33 *)sub_144da10f0(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1405a56b0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x660_64)), 240);
            if (v3 != NULL) {
                v1 = (struct s_1405a56b0_32 *)v3->f0x200_64;
            }
        }
    }
    if (__builtin_expect(!!(v1 == NULL || (int32_t)v1->f0x14_32 < 1), 1)) {
        return;
    }
    v4 = (struct s_1405a56b0_35 *)a3->f0x11e8_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    a1->f0x0_16 = 0;
    v5 = (struct s_140373390_0 *)sub_144f20050(a2->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    if ((v4->f0x28e6_8 & 1) == 0) {
        if (5.0f > a1->f0x4_f32) {
            return;
        }
    }
    if ((uint8_t)sub_1405a5e90(a2, v4) == 0) {
        return;
    }
    v6 = (float)(int32_t)v4->f0x93c_32;
    local_c8 = 0;
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_118 = v7;
    sub_144dc3790(&local_118, local_d8);
    if (__builtin_expect(!!((uint8_t)sub_1453110b0(v1, local_d8, &local_c8, &local_158, ((uint64_t)(local_b8)), ((uint64_t)(&local_1dc)), 0, 0xffffffff, 0, 0, 0, 0, 0, 1) == 0), 0)) {
        return;
    }
    v8 = *(uint8_t *)(((char *)((void *)v1)) + ((uint64_t)local_1dc << 6) + 82);
    local_128 = v7;
    v9 = v8 << 4;
    sub_144dc3790(&local_128, local_1c8);
    v10 = v_fmul32x4(v_fsub32x4(local_158, *(uint128_u *)local_1c8), *(uint128_u *)(g_1466dea90 + v9));
    sub_140373390(v5, ((struct s_140064f50_2 *)(local_1c8)));
    if ((v4->f0x28e0_64 & 0x1000000000000) == 0) {
        v11 = a1->f0x4_32;
    } else {
        v11 = 0x42480000;
    }
    v12 = *(ptr_u *)&local_1c8[8];
    v13 = *(ptr_u *)&local_1c8[16];
    if (v12 == v13) {
        return;
    }
    v14 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
    v15 = v6 * 0.001f;
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    do {
        v17 = *(uint32_u *)v12;
        v18 = (uint64_t)v17 & 0x1ffff;
        if (v18 == 0x1ffff) goto continue_1405a5e71;
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (v19 == NULL) goto continue_1405a5e71;
        v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
        if (((v20 >> 17) & 0x3ff) != v17 >> 22) goto continue_1405a5e71;
        v21 = v19->f0x30_32;
        if ((v20 & v21) != v21) goto continue_1405a5e71;
        v22 = (void *)v19->f0x0_64;
        if (v22 == NULL) goto continue_1405a5e71;
        *(ptr_u *)local_1c8 = v12;
        v23 = ((char *)((void *)v4)) + 0x27b0;
        *(uint64_u *)&local_1f1[9] = 0;
        *(uint64_u *)&local_1f1[1] = 0;
        v24 = ((struct s_1400016d0_33 *)(((char *)(v22)) + (uint32_t)v18 * v19->f0x8_32));
        v25 = 3.4028235e38f;
        v26 = 0x3f000000;
        for (;;) {
            local_178 = *(uint128_t *)v23;
            if (__builtin_expect(!!((uint8_t)sub_1405ab220(a2, v1, v24, &local_178, v11, ((uint64_t)(local_1f1)), ((uint64_t)(&local_168)), ((uint64_t)(&local_1e0))) == 0), 0)) {
                v27 = *(uint8_t *)local_1f1;
                v28 = v24->f0x9c_32;
                local_1f2 = v27;
                if ((uint8_t)sub_1435413e0(a2, v28, v27, &local_198, ((uint64_t)(&local_1a8))) == 0) {
                    local_138 = *(uint128_t *)(((char *)((void *)v24)) + 112);
                    sub_144dc3790(&local_138, local_1d8);
                    v29 = (struct s_144e40a00_0 *)sub_1450bb780(v24->f0x9c_32);
                    if (v29 == NULL) {
                        v30 = 0;
                    } else {
                        sub_144e40a00(v29, &local_188);
                        v30 = local_188;
                    }
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v30)) & 7) == 0) {
                        v31 = *(uint128_t *)(((char *)((void *)v24)) + 80);
                        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v35 = rsqrtps(v34);
                        v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
                    }
                    v36 = local_1f2 != 0;
                    local_e8 = v_fmuladd32x4(v30, v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), *(uint128_u *)local_1d8);
                    v37 = *(uint128_t *)(v36 ? (uint64_t)&local_e8 : (uint64_t)local_1d8);
                    local_198 = *(uint128_t *)(v36 ? (uint64_t)local_1d8 : (uint64_t)&local_e8);
                    local_1a8 = v37;
                }
                v38 = local_1a8;
                v39 = local_198;
                v40 = local_168;
                local_1f3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.0f;
                local_f8 = v38;
                local_108 = v39;
                local_148 = v40;
                v41 = sub_1435414d0(v1, &local_148, &local_108, &local_f8, ((uint64_t)(local_1d8)));
                v42 = *(float_u *)local_1d8;
                v43 = f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42);
                if (!(0.5f > v43)) {
                    local_1f3 = (uint8_t)v41 ^ 1;
                }
                v44 = as_f32(local_1e0);
                if ((uint8_t)(local_1f2 != 0 ? (uint32_t)(0.0f > v44) : (uint32_t)(v44 > 0.0f)) != 1 || !(5.0f > v43)) {
                    v45 = 0;
                    v46 = 0x3e4ccccd;
                    v47 = 0;
                } else if (((uint8_t)(((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v44), 0) & (uint32_t)v_fcmp_olt32x4(0xc2180000, (uint128_t)as_u32(v44))) | ((uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v44)) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v44), 0x425c0000))) & 1) == 0) {
                    v45 = 0;
                    v46 = 0x3e4ccccd;
                    v47 = 0;
                } else {
                    v45 = 15.0f > f32_max_x86(as_f32(as_u32(v44) ^ 0x80000000), v44);
                    v46 = 0x3ecccccd;
                    v47 = 1;
                }
                v48 = as_f32((uint32_t)((uint128_t)as_u32(v44) ^ u128(0x8000000080000000, 0x8000000080000000)));
                v49 = f32_max_x86(v48, v44);
                v50 = (struct s_1405a56b0_37 *)(v25 > v49 ? (uint64_t)v24 : *(uint64_u *)&local_1f1[1]);
                v51 = v45 & 1;
                a1->f0x1_8 = a1->f0x1_8 | v51;
                *(ptr_u *)&local_1f1[1] = v50;
                if (v51 != 0) {
                    v46 = 0x3f000000;
                }
                if (__builtin_expect(!!(local_1f3 != 0), 0)) {
                    v46 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v52 = *(uint64_u *)&local_1f1[9];
                v53 = as_f32((uint32_t)v46) + as_f32((uint32_t)v26);
                *(uint64_u *)&local_1f1[9] = (v52 & 0xffffffffffffff00) | ((uint8_t)v52 | v47);
                v25 = f32_min_x86(v49, v25);
                v26 = ~insert128(v46, (uint32_t)-(int32_t)(v53 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v53)), 0, 32);
            }
            v12 = ((char *)(v12)) + 4;
            for (;;) {
                if (v12 != v13) {
                    v54 = *(uint32_u *)v12;
                    v55 = (uint64_t)v54 & 0x1ffff;
                    if (v55 != 0x1ffff) {
                        v56 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v54 >> 17) & 0x1f) << 3))));
                        if (v56 != NULL) {
                            v57 = *(uint32_u *)(v56->f0x28_64 + (v55 << 2));
                            if (((v57 >> 17) & 0x3ff) == v54 >> 22) {
                                v58 = v56->f0x30_32;
                                if ((v57 & v58) != v58) {
                                    v59 = 0;
                                    goto continue_b32;
                                }
                                v59 = v56->f0x8_32 * (uint32_t)v55 + v56->f0x0_64;
                                goto continue_b32;
                            }
                        }
                    }
                    v59 = 0;
                    goto continue_b32;
                }
            L_b38:
                *(ptr_u *)local_1c8 = v12;
                if (!f32_lessgreater(as_f32((uint32_t)v26), 0.5f) && !f32_unordered(as_f32((uint32_t)v26), 0.5f)) {
                    return;
                }
                v60 = *(uint64_u *)&local_1f1[9];
                a1->f0x0_8 = 1;
                sub_1435417f0(a3, v26, v60 & 1);
                if (*(uint64_u *)&local_1f1[1] == 0) {
                    return;
                }
                sub_143541a50(((struct s_1416088c0_36 *)(a1)), a2, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1f1[1])));
                sub_143541b90(((struct s_14289e3e0_0 *)(a1)), a2);
                return;
            continue_b32:
                if (v59 == 0) {
                    v12 = ((char *)(v12)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v55 == 0x1ffff) goto L_b38;
            v61 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v54 >> 17) & 0x1f) << 3))));
            if (v61 == NULL) goto L_b38;
            v62 = *(uint32_u *)(v61->f0x28_64 + (v55 << 2));
            if (((v62 >> 17) & 0x3ff) != v54 >> 22) goto L_b38;
            v63 = v61->f0x30_32;
            if ((v62 & v63) != v63) goto L_b38;
            v64 = (void *)v61->f0x0_64;
            if (v64 == NULL) goto L_b38;
            v24 = ((struct s_1400016d0_33 *)(((char *)(v64)) + v61->f0x8_32 * (uint32_t)v55));
        }
    continue_1405a5e71:
        v12 = ((char *)(v12)) + 4;
    } while (v12 != v13);
    return;
}

int8_t sub_1405a5e90(struct s_1405a5e90_0 *a1, struct s_1405a5e90_1 *a2)
{
    uint64_t v1, v3, v5;
    uint32_t v2;
    struct s_1405a5e90_33 *v4;
    uint8_t v6;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[21];

    v1 = a2->f0x28e0_64;
    if (__builtin_expect(!!(((uint8_t)(((uint32_t)v1 >> 19) & 1) & a2->f0x2770_8) == 1), 0)) {
        v2 = *(uint32_u *)(a1->f0x20_64 + 612);
        v3 = sub_144ead9e0(v2);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
    }
    if (__builtin_expect(!!(!((v1 >> 48) & 1)), 1)) {
        return 0;
    }
    v4 = (struct s_1405a5e90_33 *)sub_145238d70(a1->f0x9c_32);
    if (v4 != NULL && v4->f0x58_32 != -1 && v4->f0x5c_32 != 0xffff) {
        if ((v4->f0x78_8 & 1) != 0) {
            return 1;
        }
    }
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_58);
    sub_1402c1010(((struct s_1400095e0_35 *)(local_48)));
    *(uint128_t *)local_48 = local_58;
    *(uint8_t *)&local_48[20] = *(uint8_t *)&local_48[20] | 3;
    v5 = sub_1402c1040(((struct s_1402c1040_0 *)(local_48)));
    v6 = 1;
    if ((uint8_t)v5 != 0) {
        return v6;
    }
    return 0;
}

int8_t sub_1405a5f70(void *a1, uint128_t a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a3;
    sub_144dc3790(&local_48, &local_38);
    v2 = local_38;
    local_68 = v1;
    local_58 = v2;
    return sub_1405a5fe0(&local_58, a2, &local_68);
}

int8_t sub_1405a5fe0(void *a1, uint128_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = cosf(a2);
    v2 = as_u128(sinf(a2)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = v_shuffle32x4(v_shuffle32x4(v2, v1, 0, 4, -1, -1), v2, 0, 1, -1, 4);
    v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int8_t sub_1405a6080(struct s_1405a6080_0 *a1, struct s_1405a6080_1 *a2)
{
    uint8_t v1, v4;
    uint32_t v2, v5;
    int32_t v3;

    if (__builtin_expect(!!(a2 == NULL || a1 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0x175_8 != 0 || a1->f0x176_8 != 0), 0)) {
        return 1;
    }
    v1 = a2->f0x174_8;
    v2 = a2->f0x30_32;
    v3 = a1->f0x30_32;
    if (__builtin_expect(!!((int32_t)v2 < 8192), 0)) {
        if (v2 == 4096) {
            return v3 == 4096;
        }
        if (v2 > 4) {
        } else if (((uint32_t)22 >> (v2 & 0x1f)) & 1) {
            if ((uint32_t)(v3 - 1) < 2 || v3 == 4) {
                v4 = 1;
                return v4 & v1;
            }
            v4 = v2 == (uint32_t)v3;
            return v4 & v1;
        }
        if (v2 != 128) {
            v4 = v2 == (uint32_t)v3;
            return v4 & v1;
        }
        v4 = 1;
        if (v3 < 128) {
            v5 = v3 - 16;
            if (v5 > 48) {
                v4 = 0;
                return v4 & v1;
            }
            if (((uint64_t)0x1000000010001 >> ((uint64_t)v5 & 0x3f)) & 1) {
                return v4 & v1;
            }
            v4 = 0;
            return v4 & v1;
        }
        if (v3 == 128) {
            return v4 & v1;
        }
        if (v3 == 512) {
            return v4 & v1;
        }
    } else {
        if (v2 != 8192) {
            if (v2 != 0x4000) {
                if (v2 == 0x8000) {
                    return 1;
                }
                v4 = v2 == (uint32_t)v3;
                return v4 & v1;
            }
            if ((uint32_t)(v3 - 1) < 2 || v3 == 4) {
                v4 = 1;
                return v4 & v1;
            }
            if (v3 != 16384) {
                v4 = 0;
                return v4 & v1;
            }
            v4 = 1;
            return v4 & v1;
        }
        if (v3 == 16) {
            v4 = 1;
            return v4 & v1;
        }
        if (v3 <= 63) {
            if (v3 == 32) {
                v4 = 1;
                return v4 & v1;
            }
            v4 = 0;
            return v4 & v1;
        }
        if (v3 == 128 || v3 == 64) {
            v4 = 1;
            return v4 & v1;
        }
        v4 = 1;
    }
    if (__builtin_expect(!!(v3 != 8192), 0)) {
        v4 = 0;
    }
    return v4 & v1;
}

void sub_1405a61b0(struct class_1466d7820 *a1, struct s_1405a61b0_1 *a2)
{
    struct s_1405a61b0_32 *v1;
    struct s_1405a61b0_33 *v2;
    struct s_1405a61b0_34 *v3;
    struct s_1405a61b0_35 *v4;
    uint64_t v5, v7;
    struct s_1450cb0e0_0 *v6;
    uint32_t v8;
    struct s_140079270_0 *v9;
    struct s_1405a61b0_37 *v10;
    uint8_t local_3a8[20];
    uint8_t local_388[308];
    uint64_t local_240;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1405a61b0_32 *)sub_144dd79f0(a2->f0x9c_32);
    v2 = (struct s_1405a61b0_33 *)v1->f0x13b0_64;
    if (v2 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if (v2->f0x14_32 == 0) {
        sub_144ecf9b0();
        return;
    }
    v3 = (struct s_1405a61b0_34 *)sub_140a69640(v1);
    if (v3 != NULL) {
        if (a1->f0xd8_f32 > 0.1f) {
            v3->f0x5d0_32 = *(uint32_u *)&g_14abbef40;
            v3->f0x5d4_32 = 0;
            v3->f0x5d8_8 = 1;
        }
        sub_1405a65d0(((struct s_140034820_32 *)(((char *)((void *)v3)) + 704)));
        sub_1405a65e0(((struct s_140280e60_34 *)(v3)));
        v4 = (struct s_1405a61b0_35 *)sub_140913aa0(a1);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if (__builtin_expect(!!((v3->f0x28e1_8 & 0x20) != 0), 0)) {
                if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v3->f0x274c_8) != 0) {
                    sub_140904a20(((struct s_140280e60_34 *)(v3)), ((struct s_1409027d0_1 *)(((char *)((void *)v4)) + 96)), 0);
                }
            } else {
                sub_140904a20(((struct s_140280e60_34 *)(v3)), ((struct s_1409027d0_1 *)(((char *)((void *)v4)) + 96)), 0);
            }
            if ((a1->f0xd0_32 & 0xfe000000) != 0x4000000) {
                sub_1405a67e0(a1, ((struct class_1466e16d8 *)(local_3a8)));
                if (*(uint8_t *)&local_388[112] == 1) {
                    sub_1405a67e0(a1, ((struct class_1466e16d8 *)(local_3a8)));
                    sub_1405bda70(((struct s_1405bda70_0 *)(v3)), ((struct class_1466e16d8 *)(local_3a8)));
                }
            }
            if ((v3->f0x28e2_8 & 0x40) != 0) {
                *(ptr_u *)local_3a8 = (void *)&g_1466e16e8;
                sub_14087ac50(((struct class_1464029b0 *)(local_388)));
                *(ptr_u *)local_3a8 = (void *)&g_1466e16d8;
                *(uint8_t *)&local_388[176] = 0;
                *(uint32_u *)&local_388[180] = 0x3f800000;
                *(uint8_t *)&local_388[192] = 0;
                *(uint64_u *)&local_388[208] = 0x3f3333333ecccccd;
                *(uint64_u *)&local_388[216] = 0x4234000041a00000;
                *(uint32_u *)&local_3a8[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_388)));
                v5 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_388[112] = 0;
                *(uint64_u *)&local_388[136] = v5;
                *(uint64_u *)&local_388[120] = 0;
                *(uint32_u *)&local_388[160] = 0xbf800000;
                *(uint32_u *)&local_388[152] = 0;
                *(uint8_t *)&local_388[176] = 0;
                *(uint8_t *)&local_388[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_3a8)), 1);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_3a8)), 40000.0f);
                *(uint128_t *)&local_388[224] = 0;
                *(uint64_u *)&local_388[240] = 0xffffffffffffffff;
                *(uint32_u *)&local_388[252] = 0;
                *(uint8_t *)&local_388[248] = 0;
                *(uint8_t *)&local_388[249] = 0;
                *(uint128_t *)&local_388[256] = 0;
                *(uint8_t *)&local_388[250] = 1;
                *(uint64_u *)&local_388[280] = 0xffffffffffffffff;
                *(uint64_u *)&local_388[272] = 0xffffffff00000000;
                *(uint16_u *)&local_388[288] = 1;
                local_240 = 0;
                sub_1418159e0(((struct s_1418159e0_0 *)(local_3a8)));
                *(uint32_u *)&local_388[304] = v4->f0x2f8_32;
                sub_141095310(((struct s_140280e60_34 *)(v3)), ((struct s_141095310_1 *)(local_3a8)));
                v3->f0x28e2_8 = v3->f0x28e2_8 & 0xbf;
                v6 = (struct s_1450cb0e0_0 *)local_240;
                if (v6 != NULL) {
                    sub_1450cb0e0(v6, &local_240);
                }
            }
        }
    }
    v7 = sub_1405a66d0(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_1405a66d0_1 *)(a1->f0x18_64)));
    v8 = *(uint32_u *)&g_14abbef40;
    a1->f0x238_32 = v8;
    a1->f0x23c_32 = v7;
    a1->f0x240_8 = 1;
    a1->f0x244_32 = v8;
    a1->f0x248_32 = 100;
    a1->f0x24c_8 = 1;
    a1->f0x2e9_8 = 0;
    v9 = (struct s_140079270_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v9 != NULL) {
        a1->f0x2e9_8 = (uint8_t)sub_144eea730(v9, 1, 0);
    }
    if ((v2->f0x2030_8 & 0x40) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_145418e60(a2) == 0), 1)) {
            a1->f0x2e0_32 = 2;
        } else {
            a1->f0x2e0_32 = 1;
        }
    } else {
        a1->f0x2e0_32 = 0;
    }
    a1->f0x214_32 = 0xffffffff;
    a1->f0x210_8 = 0;
    a1->f0x3a4_32 = *(uint32_u *)&g_14abbef40;
    v10 = (struct s_1405a61b0_37 *)sub_1450b03f0(a2->f0x9c_32);
    if (v10 != NULL && (v10->f0xfa_8 & 0xfe) == 10) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_4(32, 0xffffffff, 0);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_3a8)), 0))), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    }
    sub_144ecf9b0();
    return;
}

void sub_1405a65d0(struct s_1405a65d0_0 *a1)
{
    a1->f0x324_32 = 0;
    return;
}

__regs_t sub_1405a65e0(struct s_1405a65e0_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    void *v3;

    a1->f0x276a_16 = 0;
    a1->f0x276c_8 = 0;
    a1->f0x2761_8 = 1;
    a1->f0x274d_8 = 0;
    a1->f0x276f_8 = 0;
    a1->f0x2741_8 = 0;
    sub_1405a6660(((struct s_1405293b0_0 *)(((char *)((void *)a1)) + 32)));
    ((void (*)(FD_ANYARGS))sub_1405a6680)(((char *)((void *)a1)) + 2016,   &v1,   &v2);
    a1->f0x2794_32 = 0;
    v3 = (void *)a1->f0x8_64;
    if (v3 == NULL) {
        return __regs(  v2,   v1);
    }
    return __tailcall(sub_140450720(((struct s_140450720_0 *)(((char *)(v3)) + 4608))));
}

void sub_1405a6660(struct s_1405a6660_0 *a1)
{
    a1->f0x138_16 = 0xffff;
    a1->f0x130_8 = 0;
    return;
}

void sub_1405a6680(struct s_1405a6680_0 *a1)
{
    a1->f0xf0_32 = 0;
    a1->f0xf4_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 128)), 0);
    a1->f0x20_32 = 0x7f7fffff;
    a1->f0x154_32 = 0xffffffff;
    return;
}

int32_t sub_1405a66d0(uint32_t a1, struct s_1405a66d0_1 *a2)
{
    struct s_1405a66d0_32 *v1;
    struct s_1405a66d0_33 *v2;

    v1 = (struct s_1405a66d0_32 *)sub_144dd79f0(a1);
    if (__builtin_expect(!!(a2 != NULL && (a2->f0xd0_32 & 0x7ff) == 238), 1)) {
        if ((uint8_t)sub_1405a6740(((struct s_1403e5eb0_0 *)(v1))) != 0 && (a2->f0x2b3_8 & 1) != 0) {
            return 250;
        }
        a2 = (struct s_1405a66d0_1 *)__clobbered_rdx;
    }
    v2 = (struct s_1405a66d0_33 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return 0;
    }
    sub_1405a02c0(((struct s_1405a02c0_0 *)(((char *)((void *)v2)) + 2016)), ((uint64_t)a2 & 0xffffffffffffff00) | 1);
    return v2->f0x93c_32;
}

int32_t sub_1405a6740(struct s_14529f360_0 *a1)
{
    struct s_145091c60_0 *v1;
    struct s_1405a6740_32 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_1405a6740_34 *v5;
    struct s_1405a6740_33 *v6;
    uint8_t local_a8[92];

    v1 = (struct s_145091c60_0 *)sub_14529f360(a1, 0);
    sub_1408b2e60(v1, ((struct class_1461bf888 *)(local_a8)));
    v2 = (struct s_1405a6740_32 *)sub_145091c20(v1, ((struct class_1461bf888 *)(local_a8)));
    if (v2 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = v2->f0x2f0_32;
    if (__builtin_expect(!!(v4 != 5), 0)) {
        if (v4 == 7) {
            v5 = (struct s_1405a6740_34 *)sub_14047f650(((struct class_14641c458 *)(v2)), *(uint32_u *)&local_a8[88]);
            if (v5 != NULL) {
                v3 = v5->f0x4c0_8;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    } else {
        v6 = (struct s_1405a6740_33 *)sub_14047f650(((struct class_14641c458 *)(v2)), *(uint32_u *)&local_a8[88]);
        if (v6 != NULL) {
            v3 = v6->f0x3d8_8 & 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

uint64_t sub_1405a67e0(struct class_1466d7820 *a1, struct class_1466e16d8 *a2)
{
    struct s_1405a67e0_32 *v1;
    v256_t v2, v3;

    v1 = (struct s_1405a67e0_32 *)sub_140913aa0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return ((uint64_t)(((struct class_1466e16d8 *)(a2))->ctor_5(40000.0f)));
    }
    a2->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16e8));
    a2->f0x10_32 = v1->f0x200_32;
    sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)a2)) + 32)), ((struct s_1411e4d50_1 *)(((char *)((void *)v1)) + 528)));
    v2 = *(v256_u *)(((char *)((void *)v1)) + 660);
    *(v256_u *)(((char *)((void *)a2)) + 144) = *(v256_u *)(((char *)((void *)v1)) + 640);
    *(v256_u *)(((char *)((void *)a2)) + 164) = v2;
    a2->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16d8));
    v3 = *(v256_u *)(((char *)((void *)v1)) + 720);
    *(v256_u *)(((char *)((void *)a2)) + 208) = *(v256_u *)(((char *)((void *)v1)) + 704);
    *(v256_u *)(((char *)((void *)a2)) + 224) = v3;
    return (uint64_t)&g_1466e16d8;
}

void sub_1405a6890(struct class_1466d7820 *a1, struct s_1405a6890_1 *a2)
{
    uint32_t v1;
    struct s_1405a6890_33 *v2;
    struct s_1405a6890_34 *v3;
    struct s_1405a6890_35 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = ((struct s_1405a6890_33 *)(*(ptr_u *)(sub_144dd79f0(v1) + 4584)));
    if (v2 == NULL) {
        sub_144ecf9b0(); return;
    }
    if ((v2->f0x28e2_8 & 0x20) == 0) {
        v3 = (struct s_1405a6890_34 *)sub_144d9f7c0(v1);
        if (v3 != NULL && v3->f0x1610_64 == (uint64_t)a1) {
            sub_14004f4b0(v3);
        }
    }
    sub_14059f5e0(a1);
    if (a1->f0x25a_8 == 1) {
        v4 = (struct s_1405a6890_35 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v4 != NULL) {
            v4->f0x62c1_8 = v4->f0x62c1_8 & 0xbf;
        }
        a1->f0x25a_8 = 0;
    }
    v2->f0x276b_8 = 0;
    v2->f0x8d0_32 = 0;
    v2->f0x8d4_8 = 0;
    a1->f0x225_8 = 0;
    a1->f0x228_8 = 0;
    a1->f0x210_8 = 0;
    sub_144ecf9b0(); return;
}

int8_t class_14641bf50::vf4()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14074f4f0(*(uint32_u *)(this->f0x18_64 + 156))));
    if (v1 != 0) {
        sub_140424c20(((void *)(v1)));
    }
    return v1 != 0;
}

float sub_1405a6990(uint32_t a1)
{
    if ((a1 & 0xfffffffe) == 2) {
        return 0.6f;
    }
    return 0.4f;
}

int8_t sub_1405a69b0(uint32_t a1)
{
    uint64_t v1;
    struct s_1405a69b0_33 *v2;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 54) & 2) != 0 || (*(uint8_t *)(v1 + 194) & 2) != 0) {
            return 0;
        }
    }
    if ((*(uint8_t *)(sub_144fa1860(a1) + 3656) & 0x40) != 0) {
        return 0;
    }
    v2 = (struct s_1405a69b0_33 *)sub_144dd79f0(a1);
    return v2->f0x440_8 ^ 1;
}

void sub_1405a6a00(struct s_1405a6a00_0 *a1, struct s_1405a6a00_1 *a2, uint8_t a3)
{
    void *v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0x278c_32 != 1), 0)) {
        a2->f0x0_64 = 64;
    } else {
        v1 = ((char *)((void *)a1)) + 2400;
        local_48 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_48, &local_38);
        local_58 = local_38;
        sub_1405a6a80(((struct s_140513ef0_0 *)(v1)), a2, &local_58, a3);
    }
    return;
}

void sub_1405a6a80(struct s_1405a6a80_0 *a1, struct s_1405a6a80_1 *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v13, v14, v15, v17, v22, v24, v25, v26;
    struct s_1405a6a80_32 *v2;
    int32_t v3, v4;
    int32_t v5, v9, v11, v18, v27, v28;
    void *v6, *v7, *v8, *v21;
    uint64_t v10, v16, v20;
    float v12, v19, v23;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a3;
    a2->f0x0_64 = 64;
    v2 = (struct s_1405a6a80_32 *)a1->f0xda0_64;
    v3 = v2->f0x4_32;
    if (v3 < 1) {
        return;
    }
    v4 = a1->f0xcc4_32;
    if (v3 <= v4) {
        v5 = 0;
    } else {
        v6 = ((char *)((void *)a2)) + 16;
        v7 = ((char *)((void *)v2)) + (uint64_t)(uint32_t)v4 * 80 + 16;
        v8 = ((char *)((void *)v2)) + 16;
        if (__builtin_expect(!!(a4 == 0), 0)) {
            sub_145149940(((struct s_1402b1050_0 *)(v7)), &local_e8, 3);
            *(uint128_t *)v6 = local_e8;
            if (v4 + 1 == v3) {
                v5 = 1;
            } else {
                v9 = v3 - v4;
                v10 = 1;
                do {
                    sub_145149940(((struct s_1402b1050_0 *)(((char *)(v8)) + (uint64_t)(uint32_t)((uint32_t)v4 + v10) * 80)), &local_e8, 3);
                    v11 = (uint32_t)v10 + 1;
                    *(uint128_t *)(((char *)(v6)) + ((uint64_t)(uint32_t)v10 << 4)) = local_e8;
                    v10 = v11;
                } while (v9 != v11);
                v5 = v11;
            }
        } else {
            v12 = a1->f0xd40_f32;
            sub_145149940(((struct s_1402b1050_0 *)(v7)), &local_e8, 3);
            v13 = v_fsub32x4(local_e8, v1);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 4.0f)) {
                v16 = 0;
            } else {
                v17 = (uint128_t)as_u32(f32_fma(v12, 0.5f, 0.5f));
                local_d8 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                sub_144e2cfb0(((struct s_1402b1050_0 *)(v7)), &local_c8, &local_d8);
                *(uint128_t *)v6 = local_c8;
                v16 = 1;
            }
            v5 = v16 + 1;
            *(uint128_t *)(((char *)(v6)) + ((uint32_t)v16 << 4)) = local_e8;
            if (v4 + 1 == v3) {
                a2->f0x4_32 = v5;
                return;
            }
            v18 = v3 - v4;
            v19 = f32_fma(0.5f, v12, 0.5f);
            v20 = 1;
            do {
                v21 = ((char *)(v8)) + (uint64_t)(uint32_t)((uint32_t)v4 + v20) * 80;
                if ((uint32_t)v20 == 0) {
                    v22 = v1;
                    v23 = v19;
                } else {
                    sub_145149940(((struct s_1402b1050_0 *)(v21)), &local_d8, 0);
                    v22 = local_d8;
                    v23 = 0.5f;
                }
                sub_145149940(((struct s_1402b1050_0 *)(v21)), &local_e8, 3);
                v24 = v_fsub32x4(local_e8, v22);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 4.0f)) {
                    v27 = v5;
                } else {
                    local_d8 = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
                    sub_144e2cfb0(((struct s_1402b1050_0 *)(v21)), &local_c8, &local_d8);
                    *(uint128_t *)(((char *)(v6)) + ((uint64_t)v5 << 4)) = local_c8;
                    v27 = v5 + 1;
                }
                v5 = v27 + 1;
                v28 = (uint32_t)v20 + 1;
                *(uint128_t *)(((char *)(v6)) + ((uint64_t)v27 << 4)) = local_e8;
                v20 = v28;
            } while (v18 != v28);
        }
    }
    a2->f0x4_32 = v5;
    return;
}

void sub_1405a6d70(struct s_1405a6d70_0 *a1, void *a2, struct s_1405a6d70_2 *a3)
{
    uint64_t rbx;
    uint32_t v1, v3, v17, v18, v23, v24, v26;
    struct s_1405a6d70_32 *v2;
    struct s_144e40a00_0 *v4;
    uint64_t v5, v19, v21;
    uint8_t v6, v8, v16, v39;
    uint128_t v7, v9, v10, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    float v11, v12, v13, v15;
    bool v14;
    struct s_1405aa700_0 *v20;
    struct s_1405a6d70_33 *v22;
    void *v25, *v27;
    uint8_t local_6c;
    uint8_t local_6b;
    uint8_t local_6a;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x1a4_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
            if (a1->f0x1a0_32 - 3 <= 1) {
                return;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1405a72c0(a1, a3, &local_6a, &local_69, ((uint64_t)(&local_6b))) == 0), 1)) {
        v4 = (struct s_144e40a00_0 *)sub_1450bb780(a3->f0x9c_32);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = (rbx & 0xffffffffffffff00) | local_6a;
            v6 = 0;
        } else {
            sub_144e40a00(v4, &local_68);
            v7 = local_68;
            v8 = local_6a;
            v5 = ((uint64_t)&local_68 & 0xffffffffffffff00) | v8;
            v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            v13 = f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11;
            v14 = 1.1754944e-38f <= v11;
            if (v8 != 0) {
                v15 = 15.6464f;
            } else {
                v15 = 24.5872f;
            }
            v6 = as_f32((uint32_t)-(int32_t)v14 & as_u32(v13)) > v15;
        }
        v16 = (uint8_t)v5 & 1;
        v17 = (v5 & 0xffffffffffffff00) | v16;
        if (__builtin_expect(!!((uint8_t)sub_1405a7800(a1, a2, a3, v6, v16, ((uint64_t)(&local_6c))) == 0), 1)) {
            return;
        }
        v18 = a1->f0x1a4_32;
        if (v18 == 0x1ffff) {
            v19 = local_6b == 0 ? (v6 == 0 ? ((uint32_t)local_6c & 1) + 1 : 7) : 8;
            v20 = ((struct s_1405aa700_0 *)(((char *)((void *)a1)) + 416));
            v21 = v17;
            sub_1405aa700(v20, a3, v19, v21);
            return;
        }
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v23 = v18 & 0x1ffff;
        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
        if ((~v24 & v22->f0x30_32) != 0 || (v24 & 0x7fe0000) != (v18 & 0xfffe0000)) {
            v19 = local_6b == 0 ? (v6 == 0 ? ((uint32_t)local_6c & 1) + 1 : 7) : 8;
            v20 = ((struct s_1405aa700_0 *)(((char *)((void *)a1)) + 416));
            v21 = v17;
            sub_1405aa700(v20, a3, v19, v21);
            return;
        }
        v25 = (void *)v22->f0x0_64;
        if (__builtin_expect(!!(v25 == NULL), 1)) {
            v19 = local_6b == 0 ? (v6 == 0 ? ((uint32_t)local_6c & 1) + 1 : 7) : 8;
            v20 = ((struct s_1405aa700_0 *)(((char *)((void *)a1)) + 416));
            v21 = v17;
            sub_1405aa700(v20, a3, v19, v21);
            return;
        }
        v26 = a1->f0x1a0_32;
        if (v26 == 1) {
            if (local_6c == 1) {
                v19 = 2;
                v20 = ((struct s_1405aa700_0 *)(((char *)((void *)a1)) + 416));
                v21 = v17;
                sub_1405aa700(v20, a3, v19, v21);
                return;
            }
            if (v6 != 0) {
                v19 = 7;
                v20 = ((struct s_1405aa700_0 *)(((char *)((void *)a1)) + 416));
                v21 = v17;
                sub_1405aa700(v20, a3, v19, v21);
                return;
            }
            if (local_6b == 1) {
                v19 = 8;
                v20 = ((struct s_1405aa700_0 *)(((char *)((void *)a1)) + 416));
                v21 = v17;
                sub_1405aa700(v20, a3, v19, v21);
                return;
            }
        } else if (v26 == 2 && local_6c == 0) {
            return;
        }
        v27 = ((char *)(v25)) + v23 * v22->f0x8_32;
        local_58 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_58, &local_68);
        v28 = *(uint128_t *)(((char *)(v27)) + 112);
        v29 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v31 = local_68;
        v32 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v30, v30, 1, 3), v28), v31);
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v34 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v33, v33, 1, 3), v29), v31);
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = local_6b;
        if (((v27 == a3) | v6 | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))))) == 0) {
            if ((v39 & 1) == 0) {
                return;
            }
        } else if ((v39 & 1) == 0) {
            v19 = v6 == 0 ? ((uint32_t)local_6c & 1) + 1 : 7;
            v20 = ((struct s_1405aa700_0 *)(((char *)((void *)a1)) + 416));
            v21 = v17;
            sub_1405aa700(v20, a3, v19, v21);
            return;
        }
        v19 = 8;
        v20 = ((struct s_1405aa700_0 *)(((char *)((void *)a1)) + 416));
        v21 = v17;
        sub_1405aa700(v20, a3, v19, v21);
        return;
    }
    v20 = ((struct s_1405aa700_0 *)(((char *)((void *)a1)) + 444));
    v19 = (uint32_t)local_69 + 5;
    v21 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    sub_1405aa700(v20, a3, v19, v21);
    return;
}

int8_t sub_1405a70e0(struct class_1466d7820 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    v1 = sub_1405a7180(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x214_32, &local_28);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 1;
    } else {
        local_68 = *(uint128_t *)a3;
        local_78 = *(uint128_t *)a2;
        sub_1405aaa20(a1, &local_78, &local_68, &local_48, ((uint64_t)(&local_58)), ((uint64_t)(local_38)));
        v2 = (v_fcmp_uge32x4(local_58, local_48) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v2;
}

int32_t sub_1405a7180(struct s_1405a7180_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    struct s_1405a7180_32 *v2;
    struct s_1405a7180_33 *v3;
    bool v4;
    uint128_t v5, v7;
    uint64_t v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1405a7180_32 *)sub_144dd79f0(v1);
    v3 = (struct s_1405a7180_33 *)v2->f0x11e8_64;
    v4 = v3 == NULL;
    if (__builtin_expect(!!(v4), 1)) {
        if (__builtin_expect(!!(a2 == -1), 1)) {
            return 0;
        }
    } else if ((((v3->f0x28e0_8 & 0x10) == 0) & (a2 == -1)) != 0) {
        return 0;
    }
    if ((v2->f0x14_8 & 8) != 0) {
        return 0;
    }
    v5 = *(uint128_t *)a3;
    if ((v_fcmp_olt32x4(v5, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    if ((v_fcmp_olt32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
            v6 = v1;
        } else {
            if ((uint8_t)sub_144ead8e0(a1, 0) != 0) {
                return 0;
            }
            v6 = a1->f0x9c_32;
        }
    } else {
        v6 = v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ed25d0((uint32_t)v6) != 0 && (v4 || ((uint32_t)v3->f0x28e1_16 & 0x180) == 0)), 0)) {
        v7 = *(uint128_t *)a3;
        if (__builtin_expect(!!(((v2->f0x14_8 >> 5) & ((v_fcmp_uge32x4(v7, u128(0x3fa000003fa00000, 0x3fa000003fa00000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) != 0), 1)) {
            return 0;
        }
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v7, u128(0x3f6666663f666666, 0x3f6666663f666666))) == 0) {
            return 0;
        }
        v6 = 0;
    }
    return (v6 & 0xffffffffffffff00) | 1;
}

int32_t sub_1405a72c0(struct s_1405a72c0_0 *a1, struct s_1405a72c0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_1405a72c0_32 *v2;
    uint64_t v3;
    struct s_1405a72c0_33 *v4;
    struct s_144e40a00_0 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25,
        v27, v28, v29, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70;
    float v22, v26, v30;
    struct s_1405a72c0_34 *v36;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)a5;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 0;
    *(uint8_t *)a3 = 0;
    v2 = (struct s_1405a72c0_32 *)sub_144eb3750(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)__clobbered_rcx);
    }
    if ((uint8_t)sub_144e52860(v2->f0x9c_32) == 0) {
        v3 = 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 0);
    }
    *(uint8_t *)a3 = 1;
    v4 = (struct s_1405a72c0_33 *)sub_144f68b80(v2->f0x9c_32);
    if (__builtin_expect(!!(v4 != NULL && (int32_t)v4->f0xcc84_32 > 0), 0)) {
        *(uint8_t *)v1 = 1;
    }
    v5 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v5 != NULL) {
        sub_144e40a00(v5, &local_108);
        v6 = local_108;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 4.9961185f) {
            v3 = 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 0);
        }
    }
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 240);
    v10 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 272), v9);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v10);
    v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v16, v_fmul32x4(v17, v17)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v11);
    local_f8 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_f8, &local_e8);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v_fsub32x4(v13, local_e8)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
        v3 = 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 0);
    }
    v21 = rcpps(v16);
    v22 = f32_max_x86(a1->f0x100_f32, a1->f0x120_f32);
    v23 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v13, v9), v11), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21);
    v26 = v22 * 0.7f;
    v27 = v_fmuladd32x4(v11, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v16) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v25, v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9);
    v28 = v_fsub32x4(v27, v13);
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v26 * v26;
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if (__builtin_expect(!!(v30 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))), 0)) {
        *(uint8_t *)a4 = 1;
        v3 = 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    VCALL(a2, 138)(a2, &local_108, 0);
    v32 = v_fsub32x4(v27, local_108);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    if (!(v30 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))))) {
        v35 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v36 = (struct s_1405a72c0_34 *)a2->f0x20_64;
        v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v41 = (uint128_t)as_u32((v36->f0x44_f32 - v36->f0x34_f32) * 0.5f);
        v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v_fmul32x4(v35, v_shuffle32x4(v41, v41, 0, 0, 0, 0)));
        v43 = v_fsub32x4(v13, v42);
        v44 = v_fsub32x4(v_fadd32x4(v13, v42), v43);
        v45 = v_fsub32x4(v43, v9);
        v46 = v_shuffle32x4(v_fmul32x4(v44, v45), 0, 0, 1, 2, 7);
        v47 = v_shuffle32x4(v_fmul32x4(v44, v11), 0, 0, 1, 2, 7);
        v48 = v_shuffle32x4(v_fmul32x4(v45, v11), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v54 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fmuladd32x4(v_fneg32x4(v52), v52, v_fmul32x4(v16, v56));
        v58 = v_fadd32x4(v53, v52);
        v59 = rcpps(v57);
        v60 = v_fmul32x4(v25, v_fmin_x86_32x4(v53, v58));
        v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v59, v57, u128(0xbf800000bf800000, 0xbf800000bf800000)), v59, v_fneg32x4(v59)), v_fmuladd32x4(v52, v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v56, v53))));
        v62 = v_select32x4(v_fcmp_olt32x4(v60, v61), v_fmin_x86_32x4(v61, v_fmul32x4(v_fmax_x86_32x4(v53, v58), v25)), v60);
        v63 = v_fmuladd32x4(v11, v_fcmp_olt32x4(0, v62) & v_fmin_x86_32x4(v62, u128(0x3f8000003f800000, 0x3f8000003f800000)), v9);
        v64 = rcpps(v56);
        v65 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v63, v43), v44), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64), v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
        v68 = v_fadd32x4(v63, v_fmuladd32x4(v_fneg32x4(v44), v_fcmp_olt32x4(0, v67) & v_fmin_x86_32x4(v67, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v43)));
        v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v3 = ((uint64_t)&local_108 & 0xffffffffffffff00) | (uint8_t)(v22 * v22 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))));
    } else {
        *(uint8_t *)a4 = 1;
        v3 = ((uint64_t)&local_108 & 0xffffffffffffff00) | 1;
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v3);
}

int32_t class_14641c310::vf14()
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1405a7770_32 *v2;
    struct s_1405a7770_33 *v3;
    void *v4;
    uint128_t local_28;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x34_8 != 0) {
        return v1;
    }
    if (this->f0x30_8 != 1 || this->f0xc0_8 != 0) {
        return 0;
    }
    if (this->f0xc9_8 == 1 && this->f0x100_32 == 0) {
        return v1;
    }
    v2 = (struct s_1405a7770_32 *)this->f0x28_64;
    v3 = (struct s_1405a7770_33 *)sub_144dd79f0(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x11e8_64;
        if (v4 != NULL) {
            sub_140925260(((struct s_14090e0d0_0 *)(((char *)(v4)) + 384)), &local_28, v2);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_28)) & 7) != 0) {
                return v1;
            }
        }
    }
    return 0;
}

int32_t sub_1405a7800(struct s_1405a7800_0 *a1, void *a2, struct s_1405a7800_2 *a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1, v13, v16;
    uint128_t v2, v5, v6, v7, v9, v10, v11, v26, v27, v28, v30, v31, v32, v34, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46;
    bool v3;
    float v4;
    uint32_t v8, v12, v20, v21, v22, v23, v24, v33;
    struct s_1405a7800_32 *v14;
    struct s_1405a7800_35 *v15;
    struct s_1405a7800_33 *v17;
    uint64_t v18;
    struct s_1405a7800_34 *v19;
    struct s_144e40a00_0 *v25;
    struct s_144e40a00_0 *v29;
    struct s_144e40a00_0 *v35;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    *(uint8_t *)a6 = 0;
    if (__builtin_expect(!!(a1->f0x108_32 == -1 || a1->f0x128_32 == -1), 0)) {
        return 0;
    }
    v1 = a5;
    local_a8 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_a8, &local_78);
    VCALL(a3, 138)(a3, &local_88, 0);
    v2 = v_fsub32x4(local_88, local_78);
    v3 = (a4 | v1) != 0;
    if (v3) {
        v4 = 10000.0f;
    } else {
        v4 = 900.0f;
    }
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v7) > v4), 1)) {
        return 0;
    }
    v8 = a3->f0x9c_32;
    v9 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)(a2)) + 5280)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fcmp_uge32x4(0x40900000, v11) & v_fcmp_uge32x4(0x42800000, v7);
    v13 = (uint8_t)v12 & !(-1.5f > as_f32((uint32_t)v11));
    v14 = (struct s_1405a7800_32 *)sub_144eb35a0(a3->f0x30_8, v8);
    if (v14 != NULL && v14->f0xec_16 != 0xffff) {
        if (!(3.4028235e38f > v14->f0x17c_f32)) {
            v14 = NULL;
        } else {
            v15 = (struct s_1405a7800_35 *)sub_144fe39f0(v8);
            if (__builtin_expect(!!(v15 != NULL && (v15->f0x64_8 & 1) != 0), 1)) {
                v16 = v14->f0x198_8;
                if (__builtin_expect(!!(v16 > 4), 0)) {
                    return 0;
                }
                switch ((uint64_t)v16) {
                case 0: case 4:
                    break;
                case 1: case 2: case 3:
                    v13 = 0;
                    break;
                default:
                    __unreachable();
                }
            }
        }
    } else {
        v14 = NULL;
    }
    v17 = (struct s_1405a7800_33 *)sub_144eb3640(v8);
    if (v17 != NULL) {
        v18 = sub_140383930(v17->f0x3e9c_32);
        if (v18 != a1->f0x0_64) {
            v14 = NULL;
        } else {
            if (v13 != 0) {
                *(uint8_t *)a6 = 1;
                return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
            }
            v14 = (struct s_1405a7800_32 *)(((uint64_t)v14 & 0xffffffffffffff00) | 1);
        }
    } else {
        v14 = NULL;
    }
    v19 = (struct s_1405a7800_34 *)sub_144e24640(v8);
    if (v19 != NULL && (int8_t)v19->f0x645_8 <= -1) {
        v20 = v19->f0x170_32;
        v21 = v19->f0x174_32;
        v22 = a1->f0x104_32;
        if (__builtin_expect(!!(v20 == v22), 1)) {
            v23 = v21;
        } else {
            if (v21 != v22) {
                if (((v1 ^ 1) | (uint8_t)(uint64_t)v14) != 0) {
                    return (uint64_t)v14;
                }
                goto L_b10;
            }
            v23 = v20;
        }
        v24 = a1->f0x124_32;
        if (((uint8_t)(uint64_t)v14 | v1 | (v23 == v24)) == 0) {
            return 0;
        }
        if (__builtin_expect(!!(v23 == v24), 0)) {
            if (__builtin_expect(!!(v13 != 0), 0)) {
                if (v19->f0x178_8 == 1) {
                    v25 = (struct s_144e40a00_0 *)sub_1450bb780(v8);
                    if (v25 != NULL) {
                        sub_144e40a00(v25, &local_d8);
                        v26 = local_d8;
                        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        if (4.9961185f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
                            *(uint8_t *)a6 = 1;
                        }
                    }
                }
            }
            if (__builtin_expect(!!(v3), 0)) {
                v14 = (struct s_1405a7800_32 *)(((uint64_t)v14 & 0xffffffffffffff00) | 1);
                if (__builtin_expect(!!((!(100.0f > as_f32((uint32_t)v7)) | a4) != 0), 0)) {
                    return (uint64_t)v14;
                }
                v29 = (struct s_144e40a00_0 *)sub_1450bb780(a3->f0x9c_32);
                if (v29 == NULL) {
                    return (uint64_t)v14;
                }
                sub_144e40a00(v29, &local_d8);
                v30 = local_d8;
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                if (!(4.9961185f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))))) {
                    return (uint64_t)v14;
                }
                *(uint8_t *)a6 = 1;
                return (uint64_t)v14;
            }
            if (__builtin_expect(!!((uint8_t)(uint64_t)v14 != 0), 0)) {
                return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
            }
            if (as_f32((uint32_t)v11) > 7.5f) {
                return 0;
            }
            if (!(-2.0f > as_f32((uint32_t)v11))) {
                v14 = NULL;
                return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
        v33 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
        if ((uint8_t)(uint64_t)v14 != 0) {
            return (uint64_t)v33;
        }
        v14 = (struct s_1405a7800_32 *)(uint64_t)v33;
    }
L_b10:
    if (v1 != 0) {
        local_b8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_b8, &local_d8);
        local_c8 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_c8, &local_98);
        v34 = v_fsub32x4(local_d8, local_98);
        v35 = (struct s_144e40a00_0 *)sub_1450bb780(v8);
        if (v35 != NULL) {
            sub_144e40a00(v35, &local_d8);
            v36 = local_d8;
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            if (!(1.0f > as_f32((uint32_t)v39))) {
                v40 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = rsqrtps(v42);
                v44 = rsqrtps(v39);
                v45 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v36), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v34)), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                if (-0.2f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)))) {
                    return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    return 0;
}

void sub_1405a7ce0(struct s_1405a7ce0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v7, v8;
    struct s_1405a7ce0_33 *v3;
    struct s_1405a7ce0_37 *v6;
    void *v9;
    struct s_1405a7ce0_36 *v10;

    v1 = a1->f0x0_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1405a7ce0_33 *)sub_144f03110(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x50_32;
        if (v4 == 0x1ffff) {
            v5 = v2;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = v2;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = v2;
            } else {
                v9 = (void *)v6->f0x0_64;
                if (v9 == NULL) {
                    v5 = v2;
                } else {
                    v5 = *(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156);
                }
            }
        }
    } else {
        v5 = v2;
    }
    a1->f0x163_8 = (uint8_t)(*(uint32_u *)(((char *)(sub_1453a7e30(((struct s_1403e5eb0_0 *)(sub_144dd79f0(v5))), 0))) + 144) >> 17) & 1;
    v10 = ((struct s_1405a7ce0_36 *)(*(ptr_u *)(((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(*(uint32_u *)v1, 0)   + 5040)));
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        if ((v10->f0x2030_8 & 8) != 0) {
            a1->f0x163_8 = 0;
        }
    }
    return;
}

int32_t sub_1405a7db0(struct s_1405a7db0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint32_t a9)
{
    uint128_t xmm9;
    uint128_t xmm8;
    uint64_t r11;
    float v1, v182, v210;
    uint32_t v2, v7, v18, v20, v23, v31, v33, v34, v40, v43, v44, v45, v48, v52, v56, v58, v70, v82, v84,
        v85, v88, v89, v92, v93, v98, v101, v102, v103, v106, v115, v123, v126, v127, v130, v131, v134,
        v135, v138, v142, v145, v146, v152, v172, v174, v186, v187, v190, v191, v193, v196, v197;
    struct s_1405a7db0_32 *v3;
    struct s_1405a7db0_33 *v4;
    struct s_1405a7db0_34 *v5;
    bool v6, v25, v71, v120;
    struct s_1405a7db0_35 *v8;
    struct s_1405a7db0_36 *v9;
    struct s_1405a7db0_37 *v10, *v16, *v17;
    struct s_1405a7db0_38 *v11, *v13;
    int8_t v12, v27, v28, v53, v55, v60, v63, v110, v118, v121, v150;
    struct s_144f3ea40_0 *v14;
    struct s_1405a7db0_39 *v15;
    struct s_1405a7db0_0 *v19, *v21;
    uint64_t v22, v26, v37, v41, v47, v51, v54, v57, v59, v61, v66, v80, v81, v86, v90, v95, v99, v105,
        v109, v122, v125, v128, v132, v139, v143, v153, v173, v180, v183, v184, v185, v188, v192, v194,
        v202, v203, v208;
    uint128_t v24, v67, v68, v69, v72, v73, v74, v75, v76, v77, v78, v111, v112, v148, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v166, v168, v169, v170, v171, v175, v205, v206, v207,
        v211, v212;
    uint16_t v29;
    struct s_1405a7db0_41 *v30;
    struct s_1405a7db0_42 *v32;
    void *v35, *v38, *v39, *v46, *v94, *v96, *v97, *v104, *v113, *v136, *v140, *v141, *v147, *v181, *v198,
        *v201, *v204, *v209;
    struct s_1405a7db0_43 *v36;
    struct s_1405a7db0_44 *v42;
    struct s_1405a7db0_59 *v49;
    uint32_t v50, v167, v177, v179, v200;
    struct s_1405a7db0_60 *v62;
    struct s_1405a7db0_61 *v64;
    struct s_1405a7db0_62 *v65;
    struct s_1405a7db0_63 *v79;
    struct s_14521e460_2 *v83;
    struct s_1405a7db0_65 *v87;
    struct s_1405a7db0_66 *v91;
    struct s_1405a7db0_45 *v100;
    struct s_1405a7db0_49 *v107;
    struct s_1405a7db0_50 *v108;
    struct s_1405a7db0_52 *v114;
    struct s_1405a7db0_54 *v116;
    struct s_1405a7db0_55 *v117;
    struct s_1405a7db0_58 *v119;
    struct s_14521e460_2 *v124;
    struct s_1405a7db0_56 *v129;
    struct s_1405a7db0_57 *v133;
    struct s_1405a7db0_46 *v137;
    struct s_1405a7db0_47 *v144;
    struct s_1405a7db0_67 *v149;
    struct s_1405a7db0_68 *v151;
    struct s_1405a7db0_69 *v164;
    struct s_144e40a00_0 *v165;
    struct s_14521e460_2 *v176;
    struct s_1405a7db0_74 *v178;
    struct s_1405a7db0_71 *v189;
    struct s_1405a7db0_72 *v195;
    struct s_1405a7db0_48 *v199;
    uint8_t local_238[8];
    uint8_t local_22a;
    uint8_t local_229;
    uint8_t local_228[8];
    uint8_t local_220[8];
    uint8_t local_218[8];
    uint8_t local_210[8];
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[8];
    uint8_t local_1f0[8];
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1cc;
    uint8_t local_1c8[48];
    uint8_t local_194[12];
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint32_u *)local_1f0 = a4;
    local_1e0 = a3;
    local_1d8 = a2;
    v1 = as_f32(a6);
    *(uint32_u *)local_194 = 0x3e19999a;
    v2 = a1->f0x9c_32;
    v3 = (struct s_1405a7db0_32 *)sub_144da10f0(v2);
    v4 = (struct s_1405a7db0_33 *)sub_144dd79f0(v2);
    v5 = (struct s_1405a7db0_34 *)v4->f0x11e8_64;
    v6 = v5 == NULL;
    if (v6) {
        v7 = v2;
        v8 = NULL;
    } else {
        v8 = (struct s_1405a7db0_35 *)sub_1411ef1a0(((struct s_1411ef1a0_0 *)(v5)));
        v7 = a1->f0x9c_32;
        r11 = __clobbered_r11;
    }
    v9 = (struct s_1405a7db0_36 *)sub_144e63d10(v7);
    if ((v9->f0xb79_8 & 8) != 0) {
        v10 = (struct s_1405a7db0_37 *)sub_1450021b0(v9->f0x688_64);
    } else {
        v10 = NULL;
    }
    v11 = (struct s_1405a7db0_38 *)sub_14208d720(((struct s_1403e5eb0_0 *)(v4)));
    *(ptr_u *)&local_1c8[32] = v4;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = (v11->f0x3d4_8 & 2) >> 1;
    } else {
        v13 = (struct s_1405a7db0_38 *)sub_14208d670(((struct s_1403e5eb0_0 *)(v4)));
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v12 = (v13->f0x3d4_8 & 2) >> 1;
        }
    }
    v14 = (struct s_144f3ea40_0 *)v3->f0x660_64;
    v15 = (struct s_1405a7db0_39 *)sub_144f3ea40(v14, 238);
    if (v15 == NULL) {
        v15 = (struct s_1405a7db0_39 *)sub_144f3ea40(v14, 239);
        if (v15 == NULL) goto L_1405a7f37;
    }
    v16 = (struct s_1405a7db0_37 *)v15->f0x2f0_64;
    if (__builtin_expect(!!(v16 != NULL), 1)) {
        if (v16->f0x30_8 != 2) {
            v17 = NULL;
            goto L_b21;
        }
        v17 = (uint8_t)(v16->f0xfa_8 - 12) < 3 ? v16 : NULL;
        goto L_b21;
    }
L_1405a7f37:
    if (v10 != NULL && v10->f0x30_8 == 2) {
        v18 = v10->f0x9c_32;
        if ((uint8_t)sub_14041de50(v18) != 0) {
            if (*(uint32_u *)(((char *)(sub_144ff6d00(v18))) + 24) != -1) {
                v16 = v10;
                v17 = (uint8_t)(v10->f0xfa_8 - 12) < 3 ? v10 : NULL;
                goto L_b21;
            }
        }
    }
    v16 = NULL;
    v17 = NULL;
L_b21:
    v19 = (struct s_1405a7db0_0 *)sub_145464da0(a1);
    v20 = a1->f0x9c_32;
    v21 = v19 == NULL ? a1 : v19;
    v22 = sub_144ed25d0(v20);
    if (v6) {
        v23 = 0;
    } else {
        v24 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        *(ptr_u *)&local_194[4] = v21;
        *(ptr_u *)&local_1c8[24] = v16;
        *(uint8_t *)local_210 = v22;
        v25 = v5 != NULL;
        local_f8 = v24;
        sub_144dc3790(&local_f8, local_188);
        xmm8 = *(uint128_t *)local_188;
        xmm9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v5)) + 0x27a0), xmm8);
        v26 = ((uint64_t)(sub_144f20050(v20)));
        *(uint64_u *)local_1f8 = v26;
        local_1e8 = (uint64_t)v5;
        *(ptr_u *)&local_1c8[40] = v8;
        v27 = (v26 != 0) & v25;
        v28 = v27;
        if (__builtin_expect(!!(v27 != 1), 0)) {
            v23 = 0;
            v29 = v5->f0x28e0_64;
        } else {
            v29 = v5->f0x28e0_64;
            if ((v29 >> 9) & 1) {
                *(uint8_t *)local_238 = v27;
                v30 = (struct s_1405a7db0_41 *)sub_144f03110(v20);
                if (v30 == NULL) {
                    *(uint32_u *)local_218 = 0;
                } else {
                    v31 = v30->f0x50_32;
                    if (v31 == 0x1ffff) {
                        *(uint32_u *)local_218 = 0;
                    } else {
                        v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v33 = v31 & 0x1ffff;
                        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                        if ((~v34 & v32->f0x30_32) != 0) {
                            *(uint32_u *)local_218 = 0;
                        } else if ((v34 & 0x7fe0000) != (v31 & 0xfffe0000)) {
                            *(uint32_u *)local_218 = 0;
                        } else {
                            v35 = (void *)v32->f0x0_64;
                            if (v35 == NULL) {
                                *(uint32_u *)local_218 = 0;
                            } else {
                                *(uint32_u *)local_218 = (uint32_t)sub_144da28f0(*(uint32_u *)(((char *)(v35)) + v33 * v32->f0x8_32 + 156));
                            }
                        }
                    }
                }
                local_208 = (uint64_t)v17;
                if (v8 == NULL) {
                    *(uint64_u *)local_228 = 0;
                } else if (v8->f0x30_8 != 3) {
                    *(uint64_u *)local_228 = 0;
                } else {
                    v36 = (struct s_1405a7db0_43 *)sub_144dd7540(v8->f0x9c_32);
                    if (v36 == NULL) {
                        *(uint64_u *)local_228 = 0;
                    } else if ((v36->f0x11_8 & 8) == 0) {
                        *(uint64_u *)local_228 = 0;
                    } else {
                        *(uint64_u *)local_228 = v36->f0x8e8_64;
                    }
                }
                sub_145454950(((struct s_145454950_0 *)(*(uint64_u *)local_1f8)), ((struct s_140cac2c0_32 *)(local_188)));
                v37 = ((uint64_t)(sub_144f01260(a1->f0x9c_32)));
                v38 = *(ptr_u *)&local_188[8];
                v39 = *(ptr_u *)&local_188[16];
                if (v38 == v39) {
                    v28 = *(uint8_t *)local_238;
                    v23 = 0;
                } else {
                    *(uint64_u *)&local_1c8[16] = v37;
                    do {
                        v40 = *(uint32_u *)v38;
                        v41 = (uint64_t)v40 & 0x1ffff;
                        if (v41 == 0x1ffff) goto continue_b45;
                        v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3))));
                        if (v42 == NULL) goto continue_b45;
                        v43 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                        if (((v43 >> 17) & 0x3ff) != v40 >> 22) goto continue_b45;
                        v44 = v42->f0x30_32;
                        v45 = v43 & v44;
                        if (v45 != v44) goto continue_b45;
                        v46 = (void *)v42->f0x0_64;
                        if (v46 == NULL) goto continue_b45;
                        *(ptr_u *)local_188 = v38;
                        v47 = (uint32_t)v41 * v42->f0x8_32;
                        if ((int32_t)a9 > 0) {
                            v48 = 0;
                        } else {
                            v48 = 0x3e19999a;
                        }
                        *(uint8_t *)local_210 = *(uint8_t *)local_210 ^ 1;
                        v28 = *(uint8_t *)local_238;
                        local_1cc = 0;
                        v49 = ((struct s_1400016d0_33 *)(((char *)(v46)) + v47));
                        v50 = 0;
                        for (;;) {
                            if ((uint64_t)v49 != *(uint64_u *)&local_1c8[40]) {
                                v51 = sub_144f4e360(v49);
                                if (__builtin_expect(!!((((uint64_t)v49 == *(uint64_u *)local_228) | ((uint8_t)v51 ^ 1)) != 0), 0)) {
                                    v28 = *(uint8_t *)local_238;
                                } else {
                                    v52 = v49->f0x9c_32;
                                    *(uint32_u *)local_220 = v52;
                                    v53 = (uint8_t)sub_144da28f0(v52);
                                    if ((a8 & v53) != 0) {
                                        v28 = *(uint8_t *)local_238;
                                    } else {
                                        local_229 = v53;
                                        if (v53 == 0) {
                                            v54 = *(uint32_u *)local_220;
                                            v55 = 0;
                                        } else {
                                            v56 = *(uint32_u *)local_220;
                                            v55 = sub_144e58980(v56) == 0;
                                            v54 = v56;
                                        }
                                        v57 = ((uint64_t)(sub_144f01260(v54)));
                                        v58 = *(uint32_u *)local_220;
                                        local_200 = v57;
                                        v59 = sub_144ed25d0(v58);
                                        v60 = (v55 ^ 1) | *(uint8_t *)local_218;
                                        local_22a = v59;
                                        if (v60 == 1) {
                                            if (local_22a == 0) {
                                                *(uint32_u *)local_220 = 0;
                                            } else {
                                                *(uint32_u *)local_220 = (uint32_t)sub_144e23920(*(uint32_u *)local_220);
                                            }
                                            v61 = sub_140500370(a1, v49);
                                            if (*(uint8_t *)local_220 == 0 && (uint8_t)v61 == 0) {
                                                v62 = (struct s_1405a7db0_60 *)sub_144dd79f0(v49->f0x9c_32);
                                                if (v62 == NULL) {
                                                    v63 = 0;
                                                } else {
                                                    v64 = (struct s_1405a7db0_61 *)v62->f0x13b0_64;
                                                    if ((local_22a & *(uint8_t *)local_210 & (v64 != NULL)) != 1) {
                                                        v63 = 0;
                                                    } else {
                                                        v63 = (v64->f0x2030_8 & 8) >> 3;
                                                    }
                                                }
                                                v65 = (struct s_1405a7db0_62 *)local_200;
                                                if (v65 == NULL) {
                                                    if (((v63 ^ 1) | ((uint64_t)v49 == *(uint64_u *)&local_1c8[24])) != 0) {
                                                        v28 = *(uint8_t *)local_238;
                                                        goto L_b168;
                                                    }
                                                } else {
                                                    v66 = sub_144ffea40(v65->f0x54_32);
                                                    if ((uint64_t)v49 == *(uint64_u *)&local_1c8[24]) {
                                                        v28 = *(uint8_t *)local_238;
                                                        goto L_b168;
                                                    }
                                                    if ((v63 | (uint8_t)v66) == 0) {
                                                        v28 = *(uint8_t *)local_238;
                                                        goto L_b168;
                                                    }
                                                }
                                            }
                                        }
                                        local_128 = *(uint128_t *)(((char *)((void *)v49)) + 112);
                                        sub_144dc3790(&local_128, local_1c8);
                                        v67 = *(uint128_t *)local_1c8;
                                        v68 = v_fmul32x4(xmm9, v_fsub32x4(v67, xmm8));
                                        v69 = (uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                                        v70 = movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), 0));
                                        if (((local_22a ^ 1) | (v70 != 0)) != 0) {
                                            v71 = (uint8_t)v70 == 0;
                                        } else {
                                            v72 = *(uint128_t *)(((char *)((void *)v49)) + 80);
                                            v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                                            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                                            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                                            v76 = rsqrtps(v75);
                                            v77 = v_fmul32x4(v_fmul32x4(v72, v_fsub32x4(xmm8, v67)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76));
                                            v78 = (uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                                            v71 = (v_fcmp_uge32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                                        }
                                        v79 = (struct s_1405a7db0_63 *)local_200;
                                        if (v71) {
                                            v28 = *(uint8_t *)local_238;
                                        } else {
                                            if (((*(uint64_u *)&local_1c8[16] != 0) & a7 & (v79 != NULL)) == 1) {
                                                if ((uint8_t)sub_142004200((uint16_t)*(uint32_u *)(*(uint64_u *)&local_1c8[16] + 16), v79->f0x10_32) != 0) {
                                                    v28 = *(uint8_t *)local_238;
                                                    goto L_b168;
                                                }
                                            }
                                            v80 = sub_140aab250(v49, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_194[4])));
                                            if ((local_229 | ((uint8_t)v80 ^ 1)) != 1) {
                                                v28 = *(uint8_t *)local_238;
                                            } else {
                                                if ((uint8_t)sub_1451a5a90(a1) != 0) {
                                                    sub_14105cf50(a1, local_1c8, 1);
                                                    if (*(uint64_u *)local_1c8 == (uint64_t)v49) {
                                                        v28 = *(uint8_t *)local_238;
                                                        goto L_b168;
                                                    }
                                                }
                                                v81 = v50;
                                                v82 = v49->f0x9c_32;
                                                *(uint64_u *)local_220 = (v81 << 7) + local_1d8;
                                                v83 = (struct s_14521e460_2 *)sub_14521e1f0(v82);
                                                if ((uint8_t)sub_1400bd7c0(((struct s_1400bd870_0 *)(*(uint64_u *)local_220)), ((struct s_14000c2f0_34 *)(v49)), v83, v1, v48) == 0) {
                                                    v28 = *(uint8_t *)local_238;
                                                } else {
                                                    v23 = v50 + 1;
                                                    *(ptr_u *)(local_1e0 + (v81 << 3)) = v49;
                                                    if (__builtin_expect(!!(v50 == 47), 1)) {
                                                        return 48;
                                                    }
                                                    v28 = *(uint8_t *)local_238;
                                                    v84 = local_1cc + 1;
                                                    local_1cc = v84;
                                                    if (v84 == *(uint32_u *)local_1f0) goto L_b47;
                                                    v50 = v23;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        L_b168:
                            v38 = ((char *)(v38)) + 4;
                            for (;;) {
                                if (v38 == v39) {
                                    v23 = v50;
                                    goto L_b47;
                                }
                                v85 = *(uint32_u *)v38;
                                v86 = (uint64_t)v85 & 0x1ffff;
                                if (v86 != 0x1ffff) {
                                    v87 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v85 >> 17) & 0x1f) << 3))));
                                    if (__builtin_expect(!!(v87 != NULL), 0)) {
                                        v88 = *(uint32_u *)(v87->f0x28_64 + (v86 << 2));
                                        if (((v88 >> 17) & 0x3ff) == v85 >> 22) {
                                            v89 = v87->f0x30_32;
                                            if ((v88 & v89) != v89) {
                                                v90 = 0;
                                                goto continue_b176;
                                            }
                                            v90 = v87->f0x8_32 * (uint32_t)v86 + v87->f0x0_64;
                                            goto continue_b176;
                                        }
                                    }
                                }
                                v90 = 0;
                            continue_b176:
                                if (v90 != 0) {
                                    if ((uint32_t)v86 == 0x1ffff) {
                                        v23 = v50;
                                        goto L_b47;
                                    }
                                    v91 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v85 >> 17) & 0x1f) << 3))));
                                    if (v91 == NULL) {
                                        v23 = v50;
                                        goto L_b47;
                                    }
                                    v92 = *(uint32_u *)(v91->f0x28_64 + (v86 << 2));
                                    if (((v92 >> 17) & 0x3ff) != v85 >> 22) {
                                        v23 = v50;
                                        goto L_b47;
                                    }
                                    v93 = v91->f0x30_32;
                                    if ((v92 & v93) == v93) break;
                                    v23 = v50;
                                    goto L_b47;
                                }
                                v38 = ((char *)(v38)) + 4;
                            }
                            v94 = (void *)v91->f0x0_64;
                            if (v94 == NULL) {
                                v23 = v50;
                                goto L_b47;
                            }
                            v49 = ((struct s_1400016d0_33 *)(((char *)(v94)) + v91->f0x8_32 * (uint32_t)v86));
                        }
                    continue_b45:
                        v38 = ((char *)(v38)) + 4;
                    } while (v38 != v39);
                    v28 = *(uint8_t *)local_238;
                    v23 = 0;
                }
            L_b47:
                v5 = (struct s_1405a7db0_34 *)local_1e8;
                if (v5 == NULL) goto L_b70;
                v17 = (struct s_1405a7db0_37 *)local_208;
                v29 = v5->f0x28e0_64;
            } else {
                v23 = 0;
            }
        }
        if ((int8_t)v29 <= -1) {
            v95 = a1->f0x9c_32;
            *(uint8_t *)local_238 = v28;
            local_208 = (uint64_t)v17;
            sub_1411f6c50(((struct s_140064f50_2 *)(local_188)), v95);
            v96 = *(ptr_u *)&local_188[8];
            v97 = *(ptr_u *)&local_188[16];
            if (v96 == v97) {
                v28 = *(uint8_t *)local_238;
                v5 = (struct s_1405a7db0_34 *)local_1e8;
                v17 = (struct s_1405a7db0_37 *)local_208;
            } else {
                do {
                    v98 = *(uint32_u *)v96;
                    v99 = (uint64_t)v98 & 0x1ffff;
                    if (v99 == 0x1ffff) goto continue_b57;
                    v100 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v98 >> 17) & 0x1f) << 3))));
                    if (v100 == NULL) goto continue_b57;
                    v101 = *(uint32_u *)(v100->f0x28_64 + (v99 << 2));
                    if (((v101 >> 17) & 0x3ff) != v98 >> 22) goto continue_b57;
                    v102 = v100->f0x30_32;
                    v103 = v101 & v102;
                    if (v103 != v102) goto continue_b57;
                    v104 = (void *)v100->f0x0_64;
                    if (v104 == NULL) goto continue_b57;
                    *(ptr_u *)local_188 = v96;
                    v105 = (uint32_t)v99 * v100->f0x8_32;
                    if ((int32_t)a9 > 0) {
                        v106 = 0;
                    } else {
                        v106 = 0x3e19999a;
                    }
                    v28 = *(uint8_t *)local_238;
                    *(uint64_u *)local_210 = 0;
                    v107 = ((struct s_1400016d0_33 *)(((char *)(v104)) + v105));
                    do {
                        if ((uint64_t)v107 != *(uint64_u *)&local_1c8[40]) {
                            if ((uint8_t)sub_144f4e360(v107) == 0) {
                                v28 = *(uint8_t *)local_238;
                            } else {
                                v108 = (struct s_1405a7db0_50 *)sub_144ed8740(v107->f0x9c_32);
                                if (v108 == NULL) {
                                    v28 = *(uint8_t *)local_238;
                                } else {
                                    v109 = sub_144ffea40(v108->f0x54_32);
                                    if ((uint64_t)v107 == *(uint64_u *)&local_1c8[24]) {
                                        v28 = *(uint8_t *)local_238;
                                    } else {
                                        v28 = *(uint8_t *)local_238;
                                        if ((uint8_t)v109 != 0) {
                                            v110 = (v107->f0xc2_16 != 12) & (v107->f0xc0_16 != 12);
                                            *(uint8_t *)local_228 = v110;
                                            if (v110 != 1) {
                                                if ((uint8_t)sub_14202c9d0(((struct s_140001440_32 *)(*(uint64_u *)(local_1e8 + 2016))), v107) == 0) {
                                                    v28 = *(uint8_t *)local_238;
                                                    goto L_b110;
                                                }
                                            } else {
                                                local_138 = *(uint128_t *)(((char *)((void *)v107)) + 112);
                                                sub_144dc3790(&local_138, local_1c8);
                                                v111 = v_fmul32x4(xmm9, v_fsub32x4(*(uint128_t *)local_1c8, xmm8));
                                                v112 = (uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                                                if ((v_fcmp_uge32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                    v28 = *(uint8_t *)local_238;
                                                    goto L_b110;
                                                }
                                            }
                                            v28 = *(uint8_t *)local_238;
                                            if ((v107->f0xb0_8 & 0x20) == 0) {
                                                v113 = (void *)v107->f0x20_64;
                                                if (__builtin_expect(!!(v113 == NULL || (*(uint8_t *)(((char *)(v113)) + 83) & 0x10) == 0), 1)) {
                                                    if (*(uint8_t *)local_228 == 0 || (*(uint8_t *)(((char *)(v113)) + 80) & 8) == 0) {
                                                        if (v12 != 0 && (*(uint8_t *)(((char *)(v113)) + 144) & 0x20) != 0) {
                                                            v114 = (struct s_1405a7db0_52 *)sub_144e258f0(v107);
                                                            if (v114 != NULL) {
                                                                if (*(float_u *)(v114->f0x1a8_64 + 188) > 0.0f) {
                                                                    if ((uint8_t)sub_144e3f9a0(v107->f0x9c_32) != 0) {
                                                                        v28 = *(uint8_t *)local_238;
                                                                        goto L_b110;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        v115 = v107->f0x9c_32;
                                                        *(uint32_u *)local_228 = v115;
                                                        v116 = (struct s_1405a7db0_54 *)sub_1450ed6c0(v115);
                                                        if (v116 != NULL) {
                                                            v117 = (struct s_1405a7db0_55 *)v116->f0x10_64;
                                                            v118 = v117 == NULL;
                                                            if ((((void *)v117 == a1) | v118) == 0) {
                                                                for (;;) {
                                                                    v119 = (struct s_1405a7db0_58 *)sub_1450ed6c0(v117->f0x9c_32);
                                                                    if (v119 == NULL) goto L_b104;
                                                                    v117 = (struct s_1405a7db0_55 *)v119->f0x10_64;
                                                                    v120 = v117 == NULL;
                                                                    v121 = v120;
                                                                    if (v120) break;
                                                                    if ((void *)v117 == a1) break;
                                                                }
                                                            } else {
                                                                v121 = v118;
                                                            }
                                                            if (v121 == 0) {
                                                                v28 = *(uint8_t *)local_238;
                                                                goto L_b110;
                                                            }
                                                        }
                                                    L_b104:
                                                        v122 = (int32_t)v23;
                                                        v123 = *(uint32_u *)local_228;
                                                        *(uint64_u *)&local_1c8[16] = v122;
                                                        *(uint64_u *)local_218 = (v122 << 7) + local_1d8;
                                                        v124 = (struct s_14521e460_2 *)sub_14521e1f0(v123);
                                                        if ((uint8_t)sub_1400bd7c0(((struct s_1400bd870_0 *)(*(uint64_u *)local_218)), ((struct s_14000c2f0_34 *)(v107)), v124, v1, v106) == 0) {
                                                            v28 = *(uint8_t *)local_238;
                                                        } else {
                                                            v125 = *(uint64_u *)&local_1c8[16];
                                                            *(ptr_u *)(local_1e0 + (v125 << 3)) = v107;
                                                            v23 = (uint32_t)v125 + 1;
                                                            if ((uint32_t)v125 == 47) {
                                                                return 48;
                                                            }
                                                            v28 = *(uint8_t *)local_238;
                                                            v126 = (uint32_t)*(uint64_u *)local_210 + 1;
                                                            *(uint64_u *)local_210 = v126;
                                                            if (v126 == *(uint32_u *)local_1f0) {
                                                                v5 = (struct s_1405a7db0_34 *)local_1e8;
                                                                v17 = (struct s_1405a7db0_37 *)local_208;
                                                                goto L_b60;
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
                    L_b110:
                        v96 = ((char *)(v96)) + 4;
                        for (;;) {
                            if (v96 == v97) {
                                v5 = (struct s_1405a7db0_34 *)local_1e8;
                                v17 = (struct s_1405a7db0_37 *)local_208;
                                goto L_b60;
                            }
                            v127 = *(uint32_u *)v96;
                            v128 = (uint64_t)v127 & 0x1ffff;
                            if (v128 != 0x1ffff) {
                                v129 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v127 >> 17) & 0x1f) << 3))));
                                if (v129 != NULL) {
                                    v130 = *(uint32_u *)(v129->f0x28_64 + (v128 << 2));
                                    if (((v130 >> 17) & 0x3ff) == v127 >> 22) {
                                        v131 = v129->f0x30_32;
                                        if ((v130 & v131) != v131) {
                                            v132 = 0;
                                            goto continue_b118;
                                        }
                                        v132 = v129->f0x8_32 * (uint32_t)v128 + v129->f0x0_64;
                                        goto continue_b118;
                                    }
                                }
                            }
                            v132 = 0;
                        continue_b118:
                            if (v132 == 0) {
                                v96 = ((char *)(v96)) + 4;
                            } else {
                                break;
                            }
                        }
                        if ((uint32_t)v128 == 0x1ffff) {
                            v5 = (struct s_1405a7db0_34 *)local_1e8;
                            v17 = (struct s_1405a7db0_37 *)local_208;
                            goto L_b60;
                        }
                        v133 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v127 >> 17) & 0x1f) << 3))));
                        if (v133 == NULL) {
                            v5 = (struct s_1405a7db0_34 *)local_1e8;
                            v17 = (struct s_1405a7db0_37 *)local_208;
                            goto L_b60;
                        }
                        v134 = *(uint32_u *)(v133->f0x28_64 + (v128 << 2));
                        if (((v134 >> 17) & 0x3ff) != v127 >> 22) {
                            v5 = (struct s_1405a7db0_34 *)local_1e8;
                            v17 = (struct s_1405a7db0_37 *)local_208;
                            goto L_b60;
                        }
                        v135 = v133->f0x30_32;
                        if ((v134 & v135) != v135) {
                            v5 = (struct s_1405a7db0_34 *)local_1e8;
                            v17 = (struct s_1405a7db0_37 *)local_208;
                            goto L_b60;
                        }
                        v136 = (void *)v133->f0x0_64;
                        v107 = ((struct s_1400016d0_33 *)(((char *)(v136)) + v133->f0x8_32 * (uint32_t)v128));
                    } while (v136 != NULL);
                    v5 = (struct s_1405a7db0_34 *)local_1e8;
                    v17 = (struct s_1405a7db0_37 *)local_208;
                    goto L_b60;
                continue_b57:
                    v96 = ((char *)(v96)) + 4;
                } while (v96 != v97);
                v28 = *(uint8_t *)local_238;
                v5 = (struct s_1405a7db0_34 *)local_1e8;
                v17 = (struct s_1405a7db0_37 *)local_208;
            }
        }
    L_b60:
        v137 = ((struct s_140003340_34 *)(*(ptr_u *)&local_1c8[32]));
        if (v28 != 0 && (v5->f0x28e1_8 & 1) != 0) {
            v138 = v137->f0x10_32;
            sub_140373390(((struct s_140373390_0 *)(*(uint64_u *)local_1f8)), ((struct s_140064f50_2 *)(local_188)));
            v139 = ((uint64_t)(sub_144f01260(a1->f0x9c_32)));
            v140 = *(ptr_u *)&local_188[8];
            v141 = *(ptr_u *)&local_188[16];
            if (v140 != v141) {
                local_208 = (uint64_t)v17;
                do {
                    v142 = *(uint32_u *)v140;
                    v143 = (uint64_t)v142 & 0x1ffff;
                    if (v143 == 0x1ffff) goto continue_1405a8313;
                    v144 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v142 >> 17) & 0x1f) << 3))));
                    if (v144 == NULL) goto continue_1405a8313;
                    v145 = *(uint32_u *)(v144->f0x28_64 + (v143 << 2));
                    if (((v145 >> 17) & 0x3ff) != v142 >> 22 || (v146 = v144->f0x30_32, (v145 & v146) != v146)) goto continue_1405a8313;
                    v147 = (void *)v144->f0x0_64;
                    if (v147 == NULL) goto continue_1405a8313;
                    *(ptr_u *)local_188 = v140;
                    *(uint64_u *)local_1f0 = 0;
                    *(uint64_u *)&local_1c8[32] = v139;
                    v148 = *(uint32_u *)(g_146171bc0 + ((uint64_t)(((uint8_t)v138 & 2) == 0) << 2));
                    v149 = ((struct s_1400016d0_33 *)(((char *)(v147)) + (uint32_t)v143 * v144->f0x8_32));
                    v150 = (v139 != 0) & a7;
                    for (;;) {
                        if ((uint64_t)v149 != *(uint64_u *)&local_1c8[40]) {
                            if ((uint8_t)sub_144f4e360(v149) == 0) goto L_b200;
                            v151 = (struct s_1405a7db0_68 *)sub_144ed8740(v149->f0x9c_32);
                            if (__builtin_expect(!!(v151 != NULL), 1)) {
                                v152 = v151->f0x54_32;
                                *(ptr_u *)local_238 = v151;
                                v153 = sub_144ffea40(v152);
                                if ((uint64_t)v149 != *(uint64_u *)&local_1c8[24]) {
                                    if ((uint8_t)v153 != 0) {
                                        local_148 = *(uint128_t *)(((char *)((void *)v149)) + 112);
                                        sub_144dc3790(&local_148, local_1c8);
                                        v154 = *(uint128_t *)local_1c8;
                                        v155 = v_fmul32x4(xmm9, v_fsub32x4(v154, xmm8));
                                        v156 = (uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                            v157 = *(uint128_t *)(((char *)((void *)v149)) + 80);
                                            v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
                                            v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                                            v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                                            v161 = rsqrtps(v160);
                                            v162 = v_fmul32x4(v_fmul32x4(v157, v_fsub32x4(xmm8, v154)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161));
                                            v163 = (uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                                            if ((v_fcmp_uge32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b199;
                                        }
                                        v164 = ((struct s_140003340_34 *)(*(ptr_u *)&local_1c8[32]));
                                        if (local_208 != 0 && (uint8_t)(v149->f0xfa_8 - 12) <= 2) {
                                            if ((uint8_t)sub_14138ba40(v149, ((struct s_1400016d0_33 *)(local_208))) != 0) goto L_b199;
                                            v164 = ((struct s_140003340_34 *)(*(ptr_u *)&local_1c8[32]));
                                        }
                                        if (v150 != 0) {
                                            if ((uint8_t)sub_142004200((uint16_t)v164->f0x10_32, *(uint32_u *)(*(uint64_u *)local_238 + 16)) != 0) goto L_b199;
                                        }
                                        if ((uint8_t)sub_140aab250(v149, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_194[4]))) == 0) {
                                            v165 = (struct s_144e40a00_0 *)sub_1450bb780(v149->f0x9c_32);
                                            if (v165 == NULL) {
                                                *(uint128_t *)local_1c8 = 0;
                                                v166 = 0;
                                            } else {
                                                sub_144e40a00(v165, local_1c8);
                                                v166 = *(uint128_t *)local_1c8;
                                            }
                                            v167 = a9;
                                            *(uint8_t *)local_1f8 = v150;
                                            v168 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
                                            v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                                            v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                                            v171 = insert128(v170, (uint32_t)-(int32_t)(as_f32((uint32_t)v170) < 1.0f), 0, 32);
                                            if (v167 > 0) {
                                                v172 = 0;
                                            } else {
                                                v172 = v_select32x4(v171, u128(0x3dc7ae153dc7ae15, 0x3dc7ae153dc7ae15), v148);
                                            }
                                            v173 = (int32_t)v23;
                                            v174 = v149->f0x9c_32;
                                            v175 = (uint128_t)as_u32(v1 - as_f32((uint32_t)v_shuffle64x2(v166, v166, 1, 2)));
                                            *(uint64_u *)local_238 = (v173 << 7) + local_1d8;
                                            v176 = (struct s_14521e460_2 *)sub_14521e1f0(v174);
                                            if ((uint8_t)sub_1400bd7c0(((struct s_1400bd870_0 *)(*(uint64_u *)local_238)), ((struct s_14000c2f0_34 *)(v149)), v176, v175, v172) == 0) {
                                                v150 = *(uint8_t *)local_1f8;
                                                goto L_b200;
                                            }
                                            v177 = v23 + 1;
                                            *(ptr_u *)(local_1e0 + (v173 << 3)) = v149;
                                            if (v23 == 47) {
                                                return 48;
                                            }
                                            if ((*(uint8_t *)(local_1e8 + 0x28e0) & 0x40) != 0) {
                                                v178 = (struct s_1405a7db0_74 *)sub_144f1bf10(v149->f0x9c_32);
                                                if (v178 != NULL) {
                                                    v179 = v178->f0x24_32;
                                                    if (v179 >= 1) {
                                                        *(ptr_u *)local_210 = v178;
                                                        v180 = ((int64_t)v179 << 6) + ((int64_t)v179 << 7);
                                                        *(uint64_u *)local_228 = v180;
                                                        v173 = 0;
                                                        do {
                                                            v181 = (void *)(v178->f0x30_64 + v173);
                                                            v182 = *(float_u *)(*(uint64_u *)(((char *)(v181)) + 8) + 8);
                                                            if (0.0f > v182) goto continue_b230;
                                                            if (!(f32_min_x86(1.0f, v182) > 1e-6f)) goto continue_b230;
                                                            v183 = v177;
                                                            *(uint64_u *)local_238 = v183;
                                                            v184 = sub_142cf11a0(((struct s_1400bd870_0 *)((v183 << 7) + local_1d8)), ((struct s_140047ce0_0 *)(v181)), v149, v1, 0x3e19999a);
                                                            v180 = *(uint64_u *)local_228;
                                                            v178 = ((struct s_14006bc20_32 *)(*(ptr_u *)local_210));
                                                            if (__builtin_expect(!!((uint8_t)v184 != 0), 1)) {
                                                                v185 = *(uint64_u *)local_238;
                                                                *(uint64_u *)(local_1e0 + (v185 << 3)) = 0;
                                                                if ((uint32_t)v185 == 47) {
                                                                    return 48;
                                                                }
                                                                v177 = (uint32_t)v185 + 1;
                                                            }
                                                        continue_b230:
                                                            v173 = v173 + 192;
                                                        } while (v180 != v173);
                                                    }
                                                }
                                            }
                                            v186 = (uint32_t)*(uint64_u *)local_1f0 + 1;
                                            *(uint64_u *)local_1f0 = v186;
                                            if (v186 == a5) {
                                                v23 = v177;
                                                goto L_b70;
                                            }
                                            v150 = *(uint8_t *)local_1f8;
                                            v23 = v177;
                                            goto L_b200;
                                        }
                                    }
                                }
                            }
                        }
                    L_b199:
                    L_b200:
                        v140 = ((char *)(v140)) + 4;
                        for (;;) {
                            if (v140 == v141) goto L_b70;
                            v187 = *(uint32_u *)v140;
                            v188 = (uint64_t)v187 & 0x1ffff;
                            if (v188 != 0x1ffff) {
                                v189 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v187 >> 17) & 0x1f) << 3))));
                                if (v189 != NULL) {
                                    v190 = *(uint32_u *)(v189->f0x28_64 + (v188 << 2));
                                    if (((v190 >> 17) & 0x3ff) == v187 >> 22) {
                                        v191 = v189->f0x30_32;
                                        if ((v190 & v191) != v191) {
                                            v192 = 0;
                                            goto continue_b208;
                                        }
                                        v192 = (uint32_t)v188 * v189->f0x8_32 + v189->f0x0_64;
                                        goto continue_b208;
                                    }
                                }
                            }
                            v192 = 0;
                        continue_b208:
                            if (v192 != 0) {
                                *(ptr_u *)local_188 = v140;
                                v193 = *(uint32_u *)v140;
                                v194 = (uint64_t)v193 & 0x1ffff;
                                if (v194 == 0x1ffff) goto L_b70;
                                v195 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v193 >> 17) & 0x1f) << 3))));
                                if (v195 == NULL) goto L_b70;
                                v196 = *(uint32_u *)(v195->f0x28_64 + (v194 << 2));
                                if (((v196 >> 17) & 0x3ff) != v193 >> 22) goto L_b70;
                                v197 = v195->f0x30_32;
                                if ((v196 & v197) != v197) goto L_b70;
                                break;
                            }
                            v140 = ((char *)(v140)) + 4;
                        }
                        v198 = (void *)v195->f0x0_64;
                        if (v198 == NULL) goto L_b70;
                        v149 = ((struct s_1400016d0_33 *)(((char *)(v198)) + (uint32_t)v194 * v195->f0x8_32));
                    }
                continue_1405a8313:
                    v140 = ((char *)(v140)) + 4;
                } while (v140 != v141);
            }
        }
    }
L_b70:
    v199 = (struct s_1405a7db0_48 *)sub_144fdf400(a1->f0x9c_32);
    if (v199 == NULL) {
        return v23;
    }
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_188 = 0x3f800000;
    *(uint32_u *)&local_188[20] = 0x3f800000;
    *(uint32_u *)&local_188[40] = 0x3f800000;
    v200 = v199->f0x5de0_32;
    if (v200 < 1) {
        return v23;
    }
    v201 = ((char *)((void *)v199)) + 0x5d30;
    v202 = ((int64_t)v200 << 4) + ((int64_t)v200 << 5);
    v203 = 0;
    do {
        v204 = ((char *)(v201)) + v203;
        if (*(uint8_t *)(((char *)(v204)) + 16) != 1) goto continue_b76;
        v205 = *(uint128_t *)v204;
        v206 = v_fmul32x4(xmm9, v_fsub32x4(v205, xmm8));
        v207 = (uint32_t)v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v207, v207, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v208 = (int32_t)v23;
            v209 = (void *)((v208 << 7) + local_1d8);
            v210 = f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v205, v205, 3, 3, 7, 7)) + -0.25f, 0.0f);
            v211 = v_shuffle32x4((uint128_t)as_u32(v210), (uint128_t)as_u32(v210), 0, 0, 0, 0);
            *(uint128_t *)&local_188[48] = *(uint128_t *)v204;
            v212 = v211 ^ u128(0x8000000080000000, 0x8000000080000000);
            local_108 = v_shuffle32x4(v211, insert128(0x3f000000, as_u32(0.5f + v210), 0, 32), 0, 1, 4, 3);
            local_118 = v_shuffle32x4(v_shuffle32x4(v212, insert128(0xbf000000, as_u32(-0.5f - v210), 0, 32), 0, 0, 4, 4), v212, 0, 1, 2, 4);
            sub_142cf11e0(((struct s_140218690_34 *)(v209)), &local_118, &local_108, ((struct s_142adf5c0_3 *)(local_188)), ((uint64_t)(&a6)), ((uint64_t)(local_194)));
            *(uint64_u *)(local_1e0 + (v208 << 3)) = 0;
            if (v23 == 47) {
                return 48;
            }
            v23 = v23 + 1;
        }
    continue_b76:
        v203 = v203 + 48;
    } while (v202 != v203);
    return v23;
}

int8_t sub_1405a9210(struct s_1405a9210_0 *a1)
{
    uint32_t v1;
    int8_t v2, v3, v4;
    float v5;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!((v1 & 0xfffffffe) == 4), 0)) {
        a1->f0xab_8 = v1 == 4;
        return 1;
    }
    v2 = a1->f0xa5_8;
    if ((a1->f0xa7_8 & v2) != 0) {
        a1->f0xab_8 = v1 == 4;
        return 1;
    }
    if (a1->f0xa2_8 == 1) {
        a1->f0xab_8 = v1 == 4;
        return 1;
    }
    v3 = a1->f0xa1_8;
    v4 = 1;
    a1->f0xab_8 = 0;
    if (((~v3 | v2) & 1) == 0) {
        return v4;
    }
    if (a1->f0x9f_8 != 0 || (v2 == 0 && a1->f0xa6_8 != 1)) {
        return 0;
    }
    if (a1->f0xaf_8 != 0) {
        v5 = -0.92f;
    } else {
        v5 = -0.95f;
    }
    if (__builtin_expect(!!(v5 > a1->f0xc0_f32), 0)) {
        a1->f0xab_8 = 1;
        return v4;
    }
    return 0;
}

int8_t sub_1405a92b0(struct s_1405a92b0_0 *a1, void *a2)
{
    struct s_1405a92b0_32 *rax;
    struct s_1405a92b0_33 *v1;
    uint32_t v2;
    float v3, v5;
    struct s_1405a92b0_32 *v4;
    uint128_t v6;
    uint64_t v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x30_8 != 2) {
        return ((uint64_t)rax & 0xffffffffffffff00) | 1;
    }
    rax = (struct s_1405a92b0_32 *)sub_144ee7100(a1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)rax != 0), 0)) {
        return ((uint64_t)rax & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_1405a92b0_33 *)a1->f0x20_64;
    v2 = a1->f0x9c_32;
    v3 = v1->f0x40_f32 - v1->f0x30_f32;
    rax = (struct s_1405a92b0_32 *)sub_14522be80(v2);
    if (rax != NULL && (int32_t)rax->f0x15f0_32 >= 1) {
        v4 = (struct s_1405a92b0_32 *)sub_144eb36c0(v2, 0);
        if ((uint8_t)(uint64_t)v4 == 0) {
            v5 = f32_max_x86(v3, 1.0f);
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_58, &local_48);
            v6 = *(uint128_t *)a2;
            local_78 = local_48;
            local_68 = v6;
            v7 = sub_1405af130(rax, &local_68, v5, &local_78);
            return v7;
        }
        rax = v4;
    }
    return ((uint64_t)rax & 0xffffffffffffff00) | 1;
}

int32_t sub_1405a9380(uint32_t a1, void *a2)
{
    uint64_t v1, v12;
    struct s_1405a9380_32 *v2;
    struct s_1405a9380_33 *v3;
    struct s_1405a9380_34 *v4;
    uint32_t v5, v7;
    uint8_t v6, v10;
    struct s_14090a820_0 *v8;
    void *v9, *v11;

    v1 = a1;
    v2 = (struct s_1405a9380_32 *)sub_144dd79f0(a1);
    v3 = (struct s_1405a9380_33 *)sub_144fa1860(a1);
    v4 = (struct s_1405a9380_34 *)v2->f0x11e8_64;
    v5 = (v1 & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    v6 = v4->f0x108_32;
    if (__builtin_expect(!!((v6 & 4) == 0), 0)) {
        return v5;
    }
    if ((v6 & 8) == 0) {
        v7 = v4->f0xf4_32;
        if (__builtin_expect(!!(v4->f0xd0_32 != v7), 1)) {
            return v5;
        }
        *(uint8_t *)a2 = 1;
        v8 = (struct s_14090a820_0 *)v2->f0x13b0_64;
        if (v8 == NULL || (*(uint8_t *)(((char *)((void *)v8)) + ((uint64_t)v7 << 6) + 56) & 0x20) == 0) {
            return v5;
        }
        if (__builtin_expect(!!((v3->f0xe40_64 & 0x40000000030) != 0), 0)) {
            return 0;
        }
        v9 = (void *)v4->f0x18_64;
        if (__builtin_expect(!!(v9 != NULL && *(uint8_t *)(((char *)(v9)) + 48) == 2), 0)) {
            v10 = (uint8_t)(*(uint8_t *)(((char *)(v9)) + 250) - 12) < 3;
        } else {
            v10 = 0;
        }
        v11 = (void *)sub_14090a820(v8, v7);
        if (v11 == NULL) {
            return v5;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 24))(v11, v7, v4, 0x40000000030)   != 0) {
            return v5;
        }
        v12 = VCALL(v11, 20)(v11);
        if (((~(uint8_t)v12 | v10) & 1) != 0) {
            return v12;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 21))(v11)   == 0) {
            return v5;
        }
    } else if ((v6 & 0x40) == 0) {
        if ((int32_t)v4->f0x2a20_32 >= 0) {
            return (v1 & 0xffffffffffffff00) | v4->f0x2a28_8;
        }
    } else {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 0x2a30))) & 7) == 0) {
            return 0;
        }
        if ((int32_t)v4->f0x2a4c_32 < 0) {
            return 0;
        }
        if ((int32_t)v4->f0x2a44_32 >= 0) {
            return (uint32_t)v4->f0x2a50_8;
        }
    }
    return 0;
}

void sub_1405a94f0(struct class_1466d7820 *a1, struct s_1405a94f0_1 *a2)
{
    uint32_t v1, v12;
    struct s_1405a94f0_33 *v2;
    struct s_1405a94f0_34 *v3;
    uint64_t v4, v6, v8, v11, v18, v24, v25, v26, v27, v28, v29;
    struct s_1405a94f0_35 *v5;
    struct s_1405a94f0_45 *v7;
    uint8_t v9;
    bool v10;
    struct s_1405a94f0_37 *v13;
    uint128_t v14, v17;
    struct s_1405a94f0_38 *v15;
    struct s_1405a06b0_1 *v16;
    int32_t v19;
    struct s_1405a94f0_44 *v20;
    void *v21;
    struct s_14090a820_0 *v22;
    struct s_1405a4830_0 *v23;
    uint64_t local_110;
    uint8_t local_108[99];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_1405a94f0_33 *)sub_144dd79f0(v1);
    v3 = (struct s_1405a94f0_34 *)v2->f0x11e8_64;
    local_110 = (uint64_t)v2;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
    } else {
        v5 = (struct s_1405a94f0_35 *)sub_144d9f7c0(v1);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v6 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
        } else {
            if (a1->f0x18_64 == 0) {
                if ((uint32_t)sub_144dc06c0(v3->f0x2b14_32) != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_1411e9410(v3, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
                }
            }
            if (__builtin_expect(!!(a1->f0x2e0_32 == 2), 0)) {
                v7 = (struct s_1405a94f0_45 *)sub_144d9f7c0(a2->f0x9c_32);
                if ((uint8_t)sub_144eada70(v7->f0x14_32, v7->f0x40_8, 4) == 0) {
                    v8 = 4;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
                }
            } else {
                if ((v3->f0x28e6_8 & 0x10) != 0) {
                    a1->f0x214_32 = 0xffffffff;
                    a1->f0x210_8 = 0;
                } else if (a1->f0x214_32 != -1) goto L_1405a958d;
                if (v3->f0x2a71_8 == 1) {
                    if (__builtin_expect(!!(v3->f0x2a70_8 == 1), 0)) {
                        if (((int32_t)v3->f0x2a20_32 < 0 || v3->f0x2a28_8 == 1) && ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v3)) + 0x2a30))) & 7) == 0 || (int32_t)v3->f0x2a4c_32 < 0 || (int32_t)v3->f0x2a44_32 < 0 || v3->f0x2a50_8 != 0)) goto L_1405a958d;
                    }
                    if (a1->f0x2e8_8 == 1 && a1->f0x225_8 == 0) {
                        if ((int32_t)v3->f0x2a20_32 <= -1 || v3->f0x2a2a_8 == 1) {
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v3)) + 0x2a30))) & 7) == 0 || (int32_t)v3->f0x2a4c_32 <= -1 || (int32_t)v3->f0x2a44_32 < 0 || (v3->f0x2a51_8 & 1) != 0) {
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                                sub_1410f0560(a1, a2);
                                sub_144ecf9b0();
                                return;
                            }
                        }
                    }
                }
            L_1405a958d:
                sub_1405aa050(a1, a2);
                if (v3->f0x878_8 == 0) {
                    sub_1405a0090(a1, a2);
                    sub_14059fd00(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                }
                v9 = (uint8_t)sub_1405a9cd0(a1->f0x228_8, a2->f0x9c_32);
                v10 = v9 == 0;
                if (v10 && v5->f0x1610_64 == (uint64_t)a1) {
                    sub_14004f4b0(v5);
                }
                v11 = ((uint64_t)(((char *)(sub_144e371c0(a2->f0x9c_32))) + 20));
                *(uint8_t *)v11 = *(uint8_t *)v11 | 2;
                if ((uint8_t)sub_140905130(a2, ((struct s_14004d0d0_32 *)(v5))) != 0) {
                    sub_1404e1a70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32, 1);
                }
                v12 = a2->f0x9c_32;
                v13 = (struct s_1405a94f0_37 *)sub_144e63d10(v12);
                if (__builtin_expect(!!(v13 != NULL), 1)) {
                    if ((uint8_t)sub_140d48ad0(v12) == 0) {
                        v13->f0x220_8 = v13->f0x220_8 | 0x40;
                    }
                }
                ((void (*)(FD_ANYARGS))sub_140913a60)(a1, a2,   &v14);
                sub_1405a9bd0(a1, a2, v3, v14, v9);
                v15 = (struct s_1405a94f0_38 *)a1->f0x10_64;
                if ((uint8_t)sub_14059fc40(((struct s_14026c2d0_33 *)(v15))) != 0) {
                    v16 = ((struct s_140281810_2 *)(*(ptr_u *)(local_110 + 5040)));
                    if (v16 != NULL) {
                        if (__builtin_expect(!!((uint8_t)sub_1405a06b0(v15->f0x9c_32, v16) != 0), 0)) {
                            *(uint8_t *)v11 = *(uint8_t *)v11 | 4;
                        }
                    }
                }
                *(uint128_t *)&local_108[32] = 0;
                v17 = *(uint128_u *)&g_14aaf3f98;
                *(uint64_u *)&local_108[48] = 0x3f00000000000000;
                *(uint8_t *)&local_108[56] = 2;
                *(uint128_t *)&local_108[64] = 0;
                *(uint64_u *)&local_108[80] = 0x3f00000000000000;
                *(uint8_t *)&local_108[88] = 2;
                *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)v3)) + 0x27a0);
                *(uint128_t *)&local_108[16] = v17;
                *(uint8_t *)&local_108[97] = (v3->f0x28e0_32 & 0x18000) != 0;
                *(uint8_t *)&local_108[96] = 0;
                *(uint8_t *)&local_108[98] = 0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                sub_140904d50(a1, a2, ((struct s_140904d50_2 *)(local_108)), 0, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
                sub_1405a9bd0(a1, a2, v3, v14, v9);
                v18 = sub_1410f0a70(a1->f0x214_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x224_8, a2->f0x9c_32);
                sub_1409138d0(a1);
                if ((uint8_t)sub_1405a9da0(a1, a2, ((struct s_14004d0d0_32 *)(v5)), (uint8_t)v18, (uint32_t)v14) == 0 && a1->f0x255_8 == 0 && a1->f0x256_8 == 0) {
                    v19 = a1->f0x214_32;
                    if (v19 != -1) {
                        v20 = ((struct s_140050480_35 *)(*(ptr_u *)(local_110 + 5040)));
                        if (v19 < (int32_t)v20->f0x14_32) {
                            local_110 = (uint64_t)v20;
                            v21 = (void *)sub_14090a820(((struct s_14047f840_33 *)(local_110)), (uint32_t)v19);
                            v22 = (struct s_14090a820_0 *)local_110;
                            if (v21 != NULL) {
                                sub_1405a3a00(v22, (uint32_t)v19);
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 24))(v21)   != 0) {
                                    if (5.0f > a1->f0xd4_f32) goto L_b20;
                                }
                                v23 = (struct s_1405a4830_0 *)local_110;
                                if ((uint8_t)sub_1405a5620(a1, v23, (uint32_t)v19, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
                                    a1->f0x250_32 = v19;
                                    sub_1405a4830(v23, (uint32_t)v19);
                                    v24 = 3;
                                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v24);
                                    sub_144ecf9b0();
                                    return;
                                }
                                if ((uint8_t)sub_144b355d0(a1->f0xd4_32, v23, (uint32_t)v19) == 0) goto L_b20;
                            }
                        }
                        v25 = 0;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25);
                        sub_144ecf9b0();
                        return;
                    }
                    if (v3->f0x2a70_8 == 1 && ((int32_t)v3->f0x2a20_32 <= -1 || v3->f0x2a28_8 == 1)) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v3)) + 0x2a30))) & 7) == 0 || (int32_t)v3->f0x2a4c_32 < 0 || (int32_t)v3->f0x2a44_32 < 0 || v3->f0x2a50_8 != 0) goto L_b42;
                    }
                    if (v3->f0x2a71_8 == 0 && a1->f0x225_8 != 1) {
                        sub_1412792e0(((struct s_1405b0910_0 *)(((char *)((void *)v3)) + 384)), a2, ((struct s_1403e5eb0_0 *)(local_110)));
                        v26 = 4;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v26);
                        sub_144ecf9b0();
                        return;
                    }
                L_b42:
                    if (__builtin_expect(!!((int32_t)v3->f0x2a20_32 > -1 && v3->f0x2a2a_8 != 1), 0)) {
                        v27 = 4;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v27);
                        sub_144ecf9b0();
                        return;
                    }
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v3)) + 0x2a30))) & 7) == 0 || (int32_t)v3->f0x2a4c_32 < 0 || (int32_t)v3->f0x2a44_32 < 0 || (v3->f0x2a51_8 & 1) != 0) {
                        v28 = 2;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v28);
                        sub_144ecf9b0();
                        return;
                    }
                    v29 = 4;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v29);
                    sub_144ecf9b0();
                    return;
                }
            L_b20:
                if (!v10) {
                    if (a1->f0x259_8 != 1 || v5->f0x1610_64 == (uint64_t)a1) {
                        sub_1405aa280(a1, a2, v14, (uint8_t)v18);
                        a1->f0x259_8 = 1;
                    }
                }
                sub_1405a9ef0(a1, a2);
                v3->f0x276b_8 = 1;
                sub_14059ff40(a1);
            }
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_1405a9bd0(struct class_1466d7820 *a1, struct s_1405a9bd0_1 *a2, struct s_1405a9bd0_2 *a3, uint128_t a4, uint8_t a5)
{
    struct s_1405a9bd0_32 *v1;
    struct s_1405a9bd0_33 *v2;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)a4), 40000.0f) && !f32_unordered(as_f32((uint32_t)a4), 40000.0f)), 0)) {
        if ((uint8_t)sub_144ed25d0(a2->f0x9c_32) != 0 && a5 != 0 && a1->f0x225_8 == 0) {
            sub_1405ac930(a1, a2);
        }
        a4 = a1->f0x21c_32;
    }
    sub_140fc3480(((struct s_1400016d0_33 *)(a1->f0x10_64)), a4);
    if (__builtin_expect(!!((a3->f0x28e6_8 & 2) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144ead8e0(a2, 0) == 0) {
        return;
    }
    v1 = (struct s_1405a9bd0_32 *)sub_140913aa0(a1);
    if (v1 != NULL && v1->f0x280_8 == 1) {
        v2 = (struct s_1405a9bd0_33 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v2 != NULL && (v2->f0x16d_8 & 0x20) == 0) {
            sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)v1)) + 528)), &local_28, 0);
            local_38 = local_28;
            sub_143c93170(((struct s_143c93170_0 *)(v2)), &local_38);
        }
    }
    return;
}

int8_t sub_1405a9cd0(uint8_t a1, uint32_t a2)
{
    struct s_1405a9cd0_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((struct s_1405a9cd0_33 *)(*(ptr_u *)(sub_144dd79f0(a2) + 4584)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((a1 & 1) != 0) {
        return 0;
    }
    v2 = sub_1405a9d70(a2);
    if ((uint8_t)v2 != 0) {
        return 0;
    }
    v3 = 1;
    if (v1->f0x2a70_8 != 1) {
        return v3;
    }
    if ((int32_t)v1->f0x2a20_32 > -1 && v1->f0x2a28_8 != 1) {
        return v3;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 0x2a30))) & 7) != 0) {
        if ((int32_t)v1->f0x2a4c_32 >= 0 && (int32_t)v1->f0x2a44_32 >= 0 && v1->f0x2a50_8 != 1) {
            return v3;
        }
    }
    if (v1->f0x2a68_8 != 0) {
        return v3;
    }
    return v1->f0x2a69_8;
}

int32_t sub_1405a9d70(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x3bc5683c);
}

int32_t sub_1405a9da0(struct class_1466d7820 *a1, struct s_1405a9da0_1 *a2, struct s_140905130_1 *a3, uint8_t a4, uint32_t a5)
{
    float v1, v4, v5, v6;
    int32_t v2;
    struct s_1404e1a70_0 *v3;
    uint64_t v7;
    uint128_t local_48;

    if (__builtin_expect(!!((uint8_t)sub_140905130(a2, a3) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450b03d0(a2->f0x9c_32) != 0 || a1->f0x255_8 != 0), 1)) {
        return 0;
    }
    if (a4 == 0) {
        return 0;
    }
    if (a1->f0x256_8 != 0) {
        return 0;
    }
    v1 = a1->f0x22c_f32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a1->f0x218_32;
    v3 = (struct s_1404e1a70_0 *)a1->f0x10_64;
    v4 = v1 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 512);
    v5 = as_f32((uint32_t)sub_1417380e0(v3, &local_48, v2));
    if (__builtin_expect(!!(!(v5 * v5 > 0.0001f) || v4 >= 4.0f), 1)) {
        v6 = as_f32(a5);
        if (v6 == 40000.0f || a1->f0x256_8 == 0) {
            return 0;
        }
    }
    a1->f0x22c_f32 = v4;
    sub_1404e1a70(v3, a1->f0xd0_32, 1);
    v7 = sub_144e63d10(a2->f0x9c_32) + 544;
    *(uint8_t *)v7 = *(uint8_t *)v7 | 0x40;
    a1->f0x257_8 = 1;
    return 1;
}

void sub_1405a9ef0(struct class_1466d7820 *a1, struct s_1405a9ef0_1 *a2)
{
    struct s_1405a9ef0_34 *v1;
    uint32_t v2;
    struct s_1405a9ef0_35 *v3;
    uint128_t v4, v5, v6;
    float v7, v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_1405a7db0_73 *)(*(ptr_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584)));
    if (__builtin_expect(!!(a1->f0x255_8 == 0), 0)) {
        a1->f0x260_32 = 0;
    }
    if (v1 == NULL || (v1->f0x28e0_8 & 0x10) == 0) {
        a1->f0x260_32 = 0;
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1405a9ef0_35 *)sub_144e63d10(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        a1->f0x260_32 = 0;
        return;
    }
    if (v3->f0x928_64 == 0) {
        a1->f0x260_32 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(sub_144e63d10(v2) + 2344) + 12) != 4) {
        a1->f0x260_32 = 0;
        return;
    }
    v4 = sub_1411e4990(v2);
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 512), local_38);
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    if (as_f32((uint32_t)v4) + 0.25f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)))) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        a1->f0x260_f32 = a1->f0x260_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        return;
    }
    a1->f0x260_32 = 0;
    return;
}

void sub_1405aa050(struct class_1466d7820 *a1, struct s_1405aa050_1 *a2)
{
    struct s_1405aa050_33 *v1;
    struct s_1405aa050_34 *v2;
    void *v3, *v10;
    uint128_t v4, v5, v6, v7, v9, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    float v8, v12, v14;
    struct s_14040bf10_0 *v11;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_1405aa050_33 *)(*(ptr_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_1405aa050_34 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 496;
    v4 = *(uint128_t *)v3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        sub_1405ac840(a1, a2);
        v4 = *(uint128_t *)v3;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        return;
    }
    v5 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v6 = (uint32_t)v4;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 3, 3, 7, 7));
    v9 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v2)) + 80), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 64), v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5))));
    v10 = ((char *)((void *)a1)) + 512;
    *(uint128_t *)v10 = v9;
    if (v8 != 40000.0f) {
        v11 = (struct s_14040bf10_0 *)sub_1405ac7e0(a1);
        v12 = a1->f0x1fc_f32;
        v13 = atan2f(v2->f0x44_32, v2->f0x54_32);
        v14 = as_f32((uint32_t)v13) + v12;
        sub_14040bf10(v11, v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14 + 3.1415927f), insert128(v13, as_u32(v14), 0, 32), insert128(v13, as_u32(v14 + 6.2831855f), 0, 32)), insert128(v13, as_u32(v14 + -6.2831855f), 0, 32)));
        v9 = *(uint128_t *)v10;
    }
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v15 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v16 = v_fsub32x4(local_58, v9);
    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v16), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000))), v20, v_fneg32x4(v20)), v15));
    *(uint128_t *)(((char *)((void *)a1)) + 480) = v25;
    v26 = v_shuffle32x4(v_fmul32x4(v25, v9), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    a1->f0x1ec_32 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

void sub_1405aa280(struct class_1466d7820 *a1, struct s_1405aa280_1 *a2, uint128_t a3, uint8_t a4)
{
    uint128_t v1, v4;
    uint32_t v2;
    struct s_1405aa280_33 *v3;
    struct s_1405aa280_37 *v5;
    uint64_t v6, v7, v8, v10;
    struct s_1405aa280_36 *v9;
    uint128_t local_168;
    uint8_t local_158[25];
    uint8_t local_138[224];

    v1 = a1->f0x21c_32;
    v2 = a2->f0x9c_32;
    v3 = ((struct s_1405aa280_33 *)(*(ptr_u *)(sub_144dd79f0(v2) + 4584)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) != 40000.0f), 0, 32), a3, v1);
        if (a1->f0xd4_f32 > 0.0f) {
            if (v3->f0x2a70_8 == 1 && ((int32_t)v3->f0x2a20_32 <= -1 || v3->f0x2a28_8 == 1)) {
                if (((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v3)) + 0x2a30))) & 7) == 0 || (int32_t)v3->f0x2a4c_32 < 0 || (int32_t)v3->f0x2a44_32 < 0 || v3->f0x2a50_8 == 1) && (v3->f0x108_8 & 8) == 0) {
                    v5 = (struct s_1405aa280_37 *)sub_144d9f7c0(v2);
                    if (v5 != NULL) {
                        if ((uint8_t)sub_14094e5d0(v5->f0x8_64) == 0) {
                            *(ptr_u *)local_158 = (void *)&g_1466e16e8;
                            sub_14087ac50(((struct class_1464029b0 *)(local_138)));
                            *(ptr_u *)local_158 = (void *)&g_1466e16d8;
                            *(uint8_t *)&local_138[176] = 0;
                            *(uint32_u *)&local_138[180] = 0x3f800000;
                            *(uint8_t *)&local_138[192] = 0;
                            *(uint64_u *)&local_138[208] = 0x3f3333333ecccccd;
                            *(uint64_u *)&local_138[216] = 0x4234000041a00000;
                            *(uint32_u *)&local_158[16] = 0x471c4000;
                            sub_1411f2c10(((struct class_1464029b0 *)(local_138)));
                            v6 = *(uint64_u *)&g_14a955128;
                            *(uint8_t *)&local_138[112] = 0;
                            *(uint64_u *)&local_138[136] = v6;
                            *(uint64_u *)&local_138[120] = 0;
                            *(uint32_u *)&local_138[160] = 0xbf800000;
                            *(uint32_u *)&local_138[152] = 0;
                            *(uint8_t *)&local_138[176] = 0;
                            *(uint8_t *)&local_138[192] = 0;
                            sub_14087ac80(((struct class_1466e16d8 *)(local_158)), 1);
                            sub_1405acbf0(a1, ((char *)((void *)a1)) + 512, ((char *)((void *)a1)) + 536, ((struct class_1466e16d8 *)(local_158)));
                        }
                    }
                }
            }
        }
        v7 = ((uint64_t)(sub_1410f0910(((struct s_1400016d0_33 *)(a1->f0x10_64)), v3)));
        *(uint128_t *)local_158 = 0;
        *(uint64_u *)&local_158[16] = 0x3f00000000000000;
        *(uint8_t *)&local_158[24] = 2;
        sub_144e2d0f0(local_158, v4);
        local_168 = *(uint128_t *)(((char *)((void *)a1)) + 512);
        sub_1410f09a0(a2, ((struct s_1400044d0_16 *)(&local_168)), ((struct s_140003340_34 *)(local_158)), a4, ((uint64_t)(a1)), v7);
    }
    if (a4 != 0) {
        v8 = sub_144fa1860(a2->f0x9c_32) + 3672;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 0x10;
        v9 = (struct s_1405aa280_36 *)sub_144fa1860(a2->f0x9c_32);
        v10 = sub_1405aa540(*(uint32_u *)(a1->f0x10_64 + 156));
        v9->f0xe58_64 = (v9->f0xe58_64 & 0xffffffffffffffdf) | ((uint32_t)(uint8_t)v10 << 5);
    }
    return;
}

int32_t sub_1405aa540(uint32_t a1)
{
    struct s_1405aa540_32 *v1;
    float v2, v6, v7, v12, v13, v15;
    struct s_1405aa540_33 *v3;
    struct s_1405aa540_35 *v4;
    int32_t v5, v10;
    uint128_t v8, v11, v14, v16;
    struct s_1405aa540_36 *v9;
    uint128_t local_68;

    v1 = (struct s_1405aa540_32 *)sub_144d9f7c0(a1);
    if (v1->f0x62f9_8 != 1) {
        v2 = 0.02f;
    } else {
        v3 = (struct s_1405aa540_33 *)v1->f0x28d8_64;
        if (v3 == NULL) {
            v2 = 0.02f;
        } else {
            v2 = v3->f0x50_f32;
        }
    }
    v4 = ((struct s_1405aa540_35 *)(*(ptr_u *)(sub_144dd79f0(a1) + 4584)));
    v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    v6 = v4->f0x2820_f32;
    v7 = v6 * v6;
    ((void (*)(FD_ANYARGS))sub_1405a1440)(v4,   &v8);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v8), 40000.0f) || f32_unordered(as_f32((uint32_t)v8), 40000.0f)), 1)) {
        v9 = (struct s_1405aa540_36 *)sub_144ecfea0(v1);
        local_68 = *(uint128_t *)v9;
        v10 = v9->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v10, 1,   &v11);
        v12 = as_f32((uint32_t)v8) - as_f32((uint32_t)v11);
        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v14 = fmodf(v13 + v12, 6.2831855f);
        if (0.00062500004f > v7) {
            v15 = as_f32((uint32_t)v14) - v13;
            v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
            if (v2 > f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v16))) {
                return v5;
            }
        }
    } else if (0.00062500004f > v7) {
        return v5;
    }
    return 0;
}

void sub_1405aa6a0(struct class_1466d7820 *a1, struct s_1405aa6a0_1 *a2)
{
    struct s_1405aa6a0_32 *v1;
    struct s_1405aa6a0_33 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1405aa6a0_32 *)sub_144dd79f0(a2->f0x9c_32);
    v2 = (struct s_1405aa6a0_33 *)v1->f0x11e8_64;
    if (v2 != NULL) {
        v2->f0x276f_8 = 0;
        v2->f0x2b4_32 = 0;
        sub_1405a65d0(((struct s_140034820_32 *)(((char *)((void *)v2)) + 704)));
        v1->f0x10_8 = v1->f0x10_8 | 1;
    }
    sub_144ecf9b0(); return;
}

void sub_1405aa700(struct s_1405aa700_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    struct s_1405aa700_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x4_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x0_32 = a3;
    a1->f0x8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x18_8 = a4;
    a1->f0xc_32 = *(uint32_u *)(g_14641cda8 + ((uint64_t)(a3 - 1) << 2));
    return;
}

void sub_1405aa750(struct s_1405aa750_0 *a1)
{
    struct s_1405aa750_32 *v1;
    struct s_1405aa750_33 *v2;
    struct s_1405aa750_34 *v3;
    uint128_t v4;
    void *v5, *v6;
    uint32_t v7;
    uint64_t v8;
    uint8_t local_69;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    if (__builtin_expect(!!(a1->f0xa9_8 != 1), 1)) {
        return;
    }
    v1 = (struct s_1405aa750_32 *)a1->f0x0_64;
    v2 = (struct s_1405aa750_33 *)a1->f0x88_64;
    v3 = (struct s_1405aa750_34 *)sub_144dd79f0(v1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_1405aa8e0(v1, ((struct s_1403e5eb0_0 *)(v3))) == 0), 0)) {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)(((char *)(sub_144fbbe70(v2->f0x9c_32))) + 64) + 228),   &v4);
        if (0.0f > as_f32((uint32_t)v4)) {
            v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (0.5f > as_f32((uint32_t)v4)) {
            a1->f0x94_32 = 23;
            v5 = (void *)v3->f0x11e8_64;
            if (v5 == NULL) {
                return;
            }
            *(uint8_t *)(((char *)(v5)) + 643) = 1;
            return;
        }
    }
    if ((uint8_t)sub_1405aae40(a1, v2) == 0) {
        local_69 = 0;
        local_48 = 0;
        local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_68, local_58);
        sub_1405b1f30(v2, *(uint32_u *)(a1->f0x0_64 + 156), local_58, &local_48, ((uint64_t)(&local_69)));
        sub_1456cb650(v2, ((struct s_1400016d0_33 *)(a1->f0x0_64)));
        v6 = (void *)v3->f0x11e8_64;
        if (v6 == NULL) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1456cb910(a1, v2) == 0), 0)) {
            v8 = 649;
            v7 = 13;
        } else {
            *(uint8_t *)(((char *)(v6)) + 648) = 1;
            v7 = 23;
            v8 = 643;
        }
        a1->f0x94_32 = v7;
        *(uint8_t *)(((char *)(v6)) + v8) = 1;
    } else {
        a1->f0x94_32 = 13;
    }
    return;
}

int8_t sub_1405aa8e0(struct s_140edba10_0 *a1, struct s_1453a7e30_0 *a2)
{
    if (a2 != NULL) {
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_1453a7e30(a2, 0))) + 144) & 0x10) != 0), 1)) {
            return 1;
        }
    }
    return sub_140edba10(a1);
}

int32_t sub_1405aa920(void *a1, uint32_t a2)
{
    struct s_144f02e30_0 *v1;
    uint64_t v2;
    struct s_1405aa920_32 *v3;
    uint128_t v4, v6, v7, v8, v9, v10;
    float v5;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1405aa920_32 *)sub_144f02e30(v1, 0);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = *(uint128_t *)(((char *)((void *)v3)) + 4640);
            v5 = v3->f0x1240_f32;
            local_58 = *(uint128_t *)(((char *)(a1)) + 112);
            sub_144dc3790(&local_58, &local_48);
            v6 = v_fsub32x4(local_48, v4);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v2 = (uint32_t)(v_fcmp_uge32x4(0x40000000, (uint128_t)as_u32(v5)) & v_fcmp_olt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9), (uint128_t)as_u32(v5 + -0.25f)));
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1405aaa20(struct class_1466d7820 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1405aaa20_32 *v1;
    uint128_t v2, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v25, v26, v27, v28,
        v33, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    void *v3, *v6, *v22;
    uint32_t v4, v24, v31, v35;
    struct s_1405aaa20_33 *v5;
    struct s_1405aaa20_34 *v7;
    struct s_1405aaa20_35 *v23;
    bool v29;
    struct s_140066b50_0 *v30;
    uint64_t v32, v41;
    struct s_1405aaa20_36 *v34;
    uint128_t local_c8;

    v1 = (struct s_1405aaa20_32 *)a1->f0x10_64;
    v2 = *(uint128_t *)a2;
    v3 = (void *)a6;
    v4 = v1->f0x9c_32;
    v5 = (struct s_1405aaa20_33 *)sub_144dd79f0(v4);
    v6 = (void *)sub_144d9f7c0(v4);
    v7 = (struct s_1405aaa20_34 *)v5->f0x11e8_64;
    v8 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v2), u128(0x3f800000, 0x0));
    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(v4) != 0), 0)) {
        if (v7 != NULL) {
            if (((uint32_t)v7->f0x28e1_16 & 0x180) != 0) goto L_b1;
        }
        v13 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        *(uint128_t *)v3 = v18;
        v19 = v_shuffle32x4(v_fmul32x4(v12, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        *(uint128_t *)a4 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v21 = u128(0x3e322d0e3e322d0e, 0x3e322d0e3e322d0e);
        v22 = (void *)a5;
        *(uint128_t *)v22 = v21;
        return;
    }
L_b1:
    if (v6 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1450b03d0(v4) == 0), 1)) {
            if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(((char *)(v6)) + 8144))) != 0) {
                v23 = (struct s_1405aaa20_35 *)sub_140913aa0(a1);
                if (v23 == NULL || v23->f0x2d0_8 != 1) {
                    v24 = 0x3f51eb85;
                    v25 = 0x3ecccccd;
                    v26 = 0x3f800000;
                    v27 = 0x3f051eb8;
                } else {
                    v25 = v23->f0x2e0_32;
                    v26 = v23->f0x2e4_32;
                    v28 = cosf(0.017453292f * v23->f0x2e8_f32);
                    v27 = cosf(0.017453292f * v23->f0x2ec_f32);
                    v24 = v28;
                }
                v29 = (uint8_t)sub_140281150(v1, ((struct s_140280e60_34 *)(v7)), 0) == 0;
                if (!v29) {
                    v24 = 0x3f333333;
                }
                if (!v29) {
                    v27 = 0x3ea66666;
                }
                v30 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v1->f0x9c_32))));
                v31 = (uint32_t)sub_1402648b0(v30, 0x6e2a4a53);
                if (v31 == 4096) {
                    v32 = sub_144edcb40(v30);
                    v22 = (void *)a5;
                    if (__builtin_expect(!!((uint8_t)v32 != 0), 1)) {
                        v33 = *(uint128_t *)(((char *)(v6)) + 0x2910);
                        goto L_b14;
                    }
                } else {
                    v22 = (void *)a5;
                    if (v31 > 4) {
                        v33 = *(uint128_t *)(((char *)(v6)) + 0x2910);
                        goto L_b14;
                    }
                    if (!(((uint32_t)22 >> (v31 & 0x1f)) & 1)) {
                        v33 = *(uint128_t *)(((char *)(v6)) + 0x2910);
                        goto L_b14;
                    }
                }
                v34 = (struct s_1405aaa20_36 *)sub_144ecfea0(v6);
                local_c8 = *(uint128_t *)v34;
                v35 = v34->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v35, 1,   &v36);
                v37 = cosf(v36);
                v38 = as_u128(sinf(v36)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v33 = v_shuffle32x4(v_shuffle32x4(v38, v37, 0, 4, -1, -1), v38, 0, 1, -1, 4);
            L_b14:
                *(uint128_t *)v3 = v33;
                v39 = v_shuffle32x4(v_fmul32x4(v12, v33), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                *(uint128_t *)a4 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                *(uint128_t *)v22 = v_shuffle32x4((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0);
                v41 = sub_144e6ea40(v1->f0x9c_32);
                if (__builtin_expect(!!(v41 != 0), 1)) {
                    if ((uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v41))))), 0x6e2a4a53) == 4096) {
                        return;
                    }
                }
                v42 = (uint32_t)sub_14541e760(*(uint32_u *)a3, v25, v26, v27, v24, 0);
                v21 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                *(uint128_t *)v22 = v21;
                return;
            }
        }
    }
    v43 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
    *(uint128_t *)v3 = v48;
    v49 = v_shuffle32x4(v_fmul32x4(v12, v48), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    *(uint128_t *)a4 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v21 = u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4);
    v22 = (void *)a5;
    *(uint128_t *)v22 = v21;
    return;
}

int32_t sub_1405aae40(void *a1, struct s_1405aae40_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_1405aae40_34 *v3;
    void *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(((char *)(sub_144fbbe70(v2))) + 64) + 32) != 1), 0)) {
        if (*(uint16_u *)(*(uint64_u *)(((char *)(sub_144fbbe70(v2))) + 64) + 32) != 3) {
            return v1;
        }
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v4 = *(ptr_u *)(sub_144dd79f0(v3->f0x9c_32) + 4584);
    if (v4 != NULL) {
        if ((uint8_t)sub_1405b2fe0(((struct s_1405b2fe0_0 *)(((char *)(v4)) + 384)), v3, ((char *)(a1)) + 16, a2) != 0) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_1405aaed0(struct s_1405aaed0_0 *a1)
{
    struct s_144f412b0_0 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    float v10, v21, v22;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];

    if (a1->f0xa3_8 != 1) {
        return 0;
    }
    v1 = (struct s_144f412b0_0 *)a1->f0x88_64;
    if (v1 == NULL) {
        return 0;
    }
    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_a8, &local_88);
    v2 = (void *)a1->f0x0_64;
    local_b8 = *(uint128_t *)(((char *)(v2)) + 112);
    sub_144dc3790(&local_b8, &local_98);
    v3 = local_88;
    v4 = *(uint128_t *)(((char *)(v2)) + 80);
    v5 = local_98;
    *(uint64_u *)local_78 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_78[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_78[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_78[24] = 0xff7fffffff7fffff;
    sub_144f412b0(v1, local_78);
    v7 = *(uint128_t *)&local_78[16];
    v6 = *(uint128_t *)local_78;
    v8 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v6, v7), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v7, v6), v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v9 = v_fmul32x4(v8, v8);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (4.0f >= v10) {
        v11 = v_fsub32x4(v3, v5);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11));
        v21 = f32_fma(v10, 0.33333334f, -0.33333334f);
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        if (v22 >= as_f32((uint32_t)v_select32x4(insert128(0x3eaaaaab, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3e53f7d0, as_u32(f32_fma(f32_min_x86(1.0f, v21), 0.20700002f, 0.5f)), 0, 32))) && 1.0f > v22) {
            return 1;
        }
    }
    return 0;
}

int8_t class_14641c040::vf4()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14074f4f0(*(uint32_u *)(this->f0x58_64 + 156))));
    if (v1 != 0) {
        sub_140dd2c90(((void *)(v1)));
    }
    return v1 != 0;
}

int8_t sub_1405ab100(struct s_1405ab100_0 *a1, struct s_1405ab100_1 *a2)
{
    struct s_1405ab100_32 *v1;
    uint64_t v2;
    uint8_t v3;
    float v4, v6;
    uint128_t v5;

    v1 = (struct s_1405ab100_32 *)a2->f0x11e8_64;
    if (__builtin_expect(!!(a2->f0x440_8 == 0), 1)) {
        v2 = sub_1453c37c0(*(uint32_u *)(a1->f0x0_64 + 156));
        v3 = (a1->f0xaf_8 ^ 1) | a2->f0x442_8;
        if (__builtin_expect(!!((((uint8_t)v2 ^ 1) | v3) != 1), 0)) {
            v4 = 1.0f;
            goto L_b7;
        }
        if (__builtin_expect(!!(v3 != 1), 0)) {
            v4 = 0.8f;
            goto L_b7;
        }
    }
    if (v1 != NULL) {
        if (v1->f0x2770_8 != 0) {
            v4 = 10.0f;
            goto L_b7;
        }
        if (a1->f0xa1_8 == 1) {
            ((void * (*)(FD_ANYARGS))sub_1454190d0)(a1->f0x0_64, ((char *)((void *)v1)) + 0x28b0,   &v5);
            v4 = as_f32((uint32_t)v_select32x4(insert128(0x3fc020c5, (uint32_t)-(int32_t)(1.501f < as_f32((uint32_t)v5)), 0, 32), u128(0x3fa666663fa66666, 0x3fa666663fa66666), u128(0x4060000040600000, 0x4060000040600000)));
            goto L_b7;
        }
    }
    if (__builtin_expect(!!(a1->f0xc0_f32 > 0.0f && a1->f0xa7_8 != 1), 0)) {
        v4 = 4.0f;
    } else {
        v4 = 7.0f;
    }
L_b7:
    v6 = a1->f0x20_f32;
    if (v6 > v4) {
        a1->f0x94_32 = 3;
    }
    return v6 > v4;
}

int32_t sub_1405ab220(struct s_1405ab220_0 *a1, struct s_1453110b0_0 *a2, struct s_1405ab220_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rdi;
    float v1, v38, v40, v41;
    uint128_t v2, v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39;
    uint64_t v5;
    void *v6, *v7, *v23;
    struct s_144e40a00_0 *v26;
    uint8_t local_13c[4];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = as_f32(a5);
    local_118 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_118, &local_138);
    if (__builtin_expect(!!(*(float_u *)&g_14a94ff18 > v1), 0)) {
        local_128 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_128, &local_b8);
        v2 = v_fsub32x4(local_138, local_b8);
        rdi = ((uint64_t)&local_b8 & 0xffffffffffffff00) | 1;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > v1 * v1) {
            return rdi;
        }
    }
    v5 = sub_14505a9f0(a3->f0x9c_32);
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
        return rdi;
    }
    if (((uint64_t)(sub_1450b03f0(a1->f0x9c_32))) == (uint64_t)a3) {
        return rdi;
    }
    if ((uint8_t)sub_144ee7100(a3) != 0) {
        return rdi;
    }
    v6 = (void *)a7;
    v7 = (void *)a6;
    local_e8 = u128(0x40a0000040a00000, 0x40a0000040a00000);
    local_f8 = *(uint128_t *)a4;
    sub_1453110b0(a2, &local_f8, &local_e8, &local_c8, ((uint64_t)(local_d8)), ((uint64_t)(local_13c)), 0, 0xffffffff, 0, 0, 0, 0, 0, 0);
    rdi = ((uint64_t)&local_c8 & 0xffffffffffffff00) | 1;
    *(uint128_t *)v6 = v_fsub32x4(local_c8, *(uint128_u *)a4);
    *(uint8_t *)v7 = 0;
    v8 = v_fsub32x4(local_138, *(uint128_u *)a4);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 5625.0f) {
        return rdi;
    }
    v11 = *(uint128_t *)v6;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    v17 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v16);
    v18 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
    v19 = v_shuffle32x4(v17, v17, 1, 0, 7, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v19, v18), v_fadd32x4(v18, v19), 0, 4, 1, 5), v16, 2, 1, 6, 7), v8), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if (f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22)) > 12.0f) {
        return rdi;
    }
    v23 = (void *)a8;
    v24 = v_shuffle32x4(v_fmul32x4(v16, v8), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    *(uint32_u *)v23 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v26 = (struct s_144e40a00_0 *)sub_1450bb780(a3->f0x9c_32);
    if (v26 == NULL) {
        v27 = 0;
    } else {
        sub_144e40a00(v26, &local_108);
        v27 = local_108;
        rdi = (uint64_t)&local_108;
    }
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if (0.040000003f > as_f32((uint32_t)v30)) {
        v31 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
    }
    v36 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
    *(uint8_t *)v7 = v38 > 0.0f;
    if (!(v38 > 0.0f)) {
        if (-7.0f >= *(float_u *)v23) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            return rdi;
        }
    } else {
        v39 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.040000003f), 0, 32), u128(0x41a0000041a00000, 0x41a0000041a00000), u128(0x40e0000040e00000, 0x40e0000040e00000));
        v40 = *(float_u *)v23;
        if (0.040000003f > as_f32((uint32_t)v30)) {
            v41 = -12.0f;
        } else {
            v41 = -55.0f;
        }
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (v40 > as_f32((uint32_t)v39) || v41 > v40) {
            return rdi;
        }
    }
    rdi = 0;
    return rdi;
}

int32_t sub_1405ab720(struct class_1466d7820 *a1, struct s_1405ab720_1 *a2)
{
    struct s_1405ab720_33 *v1;
    struct s_1405ab720_34 *v2;
    int32_t v3;
    struct s_1405ab720_35 *v4;
    uint32_t v5;
    bool v6, v7;
    uint8_t v8;
    struct s_1405ab720_36 *v9;
    uint64_t v10, v11, v13, v14, v16;
    struct s_1405ab720_37 *v12;
    struct s_1405ab720_41 *v15;
    uint8_t local_31;

    v1 = (struct s_1405ab720_33 *)sub_144dd79f0(a2->f0x9c_32);
    sub_1405aba70(((struct s_1403e5eb0_0 *)(v1)));
    v2 = (struct s_1405ab720_34 *)v1->f0x13b0_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    } else {
        v3 = a1->f0x250_32;
        if (v3 >= 0 && v3 < (int32_t)v2->f0x14_32) {
            v4 = (struct s_1405ab720_35 *)sub_14090a820(v2, (uint32_t)v3);
            if (v4 != NULL) {
                v5 = v4->f0x8_32;
                v6 = v5 == 4;
                if (v6) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
                        return 2;
                    }
                }
                v7 = v5 != 4;
                sub_140f1af80(&local_31, ((struct class_1463fa7c0 *)(a1)), v7);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 27))(v4, a1, v7)   != 0) {
                    sub_1405abab0(a1, a2);
                }
                v8 = *(uint16_u *)(((char *)((void *)v2)) + ((uint64_t)a1->f0x250_32 << 6) + 74);
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 2))(v4)   == 0), 1)) {
                    if (a1->f0x68_32 != 0) {
                        v9 = (struct s_1405ab720_36 *)a1->f0x20_64;
                        if (v9 != NULL) {
                            if ((a1->f0xca_8 & 1) == 0) goto L_1405ab803;
                            if ((v9->f0xd0_32 & 0x7ff) == 51 && v9->f0x24c_8 == 1) {
                                if (2.0f > a1->f0xd4_f32) {
                                    sub_140f1af60(local_31);
                                    return 0;
                                }
                            }
                        }
                    }
                    if (__builtin_expect(!!(v6), 0)) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, 1)   == 0) goto L_b48;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 28))(v4)   != 0) {
                        v10 = 4;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
                        sub_140f1af60(local_31);
                        return 0;
                    }
                    v11 = 0;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
                    sub_140f1af60(local_31);
                    return 0;
                }
            L_1405ab803:
                if (!v6) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 22))(v4)   != 0) {
                        v12 = (struct s_1405ab720_37 *)sub_144f12500(a2->f0x9c_32);
                        if (v12 != NULL) {
                            v12->f0x218_8 = v12->f0x218_8 | 0x40;
                        }
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, 1)   != 0) {
                        v13 = 0;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
                        sub_140f1af60(local_31);
                        return 0;
                    }
                    if ((v8 & 8) != 0) {
                        if ((*(uint8_t *)(sub_144fa1860(a2->f0x9c_32) + 3648) & 0x10) != 0) {
                            sub_140f1af60(local_31);
                            return 0;
                        }
                        if (!(a1->f0xd4_f32 > 3.0f)) {
                            sub_140f1af60(local_31);
                            return 0;
                        }
                        v14 = 0;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
                        sub_140f1af60(local_31);
                        return 0;
                    }
                    if ((v8 & 0x40) == 0) {
                        sub_140f1af60(local_31);
                        return 0;
                    }
                    v15 = (struct s_1405ab720_41 *)v1->f0x11e8_64;
                    if (v15 == NULL || v15->f0x2a70_8 != 1 || ((int32_t)v15->f0x2a20_32 >= 0 && v15->f0x2a28_8 != 1)) {
                        sub_140f1af60(local_31);
                        return 0;
                    }
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v15)) + 0x2a30))) & 7) != 0 && (int32_t)v15->f0x2a4c_32 >= 0 && (int32_t)v15->f0x2a44_32 >= 0 && v15->f0x2a50_8 != 1) {
                        sub_140f1af60(local_31);
                        return 0;
                    }
                    if ((uint8_t)sub_140528a10(((struct class_1462e6510 *)(a2))) != 0) {
                        sub_140f1af60(local_31);
                        return 0;
                    }
                    sub_1405aed50(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0.0);
                    sub_140f1af60(local_31);
                    return 0;
                }
            L_b48:
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 12))(v4)   == 0) {
                    sub_140f1af60(local_31);
                    return 0;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, 1)   == 0) {
                    sub_140f1af60(local_31);
                    return 0;
                }
                v16 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
                sub_140f1af60(local_31);
                return 0;
            }
        }
        sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        sub_144ecf9b0();
    }
    return 0;
}

int8_t class_14641cad0::vf27()
{
    return this->f0x21_8;
}

int32_t class_14641bf50::vf8()
{
    uint64_t v1;

    v1 = ((uint64_t)(((char *)(sub_144e371c0(*(uint32_u *)(this->f0x18_64 + 156)))) + 20));
    *(uint8_t *)v1 = *(uint8_t *)v1 | 4;
    return 0;
}

void sub_1405aba70(struct s_1405aba70_0 *a1)
{
    sub_140907530(a1);
    if (__builtin_expect(!!((a1->f0x1460_8 & 1) == 0), 0)) {
        return;
    }
    sub_1409071c0(a1, ((void *)(a1->f0x8_64 & 0xfffffffffffffff0))); return;
}

void sub_1405abab0(struct class_1466d7820 *a1, struct s_1405abab0_1 *a2)
{
    uint32_t v1, v3;
    struct s_1405abab0_33 *v2;
    struct s_1405abab0_34 *v4;

    v1 = a2->f0x9c_32;
    v2 = ((struct s_1405abab0_33 *)(*(ptr_u *)(sub_144dd79f0(v1) + 4584)));
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x108_8 = v2->f0x108_8 & 0xf3;
        *(uint128_t *)(((char *)((void *)v2)) + 224) = 0;
        v2->f0xf0_64 = 0xffffffffffffffff;
        v2->f0xfc_32 = 0;
        v2->f0xf8_16 = 0;
        v2->f0xfa_8 = 1;
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_1405abab0_34 *)sub_144d9f7c0(v3);
    if (__builtin_expect(!!(v4 == NULL || v4->f0x1610_64 != (uint64_t)a1), 1)) {
        return;
    }
    sub_14004f4b0(v4); return;
}

int32_t class_14641c040::vf8()
{
    uint64_t v1;

    v1 = ((uint64_t)(((char *)(sub_144e371c0(*(uint32_u *)(this->f0x58_64 + 156)))) + 20));
    *(uint8_t *)v1 = *(uint8_t *)v1 | 4;
    return 0;
}

void sub_1405abb60(struct s_1405abb60_0 *a1, struct s_1405abb60_1 *a2, float a3)
{
    uint128_t v1;
    float v2, v7, v9, v10, v11, v12, v13;
    int32_t v3, v6, v8;
    struct s_1405abb60_32 *v4;
    struct s_1405abb60_33 *v5;
    uint32_t local_38;
    uint32_t local_34;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0xc_f32 = a3;
    if (__builtin_expect(!!((uint8_t)sub_1401ef030(a2->f0x9c_32, 0, 0) == 0), 0)) {
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v1);
        v2 = as_f32((uint32_t)v1);
        a1->f0x10_f32 = v2;
    } else {
        v3 = a2->f0x9c_32;
        v4 = (struct s_1405abb60_32 *)sub_144dd79f0(v3);
        if (v4 != NULL) {
            v5 = (struct s_1405abb60_33 *)v4->f0x11e8_64;
            if (v5 != NULL) {
                v6 = v5->f0x28b8_32;
                if (v6 == 0) {
                    v7 = as_f32((uint32_t)sub_144e2eab0(v3, v5->f0x28b0_32, 0));
                    a1->f0x10_f32 = v7;
                } else if (v6 == 1) {
                    v8 = v5->f0x28bc_32;
                    if (v8 - 1 > 3) {
                        v9 = 0.0f;
                        a1->f0x10_f32 = v9;
                    } else {
                        local_38 = 0;
                        local_34 = 0;
                        sub_144e2e330(v3, v8, &local_34, &local_38, 0);
                        v10 = as_f32(local_34);
                        v11 = f32_fma(as_f32(local_38) - v10, v5->f0x28b0_f32, v10);
                        a1->f0x10_f32 = v11;
                    }
                } else if (v6 != 2) {
                    v12 = 0.0f;
                    a1->f0x10_f32 = v12;
                } else {
                    v13 = v5->f0x28b0_f32;
                    a1->f0x10_f32 = v13;
                }
            }
        }
    }
    a1->f0x14_f32 = a1->f0x10_f32 * a1->f0xc_f32;
    a1->f0x8_32 = (uint32_t)sub_14202b000(a2);
    return;
}

int32_t sub_1405abc80(struct class_1466d7820 *a1, struct s_14090a820_0 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1405abc80_32 *v1;
    int64_t v2;
    struct s_1405abc80_33 *v3;
    struct s_1405abc80_34 *v4;
    void *v5;
    bool v6, v10;
    uint64_t v7, v8, v9, v16;
    uint8_t v11, v21;
    struct s_1405abc80_35 *v12;
    uint128_t v13, v14, v15, v17, v18, v20;
    float v19;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1405abc80_32 *)a1->f0x10_64;
    v2 = a3;
    v3 = (struct s_1405abc80_33 *)sub_144dd79f0(v1->f0x9c_32);
    v4 = (struct s_1405abc80_34 *)v3->f0x11e8_64;
    local_8c = a3;
    v5 = (void *)sub_14090a820(a2, a3);
    v6 = v5 == NULL;
    if (__builtin_expect(!!(v6), 0)) {
        v7 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 24))(v5, v2)   != 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 16))(v5)   != 0) {
            if (__builtin_expect(!!((uint8_t)sub_144f8be40(v1->f0x9c_32, 0, 0) != 0), 1)) {
                return 0;
            }
            if ((uint8_t)sub_145204f00(v1, 0, 0, 0, 0, 0) != 0) {
                return 0;
            }
            v2 = 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 17))(v5)   != 0) {
            if ((uint8_t)sub_144ead8e0(v1, 1) != 0) {
                return 0;
            }
            if ((uint8_t)sub_140d67640(v1) != 0) {
                return 0;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 18))(v5)   == 0) {
            v7 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        } else {
            v8 = sub_144eb1320(v1->f0x9c_32);
            v7 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
            if ((uint8_t)v8 != 0) {
                return v7;
            }
        }
    }
    if ((uint8_t)a4 != 0) {
        return v7;
    }
    v9 = sub_144dc06c0(v3->f0x1634_32);
    v7 = (v7 & 0xffffffffffffff00) | 1;
    if ((uint32_t)v9 < 250) {
        return v7;
    }
    v10 = v4 == NULL;
    if (__builtin_expect(!!(!v10 && v4->f0x158_16 != 0xffff), 0)) {
        v11 = *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)local_8c << 6) + 74);
        if ((v11 & 0x10) == 0) {
            if ((v11 & 3) == 0) {
                return v7;
            }
            v12 = (struct s_1405abc80_35 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v12 == NULL || (v12->f0x1610_64 != (uint64_t)a1 && v4->f0x2b98_8 != 1)) {
                return v7;
            }
            sub_14004f4b0(v12);
            return v7;
        }
    }
    if (v6) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 19))(v5)   == 0), 0)) {
        v13 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)local_8c << 6) + 44);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    } else {
        v15 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 23))(v5);
        v14 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    }
    if (v10) {
        return 0;
    }
    if ((v_fcmp_uge32x4(*(uint128_t *)(((char *)((void *)v4)) + 96), v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v16 = (uint64_t)local_8c << 6;
    v17 = *(uint128_t *)(((char *)((void *)a2)) + v16 + 32);
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, &local_78);
    v18 = v_fsub32x4(v17, local_78);
    v19 = as_f32((uint32_t)v14) + 0.25f;
    v20 = v_fmul32x4(v18, v18);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > v19 * v19) {
        return 0;
    }
    v21 = *(uint32_u *)(((char *)((void *)a2)) + 32 + v16 + 24);
    if (__builtin_expect(!!((v21 & 0x20) == 0), 0)) {
        if ((v21 & 0x10) == 0) {
            return v7;
        }
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 20))(v5, &local_78)   == 0) {
            return v7;
        }
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 21))(v5)   != 0), 0)) {
            return v7;
        }
    }
    v3->f0x14_8 = v3->f0x14_8 | 8;
    return 0;
}

uint64_t class_14641c310::vf23()
{
    return sub_1405abf70(((struct s_1405abf70_0 *)(this->f0x28_64)), this->f0x100_32 == 0);
}

uint128_t sub_1405abf70(struct s_1405abf70_0 *a1, uint8_t a2)
{
    struct s_1405abf70_33 *v1;
    uint128_t v2, v7;
    float v3, v6, v8, v9, v10, v11, v12;
    uint64_t v4;
    uint8_t v5;

    v1 = ((struct s_1405abf70_33 *)(*(ptr_u *)(sub_144dd79f0(a1->f0x9c_32) + 4584)));
    if (v1 == NULL) {
        return 0x3fc00000;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (v1->f0x264_8 != 1) {
            v2 = 0x3fc00000;
        } else if (v1->f0x280_8 == 0) {
            v3 = v1->f0x1c0_f32 * 0.5f;
            v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v3)), 0, 32));
        } else {
            v2 = 0x40600000;
        }
    } else {
        v4 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
        v5 = v1->f0x264_8;
        if ((uint8_t)v4 != 0) {
            if (__builtin_expect(!!((v5 & 1) != 0), 0)) {
                if (__builtin_expect(!!(v1->f0x26d_8 != 1 || (v6 = v1->f0x250_f32, !(0.4f > f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)))), 0)) {
                    v7 = 0x40000000;
                    goto L_b7;
                }
                return 0x40d00000;
            }
        }
        if ((v5 & 1) != 0 || v1->f0x27e_8 != 1 || (v8 = v1->f0x250_f32, !(f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8) > 0.2f))) {
            v7 = 0x40000000;
        } else {
            v9 = v1->f0x1c0_f32;
            v7 = v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(2.0f < v9), 0, 32), (uint128_t)as_u32(v9 * 1.75f), u128(0x4000000040000000, 0x4000000040000000));
        }
    L_b7:
        v10 = v1->f0x23c_f32 - v1->f0x238_f32;
        if (!(0.01f > f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10))) {
            if (v1->f0x267_8 == 1) {
                v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) + v1->f0x1c0_f32), 0, 32);
            }
            return insert128(v7, as_u32(as_f32((uint32_t)v7) + 1.5f), 0, 32);
        }
        v11 = v1->f0x250_f32;
        if (!(0.2f > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11))) {
            if (v1->f0x267_8 == 1) {
                v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) + v1->f0x1c0_f32), 0, 32);
            }
            return insert128(v7, as_u32(as_f32((uint32_t)v7) + 1.5f), 0, 32);
        }
        if (v1->f0x26a_8 != 1 || (v12 = v1->f0x260_f32, 0.2f > f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12))) {
            v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) + v1->f0x1c0_f32), 0, 32);
        }
        if (v1->f0x267_8 == 1) {
            v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) + v1->f0x1c0_f32), 0, 32);
        }
        v2 = insert128(v7, as_u32(as_f32((uint32_t)v7) + 1.5f), 0, 32);
    }
    return v2;
}

uint64_t class_14641bf50::vf23()
{
    struct s_1405ac180_33 *v1;
    uint32_t v2;
    uint128_t local_18;

    if (__builtin_expect(!!(this->f0x5c_8 == 1), 0)) {
        v1 = (struct s_1405ac180_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x18_64 + 156));
    } else {
        v2 = *(uint32_u *)(this->f0x18_64 + 156);
        local_18 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 64), *(uint128_u *)(((char *)((void *)this)) + 48));
        v1 = (struct s_1405ac180_33 *)sub_1405ac1f0(v2, &local_18);
    }
    return (uint64_t)v1;
}

uint64_t sub_1405ac1f0(uint32_t a1, void *a2)
{
    uint128_t v1, v2, v9, v11, v12;
    struct s_1405ac1f0_32 *v3;
    uint32_t v4;
    struct s_1405ac1f0_33 *v5;
    struct s_1405ac1f0_34 *v6;
    float v7, v8, v10;
    uint64_t v13;

    v1 = *(uint128_t *)a2;
    v2 = sub_1406d8a90(a1);
    v3 = (struct s_1405ac1f0_32 *)sub_144d9f7c0(a1);
    if (v3 == NULL) {
        v4 = 0x3f400000;
    } else {
        v4 = v_select32x4(insert128(0x3fc020c5, (uint32_t)-(int32_t)!(1.501f <= v3->f0x14a0_f32), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), u128(0x3fc000003fc00000, 0x3fc000003fc00000));
    }
    v5 = (struct s_1405ac1f0_33 *)sub_145238d70(a1);
    if (__builtin_expect(!!(v5 != NULL && v5->f0x58_32 != -1 && v5->f0x5c_32 != 0xffff), 0)) {
        if ((int8_t)v5->f0x74_8 < 0) {
            if ((uint8_t)sub_144f874e0(a1) == 0) {
                v4 = 0x3fc00000;
            }
        }
    }
    v6 = (struct s_1405ac1f0_34 *)sub_144fa1860(a1);
    if (v6 != NULL && (v6->f0xe59_8 & 0x10) != 0) {
        v4 = 0x3fc00000;
    }
    v7 = as_f32((uint32_t)as_u128(atan2f(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v1, v1, 1, 1, 3, 3)))) - as_f32((uint32_t)v2);
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v9 = fmodf(v8 + v7, 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
    v12 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    ((float (*)(FD_ANYARGS))sub_14541e760)(insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v11))), 0, 32), 0.1f, 0.785f, 0.45f, v4, 1,   &v13);
    return v13;
}

void sub_1405ac370(struct class_1466d7820 *a1)
{
    struct s_1405ac370_32 *v1;
    struct s_1405ac370_34 *v2;
    uint32_t v3;
    void *v4, *v5;
    uint64_t v6;
    struct s_1405ac370_35 *v7;
    v256_t v8, v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26;
    struct s_1405ac370_36 *v24, *v25;
    int32_t v27, v29;
    uint8_t v28, v30;
    struct s_1405ac370_37 *v31;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[20];
    uint8_t local_148[224];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1405ac370_32 *)a1->f0x10_64;
    v2 = ((struct s_1405ac370_34 *)(*(ptr_u *)(sub_144dd79f0(v1->f0x9c_32) + 4584)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_144ecf9b0();
        return;
    }
    a1->f0x257_8 = 0;
    if (__builtin_expect(!!(a1->f0x210_8 == 1), 0)) {
        v3 = v2->f0xf4_32;
    } else {
        v3 = 0xffffffff;
    }
    a1->f0x214_32 = v3;
    v4 = ((char *)((void *)v1)) + 112;
    local_188 = *(uint128_t *)v4;
    sub_144dc3790(&local_188, local_168);
    v5 = ((char *)((void *)a1)) + 512;
    *(uint128_t *)v5 = *(uint128_t *)local_168;
    a1->f0x218_32 = 0;
    *(ptr_u *)local_168 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_148)));
    *(ptr_u *)local_168 = (void *)&g_1466e16d8;
    *(uint8_t *)&local_148[176] = 0;
    *(uint32_u *)&local_148[180] = 0x3f800000;
    *(uint8_t *)&local_148[192] = 0;
    *(uint64_u *)&local_148[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_148[216] = 0x4234000041a00000;
    *(uint32_u *)&local_168[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_148)));
    v6 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_148[112] = 0;
    *(uint64_u *)&local_148[136] = v6;
    *(uint64_u *)&local_148[120] = 0;
    *(uint32_u *)&local_148[160] = 0xbf800000;
    *(uint32_u *)&local_148[152] = 0;
    *(uint8_t *)&local_148[176] = 0;
    *(uint8_t *)&local_148[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_168)), 1);
    sub_1405acbf0(a1, v5, ((char *)((void *)a1)) + 536, ((struct class_1466e16d8 *)(local_168)));
    v7 = (struct s_1405ac370_35 *)sub_1405ac7e0(a1);
    if (v7 != NULL) {
        v7->f0x200_32 = *(uint32_u *)&local_168[16];
        sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)v7)) + 528)), ((struct s_140792d60_1 *)(local_148)));
        v8 = *(v256_u *)&local_148[132];
        *(v256_u *)(((char *)((void *)v7)) + 640) = *(v256_u *)&local_148[112];
        *(v256_u *)(((char *)((void *)v7)) + 660) = v8;
        v9 = *(v256_u *)&local_148[192];
        *(v256_u *)(((char *)((void *)v7)) + 704) = *(v256_u *)&local_148[176];
        *(v256_u *)(((char *)((void *)v7)) + 720) = v9;
    }
    sub_1405ac930(a1, v1);
    local_198 = *(uint128_t *)v4;
    sub_144dc3790(&local_198, &local_178);
    v10 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v11 = *(uint128_t *)v5;
    v12 = v_fsub32x4(local_178, v11);
    v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v12), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000))), v16, v_fneg32x4(v16)), v10));
    *(uint128_t *)(((char *)((void *)a1)) + 480) = v21;
    v22 = v_shuffle32x4(v_fmul32x4(v21, v11), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    a1->f0x1ec_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)) ^ 0x80000000;
    sub_1405ac840(a1, v1);
    a1->f0x25c_32 = 0;
    a1->f0x22c_32 = 0;
    a1->f0x220_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x260_32 = 0;
    v2->f0x28e2_8 = v2->f0x28e2_8 & 0xfe;
    a1->f0x2ea_16 = 256;
    v2->f0x276b_8 = 1;
    v2->f0x8d0_32 = 0;
    v2->f0x8d4_8 = 0;
    v24 = (struct s_1405ac370_36 *)sub_144d9f7c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v24 != NULL), 0)) {
        v25 = (struct s_1405ac370_36 *)sub_144eada10(v1);
        if ((uint8_t)(uint64_t)v25 != 0) {
            v24->f0x165c_32 = 0;
            v24->f0x1708_8 = v24->f0x1708_8 | 0x20;
            ((uint64_t (*)(FD_ANYARGS))sub_1405aed50)(a1->f0x10_64, 0.0,   &v24);
        } else {
            v24 = v25;
        }
    }
    if (__builtin_expect(!!((int32_t)v2->f0x2a20_32 > -1), 0)) {
        if (v2->f0x2a70_8 != 1 || v2->f0x2a28_8 != 1) goto L_b19;
        v26 = *(uint128_t *)(((char *)((void *)v2)) + 0x2a30);
        v27 = v2->f0x2a4c_32;
        v28 = 1;
    } else {
        v26 = *(uint128_t *)(((char *)((void *)v2)) + 0x2a30);
        v29 = v2->f0x2a4c_32;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) == 0 || v29 < 0) {
            v28 = 0;
        } else {
            v28 = (int32_t)v2->f0x2a44_32 > -1;
        }
        if (v2->f0x2a70_8 == 0) {
            v30 = 0;
            goto L_b16;
        }
        v27 = v29;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) != 0 && v27 >= 0 && (int32_t)v2->f0x2a44_32 >= 0) {
        v30 = v2->f0x2a50_8;
    L_b16:
        if (v30 == 0 && v28 == 0 && (a1->f0x2e8_8 & 1) == 0) {
            a1->f0x259_8 = 0;
            sub_144ecf9b0();
            return;
        }
    }
L_b19:
    v31 = (struct s_1405ac370_37 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v31 == NULL) {
        a1->f0x259_8 = 0;
    } else {
        v31->f0x62c1_8 = v31->f0x62c1_8 | 0x40;
        a1->f0x25a_8 = 1;
        a1->f0x259_8 = 0;
    }
    sub_144ecf9b0();
    return;
}

void *sub_1405ac7e0(struct class_1466d7820 *a1)
{
    struct s_1405ac7e0_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    v1 = (struct s_1405ac7e0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145418be0(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x68ba8060)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

void sub_1405ac840(struct class_1466d7820 *a1, struct s_1405ac840_1 *a2)
{
    void *v1;
    struct s_1405ac840_33 *v2;
    struct s_1405ac840_34 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12;
    float v13;

    v1 = ((char *)((void *)a1)) + 496;
    *(uint128_t *)v1 = 0;
    v2 = ((struct s_1405ac840_33 *)(*(ptr_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584)));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_1405ac840_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v5, v5, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)), *(uint128_u *)(((char *)((void *)a1)) + 512));
    v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(((char *)((void *)v3)) + 64)), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(((char *)((void *)v3)) + 80)), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(((char *)((void *)v3)) + 96)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v7, v8, 0, 2, 4, 6), v_shuffle32x4(v7, v8, 1, 3, 5, 7));
    *(uint128_t *)v1 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
    ((void (*)(FD_ANYARGS))sub_140913a60)(a1, a2,   &v12);
    if (f32_lessgreater(as_f32((uint32_t)v12), 40000.0f) || f32_unordered(as_f32((uint32_t)v12), 40000.0f)) {
        v13 = as_f32((uint32_t)v12) - as_f32((uint32_t)as_u128(atan2f(v3->f0x44_32, v3->f0x54_32)));
    } else {
        v13 = 40000.0f;
    }
    a1->f0x1fc_32 = as_u32(v13);
    return;
}

void sub_1405ac930(struct class_1466d7820 *a1, struct s_1405ac930_1 *a2)
{
    uint32_t v1, v5, v9, v12;
    uint128_t v2, v6, v10, v13, v14, v17, v20, v21, v24, v25;
    struct s_1405ac930_32 *v3;
    struct s_1405ac930_34 *v4;
    float v7, v11, v15, v16, v22, v23;
    struct s_1405ac930_33 *v8;
    struct s_1405ac930_36 *v18;
    bool v19;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1450b03d0(v1) != 0), 0)) {
        v2 = sub_140a00000(v1);
    } else {
        v3 = (struct s_1405ac930_32 *)sub_144d9f7c0(v1);
        if (v3 == NULL) {
            a1->f0x21c_32 = 0;
            return;
        }
        if (__builtin_expect(!!(a1->f0x225_8 == 1), 1)) {
            v4 = (struct s_1405ac930_34 *)sub_144ecfea0(v3);
            local_98 = *(uint128_t *)v4;
            v5 = v4->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v5, 1,   &v6);
            v7 = as_f32((uint32_t)v6) - v3->f0x1510_f32;
            v2 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + 3.1415927f), insert128(v6, as_u32(v7), 0, 32), insert128(v6, as_u32(v7 + 6.2831855f), 0, 32)), insert128(v6, as_u32(v7 + -6.2831855f), 0, 32));
        } else {
            v8 = (struct s_1405ac930_33 *)sub_145033e90(v3);
            local_78 = *(uint128_t *)v8;
            v9 = v8->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v9, 0,   &v10);
            v11 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10) + 3.1415927f), v10, insert128(v10, as_u32(as_f32((uint32_t)v10) + 6.2831855f), 0, 32)), insert128(v10, as_u32(as_f32((uint32_t)v10) + -6.2831855f), 0, 32)));
            a1->f0x21c_f32 = v11;
            v12 = a2->f0x9c_32;
            if ((uint8_t)sub_144ed25d0(v12) == 0) {
                return;
            }
            local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_88, &local_68);
            v13 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 512), local_68);
            v14 = v_fmul32x4(v13, v13);
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
            v18 = ((struct s_1405ac930_36 *)(*(ptr_u *)(sub_144dd79f0(v12) + 4584)));
            v19 = v18 == NULL;
            if (v19) {
                v20 = 0x3f800000;
            } else if ((uint8_t)sub_145419860(v18->f0x2769_8, v18->f0x2774_32) != 0) {
                v20 = 0x40400000;
            } else {
                v20 = 0x3f800000;
            }
            if (!(as_f32((uint32_t)v17) > as_f32((uint32_t)v20))) {
                return;
            }
            v21 = atan2f(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v13, v13, 1, 1, 3, 3));
            v22 = v11 * 57.295776f;
            v23 = as_f32((uint32_t)v21) * 57.295776f;
            if (v19) {
                v24 = 0x40a00000;
            } else if ((uint8_t)sub_145419860(v18->f0x2769_8, v18->f0x2774_32) != 0) {
                v24 = 0x41200000;
            } else {
                v24 = 0x40a00000;
            }
            v25 = sub_14541e760(v17, v20, v24, v22, v23, 0);
            v2 = insert128(v25, as_u32(as_f32((uint32_t)v25) * 0.017453292f), 0, 32);
        }
    }
    a1->f0x21c_32 = v2;
    return;
}

void sub_1405acbf0(struct class_1466d7820 *a1, void *a2, void *a3, struct s_1405acbf0_3 *a4)
{
    struct s_1405acbf0_32 *v1;
    uint32_t v2, v8, v11, v20;
    struct s_1405acbf0_33 *v3;
    struct s_1405acbf0_34 *v4;
    struct s_1405acbf0_35 *v5;
    bool v6;
    uint128_t v7, v9, v12, v24, v25, v26, v27, v28;
    struct s_1405acbf0_36 *v10;
    float v13;
    uint64_t v14;
    void *v15, *v22;
    v256_t v16, v17, v18, v19, v29, v30;
    struct s_1450caf90_0 *v21;
    uint8_t v23;
    struct s_1450cb0e0_0 *v31;
    uint8_t local_235;
    uint8_t local_234[12];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[36];
    uint8_t local_1a8[324];
    uint8_t local_60[18];

    v1 = (struct s_1405acbf0_32 *)a1->f0x10_64;
    *(ptr_u *)&local_234[4] = a3;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1405acbf0_33 *)sub_144dd79f0(v2);
    v4 = (struct s_1405acbf0_34 *)v3->f0x11e8_64;
    local_235 = 0;
    v5 = (struct s_1405acbf0_35 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return;
    }
    v6 = v4 == NULL;
    if (!v6) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v4)) + 0x27a0);
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf140((uint64_t)(&v7));
    *(uint32_u *)*(uint64_u *)&local_234[4] = v7;
    v8 = v1->f0x9c_32;
    if ((uint8_t)sub_1450b03d0(v8) != 0) {
        v9 = sub_140a00000(v8);
    } else {
        v10 = (struct s_1405acbf0_36 *)sub_144ecfea0(v5);
        local_208 = *(uint128_t *)v10;
        v11 = v10->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_208, v11, 1,   &v12);
        v13 = as_f32((uint32_t)v12) - v5->f0x1510_f32;
        v9 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + 3.1415927f), insert128(v12, as_u32(v13), 0, 32), insert128(v12, as_u32(v13 + 6.2831855f), 0, 32)), insert128(v12, as_u32(v13 + -6.2831855f), 0, 32));
    }
    sub_1411f2b40(a4, v9);
    if (__builtin_expect(!!(v6), 1)) {
        return;
    }
    v14 = sub_1410f0c10(v4, ((struct s_14047f840_33 *)(v3->f0x13b0_64)), a4, ((void *)(*(uint64_u *)&local_234[4])), ((uint64_t)(a2)), ((uint64_t)(&local_235)), 0, 0);
    if (v4->f0x2a70_8 != 1) {
        return;
    }
    if ((int32_t)v4->f0x2a20_32 <= -1 || v4->f0x2a28_8 == 1) {
        v15 = ((char *)((void *)v4)) + 0x2a30;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v15)) & 7) != 0) {
            if ((int32_t)v4->f0x2a4c_32 >= 0 && (int32_t)v4->f0x2a44_32 >= 0 && v4->f0x2a50_8 != 1) {
                return;
            }
        }
        if ((v4->f0x108_8 & 8) != 0) {
            return;
        }
        *(ptr_u *)&local_1d8[16] = (void *)&g_1466e16e8;
        *(uint32_u *)&local_1d8[32] = v4->f0x2920_32;
        sub_1411e4d50(((struct class_1464029b0 *)(local_1a8)), ((struct s_1411e4d50_1 *)(((char *)((void *)v4)) + 0x2930)));
        v16 = *(v256_u *)(((char *)((void *)v4)) + 0x29b4);
        *(v256_u *)&local_1a8[112] = *(v256_u *)(((char *)((void *)v4)) + 0x29a0);
        *(v256_u *)&local_1a8[132] = v16;
        *(ptr_u *)&local_1d8[16] = (void *)&g_1466e16d8;
        v17 = *(v256_u *)(((char *)((void *)v4)) + 0x29e0);
        *(v256_u *)&local_1a8[192] = *(v256_u *)(((char *)((void *)v4)) + 0x29f0);
        *(v256_u *)&local_1a8[176] = v17;
        v18 = *(v256_u *)v15;
        v19 = *(v256_u *)&v4->f0x2a50_8;
        *(v256_u *)&local_1a8[224] = *(v256_u *)(((char *)((void *)v4)) + 0x2a10);
        *(v256_u *)&local_1a8[256] = v18;
        v20 = v4->f0x2a70_32;
        *(v256_u *)&local_1a8[288] = v19;
        *(uint32_u *)&local_1a8[320] = v20;
        v21 = (struct s_1450caf90_0 *)v4->f0x2a78_64;
        *(ptr_u *)local_60 = v21;
        if (__builtin_expect(!!(v21 != NULL), 0)) {
            sub_1450caf90(v21, local_60);
        }
        *(uint16_u *)&local_60[16] = v4->f0x2a88_16;
        *(uint64_u *)&local_60[8] = v4->f0x2a80_64;
        if (v4->f0x8d4_8 != 0 || a1->f0x225_8 == 1) {
            if (__builtin_expect(!!((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v5)) + 5296))) != 0 && (v5->f0x170_32 & 0x800) == 0), 1)) {
                v22 = ((char *)((void *)v5)) + 5520;
                sub_140066dc0(((struct s_140066dc0_0 *)(v22)));
                *(uint128_t *)a2 = *(uint128_t *)v22;
                goto L_1405acef2;
            }
        }
        sub_1405af2c0(v1, &local_228, *(uint32_u *)&local_1a8[308], local_234);
        if ((uint8_t)v14 != 0) {
            v23 = v4->f0x108_32;
            if (((v23 & 1) != 0 && *(float_u *)local_234 >= v4->f0x2820_f32) || ((v23 & 2) != 0 && *(float_u *)local_234 >= v4->f0x60_f32)) {
                local_218 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_218, local_1d8);
                v24 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)local_1d8);
                v25 = v_fmul32x4(v24, v24);
                local_1f8 = v24;
                v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = rsqrtps(v27);
                local_1e8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
                if ((uint8_t)sub_1405a70e0(a1, &local_1f8, &local_1e8) != 0) goto L_b20;
            }
        }
        a1->f0x224_8 = 0;
        *(uint128_t *)a2 = local_228;
    L_1405acef2:
        *(uint32_u *)*(uint64_u *)&local_234[4] = 0x40000000;
        a4->f0x10_32 = *(uint32_u *)&local_1d8[32];
        sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)a4)) + 32)), ((struct s_140792d60_1 *)(local_1a8)));
        v29 = *(v256_u *)&local_1a8[132];
        *(v256_u *)(((char *)((void *)a4)) + 144) = *(v256_u *)&local_1a8[112];
        *(v256_u *)(((char *)((void *)a4)) + 164) = v29;
        v30 = *(v256_u *)&local_1a8[192];
        *(v256_u *)(((char *)((void *)a4)) + 208) = *(v256_u *)&local_1a8[176];
        *(v256_u *)(((char *)((void *)a4)) + 224) = v30;
    L_b20:
        v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
        if (v31 != NULL) {
            sub_1450cb0e0(v31, local_60);
        }
    }
    return;
}

void sub_1405ad0d0(struct s_1405ad0d0_0 *a1, uint64_t a2, struct s_14004cfa0_2 *a3)
{
    if (a1->f0x14_32 != 1) {
        sub_14004cfa0(a1, 0x42100553, a3);
    }
    sub_1404b8f10(a1, a2); return;
}

void sub_1405ad100(struct class_1466d7820 *a1, struct s_1405ad100_1 *a2)
{
    struct s_1405ad100_33 *v1;
    uint128_t v2;
    bool v3;
    uint32_t v4;
    uint64_t v5, v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((struct s_1405ad100_33 *)(*(ptr_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584)));
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(((char *)((void *)v1)) + 0x2910, a2,   &v2);
    v3 = f32_unordered(as_f32((uint32_t)v2), 40000.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v2), 40000.0f) && !v3) {
        v2 = sub_140a00000(a2->f0x9c_32);
    }
    sub_140fc3480(((struct s_1400016d0_33 *)(a1->f0x10_64)), v2);
    v4 = *(uint32_u *)&g_14abbef40;
    if (v1->f0x878_8 == 1) {
        v1->f0x918_32 = v4;
    }
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    a1->f0x230_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.0030517578f);
    a1->f0x234_32 = 0;
    v1->f0x5d0_32 = v4;
    v1->f0x5d4_32 = 200;
    v1->f0x5d8_8 = 1;
    v1->f0x2a6c_32 = v4;
    sub_144ecf9b0(); return;
}

uint64_t class_14641c310::vf25()
{
    struct s_1405ad1f0_33 *v1;
    struct s_1405ad1f0_34 *v2;
    uint8_t v3, v5, v6, v14;
    int64_t v4, v8, v9, v16;
    uint128_t v7, v11, v12, v15, v18, v19, v22, v24;
    int32_t v10;
    void *v13;
    struct s_1405ad1f0_32 *v17, *v21;
    struct s_140da9700_0 *v20;
    float v23;
    uint8_t local_b9;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_1405ad1f0_33 *)sub_144dd79f0(*(uint32_u *)(this->f0x28_64 + 156));
    v2 = (struct s_1405ad1f0_34 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    if (v2->f0x287_8 == 0) {
        this->f0x30_8 = 0;
    }
    if (v2->f0x288_8 != 1 || v2->f0x283_8 == 0) {
        this->f0x33_8 = v2->f0x28e0_32 >> 31;
        v3 = this->f0x30_8;
        v4 = sub_1405ae560(this);
        v5 = this->f0x30_8;
        if ((v5 & 1) == 0) {
            return (v4 & 0xffffffffffffff00) | v5;
        }
        if (this->f0x70_8 == 1) {
            v6 = (v3 ^ 1) & v5;
            if (this->f0x71_8 == 1) {
                v7 = *(uint128_t *)(((char *)((void *)this)) + 80);
                v8 = (uint64_t)local_58;
                v9 = this->f0x60_32;
            } else {
                v10 = this->f0x74_32;
                v11 = cosf(v10);
                v12 = sinf(v10);
                v13 = ((char *)((void *)this)) + 80;
                v14 = v2->f0x269_8;
                v15 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
                local_88 = *(uint128_t *)v13;
                local_78 = v_shuffle32x4(v_shuffle32x4(v15, v11, 0, 4, -1, -1), v15, 0, 1, -1, 4);
                if (v14 == (uint8_t)sub_1405ad4d0(&local_78, &local_88)) goto L_b8;
                v7 = *(uint128_t *)v13;
                v8 = (uint64_t)local_68;
                v9 = this->f0x60_32;
            }
            *(uint128_t *)v8 = v7;
            sub_1405b4790(((struct s_1400016d0_33 *)(this->f0x28_64)), ((struct s_1405b4790_1 *)(((char *)((void *)this)) + 112)), v8, v9);
        L_b8:
            if (v6 == 0) {
                sub_1405ad680(((struct s_1400016d0_33 *)(this->f0x28_64)), ((struct s_1405ad680_1 *)(((char *)((void *)this)) + 112)), v2->f0x276b_8);
                if (__builtin_expect(!!(v2->f0x264_8 == 1), 0)) {
                    v16 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144dc06c0(v2->f0x2a0_32) < 1000);
                } else {
                    v16 = 0;
                }
                this->f0x100_32 = (uint32_t)sub_1405ad500(this, v16);
            }
            if (__builtin_expect(!!(v2->f0x265_8 == 1), 0)) {
                v17 = (struct s_1405ad1f0_32 *)this->f0x28_64;
                local_98 = *(uint128_t *)(((char *)((void *)v17)) + 112);
                sub_144dc3790(&local_98, &local_b8);
                v18 = v_fsub32x4(local_b8, *(uint128_u *)(((char *)((void *)v2)) + 416));
                v19 = v_fmul32x4(v18, v18);
                if (16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
                    local_b9 = 0;
                    if ((uint8_t)sub_143539e60(((struct s_1405b2fe0_0 *)(((char *)((void *)v2)) + 384)), v17, &local_b9) != 0 && local_b9 == 1) {
                        v20 = (struct s_140da9700_0 *)sub_144d9f7c0(*(uint32_u *)(this->f0x28_64 + 156));
                        if (v20 != NULL) {
                            sub_141262170(v20, 1, 0);
                            sub_143c93140(v20, 6000);
                        }
                    }
                }
            }
        }
        v21 = (struct s_1405ad1f0_32 *)this->f0x28_64;
        v1 = (struct s_1405ad1f0_33 *)sub_144eda820(v21->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            local_a8 = *(uint128_t *)(((char *)((void *)v21)) + 112);
            sub_144dc3790(&local_a8, &local_b8);
            v22 = v_fsub32x4(local_b8, *(uint128_u *)(((char *)((void *)this)) + 64));
            v23 = v2->f0x1c0_f32 + 1.0f;
            v24 = v_fmul32x4(v22, v22);
            if (__builtin_expect(!!(v23 * v23 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))), 0)) {
                v1 = (struct s_1405ad1f0_33 *)sub_140918270(((struct s_140918270_0 *)(v1)));
            }
        }
    }
    return (uint64_t)v1;
}

int8_t sub_1405ad4d0(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) > 0.0f;
}

int32_t sub_1405ad500(struct class_14641c310 *a1, uint8_t a2)
{
    uint128_t v1, v2;
    float v3, v5, v6;
    uint8_t v4;

    if (a1->f0x30_8 != 1) {
        return 0;
    }
    if (a1->f0x71_8 != 0) {
        return 0;
    }
    if (a1->f0xc9_8 == 1) {
        if (a1->f0xc0_8 == 1 && (a1->f0xc5_8 & 1) == 0) {
            return 0;
        }
        if (a1->f0xd3_8 != 1) {
            return 1;
        }
        v1 = a1->f0xdc_32;
        v2 = u128(0x8000000080000000, 0x8000000080000000);
        v3 = 0.3f;
    } else {
        v4 = a1->f0xc0_8;
        if (a1->f0xc8_8 == 1) {
            v5 = a1->f0xdc_f32;
            if ((!(0.8f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) & a2) != 0) {
                return 0;
            }
            if ((v4 & (a1->f0xc5_8 ^ 1)) != 0) {
                return 0;
            }
            if (a1->f0xc4_8 != 1) {
                return 1;
            }
            v6 = a1->f0xd8_f32;
            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6) > 0.4f) {
                return 1;
            }
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + 32) + 612)) != 0) {
                return 0;
            }
            return 1;
        }
        if (v4 != 0) {
            if (a1->f0xc5_8 == 1) {
                return (uint32_t)a1->f0xc6_8 ^ 1;
            }
            if (a1->f0x33_8 != 1) {
                return 0;
            }
            if (a1->f0xc2_8 == 0) {
                return 0;
            }
            return 1;
        }
        if (a1->f0xc3_8 != 1) {
            return 0;
        }
        v1 = a1->f0xd8_32;
        v2 = u128(0x8000000080000000, 0x8000000080000000);
        v3 = 0.9f;
    }
    if (v3 > f32_max_x86(as_f32((uint32_t)(v1 ^ v2)), as_f32((uint32_t)v1))) {
        return 1;
    }
    return 0;
}

void sub_1405ad680(struct s_1405ad680_0 *a1, struct s_1405ad680_1 *a2, uint8_t a3)
{
    struct s_1405ad680_33 *v1;
    uint32_t v2, v4, v5, v9, v10, v12;
    struct s_1405ad680_34 *v3;
    void *v6, *v7;
    struct s_1405ad680_35 *v8;
    uint8_t v11;
    uint64_t v13;

    v1 = ((struct s_1405ad680_33 *)(*(ptr_u *)(sub_144dd79f0(a1->f0x9c_32) + 4584)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x210_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = (struct s_1405ad680_35 *)sub_144fbbe70(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x40_64 + 52);
    v10 = v9 & 0x280000;
    if (__builtin_expect(!!(((uint8_t)v9 & (v10 != 0x80000)) != 0), 0)) {
        v11 = 1;
    } else {
        v11 = ((*(uint8_t *)(((char *)(v7)) + 49) & 0x40) | (*(uint8_t *)(((char *)(v7)) + 54) & 2)) != 0;
    }
    a2->f0x50_8 = v11;
    a2->f0x51_8 = (uint8_t)(v9 >> 20) & 1;
    if (__builtin_expect(!!(a2->f0x8c_32 != 0), 0)) {
        v12 = (uint32_t)sub_140edbb20(*(uint64_u *)(sub_144dd79f0(a1->f0x9c_32) + 8));
        if (v12 != 0 && (a2->f0x8c_32 & v12) != 0) {
            a2->f0x55_8 = 1;
            if (a3 == 0) {
                v13 = sub_143539ff0(a1, a2, ((int32_t)v1->f0x28e0_32 < 0) & a2->f0x52_8);
            } else {
                v13 = 0;
            }
            a2->f0x56_8 = v13;
        }
    }
    v1->f0x278_8 = a2->f0x50_8;
    v1->f0x271_8 = a2->f0x55_8;
    v1->f0x272_8 = a2->f0x56_8;
    v1->f0x279_8 = a2->f0x51_8;
    return;
}

void sub_1405ad7f0(struct s_1405ad7f0_0 *a1, uint64_t a2)
{
    struct s_1405ad7f0_32 *v1, *v32, *v35;
    uint8_t v2, v4, v9, v11, v17, v24, v31, v34;
    bool v3;
    uint32_t v5, v7, v19, v21, v22, v36, v38;
    struct s_1405ad7f0_41 *v6;
    struct s_144f3ea40_0 *v8;
    uint128_t v10, v12, v13, v14, v28, v29, v43, v44, v45, v46, v47, v48, v49;
    struct s_1405ad7f0_35 *v15;
    struct s_1405ad7f0_36 *v16;
    struct s_1405ad7f0_42 *v18;
    struct s_1405ad7f0_43 *v20;
    void *v23;
    struct s_1405ad7f0_33 *v25;
    struct s_1405ad7f0_34 *v26;
    uint16_t v27;
    float v30;
    struct s_1405ad7f0_37 *v33;
    struct s_1405ad7f0_38 *v37;
    uint64_t v39, v42;
    struct s_1405ad7f0_39 *v40;
    struct s_1405ad7f0_40 *v41;

    a1->f0xa7_8 = 1;
    v1 = (struct s_1405ad7f0_32 *)a1->f0x88_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0xaf_16 = 0;
        a1->f0xb1_8 = 0;
        a1->f0x9f_64 = 0;
        a1->f0xa7_32 = 0;
    } else {
        v2 = v1->f0x30_8;
        v3 = v2 == 3;
        a1->f0xa1_8 = v3;
        if (__builtin_expect(!!(v3), 0)) {
            v4 = (uint8_t)sub_144e238f0(v1->f0x9c_32);
            a1->f0xa2_8 = v4;
            v5 = v1->f0x9c_32;
            if (v4 != 0) {
                v6 = (struct s_1405ad7f0_41 *)sub_144da10f0(v5);
                if (v6 == NULL) {
                    v7 = v5;
                } else {
                    v8 = (struct s_144f3ea40_0 *)v6->f0x650_64;
                    if (sub_144f3ea40(v8, 13) != 0) {
                        a1->f0xb0_8 = 1;
                        v7 = v1->f0x9c_32;
                        a2 = __clobbered_rdx;
                    } else if (sub_144f3ea40(v8, 1) != 0) {
                        a1->f0xb0_8 = 1;
                        v7 = v1->f0x9c_32;
                        a2 = __clobbered_rdx;
                    } else {
                        v7 = v5;
                        a2 = __clobbered_rdx;
                    }
                }
                v9 = 1;
                if ((uint8_t)sub_1401ef030(v7, (a2 & 0xffffffffffffff00) | 1, 0) == 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1410af1d0)(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1,   &v10);
                    v11 = 0.101f > as_f32((uint32_t)v10);
                    a1->f0xa7_8 = v11;
                } else {
                    v12 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                    v13 = v_fmul32x4(v12, v12);
                    if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1410af1d0)(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1,   &v14);
                        v9 = 0.101f > as_f32((uint32_t)v14);
                    }
                    a1->f0xa7_8 = v9;
                }
            } else {
                v15 = (struct s_1405ad7f0_35 *)sub_144e63d10(v5);
                if (__builtin_expect(!!(v15 == NULL), 1)) {
                    a1->f0xa5_8 = 0;
                    a1->f0xa0_8 = 1;
                } else {
                    v16 = (struct s_1405ad7f0_36 *)v15->f0x928_64;
                    v17 = (v16 != NULL) & (v16->f0xc_8 == 4);
                    a1->f0xa5_8 = v17;
                    a1->f0xa0_8 = 1;
                    if (v17 != 0) {
                        v18 = (struct s_1405ad7f0_42 *)sub_144f03110(v1->f0x9c_32);
                        if (v18 != NULL) {
                            v19 = v18->f0x50_32;
                            if (v19 != 0x1ffff) {
                                v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v21 = v19 & 0x1ffff;
                                v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                                if ((~v22 & v20->f0x30_32) == 0) {
                                    if ((v22 & 0x7fe0000) == (v19 & 0xfffe0000)) {
                                        v23 = (void *)v20->f0x0_64;
                                        if (v23 != NULL) {
                                            if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v23)) + v21 * v20->f0x8_32 + 156)) != 0) {
                                                a1->f0xa3_8 = 1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            a1->f0xa6_8 = v2 == 2;
            if (__builtin_expect(!!(v2 != 2), 0)) {
                a1->f0x9f_8 = 0;
                if (v2 != 4) {
                    a1->f0xa8_8 = 0;
                    v24 = 0;
                } else {
                    a1->f0xa8_8 = (v1->f0xc2_16 != 12) & (v1->f0xc0_16 != 12);
                    v24 = (v1->f0xc2_16 == 12) | (v1->f0xc0_16 == 12);
                }
            } else {
                a1->f0x9f_8 = (v1->f0xfa_8 & 0xfe) == 12;
                a1->f0xa8_8 = 0;
                v24 = 0;
            }
            a1->f0xa9_8 = v24;
            a1->f0xaa_8 = (uint8_t)sub_144e8f2f0(v1, ((struct s_140001830_35 *)(&g_149e714b0)));
            if (a1->f0xa9_8 == 1) {
                v25 = (struct s_1405ad7f0_33 *)sub_144fbbe70(*(uint32_u *)(a1->f0x88_64 + 156));
                if (v25 != NULL) {
                    v26 = (struct s_1405ad7f0_34 *)v25->f0x40_64;
                    v27 = v26->f0x20_16;
                    if (v27 != 1 && v27 != 3 && (v26->f0x24_8 & 0x10) == 0) {
                        a1->f0xa8_16 = 1;
                    }
                }
            }
        }
        if (a1->f0xa8_8 == 0 && a1->f0xa2_8 == 0) {
            v28 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v29 = v_fmul32x4(v28, v28);
            if (((a1->f0x9f_8 | a1->f0xa6_8) & 1) != 0) {
                v30 = 0.0225f;
            } else {
                v30 = 0.010000001f;
            }
            a1->f0xa7_8 = v30 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
        }
        v31 = a1->f0xa6_8;
        if (v31 == 1) {
            v32 = (struct s_1405ad7f0_32 *)a1->f0x88_64;
            a1->f0xb1_8 = (uint8_t)(v32->f0xfa_8 - 9) < 3;
            if ((uint8_t)sub_144ee7100(v32) != 0) {
                a1->f0xaf_8 = 1;
            } else {
                a1->f0xa0_8 = 1;
            }
            v33 = (struct s_1405ad7f0_37 *)sub_144eb3750(v32->f0x9c_32);
            if (v33 != NULL) {
                v34 = (uint8_t)sub_144e52860(v33->f0x9c_32);
                a1->f0xa4_8 = v34;
                if (v34 != 0) {
                    if ((uint8_t)sub_144ee78d0(v32, 0) != 0) {
                        a1->f0xaf_8 = 1;
                    }
                }
            }
        }
        if (__builtin_expect(!!((v31 & a1->f0xa0_8) == 1 && a1->f0x9f_8 == 0), 1)) {
            v35 = (struct s_1405ad7f0_32 *)a1->f0x88_64;
            v36 = v35->f0x9c_32;
            v37 = (struct s_1405ad7f0_38 *)sub_144eb3640(v36);
            if (v37 == NULL) {
                v38 = v36;
            } else {
                v39 = sub_140383930(v37->f0x3e9c_32);
                if (__builtin_expect(!!(v39 == a1->f0x0_64), 0)) {
                    a1->f0xac_8 = 1;
                    v38 = v35->f0x9c_32;
                } else {
                    v38 = v36;
                }
            }
            v40 = (struct s_1405ad7f0_39 *)sub_144fe39f0(v38);
            if (__builtin_expect(!!(v40 != NULL), 0)) {
                v41 = (struct s_1405ad7f0_40 *)sub_144eb35a0(v35->f0x30_8, v38);
                if (v41 != NULL && (v40->f0x64_8 & 1) != 0 && v41->f0xec_16 != 0xffff && 3.4028235e38f > v41->f0x17c_f32 && (uint8_t)(v41->f0x198_8 - 1) <= 1 && v41->f0x15c_32 == 2) {
                    if ((uint8_t)sub_144eb36c0(v38, 0) == 0) {
                        a1->f0xad_8 = 1;
                        v38 = v35->f0x9c_32;
                    }
                }
                v42 = ((uint64_t)(sub_144e24640(v38)));
                if (v42 != 0 && *(int8_t *)(v42 + 1605) <= -1 && *(uint8_t *)(v42 + 376) == 1) {
                    a1->f0xae_8 = 1;
                }
            }
        }
    }
    v43 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43), *(uint128_u *)(((char *)((void *)a1)) + 80)), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    a1->f0xc0_32 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    a1->f0x90_32 = a1->f0x10_32;
    a1->f0xbc_32 = a1->f0x20_32;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = *(uint128_t *)(((char *)((void *)a1)) + 48);
    return;
}

int8_t sub_1405add60(struct s_1405add60_0 *a1, uint8_t a2)
{
    uint64_t v1, v5;
    uint32_t v2;
    struct s_1405add60_32 *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v26;
    float v14, v19, v23, v24, v28;
    void *v25, *v29;
    int8_t v27;
    uint8_t local_170[8];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[96];
    uint8_t local_98[80];

    v1 = a1->f0x88_64;
    if (v1 == 0) {
        return 0;
    }
    if (a1->f0xa0_8 != 1) {
        return 0;
    }
    if (a1->f0xa2_8 != 0) {
        return 0;
    }
    v2 = a1->f0x10_32;
    if (__builtin_expect(!!(v2 > 3 || v2 == 2), 0)) {
        return 0;
    }
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0;
    *(uint32_u *)&local_98[48] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(uint32_u *)&local_98[64] = 0x40000000;
    *(uint64_u *)&local_98[72] = 0xffffffffffffffff;
    *(uint64_u *)local_98 = v1;
    *(uint128_t *)&local_108[80] = 0;
    *(uint32_u *)&local_98[8] = a1->f0x38_32;
    *(uint32_u *)&local_98[12] = 0x3e800000;
    *(uint8_t *)&local_98[16] = 1;
    sub_141b8c5a0(((struct s_14521eb60_0 *)(local_108)), ((struct s_140371ae0_1 *)(local_98)));
    if ((uint8_t)sub_1405b0520(a1, local_108) == 0) {
        return 0;
    }
    v3 = (struct s_1405add60_32 *)a1->f0x0_64;
    v4 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    local_148 = v4;
    sub_144dc3790(&local_148, &local_118);
    local_158 = local_118;
    v5 = sub_141a1d890(local_108, &local_158);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    if (__builtin_expect(!!(a2 == 0), 1)) {
        if (((uint8_t)v5 & 1) != 0) {
            return 0;
        }
        v7 = *(uint128_t *)(a1->f0x88_64 + 80);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.5f)) {
            return 0;
        }
        v14 = a1->f0xc0_f32;
        if (!(0.707f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14))) {
            return 0;
        }
    }
    local_168 = v4;
    sub_144dc3790(&local_168, &local_138);
    sub_142cf05c0(local_108, &local_138, &local_128);
    v15 = v_fsub32x4(local_138, local_128);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32(rsqrtss((uint32_t)v18));
    v20 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = as_f32(rsqrtss((uint32_t)v22));
    v24 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v22)), 0, 32) & insert128(v22, as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * as_f32((uint32_t)v22), 0.5f), v23, v23) * as_f32((uint32_t)v22)), 0, 32)));
    if (!(v24 + v24 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * as_f32((uint32_t)v18), 0.5f), v19, v19) * as_f32((uint32_t)v18)), 0, 32))))) {
        return 0;
    }
    v25 = *(ptr_u *)(sub_144dd79f0(v3->f0x9c_32) + 4584);
    if (v25 == NULL) {
        v26 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_1454190d0)(v3, ((char *)(v25)) + 0x28b0,   &v26);
    }
    v27 = (uint8_t)sub_140a422f0(v26);
    if (v27 == 0) {
        return 0;
    }
    sub_1456cac60(((struct s_140005030_32 *)(local_170)), *(uint32_u *)(a1->f0x0_64 + 156), (uint8_t)((uint8_t)(v27 < 3 ? (uint32_t)(uint8_t)v27 : 3) + 1));
    if (as_f32((uint32_t)v26) >= 2.001f) {
        v28 = *(float_u *)&local_170[4];
    } else {
        v28 = (*(float_u *)&local_170[4] + *(float_u *)local_170) * 0.5f;
    }
    if (v28 > 0.0f) {
        a1->f0xb8_f32 = v28;
        a1->f0x99_8 = 1;
        v29 = ((char *)((void *)a1)) + 48;
        a1->f0xbc_32 = a1->f0x20_32;
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 224)), ((struct s_1400016d0_33 *)(a1->f0x88_64)));
        *(uint128_t *)(((char *)((void *)a1)) + 208) = *(uint128_t *)v29;
        a1->f0x94_32 = 15;
        return 1;
    }
    return 0;
}

void sub_1405ae0e0(struct class_1466d7820 *a1, struct class_1466e16d8 *a2, struct s_1405ae0e0_2 *a3)
{
    struct s_1405ae0e0_32 *v1;
    void *v2;
    int64_t v3;
    struct s_1405ae0e0_33 *v4;
    struct s_145224ba0_1 *v5;
    uint128_t v6;
    uint8_t local_89;
    uint128_t local_88;
    uint8_t local_78[72];

    v1 = (struct s_1405ae0e0_32 *)sub_144dd79f0(a3->f0x9c_32);
    v2 = ((char *)((void *)a2)) + 32;
    a2->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16e8));
    sub_14087ac50(((struct class_1464029b0 *)(v2)));
    a2->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16d8));
    a2->f0xd0_8 = 0;
    a2->f0xd4_32 = 0x3f800000;
    a2->f0xe0_8 = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 240) = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)((void *)a2)) + 248) = 0x4234000041a00000;
    a2->f0x10_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v2)));
    v3 = *(uint64_u *)&g_14a955128;
    a2->f0x90_8 = 0;
    a2->f0xa8_64 = v3;
    a2->f0x98_64 = 0;
    a2->f0xc0_32 = 0xbf800000;
    a2->f0xb8_32 = 0;
    a2->f0xd0_8 = 0;
    a2->f0xe0_8 = 0;
    sub_14087ac80(a2, 1);
    local_89 = 0;
    v4 = (struct s_1405ae0e0_33 *)v1->f0x11e8_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_145224ba0_1 *)sub_1405ae2b0(a3);
    if (v5 != NULL) {
        sub_141980e20(a2, v5);
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1405ae300(a3, v4) != 0), 0)) {
            if ((uint8_t)sub_1410f0c10(v4, ((struct s_14047f840_33 *)(v1->f0x13b0_64)), a2, 0, 0, ((uint64_t)(&local_89)), 1, 1) != 0) {
                if (local_89 != 0) {
                    return;
                }
            }
        }
        if (a1->f0x227_8 != 1 || v4->f0x24a0_8 != 1) {
            return;
        }
        v6 = *(uint128_t *)(((char *)((void *)v4)) + 0x27d0);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
            sub_14022bfc0(((char *)((void *)v4)) + 9104, &local_88);
        } else {
            local_88 = v6;
        }
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_78)), &local_88);
        sub_1405bd790(a2, ((struct s_1401013c0_1 *)(local_78)));
    }
    return;
}

void *sub_1405ae2b0(struct s_1405ae2b0_0 *a1)
{
    struct s_1405ae2b0_32 *v1;
    struct s_145311de0_0 *v2;
    void *v3;

    if (__builtin_expect(!!((uint8_t)sub_1450a0e20(a1, 0) == 0), 1)) {
        return NULL;
    }
    v1 = (struct s_1405ae2b0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_145311de0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 398);
        if (v2 != NULL) {
            v3 = (void *)sub_145311dc0(v2);
            if (v3 != NULL) {
                return v3;
            }
        }
    }
    return NULL;
}

int32_t sub_1405ae300(struct s_1405ae300_0 *a1, struct s_1405ae300_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1405ae300_33 *v2;
    struct s_1405ae300_32 *v3;

    if (__builtin_expect(!!(a2->f0x24a1_8 != 1), 0)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2->f0x28e5_8 & 8) != 0) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450a0e20(a1, 0) != 0 || a2->f0x2790_32 == 2), 0)) {
        v2 = (struct s_1405ae300_33 *)sub_144da10f0(a1->f0x9c_32);
        if (v2 == NULL) {
            return v1;
        }
        if (sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 157) == 0) {
            return v1;
        }
    } else {
        v3 = (struct s_1405ae300_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v3 != NULL && (v3->f0xe49_8 & 1) != 0) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_1405ae390(struct s_1405ae390_0 *a1, struct s_1405ae390_1 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v11;
    uint8_t v3, v10;
    uint128_t v5, v12, v13;
    uint64_t v14;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x98_32;
    v2 = a2->f0x88_32;
    if (v1 != v2) {
        v3 = 0;
    } else if (a1->f0x9c_32 != a2->f0x8c_32) {
        v3 = 0;
    } else if (a1->f0xa0_32 != a2->f0x90_32) {
        v3 = 0;
    } else {
        v4 = a1->f0xa4_32;
        if (v4 != a2->f0x94_32) {
            v3 = 0;
        } else {
            v3 = 1;
            if (__builtin_expect(!!(a1->f0xe9_8 != a2->f0xd9_8), 0)) {
                return v3;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0xea_8 != 1), 1)) {
        return 0;
    }
    v5 = *(uint128_u *)(((char *)((void *)a1)) + 168);
    if (v5 == 0 || a2->f0xda_8 != 1) {
        return 0;
    }
    v6 = a2->f0x98_32;
    v7 = a2->f0x9c_32;
    v8 = a2->f0xa0_32;
    v9 = v6 | v7 | v8;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v10 = a2->f0xa4_32 == 0;
    } else {
        v10 = 0;
    }
    if ((v3 | v10) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(v1 != v6 || a1->f0x9c_32 != v7 || a1->f0xa0_32 != v8 || a1->f0xa4_32 != a2->f0xa4_32), 0)) {
        if ((uint32_t)v5 != v2 || (uint32_t)(v5 >> 32) != a2->f0x8c_32 || (uint32_t)(v5 >> 64) != a2->f0x90_32) {
            return 0;
        }
        if ((uint32_t)(v5 >> 96) != a2->f0x94_32) {
            return 0;
        }
    }
    v11 = a1->f0xcc_32;
    v12 = cosf(v11);
    v13 = as_u128(sinf(v11)) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    local_48 = v_shuffle32x4(v_shuffle32x4(v13, v12, 0, 4, -1, -1), v13, 0, 1, -1, 4);
    v14 = sub_1405ad4d0(&local_48, &local_58);
    if (a1->f0xe9_8 != (uint8_t)v14) {
        return 1;
    }
    return 0;
}

uint64_t sub_1405ae560(struct class_14641c310 *a1)
{
    uint32_t v1, v12, v13, v14, v15, v21, v30, v31, v33, v34;
    struct s_1405ae560_33 *v2;
    struct s_1405ae560_34 *v3;
    struct s_1405ae560_35 *v4;
    struct s_1405ae560_37 *v5;
    struct s_1405ae560_32 *v6, *v22;
    bool v7;
    uint128_t v8, v9, v23, v24, v25, v26, v27;
    struct s_1405ae560_36 *v10;
    uint64_t v11, v17, v18;
    struct s_1405ae560_38 *v16;
    uint8_t v19, v20, v36;
    void *v28, *v29, *v35;
    struct s_1405ae560_40 *v32;
    float v37;
    uint8_t local_201[5];
    uint8_t local_1f9;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[276];

    v1 = *(uint32_u *)(a1->f0x28_64 + 156);
    v2 = (struct s_1405ae560_33 *)sub_144fa1860(v1);
    v3 = (struct s_1405ae560_34 *)sub_144dd79f0(v1);
    v4 = (struct s_1405ae560_35 *)v3->f0x11e8_64;
    v5 = (struct s_1405ae560_37 *)sub_140916bc0(((struct s_140916bc0_0 *)(v2)));
    if (a1->f0x30_8 != 0) {
        return (uint64_t)v5;
    }
    v6 = (struct s_1405ae560_32 *)a1->f0x28_64;
    local_1c8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_1c8, local_168);
    v7 = v4 == NULL;
    if (!v7 && (v8 = v_fsub32x4(*(uint128_t *)local_168, *(uint128_u *)(((char *)((void *)a1)) + 64)), v9 = v_fmul32x4(v8, v8), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 56.25f)) {
        if (v4->f0x60_f32 > 12.0f) {
            return (uint64_t)v5;
        }
    }
    v10 = (struct s_1405ae560_36 *)sub_144e371c0(v6->f0x9c_32);
    if (v10 != NULL) {
        v10->f0x14_8 = v10->f0x14_8 | 0x10;
    }
    v5 = (struct s_1405ae560_37 *)sub_1405b1390(a1, v3->f0x13b0_64, &local_1f9);
    a1->f0x34_8 = local_1f9;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        *(uint8_t *)local_201 = 0;
        if (__builtin_expect(!!(v4->f0x2b0_8 == 1), 0)) {
            if (__builtin_expect(!!(v4->f0x264_8 == 1), 0)) {
                v11 = sub_144dc06c0(v4->f0x2a0_32);
                *(uint32_u *)&local_201[1] = (v11 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v11 < 1000);
            } else {
                *(uint32_u *)&local_201[1] = 0;
            }
            v12 = v4->f0x218_32;
            v13 = v4->f0x21c_32;
            v14 = v4->f0x220_32;
            v15 = v4->f0x224_32;
            ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v5))->vf15(((struct s_1402452f0_33 *)(local_168)));
            if (v12 != *(uint32_u *)local_168 || v13 != *(uint32_u *)&local_168[4] || v14 != *(uint32_u *)&local_168[8] || v15 != *(uint32_u *)&local_168[12]) {
                v16 = (struct s_1405ae560_38 *)sub_144fbbe70(v5->f0x9c_32);
                v17 = v16->f0x40_64 + 24;
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    v16 = (struct s_1405ae560_38 *)sub_140c82270(v18);
                    if (v16 != NULL) {
                        v16 = (struct s_1405ae560_38 *)((struct class_1462e68f0 *)((struct class_1462e68f0 *)sub_140c82270(*(uint64_u *)v17)))->vf15(((struct s_1402452f0_33 *)(local_168)));
                        if (__builtin_expect(!!(v12 == *(uint32_u *)local_168 && v13 == *(uint32_u *)&local_168[4] && v14 == *(uint32_u *)&local_168[8] && v15 == *(uint32_u *)&local_168[12]), 1)) {
                            *(uint8_t *)local_201 = 1;
                            v19 = *(uint32_u *)&local_201[1];
                            goto L_b13;
                        }
                    }
                }
                if (v4->f0x274_8 != 0) {
                    return (uint64_t)v16;
                }
                if (v4->f0x288_8 == 0 && v4->f0x264_8 == 0 && v4->f0x265_8 == 0 && v4->f0x266_8 == 0) {
                    v20 = v4->f0x269_8;
                    local_178 = *(uint128_t *)(((char *)((void *)v4)) + 432);
                    v21 = v4->f0x24c_32;
                    local_1d8 = *(uint128_t *)(a1->f0x28_64 + 112);
                    if (v20 != (uint8_t)sub_1405a5f70(&local_1d8, v21, &local_178)) goto L_b41;
                }
                v22 = (struct s_1405ae560_32 *)a1->f0x28_64;
                local_1e8 = *(uint128_t *)(((char *)((void *)v22)) + 112);
                sub_144dc3790(&local_1e8, local_168);
                local_1f8 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                sub_144dc3790(&local_1f8, &local_188);
                v23 = *(uint128_t *)local_168;
                v24 = v_fsub32x4(v23, local_188);
                v25 = v_fsub32x4(v23, *(uint128_u *)(((char *)((void *)v4)) + 432));
                v26 = v_fmul32x4(v24, v24);
                v27 = v_fmul32x4(v25, v25);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))))) {
                    return (uint64_t)v22;
                }
            L_b41:
                v4->f0x2b0_8 = 0;
                v4->f0x294_32 = *(uint32_u *)&g_14abbef40;
                v19 = *(uint32_u *)&local_201[1];
            } else {
                *(uint8_t *)local_201 = 1;
                v19 = *(uint32_u *)&local_201[1];
            }
        } else {
            v19 = 0;
        }
    L_b13:
        a1->f0x30_8 = 1;
        v28 = ((char *)((void *)a1)) + 80;
        local_198 = *(uint128_t *)v28;
        local_1a8 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        sub_1405b1f30(v5, *(uint32_u *)(a1->f0x28_64 + 156), &local_1a8, &local_198, ((uint64_t)(local_201)));
        v29 = ((char *)((void *)a1)) + 112;
        sub_1405b28d0(((void *)(a1->f0x28_64)), v5, ((struct s_1405b28d0_2 *)(v29)), a1->f0x33_8);
        local_1b8 = *(uint128_t *)v28;
        v30 = a1->f0x60_32;
        sub_1405b4790(((struct s_1400016d0_33 *)(a1->f0x28_64)), ((struct s_1405b4790_1 *)(v29)), ((uint64_t)(&local_1b8)), v30);
        a1->f0x100_32 = (uint32_t)sub_1405ad500(a1, v19);
        v31 = v4->f0x180_32;
        if (v31 != 0x1ffff) {
            v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v33 = v31 & 0x1ffff;
            v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
            if ((~v34 & v32->f0x30_32) != 0) {
                v35 = NULL;
            } else if ((v34 & 0x7fe0000) != (v31 & 0xfffe0000)) {
                v35 = NULL;
            } else {
                v35 = (void *)(v33 * v32->f0x8_32 + v32->f0x0_64);
            }
        } else {
            v35 = NULL;
        }
        if (v35 == v5) {
            v4->f0x274_8 = 1;
        }
        if (*(uint8_t *)local_201 != 1) {
            return (uint64_t)v35;
        }
        v36 = a1->f0xc9_8 | a1->f0xc8_8;
        v5 = (struct s_1405ae560_37 *)(((uint64_t)v35 & 0xffffffffffffff00) | v36);
        if ((v36 & (a1->f0x100_32 != 0)) != 0) {
            return (uint64_t)v5;
        }
        if ((v36 & 1) != 0) {
            v37 = a1->f0xd8_f32;
            if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v37) ^ u128(0x8000000080000000, 0x8000000080000000))), v37) > 0.4f)) {
                return (uint64_t)v5;
            }
        }
        a1->f0x31_8 = 1;
    } else if (!v7 && v4->f0x2b0_8 == 0) {
        *(uint64_u *)&local_168[128] = 0x1ffff0001ffff;
        *(v256_u *)local_168 = v256(0, 0, 0, 0);
        *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_168[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_168[168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_168[136] = v256(0, 0, 0, 0);
        *(v256_u *)&local_168[198] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_168[238] = 1;
        *(uint32_u *)&local_168[246] = 0;
        *(uint64_u *)&local_168[230] = 0x100000000;
        *(uint64_u *)&local_168[239] = 0;
        *(uint128_u *)&local_168[260] = 0;
        *(uint32_u *)&local_168[256] = 0xffffffff;
        *(uint8_t *)&local_168[246] = 1;
        *(uint32_u *)&local_168[252] = v2->f0xa8_32;
        v5 = (struct s_1405ae560_37 *)sub_1405aea80(((struct s_1405aea80_0 *)(((char *)((void *)v4)) + 384)), local_168);
    }
    return (uint64_t)v5;
}

void *sub_1405aea80(struct s_1405aea80_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)memcpy(((char *)((void *)a1)) + 16, a2, 288);
    a1->f0x103_16 = 0;
    a1->f0x105_8 = 0;
    return v1;
}

void sub_1405aeab0(struct class_1466d7820 *a1, struct s_1405aeab0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1405aeab0_33 *v1;
    struct s_1405aeab0_34 *v2;
    void *v3;
    uint128_t v4;
    uint8_t v5, v6;
    struct s_1450cb0e0_0 *v7;
    uint8_t local_1a8[340];
    uint64_t local_40;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1405aeab0_33 *)sub_144dd79f0(a2->f0x9c_32);
    v2 = (struct s_1405aeab0_34 *)v1->f0x11e8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13);
    } else {
        if (__builtin_expect(!!(a1->f0x18_64 == 0), 0)) {
            if ((uint32_t)sub_144dc06c0(v2->f0x2b14_32) != 0) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                sub_1411e9410(v2, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
                a4 = __clobbered_r9;
            }
        }
        sub_140904790(a1, a2, v1, (a4 & 0xffffffffffffff00) | 1);
        sub_1405aed10(((struct s_1405aed10_0 *)(v2)));
        sub_1405aed50(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0.0);
        v3 = ((char *)((void *)v2)) + 0x2910;
        ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(v3, a2,   &v4);
        if (f32_lessgreater(as_f32((uint32_t)v4), 40000.0f) || f32_unordered(as_f32((uint32_t)v4), 40000.0f)) {
            sub_140fc3480(((struct s_1400016d0_33 *)(a1->f0x10_64)), v4);
        }
        v5 = v2->f0x878_8;
        v6 = v5;
        if (__builtin_expect(!!(v5 == 0), 1)) {
            if (__builtin_expect(!!(v2->f0x2a84_8 == 0 && v2->f0x2a71_8 == 0 && v2->f0x2a70_8 == 1), 0)) {
                if ((int32_t)v2->f0x2a20_32 <= -1 || v2->f0x2a28_8 == 1) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v2)) + 0x2a30))) & 7) == 0 || (int32_t)v2->f0x2a4c_32 < 0 || (int32_t)v2->f0x2a44_32 <= -1) goto L_b16;
                    if (v2->f0x2a50_8 != 0) goto L_b16;
                }
            }
            if ((uint8_t)sub_14059fc70(a2, ((struct s_14059fc70_1 *)(v2)), 0) == 0) {
                sub_1418159e0(((struct s_1418159e0_0 *)(v3)));
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                sub_1410f0560(a1, a2);
                sub_144ecf9b0();
                return;
            }
            ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_1a8))->ctor_4();
            *(uint32_u *)&local_1a8[336] = 1000;
            sub_141095310(v2, ((struct s_141095310_1 *)(local_1a8)));
            v7 = (struct s_1450cb0e0_0 *)local_40;
            if (v7 != NULL) {
                sub_1450cb0e0(v7, &local_40);
            }
            v6 = v2->f0x878_8;
        }
    L_b16:
        if (__builtin_expect(!!((v6 & 1) == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_1405aedd0(((struct s_1405aedd0_0 *)(((char *)((void *)v2)) + 704))) == 0), 0)) {
                ((struct class_1466d7820 *)(a1))->vf137(((struct s_1409027d0_1 *)(((char *)((void *)v2)) + 0x28b0)));
            }
        }
        sub_1405b5190(a1, a2);
    }
    sub_144ecf9b0();
    return;
}

void sub_1405aed10(struct s_1405aed10_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x2a60_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 == -1) {
            return;
        }
    } else {
        a1->f0x2a70_16 = 256;
    }
    if (*(uint32_u *)&g_14abbef40 < v1 + a1->f0x2a6c_32) {
        return;
    }
    a1->f0x2a70_16 = 256;
    return;
}

uint64_t sub_1405aed50(struct s_140aefa20_0 *a1, uint128_t a2)
{
    struct s_1454191b0_0 *v1;
    uint128_t v2;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_1454191b0_0 *)sub_140aefa20(a1);
    if (v1 != NULL) {
        *(uint32_u *)local_38 = a2;
        *(uint64_u *)&local_38[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_38)), a2);
        *(uint32_u *)&local_38[4] = 0x3f000000;
        v2 = *(uint64_u *)local_38;
        local_58 = *(uint64_u *)&local_38[8];
        local_48 = v2;
        v1 = (struct s_1454191b0_0 *)sub_145419180(v1, &local_48, &local_58);
    }
    return (uint64_t)v1;
}

int8_t sub_1405aedd0(struct s_1405aedd0_0 *a1)
{
    struct s_1405aedd0_32 *v1;
    struct s_1405aedd0_33 *v2;
    uint8_t v3;
    uint32_t v4, v5;

    v1 = (struct s_1405aedd0_32 *)a1->f0x8_64;
    v2 = (struct s_1405aedd0_33 *)v1->f0x11e8_64;
    v3 = 1;
    if (__builtin_expect(!!(v2 != NULL && v2->f0x2a86_8 == 1 && (a1->f0x1c_8 & 2) == 0), 0)) {
        v2->f0x2a70_16 = 256;
        v4 = a1->f0x320_32;
        v5 = *(uint32_u *)&g_14abbef40;
        a1->f0x310_32 = v5;
        a1->f0x314_32 = v4;
        a1->f0x318_8 = 1;
        a1->f0x324_32 = 0;
        a1->f0x328_32 = v5;
        v3 = 0;
    }
    return v3;
}

int32_t sub_1405aee30(struct s_1405aee30_0 *a1, struct s_1405aee30_1 *a2)
{
    struct s_1405aee30_32 *rsi;
    uint32_t v1, v3, v6, v8;
    struct s_1405aee30_32 *v2;
    bool v4, v5;
    struct s_1405aee30_35 *v7;
    uint64_t v9;
    struct s_1405aee30_36 *v10;
    uint128_t v11, v12, v13, v14, v17, v18, v19;
    float v15, v20, v21;
    struct s_144e40a00_0 *v16;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_1405aee30_32 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1450b04f0(v2) != 0) {
            rsi = v2;
        } else {
            v3 = v2->f0x10_32;
            v4 = v2->f0x898_64 != 0;
            if (__builtin_expect(!!((v3 >> 21) & 1 || (((uint8_t)v3 >> 5) & v4) != 0), 0)) {
                return 0;
            }
            rsi = NULL;
        }
    }
    v5 = a1->f0xa2_8 != 0;
    if (v5 || a1->f0xa4_8 != 0 || a1->f0xa3_8 == 1) {
        if ((*(uint8_t *)(((char *)(sub_1453a7e30(((struct s_1403e5eb0_0 *)(a2)), 0))) + 145) & 2) == 0) {
            return 0;
        }
        if (v5) {
            local_a8 = *(uint128_t *)(a1->f0x88_64 + 112);
            sub_144dc3790(&local_a8, local_68);
            v6 = (uint32_t)sub_145aaa770(a1, local_68);
            return v6;
        }
        rsi = NULL;
    }
    if (a1->f0xa3_8 == 1) {
        v7 = (struct s_1405aee30_35 *)sub_144ef6280(v1);
        v8 = v7->f0x34_32;
        if ((v8 >> 30) & 1) {
            return 0;
        }
        if (((v8 & 0x20000) | (v7->f0xc0_32 & 0x40020000)) != 0) {
            return 0;
        }
    }
    if (a1->f0xa9_8 != 0) {
        return 0;
    }
    if ((uint8_t)sub_145d5c630(a1) == 0) {
        return 0;
    }
    if (a1->f0xac_8 == 1 && a1->f0xa7_8 == 0) {
        if (a1->f0xbc_f32 > 2.5f) {
            v9 = sub_144dd79f0(*(uint32_u *)(a1->f0x0_64 + 156));
            if (*(uint8_t *)(v9 + 1088) != 0 || *(uint8_t *)(v9 + 1090) != 0) {
                return 0;
            }
        }
    }
    v6 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if (a1->f0xaf_8 != 1) {
        return v6;
    }
    v10 = (struct s_1405aee30_36 *)a1->f0x88_64;
    if (v10 == NULL || (*(uint8_t *)(a2->f0x11e8_64 + 0x28e2) & 4) == 0) {
        return v6;
    }
    local_88 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_88, &local_b8);
    local_98 = *(uint128_t *)(((char *)((void *)v10)) + 112);
    sub_144dc3790(&local_98, &local_78);
    v11 = v_fsub32x4(local_b8, local_78);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32(rsqrtss((uint32_t)v14));
    if (!(4.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v14, as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * as_f32((uint32_t)v14), 0.5f), v15, v15) * as_f32((uint32_t)v14)), 0, 32)))) || v10->f0x30_8 != 2) {
        return v6;
    }
    v16 = (struct s_144e40a00_0 *)sub_1450bb780(v10->f0x9c_32);
    if (v16 == NULL) {
        v17 = 0;
    } else {
        sub_144e40a00(v16, &local_b8);
        v17 = local_b8;
    }
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v21 = as_f32(rsqrtss(as_u32(v20)));
    if (0.9f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32)))) {
        return 0;
    }
    return v6;
}

int8_t sub_1405af130(struct s_1405af130_0 *a1, void *a2, float a3, void *a4)
{
    uint128_t v1, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    int32_t v2, v6, v8;
    float v3;
    uint64_t v4;
    void *v7;

    v1 = *(uint128_t *)a4;
    v2 = a1->f0x15f4_32;
    v3 = a3 * a3;
    v4 = (uint32_t)(~(v2 >> 31) & v2);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + v4 * 160 + 48);
    }
    v5 = *(uint128_t *)a2;
    v6 = a1->f0x15f0_32;
    v7 = ((char *)((void *)a1)) + v4 * 160 + 208;
    do {
        v8 = (uint32_t)v4 + 1;
        if (v6 <= v8) break;
        v9 = *(uint128_t *)v7;
        v10 = v_fsub32x4(v9, v1);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, v5), v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = rcpps(v15);
        v18 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v19 = v_fsub32x4(v_fmuladd32x4(v10, v_fcmp_olt32x4(v16, v18) & v_select32x4(v_fcmp_olt32x4(v18, v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v17, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v16), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1), v5);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v4 = (uint32_t)v8;
        v7 = ((char *)(v7)) + 160;
        v1 = v9;
    } while ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
    return v6 > v8;
}

uint64_t sub_1405af2c0(struct s_1405af2c0_0 *a1, void *a2, uint128_t a3, void *a4)
{
    uint32_t v1, v20, v34;
    struct s_1405af2c0_32 *v2;
    struct s_1405af2c0_33 *v3;
    struct s_1405af2c0_34 *v4;
    struct s_1405af2c0_35 *v5;
    uint64_t v6, v12;
    uint128_t v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v21, v22, v26, v27, v28, v29, v30, v31,
        v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    struct s_1405af2c0_37 *v8;
    void *v11;
    float v23, v24, v25, v44, v45;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint8_t local_5a8[24];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1405af2c0_32 *)sub_144dd79f0(v1);
    v3 = (struct s_1405af2c0_33 *)sub_144da10f0(v1);
    v4 = (struct s_1405af2c0_34 *)v2->f0x11e8_64;
    v5 = (struct s_1405af2c0_35 *)v2->f0x13b0_64;
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5a8)), a1);
    v6 = *(uint64_u *)local_5a8;
    if (v6 == 0) {
        v7 = sub_1406d8a90(a1->f0x9c_32);
    } else if ((uint8_t)sub_144ee9de0(v6, *(uint32_u *)&local_5a8[20]) != 0) {
        v7 = sub_140a00000(a1->f0x9c_32);
    } else {
        v7 = sub_1406d8a90(a1->f0x9c_32);
    }
    if (v4 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(v4)), 128) != 0), 0)) {
            v8 = (struct s_1405af2c0_37 *)sub_1452503a0(a1->f0x9c_32);
            if (v8 != NULL && (v8->f0xd0_32 & 0x7ff) == 277) {
                v7 = v8->f0x74c_32;
            }
        }
    }
    v9 = cosf(v7);
    v10 = as_u128(sinf(v7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = (void *)sub_1405a3360(((struct s_1401645b0_0 *)(*(uint64_u *)(v3->f0x668_64 + 32))));
    if (v11 == NULL) {
        v12 = ((uint64_t)(sub_14501ee50(v3)));
        if (v12 != 0) {
            v12 = VCALL(v12, 146)(v12, 0,   &v13);
        } else {
            v13 = 0x3f800000;
        }
    } else {
        v12 = VCALL(v11, 146)(v11, 0,   &v13);
    }
    v14 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), a3, v13);
    v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v10, v9, 0, 4, -1, -1), v10, 0, 1, -1, 4));
    local_5d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_5d8, &local_608);
    if (__builtin_expect(!!((int32_t)v2->f0x80_32 < 3), 1)) {
        v16 = local_608;
        v17 = v_fadd32x4(v16, v15);
        *(uint128_t *)a2 = v17;
    } else {
        if (__builtin_expect(!!((int32_t)v2->f0x84_32 < 3), 0)) {
            v16 = local_608;
            v18 = v_fadd32x4(v16, v15);
        } else {
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v16 = local_608;
            } else {
                v20 = (int16_t)v4->f0x28f8_16;
                v19 = local_608;
                local_5b8 = v15;
                local_5c8 = v19;
                v12 = sub_140923f60(v5, &local_5c8, &local_5b8, ((uint64_t)(&local_5f8)), v20, 0);
                v16 = local_608;
                if ((uint8_t)v12 != 0) {
                    v21 = v_fsub32x4(local_5f8, v16);
                    v22 = v_fmul32x4(v21, v21);
                    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                    v24 = as_f32(rsqrtss(as_u32(v23)));
                    v25 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23));
                    if (!(v25 > 0.1f)) {
                        *(uint128_t *)a2 = local_5f8;
                        goto L_b15;
                    }
                    v12 = ((uint64_t)(((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a1, 0,   &v26)));
                    v27 = v_shuffle32x4(v22, 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = (uint128_t)as_u32(f32_max_x86(f32_fma(as_f32((uint32_t)v26), -0.75f, v25), 0.25f));
                    v31 = rsqrtps(v29);
                    v32 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v21), v16);
                    *(uint128_t *)a2 = v32;
                    goto L_b15;
                }
                v33 = v_fadd32x4(v16, v15);
                *(uint128_t *)a2 = v33;
                v34 = v5->f0x14_32;
                local_5e8 = v33;
                v12 = sub_1454400d0(v5, &local_5e8, 0, v34 - 1, 1);
                if ((uint32_t)v12 != -1) goto L_b15;
            }
            v35 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
            v40 = rcpps(v39);
            v18 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v15), v15), v16);
        }
        *(uint128_t *)a2 = v18;
    }
L_b15:
    if (a4 != NULL) {
        v41 = v_fsub32x4(*(uint128_t *)a2, v16);
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
        v45 = as_f32(rsqrtss(as_u32(v44)));
        *(uint32_u *)a4 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v44), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v45 * v45 * v44, -0.5f, 0.5f), v45, v45) * v44), 0, 32);
    }
    return v12;
}

int8_t class_14641c310::vf8(uint8_t a2)
{
    struct s_1405af710_32 *v1, *v11;
    uint32_t v2;
    struct s_1405af710_33 *v3;
    struct s_140916bc0_0 *v4, *v13;
    struct s_1405af710_34 *v5;
    uint8_t v6, v7, v8;
    void *v9;
    bool v10;
    float v12;
    uint128_t local_48;

    v1 = (struct s_1405af710_32 *)this->f0x28_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1405af710_33 *)sub_144dd79f0(v2);
    v4 = (struct s_140916bc0_0 *)sub_144fa1860(v2);
    v5 = (struct s_1405af710_34 *)v3->f0x11e8_64;
    if (v5 == NULL) {
        return 1;
    }
    if (v5->f0x288_8 != 1 || v5->f0x283_8 == 0) {
        v6 = this->f0x30_8;
        if (v6 != 1) {
            v7 = v6;
        } else {
            v8 = v5->f0x287_8;
            this->f0x30_8 = v8;
            v7 = v8;
        }
        if (__builtin_expect(!!(v7 == 0), 0)) {
            sub_1405ae560(this);
        } else {
            v5->f0x2b0_8 = 1;
            v5->f0x294_32 = *(uint32_u *)&g_14abbef40;
            if (__builtin_expect(!!(((this->f0x100_32 != 0) & (a2 ^ 1)) == 0), 0)) {
                v9 = ((char *)((void *)v5)) + 384;
                v10 = (uint8_t)sub_1452df830(((struct s_140280e60_34 *)(v5))) != 0;
                if (!v10) {
                    if ((uint8_t)sub_14090e1b0(((struct s_1405b0910_0 *)(v9)), ((struct s_1400016d0_33 *)(v1)), 1.0f) == 0) goto L_b8;
                }
                if (v5->f0x272_8 == 1 && v5->f0x278_8 == 1) {
                    v11 = (struct s_1405af710_32 *)this->f0x28_64;
                    if ((uint8_t)sub_14353a300(((struct s_1405b0910_0 *)(v9)), v11) != 0) {
                        sub_14353a380(v11, ((struct s_14353a380_1 *)(((char *)((void *)v5)) + 400)), 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                    }
                }
                if (__builtin_expect(!!(v10 || v5->f0x268_8 == 1), 0)) {
                    this->f0x32_8 = 1;
                } else {
                    if (v5->f0x264_8 != 0) {
                        if ((uint32_t)sub_144dc06c0(v5->f0x2a0_32) < 3000 || v5->f0x26d_8 != 1) goto L_b8;
                        v12 = v5->f0x250_f32;
                        if (!(0.4f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12))) goto L_b8;
                    } else {
                        sub_1405b0910(((struct s_1405b0910_0 *)(v9)), &local_48);
                        *(uint128_t *)(((char *)((void *)v5)) + 480) = local_48;
                    }
                    v5->f0x283_8 = 1;
                    this->f0x31_8 = 1;
                }
            }
        }
    L_b8:
        sub_140916bc0(v4);
        v13 = (struct s_140916bc0_0 *)sub_144eda820(*(uint32_u *)(this->f0x28_64 + 156));
        if (v13 != NULL && v5->f0x26b_8 == 0) {
            sub_140918270(((struct s_140918270_0 *)(v13)));
        }
    }
    return 1;
}

int8_t sub_1405af910(struct s_1405af910_0 *a1, uint8_t a2)
{
    struct s_1405af910_32 *v1, *v74, *v122;
    bool v2, v38, v39, v84;
    uint128_t v3, v5, v6, v7, v8, v10, v11, v22, v25, v26, v27, v28, v29, v30, v31, v32, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v63, v64,
        v66, v67, v68, v78, v79, v80, v85, v86, v87, v88, v89, v90, v91, v95, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v112, v114, v123, v124;
    uint32_t v4, v16, v23, v57, v115, v118;
    float v9, v12, v33, v34, v35, v36, v37, v61, v62, v65, v81, v82, v83, v92, v93, v94, v96, v110, v111,
        v113;
    struct s_1405af910_33 *v13, *v17, *v71;
    uint8_t v14, v18, v70, v72;
    struct s_1405af910_34 *v15;
    struct s_1405af910_35 *v19, *v73;
    struct s_1405af910_36 *v20, *v69;
    void *v21;
    uint64_t v24, v121;
    struct s_1405af910_38 *v75;
    struct s_144e40a00_0 *v76;
    struct s_144e40a00_0 *v77;
    struct s_1405af910_40 *v116;
    struct s_1405af910_41 *v117;
    struct s_1405af910_43 *v119;
    struct s_1405af910_44 *v120;
    uint8_t local_1d8[16];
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
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_1405af910_32 *)a1->f0x88_64;
    v2 = v1 == NULL;
    if (__builtin_expect(!!(!v2 && v1->f0x30_8 != 3), 0)) {
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v4 = a1->f0x10_32;
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = a1->f0x28_f32;
        v10 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)((void *)a1)) + 64)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8)), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        if (((v4 == 2) & (v12 > v9)) == 1) {
            v13 = (struct s_1405af910_33 *)(uint64_t)v4;
            a1->f0x94_32 = 1;
            return 1;
        }
        v14 = (v4 == 0) & (as_f32(as_u32(v9) ^ 0x80000000) > v12);
        if (v14 == 1) {
            v13 = (struct s_1405af910_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | v14);
            a1->f0x94_32 = 1;
            return 1;
        }
    }
    v15 = (struct s_1405af910_34 *)a1->f0x0_64;
    v16 = v15->f0x9c_32;
    v17 = (struct s_1405af910_33 *)sub_144dd79f0(v16);
    if (__builtin_expect(!!(v2), 0)) {
        v13 = v17;
    } else if (a2 != 0) {
        v13 = v17;
    } else {
        v18 = v1->f0x30_8;
        if (__builtin_expect(!!(v18 == 3 || a1->f0x9f_8 != 0 || a1->f0xa9_8 != 0), 0)) {
            v13 = v17;
        } else {
            v13 = (struct s_1405af910_33 *)sub_144dd79f0(v16);
            v19 = (struct s_1405af910_35 *)v13->f0x13b0_64;
            if (__builtin_expect(!!(v19 != NULL), 1)) {
                if (__builtin_expect(!!((int32_t)v19->f0x14_32 >= 2), 1)) {
                    v13 = (struct s_1405af910_33 *)sub_144dd79f0(v16);
                    v20 = (struct s_1405af910_36 *)v13->f0x11e8_64;
                    if (v20 != NULL) {
                        v21 = ((char *)((void *)a1)) + 48;
                        v23 = v20->f0x28f8_32;
                        *(ptr_u *)&local_1b8[16] = v15;
                        v22 = *(uint128_t *)v21;
                        *(ptr_u *)&local_1b8[24] = v17;
                        local_c8 = v22;
                        *(uint128_u *)local_1d8 = 0;
                        v24 = sub_145419b90(v19, ((struct s_140642130_1 *)(&local_c8)), (uint32_t)(uint16_t)((int16_t)v23 > 1 ? v23 : 1) - 1, 0, *(uint64_u *)local_1d8, __unset(stack_30), 0xffffffff, 0);
                        sub_1452e7790(v19, (uint32_t)v24, local_1b8, &local_198, 0);
                        v25 = *(uint128_t *)local_1b8;
                        v26 = *(uint128_t *)v21;
                        v27 = local_198;
                        v28 = v_fsub32x4(v26, v25);
                        v29 = v_fsub32x4(v26, v27);
                        v30 = v_fmul32x4(v28, v28);
                        v31 = v_fmul32x4(v29, v29);
                        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        v33 = as_f32(rsqrtss((uint32_t)v32));
                        v34 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v32)), 0, 32) & insert128(v32, as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * as_f32((uint32_t)v32), 0.5f), v33, v33) * as_f32((uint32_t)v32)), 0, 32)));
                        v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                        v36 = as_f32(rsqrtss(as_u32(v35)));
                        v37 = f32_fma(f32_fma(-0.5f, v36 * v36 * v35, 0.5f), v36, v36) * v35;
                        v38 = 1.1754944e-38f <= v35;
                        ((void (*)(FD_ANYARGS))sub_1452e7790)(v19, (uint32_t)v24 + 1, &local_178, &local_188, 0,   &v13);
                        v39 = as_f32((uint32_t)-(int32_t)v38 & as_u32(v37)) > v34;
                        if (v39) {
                            v40 = v25;
                        } else {
                            v40 = v27;
                        }
                        if (__builtin_expect(!!(v39), 0)) {
                            v41 = v_fsub32x4(local_178, v25);
                        } else {
                            v41 = v_fsub32x4(local_188, v27);
                        }
                        v17 = ((struct s_1405af910_33 *)(*(ptr_u *)&local_1b8[24]));
                        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1b8[16]));
                        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        v45 = rsqrtps(v44);
                        v46 = v_fsub32x4(v26, v40);
                        v47 = v_fmul32x4(v46, v46);
                        v48 = (uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                        v50 = rsqrtps(v49);
                        v51 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49), v_fsub32x4(v40, v26));
                        v52 = v_fmul32x4(v51, v51);
                        v53 = (uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                        v55 = rsqrtps(v54);
                        v56 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54);
                        if (v18 != 2 || a1->f0xa7_8 == 0 || v20->f0x24a0_8 != 1) {
                            v57 = 0x3e4ccccd;
                        } else {
                            sub_14022bfc0(((char *)((void *)v20)) + 9104, &local_d8);
                            local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                            sub_144dc3790(&local_118, &local_e8);
                            v13 = (struct s_1405af910_33 *)v1->f0x20_64;
                            v58 = v_fsub32x4(local_e8, local_d8);
                            v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                            v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                            v62 = as_f32(rsqrtss(as_u32(v61)));
                            v63 = *(uint128_t *)(((char *)((void *)v13)) + 48);
                            v64 = *(uint128_t *)(((char *)((void *)v13)) + 64);
                            v65 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v61) & as_u32(f32_fma(f32_fma(v62 * v62 * v61, -0.5f, 0.5f), v62, v62) * v61));
                            if (__builtin_expect(!!(!(as_f32((uint32_t)v64) + 2.0f - as_f32((uint32_t)v63) > v65) && !(as_f32((uint32_t)v_shuffle32x4(v64, v64, 1, 1, 3, 3)) + 2.0f - as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 3, 3)) > v65)), 0)) {
                                v57 = 0x3e4ccccd;
                            } else {
                                v57 = 0x3eb33333;
                            }
                        }
                        if (__builtin_expect(!!((v_fcmp_olt32x4(v56, v_shuffle32x4((uint128_t)v57, (uint128_t)v57, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                            a1->f0x94_32 = 2;
                            return 1;
                        }
                    }
                }
            }
        }
    }
    if (a1->f0xa9_8 == 1) {
        if (v2) {
            v66 = 0;
        } else {
            local_128 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_128, local_1b8);
            v66 = *(uint128_t *)local_1b8;
        }
        local_138 = *(uint128_t *)(((char *)((void *)v15)) + 112);
        sub_144dc3790(&local_138, &local_198);
        v67 = v_fsub32x4(v66, local_198);
        v68 = v_fmul32x4(v67, v67);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) > 25.0f) {
            if (__builtin_expect(!!(a1->f0x20_f32 > 2.0f), 0)) {
                return 1;
            }
        }
    }
    v69 = (struct s_1405af910_36 *)v17->f0x11e8_64;
    if (__builtin_expect(!!(v69 != NULL), 0)) {
        if (v69->f0x276b_8 == 1) {
            if (a1->f0xa8_8 == 1) {
                a1->f0x94_32 = 7;
                return 1;
            }
            if (a1->f0xa2_8 != 0 || a1->f0xa1_8 == 1) {
                a1->f0x94_32 = 7;
                return 1;
            }
            v13 = (struct s_1405af910_33 *)sub_144ead9e0(*(uint32_u *)(v15->f0x20_64 + 612));
            if (__builtin_expect(!!(((uint8_t)(uint64_t)v13 != 0 && a1->f0xa5_8 == 1) || (a1->f0xa6_8 == 1 && (v69->f0x28e3_8 & 0x20) != 0)), 1)) {
                a1->f0x94_32 = 7;
                return 1;
            }
        }
        if (v69->f0x2b4_32 != 0 && v1->f0x30_8 == 3) {
            v13 = (struct s_1405af910_33 *)sub_144e52850(v1->f0x9c_32);
            if ((uint8_t)(uint64_t)v13 != 0) {
                a1->f0x94_32 = 8;
                return 1;
            }
        }
        v13 = (struct s_1405af910_33 *)sub_1452df830(((struct s_140280e60_34 *)(v69)));
        if ((uint8_t)(uint64_t)v13 != 0) {
            if (__builtin_expect(!!(a1->f0xa2_8 == 0), 0)) {
                if (a1->f0xa8_8 == 0) {
                    v70 = a1->f0xa1_8;
                    v71 = (struct s_1405af910_33 *)(((uint64_t)v13 & 0xffffffffffffff00) | v70);
                    if (v70 == 1) {
                        if (__builtin_expect(!!(a1->f0xbc_f32 >= 2.5f), 1)) {
                            v13 = v71;
                            a1->f0x94_32 = 11;
                            return 1;
                        }
                    }
                    v72 = (v70 ^ 1) | v2;
                    if (v72 != 0) {
                        v13 = (struct s_1405af910_33 *)(((uint64_t)v13 & 0xffffffffffffff00) | v72);
                        goto L_b28;
                    }
                } else {
                    if (a1->f0xbc_f32 >= 2.5f) {
                        a1->f0x94_32 = 11;
                        return 1;
                    }
                    if (v2) goto L_b28;
                    if ((a1->f0xa1_8 & 1) == 0) goto L_b28;
                }
            } else {
                if (a1->f0xbc_f32 >= 2.5f) {
                    a1->f0x94_32 = 11;
                    return 1;
                }
                if (v2) goto L_b28;
            }
            v73 = (struct s_1405af910_35 *)v17->f0x13b0_64;
            if (v73 == NULL) {
                v13 = (struct s_1405af910_33 *)0xffffffff;
            } else {
                local_148 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_148, local_f8);
                v13 = (struct s_1405af910_33 *)sub_1409828c0(v73, local_f8, 0);
            }
            if ((int32_t)(uint64_t)v13 < (int16_t)v69->f0x28f8_16) {
                a1->f0x94_32 = 12;
                return 1;
            }
        }
    }
L_b28:
    if (__builtin_expect(!!(v17->f0x440_8 == 1 && a1->f0xa7_8 == 0), 1)) {
        if (a1->f0xad_8 == 1) {
            a1->f0x94_32 = 9;
            return 1;
        }
        if (a1->f0xae_8 == 1) {
            a1->f0x94_32 = 10;
            return 1;
        }
    }
    if (a1->f0xaa_8 == 1) {
        a1->f0x94_32 = 14;
        return 1;
    }
    v74 = (struct s_1405af910_32 *)a1->f0x88_64;
    if (((v74 != NULL) & a1->f0xaf_8) == 1 && a1->f0xa7_8 == 0) {
        v75 = (struct s_1405af910_38 *)sub_1450b03f0(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v75 != NULL) {
            v76 = (struct s_144e40a00_0 *)sub_1450bb780(v74->f0x9c_32);
            v77 = (struct s_144e40a00_0 *)sub_1450bb780(v75->f0x9c_32);
            if (v76 != NULL && v77 != NULL) {
                local_158 = *(uint128_t *)(((char *)((void *)v74)) + 112);
                sub_144dc3790(&local_158, local_1b8);
                local_168 = *(uint128_t *)(((char *)((void *)v75)) + 112);
                sub_144dc3790(&local_168, &local_108);
                v78 = v_fsub32x4(*(uint128_t *)local_1b8, local_108);
                v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
                v82 = as_f32(rsqrtss(as_u32(v81)));
                v83 = f32_fma(f32_fma(-0.5f, v82 * v82 * v81, 0.5f), v82, v82) * v81;
                v84 = 1.1754944e-38f <= v81;
                sub_144e40a00(v76, local_1b8);
                sub_144e40a00(v77, &local_198);
                if (!(as_f32((uint32_t)-(int32_t)v84 & as_u32(v83)) > 1.2f)) {
                    v85 = *(uint128_t *)local_1b8;
                    v86 = local_198;
                    v87 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                    v88 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                    v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                    v90 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                    v91 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
                    v93 = as_f32(rsqrtss(as_u32(v92)));
                    v94 = as_f32(rsqrtss((uint32_t)v91));
                    v95 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v91)), 0, 32) & insert128(v91, as_u32(f32_fma(f32_fma(-0.5f, v94 * v94 * as_f32((uint32_t)v91), 0.5f), v94, v94) * as_f32((uint32_t)v91)), 0, 32);
                    v96 = as_f32((uint32_t)v95) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v92) & as_u32(f32_fma(f32_fma(-0.5f, v93 * v93 * v92, 0.5f), v93, v93) * v92));
                    if (!(0.5f > f32_max_x86(as_f32((uint32_t)(insert128(v95, as_u32(v96), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v96))) goto L_b31;
                }
                v97 = *(uint128_t *)(((char *)((void *)v75)) + 80);
                v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v101 = rsqrtps(v100);
                v102 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v97);
                v103 = *(uint128_t *)(((char *)((void *)v74)) + 80);
                v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                v107 = rsqrtps(v106);
                v108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v103);
                v109 = sub_144f7b090(v108, v_shuffle32x4(v108, v108, 1, 1, 3, 3));
                v110 = as_f32((uint32_t)v109) - as_f32((uint32_t)sub_144f7b090(v102, v_shuffle32x4(v102, v102, 1, 1, 3, 3)));
                v111 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v110), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v112 = fmodf(v111 + v110, 6.2831855f);
                v113 = as_f32((uint32_t)v112) - v111;
                v114 = v_select32x4(insert128(v112, (uint32_t)-(int32_t)(v113 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v112, as_u32(v113), 0, 32));
                if (__builtin_expect(!!(0.69f > f32_max_x86(as_f32((uint32_t)(v114 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v114))), 0)) {
                    v13 = (struct s_1405af910_33 *)__clobbered_rax;
                    return 1;
                }
            }
        }
    }
L_b31:
    if (__builtin_expect(!!(a1->f0xa1_8 != 1), 0)) {
        return 0;
    }
    v115 = *(uint32_u *)(a1->f0x0_64 + 156);
    if (__builtin_expect(!!((*(uint8_t *)(sub_144fa1860(v115) + 3657) & 1) != 0), 0)) {
        v116 = (struct s_1405af910_40 *)sub_144da10f0(v115);
        if (v116 != NULL) {
            v117 = (struct s_1405af910_41 *)sub_144f3ea40(((struct class_146628a10 *)(v116->f0x650_64)), 222);
            if (v117 != NULL) {
                v118 = *(uint32_u *)(((char *)(sub_144f3a220(v117->f0x128_32))) + 156);
                if ((uint8_t)sub_144da28f0(v118) != 0) {
                    v119 = (struct s_1405af910_43 *)sub_144da6540(v118);
                    if (v119 != NULL) {
                        v120 = (struct s_1405af910_44 *)v119->f0x10c0_64;
                        if (v120 != NULL) {
                            v121 = sub_140ba7b20(((void *)(v120->f0x6d8_64)), v120->f0x6e0_16, ((void *)(a1->f0x88_64)));
                            if ((uint8_t)v121 != 0) {
                                return 1;
                            }
                        }
                    }
                }
            }
        }
    }
    v122 = (struct s_1405af910_32 *)a1->f0x88_64;
    if (__builtin_expect(!!(v122 != NULL && a1->f0xa7_8 == 0), 1)) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v122->f0x20_64 + 612)) != 0) {
            sub_1406d8a30(local_1b8, v122->f0x9c_32);
            sub_1406d8a30(&local_198, v115);
            v123 = v_shuffle32x4(v_fmul32x4(local_198, *(uint128_u *)local_1b8), 0, 0, 1, 2, 7);
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))) > 0.5f) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1405b0520(struct s_1405b0520_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    float v5, v6, v7;
    bool v8;
    struct s_1405b0520_32 *v9;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    if ((uint8_t)sub_1453c37c0(v1) == 0) {
        if ((uint8_t)sub_1451f7a90(v1) != 0) {
            sub_14521e210(a2, local_d8);
            v2 = v_fsub32x4(*(uint128_t *)&local_d8[48], *(uint128_u *)local_d8);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            v7 = f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5;
            v8 = 1.1754944e-38f <= v5;
            local_108 = *(uint128_t *)(a1->f0x88_64 + 112);
            sub_144dc3790(&local_108, &local_e8);
            v9 = (struct s_1405b0520_32 *)a1->f0x0_64;
            local_118 = *(uint128_t *)(((char *)((void *)v9)) + 112);
            sub_144dc3790(&local_118, &local_f8);
            v10 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
            v16 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15);
            v17 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v15);
            v18 = v_shuffle32x4(v17, v17, 1, 0, 7, 7);
            v19 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v18, v16), v_fadd32x4(v16, v18), 0, 4, 1, 5), v15, 2, 1, 6, 7), v_fsub32x4(local_e8, local_f8)), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            return !(f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v21)) > as_f32((uint32_t)-(int32_t)v8 & as_u32(v7)) * 0.5f);
        }
    }
    return 0;
}

void sub_1405b0820(struct s_1405b0820_0 *a1, uint64_t a2, struct s_1405b08a0_2 *a3)
{
    if (a1->f0x14_32 != 1) {
        sub_1405b08a0(a1, 0xe41f317d, a3);
    }
    sub_1405b0850(a1, a2); return;
}

void sub_1405b0850(struct s_1405b0850_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    struct s_1403db380_0 *v3;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_1430c59b0(a1, a1->f0x10_32, ((struct s_1400016d0_33 *)(a1->f0x0_64)));
        v2 = a1->f0x14_32;
    } else {
        v2 = v1;
    }
    if (v2 == 1) {
        v3 = (struct s_1403db380_0 *)a1->f0x8_64;
        if (v3 != NULL) {
            sub_1403db380(v3, a2); return;
        }
    }
    return;
}

void sub_1405b08a0(struct s_1405b08a0_0 *a1, uint32_t a2, struct s_1405b08a0_2 *a3)
{
    struct s_1405b08a0_32 *v1;

    sub_140d83a90(a1);
    a1->f0x0_64 = a3->f0x8_64 & 0xfffffffffffffff0;
    a1->f0x10_32 = a2;
    a1->f0x14_32 = 0;
    sub_1405b0900(((struct s_1404b91d0_1 *)(((char *)((void *)a3)) + 0x67b0)), a2, a1);
    v1 = (struct s_1405b08a0_32 *)a1->f0x8_64;
    if (v1 != NULL && v1->f0x18_16 != 0) {
        a1->f0x14_32 = 1;
    }
    return;
}

void sub_1405b0900(struct s_1405b3f20_0 *a1, uint32_t a2, struct s_14004d030_0 *a3)
{
    sub_1405b3f20(a1, a2, a3); return;
}

void sub_1405b0910(struct s_1405b0910_0 *a1, void *a2)
{
    float v1, v2, v4;
    uint128_t v3, v5;

    v1 = a1->f0xbc_f32 - a1->f0xb8_f32;
    if (__builtin_expect(!!(0.01f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), 0)) {
        v2 = a1->f0xd0_f32;
        if (0.2f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) {
            if (a1->f0xea_8 != 1) {
                v3 = 0;
                *(uint128_t *)a2 = v3;
                return;
            }
            v4 = a1->f0xe0_f32;
            if (0.2f > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
                v3 = 0;
                *(uint128_t *)a2 = v3;
                return;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x107_8 != 1 || a1->f0xe7_8 != 0), 0)) {
        v3 = 0;
        *(uint128_t *)a2 = v3;
        return;
    }
    v5 = a1->f0x40_32;
    v3 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a1)) + 16), *(uint128_u *)(((char *)((void *)a1)) + 32));
    *(uint128_t *)a2 = v3;
    return;
}

int32_t sub_1405b09b0(struct s_1405b09b0_0 *a1, uint64_t a2)
{
    struct s_1405b09b0_32 *rax;
    uint64_t v1, v34, v38;
    int32_t v2;
    void *v3;
    uint128_t v4, v5, v9, v10, v11, v12, v16, v17, v18, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v35;
    struct s_1405b09b0_33 *v6, *v14;
    struct s_1405b09b0_34 *v7;
    float v8, v19, v20, v21, v39;
    struct s_1405b09b0_35 *v13, *v36;
    uint32_t v15;
    struct s_1405b09b0_36 *v37;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];

    if (a1->f0xa9_8 != 0) {
        return 0;
    }
    if (a1->f0xa8_8 == 1) {
        a1->f0x94_32 = 22;
    } else {
        if (a1->f0xa2_8 == 1) {
            local_f8 = *(uint128_t *)(a1->f0x88_64 + 112);
            sub_144dc3790(&local_f8, local_b8);
            v1 = sub_1456cad90(a1, local_b8);
            return v1;
        }
        if (__builtin_expect(!!(a1->f0xa3_8 == 1), 0)) {
            rax = (struct s_1405b09b0_32 *)sub_144ef6280(*(uint32_u *)(a1->f0x0_64 + 156));
            v2 = rax->f0x34_32;
            if (v2 < 0 || ((rax->f0xc0_32 & 0x80020000) | ((uint32_t)v2 & 0x20000)) != 0) {
                return 0;
            }
            a2 = (uint32_t)a2;
        }
        if ((uint8_t)a2 != 0) {
            a1->f0x94_32 = 17;
        } else if (a1->f0x163_8 == 0) {
            a1->f0x94_32 = 18;
        } else {
            if (__builtin_expect(!!(a1->f0xb1_8 == 1), 0)) {
                rax = (struct s_1405b09b0_32 *)sub_145418e60(((struct s_1400016d0_33 *)(a1->f0x0_64)));
                if (__builtin_expect(!!((uint8_t)(uint64_t)rax == 0), 1)) {
                    a1->f0x94_32 = 24;
                    return ((uint64_t)rax & 0xffffffffffffff00) | 1;
                }
            }
            v3 = ((char *)((void *)a1)) + 64;
            v4 = *(uint128_t *)v3;
            v5 = v_fmul32x4(v4, v4);
            if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) && (a1->f0xaf_8 != 1 || a1->f0xa4_8 == 1)) {
                a1->f0x94_32 = 19;
            } else {
                v6 = (struct s_1405b09b0_33 *)a1->f0x0_64;
                rax = (struct s_1405b09b0_32 *)sub_144dd79f0(v6->f0x9c_32);
                if (a1->f0xac_8 != 1 || a1->f0xaf_8 != 0 || ((rax->f0x440_8 != 0 || rax->f0x442_8 == 1) && a1->f0xa7_8 != 1)) {
                    v7 = (struct s_1405b09b0_34 *)rax->f0x11e8_64;
                    if (__builtin_expect(!!(v7 == NULL || v7->f0x2790_32 != 1), 1)) {
                        if (a1->f0x9f_8 != 0 || a1->f0xa6_8 != 1) goto L_b17;
                        v8 = 0.85f;
                    } else {
                        v8 = 0.75f;
                    }
                    rax = (struct s_1405b09b0_32 *)((void * (*)(FD_ANYARGS))sub_1454190d0)(v6, ((char *)((void *)v7)) + 0x28b0,   &v9);
                    if (as_f32((uint32_t)v9) >= 1.501f) {
                        if (a1->f0xbc_f32 > v8) {
                            a1->f0x94_32 = 21;
                            return ((uint64_t)rax & 0xffffffffffffff00) | 1;
                        }
                        if (__builtin_expect(!!(a1->f0xa7_8 == 0), 1)) {
                            v10 = *(uint128_t *)v3;
                            sub_1406d8a30(&local_108, *(uint32_u *)(a1->f0x0_64 + 156));
                            v11 = v_shuffle32x4(v_fmul32x4(v10, local_108), 0, 0, 1, 2, 7);
                            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.3f) {
                                a1->f0x94_32 = 21;
                                rax = (struct s_1405b09b0_32 *)__clobbered_rax;
                                return ((uint64_t)rax & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                L_b17:
                    if (a1->f0xaf_8 == 1 && a1->f0xa4_8 == 0) {
                        v13 = (struct s_1405b09b0_35 *)a1->f0x88_64;
                        if (v13 != NULL) {
                            v14 = (struct s_1405b09b0_33 *)a1->f0x0_64;
                            v15 = v7->f0x28e0_32;
                            local_d8 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                            sub_144dc3790(&local_d8, &local_108);
                            local_e8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
                            sub_144dc3790(&local_e8, &local_c8);
                            v16 = v_fsub32x4(local_108, local_c8);
                            if ((v15 >> 18) & 1) {
                                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                                v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                                v20 = as_f32(rsqrtss(as_u32(v19)));
                                if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32))) > 3.0625f) {
                                    return 0;
                                }
                                v21 = 1.2f;
                            } else {
                                v21 = 1.65f;
                            }
                            v22 = *(uint128_t *)(((char *)((void *)v13)) + 80);
                            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                            v26 = rsqrtps(v25);
                            v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
                            v28 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v27);
                            v29 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v26, v26)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v27);
                            v30 = v_shuffle32x4(v29, v29, 1, 0, 7, 7);
                            v31 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v30, v28), v_fadd32x4(v28, v30), 0, 4, 1, 5), v27, 2, 1, 6, 7), (uint128_t)(uint64_t)v16), 0, 0, 1, 2, 7);
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                            if (v21 > f32_max_x86(as_f32((uint32_t)(v33 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v33))) {
                                return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                    if (a1->f0xa1_8 != 1 || a1->f0xa2_8 != 0) {
                        return 0;
                    }
                    if (v7->f0x2790_32 - 1 <= 1) {
                        v34 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1454190d0)(a1->f0x0_64, ((char *)((void *)v7)) + 0x28a0,   &v35)));
                        if (as_f32((uint32_t)v35) >= 1.501f) {
                            return (v34 & 0xffffffffffffff00) | 1;
                        }
                    }
                    v36 = (struct s_1405b09b0_35 *)a1->f0x88_64;
                    if (v36 == NULL) {
                        return 0;
                    }
                    v37 = (struct s_1405b09b0_36 *)v36->f0x20_64;
                    v38 = sub_144ead9e0(v37->f0x264_32);
                    if ((uint8_t)v38 != 0) {
                        return 0;
                    }
                    v1 = (v38 & 0xffffffffffffff00) | 1;
                    v39 = v37->f0x48_f32 - v37->f0x38_f32;
                    if (!(0.4f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v39) ^ u128(0x8000000080000000, 0x8000000080000000))), v39))) {
                        return 0;
                    }
                    return v1;
                }
                a1->f0x94_32 = 20;
            }
        }
    }
    return ((uint64_t)rax & 0xffffffffffffff00) | 1;
}

float class_14641c040::vf23()
{
    struct s_1405b1020_32 *v1;
    struct s_1405b1020_33 *v2;
    uint32_t v3, v8;
    void *v4, *v6;
    uint16_t v5;
    uint64_t v7;

    v1 = (struct s_1405b1020_32 *)this->f0x58_64;
    v2 = (struct s_1405b1020_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 1.75f;
    }
    v3 = *(uint32_u *)(v1->f0x20_64 + 636);
    if (v3 == 0) {
        v4 = *(ptr_u *)&g_149aa3268;
        if (v4 != NULL) {
            return *(float_u *)(((char *)(v4)) + ((uint32_t)(v2->f0x14a0_f32 >= 1.501f) << 6) + 296) + 0.75f;
        }
        return 1.75f;
    }
    v5 = *(uint16_u *)&g_149aa3260;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_149aa3258;
        v7 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v6)) + (v7 << 3));
            if (*(uint32_u *)v4 == v3) {
                return *(float_u *)(((char *)(v4)) + ((uint32_t)(v2->f0x14a0_f32 >= 1.501f) << 6) + 296) + 0.75f;
            }
            v7 = v7 + 1;
        } while (v5 != v7);
    }
    v4 = *(ptr_u *)&g_149aa3268;
    if (v4 != NULL) {
        v8 = as_u32(*(float_u *)(((char *)(v4)) + ((uint32_t)(v2->f0x14a0_f32 >= 1.501f) << 6) + 296) + 0.75f);
    } else {
        v8 = 0x3fe00000;
    }
    return as_f32(v8);
}

int8_t sub_1405b10c0(struct s_1405b10c0_0 *a1, struct s_1405b10c0_1 *a2)
{
    uint8_t v1, v2, v5;
    struct s_1405b10c0_32 *v3;
    struct s_1405b10c0_33 *v4;
    uint128_t v6, v7, v8, v9, v13, v14, v15, v16;
    float v10, v11, v17, v18;
    uint32_t v12;

    if (__builtin_expect(!!(a2->f0x440_8 != 0), 0)) {
        v1 = 1;
    } else {
        v1 = a2->f0x442_8;
    }
    v2 = a2->f0x10_32;
    v3 = (struct s_1405b10c0_32 *)a1->f0x88_64;
    if (__builtin_expect(!!(v3 != NULL && a1->f0x10_32 != 0), 0)) {
        v4 = (struct s_1405b10c0_33 *)v3->f0x20_64;
        if (a1->f0x24_f32 > f32_max_x86(v4->f0x40_f32 - v4->f0x30_f32, 5.0f)) {
            v5 = a1->f0xaf_8;
            if (((v5 ^ 1) | v1) != 0) {
                if (a1->f0x9f_8 != 1) {
                    v6 = 0x40000000;
                } else if (v3->f0x30_8 != 2) {
                    v6 = 0x40000000;
                } else if ((uint8_t)(v3->f0xfa_8 - 12) > 2) {
                    v6 = 0x40000000;
                } else if ((uint8_t)sub_1451190e0(v4->f0x5c_32) != 0) {
                    v6 = 0x40a00000;
                } else {
                    v6 = 0x41000000;
                }
            } else if (a1->f0xa4_8 != 0) {
                v6 = 0x40400000;
            } else {
                v6 = 0x40200000;
            }
            if ((v2 & 2) != 0 && a1->f0xa6_8 != 0) {
                if ((v5 | a1->f0xa7_8) == 0) {
                    v7 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                    v11 = as_f32(rsqrtss(as_u32(v10)));
                    v6 = sub_14541e760(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32), 5.8f, 13.47f, 1.75f, 0x40a00000, 0);
                } else {
                    v6 = 0x40a00000;
                }
            }
            if (a1->f0x20_f32 > as_f32((uint32_t)v6)) {
                v12 = 5;
                a1->f0x94_32 = v12;
                return 1;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x9f_8 != 0), 1)) {
        return 0;
    }
    if (v1 != 0 || a1->f0xaf_8 != 1) {
        v13 = 0x40a00000;
    } else if (a1->f0xa4_8 != 0) {
        v13 = 0x40400000;
    } else {
        v13 = 0x40200000;
    }
    if ((v2 & 2) != 0 && a1->f0xa6_8 == 1 && a1->f0xa7_8 == 0 && a1->f0xaf_8 == 0) {
        v14 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        v13 = sub_14541e760(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32), 5.8f, 13.47f, 1.75f, (uint32_t)v13, 0);
    }
    if (a1->f0x20_f32 > as_f32((uint32_t)v13)) {
        v12 = 6;
        a1->f0x94_32 = v12;
        return 1;
    }
    return 0;
}

void *sub_1405b1390(struct class_14641c310 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v3, v5, v71;
    int32_t v2;
    uint32_t v4, v7, v8;
    struct s_1405b1390_33 *v6;
    void *v9, *v10, *v12, *v13;
    struct s_1405b1390_34 *v11;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67;
    uint16_t v27;
    struct s_1405b1390_32 *v40;
    float v42;
    struct s_1405b1b60_1 *v68;
    uint8_t v69, v70;
    uint64_t local_1e0;
    uint128_t local_1d8;
    uint8_t local_1c8[64];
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

    *(ptr_u *)&local_1c8[24] = a3;
    *(uint8_t *)a3 = 0;
    *(uint64_u *)&local_1c8[16] = a2;
    if (a2 == 0) {
        local_1e0 = 0;
        return (void *)local_1e0;
    }
    v1 = sub_144fa1860(*(uint32_u *)(a1->f0x28_64 + 156));
    v2 = *(uint32_u *)(v1 + 168);
    if (v2 < 1) {
        local_1e0 = 0;
        return (void *)local_1e0;
    }
    local_1e0 = 0;
    *(uint64_u *)&local_1c8[32] = 0x7f7fffff;
    *(uint64_u *)&local_1c8[40] = 0;
    *(uint64_u *)&local_1c8[48] = 0x8000000080000000;
    *(uint64_u *)&local_1c8[56] = 0x8000000080000000;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(v1 + (v3 << 2) + 72);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b13;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_b13;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b13;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b13;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b13;
        v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
        v11 = (struct s_1405b1390_34 *)sub_144fbbe70(*(uint32_u *)(((char *)(v10)) + 156));
        if (v11 == NULL) goto continue_b13;
        v12 = ((char *)(v10)) + 112;
        local_148 = *(uint128_t *)v12;
        sub_144dc3790(&local_148, &local_118);
        v13 = *(ptr_u *)(((char *)(v10)) + 32);
        v14 = *(uint128_t *)&local_1c8[48];
        v15 = *(uint128_t *)(((char *)(v13)) + 48);
        v16 = *(uint128_t *)(((char *)(v13)) + 64);
        v17 = v_fsub32x4(v16, v15);
        v18 = v_shuffle32x4(v16, v15, 0, 4, -1, -1);
        v19 = v_fmax_x86_32x4(v14 ^ v18, v18);
        v20 = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
        v21 = sub_1405b1980(v11);
        v22 = cosf(v21);
        v23 = v14 ^ as_u128(sinf(v21));
        *(uint128_t *)local_1c8 = v_shuffle32x4(v_shuffle32x4(v23, v22, 0, 4, -1, -1), v23, 0, 1, -1, 4);
        sub_1403180d0(((struct s_140008a30_3 *)(local_1c8)), v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < as_f32((uint32_t)v19)), 0, 32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
        v24 = atan2f(v14 ^ *(uint128_u *)local_1c8, *(uint32_u *)&local_1c8[4]);
        v25 = cosf(v24);
        v26 = sinf(v24);
        v27 = *(uint16_u *)(v11->f0x40_64 + 32);
        v28 = v14 ^ v26;
        v29 = v_shuffle32x4(v_shuffle32x4(v28, v25, 0, 4, -1, -1), v28, 0, 1, -1, 4);
        if (__builtin_expect(!!(v27 != 1 && *(uint8_t *)(v11->f0x50_64 + 13) != 19 && v27 != 3), 0)) {
            v30 = *(uint128_t *)v12;
            local_f8 = v30;
            sub_144dc3790(&local_f8, &local_1d8);
            v31 = local_1d8;
            local_108 = v30;
            v32 = (uint128_t)as_u32(as_f32((uint32_t)v17) * 0.5f);
            v33 = v_fmul32x4(v29, v_shuffle32x4(v32, v32, 0, 0, 0, 0));
            sub_144dc3790(&local_108, &local_1d8);
            v34 = v_fadd32x4(v33, local_1d8);
            v35 = v_fsub32x4(v31, v33);
            v36 = local_118;
        } else {
            v37 = *(uint128_t *)v12;
            local_158 = v37;
            sub_144dc3790(&local_158, &local_1d8);
            v35 = local_1d8;
            local_168 = v37;
            sub_144dc3790(&local_168, &local_1d8);
            v38 = (uint32_t)v17;
            v34 = v_fmuladd32x4(v29, v_shuffle32x4(v38, v38, 0, 0, 0, 0), local_1d8);
            local_178 = v37;
            sub_144dc3790(&local_178, &local_1d8);
            v39 = (uint128_t)as_u32(as_f32((uint32_t)v17) * 0.5f);
            v36 = v_fmuladd32x4(v29, v_shuffle32x4(v39, v39, 0, 0, 0, 0), local_1d8);
        }
        v40 = (struct s_1405b1390_32 *)a1->f0x28_64;
        v41 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v42 = a1->f0x48_f32;
        v43 = v_shuffle32x4(v41, (uint128_t)as_u32(v42 - *(float_u *)(*(uint64_u *)(sub_144e63d10(v40->f0x9c_32) + 2344) + 40)), 0, 1, 4, 3);
        v44 = v_fsub32x4(v34, v35);
        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v43, v35), v44), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v50 = rcpps(v49);
        v51 = v_fadd32x4(v43, v_fmuladd32x4(v_fneg32x4(v44), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v49) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50), v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v35)));
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        v56 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54);
        local_188 = *(uint128_t *)(((char *)((void *)v40)) + 112);
        sub_144dc3790(&local_188, &local_1d8);
        v57 = v_fsub32x4(v43, v36);
        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fsub32x4(local_1d8, v41);
        v61 = v_fmul32x4(v60, v60);
        v62 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v64 = insert128(v63, (uint32_t)-(int32_t)(as_f32((uint32_t)v63) < 36.0f), 0, 32);
        v65 = rsqrtps(v62);
        v66 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v62);
        v67 = *(uint128_t *)&local_1c8[32];
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v66, v67) | (uint32_t)v_fcmp_olt32x4(v56, v67)) & 1) == 0) goto continue_b13;
        if (!(as_f32((uint32_t)v17) + as_f32((uint32_t)v_select32x4(v64, u128(0x4040000040400000, 0x4040000040400000), u128(0x3fc000003fc00000, 0x3fc000003fc00000))) > as_f32((uint32_t)v66))) goto continue_b13;
        v68 = ((struct s_140280e60_32 *)(*(ptr_u *)&local_1c8[16]));
        local_128 = v34;
        local_138 = v35;
        v69 = (uint8_t)sub_1405b1b60(a1, v68, v27 == 1, &local_138, ((uint64_t)(&local_128)));
        v70 = v69 ^ 1;
        if (v69 != 0) {
            *(uint128_t *)&local_1c8[32] = v_select32x4(insert128(v66, (uint32_t)-(int32_t)(as_f32((uint32_t)v66) < as_f32((uint32_t)v56)), 0, 32), v66, v56);
        }
        v71 = v69 != 0 ? (uint64_t)v10 : local_1e0;
        *(uint8_t *)*(uint64_u *)&local_1c8[24] = v70;
        local_1e0 = v71;
    continue_b13:
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    return (void *)local_1e0;
}

float sub_1405b1980(struct s_145310bd0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;
    uint8_t local_98[48];

    sub_145310bd0(a1, local_98);
    sub_145310bd0(a1, local_98);
    v1 = *(uint128_t *)local_98;
    v2 = *(uint128_t *)&local_98[16];
    v3 = *(uint128_t *)&local_98[32];
    v4 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 6), v_shuffle32x4(v4, v4, 1, 2, 4, 5));
    v6 = v_fadd32x4(v5, v_shuffle32x4(v4, v4, 0, 1, 6, 4));
    v7 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v4, v5), v6, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v10 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 4);
    v12 = v_fadd32x4(v9, v11);
    v13 = v_fsub32x4(v9, v11);
    v14 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8));
    v15 = *(uint32_u *)&local_98[40];
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle32x4(v12, v13, 4, 1, 2, 3);
    v18 = v_shuffle32x4(v12, v13, 0, 5, 2, 3);
    v19 = (uint32_t)v14;
    v20 = *(uint32_u *)local_98;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = *(uint32_u *)&local_98[20];
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (uint32_t)v_fcmp_olt32x4(0, v6);
    v25 = v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v_shuffle32x4(v13, v7, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v21, v16) & v_fcmp_olt32x4(v23, v16), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v12, v13, 1, 0, 6, 6), v7, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v7, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v7, 4, 1, 2, 3)))));
    v26 = v_fadd32x4(v25, v25);
    v27 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7)), v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_shuffle32x4(v26, v26, 1, 2, 4, 7), u128(0xbf800000bf800000, 0xbf800000bf800000))));
    return sub_144f7b090(f32_fma(-as_f32((uint32_t)v_shuffle32x4(v25, v25, 3, 3, 7, 7)), as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2)), as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)) * as_f32((uint32_t)v26)), v_shuffle32x4(v27, v27, 1, 1, 3, 3));
}

int8_t sub_1405b1b60(struct class_14641c310 *a1, struct s_1405b1b60_1 *a2, uint8_t a3, void *a4, uint64_t a5)
{
    void *v1, *v15;
    uint8_t v2;
    uint128_t v3, v7, v8, v9, v10, v11, v12, v13, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54;
    int32_t v4, v5, v6, v16, v17;
    uint32_t v14;
    uint64_t v18, v22;
    float v19, v55;

    v1 = (void *)a5;
    v2 = 1;
    if ((a2->f0x2030_8 & 0x10) == 0) {
        return v2;
    }
    v3 = *(uint128_t *)a4;
    v4 = a2->f0x14_32 - 1;
    v5 = a3 + (uint64_t)a1->f0x60_32 - 3;
    v6 = v5 > -1 ? (v5 < v4 ? v5 : v4) : 0;
    v7 = v_fsub32x4(*(uint128_t *)v1, v3);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v_fmul32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000)));
    *(uint128_t *)a4 = v_fsub32x4(v3, v12);
    v13 = v_fadd32x4(v12, *(uint128_u *)v1);
    *(uint128_t *)v1 = v13;
    v14 = a1->f0x60_32;
    v15 = ((char *)((void *)a2)) + 32;
    v16 = a2->f0x14_32 - 1;
    v17 = v6 > v16 ? v6 : v16;
    v18 = (uint32_t)v6;
    v19 = 0.0f;
    do {
        if ((uint32_t)v17 == (uint32_t)v18) {
            return v2;
        }
        v20 = *(uint128_t *)a4;
        v21 = *(uint128_t *)(((char *)(v15)) + ((uint64_t)(uint32_t)v18 << 6));
        v22 = (uint32_t)(v18 + 1);
        v23 = v_fsub32x4(v13, v20);
        v24 = v_fsub32x4(v21, v20);
        v25 = v_fsub32x4(*(uint128_t *)(((char *)(v15)) + (v22 << 6)), v21);
        v26 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_shuffle32x4(v_fmul32x4(v23, v25), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v32 = v_shuffle32x4(v_fmul32x4(v24, v25), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v23, v24), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fmuladd32x4(v_fneg32x4(v31), v31, v_fmul32x4(v39, v30));
        v41 = v_fadd32x4(v36, v31);
        v42 = rcpps(v40);
        v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v42, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v42, v_fneg32x4(v42)), v_fmuladd32x4(v31, v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v39, v36))));
        v44 = rcpps(v30);
        v45 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44);
        v46 = v_fmul32x4(v45, v_fmin_x86_32x4(v36, v41));
        v47 = v_select32x4(v_fcmp_olt32x4(v46, v43), v_fmin_x86_32x4(v43, v_fmul32x4(v45, v_fmax_x86_32x4(v36, v41))), v46);
        v48 = v_fmuladd32x4(v23, v_fmin_x86_32x4(v47, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(0, v47), v20);
        v49 = rcpps(v39);
        v50 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v48, v21), v25), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49), v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
        v53 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v25), v_fcmp_olt32x4(0, v52) & v_fmin_x86_32x4(v52, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v21)), v48);
        v54 = v_fmul32x4(v53, v53);
        if (0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))) {
            return v2;
        }
        if ((uint32_t)v18 >= v14) {
            v55 = as_f32(rsqrtss((uint32_t)v39));
            v19 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v39)) & as_u32(as_f32((uint32_t)v39) * f32_fma(f32_fma(as_f32((uint32_t)v39) * (v55 * v55), -0.5f, 0.5f), v55, v55))) + v19;
        }
        v18 = v22;
    } while (!(v19 > 2.25f));
    return 0;
}

float sub_1405b1e90(struct s_1405b1e90_0 *a1)
{
    struct s_1405b1e90_32 *v1;
    uint32_t v2;
    uint128_t v3, v6;
    float v4, v5, v7;
    uint128_t local_38;

    v1 = (struct s_1405b1e90_32 *)sub_144ecfea0(a1);
    local_38 = *(uint128_t *)v1;
    v2 = v1->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v2, 1,   &v3);
    v4 = as_f32((uint32_t)v3) + a1->f0x1330_f32;
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    return as_f64(v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32)));
}

void sub_1405b1f30(struct s_1405b1f30_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v5, *v10;
    uint32_t v2, v4, v7, v19;
    struct s_1405b1f30_33 *v3;
    uint128_t v6, v14, v15, v23, v24, v25, v26, v28;
    struct s_1405b1f30_34 *v8;
    struct s_1405b1f30_35 *v9;
    uint16_t v11;
    bool v12;
    struct s_1405b1f30_38 *v13;
    float v16, v17;
    struct s_1405b1f30_39 *v18;
    struct s_1405b1f30_40 *v20;
    struct s_1405b1f30_41 *v21;
    uint8_t v22, v27;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[32];
    uint8_t local_168[104];
    uint8_t local_100[140];

    v1 = *(ptr_u *)(sub_144dd79f0(a2) + 4584);
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)&local_168[100] = 0x1ffff;
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_100 = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[62] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_100[110] = 0;
    *(uint8_t *)&local_100[102] = 1;
    *(uint64_u *)&local_100[94] = 0x100000000;
    *(uint64_u *)&local_100[116] = 0xffffffff00000000;
    *(uint64_u *)&local_100[103] = 0;
    *(uint128_u *)&local_100[124] = 0;
    *(uint8_t *)&local_100[111] = 1;
    if (a1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint32_u *)&local_168[96] = v2;
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf15(((struct s_1402452f0_33 *)(local_100)));
    *(uint128_t *)&local_168[32] = *(uint128_t *)a3;
    *(uint128_t *)&local_168[64] = *(uint128_t *)a4;
    local_1a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_1a8, local_168);
    v5 = (void *)a1->f0x20_64;
    v6 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + 64), *(uint128_u *)(((char *)(v5)) + 48));
    *(uint128_t *)&local_168[16] = v6;
    *(uint8_t *)&local_100[82] = 0;
    v7 = a1->f0x9c_32;
    v8 = (struct s_1405b1f30_34 *)sub_144fbbe70(v7);
    if (v8 == NULL) {
        sub_1405aea80(((struct s_1405aea80_0 *)(((char *)(v1)) + 384)), local_188);
        return;
    }
    v9 = (struct s_1405b1f30_35 *)v8->f0x40_64;
    v10 = (void *)a5;
    v11 = v9->f0x20_16;
    v12 = v11 != 1;
    if (v12) {
        if (*(uint8_t *)v10 != 0) {
            return;
        }
        if ((v11 > 10 || !(((uint32_t)1096 >> ((uint32_t)v11 & 0x1f)) & 1)) && *(uint8_t *)(v8->f0x50_64 + 13) != 19) {
            *(uint8_t *)&local_100[80] = 1;
        }
    }
    if (v9->f0x18_64 != 0) {
        v13 = (struct s_1405b1f30_38 *)sub_140c82270(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144fbbe70(v7))) + 64) + 24));
        if (v13 != NULL) {
            local_1b8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
            sub_144dc3790(&local_1b8, &local_198);
            v14 = v_fsub32x4(*(uint128_t *)local_168, local_198);
            v15 = v_fmul32x4(v14, v14);
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v17 = as_f32(rsqrtss(as_u32(v16)));
            if (f32_fma(as_f32((uint32_t)v6), 2.0f, 0.3f) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32)))) {
                v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                *(uint8_t *)&local_100[82] = 1;
                v19 = (uint32_t)(((uint64_t)v13 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_168[100] = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
                ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v13))->vf15(((struct s_1402452f0_33 *)(&local_100[16])));
                v20 = (struct s_1405b1f30_40 *)sub_144fbbe70(v13->f0x9c_32);
                if (v20 != NULL) {
                    v21 = (struct s_1405b1f30_41 *)v20->f0x40_64;
                    v22 = (uint8_t)sub_144fbdf20(((struct class_146303640 *)(v21)), ((struct s_1401cd480_32 *)(v20->f0x50_64)));
                    *(uint8_t *)&local_100[106] = v22;
                    __unknown("unlifted vcvtph2ps",   v21->f0xe4_16,   &v23);
                    if (v22 != 0) {
                        v23 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    *(uint32_u *)&local_100[72] = v23;
                }
            }
        }
    }
    if (v12) {
        sub_1405aea80(((struct s_1405aea80_0 *)(((char *)(v1)) + 384)), local_188);
        return;
    }
    v24 = sub_1405b1980(v8);
    if (*(uint8_t *)v10 == 1) {
        v25 = cosf(v24);
        v26 = sinf(v24);
        v27 = *(uint8_t *)(((char *)(v1)) + 617);
        v28 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_1d8 = *(uint128_t *)a4;
        local_1c8 = v_shuffle32x4(v_shuffle32x4(v28, v25, 0, 4, -1, -1), v28, 0, 1, -1, 4);
        if (v27 == (uint8_t)sub_1405ad4d0(&local_1c8, &local_1d8)) {
            return;
        }
        *(uint8_t *)&local_100[92] = *(uint8_t *)(((char *)(v1)) + 628);
        *(uint8_t *)v10 = 0;
    }
    *(uint32_u *)&local_100[52] = v24;
    sub_1405aea80(((struct s_1405aea80_0 *)(((char *)(v1)) + 384)), local_188);
    return;
}

void sub_1405b2320(struct class_1466d7820 *a1, struct s_1405b2320_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v18;
    struct s_1405b2320_32 *v2;
    struct s_1405b2320_33 *v3;
    struct s_1405b2320_34 *v4;
    uint128_t v5, v6, v9, v10, v12, v19, v23;
    uint8_t v7, v14, v22, v25;
    float v8, v11, v13;
    uint64_t v15, v16, v21, v24;
    struct s_1405b2320_35 *v17;
    struct s_1405b2320_36 *v20;
    struct s_140aefa20_0 *v26;
    struct s_14004d4a0_0 *v27, *v28;
    uint128_t local_1d8;
    uint8_t local_1c8[25];
    uint128_t local_1a8;
    uint8_t local_198[25];
    uint128_t local_178;
    uint8_t local_168[25];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1405b2320_32 *)sub_144dd79f0(v1);
    v3 = (struct s_1405b2320_33 *)sub_144e371c0(v1);
    v4 = (struct s_1405b2320_34 *)v2->f0x11e8_64;
    if (v4 == NULL) {
        return;
    }
    v5 = insert128(0x40000000, as_u32(f32_min_x86(2.0f, v4->f0x27e0_f32)), 0, 32);
    if (((uint8_t)((uint32_t)v_fcmp_ugt32x4(v5, 0x3c23d70a) | (uint32_t)v_fcmp_olt32x4(0x3f400000, v5)) & 1) != 0) {
        v6 = v5;
    } else {
        v6 = 0x3f400000;
    }
    if (__builtin_expect(!!(v4->f0x276b_8 == 0), 0)) {
        v5 = v6;
    }
    v7 = (uint8_t)sub_144e725b0(v1);
    if (__builtin_expect(!!(v7 != 0 || v4->f0x2790_32 != 2), 0)) {
        if (v7 == 0) {
            v8 = 2.0f;
        } else {
            v8 = 0.5f;
        }
        v9 = insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v8)), 0, 32);
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(a2, 0,   &v10);
        if (1.501f > as_f32((uint32_t)v10)) {
            v11 = 0.35f;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v12);
            v11 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x400ccccd, as_u32(f32_min_x86(2.2f, as_f32((uint32_t)v12))), 0, 32)));
        }
        v13 = f32_max_x86(as_f32((uint32_t)v5), v11);
        v9 = insert128(v5, as_u32(v13), 0, 32);
        if ((uint8_t)sub_1404eb800(a2, 0xf212572f, local_168) != 0) {
            v9 = insert128(v5, as_u32(f32_max_x86(v13, *(float_u *)local_168)), 0, 32);
        }
    }
    sub_1405af2c0(a2, &local_1d8, v9, 0);
    a1->f0x225_8 = 1;
    a1->f0x227_8 = a3;
    v14 = (uint8_t)a4 & (uint8_t)sub_144def740(v3->f0x10_32, 4);
    a1->f0x226_8 = v14;
    v15 = ((uint64_t)a4 & 0xffffffffffffff00) | v14;
    if ((uint8_t)sub_1405b2770(v15, a2->f0x9c_32) != 0) {
        v16 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v16 != 0) {
            v17 = (struct s_1405b2320_35 *)sub_144edcb10(((void *)(v16)));
            local_1a8 = *(uint128_t *)v17;
            v18 = v17->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1a8, v18, 1,   &v19);
            if ((uint8_t)sub_1450b0480(v4, 128) != 0) {
                v20 = (struct s_1405b2320_36 *)sub_1452503a0(a2->f0x9c_32);
                if (v20 != NULL && (v20->f0xd0_32 & 0x7ff) == 277) {
                    v19 = v20->f0x74c_32;
                }
            }
            v21 = ((uint64_t)(sub_1410f0910(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1405aa280_33 *)(v4)))));
            v22 = a1->f0x226_8;
            *(uint128_t *)local_168 = 0;
            *(uint64_u *)&local_168[16] = 0x3f00000000000000;
            *(uint8_t *)&local_168[24] = 2;
            sub_144e2d0f0(local_168, v19);
            local_178 = local_1d8;
            sub_1410f09a0(a2, ((struct s_1400044d0_16 *)(&local_178)), ((struct s_140003340_34 *)(local_168)), v22, ((uint64_t)(a1)), v21);
            if ((uint8_t)a3 == 0) {
                if (__builtin_expect(!!(sub_1405ae2b0(a2) == 0), 0)) {
                    if ((uint8_t)sub_1405ae300(a2, v4) == 0) goto L_b20;
                }
            }
            sub_1405ae0e0(a1, ((struct class_1466e16d8 *)(local_168)), a2);
            ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(local_168, a2,   &v23);
            *(uint128_t *)local_198 = 0;
            *(uint64_u *)&local_198[16] = 0x3f00000000000000;
            *(uint8_t *)&local_198[24] = 1;
            sub_144e2d0f0(local_198, v23);
            v25 = *(uint8_t *)&local_198[24];
            v24 = *(uint64_u *)&local_198[16];
            *(uint128_t *)local_1c8 = *(uint128_t *)local_198;
            *(uint64_u *)&local_1c8[16] = v24;
            *(uint8_t *)&local_1c8[24] = v25;
            v26 = (struct s_140aefa20_0 *)a1->f0x10_64;
            sub_1405b2820(v26, ((struct s_140003340_34 *)(local_1c8)), a1, ((struct s_1400016d0_33 *)(sub_1410f0910(v26, ((struct s_1405aa280_33 *)(v4))))));
        }
    }
L_b20:
    v27 = (struct s_14004d4a0_0 *)sub_1452c44c0(a2);
    if (__builtin_expect(!!(v27 == NULL), 1)) {
        (void)(atomic_xchg8((uint64_t)&v3->f0x62_8, 1));
        return;
    }
    *(uint8_t *)local_168 = 0;
    if ((uint8_t)sub_14004d4a0(v27, 0x41fdf5e6, local_168) == 0 || *(uint8_t *)local_168 == 0) {
        *(uint8_t *)local_1c8 = 0;
        if ((uint8_t)sub_14004d4a0(v27, 0xc24a5541, local_1c8) == 0 || *(uint8_t *)local_1c8 != 1) {
            (void)(atomic_xchg8((uint64_t)&v3->f0x62_8, 1));
            return;
        }
    }
    sub_1402191e0(v27, 0x41fdf5e6);
    sub_1402191e0(v27, 0xc24a5541);
    *(uint8_t *)local_198 = 1;
    sub_140264ac0(v27, 0x14313132, local_198, 2);
    v28 = (struct s_14004d4a0_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v28 != NULL), 0)) {
        sub_1402651e0(((struct s_140030170_0 *)(((char *)((void *)v28)) + 8144)));
    }
    (void)(atomic_xchg8((uint64_t)&v3->f0x62_8, 1));
    return;
}

int32_t sub_1405b2770(uint32_t a1, uint32_t a2)
{
    uint64_t rdi;
    struct s_1405b2770_32 *v1;
    uint32_t v2, v4, v5, v7;
    struct s_1405b2770_33 *v3;
    void *v6;
    struct s_140079270_0 *v8;

    v1 = (struct s_1405b2770_32 *)sub_144f03110(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x50_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        if (__builtin_expect(!!((uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156)) != 0), 0)) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v7 = (rdi & 0xffffffffffffff00) | 1;
    if (((uint8_t)a1 & 1) != 0) {
        return v7;
    }
    v8 = (struct s_140079270_0 *)sub_144d9f7c0(a2);
    if (v8 == NULL) {
        return v7;
    }
    if ((uint8_t)sub_144eea730(v8, 1, 0) == 0) {
        return v7;
    }
    return 0;
}

void sub_1405b2820(struct s_140aefa20_0 *a1, struct s_1405b2860_1 *a2, void *a3, struct s_140030e90_2 *a4)
{
    struct s_1405b2860_0 *v1;

    v1 = (struct s_1405b2860_0 *)sub_140aefa20(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1405b2860(v1, a2, ((uint64_t)(a3)), a4); return;
}

void sub_1405b2860(struct s_1405b2860_0 *a1, struct s_1405b2860_1 *a2, uint64_t a3, struct s_140030e90_2 *a4)
{
    int32_t v1;
    uint128_t local_78;
    uint8_t local_68[64];

    local_78 = *(uint128_t *)a2;
    v1 = a2->f0x10_32;
    if ((uint8_t)sub_144edcf50(&local_78, v1) != 0) {
        sub_140030e40(((struct s_140030e40_0 *)(local_68)), ((struct s_140030e90_1 *)(a2)), a4);
        sub_1400310f0(((struct s_1400310f0_0 *)(((char *)((void *)a1)) + 272)), ((struct s_1400310f0_1 *)(local_68)));
        a1->f0x169_16 = 257;
        a1->f0x160_64 = a3;
    }
    return;
}

void sub_1405b28d0(void *a1, struct s_1405b28d0_1 *a2, struct s_1405b28d0_2 *a3, uint8_t a4)
{
    uint32_t v1, v19, v21, v22, v40, v41, v60;
    struct s_1405b28d0_32 *v2;
    void *v3, *v45, *v52, *v54, *v58;
    struct s_1405b28d0_33 *v4, *v46;
    struct s_1405b28d0_34 *v5, *v16;
    uint16_t v6, v10;
    uint128_t v7, v18, v20, v24, v25, v26, v27, v35, v36, v37, v38, v39, v47, v48, v49, v55, v56, v57;
    struct s_1405b28d0_45 *v8;
    float v9, v11, v50, v51;
    uint8_t v12, v13, v17, v23, v28, v42;
    struct s_1405b28d0_35 *v14, *v15, *v29;
    struct s_1405b28d0_36 *v30;
    uint64_t v31, v53;
    struct s_1405b28d0_37 *v32;
    struct s_1405b28d0_40 *v33;
    struct s_1405b28d0_41 *v34;
    struct s_1405b28d0_43 *v43;
    struct s_1405b28d0_48 *v44;
    bool v59;
    uint8_t local_101;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;

    local_100 = (uint64_t)a1;
    v1 = a2->f0x9c_32;
    local_101 = a4;
    v2 = (struct s_1405b28d0_32 *)sub_144fbbe70(v1);
    a3->f0x4_32 = (uint32_t)sub_1405b1980(v2);
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, local_f8);
    v3 = ((char *)((void *)a3)) + 16;
    *(uint128_t *)v3 = *(uint128_t *)local_f8;
    v4 = (struct s_1405b28d0_33 *)a2->f0x20_64;
    *(uint128_t *)(((char *)((void *)a3)) + 48) = *(uint128_t *)&v4->f0x30_32;
    *(uint128_t *)(((char *)((void *)a3)) + 64) = *(uint128_t *)&v4->f0x40_32;
    v5 = (struct s_1405b28d0_34 *)v2->f0x40_64;
    v6 = v5->f0x20_16;
    a3->f0x58_8 = v6 == 3;
    a3->f0x59_8 = ((uint32_t)((uint64_t)v6 - 6) & 0xfffffffb) == 0;
    if (v6 == 10 || v6 == 6) {
        v7 = sub_140372510(v2);
        v8 = (struct s_1405b28d0_45 *)sub_144d9f7c0(*(uint32_u *)(local_100 + 156));
        if (v8 == NULL) {
            v9 = 2.0f;
            a3->f0x63_8 = as_f32((uint32_t)v7) > v9;
            v10 = v5->f0x20_16;
        } else {
            if ((uint8_t)sub_144f14c70(v8->f0x14_32, 1) == 0) {
                v11 = 2.0f;
            } else {
                v11 = 1.0f;
            }
            a3->f0x63_8 = as_f32((uint32_t)v7) > v11;
            v10 = v5->f0x20_16;
        }
    } else {
        v10 = v6;
    }
    v12 = v10 == 1;
    if (v10 != 1) {
        v13 = 0;
    } else if ((uint8_t)sub_1450879e0(v2->f0x7e_8) == 0) {
        v14 = (struct s_1405b28d0_35 *)v2->f0x50_64;
        v13 = v14->f0x2_8 != 0;
    } else {
        v13 = 0;
    }
    a3->f0x5a_8 = v13;
    v15 = (struct s_1405b28d0_35 *)v2->f0x50_64;
    a3->f0x5b_8 = v15->f0xd_8 == 19;
    v16 = (struct s_1405b28d0_34 *)v2->f0x40_64;
    v17 = (uint8_t)sub_144fbdf20(v16, v15);
    a3->f0x64_8 = v17;
    __unknown("unlifted vcvtph2ps",   v16->f0xe4_16,   &v18);
    if (__builtin_expect(!!(v17 == 0), 1)) {
        v19 = v18;
    } else {
        v19 = (uint32_t)v18 ^ 0x80000000;
    }
    a3->f0x68_32 = v19;
    __unknown("unlifted vcvtph2ps",   v16->f0xee_16,   &v20);
    a3->f0x6c_32 = v20;
    v21 = v5->f0x34_32;
    v22 = v21 & 0x280000;
    if (((uint8_t)v21 & (v22 != 0x80000)) != 0) {
        v23 = 1;
    } else {
        v23 = ((a2->f0x31_8 & 0x40) | (a2->f0x36_8 & 2)) != 0;
    }
    a3->f0x50_8 = v23;
    a3->f0x51_8 = (uint8_t)(v21 >> 20) & 1;
    if (__builtin_expect(!!((v21 & 0x200400) != 1024), 0)) {
        v12 = 0;
    }
    a3->f0x52_8 = v12;
    ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v20, v2->f0x7a_16, 0, 16),   &v24);
    a3->f0x74_32 = v24;
    ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v24, v2->f0x7c_16, 0, 16),   &v25);
    a3->f0x78_32 = v25;
    sub_14036d400(v2, local_f8);
    a3->f0x5c_8 = *(uint8_t *)local_f8;
    a3->f0x60_8 = ~v2->f0x92_8 & 1;
    if ((v2->f0x96_8 & 0x40) == 0) {
        sub_141125710(v2, local_f8);
        v26 = *(uint32_u *)local_f8;
        v27 = *(uint32_u *)&local_f8[4];
    } else {
        sub_141125710(v2, local_f8);
        v26 = *(uint128_u *)local_f8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v27 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
    }
    a3->f0x84_32 = (uint32_t)sub_144f7b090(v26, v27);
    if (__builtin_expect(!!((v2->f0x91_8 & 1) != 0), 0)) {
        v28 = 1;
    } else {
        v29 = (struct s_1405b28d0_35 *)v2->f0x50_64;
        v28 = v29->f0xd_8 == 11;
    }
    a3->f0x62_8 = v28;
    v30 = (struct s_1405b28d0_36 *)sub_1401b01d0(a2->f0x9c_32);
    if (__builtin_expect(!!(v30 == NULL), 1)) {
        v31 = v5->f0x18_64;
        if (v31 == 0) {
            v30 = NULL;
        } else {
            v32 = (struct s_1405b28d0_37 *)sub_140c82270(v31);
            if (v32 == NULL) {
                v30 = NULL;
            } else {
                v30 = (struct s_1405b28d0_36 *)sub_1401b01d0(v32->f0x9c_32);
            }
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)(v2->f0x40_64 + 24) != 0), 1)) {
        v33 = (struct s_1405b28d0_40 *)sub_140c82270(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144fbbe70(a2->f0x9c_32))) + 64) + 24));
        if (v33 != NULL) {
            v34 = (struct s_1405b28d0_41 *)sub_144fbbe70(v33->f0x9c_32);
            if (v34 != NULL) {
                if (__builtin_expect(!!((v34->f0x96_8 & 0x40) != 0), 0)) {
                    sub_141125710(v34, local_f8);
                    v35 = *(uint128_u *)local_f8 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v36 = v_shuffle32x4(v35, v35, 1, 1, 3, 3);
                } else {
                    sub_141125710(v34, local_f8);
                    v35 = *(uint32_u *)local_f8;
                    v36 = *(uint32_u *)&local_f8[4];
                }
                v37 = sub_144f7b090(v35, v36);
                a3->f0x88_32 = v37;
                ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v37, v34->f0x7a_16, 0, 16),   &v38);
                a3->f0x7c_32 = v38;
                ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v38, v34->f0x7c_16, 0, 16),   &v39);
                a3->f0x80_32 = v39;
                sub_14036d400(v34, local_f8);
                a3->f0x5d_8 = *(uint8_t *)local_f8;
                a3->f0x61_8 = ~v34->f0x92_8 & 1;
                v40 = *(uint32_u *)(v34->f0x40_64 + 52);
                v41 = v40 & 0x280000;
                if (__builtin_expect(!!(((uint8_t)v40 & (v41 != 0x80000)) != 0), 0)) {
                    v42 = 1;
                } else {
                    v42 = ((v33->f0x31_8 & 0x40) | (v33->f0x36_8 & 2)) != 0;
                }
                a3->f0x5e_8 = v42;
                a3->f0x5f_8 = (uint8_t)(v40 >> 20) & 1;
            }
        }
    }
    if (v30 != NULL) {
        v43 = (struct s_1405b28d0_43 *)v30->f0x10_64;
        if (__builtin_expect(!!(v43 != NULL), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v43, 0))(v43, 5)   != 0) {
                a3->f0x57_8 = (*(uint8_t *)VCALL(&v43->f0xf0_64, 1)(((char *)((void *)v43)) + 240)   >> 3) & 1;
                a3->f0x8c_32 = v43->f0xd4_32;
                if (v43->f0x100_16 != 0) {
                    v44 = (struct s_1405b28d0_48 *)local_100;
                    a3->f0x53_8 = 1;
                    if ((uint8_t)sub_1450b03d0(v44->f0x9c_32) == 0) {
                        v45 = *(ptr_u *)v43->f0xf8_64;
                        VCALL(v45, 15)(v45, local_f8);
                        v46 = (struct s_1405b28d0_33 *)a2->f0x20_64;
                        v47 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)v3);
                        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                        v50 = v46->f0x40_f32 - v46->f0x30_f32 + 5.0f;
                        v51 = v50 * v50;
                        if (v51 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)))) {
                            v52 = (void *)local_100;
                            local_78 = *(uint128_t *)local_f8;
                            local_b8 = *(uint128_t *)(((char *)(v52)) + 112);
                            sub_144dc3790(&local_b8, local_88);
                            if ((uint8_t)sub_141baa840(v2, ((struct s_140014c20_0 *)(local_88)), ((struct s_140014c20_0 *)(&local_78))) == 0) {
                                a3->f0x54_8 = 1;
                                goto L_b32;
                            }
                        }
                        if (v43->f0x100_16 >= 2) {
                            v53 = 1;
                            do {
                                v54 = *(ptr_u *)(v43->f0xf8_64 + (v53 << 3));
                                VCALL(v54, 15)(v54, &local_c8);
                                *(uint128_t *)local_f8 = local_c8;
                                v55 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)v3);
                                v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                if (!(v51 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))))) goto continue_b68;
                                v58 = (void *)local_100;
                                local_d8 = *(uint128_t *)local_f8;
                                local_e8 = *(uint128_t *)(((char *)(v58)) + 112);
                                sub_144dc3790(&local_e8, local_98);
                                if ((uint8_t)sub_141baa840(v2, ((struct s_140014c20_0 *)(local_98)), ((struct s_140014c20_0 *)(&local_d8))) == 0) {
                                    a3->f0x54_8 = 1;
                                }
                            continue_b68:
                                v53 = v53 + 1;
                            } while (v53 < v43->f0x100_16);
                        }
                    }
                }
            }
        }
    }
L_b32:
    a3->f0x0_8 = 1;
    v59 = v5->f0x20_16 != 1;
    if ((v59 && a3->f0x58_8 == 0 && a3->f0x59_8 == 0 && a3->f0x5b_8 != 1) || a3->f0x5a_8 == 1) {
        a3->f0x1_8 = 1;
    }
    if ((v5->f0x34_32 & 0x280000) == 0x80000) {
        a3->f0x1_8 = 1;
    }
    if (!v59) {
        if (*(uint8_t *)(v2->f0x50_64 + 13) == 11) {
            a3->f0x1_8 = 1;
        }
    }
    if (__builtin_expect(!!(a3->f0x8c_32 != 0), 0)) {
        v60 = (uint32_t)sub_140edbb20(*(uint64_u *)(sub_144dd79f0(*(uint32_u *)(local_100 + 156)) + 8));
        if (v60 != 0 && (a3->f0x8c_32 & v60) != 0) {
            a3->f0x55_8 = 1;
            a3->f0x56_8 = (uint8_t)sub_143539ff0(((struct s_1400016d0_33 *)(local_100)), a3, local_101 & a3->f0x52_8);
        }
    }
    return;
}

int32_t sub_1405b2fe0(struct s_1405b2fe0_0 *a1, struct s_1405b2fe0_1 *a2, void *a3, struct s_1405b2fe0_3 *a4)
{
    uint64_t rdi;
    struct s_1405b2fe0_32 *v1;
    struct s_1405b2fe0_41 *v2;
    uint32_t v3, v7, v112, v114;
    struct s_1405b2fe0_34 *v4;
    uint128_t v5, v9, v10, v11, v12, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v89, v91,
        v92, v93, v95, v96, v97, v98, v99, v102, v107, v108, v109, v110, v111, v115, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v163, v165, v167;
    struct s_1405b2fe0_35 *v6;
    void *v8, *v116;
    float v13, v14, v15, v17, v85, v86, v87, v88, v90, v103, v104, v105, v106, v159, v160, v161, v162,
        v164;
    struct s_1405b2fe0_37 *v94;
    struct s_1405b2fe0_38 *v100;
    uint64_t v101, v166;
    struct s_1405b2fe0_40 *v113;
    uint8_t local_1d8[48];
    uint8_t local_198[16];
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

    v1 = (struct s_1405b2fe0_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (__builtin_expect(!!(a1->f0xf4_8 == 1), 0)) {
        if (a1->f0xe4_8 == 0 && a1->f0xe5_8 == 0) {
            v2 = (struct s_1405b2fe0_41 *)sub_144fbbe70(a4->f0x9c_32);
            rdi = (rdi & 0xffffffffffffff00) | 1;
            v3 = *(uint32_u *)(v2->f0x40_64 + 52);
            if ((((v3 & 0x280000) == 0x80000) | (((uint8_t)v3 & 1) == 0)) != 0) {
                return rdi;
            }
        }
    }
    if (a1->f0x130_8 != 0 || a1->f0x107_8 == 1) {
        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a4))->vf15(((struct s_1402452f0_33 *)(local_1d8)));
        if (a1->f0x98_32 == *(uint32_u *)local_1d8) {
            if (a1->f0x9c_32 == *(uint32_u *)&local_1d8[4] && a1->f0xa0_32 == *(uint32_u *)&local_1d8[8] && a1->f0xa4_32 == *(uint32_u *)&local_1d8[12]) {
                if (a1->f0x118_32 != *(uint32_u *)(v1->f0x13b0_64 + 8244)) {
                    rdi = (uint64_t)local_1d8;
                    goto L_b23;
                }
                v4 = (struct s_1405b2fe0_34 *)sub_144fbbe70(a4->f0x9c_32);
                if (__builtin_expect(!!(a1->f0xe4_8 != 0), 0)) {
                    if (a1->f0x104_8 == 0) {
                        rdi = ((uint64_t)local_1d8 & 0xffffffffffffff00) | 1;
                        return rdi;
                    }
                    return sub_14353a120(a1, a2);
                }
                if (__builtin_expect(!!(a1->f0xe5_8 != 0), 0)) {
                    if (__builtin_expect(!!(a1->f0x104_8 == 0), 0)) {
                        rdi = ((uint64_t)local_1d8 & 0xffffffffffffff00) | 1;
                        return rdi;
                    }
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v4->f0x40_64 + 238),   &v5);
                    if (0.0f > as_f32((uint32_t)v5)) {
                        v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    rdi = ((uint64_t)local_1d8 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v5) > 0.8f);
                    return rdi;
                }
                v6 = (struct s_1405b2fe0_35 *)v4->f0x40_64;
                rdi = ((uint64_t)local_1d8 & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!(v6->f0x20_16 != 1), 0)) {
                    return rdi;
                }
                if (*(uint8_t *)(v4->f0x50_64 + 13) == 11) {
                    return rdi;
                }
                v7 = v6->f0x34_32;
                if ((((v7 & 0x280000) == 0x80000) | (((uint8_t)v7 & 1) == 0)) == 0) {
                    if (a1->f0xf3_8 != 1 || a1->f0xeb_8 == 0) {
                        rdi = ((uint64_t)local_1d8 & 0xffffffffffffff00) | a1->f0xf1_8;
                    }
                    return rdi;
                }
                v8 = ((char *)((void *)a1)) + 64;
                v9 = *(uint128_t *)v8;
                if (f32_max_x86(as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v9)) > 1.8f) {
                    if (__builtin_expect(!!((v4->f0x96_8 & 0x40) != 0), 0)) {
                        sub_141125710(v4, local_1d8);
                        v10 = *(uint128_u *)local_1d8 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v11 = v_shuffle32x4(v10, v10, 1, 1, 7, 7);
                    } else {
                        sub_141125710(v4, local_1d8);
                        v10 = *(uint32_u *)local_1d8;
                        v11 = *(uint32_u *)&local_1d8[4];
                    }
                    v12 = sub_144f7b090(v10, v11);
                    v13 = a1->f0xb8_f32;
                    v14 = as_f32((uint32_t)v12) - v13;
                    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v16 = fmodf(v15 + v14, 6.2831855f);
                    v17 = as_f32((uint32_t)v16) - v15;
                    v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
                    if (f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18)) > 0.1f) {
                        v19 = *(uint128_t *)v8;
                        local_f8 = *(uint128_t *)(((char *)(a3)) + 64);
                        local_108 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                        local_118 = *(uint128_t *)(((char *)((void *)a1)) + 32);
                        if ((uint8_t)sub_1405b5e40(a2->f0x9c_32, &local_118, ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v19)), (uint32_t)v12, v13) != 0) {
                            rdi = 0;
                            return rdi;
                        }
                    }
                }
                sub_145310bd0(v4, local_1d8);
                v20 = *(uint128_t *)local_1d8;
                v21 = *(uint128_t *)&local_1d8[16];
                v22 = *(uint128_t *)&local_1d8[32];
                v23 = *(uint32_u *)&local_1d8[40];
                v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                v25 = v_shuffle32x4(v22, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 6), v_shuffle32x4(v25, v25, 1, 2, 4, 5));
                v27 = v_fadd32x4(v26, v_shuffle32x4(v25, v25, 0, 1, 6, 4));
                v28 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v25, v26), v27, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v29 = rsqrtps(v28);
                v30 = v_shuffle32x4(v_shuffle32x4(v21, v22, 4, 5, 2, 3), v20, 2, 0, 5, 4);
                v31 = v_shuffle32x4(v_shuffle32x4(v20, v21, 4, 5, 2, 3), v22, 0, 5, 2, 3);
                v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 4);
                v33 = v_fadd32x4(v30, v32);
                v34 = v_fsub32x4(v30, v32);
                v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v36 = v_shuffle32x4(v33, v34, 4, 1, 2, 3);
                v37 = v_shuffle32x4(v33, v34, 0, 5, 2, 3);
                v38 = (uint32_t)v35;
                v39 = *(uint32_u *)local_1d8;
                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                v41 = *(uint32_u *)&local_1d8[20];
                v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                v43 = (uint32_t)v_fcmp_olt32x4(0, v27);
                v44 = v_select32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v_shuffle32x4(v34, v28, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v24) & v_fcmp_olt32x4(v42, v24), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v33, v34, 1, 0, 6, 6), v28, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v40, v42), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v37, v37, 1, 2), v28, 0, 5, 2, 3), v_shuffle32x4(v35, v35, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v36, v36, 0, 2, 5, 4), v28, 4, 1, 2, 3)))));
                v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
                v46 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
                v47 = v_fmuladd32x4(v46, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v45, 0x3f800000));
                v48 = v_fadd32x4(v47, v47);
                v49 = v_fadd32x4(v_fmuladd32x4(v48, v_shuffle32x4(v44, v44, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v45)));
                v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = rsqrtps(v52);
                v54 = v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
                v55 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
                v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), u128(0x3f800000, 0x0));
                v57 = v_shuffle32x4(v_fmul32x4(v56, v54), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v59, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                    v60 = v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v61 = (uint32_t)v60;
                    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                    v63 = v_shuffle32x4(v60, v60, 1, 1, 5, 5);
                    v64 = v_shuffle32x4(v60, v60, 2, 2, 6, 6);
                    v65 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v59, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v62, v63), v_select32x4(v_fcmp_olt32x4(v62, v64), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v63, v64), 0x3f80000000000000, u128(0x3f800000, 0x0))), v56);
                    v66 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7)), v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v_shuffle32x4(v54, v54, 1, 2, 4, 7))), v_fadd32x4(v59, 0x3f800000), 0, 1, 2, 4);
                    v67 = v_fmul32x4(v66, v66);
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                    v70 = rsqrtps(v69);
                    v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v66);
                } else {
                    v71 = u128(0x3f80000000000000, 0x0);
                }
                v72 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
                v73 = (uint32_t)v71;
                v74 = v_shuffle32x4(v72, v44, 0, 5, 2, 7);
                v75 = v_shuffle32x4(v72, v44, 4, 1, 2, 7);
                v76 = v_fmuladd32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_shuffle32x4(v75, v75, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_shuffle64x2(v44, v72, 1, 2), v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v74, v74, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v71, v71, 3, 3, 7, 7), v44))));
                v77 = v_shuffle32x4(v76, v76, 3, 3, 7, 7);
                v78 = rcpps(v77);
                v79 = v_shuffle32x4(v_fmul32x4(v76, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78), v81);
                v83 = rcpps(v82);
                v84 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v85 = as_f32((uint32_t)v_select32x4(v84, v_fmuladd32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000)), v83, v_fneg32x4(v83)), v82));
                v86 = v85 * v85;
                v87 = v86 * v86;
                v88 = f32_fma(v87 * v87 * v85, f32_fma(v86, f32_fma(v86, f32_fma(v86, f32_fma(v86, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v86 * v85, f32_fma(v86, f32_fma(v86, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v84 & (((uint32_t)v82 & 0x80000000) | 0x3fc90fdb)) + v85));
                v89 = v_select32x4(insert128(v77, (uint32_t)-(int32_t)(as_f32((uint32_t)v77) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v81)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v77, (uint32_t)-(int32_t)(as_f32((uint32_t)v77) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v88 + as_f32((uint32_t)v_select32x4(insert128(v81, (uint32_t)-(int32_t)(as_f32((uint32_t)v81) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v88), 0, 32)));
                v90 = as_f32((uint32_t)v89) + as_f32((uint32_t)v89);
                v91 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v90), 0, 32), insert128(v89, as_u32(v90 + -6.2831855f), 0, 32), v_select32x4(insert128(v89, (uint32_t)-(int32_t)(v90 < -3.1415927f), 0, 32), insert128(v89, as_u32(v90 + 6.2831855f), 0, 32), insert128(v89, as_u32(v90), 0, 32)));
                v92 = cosf(v91);
                v93 = as_u128(sinf(v91)) ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)local_1d8 = v_shuffle32x4(v_shuffle32x4(v93, v92, 0, 4, -1, -1), v93, 0, 1, -1, 4);
                v94 = (struct s_1405b2fe0_37 *)a4->f0x20_64;
                v95 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v94)) + 64), (uint128_t)v94->f0x30_32, 0, 4, -1, -1);
                v96 = v_fmax_x86_32x4(v95 ^ u128(0x8000000080000000, 0x8000000080000000), v95);
                v97 = v_shuffle32x4(v96, v96, 1, 1, 3, 3);
                sub_1403180d0(((struct s_140008a30_3 *)(local_1d8)), v_select32x4(insert128(v97, (uint32_t)-(int32_t)(as_f32((uint32_t)v97) < as_f32((uint32_t)v96)), 0, 32), 0xbfc90fdb, 0x3fc90fdb));
                v98 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_1d8, *(uint128_u *)(((char *)(a3)) + 64)), 0, 0, 1, 2, 7);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7))) > 0.7f), 0)) {
                    return rdi;
                }
                v100 = (struct s_1405b2fe0_38 *)sub_144fbbe70(a4->f0x9c_32);
                if (v100 == NULL) goto L_b23;
                v101 = sub_144fbdf20(((struct class_146303640 *)(v100->f0x40_64)), ((struct s_1401cd480_32 *)(v100->f0x50_64)));
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v4->f0x40_64 + 228),   &v102);
                if ((uint8_t)v101 != 0) {
                    v102 = v102 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if (a1->f0xea_8 == 0 && (uint8_t)(a1->f0xe9_8 != 0 ? (uint32_t)!(as_f32((uint32_t)v102) > 0.0f) : (uint32_t)!(0.0f > as_f32((uint32_t)v102))) != 1) {
                    return rdi;
                }
                if (a1->f0xfa_8 == 1 && a1->f0xfe_8 != 1) goto L_b23;
                v103 = as_f32((uint32_t)v102) - a1->f0xd0_f32;
                v104 = as_f32((uint32_t)(insert128(v102, as_u32(v103), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
                v105 = 0.2f;
                v106 = f32_max_x86(v104, v103);
                goto L_b22;
            }
        }
        local_138 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_138, local_1d8);
        local_148 = *(uint128_t *)(((char *)((void *)a4)) + 112);
        sub_144dc3790(&local_148, local_198);
        v107 = *(uint128_t *)local_1d8;
        v108 = v_fsub32x4(*(uint128_t *)local_198, v107);
        v109 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 48), v107);
        v110 = v_fmul32x4(v108, v108);
        v111 = v_fmul32x4(v109, v109);
        v105 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)));
        v106 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)));
        rdi = ((uint64_t)local_1d8 & 0xffffffffffffff00) | 1;
    L_b22:
        if (v105 > v106) {
            return rdi;
        }
    }
L_b23:
    v112 = a4->f0x9c_32;
    v113 = ((struct s_1405b2fe0_40 *)(*(ptr_u *)(((char *)(sub_144fbbe70(v112))) + 64)));
    if (v113->f0x20_16 != 1 || (v114 = v113->f0x34_32, ((uint8_t)v114 & ((v114 & 0x280000) != 0x80000)) != 0)) {
        rdi = 0;
        return rdi;
    }
    __unknown("unlifted vcvtph2ps",   v113->f0xe4_16,   &v115);
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v115)), 1)) {
        v115 = v115 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if (0.7f >= as_f32((uint32_t)v115)) {
        return rdi;
    }
    local_158 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_158, local_1d8);
    v116 = (void *)v1->f0x11e8_64;
    if (v116 == NULL) {
        rdi = 0;
        return rdi;
    }
    sub_145310a50(((struct class_146528800 *)(sub_144fbbe70(v112))), local_198);
    v117 = *(uint128_t *)local_198;
    v118 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
    v119 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
    v120 = v_fmuladd32x4(v119, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v118, 0x3f800000));
    v121 = v_fadd32x4(v120, v120);
    v122 = *(uint32_u *)&local_198[12];
    v123 = v_fadd32x4(v_fmuladd32x4(v121, v_shuffle32x4(v122, v122, 0, 0, 0, 0), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v119), v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7), v118)));
    v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v127 = rsqrtps(v126);
    v128 = v_fmul32x4(v123, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127));
    v129 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v130 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129), u128(0x3f800000, 0x0));
    v131 = v_shuffle32x4(v_fmul32x4(v130, v128), 0, 0, 1, 2, 7);
    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
    v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v133, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v134 = v123 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v135 = (uint32_t)v134;
        v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
        v137 = v_shuffle32x4(v134, v134, 1, 1, 5, 5);
        v138 = v_shuffle32x4(v134, v134, 2, 2, 6, 6);
        v139 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v133, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v136, v137), v_select32x4(v_fcmp_olt32x4(v136, v138), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v137, v138), 0x3f80000000000000, u128(0x3f800000, 0x0))), v130);
        v140 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 7)), v_shuffle32x4(v139, v139, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v139, v139, 2, 0, 5, 7), v_shuffle32x4(v128, v128, 1, 2, 4, 7))), v_fadd32x4(v133, 0x3f800000), 0, 1, 2, 4);
        v141 = v_fmul32x4(v140, v140);
        v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
        v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
        v144 = rsqrtps(v143);
        v145 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144), v140);
    } else {
        v145 = u128(0x3f80000000000000, 0x0);
    }
    v146 = v117 ^ u128(0x8000000080000000, 0x8000000080000000);
    v147 = (uint32_t)v145;
    v148 = v_shuffle32x4(v146, v117, 0, 5, 2, 7);
    v149 = v_shuffle32x4(v146, v117, 4, 1, 2, 7);
    v150 = v_fmuladd32x4(v_shuffle32x4(v145, v145, 2, 2, 6, 6), v_shuffle32x4(v149, v149, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_shuffle64x2(v117, v146, 1, 2), v_fmuladd32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_shuffle32x4(v148, v148, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v145, v145, 3, 3, 7, 7), v117))));
    v151 = v_shuffle32x4(v150, v150, 3, 3, 7, 7);
    v152 = v_shuffle32x4(v_fmul32x4(v150, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v153 = rcpps(v151);
    v154 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
    v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
    v156 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v151, v153, u128(0xbf800000bf800000, 0xbf800000bf800000))), v153, v153), v155);
    v157 = rcpps(v156);
    v158 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v156 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v159 = as_f32((uint32_t)v_select32x4(v158, v_fmuladd32x4(v_fmuladd32x4(v156, v157, u128(0xbf800000bf800000, 0xbf800000bf800000)), v157, v_fneg32x4(v157)), v156));
    v160 = v159 * v159;
    v161 = v160 * v160;
    v162 = f32_fma(v161 * v161 * v159, f32_fma(v160, f32_fma(v160, f32_fma(v160, f32_fma(v160, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v160 * v159, f32_fma(v160, f32_fma(v160, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v158 & (((uint32_t)v156 & 0x80000000) | 0x3fc90fdb)) + v159));
    v163 = v_select32x4(insert128(v151, (uint32_t)-(int32_t)(as_f32((uint32_t)v151) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v155)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v151, (uint32_t)-(int32_t)(as_f32((uint32_t)v151) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v162 + as_f32((uint32_t)v_select32x4(insert128(v155, (uint32_t)-(int32_t)(as_f32((uint32_t)v155) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v162), 0, 32)));
    v164 = as_f32((uint32_t)v163) + as_f32((uint32_t)v163);
    v165 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v164), 0, 32), insert128(v163, as_u32(v164 + -6.2831855f), 0, 32), v_select32x4(insert128(v163, (uint32_t)-(int32_t)(v164 < -3.1415927f), 0, 32), insert128(v163, as_u32(v164 + 6.2831855f), 0, 32), insert128(v163, as_u32(v164), 0, 32)));
    local_128 = *(uint128_t *)local_1d8;
    local_168 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v166 = sub_1405a5f70(&local_168, v165, &local_128);
    v167 = *(uint128_t *)(((char *)(v116)) + 2064);
    local_188 = *(uint128_t *)local_1d8;
    local_178 = v167;
    if ((uint8_t)v166 != (uint8_t)sub_1405a5fe0(&local_178, v165, &local_188)) {
        return rdi;
    }
    rdi = 0;
    return rdi;
}

void sub_1405b3f20(struct s_1405b3f20_0 *a1, uint32_t a2, struct s_14004d030_0 *a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v22, v26, v27;
    void *v2, *v7, *v10, *v24, *v25, *v29;
    uint128_t v4, v8;
    struct s_1405b3f20_33 *v14;
    struct s_1405b3f20_32 *v16;
    uint64_t v17, v18, v19, v20, v23, v28, v30, v31, v32, v34;
    bool v21;
    struct s_1401ff310_0 *v33;
    struct s_1405b3f20_34 *v35;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[17];

    local_50 = a2;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = ((char *)(v7)) + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a2) goto continue_1405b3f99;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) goto break_b7;
                    v14 = ((struct s_1405b3f20_33 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 16));
                    goto L_b20;
                continue_1405b3f99:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b7:
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012788));
    v17 = v16->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0x1fffe) break;
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
        v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
        v21 = v17 == v20;
        if (v17 == v20) {
            v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
            v23 = v16->f0x28_64 + v18;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
            v24 = (void *)v16->f0x0_64;
            if (v24 == NULL) break;
            v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
            if (v16->f0x18_64 != 0) {
                sub_14004c030(v16, v25);
            }
            ((struct class_1463cb410 *)((struct class_1463cb410 *)v25))->ctor(&local_50, a1);
            local_4c = a2;
            sub_14004e4a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
            v26 = *(uint32_u *)&local_48[12];
            v28 = v26 >> 4;
            v27 = v26 & 0xf;
            if (*(uint8_t *)&local_48[16] == 0) {
                v29 = *(ptr_u *)local_48;
            } else {
                v29 = *(ptr_u *)local_48;
                v30 = (v27 << 4) + (v28 * 272 + (uint64_t)v29);
                *(uint32_u *)(v30 + 16) = a2;
                *(ptr_u *)(v30 + 24) = v25;
            }
            v32 = v28 * 272 + (uint64_t)v29;
            v31 = v27 << 4;
            v33 = (struct s_1401ff310_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
            if (v33 != NULL) {
                v34 = (uint64_t)local_50 | 0x500000000;
                if ((uint8_t)sub_1401ff310(v33, v34) == 0) {
                    sub_1404b8950(v33, v34, &g_147f0a3f8, 0x8000);
                }
            }
            v14 = (struct s_1405b3f20_33 *)(v31 + v32 + 16);
            goto L_b20;
        }
        v17 = v21 ? v17 : v20;
    }
    __trap("bp");
L_b20:
    v35 = (struct s_1405b3f20_34 *)v14->f0x8_64;
    if (v35 != NULL) {
        if (a3 != NULL && v35->f0x1a_8 == 0) {
            sub_14004d070(((struct s_14004d070_0 *)(v35)), a3);
            sub_14004d030(a3, v35);
        }
    }
    return;
}

struct class_1463cb410 *class_1463cb410::ctor(void *a2, void *a3)
{
    ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor(a2, ((uint64_t)(a3)), 0);
    this->vt = ((struct class_1463cb410_vtbl *)((void *)&g_1463cb410));
    this->f0x20_64 = 8;
    return this;
}

int8_t sub_1405b41b0(struct s_1405b41b0_0 *a1)
{
    uint64_t v1, v11, v17, v19, v22;
    float v2, v13, v15, v26, v27, v31, v43;
    struct s_1405b41b0_32 *v3, *v23;
    uint32_t v4, v6, v16, v40;
    struct s_1405b41b0_33 *v5;
    void *v7, *v8, *v24, *v28, *v29, *v42;
    uint128_t v9, v10, v14, v20, v25, v30, v32, v33, v34, v35, v36, v37, v39, v41;
    int8_t v12;
    struct s_1405b41b0_35 *v18, *v38;
    struct s_144e40a00_0 *v21;
    uint8_t local_2c0[16];
    uint8_t local_2ac[4];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[12];
    uint128_t local_238;
    uint64_t local_228;
    uint8_t local_1a8[80];
    uint8_t local_158[96];

    v1 = a1->f0x88_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if (a1->f0x163_8 != 1) {
        return 0;
    }
    if (a1->f0xa2_8 != 0 || a1->f0xa0_8 != 1) {
        return 0;
    }
    if (!(a1->f0x20_f32 > 1.0f)) {
        return 0;
    }
    v2 = a1->f0xc0_f32;
    if (!(0.707f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
        return 0;
    }
    *(uint64_u *)&local_1a8[24] = 0;
    *(uint32_u *)&local_1a8[32] = 0;
    *(uint64_u *)&local_1a8[40] = 0;
    *(uint32_u *)&local_1a8[48] = 0;
    *(uint64_u *)&local_1a8[56] = 0;
    *(uint32_u *)&local_1a8[64] = 0x40000000;
    *(uint64_u *)&local_1a8[72] = 0xffffffffffffffff;
    *(uint64_u *)local_1a8 = v1;
    *(uint128_t *)&local_158[80] = 0;
    *(uint32_u *)&local_1a8[8] = a1->f0x38_32;
    *(uint32_u *)&local_1a8[12] = 0x3e800000;
    *(uint8_t *)&local_1a8[16] = 1;
    sub_141b8c5a0(((struct s_14521eb60_0 *)(local_158)), ((struct s_140371ae0_1 *)(local_1a8)));
    if ((uint8_t)sub_1405b0520(a1, local_158) == 0) {
        return 0;
    }
    v3 = (struct s_1405b41b0_32 *)a1->f0x0_64;
    v4 = v3->f0x9c_32;
    v5 = (struct s_1405b41b0_33 *)sub_144d9f7c0(v4);
    if (v5 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v5->f0x148c_8 != 0 || v5->f0x1476_8 == 1), 0)) {
        sub_14002fc40(v5);
        v3 = (struct s_1405b41b0_32 *)a1->f0x0_64;
        v6 = v3->f0x9c_32;
    } else {
        v6 = v4;
    }
    v7 = ((char *)((void *)v5)) + 5156;
    v8 = *(ptr_u *)(sub_144dd79f0(v6) + 4584);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_1454190d0)(v3, ((char *)(v8)) + 0x28b0,   &v9);
    }
    v10 = sub_1456ca580(((struct s_14002f7d0_0 *)(v7)), v9);
    if (!(as_f32((uint32_t)v10) > 0.1f)) {
        return 0;
    }
    v11 = sub_140a422f0(v9);
    v12 = v11;
    sub_1456cac60(((struct s_140005030_32 *)(local_2c0)), *(uint32_u *)(a1->f0x0_64 + 156), (uint8_t)v11);
    v13 = *(float_u *)&local_2c0[4];
    if ((uint8_t)v11 > 3) {
        v14 = (uint128_t)as_u32(v13);
    } else {
        v15 = as_f32((uint32_t)v10) - v13;
        if (!(0.25f >= f32_max_x86(as_f32((uint32_t)(insert128(v10, as_u32(v15), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v15))) {
            v14 = (uint128_t)as_u32(v13);
        } else {
            v16 = (uint32_t)v11 + 1;
            sub_1456cac60(((struct s_140005030_32 *)(&local_228)), *(uint32_u *)(a1->f0x0_64 + 156), (uint8_t)v16);
            v17 = local_228;
            *(uint64_u *)local_2c0 = v17;
            v14 = v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 1, 1, 3, 3);
            v12 = v16;
        }
    }
    v18 = (struct s_1405b41b0_35 *)a1->f0x128_64;
    if (__builtin_expect(!!(v18->f0x30_8 == 3), 0)) {
        sub_14092b500(&local_228, v18);
        v19 = (uint64_t)&local_228;
        v20 = *(uint128_t *)v19;
    } else {
        v21 = (struct s_144e40a00_0 *)sub_1450bb780(v18->f0x9c_32);
        if (v21 == NULL) {
            v20 = 0;
        } else {
            sub_144e40a00(v21, &local_228);
            v22 = (uint64_t)&local_228;
            v20 = *(uint128_t *)v22;
        }
    }
    v23 = (struct s_1405b41b0_32 *)a1->f0x0_64;
    v24 = *(ptr_u *)(sub_144e63d10(v23->f0x9c_32) + 2344);
    if (v24 == NULL) {
        v25 = 0x3e800000;
    } else {
        v25 = VCALL(v24, 8)(v24);
        v23 = (struct s_1405b41b0_32 *)a1->f0x0_64;
    }
    sub_1456ca560(((struct s_140218690_34 *)(&local_228)));
    local_238 = *(uint128_t *)(((char *)((void *)v23)) + 112);
    sub_144dc3790(&local_238, local_248);
    sub_1456cb2a0(((struct s_1400bd870_0 *)(&local_228)), ((struct s_14000c2f0_34 *)(a1->f0x128_64)), *(uint32_u *)&local_248[8], v25, 0);
    v26 = *(float_u *)local_2c0;
    v27 = (as_f32((uint32_t)v14) - v26) * 0.25f;
    if (!(v27 > 1e-6f) || !(as_f32((uint32_t)v14) >= v26)) {
        return 0;
    }
    v28 = ((char *)((void *)a1)) + 256;
    v29 = ((char *)((void *)a1)) + 272;
    *(ptr_u *)&local_2c0[8] = ((char *)((void *)a1)) + 48;
    v30 = (uint128_t)as_u32(v26);
    do {
        if ((uint8_t)v11 != v12 && as_f32((uint32_t)v10) > as_f32((uint32_t)v30)) goto continue_b31;
        v31 = a1->f0x134_f32 - a1->f0x130_f32;
        local_288 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_288, &local_258);
        v32 = v_fsub32x4(*(uint128_t *)v28, local_258);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_fdiv32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35), (uint128_t)as_u32(v31 * as_f32((uint32_t)v10)), 0, 4, 2, 3), v_shuffle32x4(v10, v30, 0, 4, 2, 3));
        local_268 = *(uint128_t *)v29;
        local_278 = *(uint128_t *)v28;
        v38 = (struct s_1405b41b0_35 *)a1->f0x128_64;
        v39 = *(uint128_t *)(((char *)((void *)v38)) + 112);
        v40 = v38->f0x9c_32;
        local_2a8 = v20;
        local_298 = v39;
        ((void (*)(FD_ANYARGS))sub_1456caa20)(&local_228, &local_298, v40, &local_2a8, &local_278, &local_268, (uint32_t)v37, (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), local_248, local_2ac,   &v41);
        if (f32_lessgreater(as_f32((uint32_t)v41), -1.0f) || f32_unordered(as_f32((uint32_t)v41), -1.0f)) goto continue_b31;
        if (f32_lessgreater(as_f32((uint32_t)v30), 0.0f) || f32_unordered(as_f32((uint32_t)v30), 0.0f)) {
            a1->f0xb8_32 = v30;
            a1->f0x99_8 = 1;
            a1->f0xbc_32 = a1->f0x20_32;
            sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 224)), ((struct s_1400016d0_33 *)(a1->f0x88_64)));
            v42 = *(ptr_u *)&local_2c0[8];
            *(uint128_t *)(((char *)((void *)a1)) + 208) = *(uint128_t *)v42;
            a1->f0x94_32 = 15;
            return 1;
        }
        return 0;
    continue_b31:
        v43 = v27 + as_f32((uint32_t)v30);
        v30 = insert128(v14, as_u32(v43), 0, 32);
    } while (as_f32((uint32_t)v14) >= v43);
    return 0;
}

void sub_1405b4790(struct s_1405b4790_0 *a1, struct s_1405b4790_1 *a2, uint64_t a3, uint32_t a4)
{
    int32_t v1, v5, v13, v17, v33, v34, v40, v41, v54, v58, v64, v66, v67, v69, v75;
    struct s_1405b4790_32 *v2;
    struct s_1405b4790_33 *v3;
    struct s_1405b4790_34 *v4;
    uint64_t v6, v14, v21;
    float v7, v15, v29, v43, v48, v51, v70, v71;
    uint128_t v8, v9, v18, v19, v20, v22, v23, v24, v26, v27, v28, v30, v38, v44, v45, v59, v60, v61,
        v62, v63, v76, v77, v78, v79;
    uint8_t v10, v11, v12, v16, v35, v36, v37, v39, v42, v46, v47, v49, v50, v53, v55, v56, v57, v72,
        v74;
    bool v25, v52, v73;
    void *v31, *v32;
    struct s_1405b4790_36 *v65;
    struct s_1405b4790_35 *v68;
    uint8_t local_15c;
    uint8_t local_15b;
    uint8_t local_15a;
    uint8_t local_159[17];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x9c_32;
    *(uint64_u *)&local_159[1] = a3;
    v2 = (struct s_1405b4790_32 *)sub_144dd79f0(v1);
    v3 = (struct s_1405b4790_33 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1405b4790_34 *)v2->f0x13b0_64;
    v3->f0x298_32 = v4->f0x2034_32;
    v3->f0x29c_32 = a4;
    v5 = a2->f0x58_64;
    v3->f0x264_32 = v5;
    v3->f0x290_32 = 0xffffffff;
    *(uint8_t *)local_159 = 0;
    v6 = sub_140913820(a1->f0x9c_32, local_159);
    *(ptr_u *)&local_159[9] = a1;
    if (__builtin_expect(!!(((uint8_t)v5 & 1) != 0), 0)) {
        v7 = a2->f0x40_f32 - a2->f0x30_f32;
        if ((uint8_t)v6 != 0) {
            v8 = 0x3f400000;
        } else {
            v8 = 0x3eb33333;
        }
        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < 2.0f), v8, u128(0x3fc000003fc00000, 0x3fc000003fc00000));
    } else if ((uint8_t)v6 != 0) {
        v9 = 0x3f400000;
    } else if ((v5 >> 8) & 1) {
        v9 = 0x3f800000;
    } else {
        v9 = 0x3eb33333;
    }
    sub_1405b5080(((struct s_140050480_35 *)(v4)), a4, v9, ((char *)((void *)v3)) + 656, ((uint64_t)(((char *)((void *)v3)) + 596)));
    v10 = a2->f0x50_8;
    v3->f0x278_8 = v10;
    v3->f0x26b_8 = a2->f0x52_8;
    v3->f0x26c_8 = a2->f0x53_8;
    v3->f0x26d_8 = a2->f0x54_8;
    v3->f0x270_8 = a2->f0x57_8;
    v3->f0x271_8 = a2->f0x55_8;
    v3->f0x272_8 = a2->f0x56_8;
    v11 = a2->f0x51_8;
    v3->f0x279_8 = v11;
    local_15c = v11;
    v12 = a2->f0x60_8;
    v3->f0x27e_8 = v12;
    local_15b = v12;
    v3->f0x27f_8 = a2->f0x61_8;
    v13 = a2->f0x5c_32;
    v3->f0x27a_32 = v13;
    v3->f0x280_8 = a2->f0x62_8;
    v14 = a2->f0x84_64;
    v3->f0x258_64 = v14;
    v3->f0x273_8 = v3->f0x28e0_32 >> 31;
    v15 = a2->f0x68_f32;
    v3->f0x250_f32 = v15;
    v16 = a2->f0x64_8;
    v3->f0x281_8 = v16;
    v3->f0x282_8 = a2->f0x65_8;
    v17 = a2->f0x4_32;
    v18 = cosf(v17);
    v19 = as_u128(sinf(v17)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_shuffle32x4(v_shuffle32x4(v19, v18, 0, 4, -1, -1), v19, 0, 1, -1, 4);
    local_138 = *(uint128_t *)*(uint64_u *)&local_159[1];
    local_128 = v20;
    v21 = sub_1405ad4d0(&local_128, &local_138);
    v3->f0x269_8 = v21;
    if (a2->f0x1_8 == 1) {
        v3->f0x268_8 = 1;
    } else {
        v22 = *(uint128_t *)&a2->f0x40_32;
        local_15a = v10;
        v23 = v_shuffle32x4(v22, (uint128_t)a2->f0x30_32, 0, 4, -1, -1);
        *(uint128_t *)local_148 = v20;
        v24 = v_fmax_x86_32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23);
        v25 = as_f32((uint32_t)v24) > as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
        if (v25) {
            v26 = 0xbfc90fdb;
        } else {
            v26 = 0x3fc90fdb;
        }
        sub_1403180d0(((struct s_140008a30_3 *)(local_148)), v26);
        v27 = *(uint128_t *)local_148;
        v28 = atan2f(v27 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_148[4]);
        v3->f0x238_32 = v28;
        v29 = v3->f0x1c0_f32;
        v30 = (uint128_t)as_u32(v29 * 0.5f);
        v31 = ((char *)((void *)v3)) + 432;
        v32 = ((char *)((void *)v3)) + 416;
        *(uint128_t *)v32 = v_fmuladd32x4(v27, v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)v31);
        if (__builtin_expect(!!(a2->f0x58_8 != 0 || a2->f0x59_8 != 0 || (a2->f0x5a_8 & 1) != 0), 0)) {
            if ((uint8_t)v21 == 0) {
                v20 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            *(uint128_t *)(((char *)((void *)v3)) + 400) = v20;
        } else {
            v33 = a2->f0x74_32;
            v34 = a2->f0x78_32;
            v35 = v25 ^ v16;
            v36 = v16 == (uint8_t)v21;
            v3->f0x23c_32 = (uint32_t)sub_1405b4fe0(v33, v34, v28, v35, v36);
            v37 = v16 != (uint8_t)v21;
            v38 = sub_1405b4fe0(v33, v34, v28, v35, v37);
            v3->f0x240_32 = v38;
            v39 = v3->f0x26a_8;
            if (v39 == 1) {
                v40 = a2->f0x7c_32;
                v41 = a2->f0x80_32;
                v42 = v35 ^ 1;
                v43 = as_f32((uint32_t)v28) + 3.1415927f;
                v44 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v43 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v28) + 6.2831855f), insert128(v28, as_u32(v43), 0, 32), insert128(v28, as_u32(as_f32((uint32_t)v28) + 9.424778f), 0, 32)), insert128(v28, as_u32(as_f32((uint32_t)v28) + -3.1415927f), 0, 32));
                v3->f0x244_32 = (uint32_t)sub_1405b4fe0(v40, v41, v44, v42, v36);
                v45 = sub_1405b4fe0(v40, v41, v44, v42, v37);
                v3->f0x248_32 = v45;
            }
            if ((uint8_t)v21 == 0) {
                v20 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v46 = local_15c;
            *(uint128_t *)(((char *)((void *)v3)) + 400) = v20;
            if (__builtin_expect(!!(v46 != 0), 0)) {
                v47 = 0;
            } else {
                v48 = f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15);
                v47 = !(v48 > 0.6f);
                if (!(v48 > 0.6f) && v39 != 0) {
                    v47 = (v13 >> 16) & 1;
                }
            }
            if (__builtin_expect(!!(v29 > 2.2f), 1)) {
                v49 = 1;
            } else {
                v49 = (v29 > 1.8f) & v39;
            }
            v50 = local_15a;
            v51 = f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15);
            v52 = v51 > 0.1f;
            if (v51 > 0.8f || (v52 & v49) != 0) {
                v53 = 0;
            } else {
                v54 = v13 & 1;
                v55 = (uint8_t)v54 ^ 1;
                if (__builtin_expect(!!(((v51 > 0.6f) & v55) != 0), 0)) {
                    v53 = 0;
                } else if (0.0f >= a2->f0x74_f32) {
                    v53 = !(v51 > 0.1f);
                } else {
                    v53 = 1;
                    if (0.0f >= a2->f0x78_f32) {
                        v53 = !(v51 > 0.1f);
                    }
                }
            }
            v56 = v50 | v46;
            if (((~v56 | v47) & 1) != 0) {
                if ((v53 | (local_15b ^ 1)) != 0) {
                    v57 = 0;
                    goto L_b35;
                }
            }
            if (v56 != 0) {
                v58 = v14;
                v57 = 0;
                v3->f0x23c_32 = v58;
            } else {
                v59 = as_u128(sinf((uint32_t)v14)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v60 = cosf((uint32_t)v14);
                v61 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v59, v60, 0, 4, -1, -1), *(uint128_u *)*(uint64_u *)&local_159[1]), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                if (__builtin_expect(!!(!(v29 > 1.8f) || 0.0f > as_f32((uint32_t)v63)), 1)) {
                    if (0.0f > as_f32((uint32_t)v63)) {
                        v64 = v14;
                        v57 = 0;
                        v3->f0x23c_32 = v64;
                    } else {
                        v57 = 0;
                    }
                } else {
                    local_f8 = *(uint128_t *)*(uint64_u *)&local_159[1];
                    v65 = ((struct s_140001440_32 *)(*(ptr_u *)&local_159[9]));
                    local_108 = *(uint128_t *)v31;
                    local_118 = *(uint128_t *)v32;
                    if ((uint8_t)sub_1405b5e40(v65->f0x9c_32, &local_118, ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), v29, (uint32_t)v14, (uint32_t)v28) == 0) {
                        v57 = 0;
                    } else {
                        v66 = v3->f0x258_32;
                        v57 = 1;
                        v3->f0x23c_32 = v66;
                    }
                }
            }
        L_b35:
            if (v3->f0x26a_8 != 1) {
                return;
            }
            v67 = v3->f0x214_32;
            if (v67 == 0x1ffff) {
                return;
            }
            v68 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v69 = *(uint32_u *)(v68->f0x28_64 + ((uint64_t)(v67 & 0x1ffff) << 2));
            if ((~v69 & v68->f0x30_32) != 0) {
                return;
            }
            if ((v69 & 0x7fe0000) != (v67 & 0xfffe0000) || v68->f0x0_64 == 0) {
                return;
            }
            v70 = v3->f0x260_f32;
            v71 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v70) ^ u128(0x8000000080000000, 0x8000000080000000))), v70);
            v72 = !(v71 > 0.75f) & v56;
            v73 = v71 > 0.3f;
            if (v71 > 0.8f || (v49 & v73) != 0) {
                v74 = 0;
            } else {
                v74 = !(v71 > 0.6f) | v3->f0x27b_8;
            }
            if (__builtin_expect(!!((v72 | (v3->f0x27c_8 ^ 1)) == 1), 0)) {
                if ((v74 | (v3->f0x27f_8 ^ 1)) != 0) {
                    return;
                }
            }
            v75 = v3->f0x25c_32;
            if (v56 == 0) {
                v76 = as_u128(sinf(v75)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v77 = cosf(v75);
                v78 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v76, v77, 0, 4, -1, -1), *(uint128_u *)*(uint64_u *)&local_159[1]), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                if ((~v57 & !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))))) != 0) {
                    return;
                }
            }
            v3->f0x244_32 = v75;
        }
    }
    return;
}

uint128_t sub_1405b4fe0(float a1, float a2, uint128_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    float v2;
    uint128_t v3;

    v1 = a5;
    if (v1 != 0) {
        v2 = a1;
    } else {
        v2 = a2;
    }
    if (__builtin_expect(!!(0.0001f > as_f32(as_u32(3.4028235e38f - v2) & 0x7fffffff)), 0)) {
        return 0;
    }
    if (a4 == 0) {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - a2), 0, 32);
        } else {
            v3 = insert128(a3, as_u32(as_f32((uint32_t)a3) + a1), 0, 32);
        }
    } else if (v1 == 0) {
        v3 = insert128(a3, as_u32(as_f32((uint32_t)a3) + a2), 0, 32);
    } else {
        v3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - a1), 0, 32);
    }
    return v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3) + 3.1415927f), v3, insert128(v3, as_u32(as_f32((uint32_t)v3) + 6.2831855f), 0, 32)), insert128(v3, as_u32(as_f32((uint32_t)v3) + -6.2831855f), 0, 32));
}

void sub_1405b5080(struct s_1405b5080_0 *a1, int32_t a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1, *v5;
    uint64_t v2, v3, v6;
    uint128_t v4, v7, v8, v9;
    float v10, v11, v12, v13;

    v1 = (void *)a5;
    if (a2 < 0) {
        return;
    }
    if (0.0f >= as_f32((uint32_t)a3) || a1 == NULL || a2 == 0 || (int32_t)a1->f0x14_32 <= a2) {
        return;
    }
    v2 = (uint32_t)a2;
    v3 = (v2 << 6) + (uint64_t)a1;
    v4 = *(uint128_t *)(v3 + 32);
    v5 = (void *)(v3 - 32);
    v6 = v2 + 1;
    for (;;) {
        v7 = *(uint128_t *)v5;
        v8 = v_fsub32x4(v4, v7);
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * v10, 0.5f), v11, v11) * v10));
        if (v12 > as_f32((uint32_t)a3) && v12 > 0.0f) {
            *(uint32_u *)a4 = v6 - 2;
            v13 = f32_max_x86(0.0f, (v12 - as_f32((uint32_t)a3)) / v12);
            break;
        }
        v6 = v6 - 1;
        if (v6 <= 1) {
            *(uint32_u *)a4 = 0;
            v13 = 0.0f;
            break;
        }
        v4 = v7;
        v5 = ((char *)(v5)) - 64;
        a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - v12), 0, 32);
    }
    *(float_u *)v1 = v13;
    return;
}

void sub_1405b5190(struct class_1466d7820 *a1, struct s_1405b5190_1 *a2)
{
    struct s_1405b5190_33 *v1;
    struct s_1405b5190_34 *v2;
    uint8_t v3, v6, v37, v48, v49, v50, v58, v76, v78, v80, v82;
    uint32_t v4, v13, v34, v44, v46, v51, v56, v75, v77;
    struct s_1405b5190_35 *v5, *v32, *v57;
    uint128_t v7, v12, v16, v18, v20, v21, v22, v26, v30, v33, v35, v36, v38, v39, v40, v41, v42, v43,
        v55, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    struct s_144e40a00_0 *v8;
    struct s_1405b5190_36 *v9;
    struct s_1405b5190_37 *v10;
    uint64_t v11, v14, v47, v52, v53, v74, v81;
    void *v15, *v17, *v19, *v29, *v31, *v83;
    float v23, v24, v25, v27, v28, v71, v72;
    bool v45, v54, v73;
    struct s_1405b5190_42 *v79, *v84;
    uint8_t local_200[8];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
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
    uint8_t local_118[104];

    v1 = (struct s_1405b5190_33 *)sub_144dd79f0(a2->f0x9c_32);
    v2 = (struct s_1405b5190_34 *)v1->f0x11e8_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = v2->f0x878_8;
    if (__builtin_expect(!!(v2->f0x2a84_8 != 0), 0)) {
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v2->f0x920_32 = 1;
            v2->f0x944_32 = *(uint32_u *)&g_14abbef40;
            sub_144b35470(((struct s_1405a66d0_1 *)(a1->f0x18_64)), ((struct s_143549ea0_1 *)(v1)), ((struct s_144b35470_2 *)(v2))); return;
        }
    } else if (v3 == 0) {
        return;
    }
    v2->f0x2a84_8 = 1;
    v2->f0x920_32 = 0;
    v4 = *(uint32_u *)&g_14abbef40;
    v2->f0x944_32 = v4;
    v5 = (struct s_1405b5190_35 *)v2->f0x908_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v2->f0x920_32 = 1;
    } else {
        if ((int32_t)(v4 - v2->f0x918_32) <= (int32_t)(v1->f0x440_8 == 0 ? ((v2->f0x882_8 & 1) != 0 ? (uint32_t)8000 : 0x2710) : 4000)) {
            v6 = v5->f0x30_8;
            if ((uint8_t)((((uint64_t)v4 & 0xffffffffffffff00) | v6) - 2) > 2) {
                v7 = 0;
            } else if (v6 != 3) {
                v8 = (struct s_144e40a00_0 *)sub_1450bb780(v5->f0x9c_32);
                if (v8 == NULL) {
                    v7 = 0;
                } else {
                    sub_144e40a00(v8, local_118);
                    v7 = *(uint128_t *)local_118;
                }
            } else {
                v9 = (struct s_1405b5190_36 *)sub_144e63d10(v5->f0x9c_32);
                if (__builtin_expect(!!(v9 == NULL), 0)) {
                    v7 = 0;
                } else {
                    v10 = (struct s_1405b5190_37 *)v9->f0x860_64;
                    if (v10 == NULL) {
                        sub_144e40a00(v9, local_118);
                        v7 = v_fsub32x4(*(uint128_t *)local_118, *(uint128_u *)(((char *)((void *)v9)) + 2096));
                    } else if ((v10->f0x1d_8 & 2) == 0) {
                        sub_144e40a00(v9, local_118);
                        v7 = v_fsub32x4(*(uint128_t *)local_118, *(uint128_u *)(((char *)((void *)v9)) + 2096));
                    } else {
                        v11 = v9->f0x688_64;
                        *(uint64_u *)local_200 = 0xffffffff00000000;
                        *(uint64_u *)local_118 = v11;
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v12);
                        v13 = (uint32_t)(uint16_t)v12 | 0x10000;
                        if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v9))->vf47(local_118, local_200, v13) == 0) {
                            sub_144e40a00(v9, local_118);
                            v7 = v_fsub32x4(*(uint128_t *)local_118, *(uint128_u *)(((char *)((void *)v9)) + 2096));
                        } else {
                            sub_144e40a00(v9, local_118);
                            local_168 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                            sub_144dc3790(&local_168, local_1e8);
                            v14 = *(uint64_u *)local_200;
                            local_178 = *(uint128_t *)local_1e8;
                            sub_14551dd20(v14, local_1f8, &local_178, v13);
                            v7 = v_fsub32x4(*(uint128_t *)local_118, *(uint128_u *)local_1f8);
                        }
                    }
                }
            }
            v15 = ((char *)((void *)v2)) + 0x28b0;
            ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a2, v15,   &v16);
            if (__builtin_expect(!!(!(0.1f >= as_f32((uint32_t)v16))), 0)) {
                v17 = ((char *)((void *)a2)) + 112;
                v18 = *(uint128_t *)v17;
                v19 = ((char *)((void *)v2)) + 2272;
                local_188 = v18;
                sub_144dc3790(&local_188, &local_128);
                v20 = v_fsub32x4(*(uint128_t *)v19, local_128);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                v24 = as_f32(rsqrtss(as_u32(v23)));
                v25 = f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24);
                v26 = insert128(0xbf000000, as_u32(v25), 0, 32);
                v27 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v23), 0, 32) & insert128(0xbf000000, as_u32(v25 * v23), 0, 32))) / as_f32((uint32_t)v16);
                v28 = v2->f0x914_f32 - v2->f0x910_f32 + v27;
                v29 = *(ptr_u *)(sub_144e63d10(a2->f0x9c_32) + 2344);
                if (v29 != NULL) {
                    v30 = VCALL(v29, 8)(v29, &local_128, 1.1754944e-38f, v26);
                    v18 = *(uint128_t *)v17;
                } else {
                    v30 = 0x3e800000;
                }
                sub_1456ca560(((struct s_140218690_34 *)(local_118)));
                local_198 = v18;
                sub_144dc3790(&local_198, local_1f8);
                sub_1456cb2a0(((struct s_1400bd870_0 *)(local_118)), ((struct s_14000c2f0_34 *)(v2->f0x908_64)), *(uint32_u *)&local_1f8[8], v30, 1);
                v31 = ((char *)((void *)v2)) + 2288;
                local_138 = *(uint128_t *)v31;
                local_148 = *(uint128_t *)v19;
                v32 = (struct s_1405b5190_35 *)v2->f0x908_64;
                v33 = *(uint128_t *)(((char *)((void *)v32)) + 112);
                local_1b8 = v7;
                v34 = v32->f0x9c_32;
                local_1a8 = v33;
                ((void (*)(FD_ANYARGS))sub_1456caa20)(local_118, &local_1a8, v34, &local_1b8, &local_148, &local_138, v27, v28, local_1e8, local_200,   &v35);
                ((void * (*)(FD_ANYARGS))sub_1454190d0)(a2, v15,   &v36);
                if (!(1.501f > as_f32((uint32_t)v36)) || v2->f0x882_8 != 1) {
                    v37 = 0;
                } else {
                    v37 = *(uint8_t *)(sub_144fa1860(a2->f0x9c_32) + 3657) & 1;
                }
                v38 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = rsqrtps(v40);
                v42 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41);
                if (((v_fcmp_olt32x4(v_fmul32x4(v42, v40), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v40)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v43 = sub_141d1d910(a2, v1);
                    v2->f0x920_32 = 10;
                    v44 = *(uint32_u *)&g_14abbef40;
                    v45 = as_f32((uint32_t)v35) > 0.0f;
                    v2->f0x944_32 = v44;
                    v46 = a1->f0x234_32;
                    if (v46 != 0) {
                        v47 = v46;
                    } else {
                        a1->f0x234_32 = v44;
                        v47 = v44;
                    }
                    if (v1->f0x440_8 == 0) {
                        if (as_f32((uint32_t)v36) > 1.501f) goto L_b54;
                        if (__builtin_expect(!!(v1->f0x442_8 == 0), 1)) {
                            v48 = v2->f0x88f_8;
                            goto L_b62;
                        }
                    } else if (as_f32((uint32_t)v36) > 1.501f) goto L_b54;
                    v49 = v2->f0x88f_8;
                    if (__builtin_expect(!!(v49 == 0), 0)) {
                        v48 = v49;
                    L_b62:
                        if ((v48 & 1) != 0) goto L_b54;
                        v50 = v2->f0x891_8;
                        if (__builtin_expect(!!((((uint8_t)(v_fcmp_olt32x4(v35, 0x40000000) & v_fcmp_olt32x4(v43, 0x3fa66666)) & v45 & v37) | v50) != 0), 0)) {
                            v51 = v50 != 0 ? (uint32_t)0 : 750;
                        } else if (v2->f0x276f_8 != 0) {
                            v51 = 200;
                        } else {
                            v51 = v2->f0x885_8 != 0 ? (uint32_t)500 : 800;
                        }
                    } else {
                        v51 = 800;
                    }
                    if ((uint32_t)sub_144dc06c0(v47) < v51) goto L_b43;
                L_b54:
                    a1->f0x234_32 = v44;
                    if (v2->f0x882_8 == 1) {
                        v2->f0x920_32 = 3;
                        v2->f0x944_32 = v44;
                        sub_144b35470(((struct s_1405a66d0_1 *)(a1->f0x18_64)), ((struct s_143549ea0_1 *)(v1)), ((struct s_144b35470_2 *)(v2)));
                        return;
                    }
                    v52 = v2->f0x8c8_64;
                    sub_144b355c0(a1);
                    sub_1405a0090(a1, a2);
                    sub_14059fd00(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    v53 = v2->f0x8c8_64;
                    if (v53 != 0 && v53 != v52 && v2->f0x878_8 != 0) {
                        return;
                    }
                    v2->f0x920_32 = 3;
                    v2->f0x944_32 = *(uint32_u *)&g_14abbef40;
                    sub_144b35470(((struct s_1405a66d0_1 *)(a1->f0x18_64)), ((struct s_143549ea0_1 *)(v1)), ((struct s_144b35470_2 *)(v2)));
                    return;
                }
                a1->f0x234_32 = 0;
            L_b43:
                if (sub_144d9f7c0(a2->f0x9c_32) == 0) {
                    return;
                }
                v54 = f32_unordered(as_f32((uint32_t)v35), -1.0f);
                if (f32_lessgreater(as_f32((uint32_t)v35), -1.0f) || v54) {
                    if (v37 == 0) {
                        v55 = sub_1405a6990(v2->f0x958_32);
                        if ((uint8_t)sub_143549e80(*(uint32_u *)&local_118[96], *(uint32_u *)&local_118[100], *(uint32_u *)&local_1e8[8], v55) == 0) goto L_b46;
                    }
                    if (!(as_f32((uint32_t)v35) >= 0.0f)) {
                        a1->f0x230_32 = 0;
                    } else if (!(8.0f > as_f32((uint32_t)v35))) {
                        a1->f0x230_32 = 0;
                    } else if (v2->f0x88f_8 == 0) {
                        v2->f0x920_32 = 9;
                        v56 = *(uint32_u *)&g_14abbef40;
                        v2->f0x944_32 = v56;
                        if ((int32_t)(a1->f0xd0_32 << 7) >= 33554432) {
                            v57 = (struct s_1405b5190_35 *)v2->f0x908_64;
                            v58 = v57->f0x30_8;
                            if (v58 != 2) {
                                if (v58 != 3) goto L_b94;
                                if ((uint8_t)sub_144ed25d0(v57->f0x9c_32) == 0) goto L_b94;
                            }
                            v59 = sub_140a00000(a2->f0x9c_32);
                            v60 = cosf(v59);
                            v61 = sinf(v59);
                            v62 = v_fmul32x4(v42, v7);
                            if ((v2->f0x886_8 != 0 || v2->f0x87f_8 == 1) && *(uint32_u *)local_200 == 0) {
                                v63 = __clobbered_xmm2;
                            } else {
                                v64 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v61 ^ u128(0x8000000080000000, 0x8000000080000000), v60, 0, 4, -1, -1), v62), 0, 0, 1, 2, 7);
                                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                if (!(-0.9f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))))) goto L_b94;
                                v63 = 0xbf666666;
                            }
                            v66 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v62);
                            v67 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v63, v63)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v62);
                            v68 = v_shuffle32x4(v67, v67, 1, 0, 7, 7);
                            local_1c8 = *(uint128_t *)v17;
                            sub_144dc3790(&local_1c8, local_1f8);
                            local_1d8 = *(uint128_t *)(((char *)((void *)v57)) + 112);
                            sub_144dc3790(&local_1d8, &local_158);
                            v69 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v68, v66), v_fadd32x4(v66, v68), 0, 4, 1, 5), v62, 2, 1, 6, 7), v_fsub32x4(*(uint128_t *)local_1f8, local_158)), 0, 0, 1, 2, 7);
                            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                            v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
                            if (2.0f > f32_max_x86(as_f32(as_u32(v71) ^ 0x80000000), v71)) {
                                v2->f0x920_32 = 6;
                                v2->f0x944_32 = v56;
                                sub_144b35470(((struct s_1405a66d0_1 *)(a1->f0x18_64)), ((struct s_143549ea0_1 *)(v1)), ((struct s_144b35470_2 *)(v2)));
                                return;
                            }
                        }
                    }
                L_b94:
                    sub_14354a010(((struct s_1405a6680_0 *)(((char *)((void *)v2)) + 2016)));
                    if (v2->f0x276f_8 != 0) {
                        return;
                    }
                    v72 = v2->f0x2920_f32;
                    v73 = f32_unordered(v72, 40000.0f);
                    if (f32_lessgreater(v72, 40000.0f) || v73) {
                        return;
                    }
                    *(uint128_t *)local_1f8 = *(uint128_t *)v31;
                    sub_1458cde50(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_1f8);
                    return;
                }
            L_b46:
                v2->f0x920_32 = 11;
                v2->f0x944_32 = *(uint32_u *)&g_14abbef40;
                v74 = *(uint64_t __seg_gs *)0x58;
                if (*(uint8_t *)(*(uint64_u *)(v74 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v74 = __clobbered_rcx;
                }
                v75 = (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772)) + a1->f0x230_32;
                a1->f0x230_32 = v75;
                if (__builtin_expect(!!(v1->f0x440_8 != 0 || v1->f0x442_8 != 0), 1)) {
                    v76 = v2->f0x88f_8;
                    if (v76 != 0) {
                        v77 = 500;
                        goto L_b51;
                    }
                    v78 = v76;
                } else {
                    v78 = v2->f0x88f_8;
                }
                if ((v78 & 1) == 0 && v2->f0x891_8 == 0) {
                    v77 = v2->f0x883_8 != 0 ? (uint32_t)650 : 750;
                L_b51:
                    if (v75 < v77) {
                        return;
                    }
                }
                v2->f0x920_32 = 5;
                v2->f0x944_32 = *(uint32_u *)&g_14abbef40;
                v79 = (struct s_1405b5190_42 *)v2->f0x8c8_64;
                if (__builtin_expect(!!(v79 == NULL || v79->f0x30_8 != 2 || (v79->f0xfa_8 & 0xfe) != 12), 1)) {
                    v80 = 0;
                } else {
                    v81 = sub_14582c9f0(v79->f0x9c_32);
                    v80 = (uint32_t)v81 > 1;
                }
                if (v2->f0x276f_8 != 0 || v80 != 0) {
                    sub_144b35470(((struct s_1405a66d0_1 *)(a1->f0x18_64)), ((struct s_143549ea0_1 *)(v1)), ((struct s_144b35470_2 *)(v2)));
                    return;
                }
                sub_144b355c0(a1);
                sub_1405a0090(a1, a2);
                sub_14059fd00(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                v82 = v2->f0x87a_8;
                if (__builtin_expect(!!(((v2->f0x878_8 | v82) & 1) == 0), 0)) {
                    v2->f0x920_32 = 14;
                    v83 = ((char *)((void *)v2)) + 0x2910;
                    v2->f0x944_32 = *(uint32_u *)&g_14abbef40;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                    sub_1418159e0(((struct s_1418159e0_0 *)(v83)));
                    v2->f0x878_16 = 0;
                    v2->f0x87a_8 = 0;
                    v2->f0x894_64 = 0x7f7fffff;
                    v2->f0x8d4_8 = 0;
                    v2->f0x87b_32 = 0;
                    v2->f0x88b_32 = 0;
                    return;
                }
                v84 = (struct s_1405b5190_42 *)v2->f0x8c8_64;
                if (__builtin_expect(!!((v82 & 1) == 0), 0)) {
                    if (v79 == v84) {
                        v2->f0x920_32 = 12;
                    } else {
                        v2->f0x920_32 = 13;
                    }
                    v2->f0x944_32 = *(uint32_u *)&g_14abbef40;
                    return;
                }
                v2->f0x920_32 = (uint32_t)(v79 != v84) + 7;
                v2->f0x944_32 = *(uint32_u *)&g_14abbef40;
            } else {
                v2->f0x944_32 = *(uint32_u *)&g_14abbef40;
                v2->f0x920_32 = 4;
            }
            sub_144b35470(((struct s_1405a66d0_1 *)(a1->f0x18_64)), ((struct s_143549ea0_1 *)(v1)), ((struct s_144b35470_2 *)(v2)));
            return;
        }
        v2->f0x920_32 = 2;
    }
    v2->f0x944_32 = v4;
    sub_144b35470(((struct s_1405a66d0_1 *)(a1->f0x18_64)), ((struct s_143549ea0_1 *)(v1)), ((struct s_144b35470_2 *)(v2))); return;
}

int8_t sub_1405b5e40(uint32_t a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_140373390_0 *v1;
    float v2, v3, v4, v5, v9, v10, v24, v31, v32, v34, v36, v37;
    uint128_t v6, v11, v18, v22, v23, v25, v26, v27, v28, v29, v30, v33, v35;
    void *v7, *v8, *v17, *v20, *v21, *v48;
    uint32_t v12, v15, v16, v39, v42, v43, v46, v47;
    uint64_t v13, v40, v44;
    struct s_1405b5e40_32 *v14;
    struct s_1405b5e40_33 *v19;
    bool v38;
    struct s_1405b5e40_34 *v41;
    struct s_1405b5e40_35 *v45;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[32];
    uint128_t local_128;
    uint8_t local_110[24];
    uint128_t local_f8;

    local_150 = a4;
    local_158 = a3;
    v1 = (struct s_140373390_0 *)sub_144f20050(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = as_f32(a7);
    v3 = as_f32(a6);
    sub_140373390(v1, ((struct s_140064f50_2 *)(local_110)));
    v4 = v3 - v2;
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = *(ptr_u *)&local_110[8];
    v8 = *(ptr_u *)&local_110[16];
    if (v7 == v8) {
        return 0;
    }
    v9 = as_f32((uint32_t)v6) - v5;
    v10 = as_f32(a5) + 1.2f;
    v11 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v9), 0, 32));
    do {
        v12 = *(uint32_u *)v7;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) goto continue_1405b625c;
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) goto continue_1405b625c;
        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
        if (((v15 >> 17) & 0x3ff) != v12 >> 22 || (v16 = v14->f0x30_32, (v15 & v16) != v16)) goto continue_1405b625c;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_1405b625c;
        v18 = *(uint128_t *)a2;
        *(ptr_u *)local_110 = v7;
        v19 = ((struct s_140026960_0 *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32));
        do {
            v20 = ((char *)((void *)v19)) + 112;
            local_128 = *(uint128_t *)v20;
            sub_144dc3790(&local_128, local_148);
            v21 = (void *)v19->f0x20_64;
            v22 = v_fsub32x4(*(uint128_t *)local_148, v18);
            v23 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)(((char *)(v21)) + 64), *(uint128_u *)(((char *)(v21)) + 48)));
            v24 = v10 + f32_max_x86(as_f32((uint32_t)v23), as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3)));
            v25 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > v24 * v24)), 0)) {
                v27 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)local_150), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 0.0f) {
                    v29 = *(uint128_t *)v20;
                    *(uint128_t *)&local_148[16] = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32), 0xbf800000, ~insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) == 0.0f), 0, 32) & 0x3f800000);
                    local_f8 = v29;
                    sub_144dc3790(&local_f8, local_148);
                    v30 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)local_158);
                    v31 = as_f32((uint32_t)sub_144f7b090(v30, v_shuffle32x4(v30, v30, 1, 1, 3, 3))) - v2;
                    v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v33 = fmodf(v32 + v31, 6.2831855f);
                    v34 = as_f32((uint32_t)v33) - v32;
                    v35 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32));
                    v36 = as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v35)) & 0x3f800000));
                    v37 = *(float_u *)&local_148[16];
                    v38 = f32_unordered(v36, v37);
                    if (!f32_lessgreater(v36, v37) && !v38) {
                        if (f32_max_x86(as_f32((uint32_t)(v35 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v35)) > f32_max_x86(as_f32((uint32_t)v11 ^ 0x80000000), as_f32((uint32_t)v11))) {
                            return 1;
                        }
                    }
                }
            }
            v7 = ((char *)(v7)) + 4;
            for (;;) {
                if (__builtin_expect(!!(v7 == v8), 0)) {
                    return 0;
                }
                v39 = *(uint32_u *)v7;
                v40 = (uint64_t)v39 & 0x1ffff;
                if (v40 != 0x1ffff) {
                    v41 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
                    if (v41 != NULL) {
                        v42 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
                        if (__builtin_expect(!!(((v42 >> 17) & 0x3ff) == v39 >> 22), 0)) {
                            v43 = v41->f0x30_32;
                            if ((v42 & v43) != v43) {
                                v44 = 0;
                                goto continue_b17;
                            }
                            v44 = v41->f0x8_32 * (uint32_t)v40 + v41->f0x0_64;
                            goto continue_b17;
                        }
                    }
                }
                v44 = 0;
            continue_b17:
                if (v44 == 0) {
                    v7 = ((char *)(v7)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v40 == 0x1ffff) {
                return 0;
            }
            v45 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
            if (v45 == NULL) {
                return 0;
            }
            v46 = *(uint32_u *)(v45->f0x28_64 + (v40 << 2));
            if (((v46 >> 17) & 0x3ff) != v39 >> 22) {
                return 0;
            }
            v47 = v45->f0x30_32;
            if ((v46 & v47) != v47) {
                return 0;
            }
            v48 = (void *)v45->f0x0_64;
            v19 = ((struct s_140026960_0 *)(((char *)(v48)) + v45->f0x8_32 * (uint32_t)v40));
        } while (v48 != NULL);
        break;
    continue_1405b625c:
        v7 = ((char *)(v7)) + 4;
    } while (v7 != v8);
    return 0;
}
