#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/stats/stats_14034fac0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcbb0.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/scene/scene_1406efa50.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140a2bba0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a51040.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abce30.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/peds/peds_140c3d4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/animation/animation_1413746c0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/audio/audio_14139f5f0.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/task/ai_1414f4cb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/script/script_14154dce0.h"
#include "americas/src/sub_story/game/task/ai_141550310.h"
#include "americas/src/sub_story/game/scene/scene_1415503b0.h"
#include "americas/src/sub_story/game/scene/scene_141550970.h"
#include "americas/src/sub_story/game/task/ai_141550c90.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/task/ai_1415518b0.h"
#include "americas/src/sub_story/game/scene/scene_14159c900.h"
#include "americas/src/sub_story/game/renderer/renderer_1416071c0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/task/ai_14172d6a0.h"
#include "americas/src/sub_story/game/task/ai_141743d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/control/control_1417f8600.h"
#include "americas/src/sub_story/game/control/control_1417f8860.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/audio/audio_14181cc30.h"
#include "americas/src/sub_story/game/script/script_14183eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14183f490.h"
#include "americas/src/sub_story/game/animation/animation_14183f7c0.h"
#include "americas/src/sub_story/game/scene/scene_14183f8d0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/text/text_1418aa020.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/control/control_14199ec90.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/network/network_1419e3800.h"
#include "americas/src/sub_story/game/network/network_1419e5a00.h"
#include "americas/src/sub_story/game/frontend/frontend_1419fbab0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34bd0.h"
#include "americas/src/sub_story/game/network/network_141a56980.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/task/ai_141b83700.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/network/network_141bc1f30.h"
#include "americas/src/sub_story/game/audio/audio_141d05450.h"
#include "americas/src/sub_story/game/audio/audio_141d05500.h"
#include "americas/src/sub_story/game/network/network_141dffa20.h"
#include "americas/src/sub_story/game/task/ai_141ee3400.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7efb0.h"
#include "americas/src/sub_story/game/peds/peds_141fae8a0.h"
#include "americas/src/sub_story/game/peds/peds_141fae940.h"
#include "americas/src/sub_story/game/audio/audio_14207c580.h"
#include "americas/src/sub_story/game/task/ai_14207c5c0.h"
#include "americas/src/sub_story/game/scene/scene_14207c7a0.h"
#include "americas/src/sub_story/game/scene/scene_14207cad0.h"
#include "americas/src/sub_story/game/scene/scene_14207cc60.h"
#include "americas/src/sub_story/game/network/network_14207cdc0.h"
#include "americas/src/sub_story/game/physics/physics_142086760.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/peds/peds_1427875a0.h"
#include "americas/src/sub_story/game/audio/audio_14282db50.h"
#include "americas/src/sub_story/game/task/ai_142cfba70.h"
#include "americas/src/sub_story/game/task/ai_142e34540.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/task/ai_1437291e0.h"
#include "americas/src/sub_story/game/audio/audio_143b7ac40.h"
#include "americas/src/sub_story/game/system/system_143b7dd40.h"
#include "americas/src/sub_story/game/task/ai_143b7e070.h"
#include "americas/src/sub_story/game/task/ai_143b87a60.h"
#include "americas/src/sub_story/game/camera/camera_143c932f0.h"
#include "americas/src/sub_story/game/audio/audio_1443ba780.h"
#include "americas/src/sub_story/game/audio/audio_1443ba8b0.h"
#include "americas/src/sub_story/game/audio/audio_1443bb010.h"
#include "americas/src/sub_story/game/audio/audio_1443bb110.h"
#include "americas/src/sub_story/game/renderer/renderer_144765d00.h"
#include "americas/src/sub_story/game/audio/audio_144767c00.h"
#include "americas/src/sub_story/game/task/ai_1449e1dd0.h"
#include "americas/src/sub_story/game/scene/scene_144a0ad50.h"
#include "americas/src/sub_story/game/scene/scene_144a191a0.h"
#include "americas/src/sub_story/game/task/ai_144b38450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd0c40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0230.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546cbb0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1457617d0.h"
#include "americas/src/sub_story/game/task/ai_145767c30.h"
#include "americas/src/sub_story/game/network/network_1457c5a60.h"
#include "americas/src/sub_story/game/network/network_1457c5aa0.h"
#include "americas/src/sub_story/game/stats/stats_1457c5af0.h"
#include "americas/src/sub_story/game/stats/stats_1457d3300.h"
#include "americas/src/sub_story/game/task/ai_14589cc50.h"
#include "americas/src/sub_story/game/network/network_14589cde0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4190.h"
#include "americas/src/sub_story/game/renderer/renderer_145a48800.h"
#include "americas/src/sub_story/game/renderer/renderer_145a48a70.h"
#include "americas/src/sub_story/game/streaming/streaming_145b62aa0.h"
#include "americas/src/sub_story/game/audio/audio_145c10eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c34870.h"
#include "americas/src/sub_story/game/vfx/vfx_145c38600.h"
#include "americas/src/sub_story/game/task/ai_145c5b110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cd0650.h"
#include "americas/src/sub_story/game/stats/stats_145da32d0.h"
#include "americas/src/sub_story/game/stats/stats_145da3300.h"
#include "americas/src/sub_story/game/stats/stats_145da3630.h"
#include "americas/src/sub_story/game/task/ai_145da3800.h"
#include "americas/src/sub_story/game/task/ai_145da39e0.h"
#include "americas/src/sub_story/game/task/ai_145da3b20.h"
#include "americas/src/sub_story/game/task/ai_145da3c60.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"
#include "americas/src/sub_story/game/scene/scene_145ef9670.h"
#include "americas/src/sub_story/game/scene/scene_145ef9690.h"
#include "americas/src/sub_story/game/scene/scene_145ef96b0.h"
#include "americas/src/sub_story/game/scene/scene_145ef97b0.h"

int32_t class_14652e0f0::vf21()
{
    uint64_t v1, v3;
    uint8_t v2, v4, v5, v6;
    uint32_t v7;

    v1 = sub_145da32d0(this);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_143b87500(this);
        v1 = sub_145da32d0(this);
        v2 = v1;
    } else {
        v2 = 0;
    }
    if (this->f0x271_8 != 0) {
        v3 = 0;
    } else {
        v4 = this->f0x14c_8 & 4;
        if (v4 == 0) {
            v1 = (v1 & 0xffffffffffffff00) | v4;
            v3 = 0;
        } else {
            v1 = sub_143b7fe20(this, ((struct s_1400016d0_33 *)(this->f0x10_64)));
            v3 = (uint32_t)v1 == 1;
        }
    }
    if (this->f0x304_8 != 1) {
        v5 = 0;
    } else {
        ((struct class_1465f6470 *)((struct class_1465f6470 *)((uint64_t)this + 640)))->vf1((uint64_t)(&v1));
        v6 = this->f0x305_8;
        if (v6 == 1) {
            v1 = sub_143b87a60(this);
        }
        v5 = v6 ^ 1;
    }
    if (v2 != 0) {
        v7 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v7 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
    }
    return v7;
}

int32_t class_14652e0f0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_143b7e150_32 *v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 19) {
            v1 = 1;
        L_b51:
            return v1;
        }
        v2 = (struct s_143b7e150_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
            L_143b7e2f5:
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
            L_b50:
                return 0;
            }
            if (a3 == 1) {
                sub_143b80400(this, v2);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_141bc1f30(this, v2);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_143b806d0(this, v2);
                return 0;
            }
            break;
        case 2:
            if (a3 == 1) {
                sub_1419db7e0(this, v2);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_145ef9670(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_143b808e0(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143b80760(this, v2);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_143b80e80(this->f0x838_32, v2);
                return 0;
            }
            if (a3 == 1) {
                sub_143b80c00(this, v2);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143b80a90(this, v2);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_143b81230(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143b80ee0(this, v2);
            return 0;
        case 6:
            if (a3 == 2) {
                sub_143b816e0(v2);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_143b81480(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143b812c0(this, v2);
            return 0;
        case 7:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_143b81a10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143b816f0(this, v2);
            return 0;
        case 8:
            if (a3 == 0) {
                sub_143b81c40(this, v2);
                return 0;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_145da3300(this, v2);
            return 0;
        case 9:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_143b826a0(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143b82190(this, v2);
            return 0;
        case 10:
            if (a3 == 0) {
                sub_143b82a70(this, v2);
                return 0;
            }
            if (a3 == 1) {
                sub_143b82b60(this, v2);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_145c5b110(this, v2);
            return 0;
        case 11:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_143b82ce0(this, v2);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143b82cc0(this);
            return 0;
        case 12:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_143b82f80(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143b82d30(this, v2);
            return 0;
        case 13:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_143b832c0(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143b83020(this, v2);
            goto L_b50;
        case 14:
            if (a3 == 2) goto L_143b7e2f5;
            if (a3 == 1) {
                sub_143b835b0(this, v2);
                goto L_b50;
            }
            if (a3 != 0) goto L_b50;
            sub_143b833d0(this, v2->f0x9c_32);
            goto L_b50;
        case 15:
            if (a3 == 1) {
                sub_14207cdc0(this, v2);
                goto L_b50;
            }
            if (a3 == 2) goto L_143b7e2f5;
            if (a3 != 0) goto L_b50;
            sub_145b62aa0(this, v2);
            goto L_b50;
        case 16:
            if (a3 == 2) goto L_143b7e2f5;
            if (a3 == 1) {
                sub_143b83750(this, v2);
                goto L_b50;
            }
            if (a3 != 0) goto L_b50;
            sub_143b83640(this);
            goto L_b50;
        case 17:
            if (a3 == 2) goto L_143b7e2f5;
            if (a3 == 1) {
                sub_143b83850(this, v2);
                goto L_b50;
            }
            if (a3 != 0) goto L_b50;
            sub_143b837b0(this, v2->f0x9c_32);
            goto L_b50;
        case 18:
            if (a3 == 2) {
                sub_145ef9690(this);
                goto L_b50;
            }
            if (a3 == 1) {
                sub_145a48800(this, v2);
                goto L_b50;
            }
            if (a3 != 0) goto L_b50;
            sub_145c10eb0(this, v2);
            goto L_b50;
        case 19:
            if (a3 == 2) goto L_143b7e2f5;
            if (a3 == 1) {
                v1 = a3;
                goto L_b51;
            }
            if (a3 != 0) goto L_b50;
            this->vf31();
            goto L_b50;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) goto L_b50;
    goto L_143b7e2f5;
}

int32_t class_14652e0f0::vf28()
{
    struct s_143b7e4f0_32 *v1;
    struct s_143b7e4f0_33 *v2;
    struct s_143b7e4f0_34 *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v18, v19;
    uint32_t v13, v21;
    struct s_143b7e4f0_35 *v14;
    bool v16, v20;
    struct s_1411ca580_0 *v17;
    uint64_t local_48;
    uint8_t local_40[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_143b7f270(this);
    v1 = (struct s_143b7e4f0_32 *)this->f0x10_64;
    if ((uint8_t)sub_14207c580(v1->f0x9c_32, this->f0xd8_32) == 0) {
        v2 = (struct s_143b7e4f0_33 *)this->f0x3c0_64;
        if (v2 != NULL) {
            v3 = (struct s_143b7e4f0_34 *)sub_144ed0b20(v2->f0xc_32);
            if (v3 != NULL && (v3->f0x215_8 & 2) != 0 && (int32_t)v3->f0x208_32 <= 2) {
                this->f0x9b0_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        sub_14207c5c0(this);
        sub_14151d600(this);
        sub_14181cc30(this);
        v4 = sub_14207c7a0(this);
        v5 = this->f0x820_64;
        if ((uint8_t)v4 != (uint8_t)(((uint32_t)v5 >> 9) & 1)) {
            v5 = (v5 & 0xfffffffffffffdff) | ((uint32_t)(uint8_t)v4 << 9);
            this->f0x820_64 = v5;
        }
        v6 = sub_14159c900(this, v1->f0xa0_32, v1->f0xa4_32);
        v7 = this->f0x820_64;
        if ((uint8_t)v6 != (uint8_t)(((uint32_t)v7 >> 10) & 1)) {
            v7 = (v7 & 0xfffffffffffffbff) | ((uint32_t)(uint8_t)v6 << 10);
            this->f0x820_64 = v7;
        }
        if (!((v7 >> 8) & 1)) {
            if ((uint8_t)sub_14207c980(this) != 0) {
                v8 = this->f0x820_64;
                if (!((v8 >> 8) & 1)) {
                    this->f0x820_64 = v8 | 0x100;
                }
            }
        }
        v9 = sub_1419e5a00(this);
        v10 = this->f0x820_64;
        if ((uint8_t)v9 != (uint8_t)(((uint32_t)v10 & 0x40) >> 6)) {
            v10 = (v10 & 0xffffffffffffffbf) | ((uint32_t)(uint8_t)v9 << 6);
            this->f0x820_64 = v10;
        }
        if (!((v10 >> 16) & 1)) {
            if ((uint8_t)sub_14207cad0(this) != 0) {
                this->f0x820_64 = v10 | 0x10000;
            }
        }
        v11 = sub_1418aa020(this, 0);
        v12 = this->f0x820_64;
        if ((uint8_t)v11 != (uint8_t)(((uint32_t)v12 & 4) >> 2)) {
            this->f0x820_64 = (v12 & 0xfffffffffffffffb) + ((uint64_t)(uint8_t)v11 << 2);
        }
        v13 = (uint32_t)sub_143b7f760(this);
        this->f0x9c8_32 = v13;
        if (v13 == 0) {
            v14 = (struct s_143b7e4f0_35 *)sub_14549d080(v1->f0x9c_32);
            if (v14 != NULL) {
                v14->f0x14_8 = v14->f0x14_8 | 1;
            }
        }
        if ((this->f0x839_8 & 8) == 0) {
            if ((uint8_t)sub_1419dec20(this) == 0) {
                v15 = this->f0x820_64;
                if (((uint8_t)v15 & 4) == 0) {
                    v16 = !((v15 >> 10) & 1);
                    if ((int8_t)v15 >= 0) {
                        if ((uint8_t)(((uint32_t)v5 >> 10) & 1) == (uint8_t)v16) {
                            this->f0x820_64 = v15 | 0x80;
                        }
                    }
                }
            }
        }
        v17 = (struct s_1411ca580_0 *)sub_144f013e0(v1->f0x9c_32);
        if (v17 != NULL) {
            sub_1411ca580(v17, ((struct s_14007c4d0_32 *)(sub_14199e890(this->f0x880_32))));
        }
        if ((uint8_t)sub_144ef6160(v1) != 0) {
            sub_140abce30(v1);
        }
        this->f0xdc_8 = this->f0xdc_8 + 1;
        local_48 = (uint64_t)this;
        *(ptr_u *)local_40 = &local_48;
        *(ptr_u *)&local_40[8] = (void *)sub_143b7fbc0;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        v18 = sub_14151de00(this);
        v19 = this->f0x820_64;
        v20 = v18 != 0;
        if ((uint8_t)v20 == (uint8_t)(((uint32_t)v19 >> 17) & 1)) {
            v21 = 0;
        } else {
            this->f0x820_64 = ((uint32_t)v20 << 17) | (v19 & 0xfffffffffffdffff);
            v21 = 0;
        }
    } else if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(this)), 114) == 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143b7f580)(this, 114)   == 0) {
            v21 = 0;
        } else {
            sub_143b7f620(this);
            v21 = 0;
        }
    } else {
        sub_14199ec90(this, 5);
        v21 = 1;
    }
    sub_144ecf9b0();
    return v21;
}

int32_t class_14652e0f0::vf29()
{
    if (this->f0x898_32 != 0 && (this->f0xd0_32 & 0x1f80000) != 0x280000) {
        this->f0x898_32 = 0;
    }
    return 0;
}

int8_t class_14652e0f0::vf32(uint64_t a2, struct s_1400189b0_35 *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return 1;
    }
    if (a3->f0x10_32 != 253) {
        return 1;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 47))(a3)   != 402) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 47))(a3, this)   != 411) {
            return 1;
        }
    }
    v1 = ((uint64_t)(sub_144edb7b0(*(uint32_u *)(this->f0x10_64 + 156))));
    if (v1 != 0) {
        sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v1))))), 27, 0, 0x2710, 5);
    }
    return 1;
}

void class_14652e0f0::vf59(uint64_t a2, struct s_143b7e8e0_2 *a3)
{
    struct s_1427875a0_0 *v1;
    uint8_t local_58[21];
    uint8_t local_40[32];

    if (this->f0x9c8_32 != 4) {
        a3->f0x98_32 = (uint64_t)!((this->f0x83c_32 >> 20) & 1) * 3 + 1;
        a3->f0x90_32 = 2;
        sub_145071840(((struct s_1400ff690_0 *)(local_58)));
        v1 = (struct s_1427875a0_0 *)this->f0x3e0_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_1427875a0(v1, ((struct s_1401013c0_1 *)(local_58))) != 0) {
                a3->f0x4d_64 = *(uint64_u *)&local_58[13];
                *(uint128_t *)(((char *)((void *)a3)) + 64) = *(uint128_t *)local_58;
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 88)), ((struct s_1400028d0_0 *)(local_40)));
                a3->f0x70_64 = *(uint64_u *)&local_40[24];
            }
        }
    }
    return;
}

uint64_t class_14652e0f0::vf94()
{
    struct s_14534beb0_0 *v1;
    uint64_t v2, v7, v12, v17;
    uint32_t v3, v5, v6, v9, v13, v15, v16, v19;
    struct s_143b7e980_35 *v4;
    struct s_143b7e980_32 *v8;
    struct s_1427875a0_0 *v10;
    void *v11;
    struct s_143b7e980_34 *v14;
    struct s_143b7e980_33 *v18;
    uint8_t local_58[72];

    v1 = (struct s_14534beb0_0 *)this->f0x3c0_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_1401eddf0(v1)));
        if (v2 != 0) {
            v3 = this->f0x3d8_32;
            if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
                v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v5 = v3 & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                if ((~v6 & v4->f0x30_32) != 0) {
                    v7 = 0;
                } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                    v7 = 0;
                } else {
                    v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
                }
            } else {
                v7 = 0;
            }
            if (v7 != v2) {
                v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v9 = (uint32_t)((v2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
                this->f0x3d8_32 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            }
        }
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    v10 = (struct s_1427875a0_0 *)this->f0x3e0_64;
    if (v10 != NULL) {
        if ((uint8_t)sub_1427875a0(v10, ((struct s_1401013c0_1 *)(local_58))) != 0) {
            v11 = ((char *)((void *)this)) + 1024;
            if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v11))) != 0), 0)) {
                if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v11)), ((struct s_1401013c0_1 *)(local_58)), 1.1920929e-7f) == 0) {
                    sub_140fc3930(((struct s_1400ff690_0 *)(v11)), ((struct s_1401013c0_1 *)(local_58)));
                }
            } else {
                sub_140fc3930(((struct s_1400ff690_0 *)(v11)), ((struct s_1401013c0_1 *)(local_58)));
            }
        }
    }
    v12 = ((uint64_t)(sub_14151de50(this)));
    if (v12 == 0) {
        sub_1451b9ca0(((char *)((void *)this)) + 1296, ((char *)((void *)this)) + 1280);
        return v12;
    }
    v13 = this->f0x458_32;
    if (v13 != 0x1ffff) {
        v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if (__builtin_expect(!!((~v16 & v14->f0x30_32) != 0), 1)) {
            v17 = 0;
        } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
            v17 = 0;
        } else {
            v17 = v15 * v14->f0x8_32 + v14->f0x0_64;
        }
    } else {
        v17 = 0;
    }
    if (v17 != v12) {
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v19 = (uint32_t)((v12 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        this->f0x458_32 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
        v12 = v19;
    }
    sub_1451b9ca0(((char *)((void *)this)) + 1296, ((char *)((void *)this)) + 1280);
    return v12;
}

uint64_t class_14652e0f0::vf95()
{
    struct s_143b7eb50_33 *v1;
    struct s_1408b0940_2 *v2;
    uint32_t v3, v5, v6, v17, v23, v26, v27, v37, v43, v45, v46, v53, v54, v55, v57, v59, v68;
    struct s_143b7eb50_34 *v4;
    void *v7, *v9, *v19, *v21, *v28, *v30, *v39, *v41, *v47, *v49, *v70, *v72;
    struct s_143b7eb50_35 *v8, *v20;
    uint64_t v10, v12, v13, v14, v15, v18, v24, v32, v33, v34, v35, v38, v42, v51, v56, v58, v60, v63,
        v64, v65, v66, v69;
    struct s_143b7eb50_36 *v11;
    bool v16, v36, v50, v61, v67;
    struct s_14034fac0_0 *v22;
    struct s_143b7eb50_39 *v25;
    struct s_1408b0940_0 *v29, *v40;
    struct s_143b7eb50_40 *v31;
    struct s_143b7eb50_42 *v44;
    struct s_14048ab40_0 *v48, *v71;
    struct s_143b7eb50_45 *v52;
    struct s_143b7eb50_43 *v62;
    uint128_t local_38;

    v1 = (struct s_143b7eb50_33 *)this->f0x10_64;
    v2 = (struct s_1408b0940_2 *)sub_144f20050(v1->f0x9c_32);
    v3 = this->f0x3d8_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = (struct s_143b7eb50_35 *)this->f0x3c0_64;
                    v9 = ((char *)(v7)) + v5 * v4->f0x8_32;
                    if (__builtin_expect(!!(v8 == NULL), 0)) {
                        v10 = 0;
                    } else {
                        v10 = ((uint64_t)(sub_1401eddf0(((struct s_14011c6a0_32 *)(v8)))));
                    }
                    if (v10 != (uint64_t)v9) {
                        if (v2 != NULL) {
                            if (v8 == NULL) {
                                v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                                v12 = v11->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v12 == 0x1fffe) break;
                                    v13 = (uint64_t)(uint32_t)v12 << 2;
                                    v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                                    v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                                    v16 = v12 == v15;
                                    if (v12 == v15) {
                                        v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                                        v18 = v11->f0x28_64 + v13;
                                        *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                                        v19 = (void *)v11->f0x0_64;
                                        if (v19 == NULL) break;
                                        v20 = ((struct s_14010fb80_33 *)(((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12));
                                        if (v11->f0x18_64 != 0) {
                                            sub_14004c030(v11, v20);
                                        }
                                        *(uint64_u *)v20 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            *(uint32_u *)(((char *)((void *)v20)) + 8) = 0;
                                        }
                                        *(uint64_u *)&v20->f0xc_32 = 0x1ffff0001ffff;
                                        *(uint32_u *)(((char *)((void *)v20)) + 20) = 0x1ffff;
                                        v21 = ((char *)((void *)v20)) + 24;
                                        *(uint8_t *)v21 = *(uint8_t *)v21 & 0xfc;
                                        this->f0x3c0_64 = (uint64_t)v20;
                                        sub_1408b0940(v20, ((struct s_1400016d0_33 *)(v9)), v2, 9);
                                        v8 = (struct s_143b7eb50_35 *)this->f0x3c0_64;
                                        goto L_b23;
                                    }
                                    v12 = v16 ? v12 : v15;
                                }
                                __trap("bp");
                            }
                            sub_1408b0940(v8, ((struct s_1400016d0_33 *)(v9)), v2, 9);
                            v8 = (struct s_143b7eb50_35 *)this->f0x3c0_64;
                        }
                    L_b23:
                        if (v8 != NULL) {
                            v22 = (struct s_14034fac0_0 *)sub_140080ae0(v8->f0xc_32);
                            if (v22 != NULL && (this->f0x821_8 & 1) != 0) {
                                sub_14034fac0(v22);
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 1024))) != 0) {
        v23 = this->f0x428_32;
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
                            v29 = (struct s_1408b0940_0 *)this->f0x3e0_64;
                            v30 = ((char *)(v28)) + (uint32_t)v24 * v25->f0x8_32;
                            if (v29 == NULL) {
                                if (v2 != NULL && v30 != NULL) {
                                    v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                                    v32 = v31->f0x20_64;
                                    for (;;) {
                                        if ((uint32_t)v32 == 0x1fffe) break;
                                        v33 = (uint64_t)(uint32_t)v32 << 2;
                                        v34 = (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000);
                                        v35 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v34);
                                        v36 = v32 == v35;
                                        if (v32 == v35) {
                                            v37 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
                                            v38 = v31->f0x28_64 + v33;
                                            *(uint32_u *)v38 = *(uint32_u *)v38 | v31->f0x30_32;
                                            v39 = (void *)v31->f0x0_64;
                                            if (v39 == NULL) break;
                                            v40 = ((struct s_14010fb80_33 *)(((char *)(v39)) + v31->f0x8_32 * (uint32_t)v32));
                                            if (v31->f0x18_64 != 0) {
                                                sub_14004c030(v31, v40);
                                            }
                                            *(uint64_u *)v40 = 0xffffffffffffffff;
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                            }
                                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                                *(uint32_u *)(((char *)((void *)v40)) + 8) = 0;
                                            }
                                            *(uint64_u *)(((char *)((void *)v40)) + 12) = 0x1ffff0001ffff;
                                            *(uint32_u *)(((char *)((void *)v40)) + 20) = 0x1ffff;
                                            v41 = ((char *)((void *)v40)) + 24;
                                            *(uint8_t *)v41 = *(uint8_t *)v41 & 0xfc;
                                            this->f0x3e0_64 = (uint64_t)v40;
                                            sub_1408b0940(v40, ((struct s_1400016d0_33 *)(v30)), v2, 9);
                                            goto L_b52;
                                        }
                                        v32 = v36 ? v32 : v35;
                                    }
                                    __trap("bp");
                                }
                            } else {
                                v42 = ((uint64_t)(sub_14534beb0(((struct s_14011c6a0_32 *)(v29)))));
                                if (v2 != NULL) {
                                    if (v42 != (uint64_t)v30) {
                                        sub_1408b0940(v29, ((struct s_1400016d0_33 *)(v30)), v2, 9);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b52:
    v43 = this->f0x458_32;
    if (v43 != 0x1ffff) {
        v44 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v45 = v43 & 0x1ffff;
        v46 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2));
        if ((~v46 & v44->f0x30_32) == 0) {
            if ((v46 & 0x7fe0000) == (v43 & 0xfffe0000)) {
                v47 = (void *)v44->f0x0_64;
                if (v47 != NULL) {
                    v48 = (struct s_14048ab40_0 *)this->f0x440_64;
                    v49 = ((char *)(v47)) + v45 * v44->f0x8_32;
                    v50 = v48 == NULL;
                    if (v50) {
                        v51 = 0;
                    } else {
                        v51 = ((uint64_t)(sub_1401eddf0(v48)));
                    }
                    if (v51 != (uint64_t)v49) {
                        if (v2 == NULL || v49 == v1) {
                            if (!v50) {
                                sub_14048aae0(v48);
                                v52 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                                v53 = ((uint64_t)v48 - v52->f0x0_64) / v52->f0x8_32;
                                v54 = (*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2)) & 0xfffe0000) | v53;
                                v55 = v54 < 0xfffe0000 ? v54 + 0x20000 : (v53 & 0x1ffff) | 0x20000;
                                v56 = v52->f0x20_64;
                                v57 = atomic_add32((uint64_t)&v52->f0x10_32, 0xffffffff);
                                v58 = v55 & 0x1ffff;
                                v59 = v55 & 0xfffe0000;
                                for (;;) {
                                    *(uint32_u *)(v52->f0x28_64 + (v58 << 2)) = ((uint32_t)v56 & 0x1ffff) | v59;
                                    v60 = atomic_cas64((uint64_t)&v52->f0x20_64, v56, (v56 & 0xffffffff00000000) + v58 + 0x100000000);
                                    v61 = v56 == v60;
                                    if (v56 != v60) {
                                        v56 = v61 ? v56 : v60;
                                    } else {
                                        break;
                                    }
                                }
                                if (v52->f0x18_64 != 0) {
                                    sub_140189080(v52, v48);
                                }
                            }
                            this->f0x440_64 = 0;
                        } else {
                            if (v48 == NULL) {
                                v62 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                                v63 = v62->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v63 == 0x1fffe) break;
                                    v64 = (uint64_t)(uint32_t)v63 << 2;
                                    v65 = (*(uint32_u *)(v62->f0x28_64 + v64) & 0x1ffff) | (v63 & 0xffffffff00000000);
                                    v66 = atomic_cas64((uint64_t)&v62->f0x20_64, v63, v65);
                                    v67 = v63 == v66;
                                    if (v63 == v66) {
                                        v68 = atomic_add32((uint64_t)&v62->f0x10_32, 1);
                                        v69 = v62->f0x28_64 + v64;
                                        *(uint32_u *)v69 = *(uint32_u *)v69 | v62->f0x30_32;
                                        v70 = (void *)v62->f0x0_64;
                                        if (v70 == NULL) break;
                                        v71 = ((struct s_14011c6a0_32 *)(((char *)(v70)) + v62->f0x8_32 * (uint32_t)v63));
                                        if (v62->f0x18_64 != 0) {
                                            sub_14004c030(v62, v71);
                                        }
                                        *(uint64_u *)v71 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            *(uint32_u *)(((char *)((void *)v71)) + 8) = 0;
                                        }
                                        *(uint64_u *)(((char *)((void *)v71)) + 12) = 0x1ffff0001ffff;
                                        *(uint32_u *)(((char *)((void *)v71)) + 20) = 0x1ffff;
                                        v72 = ((char *)((void *)v71)) + 24;
                                        *(uint8_t *)v72 = *(uint8_t *)v72 & 0xfc;
                                        this->f0x440_64 = (uint64_t)v71;
                                        sub_1408b0940(((struct s_14010fb80_33 *)(v71)), ((struct s_1400016d0_33 *)(v49)), v2, 9);
                                        goto L_143b7f143;
                                    }
                                    v63 = v67 ? v63 : v66;
                                }
                                __trap("bp");
                            }
                            sub_1408b0940(((struct s_14010fb80_33 *)(v48)), ((struct s_1400016d0_33 *)(v49)), v2, 9);
                        }
                    }
                }
            }
        }
    }
