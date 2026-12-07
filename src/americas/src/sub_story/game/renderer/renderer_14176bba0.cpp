#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eab70.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/script/script_14044a690.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e2770.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a050.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_1408e10e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947c80.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140a304f0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/task/ai_140c3d340.h"
#include "americas/src/sub_story/game/peds/peds_140c3d4e0.h"
#include "americas/src/sub_story/game/peds/peds_140c3d5b0.h"
#include "americas/src/sub_story/game/peds/peds_140c3d5e0.h"
#include "americas/src/sub_story/game/peds/peds_140c44270.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/peds/peds_140fc77a0.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/script/script_141003c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147520.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8190.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/task/ai_141733170.h"
#include "americas/src/sub_story/game/peds/peds_14173fa00.h"
#include "americas/src/sub_story/game/task/ai_14173fb60.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141773ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773e80.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418189b0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/script/script_141968190.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/peds/peds_141a11ca0.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6660.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/physics/physics_142086760.h"
#include "americas/src/sub_story/game/camera/camera_14264a5a0.h"
#include "americas/src/sub_story/game/camera/camera_14264b1d0.h"
#include "americas/src/sub_story/game/animation/animation_142b866b0.h"
#include "americas/src/sub_story/game/animation/animation_142b86730.h"
#include "americas/src/sub_story/game/frontend/frontend_142ddc720.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e33ae0.h"
#include "americas/src/sub_story/game/network/network_142f23c50.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/network/network_142f563e0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/task/ai_143c73c70.h"
#include "americas/src/sub_story/game/task/ai_143c73db0.h"
#include "americas/src/sub_story/game/task/ai_143c73f50.h"
#include "americas/src/sub_story/game/task/ai_143c77810.h"
#include "americas/src/sub_story/game/system/system_1443be940.h"
#include "americas/src/sub_story/game/task/ai_1449e1320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e67ff0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_144fe8850.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/camera/camera_14513b8b0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/audio/audio_1453c80d0.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14575f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1457bd8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457bd910.h"
#include "americas/src/sub_story/game/task/ai_1457bda60.h"
#include "americas/src/sub_story/game/scene/scene_145ecc890.h"

int32_t class_14653b170::vf27(uint32_t a2, uint64_t a3)
{
    struct s_14176bba0_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (a2 > 20) {
            return 1;
        }
        v1 = (struct s_14176bba0_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if ((uint32_t)a3 == 1) {
                sub_141771460(this, v1);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_143c73f50(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 1)) {
                return 0;
            }
            sub_143c73db0(this);
            return 0;
        case 2:
            if ((uint32_t)a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if ((uint32_t)a3 == 1) {
                sub_143c748f0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143c74140(this);
            return 0;
        case 3:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if ((uint32_t)a3 == 1) {
                sub_143c74a70(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143c74960(this, v1);
            return 0;
        case 4:
            if ((uint32_t)a3 == 1) {
                sub_14176d2f0(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1457bda60(this);
            return 0;
        case 5:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_143c74b60(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143c74ab0(this);
            return 0;
        case 6:
            if ((uint32_t)a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if ((uint32_t)a3 == 1) {
                sub_143c74c40(this, ((uint64_t)(v1)), a3, ((uint64_t)(&g_14675aa54)));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143c74b90(this);
            return 0;
        case 7:
            if ((uint32_t)a3 == 2) {
                sub_143c75110(v1->f0x9c_32);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_143c75050(this, v1, a3, 0x4675aa54);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143c74ce0(this);
            return 0;
        case 8:
            if ((uint32_t)a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if ((uint32_t)a3 == 1) {
                sub_143c75310(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143c75170(this);
            return 0;
        case 9:
            if ((uint32_t)a3 == 1) {
                sub_14176bfa0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                return 0;
            }
            sub_14176cc00(this);
            return 0;
        case 10:
            if ((uint32_t)a3 == 2) {
                sub_143c754d0(v1);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_143c75460)(this, v1, a3, 84);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143c75390(this, v1->f0x9c_32);
            return 0;
        case 11: case 12:
            return 1;
        case 13:
            if ((uint32_t)a3 == 1) {
                return sub_14176cd30(this, v1, a3, 0x4675aa54);
            }
            if ((uint32_t)a3 == 2) {
                sub_14176bf90(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_141772340(this, v1);
            return 0;
        case 14:
            if ((uint32_t)a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if ((uint32_t)a3 == 1) {
                sub_143c75880(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143c75500(this, v1);
            return 0;
        case 15:
            if ((uint32_t)a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if ((uint32_t)a3 == 1) {
                sub_143c75a30(this, v1->f0x9c_32);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143c75900(this, v1);
            return 0;
        case 16:
            if ((uint32_t)a3 == 1) {
                sub_14176cc20(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_141771220(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_141771cc0(this);
            return 0;
        case 17:
            if ((uint32_t)a3 == 2) {
                sub_143c75d80(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_143c75b60(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143c75a70(this);
            return 0;
        case 18:
            if ((uint32_t)a3 == 2) {
                sub_143c75f20(v1->f0x9c_32);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_143c75e70(this, v1, a3, 0x4675aa54);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143c75da0(this);
            return 0;
        case 19:
            if ((uint32_t)a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if ((uint32_t)a3 == 1) {
                sub_143c75fb0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143c75f50(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 20:
            if ((uint32_t)a3 == 1) {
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
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

void sub_14176bf90(struct class_14653b170 *a1)
{
    a1->f0x218_32 = a1->f0x218_32 & 0xfffbfeff;
    return;
}

void sub_14176bfa0(struct class_14653b170 *a1, struct s_14176bfa0_1 *a2)
{
    uint32_t v1, v4, v5, v7, v8, v12, v13, v14, v15;
    uint64_t v2, v6, v9, v10, v11, v16, v23, v24, v25;
    struct s_14176bfa0_32 *v3;
    struct s_14176bfa0_33 *v17;
    uint128_t v18, v19, v20, v22;
    float v21;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x188_32;
    v2 = ((uint64_t)((v1 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)v2));
    v4 = v1 & 0x1ffff;
    v5 = v3->f0x30_32;
    v6 = (uint64_t)v4 << 2;
    v7 = *(uint32_u *)(v3->f0x28_64 + v6);
    v8 = v1 >> 22;
    if (*(uint8_t *)((((v8 ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v5) ^ v5)) == 0 ? v3->f0x8_32 * v4 + v3->f0x0_64 : 0) + 48) != 3) {
        v9 = 1297;
        v10 = (uint64_t)g_14abbe7c0;
        v11 = 2577;
    } else {
        v9 = *(uint64_u *)v2;
        v12 = *(uint32_u *)(*(uint64_u *)(v9 + 40) + v6);
        v13 = *(uint32_u *)(v9 + 48);
        v14 = (v12 >> 17) & 0x3ff;
        v15 = (v12 & v13) ^ v13;
        v16 = ((v8 ^ v14) | v15) == 0 ? v4 * *(uint32_u *)(v9 + 8) + *(uint64_u *)v9 : 0;
        v17 = (struct s_14176bfa0_33 *)sub_144dd7540(*(uint32_u *)(v16 + 156));
        if (v17 == NULL || (v17->f0x10_8 & 0x20) == 0 || v17->f0x898_64 == 0) {
            local_58 = *(uint128_t *)(v16 + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v18 = v_fsub32x4(local_48, local_38);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = f32_max_x86(*(float_u *)&g_149e44534, *(float_u *)&g_149e4453c) + *(float_u *)&g_149e4459c;
            v22 = (uint128_t)as_u32(v21 * v21);
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_shuffle32x4(v22, v22, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v9 = (uint64_t)&local_48;
                v10 = v15;
                v11 = v14;
            } else {
                v23 = sub_144dd7540(a2->f0x9c_32) + 56;
                *(uint8_t *)v23 = *(uint8_t *)v23 | 0x10;
                v10 = v15;
                v9 = (uint64_t)&local_48;
                v11 = v14;
            }
        } else {
            v10 = v15;
            v11 = v14;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14176c420(a1, v9, v10, v11) == 0), 1)) {
        v24 = sub_14176db50(a1, a2);
        if ((uint8_t)sub_14176c600(a1, (uint32_t)v24) != 0) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_14176c1c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x228_32) != 0), 0)) {
            v25 = 19;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25); return;
        }
        if ((a1->f0xca_8 & 1) == 0) {
            if ((uint8_t)sub_14176c190(a1) == 0) {
                return;
            }
        }
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    v25 = 13;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25); return;
}

int32_t sub_14176c190(struct class_14653b170 *a1)
{
    struct s_14176c190_32 *v1;

    if (a1->f0x68_32 != 0) {
        v1 = (struct s_14176c190_32 *)a1->f0x20_64;
        if (v1 != NULL) {
            if ((v1->f0xd0_32 & 0x7ff) == 411) {
                return 0;
            }
        }
    }
    return sub_141770930(((struct class_1462e6510 *)(a1->f0x10_64)));
}

int8_t sub_14176c1c0(struct s_14176c1c0_0 *a1, float a2)
{
    uint32_t v1, v5;
    struct s_14176c1c0_32 *v2;
    struct s_14176c1c0_33 *v3;
    struct s_14176c1c0_34 *v4;
    struct s_14176c1c0_35 *v6;
    uint64_t v7;

    if (a2 > 0.0f) {
    L_b2:
        return 0;
    }
    if (sub_14176c2d0(a1) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14176c1c0_32 *)sub_144dd7540(v1);
    v3 = (struct s_14176c1c0_33 *)v2->f0x898_64;
    if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0 || v3->f0xfa_8 != 0) {
        return 0;
    }
    v4 = (struct s_14176c1c0_34 *)sub_144eb3780(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1413f8190(v1) == 0) {
        return 0;
    }
    if ((int32_t)sub_141770960(a1, v3, __noarg, 1, 0) > 0) {
        return 0;
    }
    if ((uint8_t)sub_1417a0950(a1, (uint32_t)(int8_t)v4->f0x40_8, v3, 0xffffffff, 0) == 0) {
        return 0;
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_14176c1c0_35 *)sub_144ef6310(v5);
    if (v6 != NULL && (v6->f0x11_8 & 0x40) != 0) {
        return 0;
    }
    v7 = sub_144ef6280(v5);
    if (v7 != 0) {
        if ((*(uint8_t *)(v7 + 145) & 4) != 0 || (*(uint8_t *)(v7 + 285) & 4) != 0) {
            v7 = sub_144e72580(v5);
            if ((uint8_t)v7 != 0) goto L_b2;
        }
    }
    return 1;
}

void *sub_14176c2d0(struct s_14176c2d0_0 *a1)
{
    struct s_14176c2d0_32 *v1;
    struct s_14176c2d0_33 *v2;
    uint32_t v3, v7, v8, v9, v14;
    struct s_14176c2d0_34 *v4;
    struct s_14176c2d0_35 *v5;
    int8_t v6;
    struct s_14176c2d0_37 *v10;
    int32_t v11;
    uint64_t v12;
    struct s_14176c2d0_38 *v13;

    v1 = (struct s_14176c2d0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = (struct s_14176c2d0_33 *)v1->f0x898_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_14176c2d0_34 *)sub_144eb3750(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_144e3fa30(v4->f0x9c_32) == 0) {
            return (void *)v4;
        }
    }
    v5 = (struct s_14176c2d0_35 *)sub_144eb3780(v3);
    if (v5 == NULL) {
        return NULL;
    }
    v6 = v5->f0x40_8;
    v7 = (uint32_t)sub_144db6280(v5->f0x8_64);
    if (v7 == 0) {
        return NULL;
    }
    v8 = 0;
    do {
        v4 = (struct s_14176c2d0_34 *)sub_144db6390(((char *)((void *)v5)) + 64, v8);
        if ((((void *)v4 == a1) | (v4 == NULL)) != 0) goto continue_b9;
        v9 = v4->f0x9c_32;
        if ((uint8_t)sub_144e3fa30(v9) != 0) goto continue_b9;
        v10 = (struct s_14176c2d0_37 *)sub_144da10f0(v9);
        if (v10 == NULL) goto continue_b9;
        if ((v10->f0x194_8 & 2) == 0) goto continue_b9;
        v11 = v10->f0x188_32;
        if (v11 < 1) goto continue_b9;
        v12 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)(((char *)((void *)v10)) + (v12 << 2) + 290) << 16 == 0xa10000) break;
            v12 = v12 + 1;
            if ((uint64_t)v11 == v12) goto continue_b9;
        }
        v13 = (struct s_14176c2d0_38 *)sub_144dd7540(v9);
        if (v13 != NULL && v13->f0x5f8_32 == (uint32_t)v6) {
            return (void *)v4;
        }
    continue_b9:
        v14 = v8 + 1;
        v8 = v14;
    } while (v8 != v7);
    return NULL;
}

int32_t sub_14176c420(struct class_14653b170 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t rdi;
    struct s_14176c420_32 *v1;
    struct s_14176c420_33 *v2;
    uint32_t v3;
    struct s_14176c420_34 *v4;
    uint64_t v5, v7, v10;
    struct s_14176c420_35 *v6;
    struct s_14176c420_37 *v8;
    struct s_14176c420_38 *v9;
    struct s_14176c420_36 *v11;
    struct s_14176c420_39 *v12;
    struct s_14176c420_40 *v13;

    v1 = (struct s_14176c420_32 *)a1->f0x10_64;
    v2 = (struct s_14176c420_33 *)sub_1451ae730(v1, ((void *)(a2)), ((void *)(a3)), a4);
    if (v2 == NULL || (uint8_t)(v2->f0xfa_8 - 9) >= 3) {
        rdi = 0;
        return rdi;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_14176c420_34 *)sub_144f80af0(v3);
    if ((uint8_t)sub_144dd0a60(v3) != 0) {
        if (v4 != NULL) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if (v4->f0x630_32 == 2) {
                return rdi;
            }
        }
        v5 = sub_142b866b0(v3);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v5 != 0) {
            return rdi;
        }
        v6 = (struct s_14176c420_35 *)sub_144db7a10(v3);
        if (v6 != NULL && (v6->f0x222_8 & 1) != 0) {
            return rdi;
        }
    }
    if ((uint8_t)sub_14176f190(((struct s_14176f190_0 *)(a1))) == 0) {
        rdi = 0;
        return rdi;
    }
    v7 = sub_141772f90(v1, __noarg, __noarg, __noarg);
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v7 != 0) {
        return rdi;
    }
    if (v4 != NULL) {
        if (v4->f0x670_f32 >= *(float_u *)&g_149e4457c) {
            if ((uint8_t)sub_1402eab70(*(uint32_u *)(v2->f0x20_64 + 92)) == 0) {
                return rdi;
            }
        }
    }
    v8 = (struct s_14176c420_37 *)sub_14041e240(a1->f0x188_32);
    if (v8 != NULL) {
        v9 = (struct s_14176c420_38 *)sub_144e63d10(v8->f0x9c_32);
        if (__builtin_expect(!!(v9 != NULL), 1)) {
            if ((v9->f0xb79_8 & 8) != 0) {
                v10 = ((uint64_t)(sub_1450021b0(v9->f0x688_64)));
            } else {
                v10 = 0;
            }
            if (v10 == (uint64_t)v2) {
                return rdi;
            }
        }
    }
    if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)))), 115) == 0) {
        return rdi;
    }
    v11 = (struct s_14176c420_36 *)v2->f0x20_64;
    if (v11 != NULL && (v11->f0x41c_8 & 4) != 0) {
        return rdi;
    }
    v12 = (struct s_14176c420_39 *)((void * (*)(FD_ANYARGS))sub_144ef6310)(v1->f0x9c_32, 115);
    if (v12 != NULL && (v12->f0x11_8 & 8) != 0) {
        if (a1->f0xd4_f32 > 2.0f) {
            if ((uint8_t)sub_142f23c50(v2) != 0) {
                return rdi;
            }
        }
    }
    v13 = (struct s_14176c420_40 *)sub_14264a5a0(v2);
    if (v13 != NULL && v13->f0x2c_8 == 1) {
        if (a1->f0xd4_f32 > 2.0f) {
            if ((uint8_t)sub_142f23c50(v2) != 0) {
                return rdi;
            }
        }
    }
    rdi = 0;
    return rdi;
}

int32_t sub_14176c600(struct class_14653b170 *a1, uint32_t a2)
{
    uint64_t v1, v30, v31, v32, v39, v41, v48, v50, v51, v52;
    void *v2, *v15, *v22, *v23;
    float v3, v8, v14, v16, v17, v18;
    uint32_t v4, v7, v24, v28, v29, v33, v34, v35, v36, v37, v38, v40, v42, v44, v45, v46, v47, v49, v53,
        v54;
    struct s_14176c600_38 *v5;
    struct s_14176c600_39 *v6;
    struct s_14176c600_40 *v9;
    struct s_144f3ea40_0 *v10;
    struct s_14176c600_41 *v11;
    struct s_14176c600_42 *v12;
    struct s_14529f360_0 *v13;
    uint128_t v19, v20, v21;
    struct s_140649660_0 *v25;
    uint8_t v26;
    struct s_14176c600_43 *v27;
    bool v43;
    struct s_14176c600_32 *v55;
    struct s_14176c600_33 *v56;
    struct s_14176c600_34 *v57;
    struct s_14176c600_35 *v58;
    struct s_144f3ea40_0 *v59;
    struct s_14176c600_36 *v60;
    struct s_14176c600_37 *v61;
    uint128_t local_458;
    uint8_t local_448[144];
    uint8_t local_3b8[864];

    v1 = a2;
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(a2 != -1), 0)) {
        if (__builtin_expect(!!(a2 > 18), 1)) {
            v2 = (void *)v1;
        } else {
            if (((uint32_t)0x41800 >> (a2 & 0x1f)) & 1) {
                v3 = *(float_u *)&g_149e445b8;
                v4 = *(uint32_u *)(a1->f0x10_64 + 156);
                v5 = (struct s_14176c600_38 *)sub_144dd7540(v4);
                v6 = (struct s_14176c600_39 *)v5->f0x898_64;
                if (v6 == NULL) {
                    v7 = 0;
                    sub_144ecf9b0();
                    return v7;
                }
                if ((v5->f0x15_8 & 0x20) == 0) {
                    v7 = 0;
                    sub_144ecf9b0();
                    return v7;
                }
                v8 = v3 * v3;
                v9 = (struct s_14176c600_40 *)sub_144fe39f0(v6->f0x9c_32);
                if (v9 != NULL) {
                    v10 = (struct s_144f3ea40_0 *)v9->f0x78_64;
                    v11 = (struct s_14176c600_41 *)sub_1408a3b20(v10, 497);
                    if (v11 != NULL) {
                        if ((v11->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
                            sub_1449e1320(((struct s_1449e1320_0 *)(v11)));
                            a1->f0x219_8 = a1->f0x219_8 & 0xfd;
                        }
                    } else {
                        v12 = (struct s_14176c600_42 *)sub_1408a3b20(v10, 506);
                        if (__builtin_expect(!!(v12 != NULL), 0)) {
                            if ((v12->f0xd0_32 & 0x1fc0000) == 0x100000) {
                                sub_1457bd8c0(v12, 1);
                            } else {
                                a1->f0x219_8 = a1->f0x219_8 & 0xfd;
                                sub_1457bd8c0(v12, 1);
                            }
                        } else if ((a1->f0xd0_32 & 0x1fc0000) == 0x200000) {
                            v13 = (struct s_14529f360_0 *)sub_144dd79f0(v4);
                            if (v13 == NULL) {
                                v14 = *(float_u *)&g_149e445bc;
                                v8 = v14 * v14;
                            } else {
                                v15 = ((char *)((void *)a1)) + 576;
                                if ((uint8_t)sub_1451565c0(a1->f0x280_32, a1->f0x298_32) != 0) {
                                    if ((uint32_t)sub_141059680(v13, ((struct class_1461bf888 *)(v15))) == 6) {
                                        v16 = *(float_u *)&g_149e445bc;
                                        v8 = v16 * v16;
                                        goto L_b20;
                                    }
                                }
                                ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor_4(6, 0xffffffff, 0);
                                sub_140f20540(v13, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(local_3b8)));
                                sub_140f20b70(((struct class_1461bf888 *)(v15)), ((struct class_1461bf888 *)(local_448)));
                                ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
                                v17 = *(float_u *)&g_149e445bc;
                                v8 = v17 * v17;
                            }
                        } else {
                            v18 = *(float_u *)&g_149e445bc;
                            v8 = v18 * v18;
                        }
                    }
                }
            L_b20:
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v6->f0x9c_32))), &local_458);
                v19 = local_458;
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                if (__builtin_expect(!!(!(v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))), 1)) {
                    v7 = 0;
                    sub_144ecf9b0();
                    return v7;
                }
                if ((v5->f0x10_8 & 0x20) == 0 || v5->f0x898_64 == 0) {
                    v22 = (void *)20;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint32_t)(v22)));
                    v7 = (v1 & 0xffffffffffffff00) | 1;
                    sub_144ecf9b0();
                    return v7;
                }
                if (__builtin_expect(!!(a2 == 18), 0)) {
                    v23 = (void *)18;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint32_t)(v23)));
                    v7 = (v1 & 0xffffffffffffff00) | 1;
                    sub_144ecf9b0();
                    return v7;
                }
                if (__builtin_expect(!!((uint8_t)sub_14176f190(((struct s_14176f190_0 *)(a1))) == 0), 1)) {
                    v7 = (v1 & 0xffffffffffffff00) | 1;
                    sub_144ecf9b0();
                    return v7;
                }
                if (__builtin_expect(!!((a1->f0x219_8 & 8) != 0), 0)) {
                    v24 = a1->f0x188_32;
                    v1 = ((uint64_t)(sub_144f200a0(v24)));
                    v25 = (struct s_140649660_0 *)sub_1417703c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v24, 1);
                    if (((v25 == NULL) | (v1 == 0)) == 0) {
                        v26 = 1;
                        v27 = (struct s_14176c600_43 *)sub_140649660(v25, 1);
                        if (v27 != NULL && (v27->f0x1a14_8 & 1) == 0) {
                            v28 = a1->f0x23c_32;
                            sub_140004b40(((struct s_140004b40_0 *)(&g_1492dce20)));
                            v29 = v28 & 0x3fffff;
                            if (v29 > 31) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                            } else {
                                v30 = (uint64_t)v29 * 24;
                                v31 = v30 + (uint64_t)g_1492dc6b0;
                                v32 = v30 + (uint64_t)g_1492dc6bc;
                                v33 = *(uint32_u *)v32;
                                if (v33 != -1) {
                                    if (v33 == 0) {
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                                        goto L_b46;
                                    }
                                    if (v33 <= *(uint32_u *)&g_14abbef40) {
                                        *(uint32_u *)v32 = 0;
                                        *(uint64_u *)v31 = 0;
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                                        goto L_b46;
                                    }
                                }
                                v34 = *(uint32_u *)(g_1492dc6b8 + v30);
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                                if (v34 == v28) goto L_b26;
                            }
                        L_b46:
                            sub_140004b40(((struct s_140004b40_0 *)(&g_1492dce20)));
                            v35 = *(uint32_u *)&g_14abbef40;
                            v36 = *(uint32_u *)g_1492dc6bc;
                            if (v36 == -1) {
                                v26 = 0;
                                v37 = 0;
                                v38 = *(uint64_u *)g_1492dc6b0 == v1;
                                v39 = 36;
                                v40 = 1;
                            } else if (v36 != 0) {
                                if (__builtin_expect(!!(v36 <= v35), 1)) {
                                    *(uint32_u *)g_1492dc6bc = 0;
                                    *(uint64_u *)g_1492dc6b0 = 0;
                                    v37 = 0;
                                    v38 = 0;
                                    v39 = 36;
                                    v40 = 1;
                                } else {
                                    v26 = 0;
                                    v37 = 0;
                                    v38 = *(uint64_u *)g_1492dc6b0 == v1;
                                    v39 = 36;
                                    v40 = 1;
                                }
                            } else {
                                v37 = v36;
                                v38 = v36;
                                v39 = 36;
                                v40 = 1;
                            }
                            do {
                                v41 = v39 + (uint64_t)g_1492dc6b0;
                                v42 = *(uint32_u *)v41;
                                if (!(v42 == -1)) {
                                    if (v42 != 0) {
                                        if (v42 > v35) {
                                            v38 = v38 + (*(uint64_u *)(g_1492dc6a4 + v39) == v1);
                                            goto continue_b61;
                                        }
                                        *(uint32_u *)v41 = 0;
                                        *(uint64_u *)(g_1492dc6a4 + v39) = 0;
                                    }
                                    v43 = (v26 & 1) == 0;
                                    v26 = v43 ? 1 : (uint32_t)v26;
                                    v37 = v43 ? v40 : v37;
                                } else {
                                    v38 = v38 + (*(uint64_u *)(g_1492dc6a4 + v39) == v1);
                                }
                            continue_b61:
                                v39 = v39 + 24;
                                v40 = v40 + 1;
                            } while (v39 != 780);
                            if ((v26 & 1) == 0 || v38 != 0) {
                                v44 = 0;
                            } else {
                                v45 = *(uint32_u *)&g_1492dc9b0;
                                v46 = v45 + 1 + (v45 == -1);
                                *(uint32_u *)&g_1492dc9b0 = v46;
                                v47 = (v46 << 22) | v37;
                                v48 = (uint64_t)v37 * 24;
                                *(uint32_u *)(g_1492dc6bc + v48) = 0xffffffff;
                                *(uint64_u *)(g_1492dc6b0 + v48) = v1;
                                *(uint32_u *)(g_1492dc6b8 + v48) = v47;
                                v44 = v47;
                            }
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                            a1->f0x23c_32 = v44;
                            sub_140004b40(((struct s_140004b40_0 *)(&g_1492dce20)));
                            v49 = v44 & 0x3fffff;
                            if (v49 > 31) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                                v7 = 0;
                                sub_144ecf9b0();
                                return v7;
                            }
                            v50 = (uint64_t)v49 * 24;
                            v51 = v50 + (uint64_t)g_1492dc6b0;
                            v52 = v50 + (uint64_t)g_1492dc6bc;
                            v53 = *(uint32_u *)v52;
                            if (v53 != -1) {
                                if (v53 == 0) {
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                                    v7 = 0;
                                    sub_144ecf9b0();
                                    return v7;
                                }
                                if (v53 <= *(uint32_u *)&g_14abbef40) {
                                    *(uint32_u *)v52 = 0;
                                    *(uint64_u *)v51 = 0;
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                                    v7 = 0;
                                    sub_144ecf9b0();
                                    return v7;
                                }
                            }
                            v54 = *(uint32_u *)(g_1492dc6b8 + v50);
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                            if (v54 != v44) {
                                v7 = 0;
                                sub_144ecf9b0();
                                return v7;
                            }
                            v1 = v54;
                        }
                    }
                }
            L_b26:
                v7 = (v1 & 0xffffffffffffff00) | 1;
                sub_141a11ca0(a1, 1);
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)(uint8_t)sub_141771190(((struct s_1400016d0_33 *)(a1->f0x10_64))) << 2) + 13);
                sub_144ecf9b0();
                return v7;
            }
            v2 = (void *)v1;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint32_t)(v2)));
        v7 = (v1 & 0xffffffffffffff00) | 1;
        sub_144ecf9b0();
        return v7;
    }
    v55 = (struct s_14176c600_32 *)a1->f0x10_64;
    v56 = (struct s_14176c600_33 *)sub_144dd7540(v55->f0x9c_32);
    v57 = (struct s_14176c600_34 *)v56->f0x898_64;
    if (v57 == NULL) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    if (__builtin_expect(!!((v56->f0x15_8 & 0x20) == 0), 1)) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    v58 = (struct s_14176c600_35 *)sub_144fe39f0(v57->f0x9c_32);
    if (v58 == NULL) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    v59 = (struct s_144f3ea40_0 *)v58->f0x78_64;
    v60 = (struct s_14176c600_36 *)sub_1408a3b20(v59, 497);
    if (__builtin_expect(!!(v60 != NULL), 0)) {
        if ((v60->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
            v60->f0x8fc_8 = v60->f0x8fc_8 | 8;
        }
    } else {
        v61 = (struct s_14176c600_37 *)sub_1408a3b20(v59, 506);
        if (v61 != NULL) {
            if ((uint8_t)sub_140c3d5b0(v55, a1->f0xd0_32) != 0 || (v61->f0xd0_32 & 0x1fc0000) != 0x100000) {
                v7 = 0;
                sub_144ecf9b0();
                return v7;
            }
            v61->f0x3c6_8 = v61->f0x3c6_8 | 4;
        }
    }
    v7 = 0;
    sub_144ecf9b0();
    return v7;
}