L_143b7f143:
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 1312);
    return sub_1415503b0(this, &local_38, 0, 0);
}

void class_14652e0f0::vf126()
{
    if ((this->f0x83d_8 & 0x20) != 0) {
        if ((this->f0xd0_32 & 0x1fc0000) == 0x80000) {
            sub_1415518b0(((struct s_1415518b0_0 *)(((char *)((void *)this)) + 304))); return;
        }
    }
    return;
}

uint64_t sub_143b7f1a0(struct s_143b7f1a0_0 *a1)
{
    void *v1, *v5, *v8, *v10, *v12;
    uint64_t v2, v3, v4, v6, v7, v9;
    uint32_t v11;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return (uint64_t)a1;
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        v3 = a1->f0x20_32;
        v4 = a1->f0x18_64;
        v5 = *(ptr_u *)v1;
        if (a1->f0x10_8 != 1) {
            v6 = *(uint64_u *)(((char *)(v5)) + 96);
        } else {
            v6 = *(uint64_u *)(((char *)(v5)) + 104);
        }
        return ((fn_t)v6)(v1, v2, v4, v3);
    }
    if (a1->f0x24_8 != 1) {
        return (uint64_t)a1;
    }
    v7 = VCALL(v1, 14)(v1);
    if (__builtin_expect(!!(v7 == 0), 0)) {
        a1 = (struct s_143b7f1a0_0 *)v7;
        return (uint64_t)a1;
    }
    v8 = (void *)a1->f0x0_64;
    v9 = VCALL(v8, 2)(v8, a1->f0x18_64);
    v10 = (void *)a1->f0x0_64;
    a1 = (struct s_143b7f1a0_0 *)VCALL(v10, 14)(v10);
    v11 = (uint32_t)v9 & 0x3fffff;
    if (__builtin_expect(!!(v11 <= 31 && (uint32_t)v9 != 0), 1)) {
        v12 = ((char *)((void *)a1)) + (uint64_t)v11 * 56;
        if (*(uint32_u *)(((char *)(v12)) + 8) == (uint32_t)v9) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
            *(uint32_u *)(((char *)(v12)) + 12) = *(uint32_u *)&g_14abbef40 + 1000;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)))));
        }
    }
    return (uint64_t)a1;
}

void sub_143b7f270(struct class_14652e0f0 *a1)
{
    uint64_t rbp;
    struct s_143b7f270_32 *v1;
    struct s_143b7f270_33 *v2;
    uint128_t v3, v7, v8, v9;
    struct s_143b7f270_34 *v4;
    void *v5;
    float v6;
    uint32_t v10, v11, v12, v13, v15, v18, v21, v22;
    uint8_t v14;
    uint64_t v16, v17, v19, v20;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[95];
    uint8_t local_98[64];

    v1 = (struct s_143b7f270_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143b7f270_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0x3e99999a;
    } else {
        v4 = (struct s_143b7f270_34 *)sub_144f81f90(v2->f0x128_32);
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            v3 = 0x3e99999a;
        } else if ((v4->f0x199b8_8 & 1) != 0) {
            v3 = 0x3ecccccd;
        } else {
            v3 = 0x3e99999a;
        }
    }
    v5 = *(ptr_u *)&g_14ab56e38;
    if (v5 == NULL) {
        v6 = 0.0f;
    } else {
        local_128 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_128, local_f8);
        local_138 = *(uint128_t *)(((char *)(v5)) + 112);
        sub_144dc3790(&local_138, &local_108);
        v7 = v_fsub32x4(*(uint128_t *)local_f8, local_108);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    }
    v10 = v1->f0x9c_32;
    v11 = a1->f0x9e0_32;
    v12 = f32_to_i64_trunc(v6 * 10.0f);
    v13 = f32_to_i64_trunc(v6 * 8.0f);
    if (v11 != 0) {
        sub_141fae8a0(v3, v11);
        v14 = a1->f0x9e4_8;
        v15 = (rbp & 0xffffffffffffff00) | v14;
        if (v14 != 255) {
            sub_144767c00(local_f8, v14);
            if (*(uint32_u *)local_f8 != v10) {
                sub_145cd0650(1, a1->f0x9e0_32);
            } else {
                if (1600.0f > v6) {
                    v16 = v15;
                    sub_1447667a0(v16, v13, v10); return;
                }
                sub_145cd0650(1, a1->f0x9e0_32);
                sub_14199e930(a1->f0x9e4_8);
            }
            a1->f0x9e4_8 = 255;
            return;
        }
        if (!(1600.0f > v6)) {
            return;
        }
        v17 = sub_144766620(v12);
        if ((uint8_t)v17 == 255) {
            return;
        }
        v18 = a1->f0x9e0_32;
        sub_1447667d0(&local_140, (uint8_t)v17);
        sub_14282db50(local_140, v18);
        sub_145cd0650(0, a1->f0x9e0_32);
        a1->f0x9e4_8 = v17;
        v16 = (uint32_t)v17;
        sub_1447667a0(v16, v13, v10); return;
    }
    local_118 = 0;
    sub_1400ff690(((struct s_1400ff690_0 *)(local_98)), v1, 0x34c53e77, &local_118);
    sub_141d05450(((struct s_141d05450_0 *)(local_f8)), ((struct s_1404e9720_34 *)(local_98)), 1, -1.0f, 1, 0);
    *(uint16_u *)&local_f8[93] = 257;
    *(uint32_u *)&local_f8[80] = v3;
    *(uint32_u *)&local_f8[76] = 0;
    v19 = sub_141d05500(((struct s_1404e9720_34 *)(local_f8)));
    a1->f0x9e0_32 = v19;
    sub_141fae940((uint32_t)v19);
    v20 = sub_144766620(v12);
    v21 = a1->f0x9e0_32;
    if (__builtin_expect(!!((uint8_t)v20 == 255), 0)) {
        sub_145cd0650(1, v21);
    } else if (v21 != 0) {
        a1->f0x9e4_8 = v20;
        sub_1447667a0((uint8_t)v20, v13, v10);
        v22 = a1->f0x9e0_32;
        sub_1447667d0(&local_13c, (uint8_t)v20);
        sub_14282db50(local_13c, v22);
    }
    return;
}

int8_t sub_143b7f580(struct class_1463fa7c0 *a1)
{
    int32_t v1, v3, v9;
    uint64_t v2, v4, v8, v10, v11;
    struct s_143b7f580_32 *v5;
    uint32_t v6, v7;
    uint8_t local_128[296];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_128 + ((int64_t)v3 << 3) + 32) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    for (;;) {
        if (v3 == 0) break;
        v5 = ((struct s_143b7f580_32 *)(*(ptr_u *)(local_128 + ((int64_t)v3 << 3) + 24)));
        v6 = v5->f0xd0_32;
        v7 = v6 & 0x7ff;
        if (__builtin_expect(!!(v7 == 114), 0)) {
            v8 = sub_1454167c0(v6, v5->f0x6a0_32, ((uint64_t)v7 & 0xffffffffffffff00) | 1);
            return (uint8_t)v8 ^ 1;
        }
        v9 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v9 < 1) continue;
        v10 = (int64_t)v9 + 1;
        do {
            v11 = *(uint64_u *)(((char *)((void *)v5)) + (v10 << 3) + 16);
            if (v11 != 0) {
                *(uint64_u *)(local_128 + ((int64_t)v3 << 3) + 32) = v11;
                v3 = v3 + 1;
            }
            v10 = v10 - 1;
        } while (v10 > 1);
    }
    return 0;
}

void sub_143b7f620(struct class_14652e0f0 *a1)
{
    int32_t v1, v3, v9;
    uint64_t v2, v4, v10, v11;
    struct s_143b7f620_32 *v5;
    uint32_t v6, v7;
    void *v8;
    uint8_t local_158[32];
    uint128_t local_138;
    uint8_t local_128[64];
    uint8_t local_e8[96];
    uint8_t local_84[108];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_158 + ((int64_t)v3 << 3) + 48) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    for (;;) {
        if (v3 == 0) break;
        v5 = ((struct s_143b7f580_32 *)(*(ptr_u *)(local_158 + ((int64_t)v3 << 3) + 40)));
        v6 = v5->f0xd0_32;
        if (__builtin_expect(!!((v6 & 0x7ff) == 114), 0)) {
            if ((uint8_t)sub_1454167c0(v6, v5->f0x6a0_32, ((uint64_t)v5 & 0xffffffffffffff00) | 1) != 0) break;
            v7 = a1->f0x898_32;
            sub_141134ca0(((struct s_141134ca0_0 *)(local_128)));
            *(uint64_u *)&local_e8[88] = 0x2800000001;
            sub_1404610e0(local_84, 0xc4ee147f);
            if (v7 != 0) {
                v8 = ((char *)((void *)a1)) + 1456;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v8)) & 7) != 0) {
                    local_138 = *(uint128_t *)v8;
                    sub_145338810(((struct s_1401013c0_1 *)(local_e8)), &local_138);
                }
            }
            sub_141187220(((struct s_140e5e5d0_1 *)(local_128)), *(uint32_u *)(a1->f0x10_64 + 156));
            return;
        }
        v9 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v9 < 1) continue;
        v10 = (int64_t)v9 + 1;
        do {
            v11 = *(uint64_u *)(((char *)((void *)v5)) + (v10 << 3) + 16);
            if (v11 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v3 << 3) + 48) = v11;
                v3 = v3 + 1;
            }
            v10 = v10 - 1;
        } while (v10 > 1);
    }
    return;
}

int32_t sub_143b7f760(struct class_14652e0f0 *a1)
{
    uint32_t v1, v20;
    struct s_143b7f760_32 *v2;
    void *v3;
    bool v4;
    struct s_14534beb0_0 *v5;
    uint8_t v6;
    struct s_140088980_1 *v7;
    struct s_14534beb0_0 *v8, *v12;
    struct s_140bc95a0_1 *v9;
    float v10, v11, v14, v19, v21;
    struct s_143b7f760_33 *v13;
    uint128_t v15, v16, v17;
    struct s_143b7f760_34 *v18;
    struct s_143b7f760_35 *v22;
    struct s_143b7f760_36 *v23;
    uint64_t v24;
    struct s_143b7f760_37 *v25;
    struct s_143b7f760_38 *v26;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c8_32;
    if (__builtin_expect(!!(v1 <= 28 && ((uint32_t)0x1f000050 >> (v1 & 0x1f)) & 1), 1)) {
        return v1;
    }
    if (*(uint8_t *)&g_149298b10 == 1) {
        if ((uint8_t)sub_143b7e070(a1->f0x880_32) != 0) {
            if ((a1->f0xd0_32 & 0x1fc0000) == 0x40000) {
                return a1->f0x9c8_32;
            }
        }
    }
    v2 = (struct s_143b7f760_32 *)a1->f0x10_64;
    v3 = (void *)a1->f0x8a8_64;
    v4 = v3 == NULL;
    if (__builtin_expect(!!(!v4), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3)   != 0) goto L_b18;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3, v2)   == 0) goto L_b18;
    }
    if (__builtin_expect(!!((uint8_t)sub_14207cc60(a1) != 0), 0)) {
        return 9;
    }
    if (sub_144e58980(v2->f0x9c_32) != 0 && (a1->f0x820_8 & 4) != 0) {
        if ((uint8_t)sub_1419dbe30(((struct s_1400016d0_33 *)(a1->f0x10_64)), (uint8_t)a1->f0x838_32) == 0) {
            return 10;
        }
    }
    if (__builtin_expect(!!(!v4), 1)) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v3, 7))(v3, v2)   != 0), 0)) {
            return 18;
        }
        return (a1->f0x823_8 & 4) == 0 ? (uint32_t)16 : 9;
    }
    if (a1->f0x880_32 != 0) {
        return 16;
    }
L_b18:
    v5 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
    v6 = 1;
    if (v5 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_140088980_1 *)sub_1401eddf0(v5);
        if (v7 != NULL) {
            if ((int32_t)a1->f0x838_32 <= -1) {
                if ((uint8_t)sub_1410daae0(v2, v7) != 0) {
                    return 19;
                }
            }
            v6 = 0;
        }
    }
    v8 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_140bc95a0_1 *)sub_1401eddf0(v8);
    }
    if (v6 == 0) {
        if ((uint8_t)sub_140bc95a0(v7, v9) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140bc95a0(v7, v2) != 0) {
            return 0;
        }
    }
    v10 = *(float_u *)&g_149298a98;
    if (v10 > 0.0f) {
        if (a1->f0xd8_f32 >= v10) {
            return 2;
        }
    }
    v11 = a1->f0x9d4_f32;
    if (v11 > 0.0f) {
        if (a1->f0x754_f32 >= v11) {
            return 3;
        }
    }
    v12 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v13 = (struct s_143b7f760_33 *)sub_14534beb0(v12);
    }
    if ((uint8_t)sub_1417f8600(a1, ((struct s_1400016d0_33 *)(v13))) != 0) {
        return 1;
    }
    v14 = a1->f0x9d0_f32;
    if (!(v14 > 0.0f)) {
        if (v13 == NULL) goto L_b49;
    } else {
        if (v13 == NULL) goto L_b49;
        local_58 = *(uint128_t *)(((char *)((void *)v13)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v15 = v_fsub32x4(local_48, *(uint128_u *)(((char *)((void *)a1)) + 1280));
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > v14 * v14) {
            return 20;
        }
    }
    if (v13->f0x30_8 == 3 && (a1->f0x9cd_8 & 1) != 0) {
        v18 = (struct s_143b7f760_34 *)sub_144dd7540(v13->f0x9c_32);
        if (v18 != NULL && (v18->f0x10_8 & 0x20) != 0) {
            if (v18->f0x898_64 != 0) {
                return 22;
            }
        }
    }
L_b49:
    v19 = a1->f0x734_f32;
    v20 = a1->f0xd0_32;
    v21 = a1->f0xd4_f32;
    if (v19 > 0.0f && v21 > v19) {
        if ((uint32_t)(((int32_t)(v20 << 7) >> 25) - 2) < 3) {
            return 21;
        }
    }
    if ((v20 & 0x1fc0000) != 0x3c0000) {
        if ((a1->f0x83c_8 & 1) != 0) {
            if ((a1->f0x820_32 & 0x8004) == 0x8000) {
                return 15;
            }
        }
        if (v21 > 5.0f) {
            v22 = (struct s_143b7f760_35 *)sub_144dd7540(v2->f0x9c_32);
            if (v22 != NULL && (v22->f0x10_8 & 0x20) != 0 && v22->f0x898_64 != 0) {
                v23 = (struct s_143b7f760_36 *)sub_145234970(v2, 1, 1);
                if ((void *)v23 != v2) {
                    if (v23 == NULL) {
                        return 17;
                    }
                    v24 = sub_144da10f0(v23->f0x9c_32);
                    if (v24 == 0) {
                        return 17;
                    }
                    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v24 + 288)), 442) == -1) {
                        return 17;
                    }
                }
            }
        }
    }
    if ((a1->f0x83b_8 & 0x40) == 0) {
        return 0;
    }
    v25 = (struct s_143b7f760_37 *)sub_144ef6310(v2->f0x9c_32);
    if (v25 == NULL) {
        return 23;
    }
    v26 = (struct s_143b7f760_38 *)sub_144fce000(v25->f0x14_32);
    if (v26 == NULL) {
        return 23;
    }
    if ((uint8_t)sub_1403f15c0(v26->f0x58_32, v26->f0x88_32) == 0) {
        return 23;
    }
    return 0;
}

void sub_143b7fbc0(void *a1)
{
    struct s_143b7fbc0_32 *v1;

    v1 = ((struct class_14652e0f0 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    sub_141a34bd0(v1); return;
}

int8_t sub_143b7fbd0(struct class_14652e0f0 *a1, struct s_143b7fbd0_1 *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = (void *)sub_14151de00(a1);
    if (v1 != NULL) {
        VCALL(v1, 11)(v1, local_1c);
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_1c, *(uint16_u *)&local_1c[2]) != 0) {
            v2 = ((uint64_t)(sub_144f57850(a2->f0xa0_32)));
            VCALL(v1, 11)(v1, &local_20);
            v3 = ((uint64_t)(sub_144f57850(local_20)));
            return v2 == v3;
        }
    }
    return 0;
}

int32_t sub_143b7fc40(struct class_14652e0f0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v3;
    uint64_t v4;

    v1 = a1->f0x9ac_32;
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
    if (v1 == 0) {
        v3 = *(uint32_u *)&g_14abbef40;
    } else {
        v4 = sub_144dc06c0(v1);
        if ((uint32_t)v4 <= *(uint32_u *)&g_149298ac4) {
            return 0;
        }
        v3 = 0;
    }
    a1->f0x9ac_32 = v3;
    return v2;
}

int32_t sub_143b7fc80(struct class_14652e0f0 *a1)
{
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1, v2, v3;
    uint64_t v4;

    if ((a1->f0x821_8 & 4) != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = a1->f0x9ac_32;
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
    if (v1 == 0) {
        v3 = *(uint32_u *)&g_14abbef40;
    } else {
        v4 = sub_144dc06c0(v1);
        if ((uint32_t)v4 <= *(uint32_u *)&g_149298ac0) {
            return 0;
        }
        v3 = 0;
    }
    a1->f0x9ac_32 = v3;
    return v2;
}

void sub_143b7fcd0(struct class_14652e0f0 *a1, void *a2)
{
    uint128_t v1, v5;
    void *v2;
    uint8_t v3;
    struct s_141813040_1 *v4;
    uint64_t v6;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 304;
    v3 = a1->f0x271_8;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        if (v3 != 0) {
            sub_1415518b0(((struct s_1415518b0_0 *)(v2)));
        }
    } else {
        v4 = (struct s_141813040_1 *)a1->f0x10_64;
        if ((((a1->f0x14c_8 & 4) == 0) | (v3 ^ 1)) != 0) {
            if (v3 == 0) {
                local_28 = *(uint128_t *)a2;
                sub_143b7fea0(a1, v4, &local_28);
                sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
            } else {
                v5 = *(uint128_t *)(((char *)((void *)a1)) + 560);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v1) & v_fcmp_ole32x4(v1, v_fadd32x4(v5, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) != 0) {
                    local_28 = *(uint128_t *)a2;
                    sub_143b7fea0(a1, v4, &local_28);
                }
            }
        } else {
            sub_143b7fe20(a1, v4);
        }
    }
    if ((int8_t)a1->f0x822_8 <= -1) {
        if ((uint8_t)sub_1443ba780(v2, a2) == 0) {
            v6 = a1->f0x820_64;
            if ((v6 >> 23) & 1) {
                a1->f0x820_64 = v6 & 0xffffffffff7fffff;
            }
        }
    }
    return;
}

int32_t sub_143b7fe20(struct class_14652e0f0 *a1, struct s_141813040_1 *a2)
{
    void *v1;
    struct s_14534beb0_0 *v2;
    struct s_141a56d20_1 *v3;
    uint64_t v4, v5;
    bool v6;

    v1 = ((char *)((void *)a1)) + 304;
    v2 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_141a56d20_1 *)sub_14534beb0(v2);
    }
    v4 = sub_141a56b20(((struct s_1403fb050_0 *)(v1)), a2, v3);
    if ((uint32_t)v4 != 1) {
        v5 = a1->f0x820_64;
        v6 = (uint32_t)v4 == 4;
        if ((uint8_t)v6 != (uint8_t)(((uint32_t)v5 >> 23) & 1)) {
            a1->f0x820_64 = ((uint32_t)v6 << 23) | (v5 & 0xffffffffff7fffff);
        }
    }
    return v4;
}

void sub_143b7fea0(struct class_14652e0f0 *a1, struct s_141813040_1 *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint64_t v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((char *)((void *)a1)) + 304;
    a1->f0x270_8 = (uint8_t)(a1->f0x83c_32 >> 13) & 1;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, &local_58);
    v2 = v_fsub32x4(local_58, *(uint128_u *)a3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    a1->f0x268_f32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))) + *(float_u *)&g_149298a50;
    v7 = sub_1419e17a0(a1);
    sub_1418128b0(((struct s_1415518b0_0 *)(v1)), (uint32_t)v7);
    sub_1419e1810(a1, ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 336)), &local_58);
    local_38 = *(uint128_t *)a3;
    sub_141812840(((struct s_1403fb050_0 *)(v1)), a2, &local_38);
    return;
}

void sub_143b7ffa0(struct s_143b7ffa0_0 *a1, void *a2, void *a3)
{
    uint8_t v1, v2;
    uint8_t local_a8[147];

    *(uint128_t *)a1 = *(uint128_t *)a3;
    *(uint64_u *)local_a8 = 0;
    *(uint128_t *)&local_a8[16] = *(uint128_t *)a2;
    *(uint32_u *)&local_a8[32] = 0x420c0000;
    *(uint128_u *)&local_a8[36] = 0;
    *(uint32_u *)&local_a8[52] = 0xffffffff;
    *(uint8_t *)&local_a8[56] = 199;
    *(uint128_t *)&local_a8[64] = 0;
    *(uint64_u *)&local_a8[80] = 0;
    *(uint8_t *)&local_a8[88] = 1;
    *(uint32_u *)&local_a8[140] = 0;
    *(v256_u *)&local_a8[108] = v256(0, 0, 0, 0);
    v1 = a1->f0x24_8;
    *(uint16_u *)&local_a8[145] = 0;
    v2 = (v1 >> 2) & 2;
    *(uint8_t *)&local_a8[144] = (v1 & 4) | v2 | 0x98;
    *(uint8_t *)&local_a8[57] = 0;
    *(uint64_u *)&local_a8[92] = 0x40800000;
    *(uint64_u *)&local_a8[100] = 0xbf80000000000000;
    a1->f0x20_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14172d6a0)(local_a8, v2);
    return;
}

void sub_143b80050(struct s_143b80050_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)sub_140b8fe70(v1, 3);
    if (v2 != 2) {
        if (v2 != 1) {
            return;
        }
        sub_143b80090(a1);
    }
    a1->f0x20_32 = 0;
    a1->f0x24_8 = a1->f0x24_8 | 1;
    return;
}

void sub_143b80090(struct s_143b80090_0 *a1)
{
    v256_t v1, v2, v3;
    uint32_t v4;
    uint128_t v5, v6, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t v7;
    uint64_t v8, v9;
    uint8_t local_978[2320];

    v1 = *(v256_t *)&g_14615d280;
    v2 = *(v256_t *)&g_14615d2a0;
    v3 = *(v256_t *)&g_14615d2c0;
    *(v256_u *)&local_978[1088] = v1;
    *(v256_u *)&local_978[1056] = v2;
    *(v256_u *)&local_978[1024] = v3;
    *(v256_u *)&local_978[1184] = v1;
    *(v256_u *)&local_978[1152] = v2;
    *(v256_u *)&local_978[1120] = v3;
    *(v256_u *)&local_978[1280] = v1;
    *(v256_u *)&local_978[1248] = v2;
    *(v256_u *)&local_978[1216] = v3;
    *(v256_u *)&local_978[1376] = v1;
    *(v256_u *)&local_978[1344] = v2;
    *(v256_u *)&local_978[1312] = v3;
    *(v256_u *)&local_978[1472] = v1;
    *(v256_u *)&local_978[1440] = v2;
    *(v256_u *)&local_978[1408] = v3;
    *(v256_u *)&local_978[1568] = v1;
    *(v256_u *)&local_978[1536] = v2;
    *(v256_u *)&local_978[1504] = v3;
    *(v256_u *)&local_978[1664] = v1;
    *(v256_u *)&local_978[1632] = v2;
    *(v256_u *)&local_978[1600] = v3;
    *(v256_u *)&local_978[1760] = v1;
    *(v256_u *)&local_978[1728] = v2;
    *(v256_u *)&local_978[1696] = v3;
    *(uint128_t *)&local_978[2304] = 0;
    *(uint32_u *)&local_978[2304] = 64;
    if ((uint32_t)sub_1414f4cb0(a1->f0x20_32, ((struct s_1414f4cc0_1 *)(local_978))) != 0) {
        return;
    }
    v4 = *(uint32_u *)&local_978[2304];
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)a1;
        v7 = a1->f0x24_8;
        v8 = 0;
        v5 = 0;
        v9 = (uint64_t)local_978;
        do {
            if ((uint8_t)sub_143b802b0(v7, local_978, (uint32_t)v8) == 0) goto continue_b7;
            v10 = *(uint128_t *)v9;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v5)) & 7) != 0) {
                v11 = v_fsub32x4(v10, v6);
                v12 = v_fsub32x4(v5, v6);
                v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v17 = (uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
                v5 = v_select32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10, v5);
            } else {
                v5 = v10;
            }
        continue_b7:
            v8 = v8 + 1;
            v9 = v9 + 16;
        } while (v4 != v8);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
        a1->f0x24_8 = a1->f0x24_8 | 2;
        *(uint128_t *)(((char *)((void *)a1)) + 16) = v5;
    }
    return;
}

int8_t sub_143b802b0(uint8_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)a3 << 2) + 2048);
    if (__builtin_expect(!!(((((uint8_t)v1 & 1) == 0) & ((a1 & 8) >> 3)) != 0), 0)) {
        return 0;
    }
    return ((a1 & 4) == 0) | (uint8_t)((v1 & 2) >> 1);
}