void sub_14176cc00(struct class_14653b170 *a1)
{
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141770830(a1))), 0); return;
}

void sub_14176cc20(struct class_14653b170 *a1)
{
    struct s_14176cc20_32 *v1, *v5;
    struct s_14176cc20_34 *v2;
    uint64_t v3, v4, v6;

    sub_14176d770(a1);
    if (__builtin_expect(!!((uint8_t)sub_14176c190(a1) == 0), 1)) {
        v1 = (struct s_14176cc20_32 *)a1->f0x10_64;
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)(sub_144dd7540(v1->f0x9c_32) + 2200)));
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140c3d4e0(v2->f0x9c_32, 0xffffffff, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0), 1)) {
                v3 = (uint32_t)sub_14176db50(a1, v1);
                sub_14176c600(a1, v3); return;
            }
            v4 = sub_141771810(a1);
            if (__builtin_expect(!!((uint32_t)v4 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_14176c600(a1, (uint32_t)v4) != 0), 0)) {
                    return;
                }
            }
        }
        v5 = (struct s_14176cc20_32 *)a1->f0x10_64;
        if (sub_144dd7510(v5->f0x9c_32) != 0) {
            if (((uint64_t)(sub_14176c2d0(v5))) == (uint64_t)v5) {
                if (__builtin_expect(!!(sub_1417703c0(v5, a1->f0x188_32, 1) != 0), 0)) {
                    a1->f0x219_8 = a1->f0x219_8 | 8;
                }
            }
        }
        v6 = sub_14176db50(a1, v5);
        if (__builtin_expect(!!((uint32_t)(v6 - 13) < 2), 0)) {
            v3 = (uint32_t)v6;
            sub_14176c600(a1, v3); return;
        }
        v3 = 11;
        sub_14176c600(a1, v3); return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return;
}

int32_t sub_14176cd30(struct class_14653b170 *a1, struct s_14176cd30_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v5, v8;
    struct s_14176cd30_33 *v2;
    struct s_14176cd30_34 *v3;
    struct s_14501bf10_0 *v4;
    int64_t v6, v11;
    struct s_14176cd30_37 *v7;
    struct s_14176cd30_36 *v9;
    struct s_141147520_0 *v10;
    struct s_14176cd30_35 *v12;
    void *v13;
    uint8_t local_58[48];

    if (__builtin_expect(!!((a1->f0xca_8 & 1) == 0), 1)) {
        if (__builtin_expect(!!(a1->f0x68_32 != 0), 1)) {
            if (__builtin_expect(!!(a1->f0x20_64 != 0), 1)) {
                v1 = a2->f0x9c_32;
                v2 = (struct s_14176cd30_33 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))), 2);
                if (v2 == NULL) {
                    sub_14176d020(a1);
                    return 0;
                }
                v3 = (struct s_14176cd30_34 *)sub_144dd7510(v1);
                if (__builtin_expect(!!(v3 == NULL), 0)) {
                    if ((a1->f0x219_8 & 1) != 0) {
                        sub_14176d020(a1);
                        return 0;
                    }
                } else {
                    if ((v2->f0x1cd_8 & 4) != 0) {
                        if (__builtin_expect(!!((uint8_t)sub_144e72580(v1) != 0), 0)) {
                            if ((uint8_t)sub_144f1bdb0(v3->f0x48_32) != 0) {
                                sub_141801ff0(v2, 170, 0);
                            } else if ((uint8_t)sub_144f1bda0(v3->f0x68_32) != 0) {
                                sub_141801ff0(v2, 170, 0);
                            } else if ((uint8_t)sub_144dd0a60(v3->f0x9c_32) != 0) {
                                sub_141801ff0(v2, 170, 0);
                            }
                        }
                    }
                    if ((a1->f0x219_8 & 1) != 0 || (uint8_t)(v3->f0xfa_8 - 9) < 3) {
                        sub_14176d020(a1);
                        return 0;
                    }
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 133))(v2)   != 0) {
                    sub_14176d020(a1);
                    return 0;
                }
                if (__builtin_expect(!!((uint32_t)sub_14176db50(a1, a2) != -1), 0)) {
                    sub_14176d020(a1);
                    return 0;
                }
                if (__builtin_expect(!!(!(0.0f >= a1->f0x228_f32)), 0)) {
                    sub_14176d020(a1);
                    return 0;
                }
                v4 = (struct s_14501bf10_0 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
                if (v4 == NULL) {
                    v5 = 9;
                } else if ((uint8_t)sub_14501bf10(v4) == 0) {
                    v5 = 9;
                } else {
                    v5 = (uint32_t)sub_141771810(a1);
                }
                v6 = v5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
                return 0;
            }
        }
    }
    if ((a1->f0x21a_8 & 4) != 0) {
        v7 = (struct s_14176cd30_37 *)sub_14026a8d0(a2, 0, 0, (a4 & 0xffffffffffffff00) | 1);
        if (v7 != NULL && (uint8_t)(v7->f0xfa_8 - 9) <= 2) {
            v6 = 17;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
            return 0;
        }
    }
    v8 = a2->f0x9c_32;
    if (sub_144dd7510(v8) != 0) {
        v6 = 17;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
        return 0;
    }
    v9 = (struct s_14176cd30_36 *)sub_1409ebe80(v8);
    if (__builtin_expect(!!(v9 != NULL && v9->f0xfa_8 == 0), 1)) {
        v10 = (struct s_141147520_0 *)sub_14041e240(a1->f0x188_32);
        if (v10 != NULL) {
            v11 = sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(v8))), 100);
            if ((uint8_t)sub_141147520(v10, (uint8_t)v11) == 0) {
                if ((uint8_t)sub_1405c2b40(a2->f0x9c_32, v10, 1) != 0) {
                    sub_141773e80(a2, v10, 0);
                }
            }
        }
    }
    if ((uint8_t)sub_141772ef0(a1) != 0) {
        v12 = (struct s_14176cd30_35 *)a1->f0x10_64;
        if ((uint8_t)sub_14176d2c0(v12->f0x9c_32) == 0) {
            if ((uint8_t)sub_140482910(v12, 1) != 0) {
                return 2;
            }
            v13 = (void *)sub_1457bd910(a1);
            *(uint64_u *)local_58 = 0x300000002;
            *(uint8_t *)&local_58[12] = 0;
            *(uint32_u *)&local_58[8] = 0;
            *(uint16_u *)&local_58[13] = 257;
            *(uint32_u *)&local_58[15] = 0;
            *(uint16_u *)&local_58[19] = 0;
            *(uint128_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[40] = 0;
            sub_140a4aa60(v13, a2->f0x9c_32, ((struct s_140532b80_3 *)(local_58)));
        }
    }
    if (__builtin_expect(!!((a1->f0x218_8 & 2) != 0), 0)) {
        v6 = 15;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
        return 0;
    }
    v6 = 20;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
    return 0;
}

void sub_14176d020(struct class_14653b170 *a1)
{
    struct s_14176d020_32 *v1;
    struct s_14176d020_33 *v2;
    void *v3, *v8;
    struct s_1400f70b0_0 *v4;
    uint32_t v5;
    uint64_t v6, v7;
    struct s_14176d020_34 *v9;
    struct s_14176d020_35 *v10;
    uint8_t local_108[48];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[136];

    if ((a1->f0x21a_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_14176d020_32 *)a1->f0x10_64;
    v2 = (struct s_14176d020_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 2);
    if (v3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 138))(v3)   == 0) {
        return;
    }
    VCALL(v3, 139)(v3, &local_c8);
    v4 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_d8 = local_c8;
    v5 = (uint32_t)sub_144f8d270(v4, &local_d8, 0.5f, local_b8, 8, 0);
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return;
    }
    v6 = (uint64_t)v5 << 4;
    v7 = 0;
    for (;;) {
        v8 = (void *)(*(uint64_u *)(*(uint64_u *)(local_108 + v7 + 80) - 32) & 0xfffffffffffffff0);
        if (__builtin_expect(!!(((v1 == v8) | (v8 == NULL)) == 0), 0)) {
            if ((uint8_t)sub_144fe0120(v1, ((struct s_1400016d0_33 *)(v8)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                v9 = (struct s_14176d020_34 *)sub_144da10f0(*(uint32_u *)(((char *)(v8)) + 156));
                if (v9 != NULL) {
                    v10 = (struct s_14176d020_35 *)sub_144eb7510(((struct class_146628a10 *)(v9->f0x650_64)), 434);
                    if (v10 != NULL && (v10->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
                        sub_1405b9180(v10);
                        a1->f0x21a_8 = a1->f0x21a_8 | 2;
                    }
                }
            }
        }
        v7 = v7 + 16;
        if (v6 == v7) break;
    }
    return;
}

uint64_t class_1466652d0::vf138()
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_14176d180_32 *v3;

    if (this->f0x310_32 == -1 || this->f0x10_64 == 0) {
        return 0;
    }
    v1 = this->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = ((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4);
            return ((uint64_t)v6 & 0xffffffffffffff00) | ((v3->f0x0_64 != 0) & (v6 == 0));
        }
    }
    return 0;
}

void *class_1466652d0::vf139(void *a2)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v5;
    struct s_14176d200_32 *v3;
    void *v7;
    uint8_t local_58[64];

    v1 = this->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 != NULL) {
        v4 = v3->f0x30_32;
        v5 = this->f0x10_64;
        v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
        v7 = (void *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        if (v5 != 0 && v7 != NULL) {
            sub_14096c770(local_58, ((struct s_1400016d0_33 *)(v7)), this->f0x310_32, ((void *)(v5)), 2);
            *(uint128_t *)a2 = *(uint128_t *)&local_58[48];
            return a2;
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}

int8_t sub_14176d2c0(uint32_t a1)
{
    struct s_14176d2c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14176d2c0_32 *)sub_144f3a1d0(a1);
    if (v1 != NULL) {
        v2 = sub_140d140b0(v1->f0x8_64);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_14176d2f0(struct class_14653b170 *a1)
{
    struct s_14176d2f0_32 *v1;
    struct s_14176d2f0_33 *v2;
    uint64_t v3, v5, v7, v12;
    struct s_14176d2f0_34 *v4;
    uint32_t v6, v8, v11, v13, v21;
    struct s_14176d2f0_35 *v9;
    void *v10, *v18;
    uint8_t v14, v15, v16, v17, v19, v20, v22;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14176d2f0_32 *)a1->f0x10_64;
    v2 = (struct s_14176d2f0_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 20;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v4 = (struct s_14176d2f0_34 *)sub_144fe39f0(v2->f0x9c_32);
    if (v4 == NULL) {
        v3 = 20;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v4->f0x78_64)), 0xffffffff) == 0) {
        v3 = 20;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v5 = sub_14176f640(a1, v1, &local_4c);
    v6 = local_4c;
    if (__builtin_expect(!!(((v6 != -1) & (uint8_t)v5) == 1), 0)) {
        v3 = v6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if (__builtin_expect(!!((a1->f0x219_8 & 0x20) != 0), 0)) {
        v7 = sub_144dc06c0(a1->f0x2f8_32);
        if ((uint32_t)v7 > (uint32_t)sub_143c73c70(((struct s_1400016d0_33 *)(a1->f0x10_64)))) {
            a1->f0x2fc_32 = 0;
            a1->f0x219_8 = a1->f0x219_8 & 0xdf;
        }
    }
    v8 = v2->f0x9c_32;
    v9 = (struct s_14176d2f0_35 *)sub_144fe39f0(v8);
    if (v9 == NULL) {
        a1->f0x219_8 = a1->f0x219_8 & 0xef;
        return;
    }
    v10 = (void *)sub_1408a3b20(((struct class_146628a10 *)(v9->f0x78_64)), 532);
    if (v10 == NULL) {
        a1->f0x219_8 = a1->f0x219_8 & 0xef;
        return;
    }
    v11 = a1->f0x218_32;
    if (__builtin_expect(!!((v11 >> 14) & 1), 0)) {
        v12 = sub_143c77490(a1->f0x188_32, v8);
    } else {
        v12 = 0;
    }
    if (__builtin_expect(!!((uint8_t)v12 == 0), 0)) {
        v13 = v11 & 0x19000;
        if (__builtin_expect(!!(v13 != 0x9000), 0)) {
            v14 = *(uint8_t *)(((char *)(v10)) + 720);
            v15 = v14;
            if ((~v11 & 0x81000) != 0) goto L_b12;
            if ((v14 & 2) != 0) goto L_b12;
            v15 = v14 | 2;
            *(uint8_t *)(((char *)(v10)) + 720) = v15;
            goto L_b12;
        }
        v12 = v13;
    }
    v16 = *(uint8_t *)(((char *)(v10)) + 720);
    if ((v16 & 1) != 0) {
        v15 = v16;
    } else {
        v15 = v16 | 1;
        *(uint8_t *)(((char *)(v10)) + 720) = v15;
    }
L_b12:
    v17 = (v11 & 0x12000) == 0x12000;
    if (__builtin_expect(!!(v17 != (v15 & 4) >> 2), 0)) {
        *(uint8_t *)(((char *)(v10)) + 720) = (v17 << 2) | (v15 & 0xfb);
    }
    v18 = ((char *)(v10)) + 744;
    v19 = *(uint8_t *)v18;
    if (__builtin_expect(!!((v19 & 2) == 0), 0)) {
        v20 = v19;
    } else {
        sub_14176d550(&local_48, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_48)) & 7) != 0) {
            local_38 = local_48;
            sub_1452fe170(v10, &local_38);
        }
        v20 = *(uint8_t *)v18;
    }
    v21 = *(uint32_u *)(((char *)(sub_144f200a0(a1->f0x188_32))) + 156);
    v22 = sub_144dd7510(v21) == 0;
    if (__builtin_expect(!!(v22 != (v20 & 4) >> 2), 0)) {
        *(uint8_t *)v18 = (v22 << 2) | (v20 & 0xfb);
    }
    a1->f0x219_8 = a1->f0x219_8 & 0xef;
    return;
}

void sub_14176d550(void *a1, struct s_14176d550_1 *a2)
{
    struct s_14176d550_32 *v1;
    struct s_14176d550_33 *v2;
    uint32_t v3, v7, v8, v12, v13;
    uint64_t v4, v6, v11, v14;
    struct s_14176d550_35 *v5;
    struct s_144ffa120_0 *v9;
    struct s_14176d550_34 *v10;

    v1 = (struct s_14176d550_32 *)sub_140fa3a60(a2);
    if (__builtin_expect(!!(v1 != NULL && v1->f0x2b58_32 == 1), 1)) {
        v2 = (struct s_14176d550_33 *)sub_141637680(v1);
        v3 = v1->f0x2a78_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 != 0x1ffff), 1)) {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v7 = v5->f0x30_32;
                v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
            }
        } else {
            v6 = 0;
        }
        v9 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
        if (__builtin_expect(!!(v6 == 0 || v9 == NULL), 0)) {
            sub_14176d6b0(v1, a1); return;
        }
        v10 = (struct s_14176d550_34 *)sub_144ffa120(v9, ((void *)(v6)));
        if (v2 == NULL || v10 == NULL) {
            sub_14176d6b0(v1, a1); return;
        }
        v11 = sub_144fd53c0();
        v12 = v10->f0x50_32;
        if ((uint32_t)sub_144dc06d0(v12, (uint32_t)v11) <= 0x240c83ff) {
            v13 = v2->f0x50_32;
            v14 = sub_144fd53c0();
            if ((uint32_t)sub_144dc06d0(v13, (uint32_t)v14) <= 0x240c83ff) {
                if (__builtin_expect(!!((uint8_t)sub_144e3f230(v12, v13) == 0), 1)) {
                    sub_14176d6b0(v1, a1); return;
                }
            }
            *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)v10)) + 16);
            return;
        }
        sub_14176d6b0(v1, a1); return;
    }
    *(uint128_t *)a1 = 0;
    return;
}

void sub_14176d6b0(struct s_14176d6b0_0 *a1, void *a2)
{
    struct s_14176d6b0_32 *v1;
    struct s_14176d6b0_33 *v2;
    uint8_t v3;

    v1 = (struct s_14176d6b0_32 *)sub_140f4dbb0(a1->f0xaca0_32);
    if (__builtin_expect(!!(v1 != NULL && (int32_t)v1->f0x14_32 > 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v1)) + 7200);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0) {
            return;
        }
    }
    if (__builtin_expect(!!(a1->f0xacc0_f32 > 0.0f), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 0x3060);
        return;
    }
    v2 = (struct s_14176d6b0_33 *)sub_141637680(a1);
    if (v2 != NULL) {
        v3 = v2->f0x5c_8;
        if ((v3 & 2) == 0 && (v3 & 1) == 0) {
            sub_144ffa0a0(((struct class_1462ea990 *)(v2)), a2);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0) {
                return;
            }
        }
    }
    sub_140d141e0(a1, a2); return;
}

void sub_14176d770(struct class_14653b170 *a1)
{
    struct s_14176d770_32 *v1;
    struct s_14176d770_33 *v2;
    struct s_14176d770_34 *v3;
    uint32_t v4, v7, v8, v9, v21;
    struct s_14176d770_36 *v5;
    struct s_14176d770_37 *v6;
    uint64_t v10, v11, v13, v15, v18, v19, v20;
    int32_t v12, v14, v17;
    struct s_14176d770_39 *v16;
    uint8_t local_178[32];
    uint128_t local_158;
    uint128_t local_148;

    v1 = (struct s_14176d770_32 *)a1->f0x10_64;
    v2 = (struct s_14176d770_33 *)sub_144dd7540(v1->f0x9c_32);
    if ((v2->f0x10_8 & 0x20) == 0) {
        return;
    }
    v3 = (struct s_14176d770_34 *)v2->f0x898_64;
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v2) == 0) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_144e3cd10(v4) == 0) {
        return;
    }
    v5 = (struct s_14176d770_36 *)sub_1451a56d0(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v4) + 120))));
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14176d770_37 *)sub_14176d9f0(v1);
    if (v6 == NULL) {
        v7 = v4;
    } else {
        v8 = v6->f0x88_32;
        if ((uint8_t)sub_1403f15c0(v6->f0x58_32, v8) == 0) {
            v7 = v4;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_14176dab0(v1, a1->f0x188_32, v8) != 0), 0)) {
                sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 320)), &local_148, 0);
            } else {
                local_148 = *(uint128_t *)(((char *)((void *)v6)) + 32);
            }
            v9 = v5->f0xd0_32;
            if (__builtin_expect(!!((v9 & 0x7ff) != 506), 0)) {
                if ((int32_t)(v9 << 21) >> 21 == 497) {
                    local_158 = local_148;
                    sub_1452fe170(v5, &local_158);
                    v5->f0x904_8 = v6->f0xa6_8 >> 7;
                }
            } else {
                *(uint128_t *)(((char *)((void *)v5)) + 992) = local_148;
                sub_14176da20(((struct class_1463ca1c0 *)(v5)), v6->f0xa6_8 >> 7);
            }
            v6->f0xa6_8 = v6->f0xa6_8 & 0xdf;
            v7 = v3->f0x9c_32;
        }
    }
    v10 = sub_1402f49e0(v3->f0x30_8, v7, 6.0f);
    v11 = sub_1451b1100(*(uint32_u *)(v3->f0x20_64 + 92));
    v12 = v5->f0x68_32;
    if (v12 >= 1) {
        v13 = (int64_t)v12 + 1;
        v14 = 0;
        do {
            v15 = *(uint64_u *)(((char *)((void *)v5)) + (v13 << 3) + 16);
            if (v15 != 0) {
                *(uint64_u *)(local_178 + ((int64_t)v14 << 3) + 48) = v15;
                v14 = v14 + 1;
            }
            v13 = v13 - 1;
        } while (v13 > 1);
        while (v14 != 0) {
            v16 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_178 + ((int64_t)v14 << 3) + 40)));
            if (__builtin_expect(!!((v16->f0xd0_32 & 0x7ff) == 475), 0)) {
                if (((uint8_t)v10 & (uint8_t)v11) != 1) break;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 11); return;
            }
            v17 = v16->f0x68_32;
            v14 = v14 - 1;
            if (v17 < 1) continue;
            v18 = (int64_t)v17 + 1;
            do {
                v19 = *(uint64_u *)(((char *)((void *)v16)) + (v18 << 3) + 16);
                if (v19 != 0) {
                    *(uint64_u *)(local_178 + ((int64_t)v14 << 3) + 48) = v19;
                    v14 = v14 + 1;
                }
                v18 = v18 - 1;
            } while (v18 > 1);
        }
    }
    v20 = sub_14176f190(((struct s_14176f190_0 *)(a1)));
    v21 = v5->f0x140_32;
    if (__builtin_expect(!!((uint8_t)v20 != (uint8_t)!((v21 >> 17) & 1)), 0)) {
        v5->f0x140_32 = ((uint32_t)((uint8_t)v20 ^ 1) << 17) | (v21 & 0xfffdffff);
    }
    return;
}

uint64_t sub_14176d9f0(struct s_14176d9f0_0 *a1)
{
    struct s_14176d9f0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14176d9f0_32 *)sub_141460980(a1->f0x9c_32);
        if (v1 != NULL) {
            return ((uint64_t)(sub_144fce000(v1->f0x14_32)));
        }
    }
    return 0;
}

void sub_14176da20(struct s_14176da20_0 *a1, uint64_t a2)
{
    uint8_t v1, v2;
    struct s_14176da20_32 *v3;

    v1 = a1->f0x418_8;
    if (v1 != (uint8_t)a2) {
        a1->f0x418_8 = a2;
        v2 = a2;
    } else {
        v2 = v1;
    }
    v3 = (struct s_14176da20_32 *)a1->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)(v3->f0xfa_8 - 9) >= 3), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144dd09f0(v3->f0x9c_32) == 0), 1)) {
            if ((uint8_t)a2 == 0) {
                return;
            }
            if ((uint8_t)sub_14110f530(v3) == 0) {
                sub_141771eb0(a1, v3); return;
            }
            return;
        }
    }
    if (v2 != 0) {
        a1->f0x418_8 = 0;
    }
    return;
}

int32_t sub_14176dab0(struct s_14176dab0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14176dab0_32 *v1;
    struct s_14176dab0_33 *v2;
    uint16_t v3;
    struct s_141097610_0 *v4;
    uint64_t v5;

    v1 = (struct s_14176dab0_32 *)sub_14041e240(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14176dab0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if ((((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) || ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint64_t)v1 != ((uint64_t)(sub_140c44570(a3)))), 0)) {
        v4 = (struct s_141097610_0 *)sub_145311f50(a1->f0x9c_32);
        if (v4 != NULL) {
            v5 = ((uint64_t)(sub_141097610(v4, v1)));
            if (v5 != 0) {
                return sub_142086760(((struct s_14011c6a0_32 *)(*(uint64_u *)v5)));
            }
        }
    }
    return 0;
}

uint64_t sub_14176db50(struct class_14653b170 *a1, struct s_14176db50_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v2, v4, v8, v15, v17, v18, v21, v22, v24, v29, v32, v33, v35, v36, v39, v40, v52, v55,
        v57, v58, v59, v60, v61, v65, v69, v88, v109, v112, v124, v132, v135, v150, v153;
    struct s_140b162f0_0 *v3;
    struct s_14176db50_33 *v5;
    struct s_14176db50_34 *v6;
    struct s_14176db50_35 *v7;
    uint64_t v9, v12, v25, v27, v28, v30, v34, v56, v66, v80, v86, v96, v111, v125, v128, v129, v133,
        v141, v152, v158, v167;
    struct s_14176db50_58 *v10;
    struct s_14176db50_59 *v11;
    struct s_14176db50_56 *v13;
    uint8_t v14, v45, v46, v63, v68, v70, v84, v87, v92, v103, v106, v110, v114, v122, v131, v134, v136,
        v143, v144, v148, v151, v157, v168, v169, v170, v174;
    struct s_14176db50_57 *v16;
    void *v19;
    uint128_t v20, v47, v48, v50, v72, v73, v75, v77, v97, v98, v99, v102, v107, v108, v116, v118, v119,
        v120, v121, v137, v138, v139, v146, v147, v149, v156, v164, v165, v166;
    float v23, v49, v74, v78, v93, v94, v100, v101, v115, v117, v155, v159, v162, v163, v172;
    struct s_144f02e30_0 *v26;
    struct s_14176db50_36 *v31;
    struct s_14176db50_38 *v37;
    struct s_14176db50_37 *v38;
    struct s_14176db50_39 *v41, *v81, *v140;
    struct s_14176db50_40 *v42;
    struct s_14176db50_47 *v43;
    bool v44, v154;
    struct s_14176db50_65 *v51;
    struct s_14176db50_41 *v53;
    int32_t v54;
    struct s_14176db50_42 *v62;
    struct s_14176db50_43 *v64;
    struct s_145234b10_0 *v67;
    struct s_144e40a00_0 *v71;
    struct s_14176db50_44 *v76;
    struct s_144f02e30_0 *v79;
    struct s_14176db50_45 *v82, *v83;
    struct s_14176db50_46 *v85;
    struct s_14176db50_63 *v89;
    struct s_144f515e0_0 *v90;
    struct s_144f515e0_0 *v91;
    struct s_144e40a00_0 *v95;
    struct s_14176db50_71 *v104;
    struct s_14176db50_72 *v105;
    struct s_1451d0260_0 *v113;
    struct s_14176db50_48 *v123;
    struct s_14176db50_49 *v126;
    struct s_140d6ce60_0 *v127;
    struct s_1451d0260_0 *v130;
    struct s_14176db50_50 *v142;
    uint16_t v145;
    struct s_14176db50_67 *v160;
    struct s_144f3ea40_0 *v161;
    struct s_14176db50_52 *v171;
    struct s_14176db50_68 *v173;
    uint64_t local_170;
    uint32_t local_168;
    uint8_t local_164[4];
    uint8_t local_160[8];
    uint8_t local_158[8];
    uint8_t local_14e[1];
    uint8_t local_14d;
    uint32_t local_14c;
    uint8_t local_148[23];
    uint8_t local_120[5];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x218_32;
    if (((uint8_t)v1 & 1) != 0) {
        a1->f0x218_32 = v1 & 0xfffffffe;
        v2 = 0;
    } else if ((uint8_t)sub_14176f190(((struct s_14176f190_0 *)(a1))) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14176f090(a1) == 0), 0)) {
            return sub_141771810(a1);
        }
        v2 = 0xffffffff;
    } else {
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
            if ((uint8_t)sub_1417717c0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                return 0xffffffff;
            }
            rbp = 0xffffffff;
        }
        if ((uint8_t)sub_14176f640(a1, a2, &local_14c) == 0) {
            v3 = (struct s_140b162f0_0 *)sub_144fa1860(a2->f0x9c_32);
            if ((uint8_t)sub_144edb730(v3, 115) == 0) {
                return 13;
            }
            v4 = a2->f0x9c_32;
            v5 = (struct s_14176db50_33 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v4, 115);
            if (v5 == NULL) {
                return 0xffffffff;
            }
            v6 = (struct s_14176db50_34 *)v5->f0x898_64;
            if (v6 == NULL) {
                return 0xffffffff;
            }
            v7 = (struct s_14176db50_35 *)v6->f0x20_64;
            if (v7 != NULL && (v7->f0x41c_8 & 4) != 0) {
                return 13;
            }
            if (__builtin_expect(!!((uint8_t)(v6->f0xfa_8 - 9) >= 3), 1)) {
                v8 = v6->f0x9c_32;
                if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dd09f0)(v8, 115)   == 0), 1)) {
                    v9 = ((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v4, 115);
                    if (v9 != 0) {
                        if ((*(uint8_t *)(v9 + 564) & 0x40) != 0) {
                            return 14;
                        }
                        if (__builtin_expect(!!((*(uint8_t *)(v9 + 550) & 2) != 0), 0)) {
                            v10 = (struct s_14176db50_58 *)((uint64_t (*)(FD_ANYARGS))sub_144dd1230)(v8, 115);
                            if (v10 == NULL) {
                                rbp = 14;
                            } else if (!(v10->f0x44_f32 >= *(float_u *)&g_149e445d4)) {
                                rbp = 14;
                            } else {
                                v11 = (struct s_14176db50_59 *)sub_144dd1230(v4);
                                if (v11 == NULL) {
                                    rbp = 14;
                                } else {
                                    if (v11->f0x44_f32 >= *(float_u *)&g_149e445d8) {
                                        return 14;
                                    }
                                    rbp = 14;
                                }
                            }
                        } else {
                            rbp = 14;
                        }
                    }
                }
            }
            v12 = sub_14502f040(v6, 0);
            local_170 = (uint64_t)a2;
            if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
                v13 = (struct s_14176db50_56 *)sub_145226dc0(a2->f0x9c_32);
                if (v13 == NULL) {
                    v14 = 0;
                } else {
                    v15 = v13->f0x664_32;
                    if (v15 == 0x1ffff) {
                        v14 = 0;
                    } else {
                        v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v17 = v15 & 0x1ffff;
                        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                        if ((~v18 & v16->f0x30_32) != 0) {
                            v14 = 0;
                        } else if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                            v14 = 0;
                        } else {
                            v19 = (void *)v16->f0x0_64;
                            if (v19 == NULL) {
                                v14 = 0;
                            } else {
                                v14 = sub_144e58980(*(uint32_u *)(((char *)(v19)) + v17 * v16->f0x8_32 + 156)) == (uint64_t)v6;
                            }
                        }
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                a2 = (struct s_14176db50_1 *)local_170;
                a1->f0x224_f32 = a1->f0x224_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                if (v14 == 0) {
                    ((void * (*)(FD_ANYARGS))sub_140b162f0)(v3, 60,   &v20);
                    if (as_f32((uint32_t)v20) >= 0.0f) {
                        if (a1->f0x224_f32 > as_f32((uint32_t)v20)) {
                            return 13;
                        }
                    }
                }
            } else {
                a1->f0x224_32 = 0;
            }
            v21 = v6->f0x9c_32;
            if (__builtin_expect(!!(sub_144e24670(v21) == 0), 1)) {
                a1->f0x220_32 = 0;
                v22 = 0;
            } else if ((uint8_t)sub_144dd0a60(v21) != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v23 = a1->f0x220_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                a1->f0x220_f32 = v23;
                if (!(v23 > 5.0f)) {
                    v22 = (rbp & 0xffffffffffffff00) | 1;
                    a2 = (struct s_14176db50_1 *)local_170;
                } else {
                    v24 = *(uint32_u *)(local_170 + 156);
                    v25 = sub_144ef6280(v24);
                    if ((*(uint8_t *)(v25 + 16) & 0x10) != 0 || (*(uint8_t *)(v25 + 156) & 0x10) != 0) {
                        return 13;
                    }
                    v26 = (struct s_144f02e30_0 *)sub_144f02de0(v24);
                    if (v26 == NULL) {
                        return 13;
                    }
                    v27 = sub_144f02e30(v26, 0);
                    if (v27 == 0) {
                        return 13;
                    }
                    v28 = sub_141733480();
                    a2 = (struct s_14176db50_1 *)local_170;
                    v22 = (rbp & 0xffffffffffffff00) | 1;
                    if (v27 != v28) {
                        return 13;
                    }
                }
            } else {
                a1->f0x220_32 = 0;
                v22 = 0;
            }
            v29 = a1->f0x188_32;
            v30 = ((uint64_t)((v29 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
            v31 = ((struct s_140001440_34 *)(*(ptr_u *)v30));
            v32 = v29 & 0x1ffff;
            v33 = v31->f0x30_32;
            v34 = (uint64_t)v32 << 2;
            v35 = *(uint32_u *)(v31->f0x28_64 + v34);
            v36 = v29 >> 22;
            if (*(uint8_t *)((((v36 ^ ((v35 >> 17) & 0x3ff)) | ((v35 & v33) ^ v33)) != 0 ? 0 : v31->f0x8_32 * v32 + v31->f0x0_64) + 48) != 3) {
                v37 = NULL;
            } else {
                v38 = ((struct s_140001440_34 *)(*(ptr_u *)v30));
                if (v38 == NULL) {
                    v37 = NULL;
                } else {
                    v39 = v38->f0x30_32;
                    v40 = *(uint32_u *)(v38->f0x28_64 + v34);
                    v37 = (struct s_14176db50_38 *)(((v36 ^ ((v40 >> 17) & 0x3ff)) | ((v40 & v39) ^ v39)) == 0 ? v32 * v38->f0x8_32 + v38->f0x0_64 : 0);
                }
            }
            if ((uint8_t)sub_140fc7ee0(v37, v6) != 0) {
                return 0xffffffff;
            }
            v41 = (struct s_14176db50_39 *)a1->f0x10_64;
            *(uint32_u *)local_164 = v22;
            v42 = (struct s_14176db50_40 *)sub_14176c2d0(v41);
            if ((void *)v42 == a2) {
                v43 = (struct s_14176db50_47 *)sub_14515d910(v6->f0x9c_32);
                if (__builtin_expect(!!(v43 != NULL), 0)) {
                    if ((uint8_t)sub_14176f5f0(v43->f0x94_32, ((void *)(v43->f0x98_64))) != 0) {
                        return 11;
                    }
                }
            } else {
                if (((v37 != NULL) & ((void *)v42 == v37)) != 0) {
                    return 14;
                }
                v44 = v42 == NULL;
                if (v44) {
                    v45 = 1;
                    v46 = 0;
                } else {
                    if ((uint8_t)sub_140cad6d0(a2, v42, 1, 0, 0, 0, 1, 1, 1, 1) != 0) {
                        return 14;
                    }
                    if ((a1->f0x218_8 & 4) != 0) {
                        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v6->f0x9c_32))), &local_88);
                        v47 = local_88;
                        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                        v49 = *(float_u *)&g_149e44574;
                        v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                        if (v49 * v49 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) {
                            v51 = (struct s_14176db50_65 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v42->f0x9c_32) + 1616))), 409);
                            if (v51 != NULL && (uint32_t)(((int32_t)(v51->f0xd0_32 << 7) >> 25) - 15) >= 0xfffffffc) {
                                return 14;
                            }
                        }
                    }
                    v52 = v42->f0x9c_32;
                    v45 = (uint8_t)sub_140a394c0(v52);
                    v53 = (struct s_14176db50_41 *)sub_144da10f0(v52);
                    if (v53 == NULL) {
                        v46 = 0;
                    } else if ((v53->f0x3c0_8 & 4) != 0) {
                        v54 = v53->f0x3b8_32;
                        if (v54 < 1) {
                            v55 = 0xffffffff;
                            v46 = v55 != -1;
                        } else {
                            v56 = 0;
                            do {
                                v57 = *(uint32_u *)(((char *)((void *)v53)) + (v56 << 2) + 848);
                                if ((v57 & 0xffff0000) == 0x20000) {
                                    v58 = v57;
                                    v46 = v58 != -1;
                                    goto L_b32;
                                }
                                v56 = v56 + 1;
                            } while ((uint64_t)v54 != v56);
                            v59 = 0xffffffff;
                            v46 = v59 != -1;
                        }
                    } else {
                        v60 = 0xffffffff;
                        v46 = v60 != -1;
                    }
                }
            L_b32:
                v61 = v6->f0x9c_32;
                v62 = (struct s_14176db50_42 *)sub_144eb3780(v61);
                if (v62 == NULL) {
                    v63 = 0;
                } else {
                    v64 = (struct s_14176db50_43 *)sub_14503f300(((struct s_1404e0980_0 *)(((char *)((void *)v62)) + 64)), (uint32_t)(int8_t)v62->f0x40_8);
                    if (__builtin_expect(!!(v64 != NULL), 0)) {
                        v65 = v64->f0x9c_32;
                        *(uint64_u *)local_160 = sub_144dd7540(v65);
                        v66 = sub_140a394c0(v65);
                        v67 = ((struct s_1402ee3f0_37 *)(*(ptr_u *)local_160));
                        if (v67 == NULL || (uint8_t)v66 != 0) {
                            v63 = 0;
                        } else if ((uint8_t)sub_145234ca0(v67, 1) == 0) {
                            v63 = 0;
                        } else {
                            v63 = ((uint64_t)(sub_145234b10(v67))) == (uint64_t)v6;
                        }
                    } else {
                        v63 = 0;
                    }
                }
                v68 = v6->f0xfa_8;
                if (v68 > 6 || !(((uint32_t)98 >> ((uint32_t)v68 & 0x1f)) & 1)) {
                    v69 = v61;
                } else {
                    v70 = 1;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 144))(v6, 1)   != 0) goto L_b39;
                    v69 = v6->f0x9c_32;
                }
                v71 = (struct s_144e40a00_0 *)sub_1450bb780(v69);
                if (v71 == NULL) {
                    v70 = 0;
                } else {
                    sub_144e40a00(v71, local_148);
                    v72 = *(uint128_t *)local_148;
                    v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                    v74 = *(float_u *)&g_149e445c4;
                    v75 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                    v70 = v74 * v74 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)));
                }
            L_b39:
                if (!v44) {
                    v76 = (struct s_14176db50_44 *)sub_144dd7540(v42->f0x9c_32);
                    if (v76 != NULL) {
                        if ((v46 | v45) != 1) {
                            a2 = (struct s_14176db50_1 *)local_170;
                            a1->f0x228_32 = 0;
                            goto L_b44;
                        }
                        if ((v63 | ((v76->f0x561_8 & 4) >> 2)) == 0) goto L_14176e5e1;
                        a2 = (struct s_14176db50_1 *)local_170;
                        a1->f0x228_32 = 0;
                        goto L_b44;
                    }
                }
                if ((v46 | v45) != 1) {
                    a2 = (struct s_14176db50_1 *)local_170;
                    a1->f0x228_32 = 0;
                    goto L_b44;
                }
                if (v63 == 1) {
                    a2 = (struct s_14176db50_1 *)local_170;
                    a1->f0x228_32 = 0;
                    goto L_b44;
                }
            L_14176e5e1:
                a2 = (struct s_14176db50_1 *)local_170;
                v77 = sub_145255c10(a2->f0xf8_16, *(uint32_u *)&g_149e44564, *(uint32_u *)&g_149e44568);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v78 = a1->f0x228_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                a1->f0x228_f32 = v78;
                if (v78 > as_f32((uint32_t)v77) && (v45 & (v70 ^ 1)) == 0) {
                    return 13;
                }
            }
        L_b44:
            if ((uint8_t)sub_1401781c0(*(uint32_u *)(v6->f0x20_64 + 1036)) != 0) {
                return 0xffffffff;
            }
            v79 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
            if (v79 != NULL) {
                v80 = sub_144f02e30(v79, 0);
                if ((void *)v42 != a2 && v80 != 0) {
                    return 0xffffffff;
                }
            }
            v81 = (struct s_14176db50_39 *)a1->f0x10_64;
            if (__builtin_expect(!!(sub_140fa3a60(v81) == 0), 0)) {
                v82 = (struct s_14176db50_45 *)sub_1417703c0(v81, a1->f0x188_32, 1);
                if (v37 == NULL) {
                    v83 = v82;
                } else {
                    v83 = (struct s_14176db50_45 *)sub_144dd7540(v37->f0x9c_32);
                    if (v83 != NULL) {
                        v84 = v83->f0x11_8 & 8;
                        *(ptr_u *)local_158 = v83;
                        if (v84 == 0) {
                            v85 = NULL;
                            v86 = 0;
                            goto L_b49;
                        }
                        v83 = ((struct s_14176db50_45 *)(*(ptr_u *)local_158));
                        v85 = (struct s_14176db50_46 *)v83->f0x8e8_64;
                        v86 = 0;
                        goto L_b49;
                    }
                }
                v86 = 0;
                *(uint64_u *)local_158 = 0;
                v85 = NULL;
            } else {
                v83 = (struct s_14176db50_45 *)sub_140315d90(v81);
                v81 = (struct s_14176db50_39 *)a1->f0x10_64;
                v82 = NULL;
                v86 = (uint32_t)(uint64_t)v83;
                *(uint64_u *)local_158 = 0;
                v85 = NULL;
            }
        L_b49:
            v87 = v6->f0xfa_8 & 0xfe;
            *(uint8_t *)local_160 = v87;
            if (v87 == 10) {
                v88 = a1->f0x188_32;
                local_168 = ((uint64_t)v83 & 0xffffffffffffff00) | 1;
                if (((uint64_t)(sub_1417703c0(v81, v88, 1))) != (uint64_t)v6) {
                    if (v37 == NULL) {
                        if ((uint8_t)sub_14176f510(v81) == 0) goto L_b216;
                        return 11;
                    }
                    v89 = (struct s_14176db50_63 *)sub_144e63d10(v37->f0x9c_32);
                    if (v89 == NULL) {
                        local_168 = 0;
                    } else if ((v89->f0xb79_8 & 8) == 0) {
                        local_168 = 0;
                    } else {
                        v90 = (struct s_144f515e0_0 *)sub_1450021b0(v89->f0x688_64);
                        if (v90 == NULL) {
                            local_168 = 0;
                        } else if ((void *)v90 != v6) {
                            v91 = (struct s_144f515e0_0 *)sub_144f515e0(v90);
                            local_168 = ((uint64_t)v91 & 0xffffffffffffff00) | (uint8_t)((void *)v91 == v6);
                        }
                    }
                }
            } else {
                local_168 = 0;
            }
            if ((uint8_t)sub_14176f510(v81) != 0) {
                return 11;
            }
            if (v37 != NULL) {
                v92 = v85 != NULL;
                if (v82 == NULL) {
                    if ((v92 | (uint8_t)v86) == 0) goto L_14176dfd3;
                }
                if (*(uint64_u *)local_158 != 0) {
                    if ((*(uint8_t *)(*(uint64_u *)local_158 + 18) & 0x20) != 0) goto L_14176dfd3;
                }
                if ((uint8_t)sub_144f1bdb0(v6->f0x48_32) == 0) {
                    if ((uint8_t)sub_144f1bda0(v6->f0x68_32) == 0) {
                        if ((uint8_t)sub_144dd0a60(v6->f0x9c_32) == 0) {
                            a1->f0x220_32 = 0;
                            goto L_b195;
                        }
                    }
                }
                if (*(uint8_t *)local_164 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v93 = a1->f0x220_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                    a1->f0x220_f32 = v93;
                    v94 = v93;
                } else {
                    v94 = a1->f0x220_f32;
                }
                if (__builtin_expect(!!(v94 > 5.0f), 1)) {
                    return 13;
                }
            L_b195:
                if ((uint64_t)v42 != local_170) goto L_b56;
                if ((uint8_t)v86 == 0) {
                    if (v82 == NULL) {
                        v95 = (struct s_144e40a00_0 *)sub_1450bb780(v85->f0x9c_32);
                        v96 = (uint64_t)local_c8;
                    } else {
                        v95 = (struct s_144e40a00_0 *)sub_1450bb780(v82->f0x9c_32);
                        v96 = (uint64_t)local_b8;
                    }
                    sub_144e40a00(v95, ((void *)(v96)));
                } else {
                    sub_140fa3960(local_a8, ((struct s_1400016d0_33 *)(local_170)));
                    v96 = (uint64_t)local_a8;
                }
                v97 = *(uint128_t *)v96;
                v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)));
                if (!((~(uint8_t)local_168 & !(3.0625f > v100)) != 0)) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v101 = a1->f0x228_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                    a1->f0x228_f32 = v101;
                } else {
                    a1->f0x228_32 = 0;
                    v101 = 0.0f;
                }
                v102 = sub_145255c10(*(uint16_u *)(local_170 + 248), *(uint32_u *)&g_149e4455c, *(uint32_u *)&g_149e44560);
                v103 = 1;
                if (*(uint8_t *)local_160 != 10 && !(v101 >= as_f32((uint32_t)v102))) {
                    v104 = (struct s_14176db50_71 *)sub_1417703c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x188_32, 1);
                    if (v104 != NULL) {
                        v105 = (struct s_14176db50_72 *)sub_144e24670(v104->f0x9c_32);
                        if (v105 != NULL) {
                            v103 = 0.0625f > v105->f0x109c_f32;
                        }
                    }
                }
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v6->f0x9c_32))), &local_118);
                if (!(1.0f > v100)) {
                    v106 = 0;
                } else {
                    v107 = local_118;
                    v108 = v_fmul32x4(v107, v107);
                    if (__builtin_expect(!!(!(0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7))))), 0)) {
                        v106 = 0;
                    } else {
                        *(uint8_t *)&local_148[4] = 0;
                        sub_1410045f0(((struct s_1400554e0_0 *)(local_148)));
                        if (__builtin_expect(!!(v103 == 0), 1)) {
                            if ((uint8_t)sub_14176fcc0(*(uint32_u *)(a1->f0x10_64 + 156), local_148) == 0) {
                                v109 = 0;
                                v106 = 0;
                            } else {
                                v110 = *(uint8_t *)&local_148[4] & 9;
                                v109 = v110 == 0 ? (uint32_t)v103 : 1;
                                v106 = v110 != 0;
                            }
                        } else {
                            v109 = ((uint64_t)local_148 & 0xffffffffffffff00) | 1;
                            v106 = 0;
                        }
                        v103 = v109;
                    }
                }
                if (__builtin_expect(!!(v103 != 0), 0)) {
                    v111 = sub_1414ac380(v6, ((struct s_1414ac380_1 *)(local_148)));
                    v112 = (*(uint8_t *)&local_148[22] & (uint8_t)v111) != 0 ? 0 : (uint32_t)v103;
                    if (((~(uint8_t)v112 | v106) & 1) != 0) {
                        v103 = v112;
                        v96 = (uint64_t)local_148;
                    } else {
                        v103 = (uint8_t)sub_1453c80d0(((struct s_1400016d0_33 *)(local_170)), v37) != 0 ? 0 : v112;
                        v96 = (uint64_t)local_148;
                    }
                }
                if (v103 == 0) goto L_b89;
                sub_140c3d4d0(a1, local_148);
                v113 = (struct s_1451d0260_0 *)sub_145311f50(*(uint32_u *)(local_170 + 156));
                if (v113 == NULL) {
                    v114 = 1;
                } else {
                    v114 = (uint8_t)sub_140849e20(v113, v37);
                }
                v115 = *(float_u *)&local_148[8];
                v116 = *(uint128_t *)(local_170 + 112);
                local_e8 = v116;
                sub_144dc3790(&local_e8, local_108);
                v117 = v115 - *(float_u *)&local_108[8];
                if (((v114 | v106 | (4.0f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v117) ^ u128(0x8000000080000000, 0x8000000080000000))), v117))) & 1) == 0) goto L_b89;
                v118 = *(uint128_t *)local_148;
                local_f8 = v116;
                sub_144dc3790(&local_f8, &local_d8);
                v119 = v_fsub32x4(local_d8, v118);
                v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                v122 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)), u128(0x4461000044610000, 0x4461000044610000)));
                if (*(uint8_t *)local_160 != 10 && v122 == 0) {
                    a1->f0x219_8 = a1->f0x219_8 | 8;
                    return 11;
                }
                if (v122 != 0) goto L_b89;
                return 14;
            L_14176dfd3:
                if ((uint64_t)v42 != local_170) goto L_b56;
                if ((a1->f0x219_8 & 1) != 0 && (a1->f0xd0_32 & 0x1fc0000) == 0x440000) {
                    if ((uint8_t)sub_1417718c0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                        if ((uint8_t)sub_141770100(a1) == 0) {
                            if ((uint8_t)sub_14176fd00(a1) == 0) {
                                return 11;
                            }
                        }
                    }
                }
                v123 = (struct s_14176db50_48 *)local_170;
                if ((uint8_t)sub_1400825f0(v123) == 0) {
                    v86 = 0;
                } else {
                    v124 = a1->f0x2f8_32;
                    if (v124 != 0) {
                        v125 = sub_144dc06c0(v124);
                        v86 = (v86 & 0xffffffffffffff00) | 1;
                        if ((uint32_t)v125 < *(uint32_u *)&g_149e445e4) goto L_b69;
                    }
                    v126 = (struct s_14176db50_49 *)sub_1451e6790(v6->f0x9c_32);
                    if (v126 != NULL) {
                        v127 = (struct s_140d6ce60_0 *)v126->f0x10_64;
                        if (__builtin_expect(!!(((uint64_t)(sub_14146d7d0(v127))) != (uint64_t)v37), 0)) {
                            v86 = 0;
                        } else {
                            v128 = sub_140d6ce60(v127);
                            v129 = sub_144dc06c0((uint32_t)v128);
                            v86 = (v86 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v129 < *(uint32_u *)&g_149e445e4);
                        }
                    } else {
                        v86 = 0;
                    }
                }
            L_b69:
                v130 = (struct s_1451d0260_0 *)sub_145311f50(v123->f0x9c_32);
                if (v130 == NULL) {
                    v131 = 0;
                    v132 = 0;
                } else {
                    v133 = sub_140849e20(v130, v37);
                    v131 = (uint8_t)v133 ^ 1;
                    v132 = (uint32_t)sub_140a3b040(v130, v37);
                }
                v134 = (uint8_t)sub_140c3d5b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32);
                *(uint8_t *)local_158 = v134;
                if (v134 != 0) {
                    if ((~v37->f0xa4_32 & 0x7ffe) != 0) {
                        v135 = v37->f0xa0_32;
                        if ((uint8_t)sub_144d9d7a0((uint16_t)v135, v135 >> 16) != 0) {
                            return 0xffffffff;
                        }
                    }
                    if (__builtin_expect(!!((uint8_t)sub_1453c80d0(v123, v37) != 0 || ((uint8_t)v86 | (uint8_t)v132 | (v131 ^ 1)) != 1), 1)) {
                        return 0xffffffff;
                    }
                }
                v136 = a1->f0x219_8 & 2;
                local_168 = v132;
                if (v136 != 0) {
                    return 11;
                }
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v6->f0x9c_32))), &local_98);
                v137 = local_98;
                *(uint8_t *)&local_120[4] = 0;
                v138 = v_fmul32x4(v137, v137);
                v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                sub_1410045f0(((struct s_1400554e0_0 *)(local_120)));
                v140 = (struct s_14176db50_39 *)a1->f0x10_64;
                v141 = sub_14176fcc0(v140->f0x9c_32, local_120);
                *(uint32_u *)local_164 = v86;
                if (__builtin_expect(!!((uint8_t)v141 == 0), 0)) {
                    v142 = (struct s_14176db50_50 *)local_170;
                    v143 = 0;
                } else {
                    v144 = *(uint8_t *)&local_120[4];
                    if (__builtin_expect(!!((v144 & 1) != 0), 1)) {
                        v142 = (struct s_14176db50_50 *)local_170;
                        if (!(0.0625f > as_f32((uint32_t)v139))) {
                            v143 = 0;
                        } else {
                            v143 = 1;
                        }
                    } else {
                        v142 = (struct s_14176db50_50 *)local_170;
                        if (((0.0625f > as_f32((uint32_t)v139)) & ((v144 & 8) >> 3)) != 0) {
                            v143 = 1;
                        } else {
                            v143 = 0;
                        }
                    }
                }
                v145 = v142->f0xf8_16;
                v146 = sub_145255c10(v145, 5.0f, 10.0f);
                v147 = sub_145255c10(v145, 0.5f, 1.0f);
                local_14d = 0;
                v148 = (uint8_t)sub_14176fba0(v140, v146, v147, &local_14d, ((uint64_t)(local_14e))) | v143;
                ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(v6, 0.0, 1.0f, 0.0,   &v149);
                if (v148 != 0) {
                    v149 = insert128(v149, as_u32(f32_max_x86(as_f32((uint32_t)v149), *(float_u *)&g_149e4453c)), 0, 32);
                }
                v150 = v37->f0x9c_32;
                v151 = v6->f0xfa_8 - 7;
                v152 = sub_145068190(((struct class_1463e5de0 *)(v37->f0x20_64)), v150);
                v153 = *(uint32_u *)local_164;
                v154 = v151 < 2;
                v155 = f32_max_x86(as_f32((uint32_t)v149), *(float_u *)((uint8_t)v152 != 0 ? (v154 ? (uint64_t)&g_149e44528 : (uint64_t)&g_149e44530) : (v154 ? (uint64_t)&g_149e44524 : (uint64_t)&g_149e4452c)));
                if ((uint8_t)v153 == 0) {
                    v156 = insert128(v149, as_u32(v155), 0, 32);
                } else {
                    v156 = insert128(v149, as_u32(f32_max_x86(v155, *(float_u *)&g_149e44534)), 0, 32);
                }
                if (__builtin_expect(!!((uint8_t)sub_145268800(v37) != 0), 1)) {
                    v156 = insert128(v156, as_u32(f32_max_x86(as_f32((uint32_t)v156), *(float_u *)&g_149e44544)), 0, 32);
                    if (__builtin_expect(!!(v131 != 0), 0)) {
                        *(uint32_u *)local_160 = 0;
                        v157 = v153;
                    } else if ((uint8_t)sub_144e52850(v150) == 0) {
                        *(uint32_u *)local_160 = 0;
                        v157 = v153;
                    } else {
                        v158 = sub_144fe8850(v150);
                        if (v158 == 0) {
                            *(uint32_u *)local_160 = 0;
                        } else {
                            *(uint32_u *)local_160 = (v158 & 0xffffffffffffff00) | ((v158 == (uint64_t)v6) | (v158 == local_170));
                        }
                        v157 = *(uint32_u *)local_164;
                    }
                } else {
                    *(uint32_u *)local_160 = 0;
                    v157 = v153;
                }
                if (v157 != 0) {
                    v159 = *(float_u *)&g_149e445bc;
                    v160 = (struct s_14176db50_67 *)sub_144fe39f0(v6->f0x9c_32);
                    if (v160 == NULL) {
                        v156 = v_select32x4(insert128(v139, (uint32_t)-(int32_t)(as_f32((uint32_t)v139) < v159 * v159), 0, 32), insert128(v156, as_u32(f32_max_x86(as_f32((uint32_t)v156), *(float_u *)&g_149e44538)), 0, 32), v156);
                        v157 = *(uint32_u *)local_164;
                    } else {
                        v161 = (struct s_144f3ea40_0 *)v160->f0x78_64;
                        if (sub_144eb7510(v161, 497) == 0) {
                            if (sub_144eb7510(v161, 506) != 0) {
                                v162 = *(float_u *)&g_149e445b8;
                                v156 = v_select32x4(insert128(v139, (uint32_t)-(int32_t)(as_f32((uint32_t)v139) < v162 * v162), 0, 32), insert128(v156, as_u32(f32_max_x86(as_f32((uint32_t)v156), *(float_u *)&g_149e44538)), 0, 32), v156);
                                v157 = *(uint32_u *)local_164;
                            } else {
                                v156 = v_select32x4(insert128(v139, (uint32_t)-(int32_t)(as_f32((uint32_t)v139) < v159 * v159), 0, 32), insert128(v156, as_u32(f32_max_x86(as_f32((uint32_t)v156), *(float_u *)&g_149e44538)), 0, 32), v156);
                                v157 = *(uint32_u *)local_164;
                            }
                        } else {
                            v163 = *(float_u *)&g_149e445b8;
                            v156 = v_select32x4(insert128(v139, (uint32_t)-(int32_t)(as_f32((uint32_t)v139) < v163 * v163), 0, 32), insert128(v156, as_u32(f32_max_x86(as_f32((uint32_t)v156), *(float_u *)&g_149e44538)), 0, 32), v156);
                            v157 = *(uint32_u *)local_164;
                        }
                    }
                }
                sub_140c3d4d0(a1, local_148);
                VCALL(v6, 138)(v6, local_108, 0);
                v164 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)local_108);
                v165 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
                v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v156) * as_f32((uint32_t)v156) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7))))) goto L_b89;
                v167 = ((uint64_t)(sub_144edb7b0(*(uint32_u *)(local_170 + 156))));
                if (v167 == 0) {
                    v168 = *(uint8_t *)local_158;
                    v169 = local_168;
                    v170 = 0;
                } else {
                    v171 = (struct s_14176db50_52 *)sub_145451d80(((void *)(v167)));
                    v169 = local_168;
                    v168 = *(uint8_t *)local_158;
                    if (v171 == NULL) {
                        v170 = 0;
                    } else {
                        v170 = (v171->f0x32_8 & 0x40) >> 6;
                    }
                }
                if (v168 != 0) {
                    v172 = *(float_u *)&g_149e445b8;
                    if (!(v172 * v172 >= as_f32((uint32_t)v139))) {
                        if ((v157 | v148 | *(uint8_t *)local_160) == 0) goto L_b89;
                        return 11;
                    }
                }
                if ((((uint8_t)*(uint32_u *)local_160 | (v157 | (v169 | v170 | (v131 ^ 1))) | v148) & 1) != 0) {
                    return 11;
                }
                goto L_b89;
            }
        L_b216:
            if ((uint64_t)v42 != local_170) goto L_b56;
        L_b89:
            if (__builtin_expect(!!((a1->f0x218_8 & 0x40) != 0), 1)) {
                v173 = (struct s_14176db50_68 *)sub_1452da260(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                if (v173 == NULL) {
                    return 13;
                }
                v173->f0x15d6_8 = v173->f0x15d6_8 & 0xf7;
                return 13;
            }
            if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
                v174 = v6->f0xfa_8;
                if (v174 > 6 || !(((uint32_t)98 >> ((uint32_t)v174 & 0x1f)) & 1)) {
                    if ((int32_t)sub_141770960(((void *)(local_170)), v6, __noarg, 0, 0) >= 1) {
                        return 10;
                    }
                }
            }
        L_b56:
            if ((a1->f0xd0_32 & 0x1fc0000) == 0x400000) {
                if ((uint8_t)sub_141770460(a1) != 0) {
                    return 11;
                }
            }
            if ((uint8_t)sub_14176f090(a1) != 0) {
                return 0xffffffff;
            }
            v2 = (uint32_t)sub_141771810(a1);
            return v2;
        }
        v2 = local_14c;
    }
    return v2;
}