void sub_143b802f0(struct class_14652e0f0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;
    struct s_140fc3930_1 *v4;
    uint8_t local_68[24];
    uint8_t local_50[24];
    uint8_t local_38[32];

    v1 = a1->f0x10_64;
    sub_14139f5f0(a1, ((void *)(v1)), 0, 0, 0);
    a1->f0x9a8_32 = a2;
    v2 = (void *)sub_14151de00(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x8a8_64;
    if (v3 != 0) {
        *(uint64_u *)local_50 = v3;
        *(ptr_u *)&local_50[8] = v2;
        *(ptr_u *)local_38 = local_50;
        *(ptr_u *)&local_38[8] = (void *)sub_143b803d0;
        *(uint64_u *)&local_50[16] = v1;
        *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    v4 = (struct s_140fc3930_1 *)VCALL(v2, 5)(v2);
    if ((uint8_t)sub_145311e80(v4) != 0) {
        sub_144fa06a0(v4, local_68);
        sub_1415503b0(a1, local_68, 0, 0);
        sub_141550c90(a1, v4);
    }
    return;
}

struct s_143b803d0_0 *sub_143b803d0(struct s_143b803d0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            return ((struct s_1401ca7b0_38 *)(VCALL(v1, 9)(v1, v2, a1->f0x10_64)));
        }
    }
    return a1;
}

void sub_143b80400(struct class_14652e0f0 *a1, struct s_143b80400_1 *a2)
{
    uint64_t v1, v3;
    struct s_14534beb0_0 *v2;
    struct s_143b80400_32 *v4;
    struct s_143b80400_33 *v5;
    bool v6;
    struct s_143b80400_34 *v7;
    uint32_t v8, v12;
    uint8_t v9;
    void *v10, *v11;
    uint128_t v13;
    uint16_t v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    if (a1->f0x9c8_32 == 4) {
        v1 = 19;
        sub_1419de4b0(a1, v1); return;
    }
    v2 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_1401eddf0(v2)));
        if (v3 != 0) {
            if ((a1->f0x838_8 & 2) == 0) {
                if ((uint8_t)sub_1410daae0(a2, ((void *)(v3))) != 0) {
                    v1 = 19;
                    sub_1419de4b0(a1, v1); return;
                }
            }
        }
    }
    sub_1419dc0e0(a1);
    if (3.0f > a1->f0xd4_f32 && (a1->f0x822_8 & 0x20) == 0) {
        if (sub_14151de50(a1) != 0) {
            v4 = (struct s_143b80400_32 *)a1->f0x440_64;
            if (v4 == NULL) {
                return;
            }
            if (sub_144ed0b20(v4->f0xc_32) == 0) {
                return;
            }
        }
    }
    v5 = (struct s_143b80400_33 *)sub_144dd7540(a2->f0x9c_32);
    v6 = v5 == NULL;
    if (!v6) {
        if ((v5->f0x10_8 & 0x20) != 0 && v5->f0x898_64 != 0) {
            v7 = (struct s_143b80400_34 *)sub_145234970(a2, 1, 0);
            if (v7 == NULL) {
                v1 = 15;
                sub_1419de4b0(a1, v1); return;
            }
            if ((uint8_t)sub_144e23920(v7->f0x9c_32) != 0) {
                v1 = 15;
                sub_1419de4b0(a1, v1); return;
            }
        }
    }
    v8 = a1->f0x838_32;
    if (!((v8 >> 11) & 1)) {
        if (__builtin_expect(!!((a1->f0x820_8 & 4) != 0), 0)) {
            v1 = 8;
            sub_1419de4b0(a1, v1); return;
        }
        if (__builtin_expect(!!(((uint8_t)v8 & 8) == 0), 1)) {
            v9 = v8;
        } else {
            v10 = ((char *)((void *)a1)) + 1136;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v10))) != 0) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(v10)), local_58);
                if ((uint8_t)sub_1457c5a60(a2->f0x9c_32, local_58) != 0) {
                    v1 = 8;
                    sub_1419de4b0(a1, v1); return;
                }
                v9 = a1->f0x838_32;
            } else {
                v9 = v8;
            }
        }
        if ((v9 & 0x10) != 0) {
            v11 = ((char *)((void *)a1)) + 1136;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v11))) != 0) {
                v12 = *(uint32_u *)(g_146177d00 + ((uint64_t)(sub_144dd7510(a2->f0x9c_32) == 0) << 2));
                sub_144fa06a0(((struct s_1401013c0_1 *)(v11)), &local_68);
                v13 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                local_88 = local_68;
                local_78 = v13;
                if ((uint8_t)sub_1417f8860(&local_78, &local_88, v12) != 0) {
                    v1 = 8;
                    sub_1419de4b0(a1, v1); return;
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_1419dec20(a1) == 0), 1)) {
            if (v6) {
                v1 = 8;
                sub_1419de4b0(a1, v1); return;
            }
            v14 = v5->f0x10_32;
            if ((((uint8_t)v14 & 0x20) == 0 || v5->f0x898_64 == 0) && (!((v14 >> 11) & 1) || v5->f0x8e8_64 == 0)) {
                v1 = 8;
                sub_1419de4b0(a1, v1); return;
            }
        }
    }
    if ((uint8_t)sub_1419dca10(a1) != 0) {
        v1 = 6;
        sub_1419de4b0(a1, v1); return;
    }
    if ((uint8_t)sub_143b7dd40(a1, 1) != 0) {
        v1 = 17;
        sub_1419de4b0(a1, v1); return;
    }
    if (a1->f0x8a8_64 == 0 || (a1->f0x822_8 & 2) != 0) {
        sub_1419dbd80(a1); return;
    }
    if (a1->f0x9c8_32 == 0) {
        return;
    }
    if (!(a1->f0xd4_f32 > *(float_u *)&g_149298a78)) {
        return;
    }
    v1 = 19;
    sub_1419de4b0(a1, v1); return;
}

void sub_143b806d0(struct class_14652e0f0 *a1, struct s_143b806d0_1 *a2)
{
    uint32_t v1, v3, v7;
    struct s_143b806d0_32 *v2;
    uint16_t v4;
    struct s_143b806d0_33 *v5;
    uint8_t v6;
    void *v8;

    v1 = a2->f0x9c_32;
    v2 = (struct s_143b806d0_32 *)sub_144fdf400(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = atomic_or16((uint64_t)&v2->f0x14_16, 8);
        v3 = a2->f0x9c_32;
    }
    v5 = (struct s_143b806d0_33 *)sub_144f01400(v3);
    if (v5 != NULL) {
        v6 = atomic_or8((uint64_t)&v5->f0x3280_8, 1);
    }
    if (sub_14151de00(a1) == 0) {
        sub_1419dbd80(a1); return;
    }
    v7 = a1->f0x9a8_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x8a8_64;
        if (v8 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 16))(v8, a2, v7)   == 0) {
                a1->f0x9a8_32 = 0;
            }
        }
    }
    sub_1419dbd80(a1); return;
}

void sub_143b80760(struct class_14652e0f0 *a1, struct s_143b80760_1 *a2)
{
    uint64_t v1, v7, v8, v9, v10, v13;
    uint32_t v2, v12;
    struct s_143b80760_32 *v3;
    struct s_144f02e30_0 *v4;
    struct s_143b80760_33 *v5;
    struct s_143b80760_34 *v6;
    bool v11;
    void *v14, *v15;

    if (a1->f0x950_32 != -1) {
        a1->f0x950_32 = 0xffffffff;
    }
    v1 = a1->f0x820_64;
    if (((uint32_t)v1 & 0x8004) != 0) {
        a1->f0x820_64 = v1 & 0xffffffffffff7ffb;
    }
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1136))) == 0), 1)) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_143b80760_32 *)sub_144dd7540(v2);
    if (v3 == NULL || (v3->f0x11_8 & 8) == 0 || v3->f0x8e8_64 == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x9cc_8 != 0), 0)) {
        sub_1419dcce0(a1); return;
    }
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
    if (v4 == NULL) {
        sub_1419dcce0(a1); return;
    }
    v5 = (struct s_143b80760_33 *)sub_144f02e30(v4, 0);
    if (v5 == NULL) {
        sub_1419dcce0(a1); return;
    }
    if ((uint8_t)sub_144e23ca0(v5->f0xe80_32, a2) != 0) {
        sub_1419dcce0(a1); return;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_1466d8180 *)((struct class_1466d8180 *)v15))->ctor(v5, sub_144f3a220(v5->f0xe80_32), 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0);
            sub_1419dcce0(a1); return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_143b808e0(struct class_14652e0f0 *a1, struct s_143b808e0_1 *a2)
{
    uint64_t v1, v3, v4, v6, v8;
    uint8_t v2;
    bool v5;
    uint16_t v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1419dba00(a1, a2);
    sub_1419dc0e0(a1);
    if ((uint8_t)sub_1419dbb00(a1, a2) != 0) {
        sub_144ecf9b0(); return;
    }
    v1 = a1->f0x820_64;
    if ((int16_t)v1 < 0) {
        v2 = 0;
    } else {
        v3 = sub_1451565c0(a1->f0x950_32, a1->f0x968_32);
        if ((uint8_t)v3 == 0) {
            if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
                if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 218) == 0) {
                    v2 = 0;
                    goto L_b9;
                }
            }
            v4 = sub_1457d3300(a1, a2->f0x9c_32);
            v1 = a1->f0x820_64;
            if ((uint8_t)v4 == 0) {
                v2 = 0;
            } else {
                v5 = (int16_t)v1 > -1;
                if (!v5) {
                    if (v5) goto L_b10;
                    goto L_b13;
                }
                v1 = v1 | 0x8000;
                a1->f0x820_64 = v1;
                v2 = (uint8_t)v3 ^ 1;
            }
        } else {
            v6 = sub_1419dc3d0(a1);
            v1 = a1->f0x820_64;
            if (((uint8_t)v6 & ((int16_t)v1 > -1)) == 0) {
                v2 = 0;
            } else {
                v1 = v1 | 0x8000;
                a1->f0x820_64 = v1;
                v2 = (uint8_t)v3 ^ 1;
            }
        }
    }
L_b9:
    if ((int16_t)v1 < 0) {
        if (v2 != 0) goto L_b13;
        if ((uint8_t)sub_1457d3300(a1, a2->f0x9c_32) != 0) goto L_b13;
        v7 = a1->f0x820_64;
        if ((v7 >> 12) & 1) {
            v8 = 7;
            sub_1419de4b0(a1, v8);
            sub_144ecf9b0(); return;
        }
        if (((uint8_t)v7 & 4) != 0) {
            if ((uint8_t)sub_145a489d0(a1) == 0) {
                sub_144ecf9b0(); return;
            }
            v8 = 9;
            sub_1419de4b0(a1, v8);
            sub_144ecf9b0(); return;
        }
        if ((v7 >> 13) & 1) {
            sub_14139f5f0(a1, a2, 0, 0, 1);
        }
        v8 = 8;
        sub_1419de4b0(a1, v8);
        sub_144ecf9b0(); return;
    }
L_b10:
    if ((uint8_t)sub_1419dbd80(a1) == 0) {
        sub_1419dd610(a1);
    }
    sub_144ecf9b0(); return;
L_b13:
    if ((uint8_t)sub_1419dbe30(((struct s_1400016d0_33 *)(a1->f0x10_64)), (uint8_t)a1->f0x838_32) == 0) {
        v8 = 8;
        sub_1419de4b0(a1, v8);
        sub_144ecf9b0(); return;
    }
    v8 = 15;
    sub_1419de4b0(a1, v8);
    sub_144ecf9b0(); return;
}

void sub_143b80a90(struct class_14652e0f0 *a1, struct s_143b80a90_1 *a2)
{
    uint64_t v1, v6, v7, v8, v9, v12;
    struct s_143b80a90_32 *v2;
    struct s_143b80a90_33 *v3;
    uint32_t v4, v11;
    struct s_143b80a90_34 *v5;
    bool v10;
    void *v13, *v14;
    uint8_t local_28[16];

    if (a1->f0x950_32 != -1) {
        a1->f0x950_32 = 0xffffffff;
    }
    v1 = a1->f0x820_64;
    if (((uint32_t)v1 & 0x8004) != 0) {
        a1->f0x820_64 = v1 & 0xffffffffffff7ffb;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1136))) == 0) {
        return;
    }
    v2 = (struct s_143b80a90_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x10_8 & 0x20) == 0) {
        return;
    }
    v3 = (struct s_143b80a90_33 *)v2->f0x898_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(sub_144eb3750(v3->f0x9c_32) != (uint64_t)a2), 1)) {
        return;
    }
    v4 = a1->f0x838_32 & 0x80000;
    if (sub_143b86630(a1, v3) != 0 || v4 == 0) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v14);
                }
                ((struct class_14666b350 *)((struct class_14666b350 *)v14))->ctor(v3, 2, 0);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0); return;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
    *(uint64_u *)local_28 = 0xffffffff00000000;
    *(uint64_u *)&local_28[8] = 0;
    sub_1457617d0(v3, ((struct s_1457617d0_1 *)(local_28)));
    return;
}

void sub_143b80c00(struct class_14652e0f0 *a1, struct s_143b80c00_1 *a2)
{
    uint16_t v1, v13, v14;
    uint32_t v2;
    struct s_143b80c00_32 *v3;
    uint8_t v4, v5, v12;
    struct s_143b80c00_33 *v6;
    uint64_t v7, v8, v9, v15;
    bool v10;
    struct s_143b80c00_34 *v11;
    void *v16;
    uint8_t local_48[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x9c8_32 != 4) {
        if ((uint8_t)sub_143b85ba0(a1) == 0) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
        }
    } else {
        v1 = a1->f0xca_16;
        if (((uint8_t)v1 & 2) != 0) {
            a1->f0xca_16 = v1 & 0xfffd;
        }
    }
    sub_1419dba00(a1, a2);
    sub_1419dc0e0(a1);
    if ((uint8_t)sub_1419dbb00(a1, a2) != 0) {
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_143b85fb0(a1) != 0), 0)) {
        sub_144ecf9b0(); return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_143b80c00_32 *)sub_144dd7540(v2);
    v4 = 1;
    if (v3 == NULL) {
        v5 = 1;
        v6 = NULL;
    } else {
        v6 = (struct s_143b80c00_33 *)v3->f0x898_64;
        if (((v6 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) == 0) {
            v5 = 1;
            if (__builtin_expect(!!((uint8_t)sub_140c3d4e0(v6->f0x9c_32, 0xffffffff, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0), 0)) {
                v5 = (uint8_t)sub_1457d3300(a1, v2);
                v4 = 0;
            } else {
                v4 = 0;
            }
        } else {
            v5 = 1;
            v6 = NULL;
        }
    }
    v7 = a1->f0x820_64;
    if ((int16_t)v7 >= 0) {
        if ((~v5 & (((uint8_t)v7 & 4) == 0)) == 0) {
            v7 = v7 | 0x8000;
            a1->f0x820_64 = v7;
        }
    }
    if ((int16_t)v7 >= 0) {
        v8 = sub_1419dc3d0(a1);
        v9 = a1->f0x820_64;
        v10 = (int16_t)v9 > -1;
        if ((v10 & (uint8_t)v8) != 1) {
            if (v10) goto L_b30;
        } else {
            a1->f0x820_64 = v9 | 0x8000;
        }
    }
    v11 = (struct s_143b80c00_34 *)sub_14151de00(a1);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = (v11->f0x10_8 & 2) >> 1;
    }
    if (v5 == 0) {
        v13 = a1->f0x820_64;
    } else {
        v14 = a1->f0x838_32;
        if (__builtin_expect(!!((uint8_t)sub_1419dbe30(((struct s_1400016d0_33 *)(a1->f0x10_64)), (uint8_t)v14) != 0), 1)) {
            v15 = 15;
            sub_1419de4b0(a1, v15);
            sub_144ecf9b0(); return;
        }
        v13 = a1->f0x820_64;
        if (((((uint8_t)v13 & 4) == 0) | v12) == 0) goto L_b40;
        if (!((v14 >> 11) & 1)) {
            v15 = 8;
            sub_1419de4b0(a1, v15);
            sub_144ecf9b0(); return;
        }
    }
    if ((v13 >> 12) & 1) {
        v15 = 7;
        sub_1419de4b0(a1, v15);
        sub_144ecf9b0(); return;
    }
    if ((v12 | (((uint8_t)v13 & 4) == 0)) != 0) {
        if ((v13 >> 13) & 1) {
            sub_14139f5f0(a1, a2, 0, 0, 1);
        }
        if ((a1->f0x839_8 & 8) != 0) goto L_b30;
        v15 = 8;
        sub_1419de4b0(a1, v15);
        sub_144ecf9b0(); return;
    }
L_b40:
    if ((uint8_t)sub_145a489d0(a1) != 0) {
        v15 = 9;
        sub_1419de4b0(a1, v15);
    }
    sub_144ecf9b0(); return;
L_b30:
    if ((v4 | (uint8_t)sub_1419dbd80(a1)) != 0) {
        sub_144ecf9b0(); return;
    }
    v16 = ((char *)((void *)a1)) + 1136;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v16))) == 0 || (a1->f0x83a_8 & 8) == 0) {
        sub_144ecf9b0(); return;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(v16)), local_48);
    sub_142e34540(v6, local_48);
    sub_144ecf9b0(); return;
}

void sub_143b80e80(uint32_t a1, struct s_143b80e80_1 *a2)
{
    struct s_143b80e80_32 *v1;
    struct s_143b80e80_33 *v2;
    struct s_14176da20_0 *v3;

    if (__builtin_expect(!!((!((a1 >> 19) & 1) | (a2 == NULL)) != 0), 0)) {
        return;
    }
    v1 = (struct s_143b80e80_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143b80e80_33 *)sub_144fe39f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14176da20_0 *)sub_1408a3b20(((struct class_146628a10 *)(v2->f0x78_64)), 506);
            if (v3 != NULL) {
                sub_14176da20(v3, 0); return;
            }
        }
    }
    return;
}

void sub_143b80ee0(struct class_14652e0f0 *a1, struct s_143b80ee0_1 *a2)
{
    void *v1, *v16, *v17, *v26, *v27;
    uint32_t v2, v14, v24;
    struct s_143b80ee0_32 *v3;
    float v4;
    struct s_140b162f0_0 *v5;
    uint128_t v6, v7;
    struct s_143b80ee0_33 *v8;
    uint64_t v9, v10, v11, v12, v15, v19, v20, v21, v22, v25;
    bool v13, v23;
    struct s_143b80ee0_34 *v18;
    uint64_t local_1d0;
    uint8_t local_1c8[305];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = ((char *)((void *)a1)) + 1136;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_143b80ee0_32 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)(v3->f0xfa_8 - 5) > 1) {
        return;
    }
    if (sub_144eb3750(v3->f0x9c_32) != (uint64_t)a2) {
        return;
    }
    v4 = *(float_u *)&g_14a020e44;
    v5 = (struct s_140b162f0_0 *)sub_144fa1860(v2);
    if (v5 != NULL) {
        ((void * (*)(FD_ANYARGS))sub_140b162f0)(v5, 21,   &v6);
        v4 = as_f32((uint32_t)v6) * v4;
    }
    *(uint32_u *)&local_1c8[40] = 0;
    *(v256_u *)&local_1c8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1c8 = (void *)&g_146714218;
    *(uint128_t *)&local_1c8[48] = 0;
    *(uint32_u *)&local_1c8[64] = 0x104083;
    *(uint128_u *)&local_1c8[72] = 0;
    *(uint64_u *)&local_1c8[92] = 0xbf800000;
    *(uint32_u *)&local_1c8[88] = 0;
    *(uint8_t *)&local_1c8[100] = 0;
    *(v256_u *)&local_1c8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1c8[168] = 0;
    *(uint8_t *)&local_1c8[184] = 0;
    *(uint128_t *)&local_1c8[192] = 0;
    *(uint32_u *)&local_1c8[208] = 0;
    *(uint64_u *)&local_1c8[212] = 0x42700000;
    *(uint8_t *)&local_1c8[220] = 0;
    *(uint128_t *)&local_1c8[224] = 0;
    *(uint32_u *)&local_1c8[244] = 0;
    *(v256_u *)&local_1c8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1c8[92] = 0x40800000;
    *(uint32_u *)&local_1c8[240] = 0x1ffff;
    local_88 = 0;
    local_78 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_78, &local_88) == 0) {
        *(uint32_u *)&local_1c8[244] = 0;
    }
    *(uint128_t *)&local_1c8[272] = 0;
    *(uint128_t *)&local_1c8[128] = 0;
    *(float_u *)&local_1c8[212] = v4;
    *(uint32_u *)&local_1c8[64] = 0x904083;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), local_68);
    sub_1452fe1a0(local_1c8, local_68);
    v7 = *(uint32_u *)&g_14a020e4c;
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_1466ad230 *)((struct class_1466ad230 *)v17))->ctor(((struct s_140fdecc0_1 *)(local_1c8)), 3, v7);
            local_1d0 = (uint64_t)v17;
            sub_1412129f0(v3, &local_1d0);
            v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v19 = v18->f0x20_64;
            for (;;) {
                if ((uint32_t)v19 == 0x1fffe) break;
                v20 = (uint64_t)(uint32_t)v19 << 2;
                v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
                v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
                v23 = v19 == v22;
                if (v19 == v22) {
                    v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
                    v25 = v18->f0x28_64 + v20;
                    *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
                    v26 = (void *)v18->f0x0_64;
                    if (v26 == NULL) break;
                    v27 = ((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19;
                    if (v18->f0x18_64 != 0) {
                        sub_14004c030(v18, v27);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v27))->ctor(v3, 2, 0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v27)), 0);
                    return;
                }
                v19 = v23 ? v19 : v22;
            }
            __trap("bp");
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_143b81230(struct class_14652e0f0 *a1, struct s_143b81230_1 *a2)
{
    struct s_143b81230_32 *v1;
    uint32_t v2;
    struct s_143b81230_33 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x9c8_32 == 4) {
        sub_1419de4b0(a1, 18);
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_143b81230_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 != NULL && (uint8_t)(v1->f0xfa_8 - 5) <= 1) {
        v2 = v1->f0x9c_32;
        if (sub_144eb3750(v2) != (uint64_t)a2) {
            sub_144ecf9b0(); return;
        }
        v3 = (struct s_143b81230_33 *)sub_144fe39f0(v2);
        if (v3 == NULL) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v3->f0x78_64)), 0xffffffff) != 0) {
            sub_144ecf9b0(); return;
        }
    }
    sub_1419de4b0(a1, 18);
    sub_144ecf9b0(); return;
}

void sub_143b812c0(struct class_14652e0f0 *a1, struct s_143b812c0_1 *a2)
{
    struct s_145224ba0_1 *v1;
    struct s_143b812c0_32 *v2;
    struct s_143b812c0_33 *v3;
    void *v4, *v11;
    uint32_t v5, v9, v10;
    uint64_t v6, v7;
    struct s_143b812c0_34 *v8;
    struct s_14183f7c0_1 *v12;
    uint8_t local_118[21];
    uint8_t local_100[213];

    sub_143b85fa0(a2);
    v1 = (struct s_145224ba0_1 *)sub_14151de50(a1);
    if (v1 != NULL) {
        v2 = (struct s_143b812c0_32 *)a1->f0x3c0_64;
        if (v2 != NULL) {
            v3 = (struct s_143b812c0_33 *)sub_144ed0b20(v2->f0xc_32);
            if (v3 != NULL && (v3->f0x214_8 & 0x40) != 0) goto L_b9;
        }
        v4 = ((char *)((void *)a1)) + 1216;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v4))) == 0) {
            sub_145224ba0(((struct s_1401013c0_1 *)(v4)), v1, 0);
        } else {
            v5 = a1->f0x4e8_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) {
                v7 = 0;
            } else {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                if (v8 == NULL) {
                    v7 = 0;
                } else {
                    v9 = v8->f0x30_32;
                    v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                    v7 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0;
                }
            }
            if (v7 != (uint64_t)v1) {
                sub_145224ba0(((struct s_1401013c0_1 *)(v4)), v1, 0);
            }
        }
    }
L_b9:
    sub_14199ec90(a1, 3);
    v11 = ((char *)((void *)a1)) + 1216;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v11))) == 0) {
        return;
    }
    sub_14183f490(((struct s_14183f490_0 *)(local_118)), 0);
    *(uint128_t *)local_118 = *(uint128_t *)v11;
    *(uint64_u *)&local_118[13] = a1->f0x4cd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_100)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1240)));
    *(uint64_u *)&local_100[24] = a1->f0x4f0_64;
    *(uint8_t *)&local_100[212] = *(uint8_t *)&local_100[212] | 8;
    v12 = (struct s_14183f7c0_1 *)sub_14183f8d0(a2, ((struct s_1404e9720_34 *)(local_118)));
    if (v12 != NULL) {
        sub_14183f7c0(a2->f0x9c_32, v12);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
    }
    if (a1->f0x950_32 != -1) {
        a1->f0x950_32 = 0xffffffff;
    }
    return;
}

void sub_143b81480(struct class_14652e0f0 *a1, struct s_143b81480_1 *a2)
{
    struct s_143b81480_32 *v1;
    struct s_143b81480_33 *v2;
    struct s_14534beb0_0 *v3;
    struct s_143b81480_34 *v4;
    struct s_143b81480_35 *v5;
    struct s_144ef62d0_0 *v6;
    void *v7;
    uint64_t v8;
    uint128_t v9;
    int32_t v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_1419dbf80(a1, a2);
    if (__builtin_expect(!!((uint8_t)sub_143b85c60(a1) != 0), 0)) {
        return;
    }
    if (sub_144dd7510(a2->f0x9c_32) != 0) {
        v1 = (struct s_143b81480_32 *)sub_145234970(a2, 1, 0);
        if (v1 == NULL) {
            sub_1419de4b0(a1, 15); return;
        }
        if ((uint8_t)sub_144e23920(v1->f0x9c_32) != 0) {
            sub_1419de4b0(a1, 15); return;
        }
    }
    v2 = (struct s_143b81480_33 *)sub_14151de50(a1);
    v3 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
    if (!(v3 == NULL)) {
        v4 = (struct s_143b81480_34 *)sub_1401eddf0(v3);
    } else {
        v4 = NULL;
    }
    if ((uint8_t)sub_142cfba70(v4, v2) != 0) {
        sub_141dffa20(a1, ((void *)(&g_14652f324)), v2, 0, 0, 0, 0, 0);
        v5 = (struct s_143b81480_35 *)sub_144dd7510(a2->f0x9c_32);
        if (v5 != NULL) {
            if ((uint64_t)v2 == sub_144eb3750(v5->f0x9c_32)) {
                if ((uint8_t)sub_143b85f40(a2, v4) == 0) {
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_143b841a0(a1, a2))), 1);
                }
            }
        }
    }
    if (((v2 == NULL) | (v4 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_143b85f90(a2) == 0) {
        return;
    }
    if ((uint8_t)sub_14546cbb0(v4->f0x9c_32) != 0) {
        v6 = (struct s_144ef62d0_0 *)sub_144e59150(v2->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)sub_144ef62d0(v6, 0) == 0), 0)) {
            if ((uint8_t)sub_145767c30(v2->f0x9c_32) == 0) goto L_143b8160c;
        }
        sub_141dffa20(a1, ((void *)(&g_14652f324)), v2, 0, 0, 0, 0, 0);
    }
L_143b8160c:
    v7 = ((char *)((void *)a1)) + 1136;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v7))) == 0) {
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 1280);
    } else {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v7)), &local_58);
    }
    v8 = sub_144dd7510(a2->f0x9c_32);
    v9 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    v10 = *(uint32_u *)(g_1492989f0 + ((uint32_t)(v8 != 0) << 5));
    local_38 = v9;
    local_48 = local_58;
    if ((uint8_t)sub_1417f8860(&local_38, &local_48, v10) != 0) {
        sub_141dffa20(a1, ((void *)(&g_14652f328)), v2, 0, 0, 0, 0, 0);
    }
    return;
}

void sub_143b816e0(void *a1)
{
    sub_14199e860(a1); return;
}

void sub_143b816f0(struct class_14652e0f0 *a1, struct s_143b816f0_1 *a2)
{
    struct s_145224ba0_1 *v1;
    struct s_14529f360_0 *v2;
    void *v3, *v12, *v13, *v15, *v18, *v23;
    struct s_143b816f0_32 *v4;
    uint64_t v5, v6, v7, v8, v11, v16, v17, v21, v22;
    bool v9;
    uint32_t v10;
    uint16_t v14, v20;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    struct s_1450cb0e0_0 *v26;
    uint8_t local_9e8[16];
    uint8_t local_9d8[64];
    uint8_t local_998[760];
    uint64_t local_5e8;
    uint8_t local_5e0[324];
    uint8_t local_390[756];

    v1 = (struct s_145224ba0_1 *)sub_14151de50(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor_3();
    if ((uint8_t)sub_142086760(((struct s_14011c6a0_32 *)(a1->f0x440_64))) != 0) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_9d8)), v1);
        ((struct class_1466e0030 *)((struct class_1466e0030 *)local_998))->ctor_3(((struct s_140007b80_0 *)(&g_14a954e40)), ((struct s_1404e9720_34 *)(local_9d8)), 0);
        v3 = *(ptr_u *)&local_390[72];
        *(uint32_u *)&local_998[756] = 0x40200000;
        *(uint64_u *)&local_5e0[280] = 0xbf8000003f000000;
        *(uint64_u *)&local_5e0[288] = 0x3f00000000000000;
        *(uint64_u *)&local_5e0[316] = 0x4100000040800000;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
            *(uint64_u *)&local_390[72] = 0;
        }
        if (*(uint32_u *)&local_390[752] != 11) {
            *(uint32_u *)&local_390[752] = 11;
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0xfffffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v13);
                }
                ((struct class_1466e0030 *)((struct class_1466e0030 *)v13))->ctor_2(((struct s_140f21460_2 *)(local_998)));
                if (*(uint64_u *)&local_390[72] != (uint64_t)v13) {
                    *(ptr_u *)&local_390[72] = v13;
                    *(uint8_t *)&local_390[80] = 0;
                }
                *(ptr_u *)local_998 = (void *)&g_1466e1680;
                v14 = *(uint16_u *)&local_5e0[18];
                if (v14 == 0) goto L_b30;
                v15 = *(ptr_u *)&local_5e0[8];
                v16 = (uint32_t)v14 << 3;
                v17 = 0;
                do {
                    v18 = ((char *)(v15)) + v17;
                    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)v18));
                    if (__builtin_expect(!!(v19 != NULL), 0)) {
                        sub_1450cb0e0(v19, v18);
                    }
                    v17 = v17 + 8;
                    *(uint64_u *)v18 = 0;
                } while (v16 != v17);
                goto L_b28;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1136)), local_9e8);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_998))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), local_9e8);
    *(uint32_u *)&local_998[756] = 0x40200000;
    sub_1419e18f0(((struct class_14641c458 *)(local_390)), 5, ((struct s_1403f7a80_1 *)(local_998)));
    *(ptr_u *)local_998 = (void *)&g_1466e1680;
    v20 = *(uint16_u *)&local_5e0[18];
    if (v20 != 0) {
        v15 = *(ptr_u *)&local_5e0[8];
        v21 = (uint32_t)v20 << 3;
        v22 = 0;
        do {
            v23 = ((char *)(v15)) + v22;
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)v23));
            if (v24 != NULL) {
                sub_1450cb0e0(v24, v23);
            }
            v22 = v22 + 8;
            *(uint64_u *)v23 = 0;
        } while (v21 != v22);
    L_b28:
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
    }
L_b30:
    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_5e0));
    if (v25 != NULL) {
        sub_1450cb0e0(v25, local_5e0);
    }
    *(uint64_u *)local_5e0 = 0;
    v26 = (struct s_1450cb0e0_0 *)local_5e8;
    if (v26 != NULL) {
        sub_1450cb0e0(v26, &local_5e8);
    }
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_998)), ((struct class_14641c458 *)(local_390)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2320)), ((struct class_1461bf888 *)(local_998)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
    return;
}

void sub_143b81a10(struct class_14652e0f0 *a1)
{
    struct s_1405bd470_0 *v1;
    void *v2, *v4;
    struct s_143b81a10_33 *v3;
    struct s_14047f650_0 *v5;
    struct s_143b81a10_34 *v6;
    uint64_t v7, v11;
    struct s_142cfba70_1 *v8;
    struct s_14534beb0_0 *v9;
    struct s_140088980_1 *v10;
    uint8_t local_58[16];
    uint8_t local_48[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1405bd470_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1451565c0(a1->f0x950_32, a1->f0x968_32) != 0) {
            v2 = ((char *)((void *)a1)) + 2320;
            if ((uint8_t)sub_140d49890(v1, ((struct class_1461bf888 *)(v2))) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_1419dc550(a1) == 0), 1)) {
                    if ((uint8_t)sub_142086760(((struct s_14011c6a0_32 *)(a1->f0x440_64))) != 0) goto L_143b81c12;
                }
                if ((uint8_t)sub_1419dc550(a1) != 0) {
                    if ((uint8_t)sub_142086760(((struct s_14011c6a0_32 *)(a1->f0x440_64))) == 0) goto L_143b81c12;
                }
                v3 = (struct s_143b81a10_33 *)sub_140922090(v1, ((struct class_1461bf888 *)(v2)));
                *(uint64_u *)local_58 = v3->f0x0_64;
                *(uint64_u *)&local_58[8] = v3->f0x8_64;
                sub_1419de530(a1, ((struct s_140341340_1 *)(local_58)));
                sub_140d498f0(v1, ((struct s_14040bfb0_1 *)(local_58)), ((struct class_1461bf888 *)(v2)));
                if ((uint8_t)sub_1419dc550(a1) == 0) {
                    v4 = ((char *)((void *)a1)) + 1136;
                    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v4))) != 0) {
                        sub_144fa06a0(((struct s_1401013c0_1 *)(v4)), local_48);
                        sub_1405bd470(v1, local_48, 0, ((struct class_1461bf888 *)(v2)));
                    }
                }
                v5 = (struct s_14047f650_0 *)sub_145418c10(v1, ((struct class_1461bf888 *)(v2)));
                if (v5 != NULL) {
                    if ((uint32_t)sub_141059680(v1, ((struct class_1461bf888 *)(v2))) == 11) {
                        v6 = (struct s_143b81a10_34 *)sub_14047f650(v5, 0xffffffff);
                        if (v6 != NULL) {
                            v6->f0x5f8_8 = 1;
                            if ((void *)&v6->f0x5e8_64 != local_58) {
                                v6->f0x5e8_64 = *(uint64_u *)local_58;
                                v6->f0x5f0_64 = *(uint64_u *)&local_58[8];
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_143b85c60(a1) != 0) {
        v7 = a1->f0x820_64;
        if ((v7 >> 12) & 1) {
            a1->f0x820_64 = v7 & 0xffffffffffffefff;
        }
        sub_144ecf9b0();
        return;
    }
    v8 = (struct s_142cfba70_1 *)sub_14151de50(a1);
    v9 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_140088980_1 *)sub_1401eddf0(v9);
    }
    if ((uint8_t)sub_142cfba70(v10, v8) == 0) {
        sub_144ecf9b0();
        return;
    }
    v11 = a1->f0x820_64;
    if ((v11 >> 12) & 1) {
        a1->f0x820_64 = v11 & 0xffffffffffffefff;
    }
    sub_1419de4b0(a1, 6);
    sub_144ecf9b0();
    return;
L_143b81c12:
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    a1->f0xca_8 = a1->f0xca_8 | 0x10;
    sub_144ecf9b0();
    return;
}

void sub_143b81c40(struct class_14652e0f0 *a1, struct s_143b81c40_1 *a2)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8, v11, v13, v14, v15, v16, v19, v24, v30, v35, v37;
    struct s_143b81c40_32 *v5;
    struct class_146414ec0 *v9, *v21;
    void *v10, *v20, *v36;
    struct s_143b81c40_33 *v12;
    bool v17, v29;
    uint32_t v18, v23, v26, v27, v33;
    struct s_141dffa20_2 *v22;
    struct s_143b81c40_34 *v25;
    struct s_143b81c40_35 *v28;
    struct s_143b81c40_36 *v31;
    struct s_143b81c40_37 *v32;
    struct s_143b81c40_39 *v34;
    uint8_t local_488[64];
    uint8_t local_448[16];
    uint8_t local_438[32];
    uint8_t local_2b0[216];
    uint8_t local_1d8[20];
    uint8_t local_1b8[164];
    uint8_t local_50[32];

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_488 + ((int64_t)v3 << 3) + 80) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        while (v3 != 0) {
            v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_488 + ((int64_t)v3 << 3) + 72)));
            if ((v5->f0xd0_32 & 0x7ff) == 338) goto L_b26;
            v6 = v5->f0x68_32;
            v3 = v3 - 1;
            if (v6 < 1) continue;
            v7 = (int64_t)v6 + 1;
            do {
                v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                if (v8 != 0) {
                    *(uint64_u *)(local_488 + ((int64_t)v3 << 3) + 80) = v8;
                    v3 = v3 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
        }
    }
    v9 = (struct class_146414ec0 *)sub_145da3c60(a1, *(uint32_u *)&g_149298aa4, *(uint32_u *)&g_149298aa8);
    if (v9 != NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v9)), 0);
        goto L_b43;
    }
    v10 = ((char *)((void *)a1)) + 1216;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v10))) != 0) {
        *(ptr_u *)local_1d8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_1b8)));
        *(ptr_u *)local_1d8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_1d8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_1b8)));
        v11 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_1b8[112] = 0;
        *(uint64_u *)&local_1b8[136] = v11;
        *(uint64_u *)&local_1b8[120] = 0;
        *(uint32_u *)&local_1b8[160] = 0xbf800000;
        *(uint32_u *)&local_1b8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_1d8)), 0);
        sub_1405bd790(((struct class_1466e16d8 *)(local_1d8)), ((struct s_1401013c0_1 *)(v10)));
        sub_14087ac80(((struct class_1466e16d8 *)(local_1d8)), 0);
        ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_438))->ctor(((struct s_140003340_34 *)(local_1d8)), 0xffffffff);
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v13 = v12->f0x20_64;
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) break;
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (__builtin_expect(!!(v13 == v16), 0)) {
                v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                v19 = v12->f0x28_64 + v14;
                *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                v20 = (void *)v12->f0x0_64;
                if (v20 == NULL) break;
                v21 = ((struct class_146414ec0 *)(((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13));
                if (v12->f0x18_64 != 0) {
                    sub_14004c030(v12, v21);
                }
                ((struct class_146414ec0 *)(v21))->ctor(((struct s_1412617e0_1 *)(local_438)));
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0);
                goto L_b43;
            }
            v13 = v17 ? v13 : v16;
        }
        __trap("bp");
    }
L_b26:
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), 0, 0);
    if (((a1->f0x20_64 == 0) | (a1->f0x68_32 == 0)) == 1) {
        if (1.0f > a1->f0xd8_f32) {
            if ((a1->f0x820_8 & 4) != 0) {
                if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1216))) == 0) {
                    v22 = NULL;
                } else {
                    v23 = a1->f0x4e8_32;
                    v24 = (uint64_t)v23 & 0x1ffff;
                    if (v24 == 0x1ffff) {
                        v22 = NULL;
                    } else {
                        v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                        if (v25 == NULL) {
                            v22 = NULL;
                        } else {
                            v26 = v25->f0x30_32;
                            v27 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                            v22 = (struct s_141dffa20_2 *)((((v23 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v25->f0x8_32 * (uint32_t)v24 + v25->f0x0_64 : 0);
                        }
                    }
                }
                v28 = (struct s_143b81c40_35 *)a1->f0x3e0_64;
                v29 = v28 == NULL;
                if (v29) {
                    v30 = 0;
                } else {
                    v30 = ((uint64_t)(sub_14534beb0(v28)));
                }
                if ((a1->f0x83b_8 & 8) != 0) {
                    if (((v30 != (uint64_t)v22) | (v30 == 0) | v29) != 0) goto L_b43;
                    v31 = (struct s_143b81c40_36 *)sub_144ed0b20(v28->f0xc_32);
                    if (v31 == NULL || (v31->f0x215_8 & 2) == 0 || (int32_t)v31->f0x208_32 >= 3) goto L_b43;
                }
                sub_141dffa20(a1, ((void *)(&g_14652f30c)), v22, 0, 0, 0, 0, 0);
            }
        }
    }
L_b43:
    v32 = (struct s_143b81c40_37 *)sub_144dd7510(a2->f0x9c_32);
    if (v32 != NULL) {
        v33 = v32->f0x9c_32;
        if (sub_144eb3750(v33) == (uint64_t)a2) {
            if (__builtin_expect(!!((uint8_t)sub_144e3cd10(v33) != 0), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v33) + 120))), 516) != 0), 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_1453d0230(v33) != 0), 0)) {
                        sub_14589cde0(((struct s_143119910_33 *)(sub_144eb34d0(v33))), 1);
                        goto L_b54;
                    }
                    v34 = (struct s_143b81c40_39 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v32, 0x30023, 0, 1, 5);
                    if (v34 == NULL) goto L_b54;
                    v35 = v34->f0x70_64;
                    v36 = (void *)(((uint64_t)v34 + 31) & 0xfffffffffffffff0);
                    if (v35 != 0) {
                        ((fn_t)v35)(v36);
                    }
                    if (v36 != NULL) {
                        *(ptr_u *)(((char *)(v36)) + 8) = v32;
                    }
                    v34->f0x60_64 = (uint64_t)sub_143b85c10;
                    v34->f0x68_64 = (uint64_t)sub_1408d04c0;
                    v34->f0x70_64 = (uint64_t)sub_140004380;
                    goto L_b54;
                }
            }
            *(uint64_u *)local_448 = 0xffffffff00000000;
            *(uint64_u *)&local_448[8] = 0;
            sub_1457617d0(v32, ((struct s_1457617d0_1 *)(local_448)));
        L_b54:
            *(ptr_u *)local_1d8 = v32;
            *(ptr_u *)local_438 = local_1d8;
            *(ptr_u *)&local_438[8] = (void *)sub_143b85c40;
            *(ptr_u *)&local_438[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_438[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_438)));
            sub_1452a2590(((struct s_1452a2590_0 *)(local_1d8)));
            *(uint32_u *)&local_1b8[112] = 0xbb7f19ac;
            sub_140fc3930(((struct s_1400ff690_0 *)(local_1d8)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1216)));
            sub_14048acc0(((struct s_14048acc0_0 *)(local_438)), 0, 124, ((struct s_14048acc0_3 *)(local_1d8)), 1);
            sub_1452a2530(a2, ((char *)((void *)a1)) + 2312, ((struct s_1401013c0_1 *)(local_438)), 1);
            a1->f0x9b4_32 = *(uint32_u *)&g_14abbef40;
            sub_1452a2430(local_2b0);
            sub_1452a2430(local_50);
        }
    }
    v37 = a1->f0x820_64;
    if (((uint32_t)v37 & 0x2080) != 0) {
        a1->f0x820_64 = v37 & 0xffffffffffffdf7f;
    }
    return;
}

void sub_143b82190(struct class_14652e0f0 *a1, struct s_143b82190_1 *a2)
{
    uint64_t v1, v3, v8, v15, v17, v18, v20, v21, v22, v23, v26, v31;
    struct s_143b82190_32 *v2;
    struct class_146414ec0 *v4;
    struct s_143b82190_33 *v5;
    struct s_143b82190_35 *v6;
    uint32_t v7, v10, v11, v12, v25, v29;
    struct s_143b82190_34 *v9;
    struct s_143b82190_36 *v13;
    struct s_144ffa120_0 *v14;
    struct s_143b82190_39 *v16;
    struct s_143b82190_40 *v19;
    bool v24;
    void *v27, *v32;
    float v28;
    struct s_143b82190_38 *v30;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[64];
    uint8_t local_238[16];
    uint8_t local_228[24];
    uint8_t local_208[164];
    uint8_t local_158[56];

    v1 = a1->f0x820_64;
    if (!((v1 >> 22) & 1)) {
        a1->f0x820_64 = v1 | 0x400000;
    }
    v2 = (struct s_143b82190_32 *)sub_14151de00(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x8a8_64;
    if (v3 != 0) {
        *(uint64_u *)local_228 = v3;
        *(ptr_u *)&local_228[8] = v2;
        *(ptr_u *)local_158 = local_228;
        *(ptr_u *)&local_158[8] = (void *)sub_143b85b70;
        *(ptr_u *)&local_228[16] = a2;
        *(ptr_u *)&local_158[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_158[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_158)));
    }
    sub_14199ec90(a1, 1);
    if ((v2->f0x10_8 & 2) != 0) {
        return;
    }
    if (a2 != NULL) {
        v4 = (struct class_146414ec0 *)sub_145c34870(a1, a2);
    } else {
        v4 = NULL;
    }
    v5 = (struct s_143b82190_33 *)VCALL(v2, 5)(v2);
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v5))) == 0), 0)) {
        v6 = NULL;
    } else {
        v7 = v5->f0x28_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) {
            v6 = NULL;
        } else {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                v6 = NULL;
            } else {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                v6 = (struct s_143b82190_35 *)((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0);
            }
        }
    }
    if (v4 != NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v4)), 0);
        return;
    }
    v12 = a2->f0x9c_32;
    v13 = (struct s_143b82190_36 *)sub_144dd7510(v12);
    if (v13 == NULL) {
        sub_145072400(((struct s_1400ff690_0 *)(local_278)), v5);
        if (v6 != NULL && (a1->f0x820_64 & 0x400000000) == 0 && ((uint32_t)28 >> (v6->f0x30_32 & 0x1f)) & 1) {
            v14 = (struct s_144ffa120_0 *)sub_144f20050(v12);
            if (v14 != NULL) {
                v15 = ((uint64_t)(sub_144ffa120(v14, v6)));
                if (v15 != 0) {
                    local_288 = *(uint128_t *)(v15 + 16);
                    sub_145338810(((struct s_1401013c0_1 *)(local_278)), &local_288);
                }
            }
        }
        if ((a1->f0x83d_8 & 4) != 0) {
            v16 = (struct s_143b82190_39 *)a1->f0x3c0_64;
            if (v16 != NULL) {
                v17 = ((uint64_t)(sub_144ed0b20(v16->f0xc_32)));
                if (v17 != 0) {
                    local_298 = *(uint128_t *)(v17 + 16);
                    sub_145338810(((struct s_1401013c0_1 *)(local_278)), &local_298);
                }
            }
        }
        *(ptr_u *)local_228 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_208)));
        *(ptr_u *)local_228 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_228[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_208)));
        v18 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_208[112] = 0;
        *(uint64_u *)&local_208[136] = v18;
        *(uint64_u *)&local_208[120] = 0;
        *(uint32_u *)&local_208[160] = 0xbf800000;
        *(uint32_u *)&local_208[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_228)), 0);
        sub_1405bd790(((struct class_1466e16d8 *)(local_228)), ((struct s_1401013c0_1 *)(local_278)));
        sub_14087ac80(((struct class_1466e16d8 *)(local_228)), 0);
        ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_158))->ctor(((struct s_140003340_34 *)(local_228)), 0xffffffff);
        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(uint32_u *)&local_158[52] = 124;
        v20 = v19->f0x20_64;
        for (;;) {
            if ((uint32_t)v20 == 0x1fffe) break;
            v21 = (uint64_t)(uint32_t)v20 << 2;
            v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
            v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
            v24 = v20 == v23;
            if (v20 == v23) {
                v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
                v26 = v19->f0x28_64 + v21;
                *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
                v27 = (void *)v19->f0x0_64;
                if (v27 == NULL) break;
                v4 = ((struct class_146414ec0 *)(((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20));
                if (v19->f0x18_64 != 0) {
                    sub_14004c030(v19, v4);
                }
                ((struct class_146414ec0 *)(v4))->ctor(((struct s_1412617e0_1 *)(local_158)));
                goto L_b46;
            }
            v20 = v24 ? v20 : v23;
        }
        __trap("bp");
    }
    if ((uint8_t)sub_143b85ba0(a1) == 0) {
        return;
    }
    v28 = (float)(int64_t)(uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(v2, 7))(v2)   * 0.001f;
    v4 = (struct class_146414ec0 *)sub_145da3c60(a1, 1.0f, v28);
    v29 = v13->f0x9c_32;
    if (__builtin_expect(!!(sub_144eb3750(v29) == (uint64_t)a2), 0)) {
        if ((uint8_t)sub_144e3cd10(v29) != 0) {
            if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v29) + 120))), 516) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_1453d0230(v29) != 0), 0)) {
                    sub_14589cde0(((struct s_143119910_33 *)(sub_144eb34d0(v29))), 1);
                    goto L_b51;
                }
                v30 = (struct s_143b82190_38 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v13, 0x30023, 0, 1, 5);
                if (v30 == NULL) goto L_b51;
                v31 = v30->f0x70_64;
                v32 = (void *)(((uint64_t)v30 + 31) & 0xfffffffffffffff0);
                if (__builtin_expect(!!(v31 != 0), 0)) {
                    ((fn_t)v31)(v32);
                }
                if (v32 != NULL) {
                    *(ptr_u *)(((char *)(v32)) + 8) = v13;
                }
                v30->f0x60_64 = (uint64_t)sub_143b85c10;
                v30->f0x70_64 = (uint64_t)sub_140004380;
                v30->f0x68_64 = (uint64_t)sub_1408d04c0;
                goto L_b51;
            }
        }
        *(uint64_u *)local_238 = 0xffffffff00000000;
        *(uint64_u *)&local_238[8] = 0;
        sub_1457617d0(v13, ((struct s_1457617d0_1 *)(local_238)));
    L_b51:
        *(ptr_u *)local_158 = local_228;
        *(ptr_u *)local_228 = v13;
        *(ptr_u *)&local_158[8] = (void *)sub_143b85c40;
        *(ptr_u *)&local_158[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_158[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_158)));
    }
L_b46:
    if (v4 == NULL) {
        return;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v4)), 0);
    return;
}

void sub_143b826a0(struct class_14652e0f0 *a1, struct s_143b826a0_1 *a2)
{
    uint32_t v1;
    struct s_143b826a0_32 *v2;
    bool v3, v13;
    struct s_143b826a0_33 *v4;
    struct s_141dffa20_2 *v5;
    uint32_t v6, v9, v10, v12, v16;
    uint64_t v7, v17, v20, v24, v25, v28, v29, v30;
    struct s_143b826a0_34 *v8;
    void *v11, *v18, *v19, *v21;
    struct s_143b826a0_35 *v14;
    struct s_143b826a0_36 *v15;
    uint8_t v22;
    struct s_143b826a0_37 *v23;
    struct s_143b826a0_38 *v26;
    struct s_143b826a0_39 *v27;
    uint8_t local_70[32];
    uint8_t local_50[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x820_64;
    v2 = (struct s_143b826a0_32 *)sub_14151de00(a1);
    v3 = v2 == NULL;
    if (!v3) {
        if ((v2->f0x10_8 & 2) == 0) {
            v4 = (struct s_143b826a0_33 *)VCALL(v2, 5)(v2);
            if ((uint8_t)sub_145311e80(v4) == 0) {
                v5 = NULL;
            } else {
                v6 = v4->f0x28_32;
                v7 = (uint64_t)v6 & 0x1ffff;
                if (v7 == 0x1ffff) {
                    v5 = NULL;
                } else {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                    if (v8 == NULL) {
                        v5 = NULL;
                    } else {
                        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                        if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
                            v5 = NULL;
                        } else {
                            v10 = v8->f0x30_32;
                            if ((v9 & v10) != v10) {
                                v5 = NULL;
                            } else {
                                v11 = (void *)v8->f0x0_64;
                                if (v11 == NULL) {
                                    v5 = NULL;
                                } else {
                                    v5 = ((struct s_1400016d0_33 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32));
                                    if (*(uint8_t *)(((char *)((void *)v5)) + 48) == 3 && (a1->f0x83c_8 & 0x20) == 0) {
                                        v12 = *(uint32_u *)(((char *)((void *)v5)) + 156);
                                        if ((uint8_t)sub_1453d8230(v12) != 0) goto L_b28;
                                        if ((uint8_t)sub_144f988f0(v12) != 0) goto L_b28;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v13 = v1 < 0;
            if (a1->f0x68_32 == 0) {
                v14 = NULL;
            } else {
                v14 = (struct s_143b826a0_35 *)a1->f0x20_64;
            }
            if ((v13 | (v14 == NULL)) != 0) {
                if (v13) goto L_b28;
            } else if ((uint32_t)(((int32_t)(v14->f0xd0_32 << 21) >> 21) - 454) >= 0xfffffffd) goto L_b28;
            if (__builtin_expect(!!((uint8_t)sub_1419df1a0(a1, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 2232))) == 0), 1)) {
                v15 = (struct s_143b826a0_36 *)sub_141550310(a1->f0x880_32);
                if (v15 != NULL) {
                    v16 = v15->f0x20_32;
                    *(uint32_u *)local_70 = v16;
                    if (v16 != 0) {
                        if ((uint8_t)sub_141dffa20(a1, local_70, v5, 0, 0, 1, 0, 0) != 0) {
                            v17 = a1->f0x820_64;
                            if ((int32_t)v17 >= 0) {
                                a1->f0x820_64 = v17 | 0x80000000;
                            }
                        }
                    }
                }
            }
        }
    }
L_b28:
    sub_1419dba00(a1, a2);
    if (__builtin_expect(!!((uint8_t)sub_1419dbe60(a1, a2) != 0), 1)) {
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_14546cbb0(a2->f0x9c_32) != 0) {
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_145a489d0(a1) == 0) {
        sub_144ecf9b0();
        return;
    }
    if (a1->f0x9c8_32 != 4) {
        if (v3) {
            v18 = (void *)a1->f0x8a8_64;
            if (v18 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 1))(v18)   != 0) goto L_b35;
                v19 = (void *)a1->f0x8a8_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 8))(v19, a2)   == 0) goto L_b35;
            }
            a1->f0x9c8_32 = 9;
            v20 = 18;
            sub_1419de3e0(a1, v20);
            sub_144ecf9b0();
            return;
        }
    L_b35:
        sub_1419ddb30(a1);
        if ((uint8_t)sub_1419dc270(a1) == 0) {
            if ((uint8_t)sub_1458e4190(a1) == 0) {
                sub_144ecf9b0();
                return;
            }
            v21 = (void *)a1->f0x8a8_64;
            if (v21 == NULL) {
                v22 = 0;
                v23 = NULL;
            } else {
                v23 = (struct s_143b826a0_37 *)VCALL(v21, 15)(v21, a1->f0x9a8_32);
                v22 = v23 != NULL;
                if (v23 != NULL && !v3) {
                    v24 = a1->f0x8a8_64;
                    if (v24 != 0) {
                        v22 = 1;
                        if ((v23->f0x24_8 & 2) == 0) {
                            sub_14199ec90(a1, 2);
                            *(ptr_u *)local_70 = local_50;
                            *(ptr_u *)&local_70[8] = (void *)sub_143b85b40;
                            *(uint64_u *)local_50 = v24;
                            *(ptr_u *)&local_50[8] = v2;
                            *(ptr_u *)&local_50[16] = a2;
                            *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                            *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_70)));
                        }
                    }
                }
            }
            if (a1->f0x9c8_32 != 0) {
                v25 = 18;
                sub_1419de3e0(a1, v25);
            } else if ((uint8_t)sub_1419dca10(a1) == 0) {
                if (v22 != 0 && (v23->f0x24_8 & 2) == 0) {
                    sub_144ecf9b0();
                    return;
                }
                if ((a1->f0x83b_8 & 8) != 0) {
                    v26 = (struct s_143b826a0_38 *)a1->f0x3e0_64;
                    if (v26 == NULL) goto L_b61;
                    v27 = (struct s_143b826a0_39 *)sub_144ed0b20(v26->f0xc_32);
                    if (v27 == NULL || (v27->f0x215_8 & 2) == 0 || (int32_t)v27->f0x208_32 >= 3) goto L_b61;
                }
                sub_141dffa20(a1, ((void *)(&g_14652f310)), 0, 0, 0, 0, 0, 0);
            L_b61:
                sub_1419dbd80(a1);
                sub_14151d600(a1);
            } else {
                v28 = 6;
                sub_1419de3e0(a1, v28);
            }
        } else {
            v29 = 10;
            sub_1419de3e0(a1, v29);
        }
    } else {
        v30 = 18;
        sub_1419de3e0(a1, v30);
    }
    sub_144ecf9b0();
    return;
}