int32_t sub_14176f090(struct class_14653b170 *a1)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    v1 = sub_14176f110(a1);
    v2 = (v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v3 == 16) {
        if ((uint8_t)sub_141770100(a1) == 0) {
            v4 = sub_14176fd00(a1);
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        }
    } else {
        if (v3 == 18) {
            return sub_141770100(a1);
        }
        if (v3 != 3) {
            return v2;
        }
        if ((uint8_t)sub_141770100(a1) == 0) {
            return sub_14176fd00(a1);
        }
    }
    return 0;
}

int8_t sub_14176f110(struct class_14653b170 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 16 || v1 == 3) {
        v2 = sub_14176f160(*(uint32_u *)(a1->f0x10_64 + 156));
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            v2 = sub_140315cf0(a1);
            if ((uint8_t)v2 == 0) {
                return 0;
            }
        }
    } else {
        v2 = v1;
    }
    return 1;
}

int32_t sub_14176f160(uint32_t a1)
{
    struct s_14176f160_32 *v1;

    v1 = (struct s_14176f160_32 *)sub_144dd7510(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1416386f0(v1->f0x9c_32, 0.0f);
}

int32_t sub_14176f190(struct s_14176f190_0 *a1)
{
    struct s_14176f190_32 *v1, *v2;
    uint64_t v3, v8, v10;
    uint32_t v4, v9;
    struct s_14176f190_0 *v5;
    struct s_14176f190_33 *v6;
    struct s_14176f190_36 *v7;
    struct s_140189280_0 *v11;
    struct s_14176f190_37 *v12;
    struct s_14176f190_39 *v13;

    v1 = (struct s_14176f190_32 *)a1->f0x10_64;
    if ((uint8_t)sub_14176f360(((struct s_14176f360_0 *)(sub_144fa1860(v1->f0x9c_32)))) == 0) {
        return 0;
    }
    v2 = (struct s_14176f190_32 *)a1->f0x10_64;
    if (((v1->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
        v3 = sub_14176f340(v2);
        v2 = (struct s_14176f190_32 *)a1->f0x10_64;
        if ((uint8_t)v3 != 0) {
            if ((uint8_t)sub_14501bf10(((struct s_1402ee3f0_37 *)(sub_144dd7540(v2->f0x9c_32)))) == 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_14176f3e0(v2, a1->f0x188_32) != 0) {
        return 0;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_14176f190_0 *)sub_144dd7540(v4);
    if (v5 != NULL) {
        if ((v5->f0x10_8 & 0x20) == 0) {
            a1 = v5;
        } else {
            v6 = (struct s_14176f190_33 *)v5->f0x898_64;
            if (v6 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_1401781c0(*(uint32_u *)(v6->f0x20_64 + 1036)) != 0), 0)) {
                    if ((uint8_t)sub_14525ef70(v6->f0x9c_32) != 0 && (v5->f0x15_8 & 0x20) != 0) {
                        return 0;
                    }
                }
                v7 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(sub_1450f21c0(v4))) + 40)));
                if (v7 != NULL && v7->f0x156_8 == 1) {
                    return 0;
                }
                v8 = sub_144e72580(v4);
                v9 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v8 == 0) {
                    return v9;
                }
                v10 = sub_144eb3750(v6->f0x9c_32);
                v11 = (struct s_140189280_0 *)sub_144f02de0(v4);
                if (v11 == NULL) {
                    return v9;
                }
                v12 = (struct s_14176f190_37 *)sub_140189280(v11);
                if (v12 == NULL) {
                    return v9;
                }
                if (__builtin_expect(!!((uint64_t)v1 != v10), 1)) {
                    if (sub_144dd7510(v12->f0x9c_32) != 0) {
                        return 0;
                    }
                    return v9;
                }
                if ((void *)v12 == v1) {
                    return v9;
                }
                if ((uint8_t)sub_14385ea40(v12, v1) == 0) {
                    return 0;
                }
                return v9;
            }
            a1 = v5;
        }
    }
    v13 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(sub_1450f21c0(v4))) + 40)));
    if (v13 == NULL) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v13->f0x156_8 != 1);
}

int8_t sub_14176f340(struct s_1404e2770_0 *a1)
{
    struct s_14176f340_32 *v1;
    uint8_t v2;

    v1 = (struct s_14176f340_32 *)sub_1404e2770(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x1d_8 & 0x10) >> 4;
    }
    return v2;
}

int8_t sub_14176f360(struct s_14176f360_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;
    struct s_14176f360_32 *v5;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v2 + 145) & 4) != 0 || (*(uint8_t *)(v2 + 285) & 4) != 0), 0)) {
            if ((uint8_t)sub_144e72580(v1) != 0) {
                return 0;
            }
        }
    }
    v3 = ((uint64_t)(sub_144edb790(v1)));
    if (__builtin_expect(!!(v3 == 0), 0)) {
        if ((a1->f0xe50_8 & 1) != 0) {
            return 0;
        }
        v4 = (void *)a1->f0x1568_64;
        if (v4 == NULL) {
            return 0;
        }
        v5 = ((struct s_140031a00_38 *)(((char *)(v4)) + 24));
    } else {
        v5 = (struct s_14176f360_32 *)(v3 + 5584);
    }
    return (v5->f0x1_8 & 8) >> 3;
}

int32_t sub_14176f3e0(struct s_14176f3e0_0 *a1, uint32_t a2)
{
    uint64_t r15;
    uint32_t v1, v6, v11, v13;
    uint64_t v2, v8, v9, v12;
    struct s_14176f3e0_32 *v3;
    struct s_14176f3e0_33 *v4;
    uint8_t v5;
    struct s_14176f3e0_34 *v7;
    struct s_14176f3e0_35 *v10;

    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = a2;
    v3 = (struct s_14176f3e0_32 *)sub_144ef6310(v1);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v4 = (struct s_14176f3e0_33 *)sub_144dd7510(v1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0xfa_8;
    if ((uint8_t)(((r15 & 0xffffffffffffff00) | v5) - 9) >= 3) {
        v6 = v4->f0x9c_32;
        if ((uint8_t)sub_144dd09f0(v6) == 0) {
            v7 = (struct s_14176f3e0_34 *)sub_144dd1230(v6);
            if (__builtin_expect(!!(v7 != NULL && (v7->f0x10_8 & 1) != 0), 0)) {
                if (v7->f0x44_f32 >= *(float_u *)&g_149e445d4) {
                    return 0;
                }
            }
        }
    }
    if ((v3->f0x11_8 & 0x40) != 0) {
        v8 = sub_144eb3780(v4->f0x9c_32);
        if (v8 != 0) {
            v9 = sub_1450e1d80(((struct s_1404e0980_0 *)(v8 + 64)), a1);
            if ((uint32_t)v9 != -1) {
                if ((uint8_t)sub_145305050(v4, (uint32_t)v9) != 0) {
                    v10 = (struct s_14176f3e0_35 *)sub_14041e240(a2);
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                    if (v10 == NULL) {
                        return v2;
                    }
                    v11 = v10->f0x9c_32;
                    v12 = sub_144dd7510(v11);
                    if (v12 == 0) {
                        v12 = ((uint64_t)(sub_140a88ac0(v11, 0)));
                    }
                    if (v12 != (uint64_t)v4) {
                        return v2;
                    }
                }
            }
        }
    }
    v13 = v3->f0x28_32;
    if (v13 == 2 || v13 == 8) {
        if ((uint8_t)(v5 - 5) < 2) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int32_t sub_14176f510(struct s_14176f510_0 *a1)
{
    struct s_14176f510_32 *v1;
    struct s_14176f510_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    uint64_t v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_14176f510_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x10_8 & 0x20) == 0) {
        return 0;
    }
    v2 = (struct s_14176f510_33 *)v1->f0x898_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((v1->f0x15_8 & 0x20) != 0) {
        local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_58, &local_38);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), &local_48);
        v3 = local_48;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(rsqrtps(v6), v3);
        v8 = (uint32_t)sub_14176f9c0(v2);
        local_38 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), local_38);
        v9 = sub_14176f930(&local_38);
        return v9;
    }
    return 0;
}