void sub_143b82a70(struct class_14652e0f0 *a1, struct s_143b82a70_1 *a2)
{
    struct s_140d498f0_0 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_143b82a70_32 *v5;
    uint8_t local_b0[144];

    sub_145ef97b0(a1);
    if (a1->f0x950_32 != -1) {
        a1->f0x950_32 = 0xffffffff;
    }
    v1 = (struct s_140d498f0_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor_5();
        sub_140d498f0(v1, ((struct s_14040bfb0_1 *)(&g_14a954e40)), ((struct class_1461bf888 *)(local_b0)));
        if (a1->f0x898_32 - 4 <= 0xfffffffd) {
            if ((uint8_t)sub_1403fe580(a2->f0x9c_32) != 0) {
                sub_140f204e0(v1);
            }
        }
    }
    v2 = a2->f0x9c_32;
    v3 = ((uint64_t)(sub_144edb7b0(v2)));
    if (v3 == 0) {
        v4 = v2;
    } else {
        sub_141023060(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v3))))), 0xc41d31d, 0, 0, 5);
        v4 = a2->f0x9c_32;
    }
    v5 = (struct s_143b82a70_32 *)sub_144d9f7c0(v4);
    if (v5 != NULL && a1->f0x898_32 == 1) {
        v5->f0x62c0_8 = v5->f0x62c0_8 | 2;
    }
    return;
}

void sub_143b82b60(struct class_14652e0f0 *a1, struct s_1452c44c0_0 *a2)
{
    struct s_140437e10_0 *v1;
    uint64_t v2, v3, v4, v5, v6;

    sub_1419dcce0(a1);
    if ((uint8_t)sub_1419ddb30(a1) != 0) {
        if ((uint8_t)sub_1419dc270(a1) != 0) {
            v1 = (struct s_140437e10_0 *)sub_1452c44c0(a2);
            if (v1 != NULL) {
                sub_140437e10(v1, 0x92c073b0, 0);
            }
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
    }
    if ((uint8_t)sub_145ef96b0(a1) != 0) {
        sub_145c38600(a1);
        if ((uint8_t)sub_145da3630(a1) != 0) {
            sub_143b85630(a1);
            sub_145da3800(a1);
        }
    }
    v2 = a1->f0x820_64;
    if ((v2 >> 28) & 1) {
        v3 = sub_144fd53c0();
        if ((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0(a1->f0x788_32, (uint32_t)v3) * 0.001f > 2.0f) {
            a1->f0x820_64 = v2 & 0xffffffffefffffff;
        }
    }
    v4 = sub_145da39e0(a1);
    v5 = a1->f0x820_64;
    v6 = v5 & 0x200000000;
    if ((uint8_t)v4 != (uint8_t)(v6 >> 33)) {
        v6 = (uint8_t)v4 != 0 ? (uint64_t)0x200000000 : 0;
        a1->f0x820_64 = (v5 & 0xfffffffdffffffff) | v6;
    }
    if (__builtin_expect(!!((~(uint8_t)sub_145da3b20(a1) & (v6 == 0)) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_143b7dd40(a1, 1) == 0) {
        sub_1419dbd80(a1); return;
    }
    sub_1419de4b0(a1, 17); return;
}

void sub_143b82cc0(struct class_14652e0f0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_143b7f620(a1);
    sub_144ecf9b0(); return;
}

void sub_143b82ce0(struct class_14652e0f0 *a1, struct s_143b82ce0_1 *a2)
{
    struct s_143b82ce0_32 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_143b82ce0_32 *)sub_144e23bb0(a2->f0x9c_32);
    if (v1 == NULL || (v1->f0x10_8 & 1) == 0) {
        a1->f0xca_8 = a1->f0xca_8 & 0xfd;
        sub_1419de4b0(a1, a1->f0x9c4_32);
    }
    sub_144ecf9b0(); return;
}

void sub_143b82d30(struct class_14652e0f0 *a1, struct s_143b82d30_1 *a2)
{
    uint32_t v1, v3, v12, v13;
    uint64_t v2, v4, v18;
    struct s_1401ee370_0 *v5, *v6, *v8, *v15;
    struct s_145224ba0_1 *v7;
    uint128_t v9, v10;
    uint8_t v11;
    struct s_143b82d30_32 *v14;
    struct s_141dffa20_2 *v16;
    void *v17;
    uint8_t local_168[4];
    uint8_t local_160;
    uint8_t local_158;
    uint8_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[237];

    v1 = a2->f0x9c_32;
    v2 = sub_144f3aef0(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_145478af0(((void *)(v2 + 16)), 85, *(uint32_u *)&g_14abbef40);
        v3 = a2->f0x9c_32;
    }
    sub_14541a710(v3, ((char *)((void *)a1)) + 2312, 0);
    v4 = sub_145767c30(a2->f0x9c_32);
    v5 = (struct s_1401ee370_0 *)a1->f0x3c0_64;
    if (v5 != NULL) {
        if ((uint8_t)sub_1401ee370(v5) != 0) {
            sub_14183f490(((struct s_14183f490_0 *)(local_118)), 0);
            v6 = (struct s_1401ee370_0 *)a1->f0x3c0_64;
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                v7 = (struct s_145224ba0_1 *)sub_14534beb0(v6);
            }
            sub_145224ba0(((struct s_1401013c0_1 *)(local_118)), v7, 0);
            *(uint64_u *)&local_118[180] = *(uint64_u *)&g_149298ab0;
            *(uint8_t *)&local_118[236] = *(uint8_t *)&local_118[236] | 0x10;
            if ((a1->f0x839_8 & 1) != 0) {
                v8 = (struct s_1401ee370_0 *)a1->f0x3c0_64;
                if (v8 == NULL) {
                    v9 = 0;
                } else {
                    sub_140421f80(v8, &local_128);
                    v9 = local_128;
                }
                v10 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                local_148 = v9;
                local_138 = v10;
                v11 = (uint8_t)sub_1417f8860(&local_138, &local_148, 12.5f);
                if ((((uint8_t)v4 ^ 1) | v11) != 0) {
                    v12 = v11 != 0 ? (uint32_t)0x8a296a45 : 0xb35f78fc;
                    *(uint32_u *)&local_118[128] = v12;
                }
            } else if ((uint8_t)v4 == 0) {
                v13 = 0xb35f78fc;
                *(uint32_u *)&local_118[128] = v13;
            }
            v14 = (struct s_143b82d30_32 *)sub_14183f8d0(a2, ((struct s_1404e9720_34 *)(local_118)));
            if (v14 != NULL) {
                v14->f0x2b8_32 = 7;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), v14, 0);
            }
            v15 = (struct s_1401ee370_0 *)a1->f0x3c0_64;
            if (v15 == NULL) {
                v16 = NULL;
            } else {
                v16 = (struct s_141dffa20_2 *)sub_14534beb0(v15);
            }
            *(uint8_t *)local_168 = 1;
            local_150 = 0;
            local_158 = 0;
            local_160 = 0;
            v17 = (void *)&g_14652f314;
            goto L_b21;
        }
    }
    local_150 = 0;
    local_158 = 0;
    local_160 = 0;
    *(uint8_t *)local_168 = 0;
    v17 = (void *)&g_14652f318;
    v16 = NULL;
L_b21:
    sub_141dffa20(a1, v17, v16, 0, *(uint32_u *)local_168, local_160, local_158, local_150);
    if ((uint8_t)v4 == 0) {
        return;
    }
    if ((uint8_t)sub_1419dc640(a1, a2) != 0) {
        v18 = ((uint64_t)(sub_144edb7b0(a2->f0x9c_32)));
        if (v18 != 0) {
            sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v18))))), 74, 5, ((char *)((void *)a1)) + 2464, 0);
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_143b841a0(a1, a2))), 1);
    }
    return;
}

void sub_143b82f80(struct class_14652e0f0 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        if (!(a1->f0xd4_f32 > *(float_u *)&g_149298ab4)) {
            sub_144ecf9b0(); return;
        }
    }
    v1 = a1->f0x820_64;
    if ((v1 >> 9) & 1) {
        a1->f0x820_64 = v1 & 0xfffffffffffffdff;
    }
    if (a1->f0x9c8_32 != 0) {
        sub_1419de4b0(a1, 18);
        sub_144ecf9b0(); return;
    }
    if (!(a1->f0xd4_f32 > *(float_u *)&g_149298ab4)) {
        a1->f0x9c8_32 = 5;
        sub_144ecf9b0(); return;
    }
    sub_1419dbd80(a1);
    sub_144ecf9b0(); return;
}

void sub_143b83020(struct class_14652e0f0 *a1, struct s_143b83020_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_143b83020_32 *v2;
    struct s_14529f360_0 *v5;
    uint128_t v6;
    uint64_t v7, v11, v12;
    struct s_14534beb0_0 *v8;
    uint16_t v9;
    void *v10, *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    uint128_t local_8c8;
    uint64_t local_8b8;
    uint8_t local_6c8[20];
    uint8_t local_6a8[400];
    uint64_t local_508;
    uint8_t local_500[20];
    uint8_t local_428[144];
    uint8_t local_398[864];

    v1 = a2->f0x9c_32;
    v2 = (struct s_143b83020_32 *)sub_140c5ad30(v1, a1->f0x800_32);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = *(uint32_u *)&g_14abbef40;
        v2->f0x68_32 = v4;
        v2->f0x6c_32 = v4;
        v2->f0x64_32 = 5500;
        v3 = a2->f0x9c_32;
    }
    v5 = (struct s_14529f360_0 *)sub_144dd79f0(v3);
    if (v5 != NULL) {
        local_8c8 = *(uint128_t *)(((char *)((void *)a1)) + 1392);
        ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8b8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_8c8);
        sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_8b8)), 0x9aa4505d);
        v6 = a1->f0x5d4_32;
        *(uint32_u *)&local_6c8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_6a8)));
        v7 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_6a8[112] = 0;
        *(uint64_u *)&local_6a8[136] = v7;
        *(uint64_u *)&local_6a8[120] = 0;
        *(uint32_u *)&local_6a8[160] = 0xbf800000;
        *(uint32_u *)&local_6a8[152] = 0;
        *(uint8_t *)&local_6a8[176] = 0;
        *(uint8_t *)&local_6a8[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_6c8)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_6c8)), v6);
        v8 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
        if (v8 != NULL) {
            if (sub_1401eddf0(v8) != 0) {
                if ((uint8_t)sub_14151e090(v8, ((struct s_14011c6a0_32 *)(a1->f0x3e0_64))) == 0) {
                    *(ptr_u *)&local_6a8[392] = (void *)sub_143b84d20;
                }
            }
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor(((struct s_1403f7a80_1 *)(&local_8b8)));
        sub_140f20540(v5, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2320)), ((struct class_1461bf888 *)(local_428)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
        local_8b8 = (uint64_t)&g_1466e1680;
        v9 = *(uint16_u *)&local_500[18];
        if (v9 != 0) {
            v10 = *(ptr_u *)&local_500[8];
            v11 = (uint32_t)v9 << 3;
            v12 = 0;
            do {
                v13 = ((char *)(v10)) + v12;
                v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
                if (v14 != NULL) {
                    sub_1450cb0e0(v14, v13);
                }
                v12 = v12 + 8;
                *(uint64_u *)v13 = 0;
            } while (v11 != v12);
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
        }
        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_500));
        if (v15 != NULL) {
            sub_1450cb0e0(v15, local_500);
        }
        *(uint64_u *)local_500 = 0;
        v16 = (struct s_1450cb0e0_0 *)local_508;
        if (v16 != NULL) {
            sub_1450cb0e0(v16, &local_508);
        }
    }
    if ((uint8_t)sub_1419df1a0(a1, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 2240))) == 0) {
        if ((uint8_t)sub_145c11100(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            sub_141dffa20(a1, ((void *)(&g_14652f320)), 0, 0, 0, 0, 0, 0);
        }
    }
    return;
}

void sub_143b832c0(struct class_14652e0f0 *a1, struct s_143b832c0_1 *a2)
{
    uint32_t v1;
    bool v2, v3;
    uint64_t v4, v5, v7;
    struct s_14529f360_0 *v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1419dbe60(a1, a2) == 0), 0)) {
        if ((uint8_t)sub_145a489d0(a1) == 0) {
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_14546cbb0(a2->f0x9c_32) == 0), 0)) {
            v1 = a1->f0x820_32;
            v2 = !((v1 >> 11) & 1);
            v3 = a1->f0xd4_f32 > 2.5f;
            if (((~v1 & 0xc00) == 0 || (v2 & v3) != 0) && (int8_t)a1->f0x839_8 > -1) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_145a48a70(a2))), 1);
            }
        }
        v4 = a1->f0x820_64;
        if ((int8_t)v4 < 0) {
            if (((uint8_t)v4 & 0x20) != 0) {
                a1->f0x820_64 = v4 & 0xffffffffffffffdf;
            }
            v5 = 8;
        } else {
            v6 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
            if (v6 == NULL) {
                sub_144ecf9b0(); return;
            }
            if (__builtin_expect(!!((uint8_t)sub_1407fb410(v6, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2320))) == 0), 1)) {
                sub_144ecf9b0(); return;
            }
            v5 = 19;
        }
        sub_1419de4b0(a1, v5);
    } else {
        v7 = a1->f0x820_64;
        if (((uint8_t)v7 & 0x20) != 0) {
            a1->f0x820_64 = v7 & 0xffffffffffffffdf;
        }
    }
    sub_144ecf9b0(); return;
}

void sub_143b833d0(struct class_14652e0f0 *a1, uint32_t a2)
{
    struct s_143b833d0_33 *v1;
    struct s_143b833d0_34 *v2;
    uint32_t v3, v6, v7, v10;
    uint64_t v4;
    struct s_143b833d0_37 *v5;
    uint8_t v8;
    struct s_143b833d0_36 *v9;
    uint128_t v11, v12;
    uint8_t local_258[32];
    uint64_t local_238;
    uint8_t local_228[312];

    v1 = (struct s_143b833d0_33 *)sub_144dd7540(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143b833d0_34 *)v1->f0x8f8_64;
    if (v2 == NULL) {
        v2 = (struct s_143b833d0_34 *)v1->f0x8a8_64;
        if (v2 == NULL) {
            return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v3 = *(uint32_u *)&local_228[64];
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7 && (uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)v2) goto L_b7;
            }
        }
    }
    v8 = v2->f0x30_8;
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
    v10 = (uint32_t)(((uint64_t)v2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_228[64] = (((uint32_t)v8 & 0x1f) << 17) | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000) | v10;
L_b7:
    local_238 = 0;
    v11 = *(uint64_u *)&local_228[200];
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    if ((v11 | (*(uint128_t *)&local_258[16] ^ *(uint128_u *)&local_228[184])) != 0) {
        v12 = *(uint128_u *)&local_258[16];
        *(uint64_u *)&local_228[200] = local_238;
        *(uint128_u *)&local_228[184] = v12;
    }
    if (*(uint32_u *)&local_228[136] != 0) {
        *(uint32_u *)&local_228[136] = 0;
    }
    if (*(uint32_u *)&local_228[112] != 6) {
        *(uint32_u *)&local_228[112] = 6;
    }
    *(uint32_u *)&local_228[308] = 0x3f800000;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

void sub_143b835b0(struct class_14652e0f0 *a1, struct s_1419dbe60_1 *a2)
{
    uint64_t v1, v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1419dbe60(a1, a2) == 0) {
        if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
            v1 = a1->f0x820_64;
            if (((uint8_t)v1 & 8) != 0) {
                a1->f0x820_64 = v1 & 0xfffffffffffffff7;
            }
            sub_1419de4b0(a1, (uint32_t)((int32_t)a1->f0xd0_32 >> 25));
        }
    } else {
        v2 = a1->f0x820_64;
        if (((uint8_t)v2 & 0x20) != 0) {
            a1->f0x820_64 = v2 & 0xffffffffffffffdf;
        }
    }
    sub_144ecf9b0(); return;
}

void sub_143b83640(struct class_14652e0f0 *a1)
{
    struct s_143b83640_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7, v11, v14, v15;
    void *v9, *v10;
    struct s_143b83640_33 *v13;
    uint128_t local_20;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_20 = *(uint128_u *)&g_14a94ff78;
            v11 = a1->f0x390_32;
            if (v11 == 0x1ffff) {
                v12 = 0;
            } else {
                v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v14 = v11 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) != 0) {
                    v12 = 0;
                } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v12 = 0;
                } else {
                    v12 = v14 * v13->f0x8_32 + v13->f0x0_64;
                }
            }
            ((struct class_146539c30 *)((struct class_146539c30 *)v10))->ctor(((void *)(v12)), ((struct s_140007b80_0 *)(&local_20)), 0);
            *(uint8_t *)(((char *)(v10)) + 513) = 1;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143b83750(struct class_14652e0f0 *a1, struct s_1419dbb00_1 *a2)
{
    uint64_t v1;

    sub_1419dc0e0(a1);
    if ((uint8_t)sub_1419dbb00(a1, a2) != 0) {
        return;
    }
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 346) != 0) {
        v1 = a1->f0x820_64;
        if (((uint8_t)v1 & 2) == 0) {
            a1->f0x820_64 = v1 | 2;
        }
        ((int8_t (*)(FD_ANYARGS))sub_1419dbd80)(a1, 90); return;
    }
    return;
}

void sub_143b837b0(struct class_14652e0f0 *a1, uint32_t a2)
{
    struct s_140f204e0_0 *v1;
    uint64_t v2, v3;
    float v4;
    uint32_t v5;

    v1 = (struct s_140f204e0_0 *)sub_144dd79f0(a2);
    if (v1 != NULL) {
        sub_140f204e0(v1);
    }
    if (a1->f0x950_32 != -1) {
        a1->f0x950_32 = 0xffffffff;
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    v4 = (float)(int32_t)((uint32_t)v3 & 0x7fff);
    v5 = (uint32_t)f32_to_i64_trunc(f32_fma(v4, 0.09155553f, 1000.0f)) + (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144fd53c0)((uint8_t)v3);
    if (a1->f0x770_32 != v5) {
        a1->f0x770_32 = v5;
    }
    return;
}

void sub_143b83850(struct class_14652e0f0 *a1, struct s_143b83850_1 *a2)
{
    uint8_t v1, v3, v40, v41;
    void *v2, *v19, *v20, *v21, *v45;
    uint64_t v4, v9, v12, v13, v14, v15, v18, v24, v25, v30, v34, v35, v36, v49;
    uint32_t v5, v17, v23, v27, v29, v31, v33, v37, v39, v42, v44, v46, v47, v56;
    struct s_14529f360_0 *v6;
    uint128_t v7, v8, v50, v52, v53, v54, v55;
    struct class_1465c1168 *v10;
    struct s_143b83850_32 *v11;
    bool v16;
    v256_t v22;
    float v26, v51;
    struct s_143b83850_33 *v28;
    struct s_143b83850_34 *v32;
    struct s_14004d4a0_0 *v38;
    struct s_143b83850_35 *v43;
    struct s_143b83850_36 *v48;
    uint8_t local_6e8[16];
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint8_t local_6b8[84];
    uint8_t local_658[180];
    uint8_t local_598[756];
    uint8_t local_238[20];
    uint8_t local_218[164];
    uint8_t local_168[144];

    sub_1419dba00(a1, a2);
    v1 = a1->f0x304_8;
    v2 = ((char *)((void *)a1)) + 640;
    if (v1 == 1) {
        ((struct class_1465f6470 *)((struct class_1465f6470 *)v2))->vf1();
    }
    v3 = a1->f0x305_8;
    v4 = sub_144fd53c0();
    v5 = a1->f0x770_32;
    if (__builtin_expect(!!((uint8_t)sub_144f98300(v5, (uint32_t)v4) == 0), 1)) {
        if (v1 == 0) {
            sub_143b83f30(a1);
        } else if (v3 != 0) {
            *(uint128_t *)local_6e8 = 0;
            sub_1443bb110(((struct class_1465f6470 *)(v2)), local_6e8);
            v6 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
            if (v6 != NULL) {
                v7 = atan2f((uint128_t)*(uint32_u *)local_6e8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_6e8[4]);
                *(ptr_u *)local_238 = (void *)&g_1466e16e8;
                v8 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7) + 3.1415927f), v7, insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.2831855f), 0, 32)), insert128(v7, as_u32(as_f32((uint32_t)v7) + -6.2831855f), 0, 32));
                sub_14087ac50(((struct class_1464029b0 *)(local_218)));
                *(ptr_u *)local_238 = (void *)&g_1466e16e8;
                *(uint32_u *)&local_238[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_218)));
                v9 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_218[112] = 0;
                *(uint64_u *)&local_218[136] = v9;
                *(uint64_u *)&local_218[120] = 0;
                *(uint32_u *)&local_218[160] = 0xbf800000;
                *(uint32_u *)&local_218[152] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_238)), 0);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_238)), v8);
                sub_14087ac80(((struct class_1466e16d8 *)(local_238)), 0);
                sub_14125bcc0(((struct class_1466e16d8 *)(local_238)), 0.2617994f);
                ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_6b8))->ctor(((struct s_140003340_34 *)(local_238)), 0xffffffff);
                ((struct class_14641c458 *)((struct class_14641c458 *)local_598))->ctor_3();
                v10 = ((struct class_1465c1168 *)(*(ptr_u *)&local_598[72]));
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    v10->vt->vf0_deleting_dtor(v10, 1);
                    *(uint64_u *)&local_598[72] = 0;
                }
                if (*(uint32_u *)&local_598[752] != 2) {
                    *(uint32_u *)&local_598[752] = 2;
                }
                v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v12 = v11->f0x20_64;
                for (;;) {
                    if ((uint32_t)v12 == 0xfffffe) break;
                    v13 = (uint64_t)(uint32_t)v12 << 2;
                    v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0xffffff) | (v12 & 0xffffffff00000000);
                    v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                    v16 = v12 == v15;
                    if (__builtin_expect(!!(v12 == v15), 0)) {
                        v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                        v18 = v11->f0x28_64 + v13;
                        *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                        v19 = (void *)v11->f0x0_64;
                        if (v19 == NULL) break;
                        v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
                        if (v11->f0x18_64 != 0) {
                            sub_14004c030(v11, v20);
                        }
                        ((struct class_1465c1168 *)((struct class_1465c1168 *)v20))->ctor();
                        *(ptr_u *)v20 = (void *)&g_1466dffe0;
                        *(uint128_t *)(((char *)(v20)) + 48) = *(uint128_t *)&local_6b8[48];
                        v21 = ((char *)(v20)) + 64;
                        *(ptr_u *)v21 = (void *)&g_1466e16e8;
                        *(uint32_u *)(((char *)(v20)) + 80) = *(uint32_u *)&local_6b8[80];
                        sub_1411e4d50(((struct class_1464029b0 *)(((char *)(v20)) + 96)), ((struct s_1411e4d50_1 *)(local_658)));
                        v22 = *(v256_u *)&local_658[132];
                        *(v256_u *)(((char *)(v20)) + 208) = *(v256_u *)&local_658[112];
                        *(v256_u *)(((char *)(v20)) + 228) = v22;
                        *(ptr_u *)v21 = (void *)&g_1466e16e8;
                        *(uint32_u *)(((char *)(v20)) + 272) = *(uint32_u *)&local_658[176];
                        if (*(uint64_u *)&local_598[72] != (uint64_t)v20) {
                            *(ptr_u *)&local_598[72] = v20;
                            *(uint8_t *)&local_598[80] = 0;
                        }
                        sub_140f20540(v6, ((struct class_1461bf888 *)(local_168)), ((struct class_14641c458 *)(local_598)));
                        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2320)), ((struct class_1461bf888 *)(local_168)));
                        ((struct class_14641c458 *)((struct class_14641c458 *)local_598))->dtor();
                        v23 = a1->f0x770_32;
                        goto L_b47;
                    }
                    v12 = v16 ? v12 : v15;
                }
                __trap("bp");
            }
            v23 = v5;
        L_b47:
            v24 = *(uint64_u *)&g_146df5b88;
            v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
            *(uint64_u *)&g_146df5b88 = v25;
            v26 = (float)(int32_t)((uint32_t)v25 & 0x7fff);
            v27 = (uint32_t)f32_to_i64_trunc(f32_fma(v26, 0.21362957f, 3000.0f)) + (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144fd53c0)((uint8_t)v25);
            if (v23 != v27) {
                a1->f0x770_32 = v27;
            }
        }
    }
    v28 = (struct s_143b83850_33 *)sub_144dd7540(a2->f0x9c_32);
    if (v28 != NULL && (v28->f0x10_8 & 0x20) != 0) {
        if (v28->f0x898_64 != 0) {
            v29 = 28;
            a1->f0x9c8_32 = v29;
            v30 = 18;
            sub_1419de4b0(a1, v30);
            return;
        }
    }
    sub_1419ddb30(a1);
    if ((uint8_t)sub_1419dc270(a1) != 0) {
        v30 = 10;
        sub_1419de4b0(a1, v30);
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143b7e070)(a1->f0x880_32, 10)   != 0) {
        v31 = a2->f0x9c_32;
        v32 = (struct s_143b83850_34 *)sub_143b7acb0(v31);
        if (v32 != NULL) {
            if (v32->f0x4d_8 != 1) {
                return;
            }
            if (a1->f0xd8_f32 > 3.0f) {
                v33 = v31;
                goto L_b28;
            }
            return;
        }
    }
    if (!(a1->f0xd8_f32 > 3.0f)) {
        return;
    }
    v33 = a2->f0x9c_32;
L_b28:
    v34 = sub_1451540e0(v33, 1);
    v35 = sub_140668f60(a2, 0);
    v36 = sub_1419dd470(a2->f0x9c_32);
    if ((uint8_t)v34 == 0 && (uint8_t)v35 == 0) {
        if (__builtin_expect(!!((uint8_t)v36 == 0), 0)) {
            v37 = 24;
            a1->f0x9c8_32 = v37;
            v30 = 18;
            sub_1419de4b0(a1, v30);
            return;
        }
    }
    v38 = (struct s_14004d4a0_0 *)sub_1452c44c0(a2);
    if (v38 == NULL) {
        v39 = 25;
        a1->f0x9c8_32 = v39;
        v30 = 18;
        sub_1419de4b0(a1, v30);
        return;
    }
    *(uint8_t *)local_598 = 0;
    sub_14004d4a0(v38, 0x84701e9c, local_598);
    v40 = *(uint8_t *)local_598;
    if (v40 != 0) {
        v41 = v40;
    } else {
        *(uint8_t *)local_6b8 = 0;
        sub_14004d4a0(v38, 0xe118b157, local_6b8);
        v41 = *(uint8_t *)local_6b8;
    }
    if (v41 == 0) {
        v42 = 25;
        a1->f0x9c8_32 = v42;
        v30 = 18;
        sub_1419de4b0(a1, v30);
        return;
    }
    v43 = (struct s_143b83850_35 *)sub_144ef6110(a2->f0x9c_32);
    if (v43 == NULL) {
        v44 = 26;
        a1->f0x9c8_32 = v44;
        v30 = 18;
        sub_1419de4b0(a1, v30);
        return;
    }
    v45 = (void *)sub_144f81f90(v43->f0x128_32);
    if (v45 == NULL) {
        v46 = 26;
        a1->f0x9c8_32 = v46;
        v30 = 18;
        sub_1419de4b0(a1, v30);
        return;
    }
    v47 = 0;
    for (;;) {
        if (v47 >= (uint8_t)sub_1419fbbe0(v45)) break;
        v48 = (struct s_143b83850_36 *)sub_141f7efb0(v45, v47);
        if (v48 != NULL && v48->f0x62f8_8 == 1 && (v48->f0x6168_8 & 2) == 0) {
            v49 = sub_1405dcbb0(v48->f0x6150_32);
            v50 = *(uint128_t *)(((char *)((void *)v48)) + 7808);
            v51 = (float)(int32_t)v49 * 2.0000001e-5f;
            v52 = v_select32x4(insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v51 < 0.0f), 0, 32), u128(0x4220000042200000, 0x4220000042200000), insert128(0x3f800000, as_u32(f32_fma(-25.0f, f32_min_x86(1.0f, v51), 40.0f)), 0, 32));
            local_6d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_6d8, &local_6c8);
            v53 = v_fsub32x4(v50, local_6c8);
            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) > as_f32((uint32_t)v52) * as_f32((uint32_t)v52))) {
                return;
            }
        }
        v47 = v47 + 1;
    }
    v56 = 27;
    a1->f0x9c8_32 = v56;
    v30 = 18;
    sub_1419de4b0(a1, v30);
    return;
}

void sub_143b83f30(struct class_14652e0f0 *a1)
{
    uint64_t v1, v3;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_14534beb0_0 *v4;
    struct s_145302dc0_1 *v5;
    float v6;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    sub_144ef49b0(((void *)(sub_144fa1020(*(uint32_u *)(a1->f0x10_64 + 156)))), 1, local_b8);
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(uint128_t *)&local_b8[48];
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    v4 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_145302dc0_1 *)sub_1401eddf0(v4);
    }
    v6 = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), 0.00019175345f, -3.1415927f);
    local_d8 = v2;
    v7 = (uint128_t)as_u32(v6 * 0.63661975f);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
    v11 = v_sitof32x4(v10);
    v12 = v10 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0)));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_fmuladd32x4(v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v14, v13), v13);
    v17 = v_select32x4(v_sub32x4(0, v12), v16, v15);
    v18 = v_select32x4(v_eq32x4(v12, 0), v16, v15);
    v19 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v21 = v_fmul32x4(v_shuffle32x4(v19, v19, 1, 0, 7, 7), 0x3f800000);
    v22 = v_fadd32x4(v20, v21);
    local_c8 = v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 0, 6, 5), v_fsub32x4(v21, v20), 5, 1, -1, 3);
    sub_1443bb010(((struct class_1465f6470 *)(((char *)((void *)a1)) + 640)), &local_d8, &local_c8, v5, 1, 0);
    return;
}

void *sub_143b841a0(struct class_14652e0f0 *a1, struct s_143b841a0_1 *a2)
{
    uint32_t v1, v3, v4, v13, v28, v37;
    struct s_143b841a0_32 *v2;
    struct s_143b841a0_33 *v5;
    uint16_t v6;
    struct s_143b841a0_34 *v7;
    uint64_t v8, v9, v10, v11, v14, v17, v23, v24, v25, v26, v29, v32, v33, v34, v35, v38;
    bool v12, v27, v36;
    void *v15, *v30, *v39;
    struct class_14653b5d0 *v16, *v19;
    uint128_t v18;
    struct s_14534beb0_0 *v20, *v40;
    struct s_145224ba0_1 *v21;
    struct s_143b841a0_36 *v22;
    struct s_143b841a0_35 *v31;
    struct s_145224ba0_1 *v41;
    uint32_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[72];

    if (__builtin_expect(!!((uint8_t)sub_1419dc0b0(a2) != 0), 1)) {
        v1 = a2->f0x9c_32;
        v2 = (struct s_143b841a0_32 *)sub_144ef6280(v1);
        if (v2 == NULL) {
            v3 = v1;
        } else {
            v2->f0x26_8 = v2->f0x26_8 | 1;
            v3 = a2->f0x9c_32;
        }
        v4 = (uint32_t)((a1->f0x820_32 >> 9) & 1) + 1;
        v5 = (struct s_143b841a0_33 *)sub_144dd7540(v3);
        if (v5 != NULL) {
            v6 = v5->f0x10_32;
            if ((((uint8_t)v6 & 0x20) != 0 && v5->f0x898_64 != 0) || ((v6 >> 11) & 1 && v5->f0x8e8_64 != 0)) {
                if ((a1->f0x83c_8 & 8) == 0) {
                    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v8 = v7->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v8 == 0x1fffe) break;
                        v9 = (uint64_t)(uint32_t)v8 << 2;
                        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
                        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
                        v12 = v8 == v11;
                        if (__builtin_expect(!!(v8 == v11), 0)) {
                            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                            v14 = v7->f0x28_64 + v9;
                            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                            v15 = (void *)v7->f0x0_64;
                            if (v15 == NULL) break;
                            v16 = ((struct class_14653b5d0 *)(((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8));
                            if (v7->f0x18_64 != 0) {
                                sub_14004c030(v7, v16);
                            }
                            local_88 = 0;
                            v17 = (uint64_t)a1 + 1216;
                            v18 = 0x3eb2b8c2;
                            v19 = v16;
                            goto L_b41;
                        }
                        v8 = v12 ? v8 : v11;
                    }
                    __trap("bp");
                }
                v20 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
                if (v20 == NULL) {
                    v21 = NULL;
                } else {
                    v21 = (struct s_145224ba0_1 *)sub_1401eddf0(v20);
                }
                sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v21);
                v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v23 = v22->f0x20_64;
                for (;;) {
                    if ((uint32_t)v23 == 0x1fffe) break;
                    v24 = (uint64_t)(uint32_t)v23 << 2;
                    v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
                    v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
                    v27 = v23 == v26;
                    if (__builtin_expect(!!(v23 == v26), 0)) {
                        v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
                        v29 = v22->f0x28_64 + v24;
                        *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
                        v30 = (void *)v22->f0x0_64;
                        if (v30 == NULL) break;
                        v16 = ((struct class_14653b5d0 *)(((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23));
                        if (v22->f0x18_64 != 0) {
                            sub_14004c030(v22, v16);
                        }
                        local_88 = 0;
                        v17 = (uint64_t)local_68;
                        v18 = 0x3eb2b8c2;
                        v19 = v16;
                        goto L_b41;
                    }
                    v23 = v27 ? v23 : v26;
                }
                __trap("bp");
            }
        }
        v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v32 = v31->f0x20_64;
        for (;;) {
            if ((uint32_t)v32 == 0x1fffe) break;
            v33 = (uint64_t)(uint32_t)v32 << 2;
            v34 = (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000);
            v35 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v34);
            v36 = v32 == v35;
            if (v32 == v35) {
                v37 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
                v38 = v31->f0x28_64 + v33;
                *(uint32_u *)v38 = *(uint32_u *)v38 | v31->f0x30_32;
                v39 = (void *)v31->f0x0_64;
                if (v39 == NULL) break;
                v19 = ((struct class_14653b5d0 *)(((char *)(v39)) + v31->f0x8_32 * (uint32_t)v32));
                if (v31->f0x18_64 != 0) {
                    sub_14004c030(v31, v19);
                }
                sub_143b84460(a1, local_78);
                if ((a1->f0x83c_8 & 8) != 0) {
                    v40 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
                    if (v40 == NULL) {
                        v41 = NULL;
                    } else {
                        v41 = (struct s_145224ba0_1 *)sub_1401eddf0(v40);
                    }
                } else {
                    v41 = (struct s_145224ba0_1 *)sub_144f200a0(a1->f0x4e8_32);
                }
                ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v19))->ctor_2(1, v41, local_78);
                *(uint32_u *)(((char *)((void *)v19)) + 1488) = v4;
                return (void *)v19;
            }
            v32 = v36 ? v32 : v35;
        }
        __trap("bp");
    }
    return NULL;
L_b41:
    ((struct class_14653b5d0 *)(v16))->ctor(((struct s_1401013c0_1 *)(v17)), 1, v18, local_88);
    v19->f0x188_32 = v4;
    return (void *)v19;
}

void sub_143b84460(struct class_14652e0f0 *a1, void *a2)
{
    struct s_140421f80_0 *v1;
    uint128_t v2, v4, v5, v6, v7, v8;
    void *v3;
    uint128_t local_38;
    uint128_t local_28;

    *(uint128_t *)a2 = 0;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x280000) {
        if ((a1->f0x83c_8 & 8) == 0) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1216)), a2); return;
        }
        v1 = (struct s_140421f80_0 *)a1->f0x3c0_64;
        if (v1 == NULL) {
            local_38 = 0;
        } else {
            sub_140421f80(v1, &local_38);
        }
        v2 = local_38;
    } else {
        if (a1->f0x305_8 != 1) {
            v3 = (void *)a1->f0x10_64;
            local_28 = *(uint128_t *)(((char *)(v3)) + 112);
            sub_144dc3790(&local_28, &local_38);
            v4 = *(uint128_t *)(((char *)(v3)) + 80);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fmul32x4(v4, u128(0x40a0000040a00000, 0x40a0000040a00000)), local_38);
            return;
        }
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 1456);
    }
    *(uint128_t *)a2 = v2;
    return;
}

int8_t sub_143b84570(uint32_t a1)
{
    struct s_143b84570_33 *v1;
    struct s_143b84570_34 *v2;

    v1 = (struct s_143b84570_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1616))), 114);
    if (v1 != NULL) {
        if ((v1->f0xd0_32 & 0x1fc0000) == 0x400000) {
            return 1;
        }
    }
    v2 = (struct s_143b84570_34 *)sub_144f12500(a1);
    if (v2 != NULL) {
        if ((v2->f0x211_8 & 0x40) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_143b845d0(struct class_14652e0f0 *a1)
{
    uint64_t rdi;
    struct s_143b845d0_32 *v1;
    uint32_t v2, v5;
    struct s_143b845d0_33 *v3;
    struct s_143b845d0_34 *v4;
    struct s_144f01450_0 *v6;
    struct s_143b845d0_35 *v7;
    uint8_t v8;
    struct s_143b845d0_36 *v9;
    uint64_t v10, v12, v13, v14, v15;
    struct s_144f3add0_0 *v11;
    void *v16;
    uint128_t v17;
    uint8_t local_6a[2];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143b845d0_32 *)sub_14151de50(a1);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((a1->f0x822_8 & 0x10) != 0) {
        return 0;
    }
    v3 = (struct s_143b845d0_33 *)a1->f0x440_64;
    if (v3 != NULL) {
        v4 = (struct s_143b845d0_34 *)sub_144ed0b20(v3->f0xc_32);
        if (__builtin_expect(!!(v4 != NULL && (v4->f0x215_8 & 2) != 0 && (int32_t)v4->f0x208_32 <= 2), 0)) {
            v5 = v1->f0x9c_32;
            if ((uint8_t)sub_144e23920(v5) == 0) {
                v6 = (struct s_144f01450_0 *)(uint64_t)v5;
            } else {
                if ((uint8_t)sub_1419dc3d0(a1) == 0) {
                    return 0;
                }
                v6 = (struct s_144f01450_0 *)(uint64_t)v1->f0x9c_32;
            }
            v7 = (struct s_143b845d0_35 *)sub_144da10f0((uint32_t)(uint64_t)v6);
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v9 = (struct s_143b845d0_36 *)sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 442);
                if (v9 == NULL) {
                    v8 = 0;
                } else {
                    v8 = 1;
                    if ((v9->f0x822_8 & 0x20) != 0) {
                        if ((v9->f0xd0_32 & 0x1fc0000) != 0x340000) {
                            return 0;
                        }
                    }
                }
            }
            v10 = ((uint64_t)(sub_144f01400((uint32_t)(uint64_t)v6)));
            if (v10 != 0) {
                sub_140133280(local_6a, 1, 1);
                v6 = (struct s_144f01450_0 *)(v10 + 16);
                v11 = (struct s_144f3add0_0 *)sub_144f01450(v6);
                if (v11 == NULL) {
                    sub_140133500(*(uint8_t *)local_6a, *(uint8_t *)&local_6a[1]);
                } else {
                    v12 = sub_144f3add0(v11, 25);
                    v13 = sub_144f3add0(v11, 26);
                    v14 = sub_144f3add0(v11, 1);
                    sub_140133500(*(uint8_t *)local_6a, *(uint8_t *)&local_6a[1]);
                    if (__builtin_expect(!!((uint8_t)v12 != 0 || (uint8_t)v13 != 0 || (uint8_t)v14 != 0), 0)) {
                        return 0;
                    }
                    if (v8 == 0) {
                        return 0;
                    }
                    v6 = NULL;
                }
            }
            v15 = sub_1450a0e20(v1, 0);
            v2 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v15 != 0) {
                return 0;
            }
            return v2;
        }
    }
    if ((uint8_t)sub_142086760(v3) == 0) {
        v16 = ((char *)((void *)a1)) + 1136;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v16))) == 0) {
            return v2;
        }
        sub_144fa06a0(((struct s_1401013c0_1 *)(v16)), &local_48);
        v17 = *(uint128_t *)(a1->f0x10_64 + 112);
        local_68 = local_48;
        local_58 = v17;
        if ((uint8_t)sub_1417f8860(&local_58, &local_68, 2.5f) != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_143b847e0(uint8_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1 & 1) != 0) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144dd0a60(a2) != 0), 0)) {
        return v1;
    }
    v2 = ((uint64_t)(sub_144db7a10(a2)));
    if (v2 == 0) {
        v1 = 0;
    } else {
        v3 = (void *)(v2 + 784);
        if ((uint8_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(v3)), 0, 2500, 0) == 0) {
            if ((uint8_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(v3)), 1, 2500, 0) == 0) {
                if ((uint8_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(v3)), 2, 2500, 0) == 0) {
                    return sub_144dd0c40(((struct s_144dd0c40_0 *)(v3)), 3, 2500, 0);
                }
            }
        }
    }
    return v1;
}

void sub_143b84890(struct s_143b84890_0 *a1)
{
    uint32_t v1, v3, v4, v16, v17, v18, v22, v30, v36, v37;
    struct s_143b84890_32 *v2;
    void *v5, *v8, *v10, *v19, *v20;
    uint64_t v6, v14, v15, v33, v38;
    struct s_143b84890_33 *v7;
    struct s_143b84890_34 *v9;
    struct s_143b84890_35 *v11;
    int32_t v12;
    struct s_143b84890_36 *v13;
    struct s_143b84890_37 *v21;
    uint128_t v23, v24, v25;
    struct s_143b84890_38 *v26;
    struct s_14534beb0_0 *v27;
    struct s_141dffa20_3 *v28;
    struct s_14534beb0_0 *v29;
    uint8_t v31, v32;
    struct s_141dffa20_2 *v34;
    struct s_143b84890_39 *v35;
    uint64_t local_d0;
    uint8_t local_c4[12];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x8_32;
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
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    local_d0 = (uint64_t)a1;
    v7 = (struct s_143b84890_33 *)a1->f0x0_64;
    v8 = ((char *)(v5)) + v6;
    v9 = (struct s_143b84890_34 *)sub_140d12720(*(uint32_u *)(((char *)(v8)) + 156));
    if (v9 != NULL) {
        if ((v7->f0x83e_8 & 4) != 0) {
            v10 = (void *)sub_144f81f90(v9->f0x128_32);
            if (v10 != NULL) {
                *(ptr_u *)&local_c4[4] = v9;
                sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
                v11 = (struct s_143b84890_35 *)sub_140a66d80(v10, v8);
                if (v11 != NULL) {
                    v12 = v11->f0x61e8_32;
                    if (v12 >= 1) {
                        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v14 = ((int64_t)v12 << 3) + ((int64_t)v12 << 4);
                        v15 = 0;
                        do {
                            v16 = *(uint32_u *)(((char *)((void *)v11)) + v15 + 0x6180);
                            if (v16 == 0x1ffff) goto continue_b19;
                            v17 = v16 & 0x1ffff;
                            v18 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v17 << 2));
                            if ((~v18 & v13->f0x30_32) != 0) goto continue_b19;
                            if ((v18 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_b19;
                            v19 = (void *)v13->f0x0_64;
                            if (v19 == NULL) goto continue_b19;
                            v20 = ((char *)(v19)) + v17 * v13->f0x8_32;
                            if (v20 == v8) goto continue_b19;
                            v21 = (struct s_143b84890_37 *)sub_144ef6110(*(uint32_u *)(((char *)(v20)) + 156));
                            if (v21 == NULL) goto continue_b19;
                            sub_1403df4b0(local_c4, v21->f0xe8_32);
                            v22 = *(uint32_u *)local_c4;
                            if ((uint8_t)sub_140006170(v22) == 0) goto continue_b19;
                            if (as_f32((uint32_t)sub_140a66a10(v22)) > 7.0f) goto continue_b19;
                            local_a8 = *(uint128_t *)(((char *)(v8)) + 112);
                            sub_144dc3790(&local_a8, &local_88);
                            local_b8 = *(uint128_t *)(((char *)(v20)) + 112);
                            sub_144dc3790(&local_b8, &local_98);
                            v23 = v_fsub32x4(local_88, local_98);
                            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 225.0f)) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
                                return;
                            }
                        continue_b19:
                            v15 = v15 + 24;
                        } while (v14 != v15);
                    }
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
                v9 = ((struct s_140080b90_33 *)(*(ptr_u *)&local_c4[4]));
            }
        }
    }
    v26 = (struct s_143b84890_38 *)local_d0;
    if (v26->f0x14_8 != 1) {
        v27 = (struct s_14534beb0_0 *)v7->f0x3e0_64;
        if (v27 == NULL) {
            v28 = NULL;
        } else {
            v28 = (struct s_141dffa20_3 *)sub_14534beb0(v27);
            v26 = (struct s_143b84890_38 *)local_d0;
        }
    } else {
        v29 = (struct s_14534beb0_0 *)v7->f0x3c0_64;
        if (v29 == NULL) {
            v28 = NULL;
        } else {
            v28 = (struct s_141dffa20_3 *)sub_1401eddf0(v29);
            v26 = (struct s_143b84890_38 *)local_d0;
        }
    }
    v30 = v26->f0xc_32;
    v31 = v26->f0x16_8;
    v32 = v26->f0x15_8;
    v33 = (uint64_t)v30 & 0x1ffff;
    if (__builtin_expect(!!(v33 == 0x1ffff), 0)) {
        v34 = NULL;
    } else {
        v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
        if (v35 == NULL) {
            v34 = NULL;
        } else {
            v36 = v35->f0x30_32;
            v37 = *(uint32_u *)(v35->f0x28_64 + (v33 << 2));
            v34 = (struct s_141dffa20_2 *)((((v30 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v36) ^ v36)) == 0 ? v35->f0x8_32 * (uint32_t)v33 + v35->f0x0_64 : 0);
        }
    }
    v38 = sub_141dffa20(v7, ((char *)((void *)v26)) + 16, v34, v28, 0, 0, v32, v31);
    if (v9 != NULL && (uint8_t)v38 != 0 && (v7->f0x83e_8 & 4) != 0) {
        sub_140481530(((char *)((void *)v9)) + 232);
    }
    return;
}

void sub_143b84c20(struct s_143b84c20_0 *a1, struct s_143b84c20_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_64 = a2->f0xc_64;
        a1->f0x13_32 = a2->f0x13_32;
    }
    return;
}

struct s_143b84c40_0 *sub_143b84c40(struct s_143b84c40_0 *a1, struct s_143b84c40_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_143b84c40_32 *v3;
    uint8_t local_28[8];

    a1->f0x8_64 = 0x200000001;
    if ((uint8_t)sub_145311e80(a2) == 0) {
        return a1;
    }
    if ((a2->f0x10_8 & 0x7f) == 0) {
        v1 = a2->f0x28_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                v6 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
                a1->f0x0_64 = v6;
                return a1;
            }
        }
        v6 = 0;
    } else {
        sub_144fa06a0(a2, local_28);
        v6 = (int32_t)f32_to_i32_trunc(0.1f * *(float_u *)&local_28[4]) + ((uint64_t)f32_to_i32_trunc(0.1f * *(float_u *)local_28) << 32);
    }
    a1->f0x0_64 = v6;
    return a1;
}

void sub_143b84d20(void *a1, uint32_t a2, void *a3, struct s_143b84d20_3 *a4)
{
    uint32_t v1, v8, v9, v10;
    struct s_144ffa120_0 *v2;
    struct s_143b84d20_32 *v3;
    struct s_143b84d20_33 *v4;
    struct s_14534beb0_0 *v5;
    uint64_t v6, v7;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;

    if (a4 == NULL) {
        return;
    }
    v1 = a4->f0x9c_32;
    v2 = (struct s_144ffa120_0 *)sub_144f20050(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143b84d20_32 *)sub_144da10f0(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143b84d20_33 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 442);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14534beb0_0 *)v4->f0x3c0_64;
    if (v5 != NULL) {
        v6 = ((uint64_t)(sub_1401eddf0(v5)));
        if (v6 != 0) {
            v7 = ((uint64_t)(sub_144ffa120(v2, ((void *)(v6)))));
            if (v7 != 0) {
                v8 = *(uint32_u *)&g_149298aa0;
                local_5c = *(uint32_u *)&g_149298a9c;
                local_60 = v8;
                sub_143b84e40(v4, &local_5c, &local_60);
                v9 = local_60;
                v10 = local_5c;
                local_58 = *(uint128_t *)(v7 + 16);
                sub_143b84ed0(a1, a2, a3, a4, ((uint64_t)(&local_58)), v10, v9);
            }
        }
    }
    return;
}

void sub_143b84e40(struct s_143b84e40_0 *a1, void *a2, void *a3)
{
    struct s_14534beb0_0 *v1;
    struct s_1457c5aa0_1 *v2;
    struct s_14534beb0_0 *v3;
    uint64_t v4;
    float v5;

    v1 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
    if (v1 != NULL) {
        v2 = (struct s_1457c5aa0_1 *)sub_14534beb0(v1);
    } else {
        v2 = NULL;
    }
    v3 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
    if (v3 != NULL) {
        v4 = ((uint64_t)(sub_1401eddf0(v3)));
    } else {
        v4 = 0;
    }
    if ((uint8_t)sub_1457c5aa0(((void *)(v4)), v2) == 0) {
        if ((a1->f0x821_8 & 1) != 0) {
            return;
        }
        v5 = 0.75f;
    } else {
        v5 = 0.5f;
    }
    *(float_u *)a2 = v5 * *(float_u *)a2;
    *(float_u *)a3 = *(float_u *)a3 * 0.75f;
    return;
}

void sub_143b84ed0(void *a1, int32_t a2, void *a3, struct s_143b84ed0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v6, v7;
    struct s_143b84ed0_32 *v2;
    struct s_144ef62d0_0 *v3;
    int32_t v4;
    void *v5, *v8;
    uint128_t local_48;

    if (__builtin_expect(!!(*(int32_u *)a3 >= a2), 1)) {
        return;
    }
    v1 = a4->f0x9c_32;
    if ((uint8_t)sub_145767c30(v1) != 0) {
        return;
    }
    v2 = (struct s_143b84ed0_32 *)sub_144ef6110(v1);
    v3 = (struct s_144ef62d0_0 *)sub_144e59150(v1);
    if ((uint8_t)sub_144ef62d0(v3, 0) == 0) {
        if (v2 != NULL) {
            if (sub_144f81f90(v2->f0x128_32) != 0) {
                return;
            }
        }
        v4 = *(uint32_u *)a3;
        v5 = (void *)a5;
        v6 = a6;
        v7 = a7;
        *(uint32_u *)a3 = v4 + 1;
        v8 = ((char *)(a1)) + (int64_t)v4 * 96;
        local_48 = *(uint128_t *)v5;
        sub_1414cab20(((struct s_1414cab20_0 *)(v8)), &local_48, v6, 25.0f, 0x40a00000);
        *(uint32_u *)(((char *)(v8)) + 60) = v7;
    }
    return;
}

void sub_143b84fb0(struct class_14652e0f0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_143b84fb0_32 *v2;
    uint8_t local_30[12];
    uint8_t local_20[32];

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = v1;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_143b850b0;
    *(ptr_u *)&local_20[16] = (void *)sub_1423b0af0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_143b85030(struct s_143b85030_0 *a1)
{
    struct s_143b85030_32 *v1;
    struct s_143b85030_33 *v2;
    uint8_t local_118[264];

    v1 = (struct s_143b85030_32 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
    if (v1 != NULL) {
        v2 = (struct s_143b85030_33 *)sub_1409cc960(((struct class_146628a10 *)(v1->f0x1e0_64)), ((void *)(v1->f0x3f0_64)));
        if (v2 == NULL || v2->f0x290_32 != 5) {
            sub_140d92eb0(((struct s_140c13470_0 *)(local_118)), 5, 12);
            sub_140d93a80(a1, ((struct s_140d93a80_1 *)(local_118)));
        }
    }
    return;
}

void sub_143b850b0(struct s_143b850b0_0 *a1)
{
    uint32_t v1, v3, v4, v12, v15, v16, v18;
    struct s_143b850b0_32 *v2;
    void *v5, *v7, *v11;
    uint64_t v6, v10;
    struct s_143b850b0_33 *v8;
    struct s_143b850b0_34 *v9;
    struct s_143b850b0_36 *v13;
    struct s_143b850b0_35 *v14;
    struct s_143b850b0_37 *v17;
    uint128_t v19, v20, v21;
    struct s_141dffa20_0 *v22;
    uint8_t local_c4[12];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x8_32;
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
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x0_64;
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v8 = (struct s_143b850b0_33 *)sub_140d12720(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_143b850b0_34 *)sub_144f81f90(v8->f0x128_32);
    if (v9 == NULL) {
        return;
    }
    *(uint64_u *)&local_c4[4] = v6;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    if (v9->f0x199bc_8 != 0) {
        v10 = 0;
        v11 = ((char *)((void *)v9)) + 160;
        do {
            if (v10 > 41) goto continue_b20;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
            v12 = *(uint32_u *)v11;
            if (v12 == 0x1ffff) {
                v13 = NULL;
            } else {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v15 = v12 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) != 0) {
                    v13 = NULL;
                } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                    v13 = NULL;
                } else {
                    v13 = (struct s_143b850b0_36 *)(v15 * v14->f0x8_32 + v14->f0x0_64);
                }
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
            if (v13 == NULL || v13 == v7) goto continue_b20;
            v17 = (struct s_143b850b0_37 *)sub_144ef6110(v13->f0x9c_32);
            if (v17 == NULL) goto continue_b20;
            sub_1403df4b0(local_c4, v17->f0xec_32);
            v18 = *(uint32_u *)local_c4;
            if ((uint8_t)sub_140006170(v18) == 0) goto continue_b20;
            if (as_f32((uint32_t)sub_140a66a10(v18)) > 4.0f) goto continue_b20;
            local_98 = *(uint128_t *)(((char *)(v7)) + 112);
            sub_144dc3790(&local_98, local_b8);
            local_a8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
            sub_144dc3790(&local_a8, &local_88);
            v19 = v_fsub32x4(*(uint128_t *)local_b8, local_88);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 225.0f)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
                return;
            }
        continue_b20:
            v10 = v10 + 1;
            v11 = ((char *)(v11)) + 24;
        } while (v10 < v9->f0x199bc_8);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    v22 = ((struct class_14652e0f0 *)(*(ptr_u *)&local_c4[4]));
    *(uint32_u *)local_b8 = 0x437f5afd;
    if ((uint8_t)sub_141dffa20(v22, local_b8, 0, 0, 0, 0, 1, 0) != 0) {
        sub_140481530(((char *)((void *)v8)) + 236);
    }
    return;
}