int8_t sub_14176f5f0(int32_t a1, void *a2)
{
    uint8_t v1;
    struct s_14176f5f0_32 *v2;
    uint64_t v3, v4, v5, v6;

    if (__builtin_expect(!!(a1 < 1), 0)) {
        v1 = 0;
    } else {
        v2 = ((struct s_140947c80_34 *)(*(ptr_u *)a2));
        if (__builtin_expect(!!((v2->f0x1194_8 & 0x40) != 0), 0)) {
            v1 = 1;
        } else {
            v3 = (uint32_t)a1;
            v4 = v3 - 1;
            v5 = 0;
            for (;;) {
                if (v4 == v5) {
                    v6 = v3;
                    break;
                }
                v6 = v5 + 1;
                if ((*(uint64_u *)(*(uint64_u *)(((char *)(a2)) + (v5 << 3) + 8) + 4496) & 0x4000000000) != 0) break;
                v5 = v6;
            }
            v1 = v6 < v3;
        }
    }
    return v1;
}

int8_t sub_14176f640(struct class_14653b170 *a1, struct s_14176f640_1 *a2, void *a3)
{
    struct s_14176f640_32 *v1;
    uint8_t v2, v4;
    struct s_14176f640_33 *v3;
    uint32_t v5, v7;
    struct s_14176f640_34 *v6;
    struct s_1454ba180_0 *v8;
    uint128_t v9, v10, v11;
    float v12;
    uint128_t local_48;

    v1 = (struct s_14176f640_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14176f640_33 *)v1->f0x898_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3->f0xfa_8;
            if (v4 > 6) {
                return 0;
            }
            if (!(((uint32_t)98 >> ((uint32_t)v4 & 0x1f)) & 1)) {
                return 0;
            }
            v5 = v3->f0x9c_32;
            v6 = (struct s_14176f640_34 *)((uint64_t (*)(FD_ANYARGS))sub_144dd1230)(v5, 98);
            if (__builtin_expect(!!(v6 != NULL && (v6->f0x10_8 & 1) != 0), 0)) {
                if (v6->f0x44_f32 >= *(float_u *)&g_149e445d4) {
                    v7 = 14;
                    *(uint32_u *)a3 = v7;
                    return 1;
                }
            }
            v8 = (struct s_1454ba180_0 *)sub_14515d910(v5);
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                v6 = (struct s_14176f640_34 *)sub_1454ba180(v8);
                if ((uint8_t)(uint64_t)v6 != 0) {
                    if (v3->f0xfa_8 == 1) {
                        v7 = 12;
                        *(uint32_u *)a3 = v7;
                        return 1;
                    }
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3->f0x9c_32))), &local_48);
                    v9 = local_48;
                    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1.0f) {
                        v6 = (struct s_14176f640_34 *)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(a2->f0x9c_32))), 115);
                        if (__builtin_expect(!!((uint8_t)(uint64_t)v6 == 0), 1)) {
                            v7 = 11;
                            *(uint32_u *)a3 = v7;
                            return 1;
                        }
                        v6 = (struct s_14176f640_34 *)v3->f0x20_64;
                        if (__builtin_expect(!!(v6 == NULL), 1)) {
                            v7 = 0xffffffff;
                            *(uint32_u *)a3 = v7;
                            return 1;
                        }
                        if ((v6->f0x41c_8 & 4) != 0) {
                            v7 = 11;
                            *(uint32_u *)a3 = v7;
                            return 1;
                        }
                        v7 = 0xffffffff;
                        *(uint32_u *)a3 = v7;
                        return 1;
                    }
                    if ((uint8_t)(v3->f0xfa_8 - 5) > 1) {
                        return 0;
                    }
                    v6 = (struct s_14176f640_34 *)sub_145299740(v3->f0x9c_32);
                    if (v6 == NULL) {
                        return 0;
                    }
                    v12 = v6->f0x250_f32;
                    if (!(v12 > 0.0f)) {
                        if (v6->f0x254_f32 > *(float_u *)&g_14a020e28) {
                            v7 = 13;
                            *(uint32_u *)a3 = v7;
                            return 1;
                        }
                        return 0;
                    }
                    if (!(v12 > 0.5f)) {
                        return 0;
                    }
                    v6 = (struct s_14176f640_34 *)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(a2->f0x9c_32))), 115);
                    if ((uint8_t)(uint64_t)v6 == 0) {
                        v7 = 13;
                        *(uint32_u *)a3 = v7;
                        return 1;
                    }
                    v6 = (struct s_14176f640_34 *)v3->f0x20_64;
                    if (v6 != NULL && (v6->f0x41c_8 & 4) != 0) {
                        v7 = 13;
                        *(uint32_u *)a3 = v7;
                        return 1;
                    }
                    v6 = (struct s_14176f640_34 *)((int32_t (*)(FD_ANYARGS))sub_14501bf10)(v1, 115);
                    if ((uint8_t)(uint64_t)v6 == 0) {
                        v7 = 13;
                        *(uint32_u *)a3 = v7;
                        return 1;
                    }
                    v6 = (struct s_14176f640_34 *)((int32_t (*)(FD_ANYARGS))sub_1403dda50)(v3->f0x9c_32, 115);
                    if ((uint8_t)(uint64_t)v6 != 0) {
                        v7 = 13;
                        *(uint32_u *)a3 = v7;
                        return 1;
                    }
                    v6 = (struct s_14176f640_34 *)sub_144dd0a60(v3->f0x9c_32);
                    if ((uint8_t)(uint64_t)v6 != 0) {
                        v7 = 13;
                        *(uint32_u *)a3 = v7;
                        return 1;
                    }
                    return 0;
                }
            }
            v6 = (struct s_14176f640_34 *)sub_14176f890(a1, __noarg, __noarg, __noarg);
            v7 = ((uint32_t)(uint8_t)(uint64_t)v6 - 1) | 0xe;
            *(uint32_u *)a3 = v7;
            v2 = 1;
        }
    }
    return v2;
}

int32_t sub_14176f890(struct class_14653b170 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_14176f890_32 *v1, *v5;
    struct s_14176f890_33 *v2;
    struct s_140189280_0 *v3;
    struct s_14176f890_34 *v4;
    uint64_t v6;

    v1 = (struct s_14176f890_32 *)a1->f0x10_64;
    v2 = (struct s_14176f890_33 *)sub_1451ae730(v1, ((void *)(a2)), ((void *)(a3)), a4);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140189280_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14176f890_34 *)sub_140189280(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14176f890_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_144e72580(v5->f0x9c_32) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((uint64_t)v5 == sub_144eb3750(v2->f0x9c_32)), 0)) {
        if ((void *)v4 != v5) {
            return sub_14385ea40(v4, v5);
        }
    } else {
        v6 = sub_144dd7510(v4->f0x9c_32);
        if (v6 == 0) {
            return (v6 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int8_t sub_14176f930(void *a1)
{
    struct s_14176f930_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v8;
    void *v4, *v6;
    uint64_t v7;
    uint128_t local_38;

    v1 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_1492db2b8));
    if (__builtin_expect(!!(v1->f0x10_32 == 0), 1)) {
        return 0;
    }
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0xffffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
        v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
        local_38 = *(uint128_t *)a1;
        v7 = sub_1405bd320(((struct s_1402b7250_1 *)(v6)), &local_38);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    continue_b7:
        v8 = v3 + 1;
        v3 = v8;
    } while ((uint32_t)v2 != v3);
    return 0;
}

float sub_14176f9c0(struct s_14176f9c0_0 *a1)
{
    uint128_t v1, v2, v3;
    float v4, v5, v6;
    uint128_t local_28;

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_28);
    v1 = local_28;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = as_f32((uint32_t)sub_14176fa50(a1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32))) * 1.5f;
    return v6;
}

float sub_14176fa50(struct s_14176fa50_0 *a1, uint128_t a2)
{
    struct s_1451afee0_0 *v1;
    uint64_t v2;
    uint128_t v3, v6;
    uint32_t v4;
    struct s_14176fb10_0 *v5;

    v1 = (struct s_1451afee0_0 *)sub_1451b12d0(((struct s_140244da0_34 *)(sub_144fe37f0(a1->f0x9c_32))));
    v2 = sub_14515d8c0(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_1451afee0)(v1, a2, 0.0, (uint8_t)v2,   &v3);
    v4 = a1->f0x9c_32;
    v5 = (struct s_14176fb10_0 *)sub_144eb3750(v4);
    ((void (*)(FD_ANYARGS))sub_14176fb10)(v5, a1->f0x30_8, v4,   &v6);
    return as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32), u128(0x3f99999a3f99999a, 0x3f99999a3f99999a), insert128(0xbe4cccd0, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v6)), -0.20000005f, 1.2f)), 0, 32))) * as_f32((uint32_t)v3);
}

void sub_14176fb10(struct s_14176fb10_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_14176fb10_32 *v1;
    struct s_14176fb10_33 *v2;
    uint8_t v3;

    v1 = (struct s_14176fb10_32 *)sub_144eb35a0(a2, a3);
    v2 = (struct s_14176fb10_33 *)sub_144fe39f0(a3);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 1)) {
        return;
    }
    v3 = v1->f0x198_8;
    if (a1 != NULL) {
        if ((*(uint8_t *)(sub_144dd7540(a1->f0x9c_32) + 57) & 0x10) != 0) {
            return;
        }
    }
    return;
}

int8_t sub_14176fba0(struct s_14176fba0_0 *a1, float a2, float a3, void *a4, uint64_t a5)
{
    uint8_t v1, v3;
    void *v2;
    float v4, v8, v9;
    uint32_t v5;
    uint128_t v6, v7;
    uint8_t local_60[5];
    uint128_t local_58;

    *(uint8_t *)&local_60[4] = 0;
    sub_1410045f0(((struct s_1400554e0_0 *)(local_60)));
    if (__builtin_expect(!!((uint8_t)sub_14176fcc0(a1->f0x9c_32, local_60) == 0), 1)) {
        return 0;
    }
    v1 = *(uint8_t *)&local_60[4];
    v2 = (void *)a5;
    *(uint8_t *)a4 = (v1 >> 1) & 1;
    v3 = v1 & 4;
    *(uint8_t *)v2 = v3 >> 2;
    if (v3 != 0 || *(uint8_t *)a4 != 0) {
        v4 = *(float_u *)local_60;
        if (a2 > v4) {
            return 1;
        }
        v5 = *(uint32_u *)(sub_144dd7510(a1->f0x9c_32) + 156);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v5))), &local_58);
        v6 = local_58;
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        return a3 > v4 / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8));
    }
    return 0;
}

int8_t sub_14176fcc0(uint32_t a1, void *a2)
{
    struct s_14176fcc0_32 *v1;
    struct s_14176fcc0_33 *v2;
    uint64_t v3;

    v1 = (struct s_14176fcc0_32 *)sub_144dd7510(a1);
    if (v1 != NULL) {
        v2 = (struct s_14176fcc0_33 *)sub_144dc4490(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x1580_64;
            *(uint64_u *)a2 = v3;
            return 1;
        }
    }
    return 0;
}

int8_t sub_14176fd00(struct class_14653b170 *a1)
{
    struct s_14176fd00_32 *v1;
    uint32_t v2, v5, v7, v11, v12, v15;
    struct s_14176fd00_33 *v3;
    struct s_14176fd00_34 *v4;
    struct s_14176fd00_35 *v6;
    uint8_t v8;
    uint64_t v9, v13;
    struct s_14176fd00_36 *v10;
    struct s_14176fd00_37 *v14;
    struct s_14176fd00_38 *v16;
    uint128_t v17, v18, v19, v21, v22;
    struct s_14176ffd0_0 *v20;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14176fd00_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_14501bf10(((struct s_1402ee3f0_37 *)(sub_144dd7540(v2)))) == 0), 1)) {
        return 0;
    }
    v3 = (struct s_14176fd00_33 *)sub_144edb7b0(v2);
    if (v3 != NULL && (int8_t)v3->f0x15d8_8 < 0) {
        return 0;
    }
    v4 = (struct s_14176fd00_34 *)sub_144fcdf80(v1);
    if (v4 != NULL && v4->f0x84_32 == 7) {
        return 0;
    }
    v5 = a1->f0x188_32;
    v6 = (struct s_14176fd00_35 *)sub_1417703c0(v1, v5, 1);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if ((uint8_t)sub_1443be940(v6) != 0) {
            return 0;
        }
    }
    v7 = v5 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = 0;
        v9 = 0;
    } else {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v8 = 0;
            v9 = 0;
        } else {
            v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v7 << 2));
            if (((v11 >> 17) & 0x3ff) != v5 >> 22) {
                v8 = 0;
                v9 = 0;
            } else {
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) {
                    v8 = 0;
                    v9 = 0;
                } else {
                    v13 = v10->f0x0_64;
                    if (v13 == 0) {
                        v8 = 0;
                        v9 = 0;
                    } else {
                        v9 = v13 + v7 * v10->f0x8_32;
                        if ((uint8_t)sub_1453c80d0(v1, ((void *)(v9))) != 0) {
                            return 0;
                        }
                        v1 = (struct s_14176fd00_32 *)a1->f0x10_64;
                        v8 = 1;
                    }
                }
            }
        }
    }
    v14 = (struct s_14176fd00_37 *)sub_140fa3a60(v1);
    if (__builtin_expect(!!(v14 == NULL || v14->f0x2b58_32 != 1), 0)) {
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return sub_14176ff70(a1->f0x188_32);
        }
        v15 = v6->f0x9c_32;
        v16 = (struct s_14176fd00_38 *)sub_144e24670(v15);
        if (v16 != NULL) {
            if (!(1.0f > v16->f0x109c_f32)) {
                if (__builtin_expect(!!(!(a1->f0x238_f32 > 1.0f)), 0)) {
                    return 1;
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_1450bb780(v15), &local_48,   &v16);
        v17 = local_48;
        v18 = v_fmul32x4(v17, v17);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    } else {
        v20 = (struct s_14176ffd0_0 *)sub_140f4dbb0(v14->f0xaca0_32);
        if (__builtin_expect(!!(((v8 ^ 1) | (v20 == NULL)) == 0), 1)) {
            if ((uint8_t)sub_14176ffd0(v20, v1, v9) != 0) {
                return 0;
            }
            v1 = (struct s_14176fd00_32 *)a1->f0x10_64;
        }
        if (__builtin_expect(!!((uint8_t)sub_140315d90(v1) == 0), 1)) {
            return sub_14176ff70(a1->f0x188_32);
        }
        ((void (*)(FD_ANYARGS))sub_140fa3960)(&local_38, a1->f0x10_64,   &v16);
        v21 = local_38;
        v22 = v_fmul32x4(v21, v21);
        v19 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(1.0f > as_f32((uint32_t)v19)) && !(a1->f0x238_f32 > 1.0f)), 0)) {
            return 1;
        }
    }
    if (!(16.0f > as_f32((uint32_t)v19))) {
        return 1;
    }
    return 0;
}

int8_t sub_14176ff70(uint32_t a1)
{
    bool v1;

    v1 = sub_14176ff90(a1) != 0;
    return v1;
}

uint64_t sub_14176ff90(uint32_t a1)
{
    struct s_14176ff90_32 *v1;
    struct s_14176ff90_33 *v2;

    v1 = (struct s_14176ff90_32 *)sub_14041e240(a1);
    if (v1 != NULL) {
        v2 = (struct s_14176ff90_33 *)sub_144dd7540(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL && (v2->f0x11_8 & 8) != 0), 1)) {
            return v2->f0x8e8_64;
        }
    }
    return 0;
}

uint64_t sub_14176ffd0(struct s_14176ffd0_0 *a1, struct s_14176ffd0_1 *a2, uint64_t a3)
{
    uint128_t xmm0;
    struct s_141637680_0 *v1;
    bool v2;
    uint64_t v3, v7, v9;
    uint32_t v4, v11, v12, v13;
    struct s_144ffa120_0 *v5;
    struct s_14176ffd0_32 *v6;
    struct s_14176ffd0_33 *v8;
    struct s_14176ffd0_34 *v10;

    v1 = (struct s_141637680_0 *)sub_140f371e0(a1->f0x19e4_32);
    v2 = v1 == NULL;
    if (__builtin_expect(!!(!v2), 1)) {
        v3 = ((int32_t (*)(FD_ANYARGS))sub_1451ad1b0)(v1,   &xmm0);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
            return 0;
        }
    }
    v4 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    if (!v2 && a2->f0x30_8 == 3) {
        v5 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_14176ffd0_32 *)((void * (*)(FD_ANYARGS))sub_144ffa120)(v5, a3,   &xmm0);
            if (v6 != NULL) {
                v4 = v6->f0x50_32;
            }
        }
        v7 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v4, (uint32_t)v7) >= 0x240c8400) {
            v8 = (struct s_14176ffd0_33 *)((uint64_t (*)(FD_ANYARGS))sub_141637680)(v1,   &xmm0);
            if (v8 != NULL) {
                v4 = v8->f0x50_32;
            }
        }
    }
    v9 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v4, (uint32_t)v9) > 0x240c83ff) {
        return 0;
    }
    v10 = (struct s_14176ffd0_34 *)sub_141637070(((struct s_141637070_0 *)(((char *)((void *)a1)) + 304)), a2);
    if (v10 != NULL) {
        if (v10->f0x15e_8 != 0) {
            return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        }
    }
    v11 = *(uint32_u *)&g_149e4488c;
    v12 = (uint32_t)sub_144fd53c0() - v4;
    v13 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_1451e9e50(a2->f0xf8_16, 0.0f, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_149e44890), 0, 32), 0x2439b5d6))) + v11;
    return ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)(v12 > v13);
}

int32_t sub_141770100(struct class_14653b170 *a1)
{
    uint64_t rbp;
    struct s_141770100_32 *v1;
    uint32_t v2, v8, v17;
    struct s_141770100_33 *v3;
    bool v4;
    struct s_141770100_35 *v5;
    struct s_141770100_36 *v6;
    void *v7;
    struct s_141770100_37 *v9;
    struct s_141770100_38 *v10;
    uint128_t v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    float v16;
    struct s_144e40a00_0 *v18;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[12];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_141770100_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_141770100_33 *)sub_144dd7510(v2);
    v4 = v3 == NULL;
    if (!v4) {
        if ((uint8_t)sub_144e72d10(((struct s_14006bfa0_0 *)(v3->f0x20_64))) != 0) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
    }
    v5 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(sub_1450f21c0(v2))) + 40)));
    if (v5 != NULL && v5->f0x156_8 == 1) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v6 = (struct s_141770100_36 *)sub_144ef6310(v2);
    if (__builtin_expect(!!(v6 != NULL && (v6->f0x11_8 & 0x40) != 0), 1)) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v7 = ((char *)((void *)a1)) + 320;
    if ((uint8_t)sub_145311e60(v7) == 0) {
        return 0;
    }
    v8 = a1->f0x188_32;
    v9 = (struct s_141770100_37 *)sub_1417703c0(v1, v8, 0);
    if (v9 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14501bf10(((struct s_1402ee3f0_37 *)(sub_144dd7540(v2)))) == 0) {
        return 0;
    }
    v10 = (struct s_141770100_38 *)sub_144f200a0(v8);
    if (__builtin_expect(!!(v10 != NULL), 1)) {
        if ((uint8_t)sub_143c76010(v1, v1, v10->f0x9c_32) != 0) {
            return 0;
        }
    }
    if (!v4) {
        if ((uint8_t)sub_14264b210(((struct s_1400016d0_33 *)(v3))) != 0) {
            return 0;
        }
    }
    sub_144ff9ef0(((struct class_1464029b0 *)(v7)), &local_88, 0);
    v11 = local_88;
    v12 = *(uint128_t *)(a1->f0x10_64 + 112);
    local_d8 = v12;
    sub_144dc3790(&local_d8, &local_98);
    v13 = v_fsub32x4(local_98, v11);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x441c4000441c4000, 0x441c4000441c4000), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    local_e8 = v12;
    sub_144dc3790(&local_e8, local_a8);
    v16 = *(float_u *)&local_a8[8] - as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2));
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000))), v16) > 2.5f) {
        return 0;
    }
    v17 = a1->f0xd0_32 & 0x1fc0000;
    v18 = (struct s_144e40a00_0 *)sub_1450bb780(v9->f0x9c_32);
    if (v17 != 0x480000) {
        sub_144e40a00(v18, &local_b8);
        v19 = local_b8;
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        return (uint32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 1.0f);
    }
    sub_144e40a00(v18, &local_c8);
    v22 = local_c8;
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 9.0f)) {
        v25 = v_fsub32x4(v11, *(uint128_u *)(((char *)((void *)a1)) + 464));
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        return (uint32_t)((v_fcmp_uge32x4(u128(0x4261000042610000, 0x4261000042610000), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
    }
    return 0;
}

void *sub_1417703c0(struct s_1417703c0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1417703c0_32 *v1;
    uint32_t v2;
    struct s_1417703c0_33 *v3;
    struct s_1417703c0_35 *v4;
    struct s_1417703c0_34 *v5;

    v1 = (struct s_1417703c0_32 *)sub_14041e240(a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1417703c0_33 *)sub_144dd7540(v2);
    if (v3 != NULL) {
        v4 = (struct s_1417703c0_35 *)v3->f0x898_64;
        if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) != 1) {
            return (void *)v4;
        }
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        return NULL;
    }
    v5 = (struct s_1417703c0_34 *)sub_144e63d10(v2);
    if (v5 == NULL || (v5->f0xb79_8 & 8) == 0) {
        return NULL;
    }
    v4 = (struct s_1417703c0_35 *)sub_1450021b0(v5->f0x688_64);
    if (v4 != NULL && v4->f0x30_8 == 2) {
        if ((uint64_t)v4 != sub_144e58980(a1->f0x9c_32)) {
            return (void *)v4;
        }
    }
    return NULL;
}

int8_t sub_141770460(struct class_14653b170 *a1)
{
    struct s_141770460_33 *v1;
    struct s_141770460_34 *v2;
    float v3;
    uint128_t v4, v5, v8, v9, v10, v11, v12, v13, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    void *v6, *v19, *v39;
    uint64_t v7, v15, v20, v23;
    uint32_t v14, v17, v18, v35, v37, v38;
    struct s_141770460_35 *v16;
    struct s_141770460_36 *v21;
    struct s_144e40a00_0 *v22;
    bool v34;
    struct s_141770460_37 *v36;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[32];

    v1 = (struct s_141770460_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_141770460_34 *)sub_144e24670(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1414ac380(v1, ((struct s_1414ac380_1 *)(local_d8))) != 0) {
        return 0;
    }
    local_f8 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_f8, &local_e8);
    v3 = *(float_u *)&g_149e4450c;
    local_108 = *(uint128_t *)(((char *)(sub_14041e240(a1->f0x188_32))) + 112);
    sub_144dc3790(&local_108, &local_138);
    v4 = local_e8;
    v5 = local_138;
    v6 = (void *)VCALL(&v2->f0x9e0_64, 1)(((char *)((void *)v2)) + 2528, &local_138);
    v7 = VCALL(&v2->f0x9e0_64, 2)(((char *)((void *)v2)) + 2528);
    if ((uint64_t)v6 == v7) {
        return 0;
    }
    v8 = (uint128_t)as_u32(v3 * v3);
    v9 = v_fsub32x4(v5, v4);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    do {
        v14 = *(uint32_u *)v6;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) goto continue_14177081a;
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) goto continue_14177081a;
        v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
        if (((v17 >> 17) & 0x3ff) != v14 >> 22) goto continue_14177081a;
        v18 = v16->f0x30_32;
        if ((v17 & v18) != v18) goto continue_14177081a;
        v19 = (void *)v16->f0x0_64;
        if (v19 == NULL) goto continue_14177081a;
        v20 = (uint32_t)v15 * v16->f0x8_32;
        local_13c = 0;
        v21 = ((struct s_140081520_33 *)(((char *)(v19)) + v20));
        for (;;) {
            v22 = (struct s_144e40a00_0 *)sub_1450bb780(v21->f0x9c_32);
            if (__builtin_expect(!!(v22 == NULL), 0)) {
                local_138 = 0;
            } else {
                sub_144e40a00(v22, &local_138);
            }
            v23 = sub_14506c670(((struct s_14006bfa0_0 *)(v21->f0x20_64)), v21->f0x9c_32);
            if (__builtin_expect(!!((uint8_t)v23 != 0), 0)) {
                v24 = local_138;
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
                    local_128 = *(uint128_t *)(((char *)((void *)v21)) + 112);
                    sub_144dc3790(&local_128, &local_118);
                    v27 = v_fsub32x4(local_118, v4);
                    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v30, v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v31 = rsqrtps(v30);
                        v32 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), v27), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        v34 = (v_fcmp_uge32x4(u128(0x3f4000003f400000, 0x3f4000003f400000), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        local_13c = local_13c + v34;
                        v23 = v34;
                    }
                }
            }
            for (;;) {
                v6 = ((char *)(v6)) + 4;
                if (__builtin_expect(!!((uint64_t)v6 == v7), 0)) {
                    return (int32_t)local_13c > 1;
                }
                v35 = *(uint32_u *)v6;
                v23 = (uint64_t)v35 & 0x1ffff;
                if (v23 == 0x1ffff) continue;
                v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
                if (v36 == NULL) continue;
                v37 = *(uint32_u *)(v36->f0x28_64 + (v23 << 2));
                if (((v37 >> 17) & 0x3ff) != v35 >> 22) continue;
                v38 = v36->f0x30_32;
                if ((v37 & v38) != v38) continue;
                v39 = (void *)v36->f0x0_64;
                if (v39 != NULL) break;
            }
            v21 = ((struct s_140081520_33 *)(((char *)(v39)) + (uint32_t)v23 * v36->f0x8_32));
        }
    continue_14177081a:
        v6 = ((char *)(v6)) + 4;
    } while ((uint64_t)v6 != v7);
    return 0;
}