void *sub_143b85380(struct s_143b85380_0 *a1)
{
    uint64_t v1, v7, v22;
    struct s_143b85380_32 *v2;
    struct s_143b85380_33 *v3;
    uint32_t v4, v5, v8, v10, v12, v19, v20, v23, v25, v27;
    bool v6, v9, v14, v18, v21, v24, v29, v33;
    int64_t v11, v13, v15, v16, v17, v26, v28, v30, v31, v32;
    void *v34, *v35;
    uint64_t local_48;

    v1 = a1->f0x820_64;
    if ((~(uint32_t)v1 & 0x60000000) != 0) {
        a1->f0x820_64 = v1 | 0x60000000;
    }
    v2 = (struct s_143b85380_32 *)a1->f0x10_64;
    v3 = (struct s_143b85380_33 *)sub_1452c44c0(v2);
    if (v3 != NULL) {
        v4 = v3->f0x4088_32;
        for (;;) {
            if ((v4 & 0x10000ff) == 0) {
                v5 = atomic_cas32((uint64_t)&v3->f0x4088_32, v4, v4 | 0x1000000);
                v6 = v4 == v5;
                if (v4 == v5) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)&v3->f0x4088_32, v4, v4 + 0x10000);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)v3->f0x4098_64 >> 7) & 0xffffff;
                v11 = v3->f0x4098_64;
                v12 = v10;
                while (v12 != 0) {
                    if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                        pause();
                        v11 = v3->f0x4098_64;
                    } else {
                        v13 = atomic_cas64((uint64_t)&v3->f0x4098_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v14 = v11 == v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b19;
                        v11 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = v3->f0x4098_64;
                do {
                    local_48 = v16;
                    for (; v16 <= 4294967295; v16 = local_48) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v3)) + 0x4098, 1, &local_48) != 0) goto L_b19;
                    }
                    v17 = atomic_cas64((uint64_t)&v3->f0x4098_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (local_48 != (uint64_t)v16);
            L_b19:
                v4 = v7;
            }
        }
        sub_140438010(v3->f0x13d0_32, ((void *)(v3->f0x13e0_64)), 0x1827e060);
        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v3)) + 0x4088)));
        v19 = v3->f0x4088_32;
        for (;;) {
            if ((v19 & 0x10000ff) == 0) {
                v20 = atomic_cas32((uint64_t)&v3->f0x4088_32, v19, v19 | 0x1000000);
                v21 = v19 == v20;
                if (v19 == v20) break;
                v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
            } else {
                v22 = v19;
                v23 = atomic_cas32((uint64_t)&v3->f0x4088_32, v19, v19 + 0x10000);
                v24 = v19 == v23;
                if (v19 != v23) {
                    v19 = v24 ? v22 : (uint64_t)v23;
                    continue;
                }
                v25 = ((uint32_t)v3->f0x4098_64 >> 7) & 0xffffff;
                v26 = v3->f0x4098_64;
                v27 = v25;
                while (v27 != 0) {
                    if (__builtin_expect(!!(v26 < 4294967296), 0)) {
                        pause();
                        v26 = v3->f0x4098_64;
                    } else {
                        v28 = atomic_cas64((uint64_t)&v3->f0x4098_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                        v29 = v26 == v28;
                        v30 = v29 ? v26 : v28;
                        if (v26 == v30) goto L_b35;
                        v26 = v30;
                    }
                    v27 = v27 - 1;
                }
                v31 = v3->f0x4098_64;
                do {
                    local_48 = v31;
                    for (; v31 <= 4294967295; v31 = local_48) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v3)) + 0x4098, 1, &local_48) != 0) goto L_b35;
                    }
                    v32 = atomic_cas64((uint64_t)&v3->f0x4098_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                    v33 = v31 == v32;
                    v31 = v33 ? v31 : v32;
                } while (local_48 != (uint64_t)v31);
            L_b35:
                v19 = v22;
            }
        }
        sub_140438010(v3->f0x13d0_32, ((void *)(v3->f0x13e0_64)), 0xe3e1de96);
        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v3)) + 0x4088)));
    }
    v34 = (void *)sub_144d9f7c0(v2->f0x9c_32);
    if (v34 == NULL) {
        return v34;
    }
    v35 = ((char *)(v34)) + 8144;
    sub_1416075d0(v35, ((void *)(&g_14652f300)), 1);
    return ((void *)(sub_1416075d0(v35, ((void *)(&g_14652f304)), 1)));
}

uint64_t sub_143b855f0(struct s_143b855f0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x820_64;
    if ((v1 >> 29) & 1) {
        v1 = v1 & 0xffffffffdfffffff;
        a1->f0x820_64 = v1;
    }
    return v1;
}

uint64_t sub_143b85610(struct s_143b85610_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x820_64;
    if ((v1 >> 28) & 1) {
        v1 = v1 & 0xffffffffefffffff;
        a1->f0x820_64 = v1;
    }
    return v1;
}

void sub_143b85630(struct class_14652e0f0 *a1)
{
    uint32_t v1, v7, v9, v12;
    struct s_143b85630_32 *v2;
    struct s_140264ac0_0 *v3;
    struct s_143c932f0_0 *v4;
    uint64_t v5, v6, v8, v10, v13;
    void *v11;
    uint8_t local_4b[1];
    uint8_t local_4a;
    uint8_t local_49;
    uint128_t local_48;

    v1 = a1->f0x898_32;
    if (v1 != 6) {
        v2 = (struct s_143b85630_32 *)a1->f0x10_64;
        v3 = (struct s_140264ac0_0 *)sub_1452c44c0(v2);
        if (v3 != NULL) {
            if (__builtin_expect(!!(v1 - 4 > 0xfffffffd), 1)) {
                if (v1 != 2) {
                    v4 = (struct s_143c932f0_0 *)sub_144d9f7c0(v2->f0x9c_32);
                    if (v4 != NULL) {
                        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 1456);
                        sub_143c932f0(v4, ((struct s_1400044d0_16 *)(&local_48)));
                    }
                    sub_140437e10(((struct s_140437e10_0 *)(v3)), 0xf1480700, 0);
                    goto L_b15;
                }
                sub_140437e10(((struct s_140437e10_0 *)(v3)), 0xd8ee3ea1, 0);
                v5 = (uint64_t)local_4b;
                v6 = 0xd8ee3ea1;
            } else {
                v7 = v1 - 1;
                if (v7 > 6) {
                    v8 = 0;
                } else {
                    v8 = *(uint64_u *)(g_14652ff78 + ((uint64_t)v7 << 3));
                }
                sub_140437e10(((struct s_140437e10_0 *)(v3)), v8, 0);
                v5 = (uint64_t)local_4b;
                v6 = 0xeaf5215;
            }
            *(uint8_t *)v5 = 1;
            sub_140264ac0(v3, v6, ((void *)(v5)), 0x8000);
        L_b15:
            local_49 = 255;
            sub_1409e5a90(v3, 0x92a5b9c0, ((uint64_t)(sub_143b85380)), a1, ((uint64_t)(&local_49)));
            local_4a = 255;
            sub_1409e5a90(v3, 0xd07d1170, ((uint64_t)(sub_143b855f0)), a1, ((uint64_t)(&local_4a)));
            v9 = (uint32_t)sub_144fd53c0();
            if (a1->f0x788_32 != v9) {
                a1->f0x788_32 = v9;
            }
        }
        v10 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
        if (v10 != 0) {
            v11 = (void *)(v10 + 8144);
            sub_140bd3520(((struct s_140030170_0 *)(v11)));
            sub_1402651e0(((struct s_140030170_0 *)(v11)));
            sub_140a00ca0(((struct s_140030170_0 *)(v11)));
            sub_140a00d80(((struct s_140030170_0 *)(v11)), 0);
            sub_1409e5b40(v11, ((uint64_t)(sub_143b85610)), a1);
        }
    } else {
        v12 = (uint32_t)sub_144fd53c0();
        if (a1->f0x788_32 != v12) {
            a1->f0x788_32 = v12;
        }
    }
    v13 = a1->f0x820_64;
    if ((~(uint32_t)v13 & 0x18000000) != 0) {
        a1->f0x820_64 = v13 | 0x18000000;
    }
    return;
}

void sub_143b85810(struct s_143b85810_0 *a1)
{
    struct s_1424d1da0_0 *v1;

    v1 = (struct s_1424d1da0_0 *)sub_14154dce0(*(uint32_u *)(a1->f0x10_64 + 296));
    if (v1 == NULL) {
        return;
    }
    sub_1424d1da0(v1, ((struct s_14003d350_38 *)(a1->f0x0_64)), ((struct s_14003d350_38 *)(a1->f0x8_64))); return;
}

void sub_143b85850(struct s_143b85850_0 *a1, void *a2, void *a3)
{
    struct class_14652f690 *v1;
    uint64_t v2;
    struct s_143b85850_32 *v3;
    struct s_143b85850_33 *v4;
    uint32_t v5, v8, v9, v12;
    uint8_t v6, v10;
    struct s_143b85850_34 *v7;
    struct s_143b85850_35 *v11;

    v1 = (struct class_14652f690 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = ((struct s_14003d350_38 *)(*(ptr_u *)a3));
        v4 = ((struct s_14003d350_38 *)(*(ptr_u *)a2));
        ((struct class_14620ae90 *)((struct class_14620ae90 *)v1))->ctor();
        v1->vt = ((struct class_14652f690_vtbl *)((void *)&g_14652f690));
        v1->f0xb8_32 = 0x1ffff;
        if (v4 == NULL) {
            v5 = 0x1ffff;
        } else {
            v6 = v4->f0x30_8;
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
            v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
        }
        v1->f0xb8_32 = v5;
        v1->f0xbc_32 = 0x1ffff;
        if (v3 == NULL) {
            v9 = 0x1ffff;
        } else {
            v10 = v3->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
        v1->f0xbc_32 = v9;
        v1->f0x10_32 = 368;
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

struct class_14652f690 *class_14652f690::vf140()
{
    struct class_14652f690 *v1;
    uint32_t v2, v6, v7, v8, v12, v13, v14, v17, v18, v21;
    uint64_t v3, v9;
    struct s_143b85970_33 *v4;
    struct s_143b85970_32 *v5;
    struct s_143b85970_35 *v10;
    struct s_143b85970_34 *v11;
    uint8_t v15, v19;
    struct s_143b85970_36 *v16;
    struct s_143b85970_37 *v20;

    v1 = (struct class_14652f690 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xbc_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_143b85970_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0xb8_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            if (((v12 >> 17) & 0x3ff) != v8 >> 22) {
                v10 = NULL;
            } else {
                v13 = v11->f0x30_32;
                if ((v12 & v13) != v13) {
                    v10 = NULL;
                } else {
                    v10 = (struct s_143b85970_35 *)((uint32_t)v9 * v11->f0x8_32 + v11->f0x0_64);
                }
            }
        }
    }
    ((struct class_14620ae90 *)((struct class_14620ae90 *)v1))->ctor();
    v1->vt = ((struct class_14652f690_vtbl *)((void *)&g_14652f690));
    v1->f0xb8_32 = 0x1ffff;
    if (v10 == NULL) {
        v14 = 0x1ffff;
    } else {
        v15 = v10->f0x30_8;
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
        v17 = (uint32_t)(((uint64_t)v10 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v14 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xb8_32 = v14;
    v1->f0xbc_32 = 0x1ffff;
    if (v4 == NULL) {
        v18 = 0x1ffff;
    } else {
        v19 = v4->f0x30_8;
        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
        v21 = (uint32_t)(((uint64_t)v4 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        v18 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xbc_32 = v18;
    v1->f0x10_32 = 368;
    return v1;
}

struct s_143b85b40_0 *sub_143b85b40(struct s_143b85b40_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            return ((struct s_1401ca7b0_38 *)(VCALL(v1, 11)(v1, v2, a1->f0x10_64)));
        }
    }
    return a1;
}

struct s_143b85b70_0 *sub_143b85b70(struct s_143b85b70_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            return ((struct s_1401ca7b0_38 *)(VCALL(v1, 10)(v1, v2, a1->f0x10_64)));
        }
    }
    return a1;
}

int32_t sub_143b85ba0(struct class_14652e0f0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_143b85ba0_33 *v2;
    struct s_143b85ba0_34 *v3;
    struct s_143b85ba0_35 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x68_32 == 0) {
        return v1;
    }
    if (a1->f0x20_64 == 0) {
        return v1;
    }
    if ((a1->f0x83c_8 & 2) == 0) {
        return 0;
    }
    v2 = (struct s_143b85ba0_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        v3 = (struct s_143b85ba0_34 *)sub_144fe39f0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_143b85ba0_35 *)sub_1451a56d0(((struct class_146628a10 *)(v3->f0x78_64)));
            if (v4 != NULL && (v4->f0xd0_32 & 0x7ff) == 506) {
                return v1;
            }
        }
    }
    return 0;
}

struct s_14589cde0_0 *sub_143b85c10(struct s_143b85c10_0 *a1)
{
    struct s_14589cde0_0 *v1;

    v1 = (struct s_14589cde0_0 *)sub_144eb34d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((struct s_143119910_33 *)(sub_14589cde0(v1, 1)));
    }
    return v1;
}

struct s_143b85c40_16 *sub_143b85c40(void *a1)
{
    struct s_143b85c40_16 *v1;
    uint32_t v2;

    v1 = (struct s_143b85c40_16 *)sub_144f855e0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    v2 = atomic_or32((uint64_t)&v1->f0x14_32, 1);
    return v1;
}

int8_t sub_143b85c60(struct class_14652e0f0 *a1)
{
    struct s_143b85c60_32 *v1;
    struct s_14529f360_0 *v2;
    bool v3;
    uint64_t v4, v7, v10;
    struct s_143b85c60_34 *v5;
    int32_t v6;
    struct s_143b85c60_35 *v8;
    struct s_143b85c60_36 *v9;

    v1 = (struct s_143b85c60_32 *)sub_14151de50(a1);
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    v3 = (uint8_t)sub_1451565c0(a1->f0x950_32, a1->f0x968_32) == 0;
    if (__builtin_expect(!!(!v3 && v2 != NULL), 0)) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2320))) != 0) goto L_143b85d4a;
    }
    if (!v3 || (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0)) {
        if ((a1->f0x822_8 & 0x20) != 0) {
            sub_1419dbd80(a1);
            return 1;
        }
        if (v1 == NULL) {
            if (!(a1->f0xd4_f32 > 1.0f)) {
                return 0;
            }
            if (5.0f > a1->f0xd8_f32) {
                v4 = 0;
                sub_1419de4b0(a1, v4);
                return 1;
            }
            a1->f0x9c8_32 = 12;
        } else {
            v5 = (struct s_143b85c60_34 *)sub_144da10f0(v1->f0x9c_32);
            if (v5 != NULL && (v5->f0x3c7_8 & 4) != 0) {
                v6 = v5->f0x3b8_32;
                if (v6 >= 1) {
                    v7 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v7 << 2) + 850) << 16 == 0x1ba0000) break;
                        v7 = v7 + 1;
                        if ((uint64_t)v6 == v7) goto L_b25;
                    }
                    if (sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 442) != 0) goto L_b30;
                }
            }
        L_b25:
            v8 = (struct s_143b85c60_35 *)a1->f0x440_64;
            if (v8 != NULL) {
                v9 = (struct s_143b85c60_36 *)sub_144ed0b20(v8->f0xc_32);
                if (v9 != NULL && (v9->f0x215_8 & 2) != 0 && (int32_t)v9->f0x208_32 <= 2) {
                    a1->f0x9c8_32 = 14;
                    v4 = 18;
                    sub_1419de4b0(a1, v4);
                    return 1;
                }
            }
        L_b30:
            if ((uint8_t)sub_143b845d0(a1) == 0) {
                if ((a1->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
                    return 0;
                }
                if ((uint8_t)sub_143b85e80(a1) == 0) {
                    return 0;
                }
                v10 = a1->f0x820_64;
                if ((v10 >> 12) & 1) {
                    sub_1419dbd80(a1);
                    return 1;
                }
                a1->f0x820_64 = v10 | 0x1000;
                sub_1419dbd80(a1);
                return 1;
            }
            a1->f0x9c8_32 = 13;
        }
        v4 = 18;
        sub_1419de4b0(a1, v4);
        return 1;
    }
L_143b85d4a:
    if (v1 == NULL || (a1->f0xd0_32 & 0x1fc0000) == 0x180000) {
        sub_1419dbd80(a1);
        return 1;
    }
    v4 = 6;
    sub_1419de4b0(a1, v4);
    return 1;
}

int8_t sub_143b85e80(struct class_14652e0f0 *a1)
{
    uint64_t v1, v5;
    struct s_143b85e80_32 *v2;
    float v3;
    uint128_t v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x822_8 & 0x20) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1419dca10(a1) == 0), 1)) {
            v1 = ((uint64_t)(sub_14151de50(a1)));
            if (v1 != 0) {
                v2 = (struct s_143b85e80_32 *)a1->f0x10_64;
                v3 = *(float_u *)(g_1492989f8 + ((uint32_t)(sub_144dd7510(v2->f0x9c_32) != 0) << 5)) + 5.0f;
                local_48 = *(uint128_t *)(v1 + 112);
                sub_144dc3790(&local_48, &local_38);
                v4 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                local_68 = local_38;
                local_58 = v4;
                v5 = sub_1417f8860(&local_58, &local_68, v3);
                return (uint8_t)v5 ^ 1;
            }
        }
    }
    return 0;
}

int32_t sub_143b85f40(struct s_143b85f40_0 *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1452cd0d0_0 *v2;

    if ((uint8_t)sub_145268800(a1) != 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (a2 == NULL) {
            return v1;
        }
        v2 = (struct s_1452cd0d0_0 *)sub_145311f50(a1->f0x9c_32);
        if (v2 != NULL) {
            if (((uint64_t)(sub_1452cd0d0(v2))) == (uint64_t)a2) {
                return v1;
            }
        }
    }
    return 0;
}

int8_t sub_143b85f90(void *a1)
{
    return *(uint64_u *)&g_149298908 == (uint64_t)a1;
}

void sub_143b85fa0(void *a1)
{
    uint64_t v1;

    v1 = atomic_cas64((uint64_t)&g_149298908, 0, (uint64_t)a1);
    return;
}

int32_t sub_143b85fb0(struct class_14652e0f0 *a1)
{
    struct s_143b85fb0_32 *v1;
    uint8_t v2, v13;
    uint64_t v3, v22, v23, v27;
    uint32_t v4, v9, v10, v14, v21, v24;
    struct s_143b85fb0_33 *v5;
    struct s_143b85fb0_34 *v6;
    struct s_143b85fb0_35 *v7;
    struct s_143b85fb0_36 *v8;
    int32_t v11;
    void *v12, *v28;
    struct s_143b85fb0_37 *v15;
    struct s_14126a770_1 *v16;
    struct s_143b85fb0_38 *v17;
    uint128_t v18, v20;
    struct s_143b85fb0_39 *v19;
    struct s_143b85fb0_40 *v25;
    struct s_143b85fb0_41 *v26;
    uint8_t local_228[305];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = (struct s_143b85fb0_32 *)a1->f0x10_64;
    v2 = a1->f0x83c_32;
    if ((v2 & 1) == 0) {
        if ((a1->f0x820_32 & 0x8004) == 0x8000) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            sub_14139f5f0(a1, v1, 0, 0, 0);
            v3 = a1->f0x820_64;
            v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            if ((int16_t)v3 > -1) {
                return v4;
            }
            a1->f0x820_64 = v3 & 0xffffffffffff7fff;
            return v4;
        }
    }
    v5 = (struct s_143b85fb0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_14501bf10(v5) == 0) {
        return 0;
    }
    v6 = (struct s_143b85fb0_34 *)v5->f0x898_64;
    if (((v6 == NULL) | ((v5->f0x10_8 & 0x20) == 0)) != 0) {
        return 0;
    }
    v7 = (struct s_143b85fb0_35 *)sub_144fe39f0(v6->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_143b85fb0_36 *)sub_1451a56d0(((struct class_146628a10 *)(v7->f0x78_64)));
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0xd0_32;
    v10 = a1->f0x838_32;
    v11 = v9 << 21;
    if ((uint8_t)(v11 != 1004535808) == (uint8_t)((v10 >> 20) & 1)) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    if (!((v11 != 1061158912) ^ ((v10 & 0xc0000) != 0))) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    if (!(((v9 & 0x7ff) == 462) ^ ((v10 & 0x1c0000) != 0))) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v12 = ((char *)((void *)a1)) + 1136;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v12))) == 0), 0)) {
        v13 = 0;
    } else {
        v14 = v11 >> 21;
        if (v14 == 462) {
            if ((v2 & 0x10) != 0) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(v12)), &local_88);
                local_c8 = local_88;
                if ((uint8_t)sub_144a191a0(((struct s_142b49b50_0 *)(v8)), &local_c8) != 0) goto L_b25;
                sub_144fa06a0(((struct s_1401013c0_1 *)(v12)), local_98);
                sub_144a0ad50(((struct s_144a0ad50_0 *)(v8)), local_98);
                goto L_b25;
            }
        } else if (v14 == 506) {
            *(uint32_u *)&local_228[40] = 0;
            *(v256_u *)&local_228[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_228 = (void *)&g_146714218;
            *(uint128_t *)&local_228[48] = 0;
            *(uint32_u *)&local_228[64] = 0x104083;
            *(uint128_u *)&local_228[72] = 0;
            *(uint32_u *)&local_228[88] = 0;
            *(uint64_u *)&local_228[92] = 0xbf800000;
            *(uint8_t *)&local_228[100] = 0;
            *(v256_u *)&local_228[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_228[129] = v256(0, 0, 0, 0);
            *(uint128_u *)&local_228[168] = 0;
            *(uint8_t *)&local_228[184] = 0;
            *(uint128_t *)&local_228[192] = 0;
            *(uint32_u *)&local_228[208] = 0;
            *(uint64_u *)&local_228[212] = 0x42700000;
            *(uint8_t *)&local_228[220] = 0;
            *(uint128_t *)&local_228[224] = 0;
            *(uint32_u *)&local_228[244] = 0;
            *(v256_u *)&local_228[273] = v256(0, 0, 0, 0);
            *(v256_u *)&local_228[256] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_228[92] = 0x40800000;
            *(uint32_u *)&local_228[212] = 0x42700000;
            *(uint32_u *)&local_228[240] = 0x1ffff;
            local_e8 = 0;
            local_d8 = 0;
            if ((uint8_t)sub_144fdb1a0(&local_d8, &local_e8) == 0) {
                *(uint32_u *)&local_228[244] = 0;
            }
            *(uint128_t *)&local_228[272] = 0;
            *(uint128_t *)&local_228[128] = 0;
            sub_144fa06a0(((struct s_1401013c0_1 *)(v12)), local_68);
            sub_1452fe1a0(local_228, local_68);
            v15 = (struct s_143b85fb0_37 *)a1->f0x3c0_64;
            if (v15 == NULL) {
                v16 = NULL;
            } else {
                v17 = (struct s_143b85fb0_38 *)sub_144ed0b20(v15->f0xc_32);
                if (v17 == NULL) {
                    v16 = NULL;
                } else if ((v17->f0x215_8 & 2) == 0 || (int32_t)v17->f0x208_32 > 2) {
                    v16 = NULL;
                } else {
                    v16 = (struct s_14126a770_1 *)((void * (*)(FD_ANYARGS))sub_14534beb0)(v15, 0);
                }
            }
            sub_14126a770(((struct s_140fdecc0_1 *)(local_228)), v16);
            ((void (*)(FD_ANYARGS))sub_1419e16e0)(a1,   &v18);
            *(uint32_u *)&local_228[92] = v18;
            sub_140fdecc0(v8, ((struct s_140fdecc0_1 *)(local_228)));
            sub_144fa06a0(((struct s_1401013c0_1 *)(v12)), &local_78);
            *(uint128_t *)(((char *)((void *)v8)) + 992) = local_78;
            v19 = (struct s_143b85fb0_39 *)sub_14522be80(v6->f0x9c_32);
            if (v19 == NULL) {
                v13 = 0;
                goto L_b32;
            }
            v13 = (int32_t)v19->f0x15f0_32 < 1;
            goto L_b32;
        }
        sub_144fa06a0(((struct s_1401013c0_1 *)(v12)), local_a8);
        sub_1452fe170(v8, local_a8);
    L_b25:
        if ((a1->f0x83c_8 & 0x10) != 0) {
            v8->f0x15c_32 = 0;
            v13 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_1419e16e0)(a1,   &v20);
            v8->f0x15c_32 = v20;
            v13 = 0;
        }
    }
L_b32:
    v21 = v8->f0xd0_32;
    if ((v21 & 0x7ff) != 462) {
        if (v13 == 0) goto L_b45;
    } else if ((v21 & 0x1fc0000) != 0x1c0000) {
        if (v8->f0x2ae_8 != 1) goto L_b45;
        if ((uint8_t)sub_1419dbe30(((struct s_1400016d0_33 *)(a1->f0x10_64)), (uint8_t)a1->f0x838_32) != 0) {
            sub_1419de4b0(a1, 15);
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        v22 = a1->f0x820_64;
        if ((int16_t)v22 < 0) goto L_b45;
        a1->f0x820_64 = v22 | 0x8000;
        goto L_b45;
    }
    v23 = a1->f0x820_64;
    if (!((v23 >> 14) & 1)) {
        if ((uint8_t)sub_14151df10(a1) != 0) {
            a1->f0x820_64 = v23 | 0x4000;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            a1->f0xca_8 = a1->f0xca_8 | 0x10;
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1419dbe30(((struct s_1400016d0_33 *)(a1->f0x10_64)), (uint8_t)a1->f0x838_32) != 0), 1)) {
        sub_1419de4b0(a1, 15);
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    sub_14139f5f0(a1, v1, 0, 0, 0);
L_b45:
    if ((a1->f0x83c_8 & 0x10) != 0) {
        if ((uint8_t)sub_1457d3300(a1, v1->f0x9c_32) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            a1->f0xca_8 = a1->f0xca_8 | 0x10;
            return 0;
        }
    }
    if ((a1->f0x839_8 & 4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v12))) == 0) {
        return 0;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(v12)), local_b8);
    if ((uint8_t)sub_1457c5af0(v6, local_b8) == 0) {
        return 0;
    }
    v24 = v6->f0x9c_32;
    v25 = (struct s_143b85fb0_40 *)sub_144eb34d0(v24);
    if (__builtin_expect(!!(v25 != NULL), 1)) {
        if ((v25->f0x10_8 & 1) != 0) {
            return 0;
        }
        sub_14589cde0(((struct s_143119910_33 *)(v25)), 1);
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1453d0230(v24) != 0), 0)) {
        sub_14589cde0(0, 1);
        return 0;
    }
    v26 = (struct s_143b85fb0_41 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v6, 0x30023, 0, 1, 5);
    if (v26 == NULL) {
        return 0;
    }
    v27 = v26->f0x70_64;
    v28 = (void *)(((uint64_t)v26 + 31) & 0xfffffffffffffff0);
    if (v27 != 0) {
        ((fn_t)v27)(v28);
    }
    if (v28 != NULL) {
        *(ptr_u *)(((char *)(v28)) + 8) = v6;
    }
    v26->f0x60_64 = (uint64_t)sub_143b85c10;
    v26->f0x68_64 = (uint64_t)sub_1408d04c0;
    v26->f0x70_64 = (uint64_t)sub_140004380;
    return 0;
}

uint64_t sub_143b86630(struct class_14652e0f0 *a1, struct s_143b86630_1 *a2)
{
    void *v1, *v30, *v31, *v40, *v41;
    uint32_t v2, v3, v5, v8, v11, v12, v13, v17, v18, v19, v20, v21, v28, v38, v44;
    uint8_t v4;
    uint128_t v6;
    struct s_143b86630_32 *v7;
    struct s_143b86630_33 *v9, *v10, *v42;
    uint64_t v14, v23, v24, v25, v26, v29, v33, v34, v35, v36, v39, v43, v45, v46;
    struct s_14126a770_1 *v15;
    struct s_143b86630_34 *v16;
    struct s_143b86630_35 *v22;
    bool v27, v37;
    struct s_143b86630_36 *v32;
    uint8_t local_340[212];
    uint8_t local_268[305];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[100];

    v1 = ((char *)((void *)a1)) + 1136;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0) {
        return 0;
    }
    *(uint32_u *)&local_268[40] = 0;
    *(v256_u *)&local_268[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_268 = (void *)&g_146714218;
    *(uint128_t *)&local_268[48] = 0;
    *(uint32_u *)&local_268[64] = 0x104083;
    *(uint128_u *)&local_268[72] = 0;
    *(uint32_u *)&local_268[88] = 0;
    *(uint64_u *)&local_268[92] = 0xbf800000;
    *(uint8_t *)&local_268[100] = 0;
    *(v256_u *)&local_268[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_268[168] = 0;
    *(uint8_t *)&local_268[184] = 0;
    *(uint128_t *)&local_268[192] = 0;
    *(uint32_u *)&local_268[208] = 0;
    *(uint64_u *)&local_268[212] = 0x42700000;
    *(uint8_t *)&local_268[220] = 0;
    *(uint128_t *)&local_268[224] = 0;
    *(uint32_u *)&local_268[244] = 0;
    *(v256_u *)&local_268[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_268[92] = 0x40800000;
    *(uint32_u *)&local_268[212] = 0x42700000;
    *(uint32_u *)&local_268[240] = 0x1ffff;
    local_128 = 0;
    local_118 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_118, &local_128) == 0) {
        *(uint32_u *)&local_268[244] = 0;
    }
    *(uint128_t *)&local_268[272] = 0;
    *(uint128_t *)&local_268[128] = 0;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), local_d8);
    sub_1452fe1a0(local_268, local_d8);
    *(uint32_u *)&local_268[212] = a1->f0x634_32;
    v2 = a1->f0x868_32;
    *(uint32_u *)&local_268[64] = v2;
    v3 = a1->f0x83c_32;
    v4 = (uint8_t)v3 & 0x10;
    if (v4 != 0) {
        v5 = v3;
        v6 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1419e16e0)(a1,   &v6);
        v5 = a1->f0x83c_32;
    }
    *(uint32_u *)&local_268[92] = v6;
    if (((v2 & 0x20000) | (v5 & 2)) == 0) {
        *(uint32_u *)&local_268[64] = v2 | 0x20000;
    }
    v7 = (struct s_143b86630_32 *)sub_144fe39f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = a1->f0x838_32;
        if (__builtin_expect(!!((v8 & 0xc0000) == 0), 1)) {
            if (!((v8 >> 20) & 1)) {
                v9 = NULL;
                goto L_b53;
            }
            *(uint64_u *)local_340 = 0;
            v9 = NULL;
            goto L_b43;
        }
        *(uint64_u *)local_340 = 0;
        v9 = NULL;
        v10 = NULL;
    } else {
        v9 = (struct s_143b86630_33 *)sub_1451a56d0(((struct class_146628a10 *)(v7->f0x78_64)));
        v11 = a1->f0x838_32;
        if ((v11 & 0xc0000) == 0) {
            v12 = v11;
            goto L_b37;
        }
        *(uint64_u *)local_340 = 0;
        if (v9 == NULL) {
            v10 = NULL;
        } else if ((v9->f0xd0_32 & 0x7ff) != 506) {
            v10 = v9;
            v9 = NULL;
        } else {
            *(ptr_u *)local_340 = v9;
            v10 = v9;
        }
    }
    v13 = a1->f0x498_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        v15 = NULL;
    } else {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            v15 = NULL;
        } else {
            v17 = v16->f0x30_32;
            v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
            v15 = (struct s_14126a770_1 *)((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0);
        }
    }
    sub_14126a770(((struct s_140fdecc0_1 *)(local_268)), v15);
    v19 = *(uint32_u *)&local_268[64];
    if ((v19 >> 18) & 1) {
        v20 = v19;
    } else {
        v21 = v19 | 0x40000;
        *(uint32_u *)&local_268[64] = v21;
        v20 = v21;
    }
    if (v9 == NULL) {
        v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v23 = v22->f0x20_64;
        for (;;) {
            if ((uint32_t)v23 == 0x1fffe) break;
            v24 = (uint64_t)(uint32_t)v23 << 2;
            v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
            v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
            v27 = v23 == v26;
            if (v23 == v26) {
                v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
                v29 = v22->f0x28_64 + v24;
                *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
                v30 = (void *)v22->f0x0_64;
                if (v30 == NULL) break;
                v31 = ((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23;
                if (__builtin_expect(!!(v22->f0x18_64 != 0), 0)) {
                    sub_14004c030(v22, v31);
                }
                ((struct class_1466a6a90 *)((struct class_1466a6a90 *)v31))->ctor(((struct s_140fdecc0_1 *)(local_268)), 0);
                *(ptr_u *)local_340 = v31;
                sub_141465d40(a2, local_340);
                v9 = ((struct class_1463ca1c0 *)(*(ptr_u *)local_340));
                if (v9 != NULL) goto L_b35;
                v12 = a1->f0x838_32;
                v9 = v10;
                goto L_b37;
            }
            v23 = v27 ? v23 : v26;
        }
        __trap("bp");
    }
    if ((v9->f0x141_8 & 2) != 0) {
        if (!((v20 >> 9) & 1)) {
            *(uint32_u *)&local_268[64] = v20 | 0x200;
        }
        local_e8 = *(uint128_t *)(((char *)((void *)v9)) + 528);
        sub_1452fe1a0(local_268, &local_e8);
        sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_f8);
        *(uint128_t *)(((char *)((void *)v9)) + 992) = local_f8;
        sub_140fdecc0(v9, ((struct s_140fdecc0_1 *)(local_268)));
    }
L_b35:
    sub_14176da20(v9, (uint8_t)((a1->f0x838_32 >> 19) & 1));
    v9->f0x290_32 = v9->f0x290_32 | *(uint32_u *)&g_14a03165c;
    return (uint64_t)v9;
L_b37:
    if (!((v12 >> 20) & 1)) goto L_b53;
    *(uint64_u *)local_340 = 0;
    if (v9 != NULL) {
        if ((v9->f0xd0_32 & 0x7ff) == 479) {
            *(ptr_u *)local_340 = v9;
            sub_140fdecc0(v9, ((struct s_140fdecc0_1 *)(local_268)));
            return *(uint64_u *)local_340;
        }
    }
L_b43:
    v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v33 = v32->f0x20_64;
    for (;;) {
        if ((uint32_t)v33 == 0x1fffe) break;
        v34 = (uint64_t)(uint32_t)v33 << 2;
        v35 = (*(uint32_u *)(v32->f0x28_64 + v34) & 0x1ffff) | (v33 & 0xffffffff00000000);
        v36 = atomic_cas64((uint64_t)&v32->f0x20_64, v33, v35);
        v37 = v33 == v36;
        if (v33 == v36) {
            v38 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
            v39 = v32->f0x28_64 + v34;
            *(uint32_u *)v39 = *(uint32_u *)v39 | v32->f0x30_32;
            v40 = (void *)v32->f0x0_64;
            if (v40 == NULL) break;
            v41 = ((char *)(v40)) + v32->f0x8_32 * (uint32_t)v33;
            if (v32->f0x18_64 != 0) {
                sub_14004c030(v32, v41);
            }
            ((struct class_1466bf8f0 *)((struct class_1466bf8f0 *)v41))->ctor(((struct s_140fdecc0_1 *)(local_268)), 0, 0);
            *(ptr_u *)local_340 = v41;
            sub_143b86e80(a2, local_340);
            v42 = ((struct class_1463ca1c0 *)(*(ptr_u *)local_340));
            if (v42 == NULL) goto L_b53;
            sub_140fdecc0(v42, ((struct s_140fdecc0_1 *)(local_268)));
            return (uint64_t)v42;
        }
        v33 = v37 ? v33 : v36;
    }
    __trap("bp");
L_b53:
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v43 = sub_1457d3300(a1, *(uint32_u *)(a1->f0x10_64 + 156));
        if (__builtin_expect(!!(v9 != NULL && (uint8_t)v43 == 0 && (v9->f0xd0_32 & 0x7ff) == 462), 1)) {
            if ((v9->f0x141_8 & 2) == 0) {
                v42 = v9;
                sub_140fdecc0(v42, ((struct s_140fdecc0_1 *)(local_268)));
                return (uint64_t)v42;
            }
            v44 = *(uint32_u *)&local_268[64];
            if ((v44 >> 9) & 1) {
                v42 = v9;
                sub_140fdecc0(v42, ((struct s_140fdecc0_1 *)(local_268)));
                return (uint64_t)v42;
            }
            *(uint32_u *)&local_268[64] = v44 | 0x200;
            v42 = v9;
            sub_140fdecc0(v42, ((struct s_140fdecc0_1 *)(local_268)));
            return (uint64_t)v42;
        }
        *(v256_u *)&local_340[8] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_340[40] = 0;
        *(ptr_u *)local_340 = (void *)&g_146714220;
        *(uint32_u *)&local_340[64] = 3;
        *(uint128_u *)&local_340[48] = 0;
        *(uint128_u *)&local_340[72] = 0;
        *(uint32_u *)&local_340[88] = 0;
        *(uint8_t *)&local_340[100] = 0;
        *(uint128_u *)&local_340[104] = 0;
        *(uint32_u *)&local_340[120] = 0;
        *(uint8_t *)&local_340[132] = 0;
        *(uint128_u *)&local_340[136] = 0;
        *(uint32_u *)&local_340[152] = 0;
        *(uint8_t *)&local_340[164] = 0;
        *(uint128_u *)&local_340[168] = 0;
        *(uint128_u *)&local_340[192] = 0;
        *(uint32_u *)&local_340[208] = 3;
        *(uint64_u *)&local_340[92] = 0x41a00000;
        *(uint64_u *)&local_340[124] = 0xbf800000;
        *(uint64_u *)&local_340[156] = 0x40800000;
        *(uint8_t *)&local_340[184] = 1;
        sub_14014cfe0(((struct s_14014cfe0_0 *)(local_c8)));
        sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_108);
        *(uint128_t *)local_c8 = local_108;
        *(uint32_u *)&local_c8[16] = 0x42200000;
        sub_1403fc0d0(((struct s_140173510_0 *)(local_c8)), 0);
        v45 = sub_14014cec0(((struct s_14014cef0_0 *)(local_c8)));
        v46 = (uint64_t)((*(float_u *)&local_c8[96] >= 30.0f) | ((uint8_t)v45 ^ 1)) * 3 + 2;
    } else {
        *(v256_u *)&local_340[8] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_340[40] = 0;
        *(ptr_u *)local_340 = (void *)&g_146714220;
        *(uint32_u *)&local_340[64] = 3;
        *(uint128_u *)&local_340[48] = 0;
        *(uint128_u *)&local_340[72] = 0;
        *(uint32_u *)&local_340[88] = 0;
        *(uint8_t *)&local_340[100] = 0;
        *(uint128_u *)&local_340[104] = 0;
        *(uint32_u *)&local_340[120] = 0;
        *(uint8_t *)&local_340[132] = 0;
        *(uint128_u *)&local_340[136] = 0;
        *(uint32_u *)&local_340[152] = 0;
        *(uint8_t *)&local_340[164] = 0;
        *(uint128_u *)&local_340[168] = 0;
        *(uint128_u *)&local_340[192] = 0;
        *(uint32_u *)&local_340[208] = 3;
        *(uint64_u *)&local_340[124] = 0xbf800000;
        *(uint8_t *)&local_340[184] = 1;
        *(uint64_u *)&local_340[156] = 0;
        *(uint64_u *)&local_340[92] = 0x3f000000;
        v46 = 7;
    }
    sub_141b7e470(((struct class_146714220 *)(local_340)), v46);
    *(uint64_u *)local_c8 = ((uint64_u)(sub_141854320(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_268)), ((struct class_146714220 *)(local_340)))));
    sub_1412129f0(a2, local_c8);
    return *(uint64_u *)local_c8;
}

void sub_143b86e80(struct s_1408a52a0_0 *a1, void *a2)
{
    uint64_t v1, v9, v11, v13, v18, v20, v22, v27, v29, v31, v36, v38, v40, v45, v47, v49;
    struct s_141154e20_0 *v2;
    struct s_143b86e80_32 *v3;
    uint8_t v4;
    struct s_143b86e80_33 *v5;
    uint32_t v6, v7, v8, v10, v12, v15, v16, v17, v19, v21, v24, v25, v26, v28, v30, v33, v34, v35, v37,
        v39, v42, v43, v44, v46, v48;
    bool v14, v23, v32, v41, v50;
    uint64_t local_28;

    if (*(uint64_u *)a2 == 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    local_28 = 0;
    v1 = sub_1408a52a0(a1, &local_28);
    v2 = (struct s_141154e20_0 *)local_28;
    if (((v2 != NULL) & (uint8_t)v1) == 1) {
        v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
        v4 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v3->f0xd0_32 << 21) >> 21));
        if (v4 <= 3) {
            switch ((uint64_t)v4) {
            case 0:
                if ((uint8_t)sub_141154e20(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_141b837e0(((struct class_1466bf8f0 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v6 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
                v9 = v5->f0x20_64;
                v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v11 = v8 & 0x1ffff;
                v12 = v8 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
                    v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) + 0x100000000) | v11);
                    v14 = v9 == v13;
                    v9 = v14 ? v9 : v13;
                    if (v14) goto L_b13;
                }
                break;
            case 1:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_141b837e0(((struct class_1466bf8f0 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v15 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v16 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
                v17 = v16 < 0xfffe0000 ? v16 + 0x20000 : (v15 & 0x1ffff) | 0x20000;
                v18 = v5->f0x20_64;
                v19 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v20 = v17 & 0x1ffff;
                v21 = v17 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v20 << 2)) = ((uint32_t)v18 & 0x1ffff) | v21;
                    v22 = atomic_cas64((uint64_t)&v5->f0x20_64, v18, ((v18 & 0xffffffff00000000) + 0x100000000) | v20);
                    v23 = v18 == v22;
                    v18 = v23 ? v18 : v22;
                    if (v23) goto L_b13;
                }
                break;
            case 2:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_141b837e0(((struct class_1466bf8f0 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v24 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v25 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                v26 = v25 < 0xfffe0000 ? v25 + 0x20000 : (v24 & 0x1ffff) | 0x20000;
                v27 = v5->f0x20_64;
                v28 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v29 = v26 & 0x1ffff;
                v30 = v26 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v29 << 2)) = ((uint32_t)v27 & 0x1ffff) | v30;
                    v31 = atomic_cas64((uint64_t)&v5->f0x20_64, v27, ((v27 & 0xffffffff00000000) + 0x100000000) | v29);
                    v32 = v27 == v31;
                    v27 = v32 ? v27 : v31;
                    if (v32) goto L_b13;
                }
                break;
            case 3:
                if ((uint8_t)sub_141157e30(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_141b837e0(((struct class_1466bf8f0 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v33 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v34 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                v35 = v34 < 0xfffe0000 ? v34 + 0x20000 : (v33 & 0x1ffff) | 0x20000;
                v36 = v5->f0x20_64;
                v37 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v38 = v35 & 0x1ffff;
                v39 = v35 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v38 << 2)) = ((uint32_t)v36 & 0x1ffff) | v39;
                    v40 = atomic_cas64((uint64_t)&v5->f0x20_64, v36, ((v36 & 0xffffffff00000000) + 0x100000000) | v38);
                    v41 = v36 == v40;
                    v36 = v41 ? v36 : v40;
                    if (v41) goto L_b13;
                }
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
        if (v3 == NULL) {
            *(uint64_u *)a2 = 0;
            return;
        }
    }
    sub_141b837e0(((struct class_1466bf8f0 *)(v3)));
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v42 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
    v43 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
    v44 = v43 < 0xfffe0000 ? v43 + 0x20000 : (v42 & 0x1ffff) | 0x20000;
    v45 = v5->f0x20_64;
    v46 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v47 = v44 & 0x1ffff;
    v48 = v44 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v47 << 2)) = ((uint32_t)v45 & 0x1ffff) | v48;
        v49 = atomic_cas64((uint64_t)&v5->f0x20_64, v45, ((v45 & 0xffffffff00000000) + 0x100000000) | v47);
        v50 = v45 == v49;
        if (v45 != v49) {
            v45 = v50 ? v45 : v49;
        } else {
            break;
        }
    }
L_b13:
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, v3);
    }
    *(uint64_u *)a2 = 0;
    return;
}

int8_t sub_143b872f0(struct s_143b872f0_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint128_t local_28;

    if (a1 != NULL) {
        v1 = (void *)sub_144ed0b20(a1->f0xc_32);
        if (v1 != NULL) {
            sub_140422040(v1, &local_28);
            v2 = v_fsub32x4(*(uint128_t *)(((char *)(v1)) + 16), local_28);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 4.0f) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_143b87350(struct s_140d93a80_0 *a1)
{
    uint8_t local_118[264];

    sub_140d92eb0(((struct s_140c13470_0 *)(local_118)), 0, 12);
    sub_140d93a80(a1, ((struct s_140d93a80_1 *)(local_118)));
    return;
}

void sub_143b87390(struct s_143b87390_0 *a1)
{
    struct s_143b87390_32 *v1;
    struct s_143b87390_33 *v2;
    uint32_t v3, v6, v11, v13;
    struct s_1403e6780_0 *v4;
    struct s_143b87390_34 *v5;
    struct s_143b87390_35 *v7;
    struct s_143b87390_37 *v8;
    uint8_t v9;
    struct s_143b87390_36 *v10;
    bool v12, v14;
    void *v15;

    v1 = (struct s_143b87390_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v1->f0x9cc_8 = 0;
    v2 = (struct s_143b87390_33 *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1403e6780_0 *)sub_1403e6730(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_143b87390_34 *)sub_1403e6780(v4, 0);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0xe80_32;
    if ((uint8_t)sub_144e23ca0(v6, v2) != 0) {
        return;
    }
    v7 = (struct s_143b87390_35 *)sub_144f3a220(v6);
    if (v7 == NULL) {
        v8 = (struct s_143b87390_37 *)sub_144ef6280(v3);
        v9 = 1;
        v10 = NULL;
        v11 = 0;
    } else {
        v10 = (struct s_143b87390_36 *)sub_144ef6280(v7->f0x9c_32);
        v8 = (struct s_143b87390_37 *)sub_144ef6280(v3);
        if (v10 == NULL) {
            v9 = 1;
            v10 = NULL;
            v11 = 0;
        } else {
            if ((v10->f0x3f_8 & 0x40) != 0) {
                v11 = 0x40000000;
            } else {
                v11 = v10->f0xc8_32 & 0x40000000;
            }
            v9 = 0;
        }
    }
    v12 = v8 == NULL;
    if (v12) {
        v13 = 0;
    } else if ((v8->f0x3f_8 & 0x40) != 0) {
        v13 = 0x40000000;
    } else {
        v13 = v8->f0xc8_32 & 0x40000000;
    }
    v14 = v9 != 0;
    if (!v14) {
        v10->f0x3f_8 = v10->f0x3f_8 | 0x40;
    }
    v15 = ((char *)((void *)v5)) + 32;
    if (!v12) {
        v8->f0x3f_8 = v8->f0x3f_8 | 0x40;
    }
    sub_141817330(((struct class_1465ad8c0 *)(v15)), v2, 0, 1);
    sub_141550970(v1, ((void *)(a1->f0x8_64)));
    if (!v14) {
        v10->f0x3c_32 = (v10->f0x3c_32 & 0xbfffffff) | v11;
    }
    if (!v12) {
        v8->f0x3c_32 = (v8->f0x3c_32 & 0xbfffffff) | v13;
    }
    return;
}

void sub_143b87500(struct class_14652e0f0 *a1)
{
    struct s_143b87500_32 *v1;
    struct s_143b87500_33 *v2;
    struct s_143b87500_34 *v3;
    uint32_t v4, v7, v8, v22, v25, v26, v27;
    uint64_t v5, v12, v21, v41, v52, v53;
    struct s_143b87500_37 *v6;
    struct s_143b87500_38 *v9;
    struct s_143b87500_39 *v10;
    uint8_t v11, v28;
    struct s_143b87500_35 *v13;
    uint128_t v14, v15, v16, v17, v18, v19, v35, v36, v37, v38, v42, v43, v44, v45, v46, v47, v48;
    float v20, v39, v51;
    void *v23, *v54;
    struct s_143b87500_36 *v24;
    v256_t v29, v30, v31, v32, v33, v34;
    struct s_14534beb0_0 *v40;
    struct s_143b87500_40 *v49;
    struct s_143b87500_41 *v50;
    uint128_t local_198;
    uint8_t local_188[112];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[92];

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x3c0000) {
        return;
    }
    v1 = (struct s_143b87500_32 *)a1->f0x10_64;
    v2 = (struct s_143b87500_33 *)sub_14151de00(a1);
    if (v2 != NULL) {
        v3 = (struct s_143b87500_34 *)VCALL(v2, 5)(v2);
        if ((uint8_t)sub_145311e80(v3) != 0) {
            if ((v3->f0x10_8 & 0x7f) == 0) {
                v4 = v3->f0x28_32;
                v5 = (uint64_t)v4 & 0x1ffff;
                if (__builtin_expect(!!(v5 != 0x1ffff), 1)) {
                    v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                    if (v6 != NULL) {
                        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                        if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                            v8 = v6->f0x30_32;
                            if ((v7 & v8) == v8 && v6->f0x0_64 != 0) {
                                v9 = (struct s_143b87500_38 *)a1->f0x3e0_64;
                                if (v9 == NULL) goto L_b19;
                                v10 = (struct s_143b87500_39 *)sub_144ed0b20(v9->f0xc_32);
                                if (v10 == NULL) goto L_b19;
                                v11 = ((int32_t)v10->f0x208_32 < 2) & (v10->f0x215_8 >> 1);
                                goto L_b47;
                            }
                        }
                    }
                }
            }
            v12 = ((uint64_t)(sub_144f20050(v1->f0x9c_32)));
            if (v12 == 0) goto L_b19;
            if ((uint8_t)sub_144fa06b0(v3, ((uint64_t)(&local_198))) != 0) {
                sub_145224f20(local_188);
                v13 = (struct s_143b87500_35 *)sub_144f20050(v1->f0x9c_32);
                if (v13 == NULL) {
                    v14 = *(uint128_t *)&local_188[48];
                    ((void * (*)(FD_ANYARGS))sub_14534ea50)(v12 + 24, 0, 1,   &v15);
                    v16 = local_198;
                    v17 = v_fsub32x4(v14, v16);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                } else {
                    v21 = sub_140c0d8a0(v13->f0x1f8_32, v13->f0x10a0_8);
                    v16 = local_198;
                    v22 = a1->f0x9c0_32;
                    v23 = (void *)(v13->f0x8_64 & 0xfffffffffffffff0);
                    local_108 = v16;
                    v24 = (struct s_143b87500_36 *)sub_141375150(((struct s_1400016d0_33 *)(v23)), &local_108, v21, v22);
                    if (v24 == NULL) {
                        a1->f0x9c0_32 = *(uint32_u *)&g_14abbef40;
                        v25 = atomic_add32((uint64_t)&g_14a952bc8, 1);
                        if (__builtin_expect(!!(v25 > 255), 0)) {
                            v26 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
                            goto L_b46;
                        }
                        *(uint128_t *)local_f8 = local_198;
                        sub_1413750e0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v25 << 5))), ((struct s_1400016d0_33 *)(v23)), local_f8, v21);
                        goto L_b46;
                    }
                    v28 = v24->f0x104_8;
                    v27 = *(uint32_u *)&g_14abbef40;
                    a1->f0x9c0_32 = v24->f0x104_8 == 2 ? v27 : 0;
                    if (((v28 == 2) | (v24->f0xfc_32 != 0)) == 0) {
                        v24->f0xfc_32 = v27;
                        v29 = *(v256_u *)v24;
                        v30 = *(v256_u *)(((char *)((void *)v24)) + 32);
                        v31 = *(v256_u *)(((char *)((void *)v24)) + 64);
                        *(v256_u *)&local_188[80] = *(v256_u *)(((char *)((void *)v24)) + 80);
                        *(v256_u *)&local_188[64] = v31;
                        *(v256_u *)&local_188[32] = v30;
                        *(v256_u *)local_188 = v29;
                    } else {
                        v32 = *(v256_u *)v24;
                        v33 = *(v256_u *)(((char *)((void *)v24)) + 32);
                        v34 = *(v256_u *)(((char *)((void *)v24)) + 64);
                        *(v256_u *)&local_188[80] = *(v256_u *)(((char *)((void *)v24)) + 80);
                        *(v256_u *)&local_188[64] = v34;
                        *(v256_u *)&local_188[32] = v33;
                        *(v256_u *)local_188 = v32;
                        if (v28 == 2) goto L_b46;
                    }
                    v35 = *(uint128_t *)&local_188[48];
                    ((void * (*)(FD_ANYARGS))sub_14534ea50)(v12 + 24, 0, 1,   &v15);
                    v36 = v_fsub32x4(v35, v16);
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
                    if (v28 != 0) {
                        if (v28 != 1) {
                            v11 = 0;
                            goto L_b47;
                        }
                        v39 = as_f32((uint32_t)v15) * as_f32((uint32_t)v15);
                        v11 = v39 >= v20;
                        goto L_b47;
                    }
                    v3 = NULL;
                }
                if ((v2->f0x10_8 & 4) != 0) {
                    v40 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
                    if (v40 != NULL) {
                        v41 = ((uint64_t)(sub_1401eddf0(v40)));
                        if (v41 != 0) {
                            local_118 = *(uint128_t *)(v41 + 112);
                            sub_144dc3790(&local_118, local_f8);
                            v42 = v_fsub32x4(*(uint128_t *)local_f8, v16);
                            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) >= 900.0f) {
                                v45 = v_fsub32x4(*(uint128_t *)&local_188[80], v16);
                                v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                if (!(0.5625f > as_f32((uint32_t)v48))) {
                                    if (((uint8_t)(v_fcmp_olt32x4(v48, 0x41c80000) & v_fcmp_ole32x4(0x3f800000, (uint128_t)*(uint32_u *)&local_188[96])) & 1) == 0) goto L_b46;
                                }
                                v49 = (struct s_143b87500_40 *)sub_144dd79f0(v1->f0x9c_32);
                                if (v49 != NULL) {
                                    if ((uint8_t)sub_140e5d0b0(v49) != 0) {
                                        if ((uint8_t)sub_1451565c0(a1->f0x950_32, a1->f0x968_32) != 0) {
                                            if ((uint8_t)sub_140d49890(v49, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2320))) != 0) {
                                                v50 = (struct s_143b87500_41 *)v49->f0x11e8_64;
                                                if (v50 != NULL) {
                                                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_f8))->ctor_5();
                                                    if (__builtin_expect(!!((uint8_t)sub_145156580(v50->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v50->f0x2760_8, *(uint32_u *)&local_f8[64], *(uint32_u *)&local_f8[88]) != 0), 0)) {
                                                        if (as_f32((uint32_t)v15) >= v50->f0x2810_f32) {
                                                            v51 = as_f32((uint32_t)v15) * as_f32((uint32_t)v15);
                                                            v11 = v51 >= v20;
                                                            goto L_b47;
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
        L_b46:
            v11 = 0;
        L_b47:
            v52 = a1->f0x820_64;
            if (v11 == (uint8_t)(((uint32_t)v52 >> 18) & 1)) {
                return;
            }
            v53 = (uint32_t)v11 << 18;
            v54 = ((char *)((void *)a1)) + 2080;
            *(uint64_u *)v54 = (v52 & 0xfffffffffffbffff) | v53;
            return;
        }
    }
L_b19:
    v52 = a1->f0x820_64;
    if (__builtin_expect(!!((v52 >> 18) & 1), 0)) {
        v53 = 0;
        v54 = ((char *)((void *)a1)) + 2080;
        *(uint64_u *)v54 = (v52 & 0xfffffffffffbffff) | v53;
    }
    return;
}