void *sub_141770830(struct class_14653b170 *a1)
{
    struct s_141770830_33 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    struct s_1450caf90_0 *v11;

    if (__builtin_expect(!!((uint8_t)sub_141770930(((struct class_1462e6510 *)(a1->f0x10_64))) != 0), 1)) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_14653b5d0 *)((struct class_14653b5d0 *)v10))->ctor(((struct s_1401013c0_1 *)(sub_144edcb00(((char *)((void *)a1)) + 320))), 0, 0.34906584f, 0);
                return v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v11 = (struct s_1450caf90_0 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    v10 = (void *)sub_14130ca10();
    if (v10 != NULL) {
        ((struct class_14666b350 *)((struct class_14666b350 *)v10))->ctor(v11, 2, 0);
    }
    return v10;
}

int32_t sub_141770930(struct s_140fe6160_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_144ef6160(((struct s_1400016d0_33 *)(a1)));
        if ((uint8_t)v2 != 0) {
            return sub_140fe6160(a1);
        }
        v1 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int32_t sub_141770960(void *a1, struct s_141770960_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    struct s_145454950_0 *v1;
    uint64_t v2, v24, v29, v32, v36;
    void *v3, *v21, *v22, *v28, *v41;
    struct s_141770fb0_2 *v4;
    uint32_t v5, v23, v26, v27, v31, v34, v35, v38, v39, v40;
    struct s_141770fb0_2 *v6;
    struct s_141770fb0_2 *v7;
    struct s_141770fb0_2 *v8;
    struct s_141770fb0_2 *v9;
    struct s_141770fb0_2 *v10;
    struct s_141770fb0_2 *v11;
    struct s_141770fb0_2 *v12;
    struct s_141770fb0_2 *v13;
    struct s_141770fb0_2 *v14;
    struct s_141770fb0_2 *v15;
    struct s_141770fb0_2 *v16;
    struct s_141770fb0_2 *v17;
    struct s_141770fb0_2 *v18;
    struct s_141770fb0_2 *v19;
    struct s_141770fb0_2 *v20;
    struct s_141770960_33 *v25;
    struct s_141770fb0_2 *v30;
    struct s_141770960_34 *v33;
    struct s_141770960_35 *v37;
    uint8_t local_81;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[24];

    local_81 = a4;
    local_80 = (uint64_t)a1;
    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)(local_80 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = sub_144eb3780(a2->f0x9c_32);
        if (__builtin_expect(!!(v2 == 0), 1)) {
            return 0;
        }
        v3 = (void *)(v2 + 64);
        v4 = (struct s_141770fb0_2 *)sub_14503f300(((struct s_1404e0980_0 *)(v3)), 0);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = (uint8_t)sub_141770fb0(((struct s_1400016d0_33 *)(local_80)), a2, v4, __noarg, local_81, a5);
        }
        v6 = (struct s_141770fb0_2 *)sub_14503f300(((struct s_1404e0980_0 *)(v3)), 1);
        if (v6 != NULL) {
            v5 = v5 + (uint8_t)sub_141770fb0(((struct s_1400016d0_33 *)(local_80)), a2, v6, __noarg, local_81, a5);
        }
        v7 = (struct s_141770fb0_2 *)sub_14503f300(((struct s_1404e0980_0 *)(v3)), 2);
        if (v7 != NULL) {
            v5 = v5 + (uint8_t)sub_141770fb0(((struct s_1400016d0_33 *)(local_80)), a2, v7, __noarg, local_81, a5);
        }
        v8 = (struct s_141770fb0_2 *)sub_14503f300(((struct s_1404e0980_0 *)(v3)), 3);
        if (v8 != NULL) {
            v5 = v5 + (uint8_t)sub_141770fb0(((struct s_1400016d0_33 *)(local_80)), a2, v8, __noarg, local_81, a5);
        }
        v9 = (struct s_141770fb0_2 *)sub_14503f300(((struct s_1404e0980_0 *)(v3)), 4);
        if (v9 != NULL) {
            v5 = v5 + (uint8_t)sub_141770fb0(((struct s_1400016d0_33 *)(local_80)), a2, v9, __noarg, local_81, a5);
        }
        v10 = (struct s_141770fb0_2 *)sub_14503f300(((struct s_1404e0980_0 *)(v3)), 5);
        if (v10 != NULL) {
            v5 = v5 + (uint8_t)sub_141770fb0(((struct s_1400016d0_33 *)(local_80)), a2, v10, __noarg, local_81, a5);
        }
        v11 = (struct s_141770fb0_2 *)sub_14503f300(((struct s_1404e0980_0 *)(v3)), 6);
        if (v11 != NULL) {
            v5 = v5 + (uint8_t)sub_141770fb0(((struct s_1400016d0_33 *)(local_80)), a2, v11, __noarg, local_81, a5);
        }
        v12 = (struct s_141770fb0_2 *)sub_14503f300(((struct s_1404e0980_0 *)(v3)), 7);
        if (v12 != NULL) {
            v5 = v5 + (uint8_t)sub_141770fb0(((struct s_1400016d0_33 *)(local_80)), a2, v12, __noarg, local_81, a5);
        }
        v13 = (struct s_141770fb0_2 *)sub_14503f300(((struct s_1404e0980_0 *)(v3)), 8);
        if (v13 != NULL) {
            v5 = v5 + (uint8_t)sub_141770fb0(((struct s_1400016d0_33 *)(local_80)), a2, v13, __noarg, local_81, a5);
        }
        v14 = (struct s_141770fb0_2 *)sub_14503f300(((struct s_1404e0980_0 *)(v3)), 9);
        if (v14 != NULL) {
            v5 = v5 + (uint8_t)sub_141770fb0(((struct s_1400016d0_33 *)(local_80)), a2, v14, __noarg, local_81, a5);
        }
        v15 = (struct s_141770fb0_2 *)sub_14503f300(((struct s_1404e0980_0 *)(v3)), 10);
        if (v15 != NULL) {
            v5 = v5 + (uint8_t)sub_141770fb0(((struct s_1400016d0_33 *)(local_80)), a2, v15, __noarg, local_81, a5);
        }
        v16 = (struct s_141770fb0_2 *)sub_14503f300(((struct s_1404e0980_0 *)(v3)), 11);
        if (v16 != NULL) {
            v5 = v5 + (uint8_t)sub_141770fb0(((struct s_1400016d0_33 *)(local_80)), a2, v16, __noarg, local_81, a5);
        }
        v17 = (struct s_141770fb0_2 *)sub_14503f300(((struct s_1404e0980_0 *)(v3)), 12);
        if (v17 != NULL) {
            v5 = v5 + (uint8_t)sub_141770fb0(((struct s_1400016d0_33 *)(local_80)), a2, v17, __noarg, local_81, a5);
        }
        v18 = (struct s_141770fb0_2 *)sub_14503f300(((struct s_1404e0980_0 *)(v3)), 13);
        if (v18 != NULL) {
            v5 = v5 + (uint8_t)sub_141770fb0(((struct s_1400016d0_33 *)(local_80)), a2, v18, __noarg, local_81, a5);
        }
        v19 = (struct s_141770fb0_2 *)sub_14503f300(((struct s_1404e0980_0 *)(v3)), 14);
        if (v19 != NULL) {
            v5 = v5 + (uint8_t)sub_141770fb0(((struct s_1400016d0_33 *)(local_80)), a2, v19, __noarg, local_81, a5);
        }
        v20 = (struct s_141770fb0_2 *)sub_14503f300(((struct s_1404e0980_0 *)(v3)), 15);
        if (v20 != NULL) {
            v5 = v5 + (uint8_t)sub_141770fb0(((struct s_1400016d0_33 *)(local_80)), a2, v20, __noarg, local_81, a5);
        }
    } else {
        sub_145454950(v1, ((struct s_140cac2c0_32 *)(local_70)));
        v21 = *(ptr_u *)&local_70[8];
        v22 = *(ptr_u *)&local_70[16];
        if (v21 == v22) {
            return 0;
        }
        local_78 = (uint64_t)a2;
        do {
            v23 = *(uint32_u *)v21;
            v24 = (uint64_t)v23 & 0x1ffff;
            if (v24 == 0x1ffff) goto continue_141770b86;
            v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
            if (v25 == NULL) goto continue_141770b86;
            v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
            if (((v26 >> 17) & 0x3ff) != v23 >> 22) goto continue_141770b86;
            v27 = v25->f0x30_32;
            if ((v26 & v27) != v27) goto continue_141770b86;
            v28 = (void *)v25->f0x0_64;
            if (v28 == NULL) goto continue_141770b86;
            *(ptr_u *)local_70 = v21;
            v29 = (uint32_t)v24 * v25->f0x8_32;
            v5 = 0;
            v30 = ((struct s_1400016d0_33 *)(((char *)(v28)) + v29));
            for (;;) {
                v5 = (uint8_t)sub_141770fb0(((struct s_1400016d0_33 *)(local_80)), ((struct s_1400016d0_33 *)(local_78)), v30, v29, local_81, a5) + v5;
                v21 = ((char *)(v21)) + 4;
                for (;;) {
                    if (__builtin_expect(!!(v21 == v22), 0)) {
                        return v5;
                    }
                    v31 = *(uint32_u *)v21;
                    v32 = (uint64_t)v31 & 0x1ffff;
                    if (v32 != 0x1ffff) {
                        v33 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                        if (v33 != NULL) {
                            v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                            if (((v34 >> 17) & 0x3ff) == v31 >> 22) {
                                v35 = v33->f0x30_32;
                                if ((v34 & v35) != v35) {
                                    v36 = 0;
                                    goto continue_b18;
                                }
                                v36 = v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64;
                                goto continue_b18;
                            }
                        }
                    }
                    v36 = 0;
                continue_b18:
                    if (v36 == 0) {
                        v21 = ((char *)(v21)) + 4;
                    } else {
                        break;
                    }
                }
                if ((uint32_t)v32 == 0x1ffff) {
                    return v5;
                }
                v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                if (v37 == NULL) {
                    return v5;
                }
                v38 = *(uint32_u *)(v37->f0x28_64 + (v32 << 2));
                v39 = (v38 >> 17) & 0x3ff;
                if (v39 != v31 >> 22 || (v40 = v37->f0x30_32, (v38 & v40) != v40)) {
                    return v5;
                }
                v41 = (void *)v37->f0x0_64;
                if (v41 == NULL) {
                    return v5;
                }
                v30 = ((struct s_1400016d0_33 *)(((char *)(v41)) + v37->f0x8_32 * (uint32_t)v32));
                v29 = v39;
            }
        continue_141770b86:
            v21 = ((char *)(v21)) + 4;
        } while (v21 != v22);
        v5 = 0;
    }
    return v5;
}

int8_t sub_141770fb0(struct s_144fe0120_0 *a1, struct s_141770fb0_1 *a2, struct s_141770fb0_2 *a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint128_t xmm3;
    uint32_t v1, v5, v13;
    uint128_t v2, v3, v4;
    struct s_141770fb0_32 *v6;
    int32_t v7;
    uint8_t v8, v9;
    uint64_t v10;
    struct s_141770fb0_33 *v11;
    struct s_141770fb0_34 *v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((void *)a1 == a3) {
        return 0;
    }
    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb1320(v1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fe0120(a1, a3, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) == 0), 1)) {
        return 0;
    }
    if (as_f32((uint32_t)xmm3) > 0.0f) {
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v2 = v_fsub32x4(local_48, local_58);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > as_f32((uint32_t)xmm3) * as_f32((uint32_t)xmm3)) {
            return 0;
        }
    }
    v5 = a3->f0x9c_32;
    v6 = (struct s_141770fb0_32 *)sub_144da10f0(v5);
    if (v6 == NULL) {
        return 0;
    }
    if ((v6->f0x193_8 & 0x20) == 0) {
        return 0;
    }
    v7 = v6->f0x188_32;
    if (v7 < 1) {
        return 0;
    }
    v8 = a6;
    v9 = a5;
    v10 = 0;
    while ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v10 << 2) + 290) << 16 != 0x9d0000) {
        v10 = v10 + 1;
        if ((uint64_t)v7 == v10) {
            return 0;
        }
    }
    v11 = (struct s_141770fb0_33 *)sub_144dd7540(v5);
    v12 = (struct s_141770fb0_34 *)sub_140a88ac0(v5, 1);
    if (v12 == NULL) {
        if (((v8 ^ 1) | (v11 == NULL)) != 0) {
            return 0;
        }
        v12 = (struct s_141770fb0_34 *)v11->f0x898_64;
    }
    if ((void *)v12 != a2) {
        return 0;
    }
    if (v9 != 0) {
        v12 = (struct s_141770fb0_34 *)sub_144eb3780(a2->f0x9c_32);
        if (((v11 == NULL) | (v12 == NULL)) == 0) {
            v13 = (int8_t)v12->f0x40_8;
            if (v11->f0x5f8_32 != v13) {
                return 0;
            }
            v12 = (struct s_141770fb0_34 *)(uint64_t)v13;
        L_b24:
            if (__builtin_expect(!!((v11->f0x10_8 & 0x20) == 0 || v11->f0x898_64 != (uint64_t)a2), 0)) {
                return 1;
            }
            return 0;
        }
    }
    if (v11 != NULL) goto L_b24;
    return 1;
}

int32_t sub_141771190(struct s_141771190_0 *a1)
{
    uint32_t v1;
    struct s_141771190_32 *v2;

    if (__builtin_expect(!!(0.0f >= *(float_u *)&g_149e445a8), 1)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141771190_32 *)sub_144ef65c0(((struct class_1463e5de0 *)(a1->f0x20_64)), v1, 0, 1, 1);
    if (v2 != NULL) {
        if ((*(uint8_t *)(v2->f0x10_64 + 840) & 0x10) != 0) {
            if ((uint8_t)sub_14179f7e0(((struct class_146396d00 *)(((char *)(sub_1450ab0d0(v1))) + 400)), v2) == 0) {
                return sub_141097480(v2, ((struct class_1462e6510 *)(a1)));
            }
        }
    }
    return 0;
}

void sub_141771220(struct class_14653b170 *a1)
{
    uint32_t v1, v3, v5;
    struct s_141771220_33 *v2;
    struct s_141771220_35 *v4;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 13 || v1 == 17 || v1 == 11) {
        a1->f0x219_8 = a1->f0x219_8 | 1;
    }
    v2 = (struct s_141771220_33 *)sub_1417718e0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144e3cd10(v3) == 0) {
        return;
    }
    v4 = (struct s_141771220_35 *)sub_1451a56d0(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v3) + 120))));
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    v5 = v4->f0xd0_32;
    if (__builtin_expect(!!((v5 & 0x7ff) == 506), 1)) {
        sub_14176da20(v4, 0); return;
    }
    if ((int32_t)(v5 << 21) >> 21 == 497) {
        v4->f0x904_8 = 0;
    }
    return;
}

struct class_14653b5d0 *class_14653b5d0::ctor(struct s_1401013c0_1 *a2, uint32_t a3, float a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_14653b5d0_vtbl *)((void *)&g_14653b5d0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    sub_145118560(((struct s_1401013c0_1 *)(v2)));
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_32 = a3;
    this->f0x188_32 = v1;
    this->f0x19c_64 = 0;
    this->f0x18c_64 = 0;
    this->f0x191_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 424) = 0;
    this->f0x1b8_32 = 0;
    this->f0x1bc_32 = as_u32(a4);
    this->f0x1c0_32 = 0;
    this->f0x1c4_8 = 0;
    this->f0x1c8_32 = 0;
    this->f0x1cc_8 = 0;
    this->f0x1d0_64 = 18;
    if (a2 != NULL) {
        if ((uint8_t)sub_1451ab600(a2, ((struct s_1401013c0_1 *)(v2)), 1.1920929e-7f) == 0) {
            this->f0x13d_64 = a2->f0xd_64;
            *(uint128_t *)v2 = *(uint128_t *)a2;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 328)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
            this->f0x160_64 = a2->f0x30_64;
        }
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x19b;
    if ((*(uint8_t *)&g_14a955043 & 8) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955040, 0x8000000);
    }
    if ((*(uint8_t *)&g_14a9550c3 & 8) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550c0, 0x8000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}

void sub_141771460(struct class_14653b170 *a1, struct s_141771460_1 *a2)
{
    void *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v14, v16, v18, v19;
    uint64_t v3, v21, v23;
    struct s_141771460_32 *v4;
    uint8_t v10, v11, v25;
    struct s_141771460_33 *v12;
    struct s_141771460_34 *v13;
    struct s_1419b8030_0 *v15;
    struct s_141771460_38 *v17;
    struct s_141771460_35 *v20;
    struct s_141771460_39 *v22;
    struct s_141771460_37 *v24;

    sub_141771900(a1);
    v1 = ((char *)((void *)a1)) + 320;
    if ((uint8_t)sub_145311e60(v1) == 0) {
        sub_14087a050(((struct s_1401013c0_1 *)(v1)), a2);
    } else {
        v2 = a1->f0x150_32;
        if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
            v3 = 0;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v2 & 0x1ffff;
            v5 = v2 & 0xfffe0000;
            v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2));
            v8 = ~v7 & v4->f0x30_32;
            v9 = v7 & 0x7fe0000;
            v10 = v9 == v5;
            v11 = v8 == 0;
            if (__builtin_expect(!!(v8 != 0 || v9 != v5), 0)) {
                if ((v11 & v10) == 1) {
                    v3 = v6 * v4->f0x8_32 + v4->f0x0_64;
                } else {
                    v3 = 0;
                }
            } else {
                v3 = v6 * v4->f0x8_32 + v4->f0x0_64;
            }
        }
        if (v3 != (uint64_t)a2) {
            sub_14087a050(((struct s_1401013c0_1 *)(v1)), a2);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1400825f0(a2) != 0), 1)) {
        v12 = (struct s_141771460_33 *)sub_144dd7540(a2->f0x9c_32);
        if ((v12->f0x10_8 & 0x20) != 0) {
            v13 = (struct s_141771460_34 *)v12->f0x898_64;
            if (v13 != NULL) {
                v14 = v13->f0x9c_32;
                if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v13->f0x20_64)), v14) != 0) {
                    if (__builtin_expect(!!(sub_144eb3750(v14) == (uint64_t)a2), 0)) {
                        v15 = (struct s_1419b8030_0 *)sub_144e9dbe0(v14);
                        if (v15 == NULL) {
                            v16 = v14;
                        } else {
                            sub_1419b8030(v15, 5, (__clobbered_r8 & 0xffffffffffffff00) | 5, 1);
                            v16 = v13->f0x9c_32;
                        }
                        v17 = (struct s_141771460_38 *)sub_144e24670(v16);
                        if (v17 != NULL) {
                            v18 = v17->f0x10_32;
                            if (!((v18 >> 17) & 1)) {
                                v17->f0x10_32 = v18 | 0x20000;
                                if ((v17->f0x30_64 | v17->f0x20_64) != 0) {
                                    ((fn_t)v17->f0x38_64)(((char *)((void *)v17)) + 32, 17);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0x21c_32 = 0;
    v19 = a2->f0x9c_32;
    v20 = (struct s_141771460_35 *)sub_144dd7540(v19);
    if ((uint8_t)sub_140c3d5e0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v21 = ((uint64_t)(sub_144edb7b0(v19)));
        if (v21 != 0) {
            v22 = (struct s_141771460_39 *)sub_145451d80(((void *)(v21)));
            if (__builtin_expect(!!(v22 != NULL && (v22->f0x32_8 & 1) != 0), 0)) {
                a1->f0x219_8 = a1->f0x219_8 | 2;
            }
        }
    }
    if ((a1->f0x1c0_8 & 1) != 0) {
        v23 = 14;
    } else if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(a2->f0x9c_32))), 115) == 0) {
        v23 = 13;
    } else {
        if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14501bf10)(v20, 115)   == 0), 1)) {
            v23 = 9;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v23); return;
        }
        if ((v20->f0x10_8 & 0x20) == 0) {
            v24 = NULL;
        } else {
            v24 = (struct s_141771460_37 *)v20->f0x898_64;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141771ac0)(a1, 9)   != 0) {
            v23 = 1;
        } else if ((uint8_t)sub_1417717c0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            v23 = 2;
        } else {
            v25 = v24->f0xfa_8;
            if (__builtin_expect(!!((uint8_t)(v25 - 5) < 2), 0)) {
                v23 = 4;
            } else if ((uint8_t)sub_1451a38f0(v24->f0x9c_32) != 0) {
                v23 = 5;
            } else if ((uint8_t)((uint64_t)v25 - 9) < 3) {
                v23 = 6;
            } else {
                if (__builtin_expect(!!((uint8_t)sub_144e67ff0(((struct class_1463e5de0 *)(v24->f0x20_64))) == 0), 0)) {
                    if (v25 == 2) goto L_1417716e1;
                    if ((uint8_t)sub_144ee72e0(v24) != 0) {
                        v23 = 8;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v23); return;
                    }
                }
                if (v25 <= 6 && ((uint32_t)98 >> ((uint32_t)v25 & 0x1f)) & 1) {
                    v23 = (uint32_t)sub_141771810(a1);
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v23); return;
                }
            L_1417716e1:
                if (__builtin_expect(!!((int32_t)sub_141770960(a2, v24, __noarg, 0, 0) > 0), 0)) {
                    v23 = 10;
                } else {
                    v23 = (uint32_t)sub_141771810(a1);
                }
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v23); return;
}

int32_t sub_1417717c0(uint32_t a1)
{
    struct s_1417717c0_33 *v1;
    struct s_1454ba180_0 *v2;
    uint32_t v3;

    v1 = ((struct s_14000a5e0_32 *)(*(ptr_u *)(sub_144dd7540(a1) + 2200)));
    v2 = (struct s_1454ba180_0 *)sub_14515d910(v1->f0x9c_32);
    if (__builtin_expect(!!(v1->f0xfa_8 == 1), 0)) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (v2 == NULL) {
            return v3;
        }
        if ((uint8_t)sub_1454ba180(v2) == 0) {
            return v3;
        }
    }
    return 0;
}

uint64_t sub_141771810(struct class_14653b170 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141771810_34 *v3;
    uint128_t v4, v5;
    uint128_t local_18;

    if (__builtin_expect(!!((uint8_t)sub_141770100(a1) != 0), 0)) {
        v1 = 18;
    } else if ((uint8_t)sub_14176fd00(a1) != 0) {
        v1 = 3;
    } else {
        v2 = *(uint32_u *)(a1->f0x10_64 + 156);
        if (__builtin_expect(!!((uint8_t)sub_1417718c0(v2) == 0), 0)) {
            v3 = ((struct s_140001440_32 *)(*(ptr_u *)(sub_144dd7540(v2) + 2200)));
            if (v3 == NULL) {
                v1 = 13;
            } else {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3->f0x9c_32))), &local_18);
                v4 = local_18;
                v5 = v_fmul32x4(v4, v4);
                v1 = (uint64_t)!(0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) * 5 + 13;
            }
        } else {
            v1 = 16;
        }
    }
    return v1;
}

int8_t sub_1417718c0(uint32_t a1)
{
    bool v1;

    v1 = sub_1417718e0(a1) != 0;
    return v1;
}

void *sub_1417718e0(uint32_t a1)
{
    struct s_1417718e0_32 *v1;
    void *v2;

    v1 = (struct s_1417718e0_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x898_64;
    }
    return v2;
}

void sub_141771900(struct class_14653b170 *a1)
{
    uint64_t v1, v6, v7, v8;
    void *v2, *v3, *v11, *v14;
    struct s_141771900_32 *v4;
    uint16_t v5, v10, v13;
    struct s_14542dfb0_0 *v9;
    struct s_14542dfb0_0 *v12;

    if (__builtin_expect(!!(a1->f0x2f0_64 != 0), 0)) {
        return;
    }
    v1 = a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 720;
    v3 = ((char *)((void *)a1)) + 256;
    if (__builtin_expect(!!(a1->f0x2e8_64 != 0), 0)) {
        v4 = (struct s_141771900_32 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
        if (v4 != NULL) {
            v5 = a1->f0x2e0_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(a1->f0x2d8_64 + (v6 << 2)), a1->f0x2e8_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    a1->f0x2e0_16 = 0;
    a1->f0x2f0_64 = v1;
    a1->f0x2e8_64 = (uint64_t)v3;
    if (__builtin_expect(!!(a1->f0x2e2_16 <= 1), 0)) {
        v7 = a1->f0x2d8_64;
        v8 = sub_144d9c140(4, 8);
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x2e2_16 = 2;
        a1->f0x2d8_64 = v8;
        if (a1->f0x2e8_64 == 0) {
            return;
        }
    }
    v9 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v9 != NULL) {
        v11 = (void *)a1->f0x2d8_64;
        v10 = a1->f0x2e0_16;
        a1->f0x2e0_16 = v10 + 1;
        *(uint32_u *)(((char *)(v11)) + ((uint64_t)v10 << 2)) = 260;
        sub_1453b9a10(v9, 260, a1->f0x2e8_64);
    }
    if (a1->f0x2e8_64 != 0) {
        v12 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
        if (v12 != NULL) {
            v14 = (void *)a1->f0x2d8_64;
            v13 = a1->f0x2e0_16;
            a1->f0x2e0_16 = v13 + 1;
            *(uint32_u *)(((char *)(v14)) + ((uint64_t)v13 << 2)) = 259;
            sub_1453b9a10(v12, 259, a1->f0x2e8_64); return;
        }
    }
    return;
}

int8_t sub_141771ac0(struct class_14653b170 *a1)
{
    struct s_141771ac0_32 *v1, *v6;
    uint64_t v2, v11, v19;
    struct s_141771ac0_33 *v3;
    uint8_t v4;
    bool v5;
    uint32_t v7;
    uint128_t v8, v9, v10, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)))), 20) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_141771ac0_32 *)a1->f0x10_64;
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(v1->f0x9c_32, 20);
    if (__builtin_expect(!!(((uint64_t (*)(FD_ANYARGS))sub_140fa3a60)(v1, 20)   == 0), 0)) {
        v3 = (struct s_141771ac0_33 *)sub_1417703c0(v1, a1->f0x188_32, 1);
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_140315d90(v1);
        v3 = NULL;
    }
    v5 = v3 != NULL;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    if ((v5 | v4) == 0) {
        return 0;
    }
    v6 = (struct s_141771ac0_32 *)a1->f0x10_64;
    v7 = a1->f0x188_32;
    if ((uint8_t)sub_143c77530(v6, v7) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143c77810(v6, v7) == 0) {
        return 0;
    }
    if (v4 == 0) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3->f0x9c_32))), &local_88);
        v8 = local_88;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            return 0;
        }
        local_68 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_68, &local_88);
        v11 = (uint64_t)&local_88;
    } else {
        sub_140fa3960(&local_88, v6);
        v12 = local_88;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
            return 0;
        }
        sub_14176d550(&local_88, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v11 = (uint64_t)&local_88;
    }
    v15 = *(uint128_t *)v11;
    local_78 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_78, &local_58);
    v16 = v_fsub32x4(local_58, v15);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), u128(0x44fd200044fd2000, 0x44fd200044fd2000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v19 = sub_143c77620(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x188_32);
        return (uint8_t)v19 ^ 1;
    }
    return 0;
}

void sub_141771cc0(struct class_14653b170 *a1)
{
    struct s_141771cc0_32 *v1;
    struct s_141771cc0_34 *v2;
    struct s_141771cc0_35 *v3;
    struct s_144f3ea40_0 *v4;
    struct s_141771cc0_36 *v5;
    uint32_t v6, v7;
    uint8_t v8;
    struct class_1466a6a90 *v9;
    uint8_t local_180[8];
    uint128_t local_178;
    uint8_t local_168[216];

    v1 = (struct s_141771cc0_32 *)a1->f0x10_64;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144dd7540(v1->f0x9c_32) + 2200)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141771cc0_35 *)sub_144fe39f0(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_144f3ea40_0 *)v3->f0x78_64;
        if ((uint8_t)sub_1451a56b0(v4, 497) != 0) goto L_b19;
        if ((uint8_t)sub_1451a56b0(v4, 506) != 0) goto L_b19;
    }
    ((struct class_146714218 *)((struct class_146714218 *)local_168))->ctor();
    *(uint32_u *)&local_168[92] = *(uint32_u *)&g_149e444e8;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_168)), ((struct s_1400016d0_33 *)(sub_144dd0bd0(a1->f0x188_32))));
    v5 = (struct s_141771cc0_36 *)sub_144fcdf80(v1);
    if (v5 != NULL) {
        v6 = v5->f0x88_32;
        if ((uint8_t)sub_1403f15c0(v5->f0x58_32, v6) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_14176dab0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x188_32, v6) != 0), 0)) {
                sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 320)), &local_178, 0);
            } else {
                local_178 = *(uint128_t *)(((char *)((void *)v5)) + 32);
            }
            sub_1452fe1a0(local_168, &local_178);
            sub_145760340(local_180, 1);
            v7 = *(uint32_u *)local_180;
            if (*(uint32_u *)&local_168[64] != v7) {
                *(uint32_u *)&local_168[64] = v7;
            }
            if (!((v7 >> 18) & 1)) {
                *(uint32_u *)&local_168[64] = v7 | 0x40000;
            }
            *(uint32_u *)&local_168[212] = 0x42200000;
            sub_1457603d0(v2, 1);
            v8 = 2;
            goto L_b16;
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&local_168[64] != 0x110214), 0)) {
        *(uint32_u *)&local_168[64] = 0x110214;
    }
    *(uint32_u *)&local_168[212] = *(uint32_u *)&g_149e444ec;
    v8 = 0;
L_b16:
    v9 = (struct class_1466a6a90 *)sub_14130ca10();
    if (v9 != NULL) {
        ((struct class_1466a6a90 *)(v9))->ctor(((struct s_140fdecc0_1 *)(local_168)), v8);
    }
    *(ptr_u *)local_180 = v9;
    sub_141465d40(v2, local_180);
L_b19:
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141770830(a1))), 0);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    return;
}

void sub_141771eb0(struct s_141771eb0_0 *a1, struct s_141771eb0_1 *a2)
{
    uint32_t v1, v3, v4, v7, v9, v12, v13, v18, v23, v24;
    struct s_141771eb0_32 *v2;
    struct s_145ecc890_1 *v5;
    void *v6, *v14, *v15, *v22;
    struct s_141771eb0_40 *v8;
    uint64_t v10, v25;
    struct s_141771eb0_33 *v11;
    struct s_141771eb0_34 *v16;
    struct s_141771eb0_35 *v17;
    struct s_141771eb0_37 *v19;
    struct s_141771eb0_38 *v20;
    struct s_141771eb0_39 *v21;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[64];

    if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 9) < 3), 1)) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144dd09f0(v1) != 0) {
        return;
    }
    v2 = (struct s_141771eb0_32 *)sub_144eb3750(v1);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x3c4_8 & 8) != 0), 0)) {
        v3 = a1->f0x3c8_32;
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v4 = v3;
            goto L_b13;
        }
        v5 = (struct s_145ecc890_1 *)sub_144dd0bd0(a1->f0x1f0_32);
        if (v5 == NULL) {
            v6 = ((char *)((void *)a1)) + 968;
        } else {
            sub_145071840(((struct s_1400ff690_0 *)(local_78)));
            local_98 = *(uint128_t *)(((char *)((void *)v5)) + 112);
            sub_144dc3790(&local_98, local_88);
            sub_145338810(((struct s_1401013c0_1 *)(local_78)), local_88);
            v7 = (uint8_t)sub_144e725b0(v2->f0x9c_32) == 0 ? (uint32_t)0 : 33;
            v8 = (struct s_141771eb0_40 *)sub_1410c2260(((struct s_1401013c0_1 *)(local_78)), v5, v7);
            if (v8 == NULL) {
                v6 = ((char *)((void *)a1)) + 968;
            } else {
                a1->f0x3c8_32 = v8->f0xa4_32;
                v6 = ((char *)((void *)a1)) + 968;
            }
        }
    } else {
        v9 = a1->f0x1f0_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 != NULL) {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                    v13 = v11->f0x30_32;
                    if ((v12 & v13) == v13) {
                        v14 = (void *)v11->f0x0_64;
                        if (v14 != NULL) {
                            v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
                            if (*(uint8_t *)(((char *)(v15)) + 48) == 3) {
                                v16 = (struct s_141771eb0_34 *)sub_1402eb370(((struct s_1400016d0_33 *)(v15)), 0);
                                if (v16 != NULL) {
                                    v17 = (struct s_141771eb0_35 *)v16->f0x2b70_64;
                                    if (v17 != NULL) {
                                        v18 = v17->f0xa4_32;
                                        if (v18 != 0) {
                                            v4 = v18;
                                            goto L_b13;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v19 = (struct s_141771eb0_37 *)sub_144ef6310(v2->f0x9c_32);
        if (__builtin_expect(!!(v19 == NULL), 1)) {
            return;
        }
        v20 = (struct s_141771eb0_38 *)sub_144fce000(v19->f0x14_32);
        if (v20 == NULL) {
            return;
        }
        v21 = (struct s_141771eb0_39 *)sub_144fcdfb0(v20->f0x88_32);
        if (v21 == NULL) {
            return;
        }
        v22 = (void *)v21->f0x2b70_64;
        if (v22 == NULL) {
            return;
        }
        v6 = ((char *)(v22)) + 164;
    }
    v23 = *(uint32_u *)v6;
    if (v23 == 0) {
        return;
    }
    v4 = v23;
L_b13:
    v24 = *(uint32_u *)(sub_144e59150(v2->f0x9c_32) + 60);
    v25 = (v24 & 2) + ((uint64_t)((v24 >> 8) & 1) << 2);
    sub_1417720f0(a2, v4, (uint8_t)((uint8_t)(a2->f0xfa_8 - 9) > 2 ? (uint32_t)v25 : (uint32_t)(v25 + 32)));
    return;
}

void sub_1417720f0(void *a1, uint32_t a2, uint8_t a3)
{
    struct s_1417720f0_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v14, v15, v18, v20, v21, v22, v23, v25, v27, v29;
    bool v5, v26, v31, v35;
    void *v12, *v16, *v19;
    uint128_t v13, v17;
    uint64_t v24;
    uint64_t v28, v30, v32, v33, v34;
    uint32_t local_44;
    uint64_t local_40;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    local_44 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v3 = *(uint32_u *)&g_147c73a38;
    for (;;) {
        if ((v3 & 0x1ff0000) == 0) {
            v4 = atomic_cas32((uint64_t)&g_147c73a38, v3, v3 + 1);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(uint32_u *)&g_147c36690;
            if (v6 != 0) {
                v7 = local_44;
                v8 = v6 - 1;
                v9 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
                v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                v11 = (v10 >> 16) ^ v10;
                v12 = *(ptr_u *)&g_147c36698;
                v13 = (uint8_t)v11 & 0x7f;
                v14 = v11 >> 7;
                for (;;) {
                    v15 = v14 & v8;
                    v16 = ((char *)(v12)) + (uint64_t)v15 * 272;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = ((char *)(v16)) + 16;
                        v20 = (uint16_t)v18;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(((char *)(v19)) + (v21 << 4)) != v7) goto continue_1417722a5;
                            v22 = (v15 << 4) | v21;
                            if (v22 == -1) goto break_b28;
                            if (*(uint32_u *)(*(uint64_u *)(((char *)(v12)) + (uint64_t)(v22 >> 4) * 272 + ((v21 & 0xf) << 4) + 24) + 164) != a2) goto break_b28;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_147c73a38))); return;
                        continue_1417722a5:
                            v23 = (v20 - 1) & v20;
                            v20 = v23;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                    v14 = v15 + 1;
                }
            }
        break_b28:
            sub_140323580(((struct s_14002cd70_36 *)(&g_147c73a38)));
            sub_142e33ae0(&local_44, a2, a3);
            return;
        }
        v24 = v3;
        v25 = atomic_cas32((uint64_t)&g_147c73a38, v3, v3 + 256);
        v26 = v3 == v25;
        if (v3 != v25) {
            v3 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_147c73a40 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = *(uint64_u *)&g_147c73a40;
            v29 = v27;
            for (;;) {
                if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                    pause();
                    v28 = *(uint64_u *)&g_147c73a40;
                } else {
                    v30 = atomic_cas64((uint64_t)&g_147c73a40, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = *(uint64_u *)&g_147c73a40;
        do {
            local_40 = v33;
            for (; v33 <= 4294967295; v33 = local_40) {
                if ((uint8_t)sub_140006180(&g_147c73a40, 1, &local_40) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&g_147c73a40, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_40 != (uint64_t)v33);
    L_b17:
        v3 = v24;
    }
}

void sub_141772340(struct class_14653b170 *a1, struct s_141772340_1 *a2)
{
    uint64_t v1, v12, v13, v15, v17, v18, v37, v43;
    struct s_141772340_33 *v2;
    struct s_141772340_34 *v3;
    uint8_t v4, v5, v7;
    struct s_141772340_35 *v6;
    struct s_141772340_36 *v8;
    struct s_141772340_37 *v9;
    uint32_t v10, v16, v19, v20, v21, v22, v23, v25, v26, v27, v36, v39, v40;
    struct s_141772340_41 *v11;
    struct s_141772340_42 *v14;
    struct s_1414ab3c0_0 *v24;
    uint16_t v28;
    uint128_t v29, v31, v32, v44;
    float v30, v34;
    struct s_141772340_39 *v33;
    bool v35;
    struct s_141772340_40 *v38;
    void *v41, *v42;
    uint8_t local_2d8[8];
    uint32_t local_2cc;
    uint8_t local_2c8[56];
    uint128_t local_288;
    uint8_t local_278[48];
    uint8_t local_248[160];
    uint8_t local_198[21];
    uint8_t local_180[176];

    v1 = sub_141772d90(a1);
    v2 = (struct s_141772340_33 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x10_8 & 0x20) != 0), 1)) {
        v3 = (struct s_141772340_34 *)v2->f0x898_64;
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            v4 = v3->f0xfa_8;
            *(uint64_u *)local_2d8 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((uint8_t)(v4 - 9) < 3), 0)) {
                v5 = 1;
                goto L_b5;
            }
            v5 = (uint8_t)sub_144dc0540(a2, 0);
            goto L_b5;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144dc0540(a2, 0) == 0), 0)) {
        return;
    }
    *(uint64_u *)local_2d8 = 0;
    v5 = 1;
    v3 = NULL;
L_b5:
    v6 = (struct s_141772340_35 *)sub_14176d9f0(a2);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        sub_141772a00(v6);
        v8 = (struct s_141772340_36 *)sub_144fcdfb0(v6->f0x88_32);
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v7 = (uint8_t)sub_141772940(((struct s_1401648f0_34 *)(v8->f0x2aa8_64)));
        }
    }
    if ((uint8_t)sub_144ef6160(a2) == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_141772340_37 *)sub_144f200a0(a1->f0x188_32);
        if (v9 != NULL) {
            if (__builtin_expect(!!((int32_t)sub_140baa060(v9) < 3), 0)) {
                v10 = v9->f0x9c_32;
                local_2cc = v10;
                v11 = (struct s_141772340_41 *)sub_144f68b80(v10);
                if (__builtin_expect(!!(v11 != NULL), 1)) {
                    v12 = sub_144fd53c0();
                    v13 = sub_144dc06d0(v11->f0x5db8_32, (uint32_t)v12);
                    v9 = (struct s_141772340_37 *)(((uint64_t)v9 & 0xffffffffffffff00) | 1);
                    if ((uint32_t)v13 < 0x240c8400 || v11->f0x5de0_8 != 0) goto L_b12;
                }
                v14 = (struct s_141772340_42 *)sub_144d9f7c0(local_2cc);
                if (__builtin_expect(!!(v14 == NULL), 1)) {
                    v9 = NULL;
                } else if (!(v14->f0x14a0_f32 > 1.0f)) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_141772340_37 *)(((uint64_t)v9 & 0xffffffffffffff00) | 1);
                }
            } else {
                v9 = NULL;
            }
        }
    }
L_b12:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = sub_144e72580(a2->f0x9c_32);
    if (__builtin_expect(!!(((uint8_t)v15 & *(uint8_t *)local_2d8) == 1), 0)) {
        if ((uint8_t)sub_144f1bdb0(v3->f0x48_32) != 0) {
            v16 = 0;
        } else if ((uint8_t)sub_144f1bda0(v3->f0x68_32) != 0) {
            v16 = 0;
        } else if ((uint8_t)sub_144dd0a60(v3->f0x9c_32) == 0) {
            v16 = 1024;
        } else {
            v16 = 0;
        }
    } else {
        v16 = 1024;
    }
    if (__builtin_expect(!!((v7 | (uint8_t)v1) == 0), 0)) {
        if ((uint8_t)(uint64_t)v9 != 0) {
            v17 = 32;
        } else if ((uint8_t)sub_140fe6160(((struct class_1462e6510 *)(a2))) != 0) {
            v17 = 32;
        } else {
            v17 = 0;
        }
    } else {
        v17 = 32;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_278))->ctor();
    v18 = sub_141772f90(((struct s_1400016d0_33 *)(a1->f0x10_64)), __noarg, __noarg, __noarg);
    v19 = a1->f0x218_32;
    a1->f0x218_32 = ((uint32_t)(uint8_t)v18 << 18) | (v19 & 0xfffbffff);
    if (__builtin_expect(!!((uint8_t)v18 != 0), 0)) {
        v20 = (uint32_t)v17 | 0x1000000;
        v21 = v16 | 0x2000000;
        sub_141bd6660(((struct s_140003340_34 *)(local_248)), ((struct s_1400016d0_33 *)(sub_1451ae730(a2, ((void *)((uint8_t)v19)), ((void *)(__noarg)), __noarg))));
        v22 = v20;
    } else {
        v23 = v5 == 0 ? (uint32_t)v17 : (uint32_t)(v17 + 0x20000);
        if ((uint8_t)v1 == 0) {
            v22 = v23;
            v21 = v16;
        } else {
            v22 = v23 | 0x4000000;
            v24 = (struct s_1414ab3c0_0 *)sub_144dd7540(a2->f0x9c_32);
            if (v24 == NULL) {
                v21 = v16;
            } else {
                sub_1414ab3c0(v24, 35, 1);
                v21 = v16;
            }
        }
    }
    v25 = a1->f0x218_32;
    v26 = v5 == 0 ? v22 : v22 | 0x10;
    if (__builtin_expect(!!(((uint8_t)v25 & 8) != 0), 0)) {
        a1->f0x218_32 = v25 & 0xfffffff7;
        v27 = v26 | 0x40;
    } else {
        v27 = v26;
    }
    v28 = a2->f0xf8_16;
    v29 = sub_145255c10(v28, *(uint32_u *)&g_149e44588, *(uint32_u *)&g_149e4458c);
    v30 = as_f32((uint32_t)sub_145255c10(v28, *(uint32_u *)&g_149e44590, *(uint32_u *)&g_149e44594));
    if (__builtin_expect(!!(*(uint8_t *)local_2d8 != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1408f0f80(v3, 0) == 0), 0)) {
            v30 = v30 + *(float_u *)&g_149e44598;
        }
    }
    *(uint32_u *)&local_2c8[16] = v27;
    v31 = *(uint64_u *)&local_248[152];
    *(uint64_u *)&local_2c8[20] = 0;
    *(uint64_u *)&local_2c8[28] = 0x800000000;
    *(uint32_u *)&local_2c8[36] = v21;
    if ((((uint128_t)*(uint64_u *)&local_2c8[32] ^ v31) | (*(uint128_u *)&local_2c8[16] ^ *(uint128_u *)&local_248[136])) != 0) {
        v32 = *(uint128_u *)&local_2c8[16];
        *(uint64_u *)&local_248[152] = *(uint64_u *)&local_2c8[32];
        *(uint128_u *)&local_248[136] = v32;
    }
    *(uint32_u *)&local_180[172] = v29;
    *(float_u *)&local_180[140] = v30;
    v33 = (struct s_141772340_39 *)sub_144edcb00(((char *)((void *)a1)) + 320);
    if ((uint8_t)sub_1451ab600(v33, ((struct s_1401013c0_1 *)(local_198)), 1.1920929e-7f) == 0) {
        *(uint64_u *)&local_198[13] = v33->f0xd_64;
        *(uint128_t *)local_198 = *(uint128_t *)v33;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_180)), ((struct s_1400028d0_0 *)(((char *)((void *)v33)) + 24)));
        *(uint64_u *)&local_180[24] = v33->f0x30_64;
    }
    v34 = *(float_u *)&local_180[88];
    v35 = f32_unordered(v34, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v34, 0.0f) || v35 || *(uint32_u *)&local_180[92] != 3), 0)) {
        *(uint64_u *)&local_180[88] = 0x300000000;
    }
    v36 = a1->f0x188_32;
    v37 = (uint64_t)v36 & 0x1ffff;
    if (v37 != 0x1ffff) {
        v38 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
        if (v38 != NULL) {
            v39 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
            if (__builtin_expect(!!(((v39 >> 17) & 0x3ff) == v36 >> 22), 0)) {
                v40 = v38->f0x30_32;
                if ((v39 & v40) == v40) {
                    v41 = (void *)v38->f0x0_64;
                    if (v41 != NULL) {
                        v42 = ((char *)(v41)) + (uint32_t)v37 * v38->f0x8_32;
                        if ((uint8_t)sub_1453c80d0(a2, v42) != 0) {
                            v43 = ((uint64_t)(sub_144fcdf30(a2)));
                            if (v43 != 0) {
                                sub_145071840(((struct s_1400ff690_0 *)(local_2c8)));
                                local_288 = *(uint128_t *)(v43 + 0x2ad0);
                                sub_140c86180(((struct s_1400ff690_0 *)(local_2c8)), ((struct s_1400016d0_33 *)(v42)), &local_288, 0);
                                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451ab600)(local_2c8, local_198, 1.1920929e-7f, 0)   == 0) {
                                    v44 = *(uint128_t *)local_2c8;
                                    *(uint64_u *)&local_198[13] = *(uint64_u *)&local_2c8[13];
                                    *(uint128_t *)local_198 = v44;
                                    sub_1453c60b0(((struct s_1400028d0_0 *)(local_180)), ((struct s_1400028d0_0 *)(&local_2c8[24])));
                                    *(uint64_u *)&local_180[24] = *(uint64_u *)&local_2c8[48];
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (((uint8_t)v27 & 0x20) == 0) {
        *(uint32_u *)&local_180[60] = 0x3f800000;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_278))))), 0);
    return;
}

int8_t sub_141772940(struct s_141772940_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x84_8 & 1;
}

struct class_1466652d0 *sub_141772960(struct s_1417731a0_1 *a1)
{
    struct s_141772960_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466652d0 *v10;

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
            v10 = ((struct class_1466652d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466652d0 *)(v10))->ctor(a1);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_141772a00(struct s_141772a00_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v13, v15, v16;
    struct s_141772a00_32 *v2;
    void *v7, *v9, *v17;
    uint64_t v8;
    struct s_141772a00_33 *v10;
    struct s_141772a00_34 *v11;
    struct s_14399c030_0 *v12;
    struct s_141772a00_35 *v14;
    struct s_141772a00_36 *v18;
    struct s_141772bf0_0 *v19;
    uint64_t local_50;
    uint128_t local_48;
    uint8_t local_38[32];

    if ((a1->f0xa6_8 & 1) != 0) {
        return;
    }
    v1 = a1->f0x58_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        v5 = ~v4 & v2->f0x30_32;
        if (v5 == 0) {
            v6 = v4 & 0x7fe0000;
            if (__builtin_expect(!!(v6 == (v1 & 0xfffe0000)), 0)) {
                v7 = (void *)v2->f0x0_64;
                if (v7 != NULL) {
                    v8 = v3 * v2->f0x8_32;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1, v6, v5)   != 0) {
                        v9 = ((char *)(v7)) + v8;
                        if (sub_144f20050(*(uint32_u *)(((char *)(v9)) + 156)) == 0) {
                            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v9)), *(uint16_u *)(((char *)(v9)) + 192), 0x2000b, 1, 1, 1, 1, 5);
                        }
                    }
                }
            }
        }
    }
    v10 = (struct s_141772a00_33 *)sub_140f371e0(a1->f0x88_32);
    if (v10 != NULL) {
        VCALL(v10, 34)(v10, a1);
        v11 = (struct s_141772a00_34 *)sub_1451ad2b0(v10->f0x2a78_32);
        local_48 = *(uint128_t *)(((char *)((void *)v10)) + 0x2ad0);
        sub_141772cf0(v11, &local_48);
        if (v11 != NULL) {
            v12 = (struct s_14399c030_0 *)sub_145226dc0(v11->f0x9c_32);
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                *(ptr_u *)local_38 = &local_50;
                *(ptr_u *)&local_38[8] = (void *)sub_142f563e0;
                local_50 = (uint64_t)v10;
                *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_14399c030(v12, ((struct s_140007b80_0 *)(local_38)));
            }
        }
        v13 = a1->f0x70_32;
        if (v13 != 0x1ffff) {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) == 0) {
                if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                    v17 = (void *)v14->f0x0_64;
                    if (v17 != NULL) {
                        v18 = (struct s_141772a00_36 *)sub_141460980(*(uint32_u *)(((char *)(v17)) + v15 * v14->f0x8_32 + 156));
                        if (v18 != NULL) {
                            v19 = (struct s_141772bf0_0 *)sub_14513b8b0(v18->f0x18_32);
                            if (v19 != NULL) {
                                sub_141772bf0(v19);
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0xa6_8 = a1->f0xa6_8 | 1;
    a1->f0x94_32 = (uint32_t)sub_144fd53c0();
    return;
}

void sub_141772bf0(struct s_141772bf0_0 *a1)
{
    void *v1, *v2;

    if (__builtin_expect(!!(a1->f0x2e_8 != 0), 1)) {
        return;
    }
    v1 = (void *)sub_140f371e0(a1->f0x20_32);
    v2 = (void *)sub_141637000(a1->f0x10_32);
    if (__builtin_expect(!!(v1 != NULL && v2 != NULL), 1)) {
        VCALL(v1, 33)(v1, v2);
    }
    a1->f0x2e_8 = 1;
    return;
}

int8_t class_146398d60::vf33(struct s_140080cb0_32 *a2)
{
    uint64_t rax;
    uint8_t v1, v2;

    v1 = a2->f0xfa_8;
    if (__builtin_expect(!!((uint8_t)(((rax & 0xffffffffffffff00) | v1) - 9) < 3), 1)) {
        this->f0x2c9a_8 = this->f0x2c9a_8 + 1;
        return v1;
    }
    v2 = v1 - 5;
    if (v2 < 2) {
        this->f0x2c9b_8 = this->f0x2c9b_8 + 1;
        return v2;
    }
    this->f0x2c9c_8 = this->f0x2c9c_8 + 1;
    return v2;
}

void class_146399310::vf34(struct s_1400bf940_16 *a2)
{
    uint32_t v1, v3, v4;
    struct s_141772c70_32 *v2;
    void *v5;

    ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf34(((struct s_140b2f780_2 *)(a2)));
    v1 = a2->f0x58_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_142f4f2c0(this, ((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32))); return;
            }
        }
    }
    return;
}

uint64_t sub_141772cf0(void *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_141772cf0_32 *v2;
    uint128_t v4;
    uint8_t local_48[32];
    uint8_t local_20[32];

    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    *(ptr_u *)local_48 = (void *)&g_14ab767f0;
    *(uint32_u *)&local_48[8] = v1;
    v4 = *(uint128_t *)a2;
    *(ptr_u *)local_20 = local_48;
    *(ptr_u *)&local_20[8] = (void *)sub_142e03510;
    *(ptr_u *)&local_20[16] = (void *)sub_142ddcbd0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint128_t *)&local_48[16] = v4;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}

int8_t sub_141772d90(struct class_14653b170 *a1)
{
    struct class_14653b170 *v1;
    struct s_141772d90_32 *v2;
    uint32_t v3;
    uint64_t v4, v13;
    struct s_141772d90_34 *v5;
    struct s_141772d90_35 *v6;
    struct s_141772d90_36 *v7;
    float v8, v10;
    bool v9;
    struct s_141772d90_33 *v11;
    struct s_141772d90_37 *v12;
    uint8_t v14;

    v1 = a1;
    for (;;) {
        v1 = (struct class_14653b170 *)v1->f0x18_64;
        if (v1 != NULL) goto continue_141772dae;
        return 0;
    continue_141772dae:
        if ((v1->f0xd0_32 & 0x7ff) == 398) {
            v2 = (struct s_141772d90_32 *)a1->f0x10_64;
            v3 = v2->f0x9c_32;
            v4 = sub_144e63d10(v3);
            if (__builtin_expect(!!(v4 != 0), 0)) {
                if ((*(uint8_t *)(v4 + 564) & 0x40) != 0) {
                    return 0;
                }
                if ((*(uint8_t *)(v4 + 550) & 2) != 0) {
                    v5 = (struct s_141772d90_34 *)sub_144dd7510(v3);
                    if (v5 != NULL) {
                        v6 = (struct s_141772d90_35 *)sub_144dd1230(v5->f0x9c_32);
                        v7 = (struct s_141772d90_36 *)sub_144dd1230(v3);
                        if (v6 != NULL && v7 != NULL) {
                            v8 = v6->f0x44_f32;
                            v9 = f32_unordered(v8, 1.0f);
                            if (__builtin_expect(!!(!f32_lessgreater(v8, 1.0f) && !v9), 1)) {
                                v10 = v7->f0x44_f32;
                                if (!f32_lessgreater(v10, 1.0f)) {
                                    if (!f32_unordered(v10, 1.0f)) {
                                        return 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(v2))) != 0) {
                v11 = (struct s_141772d90_33 *)sub_144f200a0(a1->f0x188_32);
                if (v11 != NULL) {
                    if (__builtin_expect(!!((int32_t)sub_140baa060(v11) < 3), 0)) {
                        v12 = (struct s_141772d90_37 *)sub_144f68b80(v11->f0x9c_32);
                        if (v12 != NULL && v12->f0x5de0_8 != 0) {
                            return 0;
                        }
                    }
                }
                if ((uint8_t)sub_140fe6160(v2) == 0) {
                    return 0;
                }
            }
            v13 = sub_141772ef0(a1);
            if ((uint8_t)v13 != 0) {
                v14 = 1;
                break;
            }
            return sub_14176d2c0(*(uint32_u *)(a1->f0x10_64 + 156));
        }
    }
    return v14;
}

int32_t sub_141772ef0(struct class_14653b170 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    struct s_141772ef0_33 *v2;
    struct s_141772ef0_34 *v3;
    struct s_141772ef0_35 *v4;
    struct s_141772ef0_36 *v5;
    struct s_141772ef0_37 *v6;
    struct s_141772ef0_38 *v7;

    v1 = a1->f0x10_64 + 156;
    if ((uint8_t)sub_140d14080(*(uint32_u *)v1) != 0) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_141772ef0_33 *)sub_140a479b0(sub_1457bd910(a1), 0);
    if (v2->f0x0_64 == 0 || v2->f0x8_64 == 0) {
        return 0;
    }
    v3 = (struct s_141772ef0_34 *)((void * (*)(FD_ANYARGS))sub_1450ab0d0)(*(uint32_u *)v1, 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_141772ef0_35 *)v3->f0x10_64;
    v5 = (struct s_141772ef0_36 *)sub_140c59a70(v4->f0x60_32, ((void *)(v4->f0x68_64)), v2);
    if (v5 != NULL) {
        v6 = (struct s_141772ef0_37 *)v5->f0x78_64;
        if (v6 != NULL) {
            v7 = (struct s_141772ef0_38 *)v6->f0x28_64;
            if (v7 != NULL) {
                if ((*(uint8_t *)(v7->f0x10_64 + 840) & 0x10) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_141772f90(struct s_141772f90_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t rsi;
    struct s_141772f90_32 *v1;
    uint64_t v2, v3, v9, v11;
    struct s_141772f90_33 *v4;
    int32_t v5;
    uint128_t v6, v7, v8, v12, v14, v15, v16;
    uint8_t v10;
    float v13;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];

    v1 = (struct s_141772f90_32 *)sub_1451ae730(a1, ((void *)(a2)), ((void *)(a3)), a4);
    if (v1 == NULL || (uint8_t)(v1->f0xfa_8 - 9) >= 3) {
        rsi = 0;
        return rsi;
    }
    v2 = sub_144ef6280(a1->f0x9c_32);
    if (v2 != 0) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v2 + 121) & 1) != 0 || (*(uint8_t *)(v2 + 261) & 1) != 0) {
            return rsi;
        }
    }
    v3 = sub_140a3a8f0(a1);
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return rsi;
    }
    if ((uint8_t)sub_140a304f0(v1->f0x9c_32) != 0) {
        return rsi;
    }
    if ((uint8_t)sub_142b86730(v1->f0x9c_32) != 0) {
        return rsi;
    }
    v4 = (struct s_141772f90_33 *)sub_144fdf400(a1->f0x9c_32);
    if (v4 == NULL) {
        rsi = 0;
        return rsi;
    }
    v5 = v4->f0x5de0_32;
    if (v5 < 1) {
        rsi = 0;
        return rsi;
    }
    *(uint64_u *)local_b8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_b8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_b8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_b8[24] = 0xff7fffffff7fffff;
    sub_144f412b0(v1, local_b8);
    v6 = *(uint128_t *)local_b8;
    v7 = *(uint128_t *)&local_b8[16];
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v9 = ((int64_t)v5 << 4) + ((int64_t)v5 << 5);
    v10 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v6, v7)) & 7;
    v11 = 0;
    do {
        if (v10 != 7) goto continue_b16;
        v12 = *(uint128_t *)(((char *)((void *)v4)) + v11 + 0x5d30);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v6, v12) & v_fcmp_ole32x4(v12, v7)) & 7) == 0) {
            local_d8 = v8;
            sub_144dc3790(&local_d8, &local_c8);
            v13 = 4.0f + as_f32((uint32_t)v_shuffle32x4(v12, v12, 3, 3, 7, 7));
            v14 = v_fsub32x4(local_c8, v12);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (v13 * v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
                return rsi;
            }
        }
    continue_b16:
        v11 = v11 + 48;
    } while (v9 != v11);
    rsi = 0;
    return rsi;
}

struct class_1466652d0 *class_1466652d0::ctor(struct s_1417731a0_1 *a2)
{
    float v1;
    uint64_t v2, v3;
    struct s_1417733c0_0 *v4;

    ((struct class_14666b780 *)((struct class_14666b780 *)this))->ctor(a2);
    this->vt = ((struct class_1466652d0_vtbl *)((void *)&g_1466652d0));
    *(uint128_u *)(((char *)((void *)this)) + 856) = 0;
    this->f0x368_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 880) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 893) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 912) = 0;
    this->f0x3a0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 936) = 0;
    this->f0x3b8_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 960) = v256(0, 0, 0, 0);
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 1000)))->ctor_5();
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 1144)))->ctor_5();
    *(uint64_u *)(((char *)((void *)this)) + 1288) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1296) = 0;
    this->f0x518_64 = 0xffffffff00000000;
    this->f0x520_32 = 0;
    this->f0x524_8 = 0;
    this->f0x534_32 = 0;
    this->f0x528_64 = 0;
    this->f0x530_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1354) = v256(0, 0, 0, 0);
    v1 = a2->f0x1a4_f32 * 1000.0f;
    this->f0x56c_32 = *(uint32_u *)&g_14abbef40;
    this->f0x570_32 = f32_to_i64_trunc(v1);
    this->f0x574_16 = 1;
    this->f0x578_64 = 0;
    this->f0x580_16 = 0;
    this->f0x584_32 = 0x1ffff;
    this->f0x5a0_64 = 0;
    this->f0x5a8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1416) = 0;
    this->f0x598_8 = 1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 2;
    if ((*(uint8_t *)&g_14a955010 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955010, 4);
    }
    if ((*(uint8_t *)&g_14a955090 & 4) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955090, 4);
    }
    sub_141854670(((struct class_1463fa7c0 *)(this)));
    *(uint64_u *)(((char *)((void *)this)) + 784) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 792) = 0xfffffffffffffffe;
    this->f0x320_32 = 0xffffffff;
    this->f0x334_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 804) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 824) = 0;
    this->f0x348_64 = 0;
    this->f0x350_32 = 0x7f7fffff;
    v4 = (struct s_1417733c0_0 *)sub_144f97130(2304);
    if (v4 != NULL) {
        sub_1417733c0(v4);
    }
    this->f0x3e0_64 = (uint64_t)v4;
    return this;
}

struct s_1417733c0_0 *sub_1417733c0(struct s_1417733c0_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    a1->f0x18_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)(((char *)((void *)a1)) + 28) = 0;
        a1->f0x2c_64 = 0;
    }
    a1->f0x34_64 = 0xffffffff00000000;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x80_64 = 0;
    a1->f0x90_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0xffffffff;
    a1->f0x70_8 = 1;
    a1->f0x74_32 = 0xffffffff;
    a1->f0x9c_8 = 0;
    a1->f0x98_32 = 0;
    a1->f0xa8_64 = 0;
    a1->f0x184_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 216) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 408) = 0;
    a1->f0x5d0_64 = 48;
    sub_141773510(a1, 0);
    return a1;
}

int32_t sub_141773510(struct s_141773510_0 *a1, struct s_1450bc1b0_1 *a2)
{
    uint64_t v1, v15, v16, v19, v21;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v14, *v17, *v18, *v20;
    uint32_t v13;

    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 160)), a2);
    if (a1->f0x184_8 == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 568) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 552) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 520) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 488) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 456) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 424) = v256(0, 0, 0, 0);
        v1 = 0;
        do {
            v2 = ((char *)((void *)a1)) + v1;
            v3 = ((char *)(v2)) + 600;
            if (*(uint64_u *)v3 != 0) {
                *(uint64_u *)v3 = 0;
            }
            v4 = ((char *)(v2)) + 608;
            if (*(uint64_u *)v4 != 0) {
                *(uint64_u *)v4 = 0;
            }
            v5 = ((char *)(v2)) + 616;
            if (*(uint64_u *)v5 != 0) {
                *(uint64_u *)v5 = 0;
            }
            v6 = ((char *)(v2)) + 624;
            if (*(uint64_u *)v6 != 0) {
                *(uint64_u *)v6 = 0;
            }
            v7 = ((char *)(v2)) + 632;
            if (*(uint64_u *)v7 != 0) {
                *(uint64_u *)v7 = 0;
            }
            v8 = ((char *)(v2)) + 640;
            if (*(uint64_u *)v8 != 0) {
                *(uint64_u *)v8 = 0;
            }
            v9 = ((char *)(v2)) + 648;
            if (*(uint64_u *)v9 != 0) {
                *(uint64_u *)v9 = 0;
            }
            v10 = ((char *)(v2)) + 656;
            if (*(uint64_u *)v10 != 0) {
                *(uint64_u *)v10 = 0;
            }
            v11 = ((char *)(v2)) + 664;
            if (*(uint64_u *)v11 != 0) {
                *(uint64_u *)v11 = 0;
            }
            v12 = ((char *)(v2)) + 672;
            if (*(uint64_u *)v12 != 0) {
                *(uint64_u *)v12 = 0;
            }
            v1 = v1 + 80;
        } while (v1 != 880);
    } else {
        sub_1417e3e70(a1);
        a1->f0xbc_32 = 0;
        a1->f0xcc_32 = 0;
        v13 = a1->f0xec_32;
        if (v13 != 0) {
            v14 = (void *)a1->f0xf0_64;
            v15 = ((uint64_t)v13 << 5) + ((uint64_t)v13 << 8);
            v16 = 0;
            do {
                v17 = ((char *)(v14)) + v16;
                v18 = ((char *)(v17)) + 272;
                v19 = *(uint64_u *)v18;
                *(uint32_u *)(((char *)(v17)) + 268) = 0;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(((char *)(v17)) + 264) = 0;
                *(uint64_u *)v18 = 0;
                *(uint32_u *)(((char *)(v17)) + 236) = 0;
                v20 = ((char *)(v17)) + 240;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)(((char *)(v17)) + 232) = 0;
                *(uint64_u *)v20 = 0;
                v16 = v16 + 288;
            } while (v15 != v16);
        }
        a1->f0xec_32 = 0;
        sub_1418189b0(a1);
        sub_14044a690(((struct s_14000d780_1 *)(((char *)((void *)a1)) + 1488)));
        sub_14173ff30(a1);
    }
    a1->f0x184_16 = 257;
    a1->f0x186_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 272) = v256(0, 0, 0, 0);
    a1->f0x18e_32 = 0;
    a1->f0x187_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 304) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 312) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 336) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 344) = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 352) = v256(0, 0, 0, 0);
    a1->f0x180_32 = 0;
    a1->f0x194_32 = 0xffffffff;
    a1->f0xb0_32 = 0;
    a1->f0x8f0_64 = 0;
    return 0;
}

struct class_14666b780 *class_14666b780::ctor(struct s_1417731a0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v8, v9, v11, v13, v15, v16, v17, v18, v26;
    uint64_t v2, v10;
    struct s_1417737d0_32 *v3;
    struct s_1417737d0_34 *v7;
    struct s_1417737d0_33 *v12;
    uint128_t v14;
    void *v19, *v20, *v21, *v22, *v27, *v28;
    float v23, v24;
    bool v25;
    uint128_t local_58;
    uint128_t local_48;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666b780_vtbl *)((void *)&g_14666b780));
    ((struct class_14666b770 *)((struct class_14666b770 *)((uint64_t)this + 256)))->ctor();
    sub_141773ce0(((struct s_1401b6170_1 *)(((char *)((void *)this)) + 304)), ((struct s_1401b6170_1 *)(((char *)((void *)a2)) + 48)));
    v1 = a2->f0x58_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = this->f0x158_32;
    if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v10 = 0;
        } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v10 = 0;
        } else {
            v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    } else {
        v10 = 0;
    }
    if (__builtin_expect(!!(v10 != v2), 0)) {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v11 = 0x1ffff;
        } else {
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v13 = (uint32_t)((v2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        this->f0x158_32 = v11;
    }
    v14 = this->f0x15c_32;
    v15 = a2->f0x5c_32;
    local_58 = v15;
    local_48 = v14;
    if ((uint8_t)sub_144fdb170(&local_48, &local_58) != 0) {
        this->f0x15c_32 = v15;
    }
    v16 = a2->f0x70_32;
    if (v16 != this->f0x170_32) {
        this->f0x170_32 = v16;
    }
    v17 = a2->f0x88_32;
    if (v17 != this->f0x188_32) {
        this->f0x188_32 = v17;
    }
    v18 = a2->f0xa0_32;
    if (v18 != this->f0x1a0_32) {
        this->f0x1a0_32 = v18;
    }
    v19 = ((char *)((void *)a2)) + 184;
    v20 = ((char *)((void *)this)) + 440;
    if ((((uint128_t)a2->f0xc8_64 ^ (uint128_t)this->f0x1c8_64) | (*(uint128_u *)v19 ^ *(uint128_u *)v20)) != 0) {
        this->f0x1c8_64 = a2->f0xc8_64;
        *(uint128_u *)v20 = *(uint128_u *)v19;
    }
    v21 = ((char *)((void *)a2)) + 224;
    v22 = ((char *)((void *)this)) + 480;
    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v21)), ((struct s_1401013c0_1 *)(v22)), 1.1920929e-7f) == 0) {
        this->f0x1ed_64 = a2->f0xed_64;
        *(uint128_t *)v22 = *(uint128_t *)v21;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 504)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 248)));
        this->f0x210_64 = a2->f0x110_64;
    }
    this->f0x234_32 = a2->f0x134_32;
    v23 = a2->f0x150_f32;
    v24 = this->f0x250_f32;
    v25 = f32_unordered(v23, v24);
    if (f32_lessgreater(v23, v24) || v25 || a2->f0x154_32 != this->f0x254_32) {
        this->f0x250_64 = a2->f0x150_64;
    }
    v26 = a2->f0x168_32;
    if (v26 != this->f0x268_32) {
        this->f0x268_32 = v26;
    }
    this->f0x284_32 = a2->f0x184_32;
    this->f0x2a4_32 = a2->f0x1a4_32;
    this->f0x2c4_32 = a2->f0x1c4_32;
    v27 = ((char *)((void *)this)) + 736;
    v28 = ((char *)((void *)a2)) + 480;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v27, *(uint128_u *)v28)) & 7) != 0) {
        *(uint128_t *)v27 = *(uint128_t *)v28;
    }
    this->f0x300_64 = a2->f0x200_64;
    *(uint128_t *)(((char *)((void *)this)) + 752) = *(uint128_t *)(((char *)((void *)a2)) + 496);
    this->f0x2fc_32 = a2->f0x88_32;
    this->f0x300_32 = a2->f0xa0_32;
    return this;
}
