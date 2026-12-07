#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088980.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8190.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140310c00.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/renderer/renderer_14034ba60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_1403dbb00.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040a6b0.h"
#include "americas/src/sub_story/game/task/ai_14040b420.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"
#include "americas/src/sub_story/game/task/ai_14040c010.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/control/control_1406b0350.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/task/ai_14079e950.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140881a70.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/physics/physics_1409fde00.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140a01db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d19fb0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/script/script_140e132d0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5f40.h"
#include "americas/src/sub_story/game/vfx/vfx_140f038b0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_140f2f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14104b350.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410edbd0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/network/network_1411ccac0.h"
#include "americas/src/sub_story/game/network/network_1411ccaf0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/peds/peds_14123a7a0.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141348410.h"
#include "americas/src/sub_story/game/renderer/renderer_141391fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/task/ai_14139fe30.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f230.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4280.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b43c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/network/network_1416ec9e0.h"
#include "americas/src/sub_story/game/peds/peds_141706660.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4610.h"
#include "americas/src/sub_story/game/renderer/renderer_141832460.h"
#include "americas/src/sub_story/game/renderer/renderer_14183f490.h"
#include "americas/src/sub_story/game/animation/animation_14183f7c0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/task/ai_141885c60.h"
#include "americas/src/sub_story/game/text/text_1418910e0.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/animation/animation_1418e11c0.h"
#include "americas/src/sub_story/game/animation/animation_1418e2fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd380.h"
#include "americas/src/sub_story/game/task/ai_14192a320.h"
#include "americas/src/sub_story/game/system/system_1419432d0.h"
#include "americas/src/sub_story/game/text/text_1419608e0.h"
#include "americas/src/sub_story/game/script/script_1419696a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419730e0.h"
#include "americas/src/sub_story/game/audio/audio_14197a4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a580.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b07c0.h"
#include "americas/src/sub_story/game/network/network_1419e6220.h"
#include "americas/src/sub_story/game/audio/audio_1419e69e0.h"
#include "americas/src/sub_story/game/camera/camera_141a42300.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/animation/animation_141d5bbf0.h"
#include "americas/src/sub_story/game/task/ai_141ee5670.h"
#include "americas/src/sub_story/game/task/ai_141f6caa0.h"
#include "americas/src/sub_story/game/scene/scene_141fe0340.h"
#include "americas/src/sub_story/game/task/ai_1420233b0.h"
#include "americas/src/sub_story/game/task/ai_142023700.h"
#include "americas/src/sub_story/game/audio/audio_142023800.h"
#include "americas/src/sub_story/game/vfx/vfx_142023bc0.h"
#include "americas/src/sub_story/game/task/ai_142023e70.h"
#include "americas/src/sub_story/game/streaming/streaming_142043a50.h"
#include "americas/src/sub_story/game/peds/peds_142068160.h"
#include "americas/src/sub_story/game/task/ai_142378ec0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426edd30.h"
#include "americas/src/sub_story/game/animation/animation_1426f4d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427101e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/peds/peds_14280ecf0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/task/ai_142cd8870.h"
#include "americas/src/sub_story/game/task/ai_142cdd040.h"
#include "americas/src/sub_story/game/task/ai_142dca6e0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/task/ai_143411150.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_143439dd0.h"
#include "americas/src/sub_story/game/task/ai_14343a720.h"
#include "americas/src/sub_story/game/task/ai_14343a750.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_14344dc30.h"
#include "americas/src/sub_story/game/frontend/frontend_1435382f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143538320.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/task/ai_143c54b40.h"
#include "americas/src/sub_story/game/peds/peds_143c96ff0.h"
#include "americas/src/sub_story/game/peds/peds_144310d00.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/task/ai_144762140.h"
#include "americas/src/sub_story/game/task/ai_144763840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5480.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/scene/scene_144fb1c10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/camera/camera_1452bbdc0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/task/ai_1452fb540.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"
#include "americas/src/sub_story/game/peds/peds_1456ea3b0.h"
#include "americas/src/sub_story/game/peds/peds_1456ea450.h"
#include "americas/src/sub_story/game/peds/peds_1457b85a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8f50.h"
#include "americas/src/sub_story/game/animation/animation_145b271c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2d70.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5fe0.h"
#include "americas/src/sub_story/game/peds/peds_145cca2e0.h"
#include "americas/src/sub_story/game/task/ai_145d58e10.h"
#include "americas/src/sub_story/game/peds/peds_145dac6e0.h"

int8_t sub_14342ce30(struct s_14342ce30_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = a1->f0xac8_32;
    if (v1 != 0 && (a1->f0xa2d_8 & 0x30) == 0 && *(uint32_u *)&g_14abbef40 >= v1) {
        v2 = ((uint64_t)(sub_14342e780(a1)));
        v3 = v2 != 0;
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_14342ce70(struct s_14342ce70_0 *a1, struct s_14342ce70_1 *a2, struct s_141112250_2 *a3, uint8_t a4)
{
    void *v1, *v14;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v10, v12, v25, v32, v39, v46, v47, v58;
    uint64_t v6, v13, v15, v16, v21, v24, v28, v31, v35, v38, v42, v45, v54, v57, v59, v60;
    struct s_14342ce70_35 *v11;
    uint16_t v17, v40, v52;
    bool v18;
    struct s_14342ce70_37 *v19;
    struct s_14342ce70_36 *v20, *v22, *v27, *v29, *v34, *v36, *v53, *v55;
    int64_t v23, v30, v37, v44, v56;
    struct s_14342ce70_38 *v26;
    struct s_14342ce70_39 *v33;
    struct s_14342ce70_40 *v41, *v43;
    uint128_t v48, v49;
    float v50, v61;
    struct s_14342ce70_41 *v51;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(a1->f0xac8_32 != 0), 0)) {
        return 3;
    }
    v1 = ((char *)((void *)a2)) + 112;
    local_78 = *(uint128_t *)v1;
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_14342e670(&local_78, v2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14197a4a0(a1, a2) == 0) {
        a1->f0xac8_32 = 0;
        return 1;
    }
    v3 = a1->f0xd0_32;
    v4 = (int32_t)(v3 << 7) >> 25;
    if (__builtin_expect(!!(v4 <= 22), 0)) {
        if (((uint32_t)0x406000 >> (v4 & 0x1f)) & 1) goto L_b5;
    }
    if ((v3 & 0x1fc0000) != 0x5c0000) {
        if ((uint8_t)sub_14342e6f0(a2) != 0) {
            a1->f0xac8_32 = 0;
            return 1;
        }
    }
L_b5:
    v5 = (uint32_t)sub_1403e9070(a1);
    v6 = sub_1403e8d80(a1);
    if (v5 < 2 || (uint32_t)v6 < 2) {
        return 2;
    }
    v7 = *(uint32_u *)&g_14abbef40;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = v7 - (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772));
    if (a3 == NULL) {
        local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 848);
        v9 = v8;
    } else {
        if ((uint8_t)sub_140d4a050(a1, a2, __noarg) == 0) {
            v10 = a2->f0x9c_32;
            v11 = (struct s_14342ce70_35 *)sub_144ef6380(v10);
            if (v11 == NULL) {
                v12 = v10;
            } else {
                if ((uint8_t)sub_141112250(v11->f0x8_64, ((struct class_1463b81e0 *)(v11->f0x40_64)), a3, 2500) != 0) {
                    return 2;
                }
                v12 = a2->f0x9c_32;
            }
            v13 = sub_144f3aef0(v12);
            if (v13 == 0) {
                v9 = v8;
            } else {
                v14 = (void *)(v13 + 1232);
                v15 = sub_14068e100(v14, 10);
                if ((uint32_t)v15 != 0) {
                    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v15, 10)   < 0x2710) {
                        a1->f0xac8_32 = 0;
                        return 1;
                    }
                }
                v16 = sub_14068e100(v14, 45);
                if ((uint32_t)v16 == 0) {
                    v9 = v8;
                } else {
                    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v16, 45)   <= 9999) {
                        a1->f0xac8_32 = 0;
                        return 1;
                    }
                    v9 = v8;
                }
            }
        } else {
            if (a1->f0x5b8_32 >= v8) {
                v17 = a1->f0x5a0_16;
                v18 = v17 == 0;
                if (__builtin_expect(!!(v18), 0)) {
                    v19 = NULL;
                } else {
                    v20 = (struct s_14342ce70_36 *)a1->f0x598_64;
                    v21 = v17;
                    v22 = v20;
                    v23 = v17;
                    do {
                        v21 = v21 >> 1;
                        v24 = v21 * 208;
                        if (*(int32_u *)(((char *)((void *)v22)) + v24) <= 164) {
                            v21 = ~v21 + v23;
                            v22 = ((struct s_1403e77b0_32 *)(((char *)((void *)v22)) + 208 + v24));
                        }
                        v23 = v21;
                    } while (v23 > 0);
                    if ((uint64_t)v22 == (uint64_t)v20 + (uint64_t)v17 * 208) {
                        v19 = NULL;
                    } else if (v22->f0x0_32 != 165) {
                        v19 = NULL;
                    } else {
                        v25 = v22->f0x18_32;
                        if (((v25 != 0) & (v25 >= v8)) != 0) {
                            v19 = ((struct s_14000e2a0_37 *)(((char *)((void *)v22)) + 8));
                        } else {
                            v19 = NULL;
                        }
                    }
                }
                if (v18) {
                    v26 = NULL;
                } else {
                    v27 = (struct s_14342ce70_36 *)a1->f0x598_64;
                    v28 = v17;
                    v29 = v27;
                    v30 = v17;
                    do {
                        v28 = v28 >> 1;
                        v31 = v28 * 208;
                        if (*(int32_u *)(((char *)((void *)v29)) + v31) <= 258) {
                            v28 = ~v28 + v30;
                            v29 = ((struct s_1403e77b0_32 *)(((char *)((void *)v29)) + 208 + v31));
                        }
                        v30 = v28;
                    } while (v30 > 0);
                    if ((uint64_t)v29 == (uint64_t)v27 + (uint64_t)v17 * 208) {
                        v26 = NULL;
                    } else if (v29->f0x0_32 != 259) {
                        v26 = NULL;
                    } else {
                        v32 = v29->f0x18_32;
                        if (((v32 != 0) & (v32 >= v8)) != 0) {
                            v26 = ((struct s_14000e2a0_37 *)(((char *)((void *)v29)) + 8));
                        } else {
                            v26 = NULL;
                        }
                    }
                }
                if (v18) {
                    v33 = NULL;
                } else {
                    v34 = (struct s_14342ce70_36 *)a1->f0x598_64;
                    v35 = v17;
                    v36 = v34;
                    v37 = v17;
                    do {
                        v35 = v35 >> 1;
                        v38 = v35 * 208;
                        if (*(int32_u *)(((char *)((void *)v36)) + v38) <= 259) {
                            v35 = ~v35 + v37;
                            v36 = ((struct s_1403e77b0_32 *)(((char *)((void *)v36)) + 208 + v38));
                        }
                        v37 = v35;
                    } while (v37 > 0);
                    if ((uint64_t)v36 == (uint64_t)v34 + (uint64_t)v17 * 208) {
                        v33 = NULL;
                    } else if (v36->f0x0_32 != 260) {
                        v33 = NULL;
                    } else {
                        v39 = v36->f0x18_32;
                        if (((v39 != 0) & (v39 >= v8)) != 0) {
                            v33 = ((struct s_14000e2a0_37 *)(((char *)((void *)v36)) + 8));
                        } else {
                            v33 = NULL;
                        }
                    }
                }
            } else {
                v26 = NULL;
                v19 = NULL;
                v33 = NULL;
            }
            if (a1->f0x618_32 < v8) {
                v9 = v8;
            } else {
                v40 = a1->f0x600_16;
                if (v40 == 0) {
                    v9 = v8;
                } else {
                    v41 = (struct s_14342ce70_40 *)a1->f0x5f8_64;
                    local_ac = v8;
                    v42 = v40;
                    v43 = v41;
                    v44 = v40;
                    do {
                        v42 = v42 >> 1;
                        v45 = v42 * 208;
                        if (*(int32_u *)(((char *)((void *)v43)) + v45) <= 8) {
                            v42 = ~v42 + v44;
                            v43 = ((struct s_1403eb560_42 *)(((char *)((void *)v43)) + 208 + v45));
                        }
                        v44 = v42;
                    } while (v44 > 0);
                    v46 = local_ac;
                    if ((uint64_t)v43 != (uint64_t)v41 + (uint64_t)v40 * 208 && v43->f0x0_32 == 9 && (v47 = v43->f0x18_32, ((v47 < v46) | (v47 == 0)) == 0) && (v43->f0x1c_8 & 1) == 0) {
                        return 2;
                    }
                    v9 = v46;
                }
            }
            if (v26 == NULL) {
                if (v33 == NULL) {
                    if (v19 != NULL && (v19->f0x14_8 & 1) == 0) {
                        return 2;
                    }
                } else if ((v33->f0x14_8 & 1) == 0) {
                    return 2;
                }
            } else if ((v26->f0x14_8 & 1) == 0) {
                return 2;
            }
        }
        local_88 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_88, &local_a8);
    }
    local_98 = *(uint128_t *)v1;
    sub_144dc3790(&local_98, &local_68);
    v48 = v_fsub32x4(local_68, local_a8);
    v49 = v_fmul32x4(v48, v48);
    v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
    if (0.0f > v50 || v50 > 1225.0f) {
        return 2;
    }
    if (a1->f0x5b8_32 < v9) {
        v51 = NULL;
    } else {
        v52 = a1->f0x5a0_16;
        if (v52 == 0) {
            v51 = NULL;
        } else {
            v53 = (struct s_14342ce70_36 *)a1->f0x598_64;
            v54 = v52;
            v55 = v53;
            v56 = v52;
            do {
                v54 = v54 >> 1;
                v57 = v54 * 208;
                if (*(int32_u *)(((char *)((void *)v55)) + v57) <= 46) {
                    v54 = ~v54 + v56;
                    v55 = ((struct s_1403e77b0_32 *)(((char *)((void *)v55)) + 208 + v57));
                }
                v56 = v54;
            } while (v56 > 0);
            if ((uint64_t)v55 == (uint64_t)v53 + (uint64_t)v52 * 208) {
                v51 = NULL;
            } else if (v55->f0x0_32 != 47) {
                v51 = NULL;
            } else {
                v58 = v55->f0x18_32;
                if (((v58 != 0) & (v58 >= v9)) != 0) {
                    v51 = ((struct s_14000e2a0_37 *)(((char *)((void *)v55)) + 8));
                } else {
                    v51 = NULL;
                }
            }
        }
    }
    if (((a4 | a1->f0x7b8_8) & 1) == 0 && (v51 == NULL || (v51->f0x14_8 & 1) == 0)) {
        v59 = *(uint64_u *)&g_146df5b88;
        v60 = (uint64_t)(uint32_t)v59 * 0x5cdcfaa7 + (v59 >> 32);
        *(uint64_u *)&g_146df5b88 = v60;
        v61 = f32_fma((float)(int32_t)((uint32_t)v60 & 0x7fff), 2.4414809e-5f, 0.2f);
        if (!(as_f32((uint32_t)sub_1419432d0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 304)))) > v61)) {
            return 2;
        }
    }
    return 3;
}

int32_t sub_14342d450(struct s_14342d450_0 *a1, struct s_14342d450_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v6, v7, v8, v9, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    uint32_t v2, v3, v4, v5, v31;
    float v10, v14;
    uint64_t v11, v13, v16, v17, v18, v29, v30;
    void *v12;
    struct s_14342d450_32 *v15;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!((uint8_t)sub_142023700(a1, a2) != 0), 0)) {
        return 0;
    }
    v1 = sub_1419432d0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 304)));
    v2 = a1->f0x850_32;
    if (!(0.66f > as_f32((uint32_t)v1))) {
        if (v2 != 0) {
            v3 = v2;
        } else {
            v4 = *(uint32_u *)&g_14abbef40;
            if (v4 == 0) {
                v3 = 0;
            } else {
                a1->f0x850_32 = v4;
                v3 = v4;
            }
        }
        if (a1->f0x868_32 == 0) {
            v5 = *(uint32_u *)&g_14abbef40;
            if (v5 != 0) {
                a1->f0x868_32 = v5;
            }
        }
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 848);
        local_98 = v6;
        sub_144dc3790(&local_98, &local_78);
        v8 = v_fsub32x4(local_78, v7);
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        if (0.0f > v10 || v10 > 144.0f) {
            return 0;
        }
        v11 = *(uint64_u *)&g_146df5b88;
        v12 = (void *)a5;
        v13 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_146df5b88 = v13;
        v14 = (float)(int32_t)((uint32_t)v13 & 0x7fff) * 3.051851e-5f;
        v15 = (struct s_14342d450_32 *)sub_1450f21c0(a2->f0x9c_32);
        if (v15 != NULL) {
            if ((uint8_t)sub_144ead4e0(v15->f0x8_64, ((void *)(v15->f0x28_64))) != 0) {
                *(uint8_t *)a3 = 1;
                if (!(v14 > 0.5f)) {
                    v16 = sub_143429a50(a2->f0x9c_32);
                } else {
                    v16 = sub_143429a70(a2);
                }
                *(uint32_u *)v12 = v16;
                v17 = 0;
                return (v17 & 0xffffffffffffff00) | 1;
            }
        }
        v18 = sub_144dc06c0(v3);
        if (!((float)(int64_t)(uint64_t)(uint32_t)v18 > a1->f0x754_f32 * 1000.0f)) {
            return 0;
        }
        local_a8 = v6;
        sub_144dc3790(&local_a8, &local_88);
        v19 = v_fsub32x4(v7, local_88);
        v20 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v_fmul32x4(v20, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23) & v_fmul32x4(rsqrtps(v23), v19)));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 0.6f) {
            *(uint8_t *)a3 = 1;
        } else if ((uint8_t)sub_14342e4b0(((void *)(a1->f0x10_64)), a1->f0x328_32) == 0) {
            v29 = sub_144dc06c0(a1->f0x868_32);
            if (!((float)(int64_t)(uint64_t)(uint32_t)v29 > a1->f0x754_f32 * 1000.0f)) {
                return 0;
            }
            a1->f0x754_32 = (uint32_t)sub_14503ff50(5.0f, 10.0f);
            if (a1->f0x868_32 != 0) {
                a1->f0x868_32 = 0;
            }
            *(uint8_t *)a3 = 0;
        } else {
            *(uint8_t *)a3 = 1;
        }
        if (v14 >= 0.33f || (a1->f0xa32_8 & 0x20) != 0 || a1->f0xb6f_8 != 0) {
            *(uint8_t *)a4 = 1;
            v17 = (uint64_t)&local_88;
            return (v17 & 0xffffffffffffff00) | 1;
        }
        v30 = sub_1403f61b0(a2->f0x9c_32);
        v31 = ((uint64_t)&local_88 & 0xffffffffffffff00) | 1;
        *(uint8_t *)a4 = v30;
        if ((uint8_t)v30 != 0) {
            return v31;
        }
        *(uint32_u *)v12 = (uint32_t)sub_14342a800(a2);
        return v31;
    }
    if (v2 != 0) {
        a1->f0x850_32 = 0;
    }
    if (a1->f0x868_32 != 0) {
        a1->f0x868_32 = 0;
    }
    return 0;
}

int32_t sub_14342d7a0(struct s_14342d7a0_0 *a1, struct s_14342d7a0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v6, v7;
    uint64_t v3, v4, v5;

    if (a3 == -1) {
        return 0xffffffff;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764d68)));
    v1 = a1->f0xaf8_32;
    v2 = v1 & 0x3fffff;
    if (v2 <= 7) {
        v3 = (uint64_t)v2 * 24;
        v4 = v3 + (uint64_t)g_148761648;
        v5 = v3 + (uint64_t)g_148761654;
        v6 = *(uint32_u *)v5;
        if (v6 != -1) {
            if (v6 == 0) goto L_b8;
            if (v6 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v5 = 0;
                *(uint64_u *)v4 = 0;
                goto L_b8;
            }
        }
        if (*(uint32_u *)(g_148761650 + v3) == v1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d68)));
            return 0xffffffff;
        }
    }
L_b8:
    a1->f0xaf8_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d68)));
    if ((uint8_t)sub_143429a20(a3, 17) != 0) {
        v7 = 1;
    } else {
        v7 = (uint32_t)((uint8_t)sub_143429a20(a3, 18) ^ 1) << 1;
    }
    if ((uint8_t)sub_14342d920(a1, v7, a4) != 0) {
        return a3;
    }
    if (v7 == 0) {
        if ((uint8_t)sub_14342d920(a1, 1, a4) != 0) {
            return sub_143429a70(a2);
        }
    } else if (v7 == 1) {
        if ((uint8_t)sub_14342d920(a1, 0, a4) != 0) {
            return sub_143429a50(a2->f0x9c_32);
        }
    }
    if ((a1->f0xa28_64 & 0x300000000800) == 0) {
        if ((uint8_t)sub_14342d920(a1, 2, a4) == 0) {
            return 0xffffffff;
        }
        return sub_1403fe840(a2);
    }
    return 0xffffffff;
}

int32_t sub_14342d920(struct s_14342d920_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v9, v27, v32, v33, v34;
    uint32_t v2, v3, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v35;
    uint8_t v4, v6;
    bool v5;

    v1 = a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764d68)));
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = *(uint32_u *)g_148761654;
    if (v2 == 0) {
        v4 = v3 == 0;
        v5 = v3 != 0;
        v6 = (*(uint64_u *)g_148761648 == v1) & v5;
        v7 = *(uint32_u *)&g_14876166c;
        if (!(!(v7 == -1))) {
            v8 = 0;
            v9 = v6 + (uint32_t)(*(uint64_u *)&g_148761660 == v1);
        } else {
            if (v7 != 0) {
                if (v7 > v2) {
                    v8 = 0;
                    v9 = v6 + (uint32_t)(*(uint64_u *)&g_148761660 == v1);
                    goto L_b55;
                }
                *(uint32_u *)&g_14876166c = 0;
                *(uint64_u *)&g_148761660 = 0;
            }
            v4 = 1;
            v8 = v5;
            v9 = v6;
        }
    L_b55:
        v10 = *(uint32_u *)&g_148761684;
        if (v10 == -1) {
            v9 = (uint32_t)v9 + (*(uint64_u *)&g_148761678 == v1);
        } else {
            if (v10 != 0) {
                if (v10 > v2) {
                    v9 = (uint32_t)v9 + (*(uint64_u *)&g_148761678 == v1);
                    goto L_b61;
                }
                *(uint32_u *)&g_148761684 = 0;
                *(uint64_u *)&g_148761678 = 0;
            }
            v8 = v4 == 0 ? 2 : v8;
            v4 = 1;
        }
    L_b61:
        v11 = *(uint32_u *)&g_14876169c;
        if (v11 == -1) {
            v9 = (uint32_t)v9 + (*(uint64_u *)&g_148761690 == v1);
        } else {
            if (v11 != 0) {
                if (v11 > v2) {
                    v9 = (uint32_t)v9 + (*(uint64_u *)&g_148761690 == v1);
                    goto L_b67;
                }
                *(uint32_u *)&g_14876169c = 0;
                *(uint64_u *)&g_148761690 = 0;
            }
            v8 = v4 == 0 ? 3 : v8;
            v4 = 1;
        }
    L_b67:
        v12 = *(uint32_u *)&g_1487616b4;
        if (v12 == -1) {
            v9 = (uint32_t)v9 + (*(uint64_u *)&g_1487616a8 == v1);
        } else {
            if (v12 != 0) {
                if (v12 > v2) {
                    v9 = (uint32_t)v9 + (*(uint64_u *)&g_1487616a8 == v1);
                    goto L_b73;
                }
                *(uint32_u *)&g_1487616b4 = 0;
                *(uint64_u *)&g_1487616a8 = 0;
            }
            v8 = v4 == 0 ? 4 : v8;
            v4 = 1;
        }
    L_b73:
        v13 = *(uint32_u *)&g_1487616cc;
        if (v13 == -1) {
            v9 = (uint32_t)v9 + (*(uint64_u *)&g_1487616c0 == v1);
        } else {
            if (v13 != 0) {
                if (v13 > v2) {
                    v9 = (uint32_t)v9 + (*(uint64_u *)&g_1487616c0 == v1);
                    goto L_b79;
                }
                *(uint32_u *)&g_1487616cc = 0;
                *(uint64_u *)&g_1487616c0 = 0;
            }
            v8 = v4 == 0 ? 5 : v8;
            v4 = 1;
        }
    L_b79:
        v14 = *(uint32_u *)&g_1487616e4;
        if (v14 == -1) {
            v9 = (uint32_t)v9 + (*(uint64_u *)&g_1487616d8 == v1);
        } else {
            if (v14 != 0) {
                if (v14 > v2) {
                    v9 = (uint32_t)v9 + (*(uint64_u *)&g_1487616d8 == v1);
                    goto L_b85;
                }
                *(uint32_u *)&g_1487616e4 = 0;
                *(uint64_u *)&g_1487616d8 = 0;
            }
            v8 = v4 == 0 ? 6 : v8;
            v4 = 1;
        }
    L_b85:
        v15 = *(uint32_u *)&g_1487616fc;
        if (v15 != -1) {
            if (v15 != 0) {
                if (v15 > v2) {
                    v9 = (uint32_t)v9 + (*(uint64_u *)&g_1487616f0 == v1);
                    goto L_b89;
                }
                *(uint32_u *)&g_1487616fc = 0;
                *(uint64_u *)&g_1487616f0 = 0;
            }
            v16 = v4 != 0 ? v8 : 7;
            goto L_b93;
        }
        v9 = (uint32_t)v9 + (*(uint64_u *)&g_1487616f0 == v1);
    } else {
        if (__builtin_expect(!!(v3 == -1), 0)) {
            v4 = 0;
            v9 = *(uint64_u *)g_148761648 == v1;
        } else {
            v4 = 1;
            if (v3 != 0) {
                if (v3 <= v2) {
                    *(uint32_u *)g_148761654 = 0;
                    *(uint64_u *)g_148761648 = 0;
                    v9 = 0;
                } else {
                    v4 = 0;
                    v9 = *(uint64_u *)g_148761648 == v1;
                }
            } else {
                v9 = v3;
            }
        }
        v17 = *(uint32_u *)&g_14876166c;
        if (!(v17 == -1)) {
            if (v17 != 0) {
                if (v17 > v2) {
                    v8 = 0;
                    v9 = (uint32_t)v9 + (*(uint64_u *)&g_148761660 == v1);
                    goto L_b17;
                }
                *(uint32_u *)&g_14876166c = 0;
                *(uint64_u *)&g_148761660 = 0;
            }
            v8 = v4 ^ 1;
            v4 = v4 != 0 ? (uint32_t)v4 : 1;
        } else {
            v8 = 0;
            v9 = (uint32_t)v9 + (*(uint64_u *)&g_148761660 == v1);
        }
    L_b17:
        v18 = *(uint32_u *)&g_148761684;
        if (!(v18 == -1)) {
            if (v18 != 0) {
                if (v18 > v2) {
                    v9 = (uint32_t)v9 + (*(uint64_u *)&g_148761678 == v1);
                    goto L_b23;
                }
                *(uint32_u *)&g_148761684 = 0;
                *(uint64_u *)&g_148761678 = 0;
            }
            v8 = v4 == 0 ? 2 : v8;
            v4 = v4 != 0 ? (uint32_t)v4 : 1;
        } else {
            v9 = (uint32_t)v9 + (*(uint64_u *)&g_148761678 == v1);
        }
    L_b23:
        v19 = *(uint32_u *)&g_14876169c;
        if (!(v19 == -1)) {
            if (v19 != 0) {
                if (v19 > v2) {
                    v9 = (uint32_t)v9 + (*(uint64_u *)&g_148761690 == v1);
                    goto L_b29;
                }
                *(uint32_u *)&g_14876169c = 0;
                *(uint64_u *)&g_148761690 = 0;
            }
            v8 = v4 == 0 ? 3 : v8;
            v4 = v4 != 0 ? (uint32_t)v4 : 1;
        } else {
            v9 = (uint32_t)v9 + (*(uint64_u *)&g_148761690 == v1);
        }
    L_b29:
        v20 = *(uint32_u *)&g_1487616b4;
        if (!(v20 == -1)) {
            if (v20 != 0) {
                if (v20 > v2) {
                    v9 = (uint32_t)v9 + (*(uint64_u *)&g_1487616a8 == v1);
                    goto L_b35;
                }
                *(uint32_u *)&g_1487616b4 = 0;
                *(uint64_u *)&g_1487616a8 = 0;
            }
            v8 = v4 == 0 ? 4 : v8;
            v4 = v4 != 0 ? (uint32_t)v4 : 1;
        } else {
            v9 = (uint32_t)v9 + (*(uint64_u *)&g_1487616a8 == v1);
        }
    L_b35:
        v21 = *(uint32_u *)&g_1487616cc;
        if (!(v21 == -1)) {
            if (v21 != 0) {
                if (v21 > v2) {
                    v9 = (uint32_t)v9 + (*(uint64_u *)&g_1487616c0 == v1);
                    goto L_b41;
                }
                *(uint32_u *)&g_1487616cc = 0;
                *(uint64_u *)&g_1487616c0 = 0;
            }
            v8 = v4 == 0 ? 5 : v8;
            v4 = v4 != 0 ? (uint32_t)v4 : 1;
        } else {
            v9 = (uint32_t)v9 + (*(uint64_u *)&g_1487616c0 == v1);
        }
    L_b41:
        v22 = *(uint32_u *)&g_1487616e4;
        if (!(v22 == -1)) {
            if (v22 != 0) {
                if (v22 > v2) {
                    v9 = (uint32_t)v9 + (*(uint64_u *)&g_1487616d8 == v1);
                    goto L_b47;
                }
                *(uint32_u *)&g_1487616e4 = 0;
                *(uint64_u *)&g_1487616d8 = 0;
            }
            v8 = v4 == 0 ? 6 : v8;
            v4 = v4 != 0 ? (uint32_t)v4 : 1;
        } else {
            v9 = (uint32_t)v9 + (*(uint64_u *)&g_1487616d8 == v1);
        }
    L_b47:
        v23 = *(uint32_u *)&g_1487616fc;
        if (v23 == -1) {
            v9 = (uint32_t)v9 + (*(uint64_u *)&g_1487616f0 == v1);
        } else {
            if (v23 != 0) {
                if (v23 > v2) {
                    v9 = (uint32_t)v9 + (*(uint64_u *)&g_1487616f0 == v1);
                    goto L_b89;
                }
                *(uint32_u *)&g_1487616fc = 0;
                *(uint64_u *)&g_1487616f0 = 0;
            }
            if (v4 == 0) {
                v16 = 7;
                goto L_b93;
            }
        }
    }
L_b89:
    if ((v4 & 1) == 0) {
        v24 = 0;
        goto L_b96;
    }
    v16 = v8;
L_b93:
    if ((uint8_t)sub_14342def0(2, a3, v9) == 0) {
        v24 = 0;
    } else {
        v25 = *(uint32_u *)&g_148761708;
        v26 = v25 + 1 + (v25 == -1);
        *(uint32_u *)&g_148761708 = v26;
        v27 = (uint64_t)v16 * 24;
        *(uint32_u *)(g_148761654 + v27) = 0xffffffff;
        *(uint64_u *)(g_148761648 + v27) = v1;
        v28 = (v26 << 22) | v16;
        *(uint32_u *)(g_148761650 + v27) = v28;
        v24 = v28;
    }
L_b96:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d68)));
    a1->f0xaf8_32 = v24;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764d68)));
    v29 = a1->f0xaf8_32;
    v30 = v29 & 0x3fffff;
    if (v30 > 7) {
        a1->f0xaf8_32 = 0;
        v31 = 0;
    } else {
        v32 = (uint64_t)v30 * 24;
        v33 = v32 + (uint64_t)g_148761648;
        v34 = v32 + (uint64_t)g_148761654;
        v35 = *(uint32_u *)v34;
        if (v35 != -1) {
            if (__builtin_expect(!!(v35 == 0), 1)) {
                a1->f0xaf8_32 = 0;
                v31 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d68)));
                return v31;
            }
            if (v35 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v34 = 0;
                *(uint64_u *)v33 = 0;
                a1->f0xaf8_32 = 0;
                v31 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d68)));
                return v31;
            }
        }
        if (*(uint32_u *)(g_148761650 + v32) != v29) {
            a1->f0xaf8_32 = 0;
            v31 = 0;
        } else {
            v31 = 0x48764d01;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d68)));
    return v31;
}

int8_t sub_14342def0(uint32_t a1, uint8_t a2, uint32_t a3)
{
    return ((a1 > a3) | a2) & 1;
}

void sub_14342df00(struct s_14342df00_0 *a1)
{
    struct s_14342df00_32 *v1;
    uint64_t v2, v3;
    struct s_1450cb0e0_0 *v4;
    uint32_t local_364;
    uint8_t local_360[56];
    uint64_t local_328;
    uint64_t local_228;
    uint8_t local_1f8[228];
    uint8_t local_d8[184];

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x8b0_32 != 0) {
        a1->f0x8b0_32 = 0;
    }
    a1->f0xa28_64 = (a1->f0xa28_64 & 0xffff9fffffffffff) | 0x200000000000;
    a1->f0xb6d_8 = a1->f0xb6d_8 + 1;
    v1 = (struct s_14342df00_32 *)a1->f0x10_64;
    ((struct class_1462763d0 *)((struct class_1462763d0 *)&local_328))->ctor_2(v1, ((struct s_1400016d0_33 *)(sub_14041e240(a1->f0x328_32))));
    sub_140dbdf50(((struct s_140185da0_0 *)(local_360)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_328)), ((struct s_140057960_0 *)(local_360)));
    v2 = sub_144f3aef0(v1->f0x9c_32);
    if (v2 != 0) {
        sub_145478af0(((void *)(v2 + 16)), 205, *(uint32_u *)&g_14abbef40);
    }
    if ((a1->f0xa2d_8 & 0x10) == 0) {
        sub_1415b4280(a1, ((struct s_1415b4280_1 *)(local_1f8)), 0, (uint32_t)sub_140e4d270(300, 600), 0);
        local_364 = 0xa18e1c53;
        sub_1415b43c0(a1, &local_364, ((struct s_1408b1e60_1 *)(local_1f8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v3 = *(uint64_u *)&local_1f8[216];
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
    }
    local_328 = (uint64_t)&g_1467149b0;
    v4 = (struct s_1450cb0e0_0 *)local_228;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_228);
    }
    local_228 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_328))->dtor();
    return;
}

void sub_14342e080(struct s_14342e080_0 *a1)
{
    uint64_t v1, v6;
    uint8_t v2;
    float v3, v4;
    struct s_14342e080_32 *v5;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x8b0_32 != 0) {
        a1->f0x8b0_32 = 0;
    }
    v1 = a1->f0xa28_64;
    if (!((v1 >> 44) & 1)) {
        v2 = a1->f0xb6d_8;
        if (v2 == 0) {
            v3 = 0.2f;
        } else {
            v3 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(*(float_u *)sub_1403e9460(a1), 2.0f, -0.4f), 0.0f), 1.0f), -0.40000004f, f32_fma((float)(int32_t)((uint32_t)v2 - 1), 0.1f, 0.6f));
        }
        v4 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(a1->f0xa88_f32, 0.02f, -0.59999996f), 0.0f), 1.0f), 0.6f, f32_fma((float)(int32_t)(uint32_t)a1->f0xb71_8, 0.15f, v3));
        if (as_f32((uint32_t)sub_14503ff50(0.0, 1.0f)) > v4) {
            return;
        }
        v1 = a1->f0xa28_64;
    }
    v5 = (struct s_14342e080_32 *)a1->f0x10_64;
    a1->f0xb6e_8 = a1->f0xb6e_8 + 1;
    a1->f0xa28_64 = v1 | 0x100000000000;
    sub_144631640(v5->f0x9c_32, 0xaef795db, 0, 15);
    sub_14342e240(a1);
    sub_1415b4280(a1, ((struct s_1415b4280_1 *)(local_1f8)), 0, 0, 0);
    local_1fc = 0xe0150718;
    sub_1415b43c0(a1, &local_1fc, ((struct s_1408b1e60_1 *)(local_1f8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v6 = *(uint64_u *)&local_1f8[216];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return;
}

void sub_14342e240(struct s_14342e240_0 *a1)
{
    uint64_t v1, v2, v7;
    float v3, v5, v6;
    uint8_t v4;
    uint8_t local_200[8];
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xa28_64;
    if (!((v1 >> 45) & 1)) {
        return;
    }
    v2 = a1->f0x10_64;
    if (v2 == 0) {
        return;
    }
    if (a1->f0x8b0_32 != 0) {
        a1->f0x8b0_32 = 0;
    }
    a1->f0xa28_64 = v1 & 0xffffdfffffffffff;
    if (!((v1 >> 44) & 1)) {
        return;
    }
    a1->f0xa28_64 = v1 & 0xffffcfffffffffff;
    if ((a1->f0xa32_8 & 0x20) == 0) {
        v3 = *(float_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_1403e9460)(a1, 255)))   + 8);
        if (v3 > 0.0f) {
            v4 = a1->f0xb6e_8;
            if (v4 < 2) {
                v5 = 0.0f;
            } else {
                v5 = (float)(int32_t)(uint32_t)v4 * 0.2f;
            }
            v6 = v5 + v3;
            if (__builtin_expect(!!(v6 > as_f32((uint32_t)sub_14503ff50(0.0, 1.0f))), 0)) {
                a1->f0xa32_8 = a1->f0xa32_8 | 0x20;
                *(uint64_u *)local_200 = v2;
                *(ptr_u *)local_1f8 = local_200;
                *(ptr_u *)&local_1f8[8] = (void *)sub_14342e3e0;
                *(ptr_u *)&local_1f8[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_1f8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1f8)));
                return;
            }
        }
    }
    sub_1415b4280(a1, ((struct s_1415b4280_1 *)(local_1f8)), 0, (uint32_t)sub_140e4d270(2000, 3000), 0);
    *(uint32_u *)local_200 = 0xc9c18236;
    sub_1415b43c0(a1, local_200, ((struct s_1408b1e60_1 *)(local_1f8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v7 = *(uint64_u *)&local_1f8[216];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    return;
}

uint64_t sub_14342e3e0(void *a1)
{
    return sub_14342e3f0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
}

uint64_t sub_14342e3f0(struct s_14342e3f0_0 *a1)
{
    uint64_t v1, v2, v7;
    uint32_t v3;
    struct s_14342e3f0_32 *v4;
    uint128_t v5, v6;
    uint8_t local_48[56];

    *(uint64_u *)&local_48[48] = 0xafce33733ec3bb37;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    v3 = *(uint32_u *)(local_48 + ((int64_t)(int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 6.1035156e-5f) << 2) + 48);
    v4 = (struct s_14342e3f0_32 *)sub_14062dba0(a1->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0x41c80000;
    } else {
        v6 = sub_14534c990(v4->f0x4_32, ((void *)(v4->f0x8_64)), 2);
        v5 = insert128(v6, as_u32(as_f32((uint32_t)v6) + 1.0f), 0, 32);
    }
    sub_142b836f0(a1, 0, v5, 0x4c9ef866, v3, 1);
    v7 = sub_1409fde00(2);
    return sub_142b82c80(a1, (uint32_t)v7);
}

int8_t sub_14342e4b0(void *a1, uint32_t a2)
{
    struct s_14342e4b0_33 *v1;
    struct s_14342e4b0_34 *v2;
    void *v3;
    int32_t v4;
    uint128_t v5, v6, v7, v9;
    float v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14342e4b0_33 *)sub_14041e240(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14342e4b0_34 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x1048_64;
    if (__builtin_expect(!!(((v3 != a1) | (v3 == NULL)) != 0 || (v2->f0x1060_8 & 2) == 0), 0)) {
        return 0;
    }
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v4 = *(uint32_u *)&g_14876324c;
    v5 = v_fsub32x4(local_48, local_38);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!(v4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14876324c);
        if (*(uint32_u *)&g_14876324c != -1) {
        } else {
            *(uint32_u *)&g_148763248 = 0x41400000;
            sub_1455db934(&g_14876324c);
        }
    }
    v8 = *(float_u *)&g_148763248;
    v9 = (uint128_t)as_u32(v8 * v8);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    return 0;
}

int8_t sub_14342e5e0(void *a1, uint32_t a2)
{
    struct s_14342e5e0_34 *v1;
    struct s_140a3ffd0_0 *v2;
    uint32_t v3;
    struct s_14342e5e0_33 *v4;
    struct s_14342e5e0_32 *v5;

    if ((uint8_t)sub_144e52860(a2) == 0) {
        v1 = (struct s_14342e5e0_34 *)sub_144da10f0(a2);
        if (v1 == NULL) {
            return 0;
        }
        v2 = (struct s_140a3ffd0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 18);
        if (v2 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_140f038b0(v2) == 0) {
            return 0;
        }
        v3 = *(uint32_u *)(sub_140a3ffd0(v2) + 40);
        v4 = (struct s_14342e5e0_33 *)sub_144f200a0(v3);
        if (v4 == NULL || v4 != a1) {
            return 0;
        }
    } else {
        v5 = (struct s_14342e5e0_32 *)sub_144da6540(a2);
        if (v5 == NULL) {
            return 0;
        }
        v4 = (struct s_14342e5e0_33 *)v5->f0x10b0_64;
        if (v4 == NULL || v4->f0xf80_64 != (uint64_t)a1) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_14342e670(void *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_14342e670_32 *v2;
    float v3;
    bool v4;
    uint64_t v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    if ((uint8_t)sub_144e72540(a2) != 0) {
        return 0;
    }
    v2 = (struct s_14342e670_32 *)sub_144dd1230(a2);
    if (v2 != NULL) {
        v3 = v2->f0x44_f32;
        v4 = f32_unordered(v3, 1.0f);
        if (!f32_lessgreater(v3, 1.0f) && !v4) {
            return 0;
        }
    }
    local_38 = v1;
    sub_144dc3790(&local_38, &local_28);
    local_48 = local_28;
    v5 = sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_48, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0);
    return v5;
}

int8_t sub_14342e6f0(struct s_14342e6f0_0 *a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    struct s_14342e6f0_32 *v5;

    v1 = sub_144f3aef0(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (void *)(v1 + 16);
        v3 = (uint32_t)sub_1450e52e0(v2, 153);
        if (v3 != 0) {
            v4 = sub_1450e52e0(v2, 271);
            if (((v3 > (uint32_t)v4) & (v3 - (uint32_t)v4 > 0x2710)) != 0) {
                return 1;
            }
        }
    }
    v5 = (struct s_14342e6f0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v5 != NULL) {
        if ((*(uint8_t *)(v5->f0x580_64 + 196) & 0x10) != 0) {
            return 1;
        }
    }
    return 0;
}

void *sub_14342e780(struct s_14342e780_0 *a1)
{
    void *v1;
    uint8_t local_58[44];

    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    if ((uint8_t)sub_14342e7f0(a1->f0x39c_32, ((struct class_1463cd510 *)(a1->f0x3a0_64)), ((struct s_14048a690_39 *)(local_58))) != 0) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) != 0 && (*(uint8_t *)&local_58[16] & 0x7f) == 0) {
            v1 = (void *)sub_144f200a0(*(uint32_u *)&local_58[40]);
            return v1;
        }
    }
    v1 = (void *)sub_14041e240(a1->f0x328_32);
    return v1;
}

int8_t sub_14342e7f0(uint32_t a1, struct s_14342e7f0_1 *a2, struct s_14342e7f0_2 *a3)
{
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 7);
    while ((a2->f0x88_8 & 0x40) == 0) {
        if (v2 == 144) {
            return 0;
        }
        a2 = ((struct class_1463cd510 *)(((char *)((void *)a2)) + 144));
        v2 = v2 - 144;
    }
    a3->f0xd_64 = a2->f0x1d_64;
    *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 40)));
    v3 = a2->f0x40_64;
    a3->f0x30_64 = v3;
    return 1;
}

int32_t sub_14342e860(struct s_1403eeae0_0 *a1, struct s_14342e860_1 *a2, uint64_t a3, uint32_t a4)
{
    if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 9) < 3), 0)) {
        return sub_1403eeae0(a1, a2, 1, a4);
    }
    return 0;
}

void *class_146405e60::vf50()
{
    int32_t v1, v6;
    struct s_14342e880_32 *v2;
    uint8_t v3;
    struct s_14342e880_33 *v4;
    uint64_t v5;
    float v7;
    uint32_t local_1c;

    if ((uint8_t)sub_143429a20(this->f0x320_32, 5) == 0) {
        return NULL;
    }
    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v1 - 2 <= 1) {
        return NULL;
    }
    if (v1 == 4) {
        v2 = (struct s_14342e880_32 *)this->f0x20_64;
        v3 = (v2 == NULL) | (this->f0x68_32 == 0);
        if (v3 == 0 && (v2->f0xd0_32 & 0x7fe) == 368) {
            return ((void *)(VCALL(v2, 50)(v2, v3)));
        }
    }
    v4 = (struct s_14342e880_33 *)this->f0x10_64;
    v5 = sub_14342e970(v4->f0x9c_32);
    if ((uint8_t)v5 != 0) {
        return (void *)((v5 & 0xffffffffffffff00) | 1);
    }
    sub_1411ca330(v4, &local_1c);
    v6 = local_1c;
    if (v6 == 0) {
        return (void *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
    }
    if (v6 == 1) {
        v7 = 3.5f;
    } else if (v6 != 3) {
        v7 = 0.5f;
    } else {
        v7 = 5.0f;
    }
    return (void *)(((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v7 > this->f0xd8_f32));
}

uint64_t sub_14342e970(uint32_t a1)
{
    return sub_14342e980(a1, 0xe4b1cf68);
}

uint64_t sub_14342e980(uint32_t a1, uint32_t a2)
{
    struct s_14342e980_32 *v1;
    void *v2;

    v1 = (struct s_14342e980_32 *)sub_1401e8190(a1, a2);
    if (v1 != NULL && v1->f0x30_8 == 4) {
        v2 = (void *)v1->f0x20_64;
        if (v2 != NULL) {
            return VCALL(v2, 16)(v2, &g_148763310);
        }
    }
    return 0;
}

void sub_14342e9c0(struct s_14342e9c0_0 *a1)
{
    struct s_14342e9c0_32 *v1;
    uint32_t v2, v4, v5, v12, v15, v16;
    struct s_14342e9c0_33 *v3;
    void *v6, *v9, *v17;
    uint64_t v7, v10, v11, v13;
    int32_t v8;
    struct s_14342e9c0_34 *v14;

    v1 = (struct s_14342e9c0_32 *)a1->f0x8_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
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
    v7 = ((uint64_t)(sub_144dc4490(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156))));
    if (v7 == 0) {
        return;
    }
    v8 = v1->f0x39c_32;
    if (v8 < 1) {
        return;
    }
    v9 = (void *)(v7 + 32);
    v10 = ((int64_t)v8 << 4) + ((int64_t)v8 << 7);
    v11 = 0;
    do {
        v12 = *(uint32_u *)(v1->f0x3a0_64 + v11 + 56);
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) goto continue_b13;
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) goto continue_b13;
        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
        if (((v15 >> 17) & 0x3ff) != v12 >> 22) goto continue_b13;
        v16 = v14->f0x30_32;
        if ((v15 & v16) != v16) goto continue_b13;
        v17 = (void *)v14->f0x0_64;
        if (v17 != NULL) {
            sub_142023800(v9, ((struct s_1400016d0_33 *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32)));
        }
    continue_b13:
        v11 = v11 + 144;
    } while (v10 != v11);
    return;
}

int32_t sub_14342eb00(struct s_14342eb00_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t rsi;
    struct s_1401331f0_1 *v1;
    struct s_140493a30_0 *v2;
    uint32_t v3;
    struct s_14342eb00_32 *v4;
    uint128_t v5, v6, v7, v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1401331f0_1 *)a1->f0x10_64;
    if ((uint8_t)sub_140d4a050(a1, v1, a3) == 0) {
        return 0;
    }
    v2 = (struct s_140493a30_0 *)sub_144f200a0(a1->f0x328_32);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL || (a1->f0x378_8 & 1) == 0) {
        return v3;
    }
    v4 = (struct s_14342eb00_32 *)sub_1452a8db0(v1, v2, 0);
    if (v4 == NULL) {
        return v3;
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v3 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 0x2ad0), local_38);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    ((void * (*)(FD_ANYARGS))sub_140d141a0)(v4, 1,   &v8);
    if (!(as_f32((uint32_t)v8) * as_f32((uint32_t)v8) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
        return v3;
    }
    if ((uint8_t)sub_140363a10(((struct class_146399310 *)(v4))) == 0 && v4->f0xb258_32 - 1 >= 4 && (v4->f0xaca8_8 & 1) == 0) {
        return v3;
    }
    return 0;
}

void sub_14342ebf0(struct class_146404bd0 *a1, uint32_t a2)
{
    struct s_14123a7a0_0 *v1;
    uint32_t v2;
    uint128_t v3;

    v1 = (struct s_14123a7a0_0 *)sub_140512920(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a2 - 1;
    if (__builtin_expect(!!(v2 > 3), 0)) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(g_14640b470 + ((uint64_t)v2 << 2));
    }
    if (as_f32((uint32_t)v3) > as_f32((uint32_t)sub_145158630(v1, 1, ((char *)((void *)a1)) + 768))) {
        sub_14123a7a0(v1, 1, v3);
    }
    a1->f0xa29_8 = a1->f0xa29_8 | 1;
    return;
}

void sub_14342ec80(uint8_t a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    if ((a1 & 0x20) != 0) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    return;
}

int8_t sub_14342ece0(uint32_t a1)
{
    uint64_t v1;
    struct s_1401d89d0_1 *v2;
    struct s_14342ece0_32 *v3;
    struct s_14342ece0_33 *v4;
    struct s_14342ece0_34 *v5;

    v1 = ((uint64_t)(sub_144310e90(((struct s_1400016d0_33 *)(sub_14041e240(a1))))));
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14342ece0_32 *)sub_1401d89d0(((struct s_1401eb240_34 *)(v1 + 128)), v2);
    if (v3 != NULL) {
        v4 = (struct s_14342ece0_33 *)sub_144eaa5a0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_14342ece0_34 *)sub_145050850(v4->f0x754_32, ((void *)(v4->f0x758_64)), 0xf8c4fcf4);
            if (v5 != NULL) {
                return (v5->f0x2c_8 & 8) >> 3;
            }
        }
    }
    return 0;
}

void sub_14342ed50(void *a1, int64_t a2, uint64_t a3, struct s_14342ed50_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v19;
    uint64_t v5, v10, v12, v13, v17, v18, v24, v25, v28, v29;
    int32_t v7, v21;
    void *v8, *v9, *v11, *v14, *v15, *v16, *v20, *v22, *v23, *v26, *v27;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_58 = (uint64_t)a4;
    local_48 = a3;
    local_60 = a2;
    local_50 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            v7 = *(uint32_u *)(((char *)(a1)) + v6 * 208);
            if (v7 >= *(int32_u *)(((char *)(a1)) + v3 * 208)) {
                v3 = v6;
            }
            v8 = ((char *)(a1)) + v3 * 208;
            v9 = ((char *)(a1)) + v4 * 208;
            *(uint32_u *)v9 = *(uint32_u *)v8;
            *(uint128_u *)(((char *)(v9)) + 8) = *(uint128_u *)(((char *)(v8)) + 8);
            v10 = *(uint64_u *)(((char *)(v8)) + 24);
            *(uint64_u *)(((char *)(v9)) + 24) = v10;
            if (v3 == v4) goto continue_b10;
            v11 = ((char *)(v9)) + 192;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v9 + 47) & 0xfffffffffffffff0, v10, (uint32_t)v7);
            }
            v13 = *(uint64_u *)(((char *)(v8)) + 184);
            if (v13 != 0) {
                ((fn_t)v13)(((uint64_t)v9 + 47) & 0xfffffffffffffff0, ((uint64_t)v8 + 47) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(((char *)(v9)) + 176) = *(uint64_u *)(((char *)(v8)) + 176);
            *(uint64_u *)(((char *)(v9)) + 184) = v13;
            *(uint64_u *)v11 = *(uint64_u *)(((char *)(v8)) + 192);
        continue_b10:
            *(uint8_t *)(((char *)(v9)) + 200) = *(uint8_t *)(((char *)(v8)) + 200);
            v4 = v3;
        } while (v4 < v2);
    }
    if (__builtin_expect(!!(((uint8_t)a3 & 1) == 0 && v3 == v2), 1)) {
        v14 = ((char *)(a1)) + v2 * 208;
        v15 = ((char *)(a1)) + v1 * 208;
        *(uint32_u *)v14 = *(uint32_u *)v15;
        *(uint128_u *)(((char *)(v14)) + 8) = *(uint128_u *)(((char *)(v15)) + 8);
        *(uint64_u *)(((char *)(v14)) + 24) = *(uint64_u *)(((char *)(v15)) + 24);
        if (v1 != v2) {
            v16 = ((char *)(v14)) + 192;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                ((fn_t)v17)(((uint64_t)v14 + 47) & 0xfffffffffffffff0);
            }
            v18 = *(uint64_u *)(((char *)(v15)) + 184);
            if (v18 != 0) {
                ((fn_t)v18)(((uint64_t)v14 + 47) & 0xfffffffffffffff0, ((uint64_t)v15 + 47) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(((char *)(v14)) + 176) = *(uint64_u *)(((char *)(v15)) + 176);
            *(uint64_u *)(((char *)(v14)) + 184) = v18;
            *(uint64_u *)v16 = *(uint64_u *)(((char *)(v15)) + 192);
        }
        *(uint8_t *)(((char *)(v14)) + 200) = *(uint8_t *)(((char *)(v15)) + 200);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v19 = (v3 - 1) >> 1;
            v20 = ((char *)(a1)) + v19 * 208;
            v21 = *(uint32_u *)v20;
            if (v21 >= (int32_t)a4->f0x0_32) break;
            v22 = ((char *)(a1)) + v3 * 208;
            *(uint32_u *)v22 = v21;
            *(uint128_u *)(((char *)(v22)) + 8) = *(uint128_u *)(((char *)(v20)) + 8);
            *(uint64_u *)(((char *)(v22)) + 24) = *(uint64_u *)(((char *)(v20)) + 24);
            if (v19 == v3) goto continue_b28;
            v23 = ((char *)(v22)) + 192;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                ((fn_t)v24)(((uint64_t)v22 + 47) & 0xfffffffffffffff0);
            }
            v25 = *(uint64_u *)(((char *)(v20)) + 184);
            if (v25 != 0) {
                ((fn_t)v25)(((uint64_t)v22 + 47) & 0xfffffffffffffff0, ((uint64_t)v20 + 47) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(((char *)(v22)) + 176) = *(uint64_u *)(((char *)(v20)) + 176);
            *(uint64_u *)(((char *)(v22)) + 184) = v25;
            *(uint64_u *)v23 = *(uint64_u *)(((char *)(v20)) + 192);
        continue_b28:
            *(uint8_t *)(((char *)(v22)) + 200) = *(uint8_t *)(((char *)(v20)) + 200);
            if (v19 <= a2) goto L_b31;
            v3 = v19;
        }
    }
    v19 = v3;
L_b31:
    v26 = ((char *)(a1)) + v19 * 208;
    *(uint32_u *)v26 = a4->f0x0_32;
    *(uint128_u *)(((char *)(v26)) + 8) = *(uint128_u *)(((char *)((void *)a4)) + 8);
    *(uint64_u *)(((char *)(v26)) + 24) = a4->f0x18_64;
    if (v26 == a4) {
        *(uint8_t *)(((char *)(v26)) + 200) = a4->f0xc8_8;
        return;
    }
    v27 = ((char *)(v26)) + 192;
    v28 = *(uint64_u *)v27;
    if (v28 != 0) {
        ((fn_t)v28)(((uint64_t)v26 + 47) & 0xfffffffffffffff0);
    }
    v29 = a4->f0xb8_64;
    if (v29 != 0) {
        ((fn_t)v29)(((uint64_t)v26 + 47) & 0xfffffffffffffff0, ((uint64_t)a4 + 47) & 0xfffffffffffffff0);
    }
    *(uint64_u *)(((char *)(v26)) + 176) = a4->f0xb0_64;
    *(uint64_u *)(((char *)(v26)) + 184) = v29;
    *(uint64_u *)v27 = a4->f0xc0_64;
    *(uint8_t *)(((char *)(v26)) + 200) = a4->f0xc8_8;
    return;
}

void sub_14342f0d0(struct s_14342f0d0_0 *a1, void *a2)
{
    void *v1, *v2, *v3, *v5, *v7, *v9;
    uint64_t v4, v8, v10, v11;
    int64_t v6;
    uint8_t local_f8[29];
    uint8_t local_c9[154];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 209) {
        return;
    }
    v1 = ((char *)(a2)) - 208;
    v2 = ((char *)(a2)) - 200;
    *(uint32_u *)local_f8 = *(uint32_u *)v1;
    *(uint32_u *)&local_f8[8] = *(uint32_u *)v2;
    *(uint8_t *)&local_f8[28] = *(uint8_t *)(((char *)(a2)) - 180);
    *(uint128_u *)&local_f8[12] = *(uint128_u *)(((char *)(a2)) - 196);
    v3 = ((char *)(a2)) - 24;
    v4 = *(uint64_u *)v3;
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_c9 & 0xfffffffffffffff0, ((uint64_t)a2 - 161) & 0xfffffffffffffff0);
    }
    v5 = ((char *)(a2)) - 32;
    v6 = (uint64_t)v1 - (uint64_t)a1;
    *(uint64_u *)&local_c9[129] = *(uint64_u *)v5;
    *(uint64_u *)&local_c9[137] = v4;
    v7 = ((char *)(a2)) - 16;
    v8 = *(uint64_u *)v7;
    *(uint64_u *)&local_c9[145] = v8;
    v9 = ((char *)(a2)) - 8;
    *(uint8_t *)&local_c9[153] = *(uint8_t *)v9;
    *(uint32_u *)v1 = a1->f0x0_32;
    *(uint64_u *)(((char *)(a2)) - 184) = a1->f0x18_64;
    *(uint128_u *)v2 = *(uint128_u *)(((char *)((void *)a1)) + 8);
    if (v1 != a1) {
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)a2 - 161) & 0xfffffffffffffff0);
        }
        v10 = a1->f0xb8_64;
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)a2 - 161) & 0xfffffffffffffff0, ((uint64_t)a1 + 47) & 0xfffffffffffffff0);
        }
        *(uint64_u *)v5 = a1->f0xb0_64;
        *(uint64_u *)v3 = v10;
        *(uint64_u *)v7 = a1->f0xc0_64;
    }
    *(uint8_t *)v9 = a1->f0xc8_8;
    sub_14342ed50(a1, 0, (v6 >> 4) * 5675921253449092805, ((struct s_14342ed50_3 *)(local_f8)));
    v11 = *(uint64_u *)&local_c9[145];
    if (v11 != 0) {
        ((fn_t)v11)((uint64_t)local_c9 & 0xfffffffffffffff0);
    }
    return;
}

void sub_14342f250(uint64_t a1, struct s_14342f250_1 *a2, void *a3)
{
    void *v1, *v12, *v14, *v17, *v19, *v21, *v46, *v47, *v49, *v50, *v52, *v54;
    uint64_t v2, v3, v8, v9, v15, v27, v30, v33, v34, v35, v36, v37, v38, v39, v42, v48, v51, v53, v55,
        v56, v57, v58;
    struct s_14342f250_1 *v4, *v7, *v10, *v25, *v29, *v40, *v41, *v45, *v60;
    int32_t v5, v6, v11, v13, v16, v18, v20, v22, v23, v24, v31, v32, v43, v44;
    struct s_14342f250_32 *v26, *v28;
    struct s_14342f250_33 *v59;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_108[24];
    uint8_t local_e1[154];

    v1 = ((char *)(a3)) - 208;
    local_118 = a1;
    local_120 = (uint64_t)a3;
    local_130 = (uint64_t)a2;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * 5675921253449092805) >> 1) * 208;
    v4 = ((struct s_14342f250_1 *)(((char *)((void *)a2)) + v3));
    if ((int64_t)v2 < 8321) {
        v5 = v4->f0x0_32;
        if (v5 >= (int32_t)a2->f0x0_32) {
            v6 = v5;
        } else {
            sub_14342f950(v4, a2);
            v6 = v4->f0x0_32;
        }
        if (*(int32_u *)v1 < v6) {
            sub_14342f950(((struct s_14342f250_1 *)(v1)), v4);
            if ((int32_t)v4->f0x0_32 < (int32_t)a2->f0x0_32) {
                v7 = a2;
                sub_14342f950(v4, a2);
                a2 = v7;
            }
        }
    } else {
        v8 = ((v2 >> 4) * 0x4ec4ec4ec4ec4ec5 + 1) >> 3;
        v9 = v8 * 208;
        v10 = ((struct s_14342f250_1 *)(((char *)((void *)a2)) + v9));
        v11 = v10->f0x0_32;
        v12 = ((char *)((void *)a2)) + v8 * 416;
        if (__builtin_expect(!!(v11 >= (int32_t)a2->f0x0_32), 0)) {
            v13 = v11;
        } else {
            sub_14342f950(v10, ((struct s_14342f250_1 *)(local_130)));
            v13 = v10->f0x0_32;
        }
        if (*(int32_u *)v12 < v13) {
            sub_14342f950(((struct s_14342f250_1 *)(v12)), v10);
            if ((int32_t)v10->f0x0_32 < *(int32_u *)local_130) {
                sub_14342f950(v10, ((struct s_14342f250_1 *)(local_130)));
            }
        }
        v14 = ((char *)((void *)v4)) + v9;
        v15 = v8 * 0xffffffffffffff30;
        v16 = v4->f0x0_32;
        v17 = ((char *)((void *)v4)) + v15;
        if (v16 >= *(int32_u *)v17) {
            v18 = v16;
        } else {
            sub_14342f950(v4, ((struct s_14342f250_1 *)(v17)));
            v18 = v4->f0x0_32;
        }
        if (*(int32_u *)v14 < v18) {
            sub_14342f950(((struct s_14342f250_1 *)(v14)), v4);
            if ((int32_t)v4->f0x0_32 < *(int32_u *)v17) {
                sub_14342f950(v4, ((struct s_14342f250_1 *)(v17)));
            }
        }
        v19 = ((char *)(v1)) + v15;
        v20 = *(uint32_u *)v19;
        v21 = ((char *)(v1)) + v8 * 0xfffffffffffffe60;
        if (v20 >= *(int32_u *)v21) {
            v22 = v20;
        } else {
            sub_14342f950(((struct s_14342f250_1 *)(v19)), ((struct s_14342f250_1 *)(v21)));
            v22 = *(uint32_u *)v19;
        }
        a2 = (struct s_14342f250_1 *)local_130;
        if (*(int32_u *)v1 < v22) {
            sub_14342f950(((struct s_14342f250_1 *)(v1)), ((struct s_14342f250_1 *)(v19)));
            if (*(int32_u *)v19 < *(int32_u *)v21) {
                sub_14342f950(((struct s_14342f250_1 *)(v19)), ((struct s_14342f250_1 *)(v21)));
            }
        }
        v23 = v4->f0x0_32;
        if (v23 >= (int32_t)v10->f0x0_32) {
            v24 = v23;
        } else {
            sub_14342f950(v4, v10);
            v24 = v4->f0x0_32;
        }
        if (*(int32_u *)v19 < v24) {
            sub_14342f950(((struct s_14342f250_1 *)(v19)), v4);
            if ((int32_t)v4->f0x0_32 < (int32_t)v10->f0x0_32) {
                sub_14342f950(v4, v10);
            }
        }
    }
    while ((uint64_t)v4 > (uint64_t)a2) {
        v25 = ((struct s_14342f250_1 *)(((char *)((void *)v4)) - 208));
        if (v4->f0x0_32 != v25->f0x0_32) break;
        v4 = v25;
    }
    v26 = ((struct s_14342f250_1 *)(((char *)((void *)a2)) + 208 + v3));
    while ((uint64_t)v26 < local_120) {
        if (v4->f0x0_32 != v26->f0x0_32) break;
        v26 = ((struct s_14342f250_1 *)(((char *)((void *)v26)) + 208));
    }
    v27 = local_120;
    local_128 = (uint64_t)local_e1 & 0xfffffffffffffff0;
    v28 = v26;
    v29 = v4;
    for (;;) {
        v30 = (uint64_t)v26 + 47;
        while ((uint64_t)v26 < v27) {
            v31 = v4->f0x0_32;
            v32 = v26->f0x0_32;
            if (v31 < v32) goto continue_b53;
            if (v31 > v32) break;
            if (v26 != v28) {
                local_110 = v28->f0x0_32;
                *(uint32_u *)local_108 = v28->f0x8_32;
                *(uint8_t *)&local_108[20] = v28->f0x1c_8;
                *(uint128_u *)&local_108[4] = *(uint128_u *)(((char *)((void *)v28)) + 12);
                v33 = v28->f0xb8_64;
                if (v33 != 0) {
                    ((fn_t)v33)(local_128, ((uint64_t)v28 + 47) & 0xfffffffffffffff0);
                }
                *(uint64_u *)&local_e1[129] = v28->f0xb0_64;
                *(uint64_u *)&local_e1[137] = v33;
                v34 = v28->f0xc0_64;
                *(uint64_u *)&local_e1[145] = v34;
                *(uint8_t *)&local_e1[153] = v28->f0xc8_8;
                v28->f0x0_32 = v26->f0x0_32;
                v35 = v26->f0x18_64;
                v28->f0x18_64 = v35;
                *(uint128_u *)&v28->f0x8_32 = *(uint128_u *)&v26->f0x8_32;
                if (v34 != 0) {
                    ((fn_t)v34)(((uint64_t)v28 + 47) & 0xfffffffffffffff0, v35);
                }
                v36 = v26->f0xb8_64;
                if (v36 != 0) {
                    ((fn_t)v36)(((uint64_t)v28 + 47) & 0xfffffffffffffff0, v30 & 0xfffffffffffffff0);
                }
                v28->f0xb0_64 = v26->f0xb0_64;
                v28->f0xb8_64 = v36;
                v28->f0xc0_64 = v26->f0xc0_64;
                v28->f0xc8_8 = v26->f0xc8_8;
                v26->f0x0_32 = local_110;
                v26->f0x18_64 = *(uint64_u *)&local_108[16];
                *(uint128_u *)&v26->f0x8_32 = *(uint128_u *)local_108;
                if ((void *)v26 == &local_110) {
                    v37 = *(uint64_u *)&local_e1[145];
                    a2 = (struct s_14342f250_1 *)local_130;
                } else {
                    v38 = v26->f0xc0_64;
                    a2 = (struct s_14342f250_1 *)local_130;
                    if (v38 != 0) {
                        ((fn_t)v38)(v30 & 0xfffffffffffffff0, local_108);
                    }
                    v39 = *(uint64_u *)&local_e1[137];
                    if (v39 != 0) {
                        ((fn_t)v39)(v30 & 0xfffffffffffffff0, local_128);
                    }
                    v26->f0xb0_64 = *(uint64_u *)&local_e1[129];
                    v26->f0xb8_64 = v39;
                    v37 = *(uint64_u *)&local_e1[145];
                    v26->f0xc0_64 = v37;
                }
                v26->f0xc8_8 = *(uint8_t *)&local_e1[153];
                if (v37 != 0) {
                    ((fn_t)v37)(local_128);
                }
            }
            v28 = ((struct s_14342f250_1 *)(((char *)((void *)v28)) + 208));
        continue_b53:
            v26 = ((struct s_14342f250_1 *)(((char *)((void *)v26)) + 208));
            v30 = v30 + 208;
        }
        if (__builtin_expect(!!((uint64_t)v29 <= (uint64_t)a2), 0)) {
            v40 = v29;
        } else {
            v41 = ((struct s_14342f250_1 *)(((char *)((void *)v29)) - 208));
            v42 = (uint64_t)v29 - 161;
            for (;;) {
                v43 = v41->f0x0_32;
                v44 = v4->f0x0_32;
                if (v43 < v44) goto continue_b75;
                v40 = ((struct s_14342f250_1 *)(((char *)((void *)v41)) + 208));
                if (v44 < v43) break;
                v45 = ((struct s_14342f250_1 *)(((char *)((void *)v4)) - 208));
                if (__builtin_expect(!!(v40 != v4), 1)) {
                    local_110 = v45->f0x0_32;
                    v46 = ((char *)((void *)v4)) - 200;
                    *(uint32_u *)local_108 = *(uint32_u *)v46;
                    *(uint8_t *)&local_108[20] = *(uint8_t *)(((char *)((void *)v4)) - 180);
                    *(uint128_u *)&local_108[4] = *(uint128_u *)(((char *)((void *)v4)) - 196);
                    v47 = ((char *)((void *)v4)) - 24;
                    v48 = *(uint64_u *)v47;
                    if (v48 != 0) {
                        ((fn_t)v48)(local_128, ((uint64_t)v4 - 161) & 0xfffffffffffffff0);
                    }
                    v49 = ((char *)((void *)v4)) - 32;
                    *(uint64_u *)&local_e1[129] = *(uint64_u *)v49;
                    *(uint64_u *)&local_e1[137] = v48;
                    v50 = ((char *)((void *)v4)) - 16;
                    v51 = *(uint64_u *)v50;
                    *(uint64_u *)&local_e1[145] = v51;
                    v52 = ((char *)((void *)v4)) - 8;
                    *(uint8_t *)&local_e1[153] = *(uint8_t *)v52;
                    v45->f0x0_32 = v41->f0x0_32;
                    v53 = v41->f0x18_64;
                    *(uint64_u *)(((char *)((void *)v4)) - 184) = v53;
                    v54 = ((char *)((void *)v41)) + 8;
                    *(uint128_u *)v46 = *(uint128_u *)v54;
                    if (v51 != 0) {
                        ((fn_t)v51)(((uint64_t)v4 - 161) & 0xfffffffffffffff0, v53);
                    }
                    v55 = v41->f0xb8_64;
                    if (v55 != 0) {
                        ((fn_t)v55)(((uint64_t)v4 - 161) & 0xfffffffffffffff0, v42 & 0xfffffffffffffff0);
                    }
                    *(uint64_u *)v49 = v41->f0xb0_64;
                    *(uint64_u *)v47 = v55;
                    *(uint64_u *)v50 = v41->f0xc0_64;
                    *(uint8_t *)v52 = v41->f0xc8_8;
                    v41->f0x0_32 = local_110;
                    v41->f0x18_64 = *(uint64_u *)&local_108[16];
                    *(uint128_u *)v54 = *(uint128_u *)local_108;
                    if ((void *)v41 == &local_110) {
                        v56 = *(uint64_u *)&local_e1[145];
                        v27 = local_120;
                    } else {
                        v57 = v41->f0xc0_64;
                        v27 = local_120;
                        if (v57 != 0) {
                            ((fn_t)v57)(v42 & 0xfffffffffffffff0, local_108);
                        }
                        v58 = *(uint64_u *)&local_e1[137];
                        if (v58 != 0) {
                            ((fn_t)v58)(v42 & 0xfffffffffffffff0, local_128);
                        }
                        v41->f0xb0_64 = *(uint64_u *)&local_e1[129];
                        v41->f0xb8_64 = v58;
                        v56 = *(uint64_u *)&local_e1[145];
                        v41->f0xc0_64 = v56;
                    }
                    v41->f0xc8_8 = *(uint8_t *)&local_e1[153];
                    if (v56 != 0) {
                        ((fn_t)v56)(local_128);
                    }
                }
                a2 = (struct s_14342f250_1 *)local_130;
                v4 = v45;
            continue_b75:
                if ((uint64_t)v41 <= (uint64_t)a2) {
                    v40 = v41;
                    break;
                }
                v41 = ((struct s_14342f250_1 *)(((char *)((void *)v41)) - 208));
                v42 = v42 - 208;
            }
        }
        if ((uint64_t)v26 == v27 && v40 == a2) {
            v59 = (struct s_14342f250_33 *)local_118;
            v59->f0x0_64 = (uint64_t)v4;
            v59->f0x8_64 = (uint64_t)v28;
            return;
        }
        if (__builtin_expect(!!(v40 == a2), 1)) {
            if (v28 != v26) {
                sub_14342f950(v4, v28);
            }
            v28 = ((struct s_14342f250_1 *)(((char *)((void *)v28)) + 208));
            sub_14342f950(v4, v26);
            v26 = ((struct s_14342f250_1 *)(((char *)((void *)v26)) + 208));
            v4 = ((struct s_14342f250_1 *)(((char *)((void *)v4)) + 208));
            v29 = a2;
        } else {
            v29 = ((struct s_14342f250_1 *)(((char *)((void *)v40)) - 208));
            if ((uint64_t)v26 == v27) {
                v60 = ((struct s_14342f250_1 *)(((char *)((void *)v4)) - 208));
                if (v40 != v4) {
                    sub_14342f950(v29, v60);
                }
                v28 = ((struct s_14342f250_1 *)(((char *)((void *)v28)) - 208));
                sub_14342f950(v60, v28);
                v4 = v60;
            } else {
                sub_14342f950(v26, v29);
                v26 = ((struct s_14342f250_1 *)(((char *)((void *)v26)) + 208));
            }
        }
    }
}

void sub_14342f950(struct s_14342f950_0 *a1, struct s_14342f950_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v7;
    void *v2;
    uint8_t local_108[32];
    uint8_t local_d9[154];

    *(uint32_u *)local_108 = a1->f0x0_32;
    *(uint32_u *)&local_108[8] = a1->f0x8_32;
    *(uint8_t *)&local_108[28] = a1->f0x1c_8;
    *(uint128_u *)&local_108[12] = *(uint128_u *)(((char *)((void *)a1)) + 12);
    v1 = a1->f0xb8_64;
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_d9 & 0xfffffffffffffff0, ((uint64_t)a1 + 47) & 0xfffffffffffffff0);
    }
    v2 = ((char *)((void *)a2)) + 8;
    *(uint64_u *)&local_d9[129] = a1->f0xb0_64;
    *(uint64_u *)&local_d9[137] = v1;
    v3 = a1->f0xc0_64;
    *(uint64_u *)&local_d9[145] = v3;
    *(uint8_t *)&local_d9[153] = a1->f0xc8_8;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x18_64 = a2->f0x18_64;
    *(uint128_u *)&a1->f0x8_32 = *(uint128_u *)v2;
    if ((void *)a2 != a1) {
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)a1 + 47) & 0xfffffffffffffff0);
        }
        v4 = a2->f0xb8_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)a1 + 47) & 0xfffffffffffffff0, ((uint64_t)a2 + 47) & 0xfffffffffffffff0);
        }
        a1->f0xb0_64 = a2->f0xb0_64;
        a1->f0xb8_64 = v4;
        a1->f0xc0_64 = a2->f0xc0_64;
    }
    a1->f0xc8_8 = a2->f0xc8_8;
    a2->f0x0_32 = *(uint32_u *)local_108;
    a2->f0x18_64 = *(uint64_u *)&local_108[24];
    *(uint128_u *)v2 = *(uint128_u *)&local_108[8];
    if ((void *)local_108 == a2) {
        v5 = *(uint64_u *)&local_d9[145];
    } else {
        v6 = a2->f0xc0_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)a2 + 47) & 0xfffffffffffffff0);
        }
        v7 = *(uint64_u *)&local_d9[137];
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)a2 + 47) & 0xfffffffffffffff0, (uint64_t)local_d9 & 0xfffffffffffffff0);
        }
        a2->f0xb0_64 = *(uint64_u *)&local_d9[129];
        a2->f0xb8_64 = v7;
        v5 = *(uint64_u *)&local_d9[145];
        a2->f0xc0_64 = v5;
    }
    a2->f0xc8_8 = *(uint8_t *)&local_d9[153];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_d9 & 0xfffffffffffffff0);
    }
    return;
}

void sub_14342fb30(struct class_146404bd0 *a1, struct s_14342fb30_1 *a2)
{
    struct s_14342fb30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint8_t local_148[41];
    uint8_t local_108[21];
    uint8_t local_f0[213];

    sub_14183f490(((struct s_14183f490_0 *)(local_108)), 0);
    *(uint32_u *)&local_f0[104] = 0x2d463abe;
    *(uint64_u *)&local_f0[156] = 0x3fa666663f800000;
    *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)a1)) + 768);
    *(uint64_u *)&local_108[13] = a1->f0x30d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_f0)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 792)));
    *(uint64_u *)&local_f0[24] = a1->f0x330_64;
    *(uint32_u *)&local_f0[128] = 0x3780e306;
    *(uint8_t *)&local_f0[212] = *(uint8_t *)&local_f0[212] & 0xf5;
    *(uint32_u *)&local_f0[200] = 0;
    sub_141391fe0(((struct s_141391fe0_0 *)(local_148)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint8_t *)&local_148[40] = 1;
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
            ((struct class_146409f00 *)((struct class_146409f00 *)v10))->ctor(((struct s_1404e9720_34 *)(local_108)), ((struct s_141392060_2 *)(local_148)));
            *(uint32_u *)(((char *)(v10)) + 696) = 9;
            *(uint8_t *)(((char *)(v10)) + 1303) = 1;
            sub_14183f7c0(a2->f0x9c_32, ((struct s_14183eea0_39 *)(v10)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14342fc90(struct class_146404bd0 *a1, uint32_t a2)
{
    struct s_14342fc90_32 *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (struct s_14342fc90_32 *)sub_144da10f0(a2);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((v1->f0x3c4_8 & 0x10) == 0), 1)) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v2 = v1->f0x3b8_32;
    if (v2 < 1) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v3 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 850) << 16 == 0x640000) break;
        v3 = v3 + 1;
        if ((uint64_t)v2 == v3) {
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1); return;
        }
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 100) != 0) {
        return;
    }
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_14342fd10(struct class_146404bd0 *a1)
{
    struct s_14342fd10_32 *v1;
    struct s_14342fd10_33 *v2;
    struct s_14342fd10_34 *v3;
    uint32_t v4;
    struct s_14342fd10_35 *v5;
    uint64_t v6;
    struct s_14342fd10_36 *v7;

    v1 = (struct s_14342fd10_32 *)a1->f0x10_64;
    a1->f0x9c0_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x9c4_32 = 0x7530;
    a1->f0x9c8_8 = 1;
    v2 = (struct s_14342fd10_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v2) == 0) {
        return;
    }
    v3 = (struct s_14342fd10_34 *)v2->f0x898_64;
    if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    sub_1403e5ab0(((struct class_1463ca1c0 *)(a1)));
    v4 = v3->f0x9c_32;
    v5 = (struct s_14342fd10_35 *)sub_144fe39f0(v4);
    if (v5 == NULL) {
        if ((uint8_t)sub_144e24610(v4, 68) != 0) goto L_b12;
        v6 = ((int8_t (*)(FD_ANYARGS))sub_14525ef70)(v4, 68);
    } else {
        v7 = (struct s_14342fd10_36 *)sub_1451a56d0(((struct class_146628a10 *)(v5->f0x78_64)));
        if ((uint8_t)sub_144e24610(v4, 68) != 0) goto L_b12;
        v6 = ((int8_t (*)(FD_ANYARGS))sub_14525ef70)(v4, 68);
        if (v7 != NULL) {
            if (((uint8_t)v6 & ((v7->f0xd0_32 & 0x7ff) != 466)) != 0) {
                sub_14040b420(a1, v3, 1); return;
            }
            goto L_b12;
        }
    }
    if ((uint8_t)v6 != 0) {
        sub_14040b420(a1, v3, 1); return;
    }
L_b12:
    if ((uint8_t)sub_143439dd0(v3) == 0) {
        sub_140408270(a1, v3); return;
    }
    return;
}

void sub_14342fe40(struct class_146404bd0 *a1)
{
    struct s_14342fe40_32 *v1;
    struct s_14342fe40_33 *v2;
    struct s_1408f0f80_0 *v3;
    bool v4;
    uint128_t v5, v6, v8;
    uint64_t v7, v9;
    uint32_t v10, v12;
    int32_t v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xa2e_8 & 8) != 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_14342fe40_32 *)a1->f0x10_64;
    v2 = (struct s_14342fe40_33 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_14501bf10(v2) == 0 || (v2->f0x10_8 & 0x20) == 0) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1);
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_1408f0f80_0 *)v2->f0x898_64;
    if (v3 == NULL) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1);
        sub_144ecf9b0(); return;
    }
    v4 = (uint8_t)sub_1408f0f80(v3, 0) == 0;
    if (!v4) {
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)), &local_48);
        v5 = v_fsub32x4(local_38, local_48);
        v6 = v_fmul32x4(v5, v5);
        if (225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            a1->f0x9bc_8 = 0;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1);
            sub_144ecf9b0(); return;
        }
    }
    v7 = sub_144f3aef0(v1->f0x9c_32);
    if (v7 != 0) {
        if ((uint32_t)sub_1450e52e0(((void *)(v7 + 16)), 159) != 0) {
            a1->f0x9bc_8 = 0;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1);
            sub_144ecf9b0(); return;
        }
    }
    if (a1->f0x9bc_8 != 1) {
        if (!v4) {
            v8 = *(uint128_t *)(a1->f0x10_64 + 112);
            local_78 = *(uint128_t *)(((char *)((void *)a1)) + 848);
            local_68 = v8;
            v9 = sub_14344dc30(&local_68, &local_78);
            a1->f0x9b4_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x9b8_32 = v9;
            a1->f0x9bc_8 = 1;
        }
    } else {
        if (a1->f0x9bd_8 == 0) {
            v10 = a1->f0x9b4_32;
            v11 = *(uint32_u *)&g_14abbef40;
        } else {
            v12 = *(uint32_u *)&g_14abbef40;
            a1->f0x9b4_32 = v12;
            a1->f0x9bd_8 = 0;
            v10 = v12;
            v11 = v12;
        }
        if ((int32_t)(v10 + a1->f0x9b8_32) <= v11) {
            a1->f0x9bc_8 = 0;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1);
            sub_144ecf9b0(); return;
        }
    }
    sub_1403e57c0(a1, __noarg, __noarg);
    sub_144ecf9b0(); return;
}

void sub_14342fff0(struct class_146404bd0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xa28_64 & 0xfdffffffffffffff;
    a1->f0xa28_64 = v1;
    sub_1404027f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1); return;
}

void sub_143430020(struct class_146404bd0 *a1)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8, v11, v12, v13, v14, v17, v19, v23, v26, v27, v28, v29, v32, v35, v37, v38,
        v39, v42;
    struct s_143430020_32 *v5;
    struct s_143430020_33 *v9;
    uint32_t v10, v16, v31, v41;
    uint8_t v15, v18;
    int64_t v20;
    struct s_140088980_1 *v21;
    struct class_14621d5c0 *v22;
    struct s_143430020_34 *v24;
    struct s_143430020_35 *v25;
    bool v30, v40;
    void *v33, *v43;
    struct class_146405e60 *v34, *v36;
    struct s_14342ada0_1 *v44;
    struct s_1403f91b0_0 *v45;
    uint8_t local_178[56];
    uint64_t local_140;
    uint8_t local_138[32];

    if ((a1->f0xd0_32 & 0xfe000000) == 0x6000000) {
        v1 = a1->f0x68_32;
        if (v1 >= 1) {
            v2 = (int64_t)v1 + 1;
            v3 = 0;
            do {
                v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
                if (v4 != 0) {
                    *(uint64_u *)(local_178 + ((int64_t)v3 << 3) + 64) = v4;
                    v3 = v3 + 1;
                }
                v2 = v2 - 1;
            } while (v2 > 1);
            while (v3 != 0) {
                v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_178 + ((int64_t)v3 << 3) + 56)));
                if ((v5->f0xd0_32 & 0x7ff) == 366) {
                    return;
                }
                v6 = v5->f0x68_32;
                v3 = v3 - 1;
                if (v6 < 1) continue;
                v7 = (int64_t)v6 + 1;
                do {
                    v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                    if (v8 != 0) {
                        *(uint64_u *)(local_178 + ((int64_t)v3 << 3) + 64) = v8;
                        v3 = v3 + 1;
                    }
                    v7 = v7 - 1;
                } while (v7 > 1);
            }
        }
    }
    v9 = (struct s_143430020_33 *)a1->f0x10_64;
    v10 = (uint32_t)sub_14197a580(v9) - 1;
    if (v10 <= 3) {
        switch ((uint64_t)v10) {
        case 0: case 3:
            a1->f0xa31_8 = a1->f0xa31_8 | 0x40;
            break;
        case 1:
            v11 = sub_143429a50(v9->f0x9c_32);
            sub_140d19fb0(((struct class_1463ca1c0 *)(a1)), (uint32_t)v11);
            break;
        case 2:
            v12 = sub_143429a70(v9);
            sub_140d19fb0(((struct class_1463ca1c0 *)(a1)), (uint32_t)v12);
            break;
        default:
            __unreachable();
        }
    }
    v13 = a1->f0x7b8_64;
    if ((v13 >> 47) & 1) {
        v14 = a1->f0xa30_64 | 0x800000;
        a1->f0xa30_64 = v14;
        a1->f0x7b8_64 = v13 & 0xffff7fffffffffff;
    } else {
        v14 = a1->f0xa30_64;
        if (1.0f > a1->f0xd8_f32) {
            v14 = v14 | 0x800000;
            a1->f0xa30_64 = v14;
        }
    }
    v15 = a1->f0xb6f_8 + 1;
    a1->f0xb6f_8 = v15;
    a1->f0xb71_8 = 0;
    if (__builtin_expect(!!((int32_t)((uint32_t)((int64_t)(v14 << 40) >> 63) + v15) >= 2), 0)) {
        if ((uint8_t)sub_143438a10(a1) != 0) {
            v16 = (int32_t)a1->f0xd0_32 >> 25;
            if (__builtin_expect(!!(v16 <= 23), 0)) {
                if (((uint32_t)0xc04000 >> (v16 & 0x1f)) & 1) {
                    v14 = v14 | 0x100;
                    a1->f0xa30_64 = v14;
                    goto L_b30;
                }
            }
            if (0.5f >= as_f32((uint32_t)sub_14503ff50(0.0, 1.0f))) {
                v17 = a1->f0xa30_64;
                v14 = v17 | 0x100;
                a1->f0xa30_64 = v14;
            } else {
                *(ptr_u *)local_138 = &local_140;
                local_140 = (uint64_t)v9;
                *(ptr_u *)&local_138[8] = (void *)sub_14343b900;
                *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_138)));
                v14 = a1->f0xa30_64;
            }
        }
    }
L_b30:
    if (!((v14 >> 8) & 1)) {
        if ((uint8_t)sub_1404077b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v14) == 0) {
            v18 = 0;
            goto L_b35;
        }
    }
    sub_14343b910(a1);
    v19 = sub_1403f1e50(a1, v9);
    v18 = 1;
    if ((uint8_t)v19 != 0) {
        v20 = f32_to_i64_trunc(f32_fma(f32_min_x86(f32_max_x86(f32_fma((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14875f864 + *(uint32_u *)&g_14875f7d0 + *(uint32_u *)&g_14875f7cc + *(uint32_u *)&g_14875f860 + *(uint32_u *)&g_14875f7c8 + *(uint32_u *)&g_14875f85c), 0.05f, -0.25f), 0.0f), 1.0f), -15000.0f, 30000.0f));
        sub_1403f1ce0(a1, v9, v20);
    }
L_b35:
    v21 = (struct s_140088980_1 *)sub_14342e780(((struct class_1463ca1c0 *)(a1)));
    if (v21 != NULL) {
        if ((uint8_t)sub_144fe0120(v21, v9, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
            if ((uint8_t)sub_140bc95a0(v21, v9) == 0) {
                sub_1426ee2f0(v9, v21);
            }
        }
    }
    if ((uint8_t)sub_14506d5a0(v9->f0x9c_32) != 0) {
        v22 = (struct class_14621d5c0 *)sub_140871a00();
        if (v22 != NULL) {
            ((struct class_14621d5c0 *)(v22))->ctor(v21, 89, 0, 0, 0xffffffff);
            sub_140871790(v9->f0x9c_32, v22);
        }
    }
    v23 = a1->f0xaa8_64;
    v24 = (struct s_143430020_34 *)sub_144fa1860(v9->f0x9c_32);
    if (v24 != NULL) {
        v24->f0x24_8 = v24->f0x24_8 & 0xfe;
    }
    v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v26 = v25->f0x20_64;
    if ((a1->f0xc4_32 >> 13) & 1) {
        for (;;) {
            if ((uint32_t)v26 == 0x1fffe) {
                __trap("bp");
            }
            v27 = (uint64_t)(uint32_t)v26 << 2;
            v28 = (*(uint32_u *)(v25->f0x28_64 + v27) & 0x1ffff) | (v26 & 0xffffffff00000000);
            v29 = atomic_cas64((uint64_t)&v25->f0x20_64, v26, v28);
            v30 = v26 == v29;
            if (v26 != v29) {
                v26 = v30 ? v26 : v29;
            } else {
                break;
            }
        }
        v31 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
        v32 = v25->f0x28_64 + v27;
        *(uint32_u *)v32 = *(uint32_u *)v32 | v25->f0x30_32;
        v33 = (void *)v25->f0x0_64;
        if (v33 == NULL) {
            __trap("bp");
        }
        v34 = ((struct class_146405e60 *)(((char *)(v33)) + v25->f0x8_32 * (uint32_t)v26));
        if (v25->f0x18_64 != 0) {
            sub_14004c030(v25, v34);
        }
        v23 = 0x4000040;
        v35 = 0xffffffff;
        v36 = v34;
    } else {
        for (;;) {
            if ((uint32_t)v26 == 0x1fffe) {
                __trap("bp");
            }
            v37 = (uint64_t)(uint32_t)v26 << 2;
            v38 = (*(uint32_u *)(v25->f0x28_64 + v37) & 0x1ffff) | (v26 & 0xffffffff00000000);
            v39 = atomic_cas64((uint64_t)&v25->f0x20_64, v26, v38);
            v40 = v26 == v39;
            if (v26 != v39) {
                v26 = v40 ? v26 : v39;
            } else {
                break;
            }
        }
        v41 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
        v42 = v25->f0x28_64 + v37;
        *(uint32_u *)v42 = *(uint32_u *)v42 | v25->f0x30_32;
        v43 = (void *)v25->f0x0_64;
        if (v43 == NULL) {
            __trap("bp");
        }
        v34 = ((struct class_146405e60 *)(((char *)(v43)) + v25->f0x8_32 * (uint32_t)v26));
        if (v25->f0x18_64 != 0) {
            sub_14004c030(v25, v34);
        }
        v35 = a1->f0xa98_32;
        v36 = v34;
    }
    ((struct class_146405e60 *)(v34))->ctor(v21, v23, v35);
    v44 = (struct s_14342ada0_1 *)a1->f0x9f0_64;
    if (v44 != NULL) {
        sub_14343bcc0(v36, v21, v44);
        sub_1413a0490(a1, 0);
    }
    sub_141885c60(v9->f0x9c_32, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 1936)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v36)), 0);
    a1->f0xac8_32 = 0;
    a1->f0xa2d_8 = a1->f0xa2d_8 & 0xfb;
    if (v18 != 0) {
        sub_14343a750(v9, 9999.0f);
    }
    v45 = (struct s_1403f91b0_0 *)sub_140d4a300(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v45 == NULL) {
        return;
    }
    sub_1403f91b0(v45);
    return;
}

void sub_143430530(struct class_146404bd0 *a1)
{
    struct s_143430530_32 *v1;
    uint128_t v2;
    uint64_t v3, v13, v15, v19, v20, v21, v23, v25, v29, v30, v31, v33, v34, v36, v38, v41, v42, v43,
        v45, v46, v51, v54, v55, v57, v59, v61, v65, v66, v69, v71;
    void *v4, *v11;
    uint32_t v5, v7, v8, v9, v10, v12, v27, v47, v49, v50, v53, v63, v73;
    struct s_143430530_34 *v6;
    int32_t v14, v16, v18, v22, v24, v28, v32, v35, v37, v40, v56, v60, v64;
    struct s_143430530_39 *v17;
    struct s_143430530_33 *v26;
    struct s_143430530_37 *v39;
    struct s_143430530_38 *v44;
    struct s_143430530_43 *v48;
    struct s_143430530_42 *v52;
    uint8_t v58;
    struct s_143430530_40 *v62;
    struct s_141112250_2 *v67;
    struct s_143430530_41 *v68;
    struct s_143430530_35 *v70;
    struct s_143430530_36 *v72;
    uint8_t local_238[60];
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_143430530_32 *)a1->f0x10_64;
    v2 = sub_1451e9e50(v1->f0xf8_16, 6.0f, 10.0f, 0xbdd07183);
    if (a1->f0x6e8_8 != 1) {
        v3 = __clobbered_r8;
        v4 = ((char *)((void *)a1)) + 212;
    } else {
        v5 = a1->f0x6f0_32;
        if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if (!((v5 ^ v8) > 0x1ffff)) {
                v9 = v6->f0x30_32;
                v10 = v8 & v9;
                if (v10 != v9) {
                    v3 = v10;
                    v4 = ((char *)((void *)a1)) + 212;
                } else {
                    v11 = (void *)v6->f0x0_64;
                    if (v11 == NULL) {
                        v3 = v10;
                        v4 = ((char *)((void *)a1)) + 212;
                    } else if (!(a1->f0xd4_f32 > as_f32((uint32_t)v2))) {
                        v3 = v10;
                        v4 = ((char *)((void *)a1)) + 212;
                    } else {
                        sub_141348cf0(((char *)(v11)) + v7 * v6->f0x8_32, local_1f8);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_1f8)) & 7) == 0) {
                            v3 = __clobbered_r8;
                            v4 = ((char *)((void *)a1)) + 212;
                        } else {
                            sub_14192a320(((struct class_1463ca1c0 *)(a1)));
                            v3 = __clobbered_r8;
                            v4 = ((char *)((void *)a1)) + 212;
                        }
                    }
                }
            } else {
                v3 = v8;
                v4 = ((char *)((void *)a1)) + 212;
            }
        } else {
            v3 = __clobbered_r8;
            v4 = ((char *)((void *)a1)) + 212;
        }
    }
    if ((a1->f0xa31_8 & 0x40) != 0) {
        v12 = (uint32_t)sub_14197a580(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if ((v12 & 0xfffffffe) != 2) {
            if (!(*(float_u *)v4 > 3.0f)) {
                v3 = __clobbered_r8;
            } else {
                a1->f0xa31_8 = a1->f0xa31_8 & 0xbf;
                v3 = __clobbered_r8;
            }
        } else {
            if (v12 != 2) {
                v13 = sub_143429a70(v1);
            } else {
                v13 = sub_143429a50(v1->f0x9c_32);
            }
            a1->f0xa98_32 = v13;
            a1->f0xa31_8 = a1->f0xa31_8 & 0xbf;
            v14 = a1->f0x68_32;
            if (__builtin_expect(!!(v14 < 1), 1)) {
                v3 = __clobbered_r8;
            } else {
                v15 = (int64_t)v14 + 1;
                v16 = 0;
                do {
                    v3 = *(uint64_u *)(((char *)((void *)a1)) + (v15 << 3) + 16);
                    if (v3 != 0) {
                        *(uint64_u *)(local_238 + ((int64_t)v16 << 3) + 64) = v3;
                        v16 = v16 + 1;
                    }
                    v15 = v15 - 1;
                } while (v15 > 1);
                if (v16 != 0) {
                    for (;;) {
                        v17 = ((struct class_146405e60 *)(*(ptr_u *)(local_238 + ((int64_t)v16 << 3) + 56)));
                        if ((v17->f0xd0_32 & 0x7ff) == 366) break;
                        v18 = v17->f0x68_32;
                        v16 = v16 - 1;
                        if (v18 < 1) goto continue_b80;
                        v19 = (int64_t)v18 + 1;
                        do {
                            v20 = *(uint64_u *)(((char *)((void *)v17)) + (v19 << 3) + 16);
                            if (v20 != 0) {
                                *(uint64_u *)(local_238 + ((int64_t)v16 << 3) + 64) = v20;
                                v16 = v16 + 1;
                            }
                            v19 = v19 - 1;
                        } while (v19 > 1);
                    continue_b80:
                        if (v16 == 0) {
                            v3 = 2047;
                            goto L_b4;
                        }
                    }
                    sub_14343ae30(v17, (uint32_t)v13, 0);
                    v3 = __clobbered_r8;
                }
            }
        }
    }
L_b4:
    v21 = a1->f0xa28_64;
    if (!((v21 >> 10) & 1)) {
        if ((a1->f0xa31_8 & 0x20) != 0) {
            if ((uint8_t)sub_1403e57c0(a1, __noarg, v3) == 0) {
                sub_144ecf9b0();
                return;
            }
            a1->f0xa31_8 = a1->f0xa31_8 & 0xdf;
            sub_144ecf9b0();
            return;
        }
        if ((a1->f0xca_8 & 1) != 0) {
            v21 = v21 | 0x400;
            a1->f0xa28_64 = v21;
        } else {
            v22 = a1->f0x68_32;
            if (v22 >= 1) {
                v23 = (int64_t)v22 + 1;
                v24 = 0;
                do {
                    v25 = *(uint64_u *)(((char *)((void *)a1)) + (v23 << 3) + 16);
                    if (v25 != 0) {
                        *(uint64_u *)(local_238 + ((int64_t)v24 << 3) + 64) = v25;
                        v24 = v24 + 1;
                    }
                    v23 = v23 - 1;
                } while (v23 > 1);
                for (;;) {
                    if (v24 == 0) break;
                    v26 = ((struct s_143430530_33 *)(*(ptr_u *)(local_238 + ((int64_t)v24 << 3) + 56)));
                    v27 = v26->f0xd0_32;
                    if (__builtin_expect(!!((v27 & 0x7ff) == 366), 0)) {
                        if (!((v21 >> 42) & 1)) {
                            v28 = (int32_t)(v27 << 7) >> 25;
                            if (__builtin_expect(!!(v28 >= 1 && v28 != 3), 1)) {
                                sub_14343af70(v1->f0x9c_32, 0x3a423fe8, 0);
                                a1->f0xa28_64 = a1->f0xa28_64 | 0x40000000000;
                            }
                        }
                        if ((uint8_t)sub_14343aff0(v26) != 0) {
                            if ((uint8_t)sub_14343b110(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                                a1->f0xa29_8 = a1->f0xa29_8 | 4;
                            }
                        }
                        if ((uint8_t)sub_14342e6f0(v1) != 0) {
                            a1->f0xa29_8 = a1->f0xa29_8 | 4;
                        }
                        v29 = sub_144e6ea40(v1->f0x9c_32);
                        if (v29 == 0) {
                            v30 = a1->f0xa28_64;
                        } else {
                            v31 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v29))))), 0x1e88fb8cc);
                            v30 = a1->f0xa28_64;
                            if ((uint8_t)v31 != 0) {
                                v21 = v30 | 0x1000000;
                                a1->f0xa28_64 = v21;
                                goto L_b36;
                            }
                        }
                        v21 = v30 & 0xfffffffffeffffff;
                        a1->f0xa28_64 = v21;
                        goto L_b36;
                    }
                    v32 = v26->f0x68_32;
                    v24 = v24 - 1;
                    if (v32 < 1) continue;
                    v33 = (int64_t)v32 + 1;
                    do {
                        v34 = *(uint64_u *)(((char *)((void *)v26)) + (v33 << 3) + 16);
                        if (v34 != 0) {
                            *(uint64_u *)(local_238 + ((int64_t)v24 << 3) + 64) = v34;
                            v24 = v24 + 1;
                        }
                        v33 = v33 - 1;
                    } while (v33 > 1);
                }
            }
        }
    }
L_b36:
    if ((v21 >> 22) & 1) {
        v35 = a1->f0x68_32;
        if (v35 >= 1) {
            v36 = (int64_t)v35 + 1;
            v37 = 0;
            do {
                v38 = *(uint64_u *)(((char *)((void *)a1)) + (v36 << 3) + 16);
                if (v38 != 0) {
                    *(uint64_u *)(local_238 + ((int64_t)v37 << 3) + 64) = v38;
                    v37 = v37 + 1;
                }
                v36 = v36 - 1;
            } while (v36 > 1);
            while (v37 != 0) {
                v39 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_238 + ((int64_t)v37 << 3) + 56)));
                if ((v39->f0xd0_32 & 0x7ff) == 133) goto L_b37;
                v40 = v39->f0x68_32;
                v37 = v37 - 1;
                if (v40 < 1) continue;
                v41 = (int64_t)v40 + 1;
                do {
                    v42 = *(uint64_u *)(((char *)((void *)v39)) + (v41 << 3) + 16);
                    if (v42 != 0) {
                        *(uint64_u *)(local_238 + ((int64_t)v37 << 3) + 64) = v42;
                        v37 = v37 + 1;
                    }
                    v41 = v41 - 1;
                } while (v41 > 1);
            }
        }
        a1->f0xa28_64 = v21 & 0xffffffffffbfffff;
        v43 = 44;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v43);
        sub_144ecf9b0();
        return;
    }
L_b37:
    if ((v21 >> 10) & 1) {
        v44 = (struct s_143430530_38 *)sub_144dd7540(v1->f0x9c_32);
        if (v44 != NULL && (v44->f0x10_8 & 0x20) != 0 && v44->f0x898_64 != 0) {
            v45 = 1;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v45);
            sub_144ecf9b0();
            return;
        }
        v46 = ((uint64_t)(sub_1419e69e0(((struct s_1419e69e0_0 *)(a1)), v1)));
        if (v46 != 0) {
            v47 = a1->f0x7f0_32;
            if (__builtin_expect(!!(v47 != 0x1ffff), 0)) {
                v48 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v49 = v47 & 0x1ffff;
                v50 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2));
                if ((~v50 & v48->f0x30_32) != 0) {
                    v51 = 0;
                } else if ((v50 & 0x7fe0000) != (v47 & 0xfffe0000)) {
                    v51 = 0;
                } else {
                    v51 = v49 * v48->f0x8_32 + v48->f0x0_64;
                }
            } else {
                v51 = 0;
            }
            if (v51 != v46) {
                v52 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v53 = (uint32_t)((v46 - v52->f0x0_64) / v52->f0x8_32) & 0x1ffff;
                a1->f0x7f0_32 = (*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2)) & 0xfffe0000) | v53;
            }
            v54 = 9;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v54);
            sub_144ecf9b0();
            return;
        }
        if ((uint8_t)sub_1403eabe0(((struct class_1463ca1c0 *)(a1)), v1) != 0) {
            v55 = 28;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v55);
            sub_144ecf9b0();
            return;
        }
        sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), 0x17bef, 0, 3000, 0, 0, 1);
        if (a1->f0xaa4_32 == 2) {
            v56 = a1->f0x68_32;
            if (v56 < 1) {
                v57 = 0;
                v58 = 0;
            } else {
                v59 = (int64_t)v56 + 1;
                v60 = 0;
                do {
                    v61 = *(uint64_u *)(((char *)((void *)a1)) + (v59 << 3) + 16);
                    if (v61 != 0) {
                        *(uint64_u *)(local_238 + ((int64_t)v60 << 3) + 64) = v61;
                        v60 = v60 + 1;
                    }
                    v59 = v59 - 1;
                } while (v59 > 1);
                if (v60 == 0) {
                    v57 = 0;
                    v58 = 0;
                } else {
                    for (;;) {
                        v62 = ((struct s_143430530_40 *)(*(ptr_u *)(local_238 + ((int64_t)v60 << 3) + 56)));
                        v63 = v62->f0xd0_32 & 0x7ff;
                        if (v63 == 366) break;
                        v64 = v62->f0x68_32;
                        v60 = v60 - 1;
                        if (v64 < 1) goto continue_b107;
                        v65 = (int64_t)v64 + 1;
                        do {
                            v66 = *(uint64_u *)(((char *)((void *)v62)) + (v65 << 3) + 16);
                            if (v66 != 0) {
                                *(uint64_u *)(local_238 + ((int64_t)v60 << 3) + 64) = v66;
                                v60 = v60 + 1;
                            }
                            v65 = v65 - 1;
                        } while (v65 > 1);
                    continue_b107:
                        if (__builtin_expect(!!(v60 == 0), 1)) {
                            v57 = 0;
                            v58 = 0;
                            goto L_b109;
                        }
                    }
                    v58 = (v62->f0x2f0_32 >> 14) & 1;
                    if ((uint8_t)sub_140d4a050(((struct class_1463ca1c0 *)(a1)), v1, v63) != 0) goto L_b38;
                    v67 = (struct s_141112250_2 *)sub_14041e240(a1->f0x328_32);
                    if (v67 == NULL) {
                        v57 = 0;
                    } else {
                        v68 = (struct s_143430530_41 *)sub_144ef6380(v1->f0x9c_32);
                        if (v68 == NULL) {
                            v57 = 0;
                        } else {
                            v57 = sub_141112250(v68->f0x8_64, ((struct class_1463b81e0 *)(v68->f0x40_64)), v67, 0);
                        }
                    }
                }
            }
        L_b109:
            if ((uint8_t)v57 == 0 && v58 == 0) {
                sub_1415b4280(((struct class_1463ca1c0 *)(a1)), ((struct s_1415b4280_1 *)(local_1f8)), 1, 0, 0);
                local_1fc = 0xbbe55019;
                sub_1415b43c0(((struct class_1463ca1c0 *)(a1)), &local_1fc, ((struct s_1408b1e60_1 *)(local_1f8)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
                if (*(uint16_u *)&local_1f8[226] != 0) {
                    v69 = *(uint64_u *)&local_1f8[216];
                    if (v69 != 0) {
                        sub_144d9c130(v69);
                    }
                }
            }
        }
    }
L_b38:
    v70 = (struct s_143430530_35 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v70 != NULL) {
        sub_1411ca610(a1, local_1f8);
        v71 = ((uint64_t)(sub_1419e6220(*(uint32_u *)local_1f8)));
        if (v71 != 0) {
            v72 = (struct s_143430530_36 *)sub_140a01db0(*(uint32_u *)v71);
            if (v72 == NULL) {
                v73 = 0;
            } else {
                v73 = v72->f0x4_32;
            }
            if ((uint8_t)sub_140ee5f40(((struct s_140050480_34 *)(v70->f0x2128_64)), v73) != 0) {
                sub_1431fd110(((struct s_140030170_0 *)(((char *)((void *)v70)) + 8144)), ((struct s_1401bd0b0_0 *)(&local_1fc)), v73);
                sub_140426f90(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1784)), &local_1fc);
                sub_144ea5460(((struct s_1401bd0b0_0 *)(&local_1fc)));
            }
            if ((uint8_t)sub_144ddb170(a1->f0x6f8_16) != 0) {
                sub_145297970(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1784)), 4);
            }
        }
    }
    a1->f0x2d8_32 = 0;
    sub_144ecf9b0();
    return;
}

void sub_143430cf0(struct class_146404bd0 *a1)
{
    float v1;
    uint32_t v2, v3, v8, v9;
    uint64_t v4, v5, v10, v12;
    struct s_143430cf0_33 *v6;
    bool v7;
    void *v11, *v14;
    struct s_143430cf0_32 *v13;
    uint32_t local_20;
    uint32_t local_1c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_1c = 0;
    local_20 = 0;
    sub_1404c8390(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_1c, &local_20);
    v1 = as_f32(local_20);
    sub_1420233b0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 304)), insert128(0x3e4ccccc, as_u32(f32_fma(f32_min_x86(f32_max_x86((v1 - as_f32(local_1c)) / v1, 0.0f), 1.0f), 0.19999999f, 0.6f)), 0, 32));
    v2 = a1->f0xaf8_32;
    v3 = v2 & 0x3fffff;
    if (v3 <= 7) {
        v4 = (uint64_t)v3 * 24;
        if (*(uint32_u *)(g_148761650 + v4) == v2) {
            v5 = v4 + (uint64_t)g_148761648;
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764d68)));
            *(uint128_u *)v5 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d68)));
        }
    }
    a1->f0xaf8_32 = 0;
    v6 = (struct s_143430cf0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v7 = v6 == NULL;
    if (!v7) {
        sub_140a00d80(((struct s_140030170_0 *)(((char *)((void *)v6)) + 8144)), 0);
    }
    if ((a1->f0xa2b_8 & 1) != 0) {
        v8 = *(uint32_u *)&g_14abbef40;
        a1->f0xb1c_32 = v8 + 500;
        if (((v8 > 0xfffffe0b) | v7) == 0) {
            v6->f0x170_32 = v6->f0x170_32 | 0x180;
        }
    }
    a1->f0xb24_32 = 0;
    sub_14343a720(a1->f0x39c_32, ((void *)(a1->f0x3a0_64)));
    a1->f0x2d8_32 = 0;
    sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1784)));
    a1->f0xa2d_8 = a1->f0xa2d_8 & 0xfb;
    if ((uint8_t)sub_143429a20(a1->f0xa98_32, 16) != 0) {
        sub_1403fe200(a1);
    }
    v9 = *(uint32_u *)&g_14abbef40;
    a1->f0xb30_32 = (uint32_t)sub_140e4d270(0x2710, 0x3a98) + v9;
    v10 = ((uint64_t)(sub_140d4a300(((struct s_1400016d0_33 *)(a1->f0x10_64)))));
    if (v10 != 0) {
        *(uint8_t *)(v10 + 1100) = 1;
        v11 = (void *)(v10 + 1060);
        *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfe;
    }
    v12 = sub_140d48a10(a1->f0x224_32, a1->f0x7b8_64);
    v13 = (struct s_143430cf0_32 *)a1->f0x10_64;
    if ((uint8_t)v12 != 0) {
        v14 = (void *)sub_144e591d0(v13->f0x9c_32);
        if (v14 != NULL) {
            sub_1403f1d70(v14, 0, 5000, 0);
            v13 = (struct s_143430cf0_32 *)a1->f0x10_64;
        }
    }
    sub_14343a750(v13, 0.0);
    a1->f0xb54_32 = v9;
    sub_144ecf9b0(); return;
}

void sub_143430ef0(struct class_146404bd0 *a1)
{
    struct s_14529f360_0 *v1;
    uint8_t local_408[144];
    uint8_t local_378[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_4(6, *(uint32_u *)&g_14a9504ec, 0);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_408)), ((struct class_14641c458 *)(local_378)));
        sub_141094af0(a1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->dtor();
    }
    sub_140408130(((struct class_1463ca1c0 *)(a1)));
    return;
}

void sub_143430f70(struct class_146404bd0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    float v2;
    uint32_t v3, v5;
    int32_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1403e61b0(((struct class_1463ca1c0 *)(a1)), __noarg, a3) != 0) {
        v1 = 44;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    if (a1->f0x998_8 != 1) {
        v2 = as_f32(a1->f0xd4_32);
        v1 = 1;
    } else {
        if (a1->f0x999_8 == 0) {
            v4 = *(uint32_u *)&g_14abbef40;
            v3 = a1->f0x990_32;
        } else {
            v5 = *(uint32_u *)&g_14abbef40;
            a1->f0x990_32 = v5;
            a1->f0x999_8 = 0;
            v3 = v5;
            v4 = v5;
        }
        if (__builtin_expect(!!((int32_t)(v3 + a1->f0x994_32) <= v4), 0)) {
            ((int32_t (*)(FD_ANYARGS))sub_140408130)(a1, 44);
            if (__builtin_expect(!!((uint8_t)sub_1418e26e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)), 0, a1->f0xd8_32) != 0), 0)) {
                v1 = 1;
                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v1);
                sub_144ecf9b0(); return;
            }
            v2 = as_f32(a1->f0xd4_32);
            v1 = 1;
        } else {
            v2 = as_f32(a1->f0xd4_32);
            v1 = 1;
        }
    }
    if (!(v2 > 4.0f)) {
        sub_144ecf9b0(); return;
    }
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_143431030(struct class_146404bd0 *a1)
{
    struct s_1403e6850_2 *v1;
    uint32_t local_18;
    uint8_t local_14[4];

    v1 = (struct s_1403e6850_2 *)a1->f0x10_64;
    local_18 = 0x17bef;
    sub_1403e6850(((struct class_1463ca1c0 *)(a1)), local_14, v1, &local_18);
    sub_1403ea3e0(((struct class_1463ca1c0 *)(a1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((uint64_t)(local_14)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 0, 3000, 0);
    return;
}

void sub_143431090(struct class_146404bd0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), 8, 0, 3000, 0, 0, 1);
    if (a1->f0xaa4_32 == 3) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1);
    }
    sub_144ecf9b0(); return;
}

void sub_1434310f0(struct class_146404bd0 *a1, uint64_t a2)
{
    struct s_1434310f0_32 *v1;
    void *v2;
    uint64_t v3, v10, v11, v12;
    uint32_t v4, v6, v7;
    struct s_1434310f0_33 *v5;
    struct s_1434310f0_34 *v8;
    struct s_1434310f0_35 *v9;
    uint8_t local_58[64];

    v1 = (struct s_1434310f0_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 1248;
    a1->f0x508_64 = (uint64_t)v1;
    if ((uint8_t)sub_140d48a00(v1->f0x9c_32) != 0) {
        v3 = (a2 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (uint32_t)sub_1403fbdf0(v1);
    }
    sub_14040c010(((struct s_140406bd0_0 *)(v2)), v3);
    v4 = a1->f0x510_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((v6 ^ v4) <= 0x1ffff && (v7 = v5->f0x30_32, (v6 & v7) == v7) && v5->f0x0_64 != 0 && (a1->f0x526_8 & 2) != 0) goto L_1434311a9;
    }
    if (a1->f0x500_64 == 0 || (a1->f0x527_8 & 0x10) == 0) {
        if ((a1->f0x526_8 & 1) == 0) {
            return;
        }
        if ((a1->f0x527_8 & 8) == 0) {
            return;
        }
    }
L_1434311a9:
    a1->f0xa2e_8 = a1->f0xa2e_8 | 0x80;
    v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14ab7f648));
    sub_140a87760(((struct s_1404f8150_0 *)(local_58)), a1->f0x524_16, 0, ((struct s_140090fb0_0 *)((v4 & 0x1ffff) * v8->f0x8_32 + v8->f0x0_64)));
    v9 = (struct s_1434310f0_35 *)sub_140a72a10(((struct s_1404f8150_0 *)(local_58)), 3.4028235e38f);
    if (v9 != NULL && (v9->f0xd0_32 & 0x7ff) == 114) {
        v10 = v9->f0x598_64;
        if (!((v10 >> 32) & 1)) {
            v9->f0x598_64 = v10 | 0x100000000;
        }
        v11 = (a1->f0x527_8 & 4) == 0 ? (uint64_t)a1 + 2408 : (uint64_t)&g_14a94ff78;
        if ((uint64_t)&v9->f0x56c_64 != v11) {
            v9->f0x56c_64 = *(uint64_u *)v11;
            v9->f0x574_64 = *(uint64_u *)(v11 + 8);
        }
        v9->f0x6c0_64 = (uint64_t)sub_1411edf10;
        if ((uint8_t)sub_1410edbd0(((struct class_1463ca1c0 *)(a1))) == 0) {
            v12 = v9->f0x598_64;
            if ((int32_t)v12 >= 0) {
                v9->f0x598_64 = v12 | 0x80000000;
            }
        }
    }
    if ((a1->f0x526_8 & 0x40) != 0) {
        a1->f0x9cc_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x9d0_32 = 250;
        a1->f0x9d4_8 = 1;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v9)), 0);
    return;
}

void sub_1434312f0(struct class_146404bd0 *a1)
{
    struct s_1434312f0_32 *v1;
    uint32_t v2, v4, v5, v7, v11, v18, v21, v23, v24, v26;
    struct s_1434312f0_33 *v3;
    uint64_t v6, v19, v20, v25, v27;
    void *v8;
    uint128_t v9, v12, v13, v14, v16, v17;
    struct s_1403e6060_0 *v10;
    float v15;
    struct s_1434312f0_36 *v22;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1434312f0_32 *)a1->f0x10_64;
    v2 = a1->f0x510_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((v2 ^ v4) <= 0x1ffff) {
            v5 = v3->f0x30_32;
            if ((v4 & v5) == v5 && v3->f0x0_64 != 0 && (a1->f0x526_8 & 2) != 0) goto L_b10;
        }
    }
    if (a1->f0x500_64 == 0 || (a1->f0x527_8 & 0x10) == 0) {
        if (__builtin_expect(!!((a1->f0x526_8 & 1) == 0), 0)) {
            v6 = 1;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v6);
            sub_144ecf9b0(); return;
        }
        if ((a1->f0x527_8 & 8) == 0) {
            v6 = 1;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v6);
            sub_144ecf9b0(); return;
        }
    }
L_b10:
    v7 = v1->f0x9c_32;
    if ((*(uint8_t *)(sub_144fa1860(v7) + 3686) & 0x10) != 0) {
        sub_1404071a0(a1, v1);
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1);
        a1->f0xa29_8 = a1->f0xa29_8 | 0x40;
        sub_144ecf9b0(); return;
    }
    v8 = ((char *)((void *)a1)) + 1248;
    v9 = *(uint128_t *)v8;
    v10 = (struct s_1403e6060_0 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v7) + 1632))), 238);
    if (v10 != NULL) {
        if ((uint8_t)sub_1403e6060(v10) != 0) {
            sub_1413a0310(((struct s_140406bd0_0 *)(v8)), v1, 1);
            if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
                v11 = v1->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v11, v11 >> 16) != 0) {
                    v6 = (uint32_t)sub_143439b60(a1->f0xd0_32, 0);
                    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v6);
                    sub_144ecf9b0(); return;
                }
            }
            sub_1404071a0(a1, v1);
            v6 = 1;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v6);
            sub_144ecf9b0(); return;
        }
    }
    sub_1403e5020(a1);
    if ((uint8_t)sub_143439b80(a1) != 0) {
        sub_144ecf9b0(); return;
    }
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v12 = v_fsub32x4(local_48, v9);
    v13 = v_fmul32x4(v12, v12);
    if ((a1->f0x526_8 & 0x20) != 0) {
        v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 0, 0, 0, 0));
    } else {
        v16 = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    }
    if (__builtin_expect(!!(!(0.09f > v15)), 0)) {
        sub_1413a0310(((struct s_140406bd0_0 *)(v8)), v1, 1);
        if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
            v18 = v1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v18, v18 >> 16) != 0) {
                v19 = a1->f0xd0_32;
                v20 = 0;
                goto L_b27;
            }
        }
        v21 = a1->f0x510_32;
        if (v21 != 0x1ffff) {
            v22 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v23 = v21 & 0x1ffff;
            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
            if ((v21 ^ v24) > 0x1ffff) {
                v25 = 0;
            } else {
                v26 = v22->f0x30_32;
                if (!((v24 & v26) != v26)) {
                    v25 = v23 * v22->f0x8_32 + v22->f0x0_64;
                } else {
                    v25 = 0;
                }
            }
        } else {
            v25 = 0;
        }
        a1->f0x128_64 = v25;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 18);
        goto L_1434315a3;
    }
    v19 = a1->f0xd0_32;
    v20 = ((uint64_t)&local_48 & 0xffffffffffffff00) | 1;
L_b27:
    v27 = sub_143439b60(v19, v20);
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), (uint32_t)v27);
    a1->f0xca_8 = a1->f0xca_8 | 2;
L_1434315a3:
    if ((uint8_t)sub_1403e5d20(a1) == 0) {
        sub_144ecf9b0(); return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    sub_144ecf9b0(); return;
}

void sub_1434315c0(struct class_146404bd0 *a1)
{
    sub_140408130(((struct class_1463ca1c0 *)(a1)));
    sub_14040a6b0(a1, 1);
    sub_140408150(a1); return;
}

void sub_1434315f0(struct class_146404bd0 *a1)
{
    uint64_t v1;
    struct s_1434315f0_35 *v2;
    uint32_t v3, v4, v5, v6, v7;
    uint8_t v8, v9;
    uint128_t local_18;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_143439b80(a1) != 0) {
        sub_144ecf9b0(); return;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 1;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 1248);
    if (__builtin_expect(!!((uint8_t)sub_140f30160(&local_18) != 0), 1)) {
        v1 = 1;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142023e70(((struct class_1463ca1c0 *)(a1)), *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    v2 = (struct s_1434315f0_35 *)sub_1403e61b0(((struct class_1463ca1c0 *)(a1)), __noarg, __noarg);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v1 = 44;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    if (a1->f0x998_8 == 1) {
        if (a1->f0x999_8 == 0) {
            v3 = a1->f0x990_32;
            v2 = (struct s_1434315f0_35 *)(uint64_t)*(uint32_u *)&g_14abbef40;
        } else {
            v4 = *(uint32_u *)&g_14abbef40;
            a1->f0x990_32 = v4;
            a1->f0x999_8 = 0;
            v3 = v4;
            v2 = (struct s_1434315f0_35 *)(uint64_t)v4;
        }
        if ((int32_t)(v3 + a1->f0x994_32) <= (int32_t)(uint64_t)v2) {
            sub_140408130(((struct class_1463ca1c0 *)(a1)));
            v2 = (struct s_1434315f0_35 *)sub_1418e26e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)), 0, 0.0);
            if ((uint8_t)(uint64_t)v2 != 0) {
                v1 = 1;
                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v1);
                sub_144ecf9b0(); return;
            }
        }
    }
    v5 = a1->f0x510_32;
    if (__builtin_expect(!!(v5 != 0x1ffff), 1)) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
        if ((v5 ^ v6) <= 0x1ffff) {
            v7 = v2->f0x30_32;
            if ((v6 & v7) == v7 && v2->f0x0_64 != 0) {
                v8 = a1->f0x526_8;
                v2 = (struct s_1434315f0_35 *)(((uint64_t)v2 & 0xffffffffffffff00) | v8);
                if ((v8 & 2) != 0) goto L_b27;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x500_64 == 0 || (a1->f0x527_8 & 0x10) == 0), 1)) {
        v9 = a1->f0x526_8;
        v2 = (struct s_1434315f0_35 *)(((uint64_t)v2 & 0xffffffffffffff00) | v9);
        if ((v9 & 1) == 0) {
            a1->f0xa29_8 = a1->f0xa29_8 | 4;
            goto L_143431798;
        }
        if ((a1->f0x527_8 & 8) == 0) {
            a1->f0xa29_8 = a1->f0xa29_8 | 4;
            goto L_143431798;
        }
    } else {
        v2 = (struct s_1434315f0_35 *)(((uint64_t)v2 & 0xffffffffffffff00) | a1->f0x526_8);
    }
L_b27:
    if ((int8_t)(uint64_t)v2 > -1 || !(a1->f0x64c_f32 > 0.0f)) {
        if (__builtin_expect(!!((a1->f0xa29_8 & 4) == 0), 1)) {
            sub_144ecf9b0(); return;
        }
    } else {
        a1->f0xa29_8 = a1->f0xa29_8 | 4;
    }
L_143431798:
    sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), 0x17bef, 0, 3000, 0, 0, 1);
    sub_144ecf9b0(); return;
}

void sub_1434317d0(struct class_146404bd0 *a1)
{
    uint32_t v1, v3, v4, v6, v7;
    struct s_1434317d0_32 *v2;
    uint64_t v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x510_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = 0;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = 0;
            } else {
                v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
            }
        }
    } else {
        v5 = 0;
    }
    a1->f0x128_64 = v5;
    sub_14040a6b0(a1, 0);
    v7 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v7 <= 42) {
        if (((uint64_t)0x40000a80000 >> ((uint64_t)v7 & 0x3f)) & 1) {
            sub_144ecf9b0(); return;
        }
    }
    sub_1404071a0(a1, ((void *)(a1->f0x10_64)));
    sub_144ecf9b0(); return;
}

void sub_143431880(struct class_146404bd0 *a1)
{
    struct s_143431880_32 *v1;
    struct s_143431880_33 *v2;
    struct s_14529f360_0 *v3;
    struct s_143431880_35 *v4;
    float v5, v6, v10, v11, v25, v26, v32, v33;
    bool v7;
    uint32_t v8, v9, v12, v13;
    uint64_t v14, v15, v17, v19, v20, v24, v34, v37, v38;
    uint128_t v16, v18, v27, v28, v29, v30, v31;
    struct s_1406b8d70_0 *v21;
    uint8_t v22;
    struct s_143431880_38 *v23;
    uint16_t v35;
    void *v36, *v39;
    struct s_1450cb0e0_0 *v40;
    struct s_1450cb0e0_0 *v41;
    struct s_1450cb0e0_0 *v42;
    uint128_t local_a18;
    uint128_t local_a08;
    uint8_t local_9f8[21];
    uint8_t local_9e0[85];
    uint64_t local_988;
    uint8_t local_928[16];
    uint8_t local_798[20];
    uint8_t local_778[237];
    uint64_t local_5d8;
    uint8_t local_5d0[61];
    uint8_t local_590[136];
    uint8_t local_4f8[109];
    uint8_t local_488[144];
    uint128_t local_3f8;

    sub_143439a30(a1);
    v1 = (struct s_143431880_32 *)a1->f0xa18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143431880_33 *)a1->f0x10_64;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    local_a08 = *(uint128_t *)v1;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_988))->ctor(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 2408)), &local_a08);
    v4 = ((struct s_14040bfb0_1 *)(*(ptr_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 216)));
    if (v4 != NULL) {
        v5 = v4->f0x0_f32;
        v6 = *(float_u *)local_928;
        v7 = f32_unordered(v5, v6);
        if (!f32_lessgreater(v5, v6) && !v7) {
            v8 = v4->f0xc_32;
            if (v8 == *(uint32_u *)&local_928[12]) {
                v9 = v4->f0x8_32;
                if (v9 == *(uint32_u *)&local_928[8]) {
                    if ((void *)local_928 == v4) goto L_b14;
                    v10 = v4->f0x4_f32;
                    v11 = *(float_u *)&local_928[4];
                    if (f32_lessgreater(v10, v11)) {
                        v12 = v8;
                        v13 = v9;
                        goto L_b13;
                    }
                    if (!f32_unordered(v10, v11)) goto L_b14;
                    v12 = v8;
                    v13 = v9;
                    goto L_b13;
                }
            }
        }
        if ((void *)local_928 == v4) goto L_b14;
        v10 = v4->f0x4_f32;
        v12 = v4->f0xc_32;
        v13 = v4->f0x8_32;
    L_b13:
        *(float_u *)local_928 = v5;
        *(float_u *)&local_928[4] = v10;
        *(uint32_u *)&local_928[12] = v12;
        *(uint32_u *)&local_928[8] = v13;
    }
L_b14:
    *(float_u *)&local_778[228] = *(float_u *)(v2->f0x20_64 + 44) + 2.5f;
    *(uint8_t *)&local_778[236] = 0;
    *(uint32_u *)&local_5d0[32] = (*(uint32_u *)&local_5d0[32] & 0xff7ffefd) | 0x800002;
    *(uint8_t *)&local_590[109] = 127;
    *(uint8_t *)&local_5d0[29] = *(uint8_t *)&local_5d0[29] | 4;
    sub_145071840(((struct s_1400ff690_0 *)(local_4f8)));
    *(uint64_u *)&local_4f8[80] = 0x3f00000000000000;
    *(uint64_u *)&local_4f8[88] = 0;
    *(uint32_u *)&local_4f8[72] = 0x40400000;
    *(uint8_t *)&local_4f8[96] = 0;
    sub_145118560(((struct s_1401013c0_1 *)(local_4f8)));
    *(uint64_u *)&local_4f8[64] = 0x3f33333341700000;
    *(uint64_u *)&local_4f8[72] = 0x3f80000040400000;
    *(uint16_u *)&local_4f8[96] = 256;
    *(uint8_t *)&local_4f8[98] = 0;
    *(uint8_t *)&local_4f8[108] = 1;
    *(uint64_u *)&local_4f8[100] = 0x3f33333300000000;
    sub_140401d60(a1, ((struct s_140401d60_1 *)(local_4f8)), 0);
    sub_145072400(((struct s_1400ff690_0 *)(local_9f8)), ((struct s_1404e9720_34 *)(local_4f8)));
    v14 = *(uint64_u *)&local_4f8[96];
    v15 = *(uint64_u *)&local_4f8[101];
    v16 = *(uint128_t *)&local_4f8[80];
    *(uint128_t *)&local_9e0[40] = *(uint128_t *)&local_4f8[64];
    *(uint128_t *)&local_9e0[56] = *(uint128_t *)&local_4f8[80];
    *(uint64_u *)&local_9e0[72] = v14;
    *(uint64_u *)&local_9e0[77] = v15;
    v17 = *(uint64_u *)&local_9f8[13];
    *(uint128_t *)&local_5d0[40] = *(uint128_t *)local_9f8;
    *(uint64_u *)&local_5d0[53] = v17;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_590)), ((struct s_1400028d0_0 *)(local_9e0)));
    v18 = *(uint128_t *)&local_4f8[64];
    *(uint64_u *)&local_590[24] = *(uint64_u *)&local_9e0[24];
    v20 = *(uint64_u *)&local_4f8[96];
    v19 = *(uint64_u *)&local_4f8[101];
    *(uint128_t *)&local_590[40] = v18;
    *(uint128_t *)&local_590[56] = v16;
    *(uint64_u *)&local_590[77] = v19;
    *(uint64_u *)&local_590[72] = v20;
    *(uint32_u *)&local_590[132] = 100;
    *(uint32_u *)&local_5d0[32] = (*(uint32_u *)&local_5d0[32] & 0xeff7ffff) | 0x10000000;
    if ((*(uint8_t *)(a1->f0xa18_64 + 32) & 1) == 0) {
        v21 = (struct s_1406b8d70_0 *)sub_144fab120(v2->f0x9c_32);
        if (v21 == NULL) {
            v22 = 1;
        } else {
            v22 = *(uint8_t *)(((char *)(sub_1406b8d70(v21))) + 54) ^ 1;
        }
        v23 = (struct s_143431880_38 *)sub_140d48a30(a1->f0x224_32);
        v24 = ((uint64_t)(((struct class_1466315c0 *)((struct class_1466315c0 *)a1))->vf27()));
        if (v22 != 0) {
            v25 = v23->f0x1c_f32;
            v26 = f32_fma(v23->f0x20_f32 - v25, *(float_u *)v24, v25);
            if (180.0f > v26) {
                v27 = *(uint128_t *)a1->f0xa18_64;
                v28 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 848), v27);
                v29 = v_shuffle32x4(v28, v28, 1, 1, 3, 3);
                v30 = atan2f(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v29);
                if (v26 > 0.0f) {
                    local_a18 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_144dc3790(&local_a18, &local_3f8);
                    v31 = v_fsub32x4(v27, local_3f8);
                    v32 = f32_fma(as_f32((uint32_t)v31), as_f32((uint32_t)v29), -(as_f32((uint32_t)v28) * as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3))));
                    v33 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v32) & 0x3f800000)), v26 * 0.017453292f, as_f32((uint32_t)v30));
                    v30 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v33 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33 + 3.1415927f), (uint128_t)as_u32(v33), (uint128_t)as_u32(v33 + 6.2831855f)), (uint128_t)as_u32(v33 + -6.2831855f));
                }
                *(uint32_u *)&local_798[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_778)));
                *(uint8_t *)&local_778[112] = 0;
                v34 = *(uint64_u *)&g_14a955128;
                *(uint64_u *)&local_778[136] = v34;
                *(uint64_u *)&local_778[120] = 0;
                *(uint32_u *)&local_778[160] = 0xbf800000;
                *(uint32_u *)&local_778[152] = 0;
                *(uint8_t *)&local_778[176] = 0;
                *(uint8_t *)&local_778[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_798)), 1);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_798)), v30);
            }
        }
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_3f8))->ctor(((struct s_1403f7a80_1 *)(&local_988)));
    sub_140f20540(v3, ((struct class_1461bf888 *)(local_488)), ((struct class_14641c458 *)(&local_3f8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 992)), ((struct class_1461bf888 *)(local_488)));
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_3f8))->dtor();
    local_988 = (uint64_t)&g_1466e1680;
    v35 = *(uint16_u *)&local_5d0[18];
    if (v35 != 0) {
        v36 = *(ptr_u *)&local_5d0[8];
        v37 = (uint32_t)v35 << 3;
        v38 = 0;
        do {
            v39 = ((char *)(v36)) + v38;
            v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)v39));
            if (v40 != NULL) {
                sub_1450cb0e0(v40, v39);
            }
            v38 = v38 + 8;
            *(uint64_u *)v39 = 0;
        } while (v37 != v38);
        if (v36 != NULL) {
            sub_144d9c130(((uint64_t)(v36)));
        }
    }
    v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_5d0));
    if (v41 != NULL) {
        sub_1450cb0e0(v41, local_5d0);
    }
    *(uint64_u *)local_5d0 = 0;
    v42 = (struct s_1450cb0e0_0 *)local_5d8;
    if (v42 != NULL) {
        sub_1450cb0e0(v42, &local_5d8);
    }
    return;
}

void sub_143431e10(struct class_146404bd0 *a1)
{
    struct s_143431e10_33 *v1;
    uint32_t v2, v3, v10;
    uint16_t v4;
    struct s_143431e10_37 *v5, *v7;
    uint64_t v6, v9, v12, v16, v20, v22;
    int64_t v8;
    struct s_14529f360_0 *v11;
    void *v13;
    float v14;
    struct s_143439930_0 *v15;
    uint128_t v17, v18, v19;
    struct s_1406b8d70_0 *v21;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143431e10_33 *)a1->f0x10_64;
    sub_143439600(a1);
    if ((*(uint8_t *)(sub_140d48a30(a1->f0x224_32) + 96) & 0x40) != 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = v2 - (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772));
        if (a1->f0x618_32 >= v3) {
            v4 = a1->f0x600_16;
            if (v4 != 0) {
                v5 = (struct s_143431e10_37 *)a1->f0x5f8_64;
                v6 = v4;
                v7 = v5;
                v8 = v4;
                do {
                    v6 = v6 >> 1;
                    v9 = v6 * 208;
                    if (*(int32_u *)(((char *)((void *)v7)) + v9) <= 225) {
                        v6 = ~v6 + v8;
                        v7 = ((struct s_1403eb560_42 *)(((char *)((void *)v7)) + 208 + v9));
                    }
                    v8 = v6;
                } while (v8 > 0);
                if ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v4 * 208 && v7->f0x0_32 == 226) {
                    v10 = v7->f0x18_32;
                    if (((v10 < v3) | (v10 == 0)) == 0) {
                        a1->f0xabc_32 = v2 + 0x4e20;
                        a1->f0xa29_8 = a1->f0xa29_8 | 0x44;
                    }
                }
            }
        }
    }
    v11 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    v12 = a1->f0xa28_64;
    if (!((v12 >> 10) & 1)) {
        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_38, &local_58);
        v13 = (void *)a1->f0xa18_64;
        if (v13 == NULL) {
            v14 = as_f32(a1->f0xd4_32);
        } else {
            local_48 = *(uint128_t *)v13;
            v15 = (struct s_143439930_0 *)a1->f0xa20_64;
            v16 = sub_143439930(v15, &local_48, 5.0f);
            v14 = as_f32(a1->f0xd4_32);
            if ((uint8_t)v16 == 0) goto L_b20;
        }
        if (!(v14 > 20.0f)) {
        L_b20:
            v17 = v_fsub32x4(local_58, *(uint128_u *)(((char *)((void *)a1)) + 848));
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), u128(0x4010000040100000, 0x4010000040100000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && !(v14 > 20.0f)) goto L_b22;
            v20 = 1024;
        } else {
            v20 = 0x4400;
        }
        v12 = v12 | v20;
        a1->f0xa28_64 = v12;
    }
L_b22:
    if (v11 != NULL) {
        if ((uint8_t)sub_1407fb410(v11, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 992))) != 0) {
            v21 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
            if (v21 != NULL) {
                if (*(uint8_t *)(((char *)(sub_1406b8d70(v21))) + 54) == 1) {
                    v22 = 44;
                    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v22); return;
                }
            }
            v22 = 25;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v22); return;
        }
    }
    if ((v12 >> 10) & 1) {
        sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), 514, 0, 3000, 0, 0, 1);
        if (a1->f0xaa4_32 == 2) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
        }
    }
    return;
}

void sub_143432090(struct s_143439a10_0 *a1, struct s_1418fd380_0 *a2)
{
    sub_143439a10(a1, a2); return;
}

void sub_1434320a0(struct class_146404bd0 *a1)
{
    struct s_1434320a0_32 *v1;
    struct s_14529f360_0 *v2;
    struct s_1434320a0_33 *v3;
    struct s_1434320a0_34 *v4;
    uint64_t v5, v20, v22;
    float v6, v7, v17, v18;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v19;
    void *v21;
    uint32_t local_5ec;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint8_t local_5c8[132];
    uint8_t local_538[20];
    uint8_t local_518[164];
    uint8_t local_468[144];
    uint8_t local_3d8[864];

    v1 = (struct s_1434320a0_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1434320a0_33 *)a1->f0xa18_64;
    if (v3 != NULL && (v3->f0x20_8 & 1) != 0) {
        return;
    }
    v4 = (struct s_1434320a0_34 *)sub_140d48a30(a1->f0x224_32);
    v5 = ((uint64_t)(((struct class_1466315c0 *)((struct class_1466315c0 *)a1))->vf27()));
    v6 = v4->f0x1c_f32;
    v7 = f32_fma(v4->f0x20_f32 - v6, *(float_u *)v5, v6);
    if (!(180.0f > v7)) {
        return;
    }
    if (!(v7 >= 0.0f)) {
        return;
    }
    local_5e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_5e8, &local_5d8);
    v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 848), local_5d8);
    v9 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v10 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v9);
    v16 = atan2f(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v10);
    *(ptr_u *)local_538 = (void *)&g_1466e16e8;
    v17 = f32_fma(as_f32((uint32_t)v15), as_f32((uint32_t)v10), -(as_f32((uint32_t)v8) * as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3))));
    v18 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v17) & 0x3f800000)), v7 * 0.017453292f, as_f32((uint32_t)v16));
    v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18 + 3.1415927f), (uint128_t)as_u32(v18), (uint128_t)as_u32(v18 + 6.2831855f)), (uint128_t)as_u32(v18 + -6.2831855f));
    sub_14087ac50(((struct class_1464029b0 *)(local_518)));
    *(ptr_u *)local_538 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_538[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_518)));
    v20 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_518[112] = 0;
    *(uint64_u *)&local_518[136] = v20;
    *(uint64_u *)&local_518[120] = 0;
    *(uint32_u *)&local_518[160] = 0xbf800000;
    *(uint32_u *)&local_518[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_538)), 0);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_538)), v19);
    sub_14087ac80(((struct class_1466e16d8 *)(local_538)), 0);
    sub_14125bcc0(((struct class_1466e16d8 *)(local_538)), 10.0f);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3d8))->ctor_8(((struct s_140003340_34 *)(local_538)), 0);
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_468)), ((struct class_14641c458 *)(local_3d8)));
    if (sub_140c5ad30(v1->f0x9c_32, a1->f0x7a0_32) == 0) {
        v21 = ((char *)((void *)a1)) + 1936;
        local_5ec = 0x2d463abe;
        sub_140afa170(((struct s_140afa170_0 *)(local_5c8)), &local_5ec, 7, ((struct s_14048a690_39 *)(((char *)((void *)a1)) + 768)), 0);
        sub_1411ca5b0(v1->f0x9c_32, ((struct s_140003340_34 *)(v21)), ((struct s_14007cb10_16 *)(local_5c8)));
        if (*(uint16_u *)&local_5c8[130] != 0) {
            v22 = *(uint64_u *)&local_5c8[120];
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
        }
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3d8))->dtor();
    return;
}

void sub_1434323f0(struct class_146404bd0 *a1)
{
    uint32_t v1, v2, v9;
    uint16_t v3;
    struct s_1434323f0_36 *v4, *v6;
    uint64_t v5, v8, v12, v18;
    int64_t v7;
    struct s_1434323f0_37 *v10;
    struct s_1416eca60_0 *v11;
    struct s_143439930_0 *v13;
    uint128_t v14, v15, v16, v17;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((*(uint8_t *)(sub_140d48a30(a1->f0x224_32) + 96) & 0x40) != 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = v1 - (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772));
        if (a1->f0x618_32 >= v2) {
            v3 = a1->f0x600_16;
            if (v3 != 0) {
                v4 = (struct s_1434323f0_36 *)a1->f0x5f8_64;
                v5 = v3;
                v6 = v4;
                v7 = v3;
                do {
                    v5 = v5 >> 1;
                    v8 = v5 * 208;
                    if (*(int32_u *)(((char *)((void *)v6)) + v8) <= 225) {
                        v5 = ~v5 + v7;
                        v6 = ((struct s_1403eb560_42 *)(((char *)((void *)v6)) + 208 + v8));
                    }
                    v7 = v5;
                } while (v7 > 0);
                if ((uint64_t)v6 != (uint64_t)v4 + (uint64_t)v3 * 208 && v6->f0x0_32 == 226) {
                    v9 = v6->f0x18_32;
                    if (((v9 < v2) | (v9 == 0)) == 0) {
                        a1->f0xabc_32 = v1 + 0x4e20;
                        a1->f0xa29_8 = a1->f0xa29_8 | 0x44;
                    }
                }
            }
        }
    }
    v10 = (struct s_1434323f0_37 *)a1->f0x10_64;
    v11 = (struct s_1416eca60_0 *)sub_14073f790(((struct s_140001140_16 *)(*(uint64_u *)(((char *)(sub_144fab120(v10->f0x9c_32))) + 352))));
    if (v11 == NULL) {
        if (a1->f0xd4_f32 > 7.0f) {
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 44);
            sub_144ecf9b0(); return;
        }
    } else if ((uint8_t)sub_1416eca60(v11, 7.0f) == 0) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 44);
        sub_144ecf9b0(); return;
    }
    sub_143439600(a1);
    v12 = a1->f0xa28_64;
    if (!((v12 >> 10) & 1)) {
        local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_68, &local_48);
        v13 = (struct s_143439930_0 *)a1->f0xa20_64;
        local_78 = local_48;
        if ((uint8_t)sub_143439930(v13, &local_78, 10.0f) == 0) {
            v14 = *(uint128_t *)(((char *)((void *)a1)) + 848);
            local_88 = *(uint128_t *)(((char *)((void *)v10)) + 112);
            sub_144dc3790(&local_88, &local_58);
            v15 = v_fsub32x4(local_58, v14);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), u128(0x4180000041800000, 0x4180000041800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v18 = 1024;
            } else {
                if (!(a1->f0xd4_f32 > 20.0f)) {
                    sub_144ecf9b0(); return;
                }
                v18 = 1024;
            }
        } else {
            v18 = 0x4400;
        }
        a1->f0xa28_64 = v12 | v18;
    }
    sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), 514, 0, 3000, 0, 0, 1);
    sub_144ecf9b0(); return;
}

void sub_143432680(struct class_146404bd0 *a1)
{
    sub_1403e8780(a1);
    a1->f0xa6c_32 = 0;
    a1->f0xae0_64 = 0;
    return;
}

void sub_1434326b0(struct class_146404bd0 *a1)
{
    struct s_14529f360_0 *v1;
    uint64_t v2;
    struct s_1434326b0_33 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 992))) != 0) {
            a1->f0xa29_8 = a1->f0xa29_8 | 0x40;
            v2 = 1;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
    }
    sub_1403e8780(a1);
    if (a1->f0x6ea_8 == 1) {
        v2 = 27;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_1434326b0_33 *)a1->f0x10_64;
    if ((uint8_t)sub_1403e5700(a1, v3, __noarg) != 0) {
        v2 = 44;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_140d4a050(((struct class_1463ca1c0 *)(a1)), v3, __noarg) != 0) {
        sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), 0x17bef, 0, 3000, 0, 0, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_1403e77b0(((struct class_1463ca1c0 *)(a1)), f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772)), 0) != 0) {
        sub_144ecf9b0(); return;
    }
    sub_1403e5ab0(((struct class_1463ca1c0 *)(a1)));
    sub_144ecf9b0(); return;
}

void sub_1434327d0(struct class_146404bd0 *a1)
{
    a1->f0x2ec_8 = a1->f0x2ec_8 & 0xfe;
    return;
}

void sub_1434327e0(struct class_146404bd0 *a1)
{
    struct s_14529f360_0 *v1;
    uint32_t v2, v4, v5, v6, v12, v14, v15;
    struct s_1434327e0_34 *v3;
    uint64_t v7;
    v256_t v8, v17;
    struct s_14546b690_1 *v9;
    uint128_t v10, v19;
    struct s_1450cb0e0_0 *v11;
    struct s_1434327e0_33 *v13;
    void *v16;
    struct s_14546b690_1 *v18;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    uint8_t local_488[88];
    uint8_t local_430[24];
    uint8_t local_418[144];
    uint8_t local_388[88];
    uint8_t local_330[24];

    if (__builtin_expect(!!(a1->f0x6ea_8 != 1), 1)) {
        return;
    }
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_1403e8780(a1);
        return;
    }
    ((struct class_1466dfb20 *)((struct class_1466dfb20 *)local_488))->ctor_2();
    v2 = a1->f0x6f0_32;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_1499fcb70));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) <= 0x1ffff) {
            v6 = v3->f0x30_32;
            if ((v5 & v6) == v6) {
                v7 = v3->f0x0_64;
                if (v7 != 0) {
                    ((struct class_1466dfb20 *)((struct class_1466dfb20 *)local_388))->ctor_3(((void *)(v7 + v4 * v3->f0x8_32)));
                    v8 = *(v256_u *)&local_388[48];
                    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_330));
                    *(uint64_u *)&local_488[80] = *(uint64_u *)&local_388[80];
                    *(v256_u *)&local_488[48] = v8;
                    sub_14546b690(local_430, v9);
                    v10 = *(uint128_t *)&local_330[8];
                    *(ptr_u *)local_388 = (void *)&g_1466dfb20;
                    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_330));
                    *(uint128_t *)&local_430[8] = v10;
                    if (v11 == NULL) goto L_b12;
                    sub_1450cb0e0(v11, local_330);
                    goto L_b12;
                }
            }
        }
    }
    v12 = a1->f0x6f4_32;
    if (v12 != 0x1ffff) {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) == 0) {
            if ((v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                v16 = (void *)v13->f0x0_64;
                if (v16 != NULL) {
                    ((struct class_1466dfb20 *)((struct class_1466dfb20 *)local_388))->ctor(((struct s_1400016d0_33 *)(((char *)(v16)) + v14 * v13->f0x8_32)));
                    v17 = *(v256_u *)&local_388[48];
                    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_330));
                    *(uint64_u *)&local_488[80] = *(uint64_u *)&local_388[80];
                    *(v256_u *)&local_488[48] = v17;
                    sub_14546b690(local_430, v18);
                    v19 = *(uint128_t *)&local_330[8];
                    *(ptr_u *)local_388 = (void *)&g_1466dfb20;
                    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_330));
                    *(uint128_t *)&local_430[8] = v19;
                    if (v20 != NULL) {
                        sub_1450cb0e0(v20, local_330);
                    }
                }
            }
        }
    }
    *(uint32_u *)&local_488[68] = 0x40800000;
L_b12:
    *(uint8_t *)&local_488[65] = 1;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
    sub_1456ea450(((struct class_14641c458 *)(local_388)), 10, ((struct s_1434f0fc0_1 *)(local_488)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 992)), ((struct class_1461bf888 *)(local_418)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    *(ptr_u *)local_488 = (void *)&g_1466dfb20;
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_430));
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        sub_1450cb0e0(v21, local_430);
    }
    sub_1403e8780(a1);
    return;
}

void sub_143432a40(struct class_146404bd0 *a1, void *a2, uint64_t a3)
{
    struct s_143432a40_33 *v1;
    struct s_14529f360_0 *v2;
    uint64_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_143432a40_33 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 992))) != 0) {
            v3 = 26;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
        a3 = __clobbered_r8;
    }
    if ((uint8_t)sub_1403e5700(a1, v1, a3) != 0) {
        v3 = 44;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v3);
        sub_144ecf9b0(); return;
    }
    sub_1403e8780(a1);
    if ((uint8_t)sub_140d4a050(((struct class_1463ca1c0 *)(a1)), v1, __noarg) != 0) {
        sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), 0x17bef, 0, 3000, 0, 0, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_1403e77b0(((struct class_1463ca1c0 *)(a1)), f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772)), 0) != 0) {
        sub_144ecf9b0(); return;
    }
    sub_1403e5ab0(((struct class_1463ca1c0 *)(a1)));
    sub_144ecf9b0(); return;
}

void sub_143432b40(struct class_146404bd0 *a1)
{
    struct s_143432b40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            ((struct class_1465379f0 *)((struct class_1465379f0 *)v10))->ctor(1, 1);
            a1->f0xb73_8 = a1->f0xb73_8 & 0xfe;
            sub_143438590(a1);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143432c00(struct class_146404bd0 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xb73_8 & 1) == 0) {
        sub_143438590(a1);
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        if ((uint8_t)sub_143438760(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x7b8_64) == 0) {
            if ((uint8_t)sub_1434387c0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
                if ((uint8_t)sub_1411ccac0(((struct class_1463ca1c0 *)(a1))) == 0) {
                    sub_143438820(a1);
                    sub_144ecf9b0(); return;
                }
                v1 = 39;
            } else {
                v1 = 6;
            }
        } else {
            v1 = 1;
        }
    } else {
        v1 = 44;
    }
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_143432ca0(struct class_146404bd0 *a1)
{
    uint8_t local_a0[144];

    sub_1403e9c10(a1, 0);
    sub_143438250(a1, ((struct class_1461bf888 *)(local_a0)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 992)), ((struct class_1461bf888 *)(local_a0)));
    sub_1403e8780(a1);
    a1->f0x9a8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x9ac_32 = 5000;
    a1->f0x9b0_8 = 1;
    return;
}

void sub_143432d10(struct class_146404bd0 *a1, void *a2, uint64_t a3)
{
    struct s_143432d10_32 *v1;
    struct s_1403e5eb0_0 *v2;
    bool v3;
    uint64_t v4, v8;
    uint128_t v5, v6, v7;
    void *v9;
    struct s_143432d10_33 *v10;
    struct s_143432d10_34 *v11;
    struct s_143432d10_35 *v12;
    uint8_t local_48[16];
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_143432d10_32 *)a1->f0x10_64;
    v2 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v1->f0x9c_32);
    v3 = v2 == NULL;
    if (!v3) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 992))) != 0) {
            if ((uint8_t)sub_140d4a050(((struct class_1463ca1c0 *)(a1)), v1, __noarg) == 0) {
                a1->f0xa29_8 = a1->f0xa29_8 | 0x40;
                v4 = 1;
                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v4);
                sub_144ecf9b0(); return;
            }
            *(uint32_u *)local_48 = 0;
            ((void (*)(FD_ANYARGS))sub_142379180)(v1, local_48,   &v5);
            local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_38, local_48);
            v6 = v_fsub32x4(*(uint128_t *)local_48, *(uint128_u *)(((char *)((void *)a1)) + 2352));
            v7 = v_fmul32x4(v6, v6);
            if (!(as_f32((uint32_t)v5) * as_f32((uint32_t)v5) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
                a1->f0xa29_8 = a1->f0xa29_8 | 0x40;
                v4 = 1;
                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v4);
                sub_144ecf9b0(); return;
            }
            v4 = 36;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v4);
            sub_144ecf9b0(); return;
        }
        a3 = __clobbered_r8;
    }
    if ((uint8_t)sub_1403e5700(a1, v1, a3) != 0) {
        v4 = 44;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v4);
        sub_144ecf9b0(); return;
    }
    sub_1403e8780(a1);
    if ((a1->f0xa32_8 & 0x40) != 0) {
        v4 = 43;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v4);
        sub_144ecf9b0(); return;
    }
    v8 = sub_1451565c0(a1->f0x420_32, a1->f0x438_32);
    if (v3 || (uint8_t)v8 == 0) {
        sub_143438120(a1);
        sub_144ecf9b0(); return;
    }
    v9 = ((char *)((void *)a1)) + 992;
    if ((uint8_t)sub_1403e5eb0(v2, ((struct class_1461bf888 *)(v9))) != 0) {
        a1->f0xa29_8 = a1->f0xa29_8 | 0x40;
        v4 = 1;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v4);
        sub_144ecf9b0(); return;
    }
    v10 = (struct s_143432d10_33 *)sub_145418c10(v2, ((struct class_1461bf888 *)(v9)));
    if (v10 != NULL && v10->f0x2f0_32 == 5) {
        v11 = (struct s_143432d10_34 *)sub_14047f650(((struct class_14641c458 *)(v10)), 0xffffffff);
        v12 = (struct s_143432d10_35 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
        v11->f0x3d8_32 = ((v12->f0xfc_32 >> 9) & 0x40000) | (v11->f0x3d8_32 & 0xfffbffff);
    }
    sub_143438120(a1);
    sub_144ecf9b0(); return;
}

void sub_143432ed0(struct class_146404bd0 *a1)
{
    struct s_143432ed0_32 *v1;
    struct s_143432ed0_33 *v2;
    struct s_143432ed0_34 *v3;
    uint128_t v4;
    struct s_143432ed0_35 *v5;
    uint64_t v6, v7, v8, v9, v12, v16, v17, v18, v19, v22;
    bool v10, v20;
    uint32_t v11, v21;
    void *v13, *v14, *v23, *v24;
    struct s_143432ed0_36 *v15;
    uint8_t local_200[4];
    uint32_t local_1fc;
    uint8_t local_1f8[305];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[32];

    v1 = (struct s_143432ed0_32 *)a1->f0x10_64;
    v2 = (struct s_143432ed0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_14501bf10(v2) != 0) {
            v3 = (struct s_143432ed0_34 *)v2->f0x898_64;
            local_1fc = 0xffffffff;
            VCALL(v3, 138)(v3, local_88, 0);
            sub_141fe0340(&local_1fc, local_88);
            *(uint32_u *)&local_1f8[40] = 0;
            *(v256_u *)&local_1f8[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_1f8 = (void *)&g_146714218;
            *(uint128_t *)&local_1f8[48] = 0;
            *(uint32_u *)&local_1f8[64] = 0x104083;
            *(uint128_u *)&local_1f8[72] = 0;
            *(uint32_u *)&local_1f8[88] = 0;
            *(uint64_u *)&local_1f8[92] = 0xbf800000;
            *(uint8_t *)&local_1f8[100] = 0;
            *(v256_u *)&local_1f8[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1f8[129] = v256(0, 0, 0, 0);
            *(uint128_u *)&local_1f8[168] = 0;
            *(uint8_t *)&local_1f8[184] = 0;
            *(uint128_t *)&local_1f8[192] = 0;
            *(uint32_u *)&local_1f8[208] = 0;
            *(uint64_u *)&local_1f8[212] = 0x42700000;
            *(uint8_t *)&local_1f8[220] = 0;
            *(uint128_t *)&local_1f8[224] = 0;
            *(uint32_u *)&local_1f8[244] = 0;
            *(v256_u *)&local_1f8[273] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1f8[256] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1f8[92] = 0x40800000;
            *(uint32_u *)&local_1f8[212] = 0x42700000;
            *(uint32_u *)&local_1f8[240] = 0x1ffff;
            local_b8 = 0;
            local_a8 = 0;
            if ((uint8_t)sub_144fdb1a0(&local_a8, &local_b8) == 0) {
                *(uint32_u *)&local_1f8[244] = 0;
            }
            *(uint128_t *)&local_1f8[272] = 0;
            *(uint128_t *)&local_1f8[128] = 0;
            local_98 = *(uint128_t *)(((char *)((void *)a1)) + 2352);
            sub_1452fe1a0(local_1f8, &local_98);
            v4 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 2408)), v1, local_200, 2, 0);
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            *(uint32_u *)&local_1f8[212] = v4;
            *(uint32_u *)&local_1f8[92] = 0x40a00000;
            *(uint32_u *)&local_1f8[64] = 0x104803;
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
                    ((struct class_1466a7c90 *)((struct class_1466a7c90 *)v14))->ctor(((struct s_140fdecc0_1 *)(local_1f8)), 320, 1.0f);
                    *(ptr_u *)local_68 = local_78;
                    *(ptr_u *)&local_68[8] = (void *)sub_143437f30;
                    *(ptr_u *)local_78 = v3;
                    *(ptr_u *)&local_78[8] = v14;
                    *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
                    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v16 = v15->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v16 == 0x1fffe) break;
                        v17 = (uint64_t)(uint32_t)v16 << 2;
                        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
                        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
                        v20 = v16 == v19;
                        if (v16 == v19) {
                            v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                            v22 = v15->f0x28_64 + v17;
                            *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                            v23 = (void *)v15->f0x0_64;
                            if (v23 == NULL) break;
                            v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
                            if (v15->f0x18_64 != 0) {
                                sub_14004c030(v15, v24);
                            }
                            ((struct class_14666b350 *)((struct class_14666b350 *)v24))->ctor(v3, 2, 0);
                            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v24)), 0);
                            goto L_b18;
                        }
                        v16 = v20 ? v16 : v19;
                    }
                    __trap("bp");
                }
                v6 = v10 ? v6 : v9;
            }
            __trap("bp");
        }
    }
L_b18:
    sub_1403e8780(a1);
    a1->f0x9a8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x9ac_32 = 5000;
    a1->f0x9b0_8 = 1;
    return;
}

void sub_143433280(struct class_146404bd0 *a1)
{
    struct s_143433280_32 *v1;
    struct s_143433280_33 *v2;
    struct s_143433280_34 *v3;
    uint8_t v4;
    struct s_143433280_36 *v5;
    struct s_143433280_35 *v6;
    uint64_t v7;
    struct s_143433280_37 *v8;
    uint8_t local_2c[4];

    v1 = (struct s_143433280_32 *)a1->f0x10_64;
    v2 = (struct s_143433280_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 32);
    } else if ((uint8_t)sub_14501bf10(v2) == 0) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 32);
    }
    v3 = (struct s_143433280_34 *)v2->f0x898_64;
    v4 = 1;
    if (v3 == NULL) {
        v5 = NULL;
        v6 = NULL;
    } else {
        v6 = (struct s_143433280_35 *)sub_144fe39f0(v3->f0x9c_32);
        if (v6 == NULL) {
            v5 = NULL;
            v6 = NULL;
        } else {
            v5 = (struct s_143433280_36 *)sub_1451a56d0(((struct class_146628a10 *)(v6->f0x78_64)));
            v4 = 0;
        }
    }
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        v7 = 1;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v7); return;
    }
    if (a1->f0xd4_f32 > 0.0f && (v5 == NULL || v5->f0x230_8 == 1)) {
        v7 = 1;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v7); return;
    }
    if (v4 == 0) {
        v8 = (struct s_143433280_37 *)sub_1408a3b20(((struct class_146628a10 *)(v6->f0x78_64)), 462);
        if (v8 != NULL && (v8->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
            a1->f0xa29_8 = a1->f0xa29_8 | 0x40;
            v7 = 10;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v7); return;
        }
    }
    sub_1403e8780(a1);
    if (v5 != NULL && (v5->f0xd0_32 & 0x7ff) == 466) {
        sub_14104b350(v5, sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 2408)), v1, local_2c, 2, 0));
    }
    if ((uint8_t)sub_1403e5700(a1, v1, __noarg) != 0) {
        v7 = 44;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v7); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1403e57c0(a1, __noarg, __noarg) == 0), 0)) {
        sub_143438120(a1); return;
    }
    return;
}

void sub_143433410(struct class_146404bd0 *a1)
{
    struct s_143433410_32 *v1;
    struct s_143433410_33 *v2;
    uint32_t v3, v5, v8, v12, v13, v32;
    struct s_14529f360_0 *v4;
    struct s_143433410_34 *v6;
    uint16_t v7, v17;
    uint64_t v9, v19, v20, v25, v27, v28, v29, v30, v33;
    struct s_1423791b0_1 *v10;
    struct s_143433410_35 *v11;
    uint128_t v14;
    float v15;
    struct s_143433410_37 *v16;
    void *v18, *v21, *v34, *v35;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_143433410_38 *v26;
    bool v31;
    uint8_t local_8c8[16];
    uint8_t local_8b8[928];
    uint64_t local_508;
    uint8_t local_500[36];
    uint8_t local_428[144];
    uint32_t local_398;

    v1 = (struct s_143433410_32 *)a1->f0xa08_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143433410_33 *)a1->f0x10_64;
    if ((uint8_t)sub_145311e80(v1) == 0) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_144fa06a0(v1, local_8c8);
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8b8))->ctor(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 2408)), local_8c8);
        *(uint32_u *)&local_8b8[900] = 0xffffffff;
        v6 = (struct s_143433410_34 *)sub_144dd7540(v2->f0x9c_32);
        if (v6 != NULL) {
            v7 = v6->f0x10_32;
            if ((((uint8_t)v7 & 0x20) != 0 && v6->f0x898_64 != 0) || ((v7 >> 11) & 1 && v6->f0x8e8_64 != 0)) {
                *(uint32_u *)&local_8b8[864] = 0x40a00000;
            }
        }
        local_398 = 0;
        v8 = *(uint32_u *)(a1->f0xa08_64 + 40);
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) {
            v10 = NULL;
        } else {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                v10 = NULL;
            } else {
                v12 = v11->f0x30_32;
                v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                v10 = (struct s_1423791b0_1 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0);
            }
        }
        ((void (*)(FD_ANYARGS))sub_1423791b0)(v2, v10, &local_398,   &v14);
        *(uint32_u *)&local_8b8[756] = v14;
        *(uint64_u *)&local_8b8[920] = (uint8_t)sub_140d4a050(((struct class_1463ca1c0 *)(a1)), v2, __noarg) != 0 ? (uint64_t)sub_143437f80 : (uint64_t)sub_1411edf10;
        *(uint8_t *)&local_500[24] = *(uint8_t *)&local_500[24] | 0x10;
        *(uint32_u *)&local_500[32] = *(uint32_u *)&local_500[32] | 0x800002;
        v15 = *(float_u *)(sub_140d48a30(a1->f0x224_32) + 44);
        if (v15 > 0.0f) {
            *(float_u *)&local_8b8[888] = v15;
            *(uint64_u *)&local_500[24] = (*(uint64_u *)&local_500[24] & 0xfeffff7fffffdfff) | 0x8000002000;
        }
        v16 = (struct s_143433410_37 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
        *(uint32_u *)&local_500[32] = ((v16->f0xfc_32 >> 9) & 0x40000) | (*(uint32_u *)&local_500[32] & 0xfffbffff);
        sub_1403f7920(a1, ((struct s_1403f7920_1 *)(local_8b8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_398))->ctor(((struct s_1403f7a80_1 *)(local_8b8)));
        sub_140f20540(v4, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(&local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 992)), ((struct class_1461bf888 *)(local_428)));
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_398))->dtor();
        *(ptr_u *)local_8b8 = (void *)&g_1466e1680;
        v17 = *(uint16_u *)&local_500[18];
        if (v17 != 0) {
            v18 = *(ptr_u *)&local_500[8];
            v19 = (uint32_t)v17 << 3;
            v20 = 0;
            do {
                v21 = ((char *)(v18)) + v20;
                v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)v21));
                if (v22 != NULL) {
                    sub_1450cb0e0(v22, v21);
                }
                v20 = v20 + 8;
                *(uint64_u *)v21 = 0;
            } while (v19 != v20);
            if (v18 != NULL) {
                sub_144d9c130(((uint64_t)(v18)));
            }
        }
        v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_500));
        if (v23 != NULL) {
            sub_1450cb0e0(v23, local_500);
        }
        *(uint64_u *)local_500 = 0;
        v24 = (struct s_1450cb0e0_0 *)local_508;
        if (v24 != NULL) {
            sub_1450cb0e0(v24, &local_508);
        }
        v5 = v2->f0x9c_32;
    }
    v25 = ((uint64_t)(sub_1450e1520(v5)));
    if (v25 == 0) {
        return;
    }
    *(uint64_u *)local_8b8 = 0x300000002;
    *(uint8_t *)&local_8b8[12] = 0;
    *(uint32_u *)&local_8b8[8] = 0;
    *(uint16_u *)&local_8b8[13] = 257;
    *(uint32_u *)&local_8b8[15] = 0;
    *(uint16_u *)&local_8b8[19] = 0;
    *(uint128_u *)&local_8b8[24] = 0;
    *(uint64_u *)&local_8b8[40] = 0;
    sub_1457b85a0(v25 + 16, 0, ((struct s_140532b80_3 *)(local_8b8)));
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_8b8))->ctor();
    if (*(uint8_t *)&local_8b8[624] == 0) {
        *(uint8_t *)&local_8b8[624] = 1;
    }
    if (*(uint32_u *)&local_8b8[648] != 1) {
        *(uint32_u *)&local_8b8[648] = 1;
    }
    v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v27 = v26->f0x20_64;
    for (;;) {
        if ((uint32_t)v27 == 0x1fffe) break;
        v28 = (uint64_t)(uint32_t)v27 << 2;
        v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
        v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
        v31 = v27 == v30;
        if (v27 == v30) {
            v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
            v33 = v26->f0x28_64 + v28;
            *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
            v34 = (void *)v26->f0x0_64;
            if (v34 == NULL) break;
            v35 = ((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27;
            if (v26->f0x18_64 != 0) {
                sub_14004c030(v26, v35);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v35))->ctor(((struct s_141416500_1 *)(local_8b8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v35)), 1);
            return;
        }
        v27 = v31 ? v27 : v30;
    }
    __trap("bp");
}

void sub_143433860(struct class_146404bd0 *a1, void *a2, uint32_t a3)
{
    struct s_143433860_33 *v1;
    uint64_t v2, v3, v15, v23, v37;
    int8_t v4, v12;
    struct s_143433860_34 *v5, *v11;
    struct s_1405bd470_0 *v6;
    bool v7, v13;
    uint128_t v8, v9, v10, v21, v28, v31, v32, v34, v36;
    uint32_t v14, v18, v19, v22, v26, v27;
    struct s_144763840_2 *v16;
    struct s_143433860_35 *v17;
    void *v20, *v39;
    struct s_1423791b0_1 *v24;
    struct s_143433860_38 *v25;
    struct s_143433860_39 *v29;
    struct s_143433860_40 *v30;
    float v33, v35;
    struct s_143411150_0 *v38;
    uint8_t local_269;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[20];
    uint8_t local_1f8[224];
    uint8_t local_118[144];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_143433860_33 *)a1->f0x10_64;
    v2 = sub_140d4a050(((struct class_1463ca1c0 *)(a1)), v1, a3);
    v3 = a1->f0x7b8_64;
    local_268 = 0;
    v4 = (uint8_t)((uint32_t)(v3 >> 46) & 1) | (uint8_t)v2;
    if (v4 != 1) {
        a1->f0xa29_8 = a1->f0xa29_8 | 4;
    } else {
        v5 = (struct s_143433860_34 *)a1->f0xa08_64;
        if (v5 == NULL) {
            a1->f0xa29_8 = a1->f0xa29_8 | 4;
        } else if ((uint8_t)sub_145311e80(v5) == 0) {
            a1->f0xa29_8 = a1->f0xa29_8 | 4;
        } else if ((uint8_t)sub_144fa06b0(v5, ((uint64_t)(&local_268))) == 0) {
            a1->f0xa29_8 = a1->f0xa29_8 | 4;
        } else {
            v6 = (struct s_1405bd470_0 *)sub_144dd79f0(v1->f0x9c_32);
            v7 = v6 == NULL;
            if (!v7) {
                if ((uint8_t)sub_1407fb410(v6, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 992))) != 0) {
                    *(uint32_u *)local_218 = 0;
                    ((void (*)(FD_ANYARGS))sub_142379180)(v1, local_218,   &v8);
                    local_248 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_248, local_218);
                    v9 = v_fsub32x4(*(uint128_t *)local_218, local_268);
                    v10 = v_fmul32x4(v9, v9);
                    if (as_f32((uint32_t)v8) * as_f32((uint32_t)v8) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 36);
                        sub_144ecf9b0();
                        return;
                    }
                    a1->f0xa29_8 = a1->f0xa29_8 | 4;
                }
            }
            v11 = (struct s_143433860_34 *)a1->f0xa08_64;
            v12 = (uint8_t)v11->f0x10_32 & 0x7f;
            v13 = v12 != 0;
            if (__builtin_expect(!!(!v13), 0)) {
                v14 = v11->f0x28_32;
                v15 = (uint64_t)v14 & 0x1ffff;
                if (v15 == 0x1ffff) {
                    v16 = NULL;
                } else {
                    v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                    if (v17 == NULL) {
                        v16 = NULL;
                    } else {
                        v18 = v17->f0x30_32;
                        v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                        v16 = (struct s_144763840_2 *)((((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0);
                    }
                }
                local_228 = local_268;
                if ((uint8_t)sub_144763840(&local_228, v1, v16) != 0) {
                    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 36);
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                    sub_144ecf9b0();
                    return;
                }
            }
            if (__builtin_expect(!!(!v7), 0)) {
                v20 = ((char *)((void *)a1)) + 992;
                if ((uint8_t)sub_140d49890(v6, ((struct class_1461bf888 *)(v20))) != 0) {
                    v21 = local_268;
                    local_269 = v13;
                    local_238 = v21;
                    sub_1405bd470(v6, &local_238, 0, ((struct class_1461bf888 *)(v20)));
                    sub_143c96ff0(v6, (__clobbered_rdx & 0xffffffffffffff00) | local_269, ((struct class_1461bf888 *)(v20)));
                    *(uint32_u *)local_218 = 0;
                    v22 = *(uint32_u *)(a1->f0xa08_64 + 40);
                    v23 = (uint64_t)v22 & 0x1ffff;
                    if (v23 == 0x1ffff) {
                        v24 = NULL;
                    } else {
                        v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                        if (v25 == NULL) {
                            v24 = NULL;
                        } else {
                            v26 = v25->f0x30_32;
                            v27 = *(uint32_u *)(v25->f0x28_64 + (v23 << 2));
                            v24 = (struct s_1423791b0_1 *)((((v22 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v25->f0x8_32 * (uint32_t)v23 + v25->f0x0_64 : 0);
                        }
                    }
                    ((void (*)(FD_ANYARGS))sub_1423791b0)(v1, v24, local_218,   &v28);
                    sub_145dac6e0(v6, v28, ((struct class_1461bf888 *)(v20)));
                    if ((uint32_t)sub_141059680(v6, ((struct class_1461bf888 *)(v20))) == 5) {
                        v29 = (struct s_143433860_39 *)sub_14047f650(((struct class_14641c458 *)(sub_145418c10(v6, ((struct class_1461bf888 *)(v20))))), 0xffffffff);
                        v30 = (struct s_143433860_40 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
                        v29->f0x3d8_32 = ((v30->f0xfc_32 >> 9) & 0x40000) | (v29->f0x3d8_32 & 0xfffbffff);
                    }
                    if (v12 == 0) {
                        v31 = 0x471c4000;
                    } else {
                        local_258 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        sub_144dc3790(&local_258, local_218);
                        v32 = atan2f(*(float_u *)local_218 - a1->f0x350_f32, a1->f0x354_f32 - *(float_u *)&local_218[4]);
                        v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v32)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v34 = fmodf(v33 + as_f32((uint32_t)v32), 6.2831855f);
                        v35 = as_f32((uint32_t)v34) - v33;
                        v36 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v34, as_u32(v35), 0, 32));
                        v31 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v32)), v32, v36), v36);
                    }
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_118))->ctor_5();
                    *(ptr_u *)local_218 = (void *)&g_1466e16e8;
                    sub_14087ac50(((struct class_1464029b0 *)(local_1f8)));
                    *(ptr_u *)local_218 = (void *)&g_1466e16d8;
                    *(uint8_t *)&local_1f8[176] = 0;
                    *(uint32_u *)&local_1f8[180] = 0x3f800000;
                    *(uint8_t *)&local_1f8[192] = 0;
                    *(uint64_u *)&local_1f8[208] = 0x3f3333333ecccccd;
                    *(uint64_u *)&local_1f8[216] = 0x4234000041a00000;
                    *(uint32_u *)&local_218[16] = 0x471c4000;
                    sub_1411f2c10(((struct class_1464029b0 *)(local_1f8)));
                    v37 = *(uint64_u *)&g_14a955128;
                    *(uint8_t *)&local_1f8[112] = 0;
                    *(uint64_u *)&local_1f8[136] = v37;
                    *(uint64_u *)&local_1f8[120] = 0;
                    *(uint32_u *)&local_1f8[160] = 0xbf800000;
                    *(uint32_u *)&local_1f8[152] = 0;
                    *(uint8_t *)&local_1f8[176] = 0;
                    *(uint8_t *)&local_1f8[192] = 0;
                    sub_14087ac80(((struct class_1466e16d8 *)(local_218)), 1);
                    sub_1411f2b40(((struct class_1466e16d8 *)(local_218)), v31);
                    sub_1405bd7f0(v6, ((struct s_140003340_34 *)(local_218)), ((struct class_1461bf888 *)(local_118)));
                }
            }
            if (v12 == 0) {
                v38 = (struct s_143411150_0 *)sub_144f200a0(*(uint32_u *)(a1->f0xa08_64 + 40));
                if (v38 != NULL) {
                    if ((uint8_t)sub_143411150(v38, 0) == 0) {
                        a1->f0xa29_8 = a1->f0xa29_8 | 4;
                    }
                }
            } else {
                a1->f0xa29_8 = a1->f0xa29_8 | 4;
            }
            if ((uint8_t)v2 != 0) {
                if ((uint8_t)sub_140d48b80(((struct class_1463ca1c0 *)(a1))) != 0) {
                    v39 = ((char *)((void *)a1)) + 2424;
                    sub_143437b40(((struct s_1400601e0_33 *)(v39)), v1, a1, ((struct s_1400016d0_33 *)(sub_144f200a0(*(uint32_u *)(a1->f0xa08_64 + 40)))));
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1403e77b0(((struct class_1463ca1c0 *)(a1)), f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772)), 0);
            if ((a1->f0xa29_8 & 4) == 0) {
                sub_144ecf9b0();
                return;
            }
        }
    }
    sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), v4 != 0 ? (uint32_t)128 : 0x17bef, (__clobbered_r8 & 0xffffffffffffff00) | 1, 3000, 0, 0, 1);
    sub_144ecf9b0();
    return;
}

void sub_143433ec0(struct class_146404bd0 *a1)
{
    struct s_143433ec0_32 *v1;
    uint32_t v2, v5, v14, v25;
    struct s_143433ec0_33 *v3;
    struct s_144fa06b0_0 *v4;
    struct s_143433ec0_34 *v6;
    uint64_t v7, v9, v10, v11, v12, v15, v18, v20, v21, v22, v23, v26;
    struct s_143433ec0_35 *v8;
    bool v13, v24;
    void *v16, *v17, *v27, *v28;
    struct s_143433ec0_36 *v19;
    uint32_t local_570;
    uint8_t local_56c[4];
    uint128_t local_568;
    uint128_t local_558;
    uint8_t local_548[16];
    uint8_t local_538[16];
    uint8_t local_528[16];
    uint8_t local_518[652];
    uint8_t local_160[32];
    uint8_t local_140[212];

    v1 = (struct s_143433ec0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143433ec0_33 *)sub_144dd7540(v2);
    v4 = (struct s_144fa06b0_0 *)a1->f0xa08_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_145311e80(v4) == 0) {
        return;
    }
    if (v3 == NULL) {
        v5 = v2;
    } else {
        if ((uint8_t)sub_14501bf10(v3) != 0) {
            v6 = (struct s_143433ec0_34 *)v3->f0x898_64;
            *(uint32_u *)&local_518[40] = 0;
            *(v256_u *)&local_518[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_518 = (void *)&g_146714218;
            *(uint128_t *)&local_518[48] = 0;
            *(uint32_u *)&local_518[64] = 0x104083;
            *(uint128_u *)&local_518[72] = 0;
            *(uint32_u *)&local_518[88] = 0;
            *(uint64_u *)&local_518[92] = 0xbf800000;
            *(uint8_t *)&local_518[100] = 0;
            *(v256_u *)&local_518[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_518[129] = v256(0, 0, 0, 0);
            *(uint128_u *)&local_518[168] = 0;
            *(uint8_t *)&local_518[184] = 0;
            *(uint128_t *)&local_518[192] = 0;
            *(uint32_u *)&local_518[208] = 0;
            *(uint64_u *)&local_518[212] = 0x42700000;
            *(uint8_t *)&local_518[220] = 0;
            *(uint128_t *)&local_518[224] = 0;
            *(uint32_u *)&local_518[244] = 0;
            *(v256_u *)&local_518[273] = v256(0, 0, 0, 0);
            *(v256_u *)&local_518[256] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_518[92] = 0x40800000;
            *(uint32_u *)&local_518[212] = 0x42700000;
            *(uint32_u *)&local_518[240] = 0x1ffff;
            local_568 = 0;
            local_558 = 0;
            if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_558, &local_568) == 0), 0)) {
                *(uint32_u *)&local_518[244] = 0;
            }
            *(uint128_t *)&local_518[272] = 0;
            *(uint128_t *)&local_518[128] = 0;
            sub_144fa06a0(v4, local_538);
            sub_1452fe1a0(local_518, local_538);
            *(uint32_u *)&local_518[212] = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 2408)), v1, local_56c, 2, 0);
            *(uint32_u *)&local_518[92] = 0x40a00000;
            local_570 = 0xffffffff;
            VCALL(v6, 138)(v6, local_548, 0);
            sub_141fe0340(&local_570, local_548);
            *(uint32_u *)&local_518[64] = 0x104803;
            *(uint32_u *)&local_140[40] = 0;
            *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_140 = (void *)&g_146714220;
            *(uint128_u *)&local_140[48] = 0;
            *(uint32_u *)&local_140[64] = 3;
            *(uint128_u *)&local_140[72] = 0;
            *(uint32_u *)&local_140[88] = 0;
            *(uint8_t *)&local_140[100] = 0;
            *(uint128_u *)&local_140[104] = 0;
            *(uint32_u *)&local_140[120] = 0;
            *(uint8_t *)&local_140[132] = 0;
            *(uint128_u *)&local_140[136] = 0;
            *(uint32_u *)&local_140[152] = 0;
            *(uint8_t *)&local_140[164] = 0;
            *(uint128_u *)&local_140[168] = 0;
            *(uint128_u *)&local_140[192] = 0;
            *(uint32_u *)&local_140[208] = 3;
            *(uint64_u *)&local_140[92] = 0x41a00000;
            *(uint64_u *)&local_140[124] = 0xbf800000;
            *(uint64_u *)&local_140[156] = 0x40800000;
            *(uint8_t *)&local_140[184] = 1;
            sub_141b7e470(((struct class_146714220 *)(local_140)), 6);
            *(uint32_u *)&local_140[92] = 0x40a00000;
            v7 = ((uint64_t)(sub_141854320(v6->f0xfa_8, ((struct s_140fdecc0_1 *)(local_518)), ((struct class_146714220 *)(local_140)))));
            *(ptr_u *)local_528 = v6;
            *(ptr_u *)local_160 = local_528;
            *(ptr_u *)&local_160[8] = (void *)sub_143437f30;
            *(uint64_u *)&local_528[8] = v7;
            *(ptr_u *)&local_160[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_160[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_160)));
            v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v9 = v8->f0x20_64;
            for (;;) {
                if ((uint32_t)v9 == 0x1fffe) break;
                v10 = (uint64_t)(uint32_t)v9 << 2;
                v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
                v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
                v13 = v9 == v12;
                if (__builtin_expect(!!(v9 == v12), 0)) {
                    v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                    v15 = v8->f0x28_64 + v10;
                    *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                    v16 = (void *)v8->f0x0_64;
                    if (v16 == NULL) break;
                    v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
                    if (v8->f0x18_64 != 0) {
                        sub_14004c030(v8, v17);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v17))->ctor(v6, 2, 0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
                    v5 = *(uint32_u *)(a1->f0x10_64 + 156);
                    goto L_b13;
                }
                v9 = v13 ? v9 : v12;
            }
            __trap("bp");
        }
        v5 = v2;
    }
L_b13:
    v18 = ((uint64_t)(sub_1450e1520(v5)));
    if (v18 == 0) {
        return;
    }
    *(uint64_u *)local_518 = 0x300000002;
    *(uint8_t *)&local_518[12] = 0;
    *(uint32_u *)&local_518[8] = 0;
    *(uint16_u *)&local_518[13] = 257;
    *(uint32_u *)&local_518[15] = 0;
    *(uint16_u *)&local_518[19] = 0;
    *(uint128_u *)&local_518[24] = 0;
    *(uint64_u *)&local_518[40] = 0;
    sub_1457b85a0(v18 + 16, 0, ((struct s_140532b80_3 *)(local_518)));
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_518))->ctor();
    if (*(uint8_t *)&local_518[624] == 0) {
        *(uint8_t *)&local_518[624] = 1;
    }
    if (*(uint32_u *)&local_518[648] != 1) {
        *(uint32_u *)&local_518[648] = 1;
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v28 = ((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20;
            if (v19->f0x18_64 != 0) {
                sub_14004c030(v19, v28);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v28))->ctor(((struct s_141416500_1 *)(local_518)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v28)), 1);
            return;
        }
        v20 = v24 ? v20 : v23;
    }
    __trap("bp");
}

void sub_1434343f0(struct class_146404bd0 *a1, void *a2, uint32_t a3)
{
    struct s_1434343f0_33 *v1;
    uint64_t v2, v3, v12;
    struct s_1434343f0_34 *v4, *v13;
    uint8_t v5;
    struct s_1434343f0_35 *v6;
    struct s_1434343f0_38 *v7;
    struct s_1434343f0_36 *v8;
    struct s_1434343f0_37 *v9;
    uint128_t v10, v11;
    struct s_140872830_3 *v14;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1434343f0_33 *)a1->f0x10_64;
    v2 = sub_140d4a050(((struct class_1463ca1c0 *)(a1)), v1, a3);
    v3 = a1->f0x7b8_64;
    local_58 = 0;
    v4 = (struct s_1434343f0_34 *)a1->f0xa08_64;
    v5 = (uint8_t)((uint32_t)(v3 >> 46) & 1) | (uint8_t)v2;
    if ((uint8_t)sub_145311e80(v4) == 0) {
        a1->f0xa29_8 = a1->f0xa29_8 | 4;
    } else if (((uint8_t)sub_144fa06b0(v4, ((uint64_t)(&local_58))) & v5) != 1) {
        a1->f0xa29_8 = a1->f0xa29_8 | 4;
    } else {
        v6 = (struct s_1434343f0_35 *)sub_144dd7540(v1->f0x9c_32);
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v8 = (struct s_1434343f0_36 *)v6->f0x898_64;
            if (v8 == NULL) {
                v7 = NULL;
            } else {
                v9 = (struct s_1434343f0_37 *)sub_144fe39f0(v8->f0x9c_32);
                if (v9 == NULL) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_1434343f0_38 *)sub_144eb7510(((struct class_146628a10 *)(v9->f0x78_64)), 462);
                }
            }
        }
        if ((a1->f0xca_8 & 1) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
            if (v7 == NULL) goto L_b20;
            if (v7->f0x230_8 != 1) goto L_b18;
        }
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v10 = v_fsub32x4(local_38, local_58);
        v11 = v_fmul32x4(v10, v10);
        if (__builtin_expect(!!(400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))), 0)) {
            v12 = 36;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v12);
            sub_144ecf9b0(); return;
        }
        a1->f0xa29_8 = a1->f0xa29_8 | 4;
        if (v7 != NULL) {
        L_b18:
            if ((v7->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
                a1->f0xa29_8 = a1->f0xa29_8 | 0x40;
                v12 = 10;
                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v12);
                sub_144ecf9b0(); return;
            }
        }
    L_b20:
        v13 = (struct s_1434343f0_34 *)a1->f0xa08_64;
        if ((v13->f0x10_8 & 0x7f) != 0) {
            a1->f0xa29_8 = a1->f0xa29_8 | 4;
        }
        if ((uint8_t)sub_140d48b80(((struct class_1463ca1c0 *)(a1))) != 0) {
            if ((v13->f0x10_8 & 0x7f) == 0) {
                v14 = (struct s_140872830_3 *)sub_144f200a0(v13->f0x28_32);
            } else {
                v14 = NULL;
            }
            sub_143437b40(((struct s_1400601e0_33 *)(((char *)((void *)a1)) + 2424)), v1, a1, v14);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1403e77b0(((struct class_1463ca1c0 *)(a1)), f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772)), 0);
        if ((a1->f0xa29_8 & 4) == 0) {
            sub_1403e57c0(a1, __noarg, __noarg);
            sub_144ecf9b0(); return;
        }
    }
    sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), v5 != 0 ? (uint32_t)128 : 0x17bef, 0, 3000, 0, 0, 1);
    sub_1403e57c0(a1, __noarg, __noarg);
    sub_144ecf9b0(); return;
}

void sub_143434630(struct class_146404bd0 *a1)
{
    struct s_143434630_32 *v1;
    uint128_t v2, v13, v22, v23, v35, v36;
    struct s_143434630_33 *v3;
    struct s_143434630_34 *v4;
    struct s_143434630_35 *v5;
    struct s_143434630_36 *v6;
    uint32_t v7, v9, v10, v15, v16, v18, v19, v24, v31, v38, v42, v43;
    struct s_143434630_38 *v8;
    void *v11, *v20, *v33, *v34;
    uint64_t v12, v14, v21, v26, v27, v28, v29, v32, v39;
    struct s_143434630_37 *v17;
    struct s_143434630_39 *v25;
    bool v30;
    uint8_t v37;
    struct s_144762140_2 *v40;
    struct s_143434630_40 *v41;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[64];

    v1 = (struct s_143434630_32 *)a1->f0x10_64;
    sub_144f93c60(local_a8);
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_98)), local_a8);
    *(uint32_u *)local_108 = 0;
    ((void (*)(FD_ANYARGS))sub_142379180)(v1, local_108,   &v2);
    v3 = (struct s_143434630_33 *)a1->f0xa08_64;
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_145311e80(v3) == 0) {
        return;
    }
    v4 = (struct s_143434630_34 *)sub_144ef6380(v1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_143434630_35 *)v4->f0x40_64;
        if (v5 != NULL) {
            v6 = (struct s_143434630_36 *)sub_1418b15e0(v5->f0x7d0_32, ((void *)(v5->f0x7d8_64)), 0);
            if (v6 != NULL) {
                local_b8 = *(uint128_t *)(((char *)((void *)v6)) + 320);
                sub_145338810(((struct s_1401013c0_1 *)(local_98)), &local_b8);
                if (v6->f0x6e_8 != 0 || (v6->f0xb0_8 & 1) != 0) {
                    v7 = v6->f0x100_32;
                    if (v7 == 0x1ffff) goto L_b26;
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v9 = v7 & 0x1ffff;
                    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                    if ((~v10 & v8->f0x30_32) != 0) goto L_b26;
                    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto L_b26;
                    v11 = (void *)v8->f0x0_64;
                    if (v11 == NULL) goto L_b26;
                    v12 = sub_14164c6e0(v5->f0x10_32, ((void *)(v5->f0x18_64)), ((struct s_1400016d0_33 *)(((char *)(v11)) + v9 * v8->f0x8_32)));
                    if (v12 == 0) goto L_b26;
                    v13 = *(uint128_t *)(v12 + 16);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) == 0) goto L_b26;
                    v14 = (uint64_t)local_c8;
                } else {
                    if ((v6->f0xe3_8 & 8) == 0) goto L_b26;
                    v15 = v6->f0x118_32;
                    if ((uint8_t)sub_145bb31a0(v15) == 0) goto L_b26;
                    if ((uint8_t)sub_1419696a0(v15, ((uint64_t)(v1))) != 0) goto L_b26;
                    v16 = v15 & 0x1ffff;
                    if (v16 == 0x1ffff) goto L_b26;
                    v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                    if (v17 == NULL) goto L_b26;
                    v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v16 << 2));
                    if (((v18 >> 17) & 0x3ff) != v15 >> 22) goto L_b26;
                    v19 = v17->f0x30_32;
                    if ((v18 & v19) != v19) goto L_b26;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 == NULL) goto L_b26;
                    v21 = sub_14164c6e0(v5->f0x10_32, ((void *)(v5->f0x18_64)), ((struct s_1400016d0_33 *)(((char *)(v20)) + v16 * v17->f0x8_32)));
                    if (v21 == 0) goto L_b26;
                    v13 = *(uint128_t *)(v21 + 16);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) == 0) goto L_b26;
                    v14 = (uint64_t)local_d8;
                }
                *(uint128_t *)v14 = v13;
                sub_145338810(((struct s_1401013c0_1 *)(local_98)), ((void *)(v14)));
            }
        }
    }
L_b26:
    *(uint128_t *)local_108 = 0;
    sub_144fa06b0(v3, ((uint64_t)(local_108)));
    local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_f8, &local_e8);
    v23 = local_e8;
    v22 = *(uint128_t *)local_108;
    v24 = *(uint32_u *)(a1->f0xa08_64 + 16);
    a1->f0xab8_32 = a1->f0xab4_32;
    v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v26 = v25->f0x20_64;
    for (;;) {
        if ((uint32_t)v26 == 0x1fffe) break;
        v27 = (uint64_t)(uint32_t)v26 << 2;
        v28 = (*(uint32_u *)(v25->f0x28_64 + v27) & 0x1ffff) | (v26 & 0xffffffff00000000);
        v29 = atomic_cas64((uint64_t)&v25->f0x20_64, v26, v28);
        v30 = v26 == v29;
        if (v26 == v29) {
            v31 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
            v32 = v25->f0x28_64 + v27;
            *(uint32_u *)v32 = *(uint32_u *)v32 | v25->f0x30_32;
            v33 = (void *)v25->f0x0_64;
            if (v33 == NULL) break;
            v34 = ((char *)(v33)) + v25->f0x8_32 * (uint32_t)v26;
            if (v25->f0x18_64 != 0) {
                sub_14004c030(v25, v34);
            }
            v35 = v_fsub32x4(v23, v22);
            v36 = v_fmul32x4(v35, v35);
            v37 = (v24 & 0x7f) != 4 ? (uint32_t)(uint8_t)(((as_f32((uint32_t)v2) * as_f32((uint32_t)v2) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) << 3) | 0x10) : 24;
            v38 = *(uint32_u *)(a1->f0xa08_64 + 40);
            v39 = (uint64_t)v38 & 0x1ffff;
            if (v39 == 0x1ffff) {
                v40 = NULL;
            } else {
                v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
                if (v41 == NULL) {
                    v40 = NULL;
                } else {
                    v42 = v41->f0x30_32;
                    v43 = *(uint32_u *)(v41->f0x28_64 + (v39 << 2));
                    v40 = (struct s_144762140_2 *)((((v38 >> 22) ^ ((v43 >> 17) & 0x3ff)) | ((v43 & v42) ^ v42)) == 0 ? v41->f0x8_32 * (uint32_t)v39 + v41->f0x0_64 : 0);
                }
            }
            ((struct class_146671fc0 *)((struct class_146671fc0 *)v34))->ctor(((struct s_14048a690_39 *)(local_98)), v40, v37);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v34)), 1);
            return;
        }
        v26 = v30 ? v26 : v29;
    }
    __trap("bp");
}

void sub_143434a70(struct class_146404bd0 *a1)
{
    struct s_143434a70_32 *v1;
    uint64_t v2, v4, v5, v6, v7;
    uint8_t v3;
    struct s_143434a70_33 *v8;
    struct s_143434a70_34 *v9;
    struct s_143434a70_35 *v10;
    struct s_143434a70_36 *v11;
    uint32_t v12;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_a8[144];

    v1 = (struct s_143434a70_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(((v1 == NULL) | (a1->f0x68_32 < 2)) == 0), 1)) {
        if ((v1->f0xd0_32 & 0x7ff) != 217) {
            v2 = 0x17bef;
        } else {
            v3 = v1->f0x1c0_8;
            if (v3 == 4) {
                v4 = a1->f0xa28_64;
                v2 = 0x17bef;
            } else {
                if (v3 != 2) {
                    v2 = 0x17bef;
                    goto L_b10;
                }
                v4 = a1->f0xa28_64;
                v2 = 0x17b6f;
            }
            if (!((v4 >> 10) & 1)) {
                a1->f0xa28_64 = v4 | 0x2000400;
            }
        }
    L_b10:
        v5 = a1->f0xa28_64;
        if (!((v5 >> 10) & 1)) {
            if ((a1->f0xca_8 & 8) == 0) goto L_b16;
            a1->f0xa28_64 = v5 | 0x2000400;
        }
    } else {
        v6 = a1->f0xa28_64;
        if ((v6 >> 10) & 1) {
            v2 = 0x17bef;
        } else {
            v2 = 0x17bef;
            a1->f0xa28_64 = v6 | 0x2000400;
        }
    }
    v7 = a1->f0x7b8_64;
    if ((v7 >> 46) & 1) {
        a1->f0x7b8_64 = v7 & 0xffffbfffffffffff;
    }
    sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), v2, 0, 3000, 0, 0, 1);
L_b16:
    v8 = (struct s_143434a70_33 *)a1->f0x10_64;
    v9 = (struct s_143434a70_34 *)sub_144dd7540(v8->f0x9c_32);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_143434a70_35 *)v9->f0x8e8_64;
    if (((v10 != NULL) & (v9->f0x11_8 >> 3)) == 1) {
        v11 = (struct s_143434a70_36 *)sub_144dd79f0(v10->f0x9c_32);
        if (v11 != NULL && v11->f0x14b4_8 == 1) {
            local_bc = 0;
            sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 2408)), v8, &local_bc, 2, 0);
            v12 = local_bc;
            *(uint32_u *)&local_b8[8] = 2;
            *(uint32_u *)&local_b8[12] = v12;
            *(uint64_u *)local_b8 = 0x3f00000040100000;
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a8))->ctor_5();
            sub_140d498f0(v11, ((struct s_14040bfb0_1 *)(local_b8)), ((struct class_1461bf888 *)(local_a8)));
        }
    }
    return;
}

void sub_143434c20(struct class_146404bd0 *a1)
{
    struct s_143434c20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    struct s_144fa06b0_0 *v11;
    uint128_t local_38;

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
            ((struct class_146405110 *)((struct class_146405110 *)v10))->ctor(((struct s_14048a690_39 *)(((char *)((void *)a1)) + 768)));
            v11 = (struct s_144fa06b0_0 *)a1->f0xa10_64;
            if (v11 != NULL) {
                if ((uint8_t)sub_145311e80(v11) != 0) {
                    sub_144fa06a0(v11, &local_38);
                    *(uint128_t *)(((char *)(v10)) + 384) = local_38;
                }
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            sub_145118560(((struct s_1401013c0_1 *)(a1->f0xa10_64))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143434d10(struct class_146404bd0 *a1)
{
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 6); return;
}

void sub_143434d40(struct class_146404bd0 *a1)
{
    struct s_143434d40_32 *v1;
    struct s_14529f360_0 *v2;
    uint64_t v3, v25, v35, v36, v42, v48, v49;
    float v4, v6, v9, v11, v27, v30, v31;
    uint32_t v5, v8, v10;
    bool v7;
    void *v12, *v14, *v34, *v37, *v41, *v47, *v50;
    uint128_t v13, v17, v18, v19, v20, v21, v22, v23, v24, v26, v28, v29, v32, v44, v45;
    uint8_t v15;
    v256_t v16, v43;
    uint16_t v33, v46;
    struct s_1450cb0e0_0 *v38;
    struct s_1450cb0e0_0 *v39;
    struct s_1450cb0e0_0 *v40;
    struct s_1450cb0e0_0 *v51;
    struct s_1450cb0e0_0 *v52;
    struct s_1450cb0e0_0 *v53;
    uint128_t local_a18;
    uint128_t local_a08;
    uint128_t local_9f8;
    uint128_t local_9e8;
    uint128_t local_9d8;
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint128_t local_9a8;
    uint128_t local_998;
    uint8_t local_988[64];
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint8_t local_918[112];
    uint8_t local_8a8[653];
    uint64_t local_568;
    uint8_t local_560[232];
    uint8_t local_438[144];
    uint8_t local_3a8[864];

    v1 = (struct s_143434d40_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((a1->f0xa33_8 & 8) != 0), 0)) {
        sub_143437450(a1);
        if (a1->f0x420_32 != -1) {
            a1->f0x420_32 = 0xffffffff;
        }
        v3 = ((uint64_t)(sub_14041e240(a1->f0x328_32)));
        if (v3 == 0) {
            a1->f0xa33_8 = a1->f0xa33_8 & 0xf7;
            return;
        }
        ((struct class_1466e0250 *)((struct class_1466e0250 *)local_918))->ctor(0);
        v4 = *(float_u *)&g_14a954e40;
        v5 = *(uint32_u *)&g_14a954e4c;
        v6 = *(float_u *)&local_918[96];
        v7 = f32_unordered(v4, v6);
        if (f32_lessgreater(v4, v6) || v7) {
            v8 = *(uint32_u *)&g_14a954e48;
            v9 = *(float_u *)&g_14a954e44;
        } else {
            v10 = *(uint32_u *)&g_14a954e48;
            if (v5 != *(uint32_u *)&local_918[108]) {
                v8 = v10;
                v9 = *(float_u *)&g_14a954e44;
            } else if (v10 != *(uint32_u *)&local_918[104]) {
                v8 = v10;
                v9 = *(float_u *)&g_14a954e44;
            } else {
                v9 = *(float_u *)&g_14a954e44;
                v11 = *(float_u *)&local_918[100];
                if (f32_lessgreater(v9, v11)) {
                    v8 = v10;
                } else {
                    if (!f32_unordered(v9, v11)) goto L_1434350c5;
                    v8 = v10;
                }
            }
        }
        *(float_u *)&local_918[96] = v4;
        *(float_u *)&local_918[100] = v9;
        *(uint32_u *)&local_918[108] = v5;
        *(uint32_u *)&local_918[104] = v8;
    L_1434350c5:
        v12 = ((char *)((void *)a1)) + 992;
        *(uint32_u *)&local_8a8[644] = 0x3e800000;
        sub_143538320(((struct s_143538320_0 *)(local_8a8)), 1);
        *(uint8_t *)&local_8a8[652] = 0;
        local_9b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_9b8, &local_928);
        v13 = *(uint128_t *)(v3 + 112);
        local_9c8 = v13;
        sub_144dc3790(&local_9c8, &local_938);
        v14 = (void *)(v3 + 64);
        local_9d8 = *(uint128_t *)v14;
        v15 = a1->f0xb73_8;
        sub_14342ec80(v15, &local_948, &local_9d8);
        v16 = *(v256_u *)v14;
        *(v256_u *)&local_988[16] = *(v256_u *)(v3 + 80);
        *(v256_u *)local_988 = v16;
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = local_928;
        v19 = v_fsub32x4(v18, local_938);
        *(uint128_t *)&local_988[48] = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v13);
        v20 = local_948;
        v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        local_998 = v_fmuladd32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v19), v20), v20), u128(0x40c0000040c00000, 0x40c0000040c00000), v18);
        local_9e8 = v18;
        v25 = sub_143437580(&local_998, &local_9e8, ((struct s_140050480_35 *)(local_988)));
        v26 = local_998;
        if ((uint8_t)v25 == 0) {
            v27 = 12.0f;
        } else {
            v28 = v_fsub32x4(v18, v26);
            v29 = v_fmul32x4(v28, v28);
            v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            v31 = as_f32(rsqrtss(as_u32(v30)));
            v27 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30));
        }
        v32 = v_fsub32x4(v26, v18);
        *(float_u *)&local_560[228] = v27;
        *(float_u *)&local_560[224] = f32_max_x86(0.0f, v27 + -5.0f);
        *(uint32_u *)&local_560[216] = (uint32_t)sub_144f7b090(v32, v_shuffle32x4(v32, v32, 1, 1, 3, 3));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_3();
        sub_141322550(((struct class_14641c458 *)(local_3a8)), 8, ((struct s_141322550_2 *)(local_918)));
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
        sub_140f20b70(((struct class_1461bf888 *)(v12)), ((struct class_1461bf888 *)(local_438)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
        *(ptr_u *)local_918 = (void *)&g_1466e1680;
        v33 = *(uint16_u *)&local_560[18];
        if (v33 != 0) {
            v34 = *(ptr_u *)&local_560[8];
            v35 = (uint32_t)v33 << 3;
            v36 = 0;
            do {
                v37 = ((char *)(v34)) + v36;
                v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)v37));
                if (__builtin_expect(!!(v38 != NULL), 0)) {
                    sub_1450cb0e0(v38, v37);
                }
                v36 = v36 + 8;
                *(uint64_u *)v37 = 0;
            } while (v35 != v36);
            if (v34 != NULL) {
                sub_144d9c130(((uint64_t)(v34)));
            }
        }
        v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_560));
        if (v39 != NULL) {
            sub_1450cb0e0(v39, local_560);
        }
        *(uint64_u *)local_560 = 0;
        v40 = (struct s_1450cb0e0_0 *)local_568;
        if (v40 != NULL) {
            sub_1450cb0e0(v40, &local_568);
        }
        a1->f0xa33_8 = a1->f0xa33_8 & 0xf7;
    } else {
        v41 = ((char *)((void *)a1)) + 2336;
        *(uint128_t *)local_988 = *(uint128_t *)v41;
        if ((uint8_t)sub_1411ccaf0(((struct class_1463ca1c0 *)(a1))) == 0) {
            local_a18 = *(uint128_t *)v41;
            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_918))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_a18);
            *(uint32_u *)&local_8a8[644] = 0x3e800000;
            sub_1435382f0(((struct s_1401bd0b0_0 *)(local_8a8)), 1);
            *(uint8_t *)&local_8a8[652] = 0;
        } else {
            v42 = ((uint64_t)(sub_14041e240(a1->f0x328_32)));
            if (v42 != 0) {
                v43 = *(v256_u *)(v42 + 64);
                *(v256_u *)&local_918[16] = *(v256_u *)(v42 + 80);
                *(v256_u *)local_918 = v43;
                v44 = *(uint128_t *)(v42 + 112);
                v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_918[48] = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
                local_9f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_9f8, &local_9a8);
                local_a08 = local_9a8;
                sub_143437580(local_988, &local_a08, ((struct s_140050480_35 *)(local_918)));
            }
            local_a18 = *(uint128_t *)local_988;
            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_918))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_a18);
            *(uint32_u *)&local_8a8[644] = 0x3e800000;
            sub_1435382f0(((struct s_1401bd0b0_0 *)(local_8a8)), 1);
            *(uint8_t *)&local_8a8[652] = 0;
            *(uint64_u *)&local_560[24] = (*(uint64_u *)&local_560[24] & 0xfeffffffffffdfff) | 0x2000;
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(local_918)));
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 992)), ((struct class_1461bf888 *)(local_438)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
        *(ptr_u *)local_918 = (void *)&g_1466e1680;
        v46 = *(uint16_u *)&local_560[18];
        if (v46 != 0) {
            v47 = *(ptr_u *)&local_560[8];
            v48 = (uint32_t)v46 << 3;
            v49 = 0;
            do {
                v50 = ((char *)(v47)) + v49;
                v51 = ((struct s_1400016d0_33 *)(*(ptr_u *)v50));
                if (__builtin_expect(!!(v51 != NULL), 0)) {
                    sub_1450cb0e0(v51, v50);
                }
                v49 = v49 + 8;
                *(uint64_u *)v50 = 0;
            } while (v48 != v49);
            if (v47 != NULL) {
                sub_144d9c130(((uint64_t)(v47)));
            }
        }
        v52 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_560));
        if (v52 != NULL) {
            sub_1450cb0e0(v52, local_560);
        }
        *(uint64_u *)local_560 = 0;
        v53 = (struct s_1450cb0e0_0 *)local_568;
        if (v53 != NULL) {
            sub_1450cb0e0(v53, &local_568);
        }
    }
    return;
}

void sub_1434353d0(struct class_146404bd0 *a1)
{
    struct s_140d498f0_0 *v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint32_t v6;
    uint8_t local_30[16];

    if ((uint8_t)sub_142023bc0(a1) == 0) {
        if ((uint8_t)sub_1411ccac0(((struct class_1463ca1c0 *)(a1))) == 0) {
            v1 = (struct s_140d498f0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v1 == NULL) {
                return;
            }
            v2 = ((char *)((void *)a1)) + 992;
            v3 = sub_1407fb410(v1, ((struct class_1461bf888 *)(v2)));
            v4 = sub_1411ccaf0(((struct class_1463ca1c0 *)(a1)));
            if ((uint8_t)v3 != 0) {
                if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
                    v5 = 44;
                    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v5); return;
                }
                v5 = 1;
                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v5); return;
            }
            if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
                v6 = 0x40000000;
            } else if ((uint8_t)sub_14342ece0(a1->f0x328_32) != 0) {
                v6 = 0x40000000;
            } else {
                v6 = 0x3fc00000;
            }
            *(uint64_u *)&local_30[4] = 0x23f000000;
            *(uint32_u *)local_30 = v6;
            *(uint32_u *)&local_30[12] = 5;
            sub_140d498f0(v1, ((struct s_14040bfb0_1 *)(local_30)), ((struct class_1461bf888 *)(v2)));
            return;
        }
        v5 = 39;
    } else {
        v5 = 40;
    }
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v5); return;
}

void sub_1434354c0(struct class_146404bd0 *a1)
{
    struct s_1434354c0_32 *v1;
    uint64_t v2, v19, v29, v30;
    struct s_14529f360_0 *v3;
    float v4, v6, v9, v11, v21, v24, v25;
    uint32_t v5, v8, v10;
    bool v7;
    void *v12, *v13, *v28, *v31;
    uint8_t v14;
    v256_t v15;
    uint128_t v16, v17, v18, v20, v22, v23, v26;
    uint16_t v27;
    struct s_1450cb0e0_0 *v32;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    uint128_t local_9b8;
    uint128_t local_9a8;
    uint128_t local_998;
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint8_t local_958[64];
    uint8_t local_918[112];
    uint8_t local_8a8[655];
    uint64_t local_568;
    uint8_t local_560[232];
    uint8_t local_438[144];
    uint8_t local_3a8[864];

    v1 = (struct s_1434354c0_32 *)a1->f0x10_64;
    sub_143437450(a1);
    sub_1434374f0(a1);
    if (a1->f0x420_32 != -1) {
        a1->f0x420_32 = 0xffffffff;
    }
    v2 = ((uint64_t)(sub_14041e240(a1->f0x328_32)));
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == 0 || v3 == NULL) {
        return;
    }
    ((struct class_1466e0250 *)((struct class_1466e0250 *)local_918))->ctor(0);
    v4 = *(float_u *)&g_14a954e50;
    v5 = *(uint32_u *)&g_14a954e5c;
    v6 = *(float_u *)&local_918[96];
    v7 = f32_unordered(v4, v6);
    if (f32_lessgreater(v4, v6) || v7) {
        v8 = *(uint32_u *)&g_14a954e58;
        v9 = *(float_u *)&g_14a954e54;
    } else {
        v10 = *(uint32_u *)&g_14a954e58;
        if (v5 != *(uint32_u *)&local_918[108]) {
            v8 = v10;
            v9 = *(float_u *)&g_14a954e54;
        } else if (v10 != *(uint32_u *)&local_918[104]) {
            v8 = v10;
            v9 = *(float_u *)&g_14a954e54;
        } else {
            v9 = *(float_u *)&g_14a954e54;
            v11 = *(float_u *)&local_918[100];
            if (f32_lessgreater(v9, v11)) {
                v8 = v10;
            } else {
                if (!f32_unordered(v9, v11)) goto L_1434355b9;
                v8 = v10;
            }
        }
    }
    *(float_u *)&local_918[96] = v4;
    *(float_u *)&local_918[100] = v9;
    *(uint32_u *)&local_918[108] = v5;
    *(uint32_u *)&local_918[104] = v8;
L_1434355b9:
    v12 = ((char *)((void *)a1)) + 992;
    *(uint32_u *)&local_8a8[644] = 0x3dcccccd;
    sub_143538320(((struct s_143538320_0 *)(local_8a8)), 1);
    *(uint16_u *)&local_8a8[653] = 256;
    *(uint64_u *)&local_560[24] = (*(uint64_u *)&local_560[24] & 0xfeffffffffffdfff) | 0x2000;
    v13 = (void *)(v2 + 64);
    v14 = a1->f0xb73_8;
    local_998 = *(uint128_t *)v13;
    sub_14342ec80(v14, &local_968, &local_998);
    local_9a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_9a8, &local_978);
    v15 = *(v256_u *)v13;
    v16 = local_978;
    *(v256_u *)&local_958[16] = *(v256_u *)(v2 + 80);
    *(v256_u *)local_958 = v15;
    v17 = *(uint128_t *)(v2 + 112);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_958[48] = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
    local_988 = v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), local_968, v16);
    local_9b8 = v16;
    v19 = sub_143437580(&local_988, &local_9b8, ((struct s_140050480_35 *)(local_958)));
    v20 = local_988;
    if ((uint8_t)v19 == 0) {
        v21 = 6.0f;
    } else {
        v22 = v_fsub32x4(v16, v20);
        v23 = v_fmul32x4(v22, v22);
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = as_f32(rsqrtss(as_u32(v24)));
        v21 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v24) & as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24));
    }
    v26 = v_fsub32x4(v20, v16);
    *(float_u *)&local_560[228] = v21;
    *(float_u *)&local_560[224] = f32_max_x86(0.0f, v21 + -1.0f);
    *(uint32_u *)&local_560[216] = (uint32_t)sub_144f7b090(v26, v_shuffle32x4(v26, v26, 1, 1, 3, 3));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_3();
    sub_141322550(((struct class_14641c458 *)(local_3a8)), 8, ((struct s_141322550_2 *)(local_918)));
    sub_140f20540(v3, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(v12)), ((struct class_1461bf888 *)(local_438)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    *(ptr_u *)local_918 = (void *)&g_1466e1680;
    v27 = *(uint16_u *)&local_560[18];
    if (v27 != 0) {
        v28 = *(ptr_u *)&local_560[8];
        v29 = (uint32_t)v27 << 3;
        v30 = 0;
        do {
            v31 = ((char *)(v28)) + v30;
            v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)v31));
            if (v32 != NULL) {
                sub_1450cb0e0(v32, v31);
            }
            v30 = v30 + 8;
            *(uint64_u *)v31 = 0;
        } while (v29 != v30);
        if (v28 != NULL) {
            sub_144d9c130(((uint64_t)(v28)));
        }
    }
    v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_560));
    if (v33 != NULL) {
        sub_1450cb0e0(v33, local_560);
    }
    *(uint64_u *)local_560 = 0;
    v34 = (struct s_1450cb0e0_0 *)local_568;
    if (v34 != NULL) {
        sub_1450cb0e0(v34, &local_568);
    }
    return;
}

void sub_143435850(struct class_146404bd0 *a1)
{
    struct s_140d498f0_0 *v1;
    uint64_t v2, v4;
    void *v3;
    float v5;
    uint8_t local_28[16];

    v1 = (struct s_140d498f0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 44;
    } else if ((uint8_t)sub_142023bc0(a1) == 0) {
        if ((uint8_t)sub_1411ccac0(((struct class_1463ca1c0 *)(a1))) != 0) {
            v3 = ((char *)((void *)a1)) + 992;
            v4 = sub_1407fb410(v1, ((struct class_1461bf888 *)(v3)));
            v5 = a1->f0xd4_f32;
            if (__builtin_expect(!!(((uint8_t)v4 & (v5 > *(float_u *)&g_14abbef4c)) != 0 || v5 > a1->f0xa8c_f32), 0)) {
                if (a1->f0x420_32 != -1) {
                    a1->f0x420_32 = 0xffffffff;
                }
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
            } else {
                *(uint64_u *)&local_28[8] = 0x500000002;
                *(uint64_u *)local_28 = 0x3f00000040100000;
                sub_140d498f0(v1, ((struct s_14040bfb0_1 *)(local_28)), ((struct class_1461bf888 *)(v3)));
            }
            return;
        }
        if (a1->f0x420_32 != -1) {
            a1->f0x420_32 = 0xffffffff;
        }
        v2 = 1;
    } else {
        if (a1->f0x420_32 != -1) {
            a1->f0x420_32 = 0xffffffff;
        }
        v2 = 40;
    }
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_143435960(struct class_146404bd0 *a1)
{
    struct s_14529f360_0 *v1;
    struct s_145302dc0_1 *v2;
    uint128_t v3, v4;
    uint64_t v5, v8, v9;
    uint16_t v6;
    void *v7, *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint64_t local_8b8;
    uint8_t local_848[384];
    uint8_t local_6c8[20];
    uint8_t local_6a8[238];
    uint64_t local_508;
    uint8_t local_500[32];
    uint8_t local_428[144];
    uint128_t local_398;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xd0_32 & 0xfe000000) != 0x50000000) {
        a1->f0xa90_32 = 0xbf800000;
    }
    local_8e8 = 0;
    if ((uint8_t)sub_1434372c0(a1, ((struct s_140014c20_0 *)(&local_8e8))) == 0) {
        sub_144ecf9b0();
        return;
    }
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    local_8c8 = local_8e8;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8b8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_8c8);
    *(uint32_u *)&local_6a8[228] = 0x3f000000;
    sub_143538320(((struct s_143538320_0 *)(local_848)), 1);
    *(uint16_u *)&local_6a8[236] = 256;
    *(uint64_u *)&local_500[24] = (*(uint64_u *)&local_500[24] & 0xfeffffffffffdfff) | 0x2000;
    v2 = (struct s_145302dc0_1 *)((void * (*)(FD_ANYARGS))sub_14041e240)(a1->f0x328_32, 1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_145302dc0(local_500, v2);
        local_8d8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_8d8, &local_398);
        v3 = v_fsub32x4(local_398, local_8e8);
        v4 = sub_144f7b090(v3, v_shuffle32x4(v3, v3, 1, 1, 3, 3));
        *(uint32_u *)&local_6c8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_6a8)));
        *(uint8_t *)&local_6a8[112] = 0;
        v5 = *(uint64_u *)&g_14a955128;
        *(uint64_u *)&local_6a8[136] = v5;
        *(uint64_u *)&local_6a8[120] = 0;
        *(uint32_u *)&local_6a8[160] = 0xbf800000;
        *(uint32_u *)&local_6a8[152] = 0;
        *(uint8_t *)&local_6a8[176] = 0;
        *(uint8_t *)&local_6a8[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_6c8)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_6c8)), v4);
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_398))->ctor(((struct s_1403f7a80_1 *)(&local_8b8)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(&local_398)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 992)), ((struct class_1461bf888 *)(local_428)));
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_398))->dtor();
    local_8b8 = (uint64_t)&g_1466e1680;
    v6 = *(uint16_u *)&local_500[18];
    if (v6 != 0) {
        v7 = *(ptr_u *)&local_500[8];
        v8 = (uint32_t)v6 << 3;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                sub_1450cb0e0(v11, v10);
            }
            v9 = v9 + 8;
            *(uint64_u *)v10 = 0;
        } while (v8 != v9);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_500));
    if (v12 != NULL) {
        sub_1450cb0e0(v12, local_500);
    }
    *(uint64_u *)local_500 = 0;
    v13 = (struct s_1450cb0e0_0 *)local_508;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, &local_508);
    }
    sub_144ecf9b0();
    return;
}

void sub_143435c20(struct class_146404bd0 *a1)
{
    struct s_1405bd470_0 *v1;
    uint64_t v2, v4;
    void *v3;
    float v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1405bd470_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 44;
    } else {
        if ((uint8_t)sub_142023bc0(a1) != 0) {
            v3 = ((char *)((void *)a1)) + 992;
            v4 = sub_1407fb410(v1, ((struct class_1461bf888 *)(v3)));
            v5 = a1->f0xd4_f32;
            v6 = *(float_u *)&g_14abbef4c;
            if (((uint8_t)v4 & (v5 > v6)) == 0 && !(v5 > a1->f0xa8c_f32)) {
                if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v3))) == 0 || !(v5 > v6)) {
                    *(uint64_u *)&local_48[8] = 0x500000002;
                    *(uint64_u *)local_48 = 0x3f0000003fc00000;
                    sub_140d498f0(v1, ((struct s_14040bfb0_1 *)(local_48)), ((struct class_1461bf888 *)(v3)));
                    local_68 = 0;
                    if ((uint8_t)sub_1434372c0(a1, ((struct s_140014c20_0 *)(&local_68))) == 0) {
                        sub_144ecf9b0();
                        return;
                    }
                    local_58 = local_68;
                    sub_1405bd470(v1, &local_58, 0, ((struct class_1461bf888 *)(v3)));
                    sub_144ecf9b0();
                    return;
                }
            }
            if (a1->f0x420_32 != -1) {
                a1->f0x420_32 = 0xffffffff;
            }
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            sub_144ecf9b0();
            return;
        }
        if ((uint8_t)sub_1411ccac0(((struct class_1463ca1c0 *)(a1))) == 0) {
            if (a1->f0x420_32 != -1) {
                a1->f0x420_32 = 0xffffffff;
            }
            v2 = 1;
        } else {
            v2 = 39;
        }
    }
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0();
    return;
}

void sub_143435d90(struct class_146404bd0 *a1)
{
    struct s_143435d90_33 *v1;
    float v2, v4;
    uint64_t v3, v5, v8, v10, v11;
    void *v6;
    uint32_t v7, v9, v12;

    v1 = ((struct s_140257190_3 *)(*(ptr_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 176)));
    if (v1 != NULL) {
        v2 = v1->f0x14_f32;
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (v1->f0x18_f32 - v2) * 3.051851e-5f;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        a1->f0xa60_f32 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), v4, v2);
    }
    v6 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v6 != NULL) {
        sub_140a2b1c0(v6);
        if (a1->f0x420_32 != -1) {
            a1->f0x420_32 = 0xffffffff;
        }
    }
    v7 = a1->f0x8cc_32;
    if (v7 == 0) {
        return;
    }
    a1->f0xa2f_8 = a1->f0xa2f_8 | 8;
    v8 = *(uint64_u *)&g_146df5b88;
    v9 = v7 & 0x3fffff;
    v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    if (v9 <= 7) {
        v11 = (uint64_t)v9 * 24;
        if (*(uint32_u *)(g_148761718 + v11) == v7) {
            v12 = f32_to_i64_trunc((float)(int32_t)((uint32_t)v10 & 0x7fff) * 0.06103702f);
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764d88)));
            *(uint32_u *)(g_14876171c + v11) = v12 + *(uint32_u *)&g_14abbef40;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d88)));
        }
    }
    a1->f0x8cc_32 = 0;
    return;
}

void sub_143435ee0(struct class_146404bd0 *a1, void *a2, uint32_t a3)
{
    struct s_140d4a050_1 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4;
    struct s_143435ee0_32 *v5;
    void *v8, *v9, *v10;
    uint128_t v11, v13, v14, v15, v17, v18, v19;
    float v12, v16;
    uint8_t v20;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140d4a050_1 *)a1->f0x10_64;
    if ((uint8_t)sub_1403e61b0(((struct class_1463ca1c0 *)(a1)), __noarg, a3) != 0) {
        v2 = 44;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1403e5700(a1, v1, __noarg) != 0) {
        v2 = 44;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    v3 = a1->f0x328_32;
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
                        v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                        if (*(uint8_t *)(((char *)(v9)) + 48) == 3) {
                            if ((uint8_t)sub_14342e5e0(((void *)(a1->f0x10_64)), *(uint32_u *)(((char *)(v9)) + 156)) != 0) {
                                sub_144ecf9b0(); return;
                            }
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x480_8 != 1) {
        sub_144ecf9b0(); return;
    }
    v10 = *(ptr_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 176);
    if (v10 == NULL) {
        sub_144ecf9b0(); return;
    }
    if (a1->f0xd8_f32 > *(float_u *)(((char *)(v10)) + 8)) {
        local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_58, &local_78);
        v11 = *(uint128_t *)(((char *)((void *)a1)) + 848);
        v12 = *(float_u *)v10;
        v13 = v_fsub32x4(local_78, v11);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (v12 * v12 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
            local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_68, &local_78);
            v16 = *(float_u *)(((char *)(v10)) + 4);
            v17 = v_fsub32x4(local_78, v11);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v16 * v16) goto L_b18;
            sub_144ecf9b0(); return;
        }
    }
    if (!(a1->f0xd4_f32 > a1->f0xa60_f32)) {
        sub_144ecf9b0(); return;
    }
L_b18:
    v20 = (uint8_t)sub_143436c20(a1, *(uint32_u *)(((char *)(v10)) + 28), *(uint32_u *)(((char *)(v10)) + 32), *(uint32_u *)(((char *)(v10)) + ((uint64_t)((uint32_t)(a1->f0xa28_64 >> 59) & 1) << 2) + 36), *(uint32_u *)(((char *)(v10)) + 44));
    if (v20 == 0) {
        sub_144ecf9b0(); return;
    }
    v2 = (int32_t)a1->f0xd0_32 >> 25;
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

void sub_143436110(struct class_146404bd0 *a1)
{
    struct s_143436110_33 *v1;
    float v2, v4;
    uint64_t v3, v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((struct s_1402ce690_34 *)(*(ptr_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 176)));
    if (v1 != NULL) {
        v2 = v1->f0xc_f32;
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (v1->f0x10_f32 - v2) * 3.051851e-5f;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        a1->f0xa5c_f32 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), v4, v2);
    }
    a1->f0x28c_32 = 0;
    sub_144ecf9b0(); return;
}

void sub_1434361a0(struct class_146404bd0 *a1)
{
    struct s_1434361a0_32 *v1;
    uint8_t v2;
    struct s_14529f360_0 *v3;
    void *v4, *v21, *v24;
    uint32_t v5, v19;
    uint64_t v6, v7, v8, v10, v12, v13, v18, v22, v23;
    uint128_t v9, v11, v14, v15, v16;
    float v17;
    uint16_t v20;
    struct s_1450cb0e0_0 *v25;
    struct s_1450cb0e0_0 *v26;
    struct s_1450cb0e0_0 *v27;
    struct s_1434361a0_34 *v28;
    int64_t v29;
    uint32_t local_a04;
    uint32_t local_a00;
    uint32_t local_9fc;
    uint128_t local_9f8;
    uint128_t local_9e8;
    uint128_t local_9d8;
    uint128_t local_9c8;
    uint8_t local_9b8[21];
    uint8_t local_9a0[85];
    uint8_t local_948[109];
    uint8_t local_8d8[928];
    uint64_t local_528;
    uint8_t local_520[61];
    uint8_t local_4e0[128];
    uint8_t local_448[144];
    uint128_t local_3b8;

    v1 = (struct s_1434361a0_32 *)a1->f0x10_64;
    a1->f0x508_64 = (uint64_t)v1;
    v2 = a1->f0x527_8;
    a1->f0x527_8 = v2 | 0x20;
    a1->f0xa2e_8 = a1->f0xa2e_8 | 0x80;
    if ((((v2 >> 1) | ~v2) & 1) == 0) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    }
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = ((char *)((void *)a1)) + 1248;
        sub_140401cf0(((struct class_1463ca1c0 *)(a1)), &local_9fc);
        sub_145071840(((struct s_1400ff690_0 *)(local_948)));
        *(uint64_u *)&local_948[80] = 0x3f00000000000000;
        *(uint64_u *)&local_948[88] = 0;
        *(uint32_u *)&local_948[72] = 0x40400000;
        *(uint8_t *)&local_948[96] = 0;
        sub_145118560(((struct s_1401013c0_1 *)(local_948)));
        *(uint64_u *)&local_948[64] = 0x3f33333341700000;
        *(uint64_u *)&local_948[72] = 0x3f80000040400000;
        *(uint16_u *)&local_948[96] = 256;
        *(uint8_t *)&local_948[98] = 0;
        *(uint8_t *)&local_948[108] = 1;
        *(uint64_u *)&local_948[100] = 0x3f33333300000000;
        local_9c8 = *(uint128_t *)v4;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8d8))->ctor(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 2408)), &local_9c8);
        v5 = local_9fc;
        if (v5 != 0) {
            sub_140401e00(((struct s_140401e00_0 *)(local_8d8)), v5);
        }
        sub_140401d60(a1, ((struct s_140401d60_1 *)(local_948)), 0);
        sub_145072400(((struct s_1400ff690_0 *)(local_9b8)), ((struct s_1404e9720_34 *)(local_948)));
        v6 = *(uint64_u *)&local_948[88];
        v7 = *(uint64_u *)&local_948[101];
        v8 = *(uint64_u *)&local_948[96];
        v9 = *(uint128_t *)&local_948[80];
        *(uint128_t *)&local_9a0[40] = *(uint128_t *)&local_948[64];
        *(uint64_u *)&local_9a0[56] = *(uint64_u *)&local_948[80];
        *(uint64_u *)&local_9a0[64] = v6;
        *(uint64_u *)&local_9a0[77] = v7;
        *(uint64_u *)&local_9a0[72] = v8;
        v10 = *(uint64_u *)&local_9b8[13];
        *(uint128_t *)&local_520[40] = *(uint128_t *)local_9b8;
        *(uint64_u *)&local_520[53] = v10;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_4e0)), ((struct s_1400028d0_0 *)(local_9a0)));
        v11 = *(uint128_t *)&local_948[64];
        v12 = *(uint64_u *)&local_948[101];
        *(uint64_u *)&local_4e0[24] = *(uint64_u *)&local_9a0[24];
        v13 = *(uint64_u *)&local_948[96];
        *(uint128_t *)&local_4e0[40] = v11;
        *(uint128_t *)&local_4e0[56] = v9;
        *(uint64_u *)&local_4e0[77] = v12;
        *(uint64_u *)&local_4e0[72] = v13;
        *(ptr_u *)&local_8d8[920] = (void *)sub_1411edf10;
        if (a1->f0xd8_f32 > 2.0f) {
            local_9e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_9e8, &local_3b8);
            v14 = local_3b8;
            v15 = *(uint128_t *)(((char *)((void *)a1)) + 848);
            v16 = v_fsub32x4(v15, v14);
            *(uint32_u *)&local_8d8[880] = (uint32_t)as_u128(atan2f(as_f32((uint32_t)v14) - as_f32((uint32_t)v15), v_shuffle32x4(v16, v16, 1, 1, 3, 3)));
        }
        *(uint32_u *)&local_8d8[756] = a1->f0x51c_32;
        if ((a1->f0xb73_8 & 0x10) != 0) {
            *(uint32_u *)&local_520[32] = *(uint32_u *)&local_520[32] | 0x800002;
        }
        *(uint8_t *)&local_520[27] = *(uint8_t *)&local_520[27] | 0x20;
        v17 = *(float_u *)(sub_140d48a30(a1->f0x224_32) + 44);
        v18 = *(uint64_u *)&local_520[24];
        if (v17 > 0.0f) {
            *(float_u *)&local_8d8[888] = v17;
            v18 = (v18 & 0xfeffff7fffffdfff) | 0x8000002000;
            *(uint64_u *)&local_520[24] = v18;
        }
        local_9d8 = 0;
        local_a00 = 0;
        v19 = v1->f0x9c_32;
        local_a04 = 0;
        local_9f8 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        sub_141832460(&local_9f8, v19, &local_9d8, &local_a00, ((uint64_t)(&local_a04)));
        *(uint128_u *)&local_4e0[112] = v_shuffle32x4(v_shuffle32x4(local_9d8, (uint128_t)local_a00, 0, 1, 4, 3), (uint128_t)local_a04, 0, 1, 2, 4);
        *(uint64_u *)&local_520[24] = v18 | 0x100000000;
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->ctor(((struct s_1403f7a80_1 *)(local_8d8)));
        sub_140f20540(v3, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(&local_3b8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 992)), ((struct class_1461bf888 *)(local_448)));
        sub_141094af0(a1);
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->dtor();
        *(ptr_u *)local_8d8 = (void *)&g_1466e1680;
        v20 = *(uint16_u *)&local_520[18];
        if (v20 != 0) {
            v21 = *(ptr_u *)&local_520[8];
            v22 = (uint32_t)v20 << 3;
            v23 = 0;
            do {
                v24 = ((char *)(v21)) + v23;
                v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)v24));
                if (v25 != NULL) {
                    sub_1450cb0e0(v25, v24);
                }
                v23 = v23 + 8;
                *(uint64_u *)v24 = 0;
            } while (v22 != v23);
            if (v21 != NULL) {
                sub_144d9c130(((uint64_t)(v21)));
            }
        }
        v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_520));
        if (v26 != NULL) {
            sub_1450cb0e0(v26, local_520);
        }
        *(uint64_u *)local_520 = 0;
        v27 = (struct s_1450cb0e0_0 *)local_528;
        if (v27 != NULL) {
            sub_1450cb0e0(v27, &local_528);
        }
    }
    if ((a1->f0x526_8 & 0x40) != 0) {
        a1->f0x9cc_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x9d0_32 = 250;
        a1->f0x9d4_8 = 1;
    }
    sub_1403e8780(a1);
    sub_14040a6b0(a1, 1);
    v28 = (struct s_1434361a0_34 *)a1->f0xa00_64;
    if (v28 == NULL) {
        v28 = (struct s_1434361a0_34 *)sub_144f97130(112);
        if (v28 != NULL) {
            sub_1411e78c0(v28);
            v28->f0x4c_64 = 0;
            *(uint128_t *)(((char *)((void *)v28)) + 48) = 0;
            *(uint128_u *)(((char *)((void *)v28)) + 58) = 0;
            v28->f0x5c_64 = 0x1f400000000;
            v28->f0x54_64 = 0x404000003fe66666;
        }
        a1->f0xa00_64 = (uint64_t)v28;
    }
    *(uint128_t *)(((char *)((void *)v28)) + 48) = *(uint128_t *)(((char *)((void *)a1)) + 1248);
    a1->f0x7dc_8 = a1->f0x7dc_8 | 1;
    if ((uint8_t)sub_1403f1e50(a1, v1) != 0) {
        v29 = f32_to_i64_trunc(f32_fma(f32_min_x86(f32_max_x86(f32_fma((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14875f864 + *(uint32_u *)&g_14875f7d0 + *(uint32_u *)&g_14875f7cc + *(uint32_u *)&g_14875f860 + *(uint32_u *)&g_14875f7c8 + *(uint32_u *)&g_14875f85c), 0.05f, -0.25f), 0.0f), 1.0f), -15000.0f, 30000.0f));
        sub_1403f1ce0(a1, v1, v29);
    }
    return;
}

void sub_143436700(struct class_146404bd0 *a1)
{
    uint64_t v1, v4, v12, v15, v16, v18, v20, v25;
    struct s_143436700_33 *v2;
    struct s_143436700_34 *v3;
    uint8_t v5;
    struct s_1403e5eb0_0 *v6;
    void *v7;
    uint32_t v8, v9, v17, v21, v26;
    uint16_t v10;
    struct s_143436700_37 *v11, *v13;
    int64_t v14, v19;
    struct s_143436700_38 *v22;
    struct s_144fb1c10_0 *v23;
    uint128_t v24;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x6e9_8 != 1) {
        if (a1->f0x6ea_8 == 1) {
            v1 = 7;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v1);
            sub_144ecf9b0(); return;
        }
    } else {
        sub_1403ed240(a1);
    }
    v2 = (struct s_143436700_33 *)a1->f0x10_64;
    sub_1403e8780(a1);
    if ((a1->f0xa32_8 & 0x40) != 0) {
        v1 = 43;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 1248);
    if ((uint8_t)sub_140f30160(&local_38) != 0) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1);
        a1->f0xa29_8 = a1->f0xa29_8 | 0x40;
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_143436700_34 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
    v4 = a1->f0xa28_64;
    if (!((v4 >> 10) & 1) && (v3->f0xfc_8 & 4) != 0) {
        sub_1404071a0(a1, v2);
        sub_1403e66e0(((struct class_1463ca1c0 *)(a1)));
        v4 = a1->f0xa28_64 | 0x400;
        a1->f0xa28_64 = v4;
    }
    v5 = 1;
    if (!((v4 >> 10) & 1)) {
        v6 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v2->f0x9c_32);
        v7 = ((char *)((void *)a1)) + 992;
        if ((uint8_t)sub_1451565c0(a1->f0x420_32, a1->f0x438_32) != 0) {
            if (v6 == NULL) goto L_b45;
            if ((uint8_t)sub_1403e5eb0(v6, ((struct class_1461bf888 *)(v7))) == 0) goto L_b18;
        }
        sub_1404071a0(a1, v2);
        sub_1403e66e0(((struct class_1463ca1c0 *)(a1)));
        a1->f0xa29_8 = a1->f0xa29_8 | 4;
        if (v6 == NULL) goto L_b45;
    L_b18:
        if ((uint8_t)sub_1407fb410(v6, ((struct class_1461bf888 *)(v7))) != 0) {
            sub_1404071a0(a1, v2);
            sub_1403e66e0(((struct class_1463ca1c0 *)(a1)));
            if (__builtin_expect(!!((uint8_t)sub_142068160(v2) == 0), 1)) {
                a1->f0xa29_8 = a1->f0xa29_8 | 4;
            } else {
                v8 = *(uint32_u *)&g_14abbef40;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v9 = (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772)) * 0xffffff9c + v8;
                if (a1->f0x618_32 >= v9) {
                    v10 = a1->f0x600_16;
                    if (v10 != 0) {
                        v11 = (struct s_143436700_37 *)a1->f0x5f8_64;
                        v12 = v10;
                        v13 = v11;
                        v14 = v10;
                        do {
                            v12 = v12 >> 1;
                            v15 = v12 * 208;
                            if (__builtin_expect(!!(*(int32_u *)(((char *)((void *)v13)) + v15) <= 258), 0)) {
                                v12 = ~v12 + v14;
                                v13 = ((struct s_1403eb560_42 *)(((char *)((void *)v13)) + 208 + v15));
                            }
                            v14 = v12;
                        } while (v14 > 0);
                        v16 = (uint64_t)v10 * 208 + (uint64_t)v11;
                        if ((uint64_t)v13 != v16 && v13->f0x0_32 == 259) {
                            v17 = v13->f0x18_32;
                            if (v17 != 0 && v17 >= v9) {
                                a1->f0xa29_8 = a1->f0xa29_8 | 4;
                                goto L_b45;
                            }
                        }
                        v18 = v10;
                        v19 = v10;
                        do {
                            v18 = v18 >> 1;
                            v20 = v18 * 208;
                            if (*(int32_u *)(((char *)((void *)v11)) + v20) <= 31) {
                                v18 = ~v18 + v19;
                                v11 = ((struct s_1403eb560_42 *)(((char *)((void *)v11)) + 208 + v20));
                            }
                            v19 = v18;
                        } while (v19 > 0);
                        if ((uint64_t)v11 != v16 && v11->f0x0_32 == 32) {
                            v21 = v11->f0x18_32;
                            if (v21 != 0 && v21 >= v9) {
                                a1->f0xa29_8 = a1->f0xa29_8 | 4;
                                goto L_b45;
                            }
                        }
                    }
                }
                v22 = (struct s_143436700_38 *)sub_1406b0350(v2->f0x9c_32);
                if (v22 != NULL) {
                    v23 = (struct s_144fb1c10_0 *)sub_144fbbe70(v22->f0x9c_32);
                    if (v23 != NULL) {
                        ((void (*)(FD_ANYARGS))sub_144fb1c10)(v23,   &v24);
                        if (as_f32((uint32_t)v24) > 0.5f) {
                            v5 = 0;
                            a1->f0xa29_8 = a1->f0xa29_8 | 4;
                        }
                    }
                }
            }
        }
    }
L_b45:
    v25 = a1->f0xa28_64;
    if ((v25 >> 10) & 1 && a1->f0xac8_32 == 0) {
        a1->f0xa28_64 = v25 | 0x4000;
        v26 = ((uint32_t)(uint8_t)sub_142068160(v2) << 14) | 0x13bef;
        sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), v5 == 0 ? 0x13bef : v26, (__clobbered_r8 & 0xffffffffffffff00) | 1, 3000, 0, 0, 1);
        v1 = 1;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v1);
    }
    sub_144ecf9b0(); return;
}

void sub_143436a50(struct class_146404bd0 *a1)
{
    void *v1;

    if ((uint8_t)sub_140d48a10(a1->f0x224_32, a1->f0x7b8_64) != 0) {
        v1 = (void *)sub_144e591d0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            sub_1403f1d70(v1, 0, 5000, 0); return;
        }
    }
    return;
}

void sub_143436ab0(struct class_146404bd0 *a1)
{
    struct s_143436ab0_32 *v1;
    struct s_143436ab0_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11, *v12;
    uint16_t v13;

    v1 = (struct s_143436ab0_32 *)a1->f0x28_64;
    if (((v1 == NULL) | (a1->f0x68_32 < 2)) == 0 && (v1->f0xd0_32 & 0x7ff) == 451) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
                sub_14004c030(v2, v11);
            }
            ((struct class_146673230 *)((struct class_146673230 *)v11))->ctor(sub_14041e240(a1->f0x328_32), 0);
            v12 = ((char *)(v11)) + 352;
            v13 = *(uint16_u *)v12;
            if (((uint8_t)v13 & 8) == 0) {
                *(uint16_u *)v12 = v13 | 8;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 1); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void *sub_143436bb0(struct class_1465a8b10 *a1, struct s_143436bb0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144e591d0(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x20034, 1, 1, 1, 1, 5);
        return sub_144e591d0(a2->f0x9c_32);
    }
    return v1;
}

int32_t sub_143436c20(struct class_146404bd0 *a1, uint32_t a2, float a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v6, v7, v10, v11, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30,
        v32, v33, v34, v35, v39;
    uint64_t v3, v4, v5, v9, v13, v14, v29, v31, v36, v37, v38;
    void *v8;
    uint8_t v12;
    bool v18, v19;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];

    sub_140004b40(((struct s_140004b40_0 *)(&g_148764d88)));
    v1 = a1->f0x8cc_32;
    v2 = v1 & 0x3fffff;
    if (v2 <= 7) {
        v3 = (uint64_t)v2 * 24;
        v4 = v3 + (uint64_t)g_148761710;
        v5 = v3 + (uint64_t)g_14876171c;
        v6 = *(uint32_u *)v5;
        if (v6 != -1) {
            if (v6 == 0) goto L_b7;
            if (v6 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v5 = 0;
                *(uint64_u *)v4 = 0;
                goto L_b7;
            }
        }
        if (*(uint32_u *)(g_148761718 + v3) == v1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d88)));
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
    }
L_b7:
    v7 = a5;
    a1->f0x8cc_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d88)));
    v8 = ((char *)((void *)a1)) + 848;
    local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_68, local_58);
    sub_143437180(((struct s_1400f8e20_33 *)(local_78)), ((struct s_140008a30_3 *)(local_58)), ((struct s_140008a30_3 *)(v8)), a2, a3, a4, v7);
    v9 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_148764d88)))));
    v10 = *(uint32_u *)&g_14abbef40;
    v11 = *(uint32_u *)g_14876171c;
    if (v10 != 0) {
        if (!(v11 == -1)) {
            v12 = 1;
            if (v11 != 0) {
                if (v11 <= v10) {
                    *(uint32_u *)g_14876171c = 0;
                    *(uint64_u *)g_148761710 = 0;
                    v13 = 0;
                    v14 = 0;
                } else {
                    v12 = 0;
                    v13 = 1;
                    v14 = *(uint64_u *)g_148761710 == *(uint64_u *)local_78;
                }
            } else {
                v13 = v11;
                v14 = v11;
            }
        } else {
            v12 = 0;
            v13 = 1;
            v14 = *(uint64_u *)g_148761710 == *(uint64_u *)local_78;
        }
        v15 = *(uint32_u *)&g_148761734;
        if (v15 == -1) {
            v13 = (uint32_t)v13 + 1;
            v16 = 0;
            v14 = (uint32_t)v14 + (*(uint64_u *)&g_148761728 == *(uint64_u *)local_78);
            goto L_b27;
        }
        if (v15 != 0) {
            if (v15 > v10) {
                v13 = (uint32_t)v13 + 1;
                goto L_b22;
            }
            *(uint32_u *)&g_148761734 = 0;
            *(uint64_u *)&g_148761728 = 0;
        }
        v16 = v12 ^ 1;
        v12 = v12 != 0 ? (uint32_t)v12 : 1;
        goto L_b27;
    }
    v17 = *(uint32_u *)&g_148761734;
    v18 = v11 == 0;
    v12 = v18;
    v19 = v11 != 0;
    v14 = (*(uint64_u *)g_148761710 == *(uint64_u *)local_78) & v19;
    if (v17 != -1) {
        if (v17 != 0) {
            if (v17 > v10) {
                v13 = 2 - (uint32_t)v18;
                goto L_b22;
            }
            *(uint32_u *)&g_148761734 = 0;
            *(uint64_u *)&g_148761728 = 0;
        }
        v12 = 1;
        v16 = v19;
        v13 = v19;
        goto L_b27;
    }
    v13 = 2 - (uint32_t)v18;
L_b22:
    v16 = 0;
    v14 = (uint32_t)v14 + (*(uint64_u *)&g_148761728 == *(uint64_u *)local_78);
L_b27:
    v20 = *(uint32_u *)&g_14876174c;
    if (v20 == -1) {
        v14 = (uint32_t)v14 + (*(uint64_u *)&g_148761740 == *(uint64_u *)local_78);
        v13 = (uint32_t)v13 + 1;
    } else if (v20 == 0) {
        v16 = v12 == 0 ? 2 : v16;
        v12 = v12 != 0 ? (uint32_t)v12 : 1;
    } else if (v20 <= v10) {
        *(uint32_u *)&g_14876174c = 0;
        *(uint64_u *)&g_148761740 = 0;
        v16 = v12 == 0 ? 2 : v16;
        v12 = v12 != 0 ? (uint32_t)v12 : 1;
    } else {
        v13 = (uint32_t)v13 + 1;
        v14 = (uint32_t)v14 + (*(uint64_u *)&g_148761740 == *(uint64_u *)local_78);
    }
    v21 = *(uint32_u *)&g_148761764;
    if (!(v21 == -1)) {
        if (v21 != 0) {
            if (v21 > v10) {
                v13 = (uint32_t)v13 + 1;
                v14 = (uint32_t)v14 + (*(uint64_u *)&g_148761758 == *(uint64_u *)local_78);
                goto L_b39;
            }
            *(uint32_u *)&g_148761764 = 0;
            *(uint64_u *)&g_148761758 = 0;
        }
        v16 = v12 == 0 ? 3 : v16;
        v12 = v12 != 0 ? (uint32_t)v12 : 1;
    } else {
        v13 = (uint32_t)v13 + 1;
        v14 = (uint32_t)v14 + (*(uint64_u *)&g_148761758 == *(uint64_u *)local_78);
    }
L_b39:
    v22 = *(uint32_u *)&g_14876177c;
    if (!(v22 == -1)) {
        if (v22 != 0) {
            if (v22 > v10) {
                v13 = (uint32_t)v13 + 1;
                v14 = (uint32_t)v14 + (*(uint64_u *)&g_148761770 == *(uint64_u *)local_78);
                goto L_b45;
            }
            *(uint32_u *)&g_14876177c = 0;
            *(uint64_u *)&g_148761770 = 0;
        }
        v16 = v12 == 0 ? 4 : v16;
        v12 = v12 != 0 ? (uint32_t)v12 : 1;
    } else {
        v13 = (uint32_t)v13 + 1;
        v14 = (uint32_t)v14 + (*(uint64_u *)&g_148761770 == *(uint64_u *)local_78);
    }
L_b45:
    v23 = *(uint32_u *)&g_148761794;
    if (!(v23 == -1)) {
        if (v23 != 0) {
            if (v23 > v10) {
                v13 = (uint32_t)v13 + 1;
                v14 = (uint32_t)v14 + (*(uint64_u *)&g_148761788 == *(uint64_u *)local_78);
                goto L_b51;
            }
            *(uint32_u *)&g_148761794 = 0;
            *(uint64_u *)&g_148761788 = 0;
        }
        v16 = v12 == 0 ? 5 : v16;
        v12 = v12 != 0 ? (uint32_t)v12 : 1;
    } else {
        v13 = (uint32_t)v13 + 1;
        v14 = (uint32_t)v14 + (*(uint64_u *)&g_148761788 == *(uint64_u *)local_78);
    }
L_b51:
    v24 = *(uint32_u *)&g_1487617ac;
    if (!(v24 == -1)) {
        if (v24 != 0) {
            if (v24 > v10) {
                v13 = (uint32_t)v13 + 1;
                v14 = (uint32_t)v14 + (*(uint64_u *)&g_1487617a0 == *(uint64_u *)local_78);
                goto L_b57;
            }
            *(uint32_u *)&g_1487617ac = 0;
            *(uint64_u *)&g_1487617a0 = 0;
        }
        v16 = v12 == 0 ? 6 : v16;
        v12 = v12 != 0 ? (uint32_t)v12 : 1;
    } else {
        v13 = (uint32_t)v13 + 1;
        v14 = (uint32_t)v14 + (*(uint64_u *)&g_1487617a0 == *(uint64_u *)local_78);
    }
L_b57:
    v25 = *(uint32_u *)&g_1487617c4;
    if (v25 == -1) {
        v14 = (uint32_t)v14 + (*(uint64_u *)&g_1487617b8 == *(uint64_u *)local_78);
        v13 = (uint32_t)v13 + 1;
    } else {
        if (v25 != 0) {
            if (v25 > v10) {
                v14 = (uint32_t)v14 + (*(uint64_u *)&g_1487617b8 == *(uint64_u *)local_78);
                v13 = (uint32_t)v13 + 1;
                goto L_b63;
            }
            *(uint32_u *)&g_1487617c4 = 0;
            *(uint64_u *)&g_1487617b8 = 0;
        }
        if (__builtin_expect(!!(v12 == 0), 1)) {
            v26 = 7;
            goto L_b64;
        }
    }
L_b63:
    if ((v12 & 1) == 0) {
        v27 = 0;
        goto L_b67;
    }
    v26 = v16;
L_b64:
    if ((uint8_t)sub_1403e75c0(*(uint32_u *)&local_78[8], *(uint32_u *)&local_78[12], v14, v13) == 0) {
        v27 = 0;
    } else {
        v28 = *(uint32_u *)&g_1487617d0;
        v29 = *(uint64_u *)local_78;
        v30 = v28 + 1 + (v28 == -1);
        *(uint32_u *)&g_1487617d0 = v30;
        v31 = (uint64_t)v26 * 24;
        *(uint32_u *)(g_14876171c + v31) = 0xffffffff;
        *(uint64_u *)(g_148761710 + v31) = v29;
        v32 = (v30 << 22) | v26;
        *(uint32_u *)(g_148761718 + v31) = v32;
        v27 = v32;
    }
L_b67:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d88)));
    a1->f0x8cc_32 = v27;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764d88)));
    v33 = a1->f0x8cc_32;
    v34 = v33 & 0x3fffff;
    if (__builtin_expect(!!(v34 > 7), 0)) {
        a1->f0x8cc_32 = 0;
        v35 = 0;
    } else {
        v36 = (uint64_t)v34 * 24;
        v37 = v36 + (uint64_t)g_148761710;
        v38 = v36 + (uint64_t)g_14876171c;
        v39 = *(uint32_u *)v38;
        if (v39 != -1) {
            if (__builtin_expect(!!(v39 == 0), 0)) {
                a1->f0x8cc_32 = 0;
                v35 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d88)));
                return v35;
            }
            if (v39 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v38 = 0;
                *(uint64_u *)v37 = 0;
                a1->f0x8cc_32 = 0;
                v35 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d88)));
                return v35;
            }
        }
        if (*(uint32_u *)(g_148761718 + v36) != v33) {
            a1->f0x8cc_32 = 0;
            v35 = 0;
        } else {
            v35 = 0x48764d01;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d88)));
    return v35;
}

struct s_143437180_0 *sub_143437180(struct s_143437180_0 *a1, struct s_143437180_1 *a2, struct s_143437180_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v3, v4, v6;
    uint32_t v2;
    uint128_t v5, v7, v9, v10, v11;
    uint64_t v8;

    v1 = as_f32(a5);
    v2 = a7;
    a1->f0x8_32 = a6;
    a1->f0xc_32 = v2;
    v3 = as_f32((uint32_t)as_u128(atan2f(a3->f0x0_f32 - a2->f0x0_f32, a2->f0x4_f32 - a3->f0x4_f32)));
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v5 = fmodf(v4 + v3, 6.2831855f);
    v6 = as_f32((uint32_t)v5) - v4;
    v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
    v8 = (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a4 * 0.15915494f * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)), v7, insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.2831855f), 0, 32))));
    a1->f0x0_64 = v8;
    v9 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v1 * v1) {
        a1->f0x0_64 = v8 | 0x20;
    }
    return a1;
}

int8_t sub_1434372c0(struct class_146404bd0 *a1, struct s_1434372c0_1 *a2)
{
    void *v1;
    uint64_t v2;
    float v3, v7, v8;
    uint128_t v4, v5, v6, v10, v11, v12, v13, v14;
    uint32_t v9;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1411ccaf0(((struct class_1463ca1c0 *)(a1))) == 0) {
        return 0;
    }
    v2 = ((uint64_t)(sub_14041e240(a1->f0x328_32)));
    if (v2 != 0) {
        local_68 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_68, local_a8);
        v3 = a1->f0xa90_f32;
        v4 = *(uint128_t *)(v2 + 112);
        if (__builtin_expect(!!(!(v3 >= 0.0f)), 1)) {
            local_78 = v4;
            sub_144dc3790(&local_78, &local_98);
            v5 = v_fsub32x4(local_98, *(uint128_u *)local_a8);
            v6 = v_fmul32x4(v5, v5);
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            v3 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
        }
        v9 = *(uint32_u *)&local_a8[8];
        local_88 = v4;
        sub_144dc3790(&local_88, &local_98);
        v10 = *(uint128_t *)(v2 + 80);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_fmul32x4(v10, v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)), local_98);
        a2->f0x8_32 = v9;
        a1->f0xa90_f32 = v3;
        return 1;
    }
    return 0;
}

void sub_143437450(struct class_146404bd0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5, v6;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0xa8c_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 3.051851e-5f, 4.0f);
    if ((a1->f0xd0_32 & 0xfe000000) == 0x4e000000) {
        a1->f0xb73_8 = a1->f0xb73_8 ^ 0x20;
        return;
    }
    v3 = (uint32_t)v2;
    v4 = v3 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = a1->f0xb73_8;
    if (((uint32_t)v4 & 0x7fff) > 0x3ffe) {
        v6 = v5 & 0xdf;
    } else {
        v6 = v5 | 0x20;
    }
    a1->f0xb73_8 = v6;
    return;
}

void sub_1434374f0(struct class_146404bd0 *a1)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    struct class_1462b03e0 *v4;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[248];

    v1 = (void *)sub_14041e240(a1->f0x328_32);
    if (v1 != NULL) {
        v2 = a1->f0xb73_8;
        v3 = a1->f0x10_64;
        local_138 = *(uint128_t *)(((char *)(v1)) + 64);
        sub_14342ec80(v2, local_128, &local_138);
        ((struct class_146227360 *)((struct class_146227360 *)local_118))->ctor(v3, v1, local_128);
        v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v4->vt->vf1(v4, local_118, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_118))->dtor();
    }
    return;
}

int8_t sub_143437580(void *a1, void *a2, struct s_143437580_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v27,
        v29, v30, v31, v32, v33, v34, v35, v36, v37;
    float v11, v12, v14, v23, v24, v25, v26, v28;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    v3 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v4 = v_fsub32x4(*(uint128_t *)a1, v2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8)), v4);
    v10 = sub_144f7b090(v3, a3->f0x14_32);
    v11 = as_f32((uint32_t)sub_144f7b090(v9, v_shuffle32x4(v9, v9, 1, 1, 3, 3))) - as_f32((uint32_t)v10);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v16 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v17 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    v18 = *(uint128_t *)a3;
    v19 = v_shuffle32x4(v18, v15, 0, 4, 1, 5);
    v20 = (uint32_t)v4;
    v21 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v18, v15, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v19, v16, 2, 6, 3, 7), v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v16, 0, 4, 1, 5), v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
    v22 = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
    v23 = f32_max_x86(as_f32((uint32_t)v17 ^ 0x80000000), as_f32((uint32_t)v17));
    v24 = as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < 10.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3fa666663fa66666, 0x3fa666663fa66666)));
    if (v23 > v24) {
        v25 = f32_fma(v24, as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v17)) & 0x3f800000)), as_f32((uint32_t)v10));
        v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v27 = fmodf(v26 + v25, 6.2831855f);
        v28 = as_f32((uint32_t)v27) - v26;
        v29 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32));
        v30 = cosf(v29);
        v31 = as_u128(sinf(v29)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v32 = v_fsub32x4(v2, v1);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v31, v30, 0, 4, -1, -1), v31, 0, 1, -1, 4), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v2);
    }
    return v23 > v24;
}

struct class_146405110 *class_146405110::vf4()
{
    struct s_143437870_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146405110 *v10;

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
            v10 = ((struct class_146405110 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146405110 *)(v10))->ctor(((struct s_14048a690_39 *)(((char *)((void *)this)) + 304)));
            *(uint128_t *)(((char *)((void *)v10)) + 384) = *(uint128_t *)(((char *)((void *)this)) + 384);
            *(uint8_t *)(((char *)((void *)v10)) + 401) = this->f0x191_8;
            *(uint128_t *)(((char *)((void *)v10)) + 368) = *(uint128_t *)(((char *)((void *)this)) + 368);
            *(uint8_t *)(((char *)((void *)v10)) + 400) = this->f0x190_8;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143437940(uint64_t a1, uint64_t a2, struct s_143437940_2 *a3)
{
    a3->f0x98_32 = 5;
    return;
}

int32_t class_146405110::vf118(uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    bool v2;
    uint32_t v3;

    v1 = sub_140392ba0(a2);
    v2 = a3 != 1;
    if ((v2 | (uint8_t)v1) != 0 || ((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
        if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
            if (a2 > 3) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0: case 1: case 2:
                break;
            case 3:
                if (!v2) {
                    return 1;
                }
                break;
            default:
                __unreachable();
            }
        }
        if ((a3 & 0xfffffffd) != 0) {
            v3 = 0;
        } else {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            v3 = 0;
        }
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
        v3 = 0;
    }
    return v3;
}

void sub_1434379d0(struct class_146405110 *a1)
{
    struct s_14529f360_0 *v1;
    uint128_t local_748;
    uint8_t local_738[144];
    uint8_t local_6a8[790];
    uint8_t local_380[864];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        local_748 = *(uint128_t *)(((char *)((void *)a1)) + 384);
        ((struct class_1466e01f0 *)((struct class_1466e01f0 *)local_6a8))->ctor(((struct s_140007b80_0 *)(&g_1492dd1e8)), &local_748);
        *(uint8_t *)&local_6a8[786] = 1;
        *(uint8_t *)&local_6a8[784] = 1;
        *(uint8_t *)&local_6a8[789] = 0;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_11(((struct s_1419b07c0_1 *)(local_6a8)));
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_738)), ((struct class_14641c458 *)(local_380)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 408)), ((struct class_1461bf888 *)(local_738)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    sub_144ecf9b0();
    return;
}

void sub_143437a90(struct class_146405110 *a1)
{
    uint32_t v1;
    struct s_14529f360_0 *v2;
    struct s_140e23c50_0 *v3;
    uint8_t local_20[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 408))) == 0) {
        sub_144ecf9b0();
        return;
    }
    if (a1->f0x190_8 == 1) {
        v3 = (struct s_140e23c50_0 *)sub_144d9f7c0(v1);
        if (v3 != NULL) {
            *(uint64_u *)&local_20[8] = 2;
            *(uint64_u *)local_20 = 0x3f000000bf800000;
            sub_140e232d0(v3, 0xbd8817db, 4, 0.125f, 0, 0, ((uint64_t)(local_20)));
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    sub_144ecf9b0();
    return;
}

void sub_143437b40(struct s_143437b40_0 *a1, struct s_143437c20_1 *a2, struct class_146404bd0 *a3, struct s_140872830_3 *a4)
{
    if ((a1->f0x8_8 & 1) != 0) {
        sub_143437d90(a1, a2, a3, a4); return;
    }
    sub_143437c20(a1, a2, a3, a4); return;
}

int32_t sub_143437b50(struct class_146404bd0 *a1, void *a2, struct s_143437b50_2 *a3)
{
    void *v1;
    struct s_143437b50_32 *v2;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v5, v6;
    float v7, v8, v9;
    uint32_t v10;
    uint128_t local_28;

    v1 = (void *)sub_1403f0600(((struct class_1463ca1c0 *)(a1)), a2, a3);
    v2 = (struct s_143437b50_32 *)VCALL(v1, 0)(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144e40a00_0 *)sub_1450bb780(a3->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    sub_144e40a00(v3, &local_28);
    v4 = local_28;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)));
    if (v2->f0x0_f32 >= v9) {
        v10 = 1;
    } else {
        if (v9 >= v2->f0x4_f32) {
            if (v2->f0x8_f32 >= v9) {
                return 2;
            }
        }
        v10 = 0;
    }
    return v10;
}

void sub_143437c20(struct s_143437c20_0 *a1, struct s_143437c20_1 *a2, struct class_146404bd0 *a3, struct s_140872830_3 *a4)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v8;
    uint64_t v6, v10, v11;
    struct class_1461c02a8 *v7;
    int32_t v9;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[173];

    v1 = (void *)sub_145009180(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if ((uint8_t)sub_1452ec100(v1, 1) != 0) {
            if (a1->f0x4_32 != 250) {
                return;
            }
            a1->f0x4_32 = 0;
            return;
        }
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = a1->f0x0_32;
    if (v3 != 0) {
        v4 = v3;
    } else {
        v5 = a1->f0x4_32 + v2;
        a1->f0x0_32 = v5;
        v4 = v5;
    }
    if (v4 > v2) {
        return;
    }
    a1->f0x8_8 = a1->f0x8_8 | 1;
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = ((struct class_1461c02a8 *)(*(ptr_u *)&g_14a9e88d0));
    v8 = v7->f0x6c_32;
    v9 = v7->f0x70_32 - v8;
    v10 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    a1->f0x0_32 = v4 + v8 + f32_to_i32_trunc((float)v9 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v10 & 0x7fff));
    if (v2 - *(uint32_u *)&g_148763250 < 0x2710) {
        return;
    }
    *(uint32_u *)&g_148763250 = v2;
    sub_1415b4280(((struct class_1463ca1c0 *)(a3)), ((struct s_1415b4280_1 *)(local_1f8)), 0, 0, ((uint64_t)(a4)));
    *(uint8_t *)&local_1f8[23] = 1;
    *(uint8_t *)&local_1f8[16] = 1;
    *(uint8_t *)&local_d8[172] = 1;
    local_1fc = 0x2160fe23;
    if ((uint32_t)sub_1415b43c0(((struct class_1463ca1c0 *)(a3)), &local_1fc, ((struct s_1408b1e60_1 *)(local_1f8))) != 0) {
        sub_143437eb0(a2, a4);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] == 0) {
        return;
    }
    v11 = *(uint64_u *)&local_1f8[216];
    if (v11 == 0) {
        return;
    }
    sub_144d9c130(v11);
    return;
}

void sub_143437d90(void *a1, struct s_143437d90_1 *a2, struct class_146404bd0 *a3, struct s_140872830_3 *a4)
{
    uint32_t v1, v4;
    uint64_t v2, v6, v7;
    struct class_1461c02a8 *v3;
    int32_t v5;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[173];

    if (__builtin_expect(!!(sub_144dd30d0(a2->f0x9c_32) == 0), 0)) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 < *(uint32_u *)a1) {
        return;
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = ((struct class_1461c02a8 *)(*(ptr_u *)&g_14a9e88d0));
    v4 = v3->f0x6c_32;
    v5 = v3->f0x70_32 - v4;
    v6 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    *(uint32_u *)a1 = v1 + v4 + f32_to_i32_trunc((float)v5 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v6 & 0x7fff));
    sub_1415b4280(((struct class_1463ca1c0 *)(a3)), ((struct s_1415b4280_1 *)(local_1f8)), 0, 0, ((uint64_t)(a4)));
    *(uint8_t *)&local_1f8[23] = 1;
    *(uint8_t *)&local_d8[172] = 1;
    local_1fc = 0x8fd53000;
    if ((uint32_t)sub_1415b43c0(((struct class_1463ca1c0 *)(a3)), &local_1fc, ((struct s_1408b1e60_1 *)(local_1f8))) != 0) {
        sub_143437eb0(a2, a4);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v7 = *(uint64_u *)&local_1f8[216];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    return;
}

void sub_143437eb0(struct s_140872830_2 *a1, struct s_140872830_3 *a2)
{
    struct s_1450cb0e0_0 *v1;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    ((struct class_14628aa10 *)((struct class_14628aa10 *)&local_148))->ctor_2(a1, a2);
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

int8_t sub_143437f30(void *a1)
{
    struct s_143437f30_32 *v1;
    struct s_143437f30_33 *v2;
    struct s_143437f30_34 *v3;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v2 = (struct s_143437f30_33 *)sub_144fe39f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_143437f30_34 *)sub_1408a3b20(((struct class_146628a10 *)(v2->f0x78_64)), 516);
        if (v3 != NULL) {
            v3->f0x338_8 = v3->f0x338_8 | 8;
        }
    }
    return sub_1412129f0(v1, ((char *)(a1)) + 8);
}

void sub_143437f80(void *a1, int32_t a2, void *a3, struct s_143437f80_3 *a4)
{
    uint32_t v1;
    struct s_143437f80_32 *v2;
    struct s_143437f80_33 *v3;
    uint64_t v4;
    uint128_t v5, v6, v7, v8, v9, v11, v12, v13, v14;
    void *v10, *v16;
    int32_t v15;
    float v17;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (*(int32_u *)a3 >= a2) {
        return;
    }
    v1 = a4->f0x9c_32;
    v2 = (struct s_143437f80_32 *)sub_144da10f0(v1);
    v3 = (struct s_143437f80_33 *)sub_14034ba60(((void *)(v2->f0x650_64)), ((void *)(v2->f0x660_64)));
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_14041e240(v3->f0x328_32)));
    if (v4 == 0) {
        return;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_88, &local_58);
    local_98 = *(uint128_t *)(v4 + 112);
    sub_144dc3790(&local_98, &local_68);
    v5 = local_68;
    v6 = v_fsub32x4(local_58, v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = (void *)sub_140e13340(v1);
    if (v10 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 141))(v10, 0.0)   != 0) {
            VCALL(v10, 142)(v10, &local_78);
            v11 = v_fsub32x4(v5, local_78);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v9 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < as_f32((uint32_t)v9)), 0, 32), v14, v9);
        }
    }
    *(uint128_t *)(((char *)(a1)) + (int64_t)*(int32_u *)a3 * 96) = v5;
    v15 = *(uint32_u *)a3;
    v16 = ((char *)(a1)) + (int64_t)v15 * 96;
    *(uint64_u *)(((char *)(v16)) + 44) = 0x42c8000041c80000;
    v17 = as_f32((uint32_t)v_select32x4(insert128(0x44c80000, (uint32_t)-(int32_t)(1600.0f < as_f32((uint32_t)v9)), 0, 32), u128(0x4220000042200000, 0x4220000042200000), insert128(v9, as_u32(f32_sqrt(as_f32((uint32_t)v9))), 0, 32)));
    *(float_u *)(((char *)(v16)) + 36) = v17;
    *(float_u *)(((char *)(v16)) + 40) = v17 * v17;
    *(uint32_u *)a3 = v15 + 1;
    return;
}

void sub_143438120(struct class_146404bd0 *a1)
{
    struct s_140d4a050_1 *v1;
    uint8_t v2;
    uint32_t v3, v5;
    int32_t v4;

    v1 = (struct s_140d4a050_1 *)a1->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1403e77b0(((struct class_1463ca1c0 *)(a1)), f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772)), 0);
    v2 = (uint8_t)sub_140d4a050(((struct class_1463ca1c0 *)(a1)), v1, __noarg);
    if (v2 != 0) {
        if ((uint8_t)sub_140d48b80(((struct class_1463ca1c0 *)(a1))) != 0) {
            sub_143437b40(((struct s_1400601e0_33 *)(((char *)((void *)a1)) + 2424)), v1, a1, 0);
        }
    }
    if (a1->f0x9b0_8 != 1) {
        return;
    }
    if (a1->f0x9b1_8 == 0) {
        v4 = *(uint32_u *)&g_14abbef40;
        v3 = a1->f0x9a8_32;
    } else {
        v5 = *(uint32_u *)&g_14abbef40;
        a1->f0x9a8_32 = v5;
        a1->f0x9b1_8 = 0;
        v3 = v5;
        v4 = v5;
    }
    if ((int32_t)(v3 + a1->f0x9ac_32) <= v4) {
        sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), v2 != 0 ? (uint32_t)128 : 0x17bef, (__clobbered_r8 & 0xffffffffffffff00) | 1, 3000, 0, 0, 1);
        if (a1->f0xaa4_32 != 1) {
            a1->f0x9a8_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x9ac_32 = 5000;
            a1->f0x9b0_8 = 1;
        }
    }
    return;
}

void sub_143438250(struct class_146404bd0 *a1, struct class_1461bf888 *a2, struct s_143438250_2 *a3)
{
    struct s_143438250_32 *v1;
    uint16_t v2, v7;
    void *v3, *v8, *v11;
    struct s_14529f360_0 *v4;
    struct s_143438250_33 *v5;
    float v6;
    uint64_t v9, v10;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    uint128_t local_838;
    uint128_t local_828;
    uint8_t local_818[928];
    uint64_t local_468;
    uint8_t local_460[36];
    uint8_t local_388[864];

    v1 = (struct s_143438250_32 *)sub_144dd7540(a3->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (__builtin_expect(!!((((uint8_t)v2 & 0x20) != 0 && v1->f0x898_64 != 0) || ((v2 >> 11) & 1 && v1->f0x8e8_64 != 0)), 0)) {
            ((struct class_1461bf888 *)(a2))->ctor_5(); return;
        }
    }
    v3 = ((char *)((void *)a1)) + 2352;
    local_828 = *(uint128_t *)v3;
    if (__builtin_expect(!!((uint8_t)sub_1452fb540(&local_828) == 0), 1)) {
        ((struct class_1461bf888 *)(a2))->ctor_5(); return;
    }
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(a3->f0x9c_32);
    if (v4 == NULL) {
        ((struct class_1461bf888 *)(a2))->ctor_5(); return;
    }
    local_838 = *(uint128_t *)v3;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_818))->ctor(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 2408)), &local_838);
    *(uint32_u *)&local_818[756] = 0x3e800000;
    *(uint32_u *)&local_818[900] = 0xffffffff;
    *(uint64_u *)&local_818[920] = (uint8_t)sub_140d4a050(((struct class_1463ca1c0 *)(a1)), a3, __noarg) != 0 ? (uint64_t)sub_143437f80 : (uint64_t)sub_1411edf10;
    *(uint8_t *)&local_460[24] = *(uint8_t *)&local_460[24] | 0x10;
    *(uint32_u *)&local_460[32] = *(uint32_u *)&local_460[32] | 0x800002;
    v5 = (struct s_143438250_33 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
    *(uint32_u *)&local_460[32] = ((v5->f0xfc_32 >> 9) & 0x40000) | (*(uint32_u *)&local_460[32] & 0xfffbffff);
    v6 = *(float_u *)(sub_140d48a30(a1->f0x224_32) + 44);
    if (v6 > 0.0f) {
        *(float_u *)&local_818[888] = v6;
        *(uint64_u *)&local_460[24] = (*(uint64_u *)&local_460[24] & 0xfeffff7fffffdfff) | 0x8000002000;
    }
    sub_1403f7920(a1, ((struct s_1403f7920_1 *)(local_818)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(local_818)));
    sub_140f20540(v4, a2, ((struct class_14641c458 *)(local_388)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    *(ptr_u *)local_818 = (void *)&g_1466e1680;
    v7 = *(uint16_u *)&local_460[18];
    if (v7 != 0) {
        v8 = *(ptr_u *)&local_460[8];
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
            if (v12 != NULL) {
                sub_1450cb0e0(v12, v11);
            }
            v10 = v10 + 8;
            *(uint64_u *)v11 = 0;
        } while (v9 != v10);
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
    if (v13 != NULL) {
        sub_1450cb0e0(v13, local_460);
    }
    *(uint64_u *)local_460 = 0;
    v14 = (struct s_1450cb0e0_0 *)local_468;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, &local_468);
    }
    return;
}

uint64_t sub_1434384d0(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;
    uint8_t local_48[48];

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    v2 = ((uint64_t)(sub_1451cada0(v1)));
    v3 = ((uint64_t)(sub_1450e1520(v1)));
    if (((v3 == 0) | (v2 == 0)) == 0) {
        v4 = (void *)(v2 + 5136);
        *(uint64_u *)local_48 = 0x300000002;
        *(uint32_u *)&local_48[8] = 0;
        *(uint8_t *)&local_48[12] = 0;
        *(uint16_u *)&local_48[13] = 257;
        *(uint32_u *)&local_48[15] = 0;
        *(uint16_u *)&local_48[19] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        sub_1457b85a0(v3 + 16, 0, ((struct s_140532b80_3 *)(local_48)));
        *(uint32_u *)local_48 = 0x1010101;
        *(uint16_u *)&local_48[4] = 0;
        *(uint64_u *)&local_48[8] = 0x100000002;
        v3 = sub_140407090(((struct s_140407090_0 *)(v4)), 1, 1, ((struct s_140407090_3 *)(local_48)));
    }
    return v3;
}

void sub_143438590(struct class_146404bd0 *a1)
{
    struct s_143438590_32 *v1;
    struct s_143438590_33 *v2;
    struct s_1406b8d70_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12, v13;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[25];
    uint8_t local_218[72];
    uint8_t local_1c8[25];
    uint8_t local_1a8[72];
    uint128_t local_158;

    if ((a1->f0xb73_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_143438590_32 *)a1->f0x10_64;
    v2 = (struct s_143438590_33 *)sub_14148f230(v1, 1);
    if (v2 != NULL) {
        v3 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
        *(uint32_u *)&local_1c8[8] = 0;
        *(uint8_t *)&local_1c8[24] = 0;
        sub_145072400(((struct s_1400ff690_0 *)(local_1a8)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 768)));
        *(uint8_t *)&local_1a8[64] = 0;
        *(uint32_u *)&local_1a8[68] = 3;
        sub_140753860(((struct class_14650ef70 *)(v2)), ((struct s_140753860_1 *)(local_1c8)));
        if (*(uint8_t *)(((char *)(sub_1406b8d70(v3))) + 35) == 1) {
            local_258 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_258, &local_248);
            v4 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = *(uint32_u *)&g_14a02dc18;
            v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v4), local_248);
            *(uint128_t *)(((char *)((void *)a1)) + 2384) = v10;
            *(uint32_u *)&local_238[8] = 0;
            *(uint8_t *)&local_238[24] = 0;
            local_158 = v10;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_218)), &local_158);
            *(uint8_t *)&local_218[64] = 0;
            *(uint32_u *)&local_218[68] = 3;
            sub_140753860(((struct class_14650ef70 *)(v2)), ((struct s_140753860_1 *)(local_238)));
        }
        memcpy(&local_158, ((void *)(v2->f0x340_64)), 284);
        ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(&local_158, 18,   &v11);
        v12 = *(uint64_u *)&g_146df5b88;
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_146df5b88 = v13;
        v2->f0x2a0_f32 = f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fff), as_f32((uint32_t)v11) * 6.103702e-5f, -as_f32((uint32_t)v11));
        a1->f0xb73_8 = a1->f0xb73_8 | 1;
    }
    return;
}

int32_t sub_143438760(struct s_143438760_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_143438760_33 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 >> 40) & 1) {
        return v1;
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(a1->f0x9c_32)))))) + 23) == 0), 1)) {
        v2 = (struct s_143438760_33 *)sub_145238e00(a1);
        if (v2 != NULL && v2->f0x0_64 != 0) {
            if ((uint8_t)sub_143c54b40(((struct s_143c54b40_0 *)(v2))) != 0) {
                return v1;
            }
        }
    }
    return 0;
}

int8_t sub_1434387c0(uint32_t a1)
{
    struct s_1434387c0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    int64_t v4;

    v1 = (struct s_1434387c0_32 *)sub_144fab120(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_1406b8d70(((struct s_1406b8d70_0 *)(v1)))));
    if (__builtin_expect(!!(*(uint8_t *)(v2 + 24) == 1 && *(uint8_t *)(v2 + 23) == 0), 1)) {
        v3 = v1->f0x158_32;
        if (v3 != 0) {
            v4 = (uint32_t)sub_144dc06c0(v3);
            return 60.0f >= (float)v4 * 0.001f;
        }
    }
    return 0;
}

void sub_143438820(struct class_146404bd0 *a1)
{
    struct s_143438820_32 *v1;
    struct s_140753860_0 *v2;
    void *v3;
    uint128_t v4, v5;
    struct s_143438820_33 *v6;
    int16_t v7;
    uint32_t v8, v12;
    struct s_143438820_34 *v9;
    struct s_143438820_35 *v10;
    struct s_143438820_36 *v11;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[25];
    uint8_t local_188[72];
    uint8_t local_138[25];
    uint8_t local_118[72];
    uint8_t local_c8[25];
    uint8_t local_a8[72];

    if ((a1->f0xb73_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_143438820_32 *)a1->f0x10_64;
    v2 = (struct s_140753860_0 *)sub_14148f230(v1, 1);
    if (v2 == NULL) {
        return;
    }
    sub_1408a0d90(v2);
    *(uint32_u *)&local_c8[8] = 0;
    *(uint8_t *)&local_c8[24] = 0;
    sub_145072400(((struct s_1400ff690_0 *)(local_a8)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 768)));
    *(uint8_t *)&local_a8[64] = 0;
    *(uint32_u *)&local_a8[68] = 3;
    sub_140753860(v2, ((struct s_140753860_1 *)(local_c8)));
    v3 = ((char *)((void *)a1)) + 2384;
    v4 = *(uint128_t *)v3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
        local_1b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_1b8, &local_1c8);
        v5 = v_shuffle32x4(v4, local_1c8, 0, 1, 6, 3);
        *(uint128_t *)v3 = v5;
        local_1c8 = v5;
        *(uint32_u *)&local_138[8] = 0;
        *(uint8_t *)&local_138[24] = 0;
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_118)), &local_1c8);
        *(uint8_t *)&local_118[64] = 0;
        *(uint32_u *)&local_118[68] = 3;
        sub_140753860(v2, ((struct s_140753860_1 *)(local_138)));
    }
    v6 = (struct s_143438820_33 *)sub_145311f50(v1->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x2d8_16;
    if (v7 < 1) {
        return;
    }
    v8 = 0;
    do {
        v9 = (struct s_143438820_34 *)sub_1452cd160(v6, v8);
        if (v9 == NULL) goto continue_b13;
        v10 = (struct s_143438820_35 *)sub_140b5c2a0(v9->f0x18_32);
        if (v10 == NULL) goto continue_b13;
        v11 = (struct s_143438820_36 *)sub_144dd7540(v10->f0x9c_32);
        if (v11 == NULL || (v11->f0x11_8 & 8) == 0 || v11->f0x8e8_64 == 0) {
            *(uint32_u *)&local_1a8[8] = 0;
            *(uint8_t *)&local_1a8[24] = 0;
            sub_145224aa0(((struct s_1400ff690_0 *)(local_188)), v10);
            *(uint8_t *)&local_188[64] = 0;
            *(uint32_u *)&local_188[68] = 3;
            sub_140753860(v2, ((struct s_140753860_1 *)(local_1a8)));
        }
    continue_b13:
        v12 = v8 + 1;
        v8 = v12;
    } while ((uint32_t)v7 != v8);
    return;
}

int8_t sub_143438a10(struct s_143438a10_0 *a1)
{
    uint64_t v1;

    if ((a1->f0x378_8 & 1) != 0) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768))) != 0) {
            v1 = ((uint64_t)(sub_144f200a0(a1->f0x328_32)));
            return v1 != 0;
        }
    }
    return 0;
}

int8_t sub_143438a50(uint32_t a1)
{
    return (a1 & 0x1fc0000) != 0x40000;
}

int8_t sub_143438a60(uint32_t a1)
{
    return (a1 & 0x1f80000) == 0x180000;
}

int32_t sub_143438a70(struct class_146404bd0 *a1)
{
    uint32_t v1, v2, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v32, v34, v35;
    uint64_t v3, v4, v5, v25, v29, v30, v31, v33, v36, v37;
    bool v10;
    uint8_t v11, v12;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148764e28)));
    v1 = a1->f0xafc_32;
    v2 = v1 & 0x3fffff;
    if (v2 <= 4) {
        v3 = (uint64_t)v2 * 24;
        v4 = v3 + (uint64_t)g_1487623e8;
        v5 = v3 + (uint64_t)g_1487623f4;
        v6 = *(uint32_u *)v5;
        if (v6 != -1) {
            if (v6 == 0) goto L_b7;
            if (v6 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v5 = 0;
                *(uint64_u *)v4 = 0;
                goto L_b7;
            }
        }
        if (__builtin_expect(!!(*(uint32_u *)(g_1487623f0 + v3) == v1), 0)) {
            v7 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e28)));
            return v7;
        }
    }
L_b7:
    a1->f0xafc_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e28)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764e28)));
    v8 = *(uint32_u *)&g_14abbef40;
    v9 = *(uint32_u *)g_1487623f4;
    if (v8 == 0) {
        v10 = v9 != 0;
        v11 = (*(uint64_u *)g_1487623e8 == 1) & v10;
        if (*(uint32_u *)&g_14876240c == 0) {
            v12 = 1;
            v13 = v10;
            v14 = v11;
        } else {
            v12 = v9 == 0;
            v13 = 0;
            v14 = v11 + (uint32_t)(*(uint64_u *)&g_148762400 == 1);
        }
        v15 = *(uint32_u *)&g_148762424;
        if (v15 == -1) {
            v14 = v14 + (*(uint64_u *)&g_148762418 == 1);
        } else if (v15 == 0) {
            v13 = v12 == 0 ? 2 : v13;
            v12 = 1;
        } else if (v15 <= v8) {
            *(uint32_u *)&g_148762424 = 0;
            *(uint64_u *)&g_148762418 = 0;
            v13 = v12 == 0 ? 2 : v13;
            v12 = 1;
        } else {
            v14 = v14 + (*(uint64_u *)&g_148762418 == 1);
        }
        v16 = *(uint32_u *)&g_14876243c;
        if (!(v16 == -1)) {
            if (v16 != 0) {
                if (v16 > v8) {
                    v14 = v14 + (*(uint64_u *)&g_148762430 == 1);
                    goto L_b52;
                }
                *(uint32_u *)&g_14876243c = 0;
                *(uint64_u *)&g_148762430 = 0;
            }
            v13 = v12 == 0 ? 3 : v13;
            v12 = 1;
        } else {
            v14 = v14 + (*(uint64_u *)&g_148762430 == 1);
        }
    L_b52:
        v17 = *(uint32_u *)&g_148762454;
        if (v17 == -1) {
            v14 = v14 + (*(uint64_u *)&g_148762448 == 1);
        } else {
            if (v17 != 0) {
                if (v17 > v8) {
                    v14 = v14 + (*(uint64_u *)&g_148762448 == 1);
                    goto L_b58;
                }
                *(uint32_u *)&g_148762454 = 0;
                *(uint64_u *)&g_148762448 = 0;
            }
            v13 = v12 == 0 ? 4 : v13;
            v12 = 1;
        }
    } else {
        if (__builtin_expect(!!(v9 == -1), 1)) {
            v12 = 0;
            v14 = *(uint64_u *)g_1487623e8 == 1;
        } else {
            v12 = 1;
            if (v9 != 0) {
                if (v9 <= v8) {
                    *(uint32_u *)g_1487623f4 = 0;
                    *(uint64_u *)g_1487623e8 = 0;
                    v14 = 0;
                } else {
                    v12 = 0;
                    v14 = *(uint64_u *)g_1487623e8 == 1;
                }
            } else {
                v14 = v9;
            }
        }
        v18 = *(uint32_u *)&g_14876240c;
        if (v18 == -1) {
            v13 = 0;
            v14 = v14 + (*(uint64_u *)&g_148762400 == 1);
        } else if (v18 == 0) {
            v13 = v12 ^ 1;
            v12 = v12 != 0 ? (uint32_t)v12 : 1;
        } else if (v18 <= v8) {
            *(uint32_u *)&g_14876240c = 0;
            *(uint64_u *)&g_148762400 = 0;
            v13 = v12 ^ 1;
            v12 = v12 != 0 ? (uint32_t)v12 : 1;
        } else {
            v13 = 0;
            v14 = v14 + (*(uint64_u *)&g_148762400 == 1);
        }
        v19 = *(uint32_u *)&g_148762424;
        if (!(v19 == -1)) {
            if (v19 != 0) {
                if (v19 > v8) {
                    v14 = v14 + (*(uint64_u *)&g_148762418 == 1);
                    goto L_b33;
                }
                *(uint32_u *)&g_148762424 = 0;
                *(uint64_u *)&g_148762418 = 0;
            }
            v13 = v12 == 0 ? 2 : v13;
            v12 = v12 != 0 ? (uint32_t)v12 : 1;
        } else {
            v14 = v14 + (*(uint64_u *)&g_148762418 == 1);
        }
    L_b33:
        v20 = *(uint32_u *)&g_14876243c;
        if (!(v20 == -1)) {
            if (v20 != 0) {
                if (v20 > v8) {
                    v14 = v14 + (*(uint64_u *)&g_148762430 == 1);
                    goto L_b39;
                }
                *(uint32_u *)&g_14876243c = 0;
                *(uint64_u *)&g_148762430 = 0;
            }
            v13 = v12 == 0 ? 3 : v13;
            v12 = v12 != 0 ? (uint32_t)v12 : 1;
        } else {
            v14 = v14 + (*(uint64_u *)&g_148762430 == 1);
        }
    L_b39:
        v21 = *(uint32_u *)&g_148762454;
        if (!(v21 == -1)) {
            if (v21 != 0) {
                if (v21 > v8) {
                    v14 = v14 + (*(uint64_u *)&g_148762448 == 1);
                    goto L_b58;
                }
                *(uint32_u *)&g_148762454 = 0;
                *(uint64_u *)&g_148762448 = 0;
            }
            v13 = v12 == 0 ? 4 : v13;
            v12 = v12 != 0 ? (uint32_t)v12 : 1;
        } else {
            v14 = v14 + (*(uint64_u *)&g_148762448 == 1);
        }
    }
L_b58:
    if (v12 == 0 || v14 > 2) {
        v22 = 0;
    } else {
        v23 = *(uint32_u *)&g_148762460;
        v24 = v23 + 1 + (v23 == -1);
        *(uint32_u *)&g_148762460 = v24;
        v25 = (uint64_t)v13 * 24;
        *(uint32_u *)(g_1487623f4 + v25) = 0xffffffff;
        *(uint64_u *)(g_1487623e8 + v25) = 1;
        v26 = (v24 << 22) | v13;
        *(uint32_u *)(g_1487623f0 + v25) = v26;
        v22 = v26;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e28)));
    a1->f0xafc_32 = v22;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764e28)));
    v27 = a1->f0xafc_32;
    v28 = v27 & 0x3fffff;
    if (v28 > 4) {
        a1->f0xafc_32 = 0;
        v7 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e28)));
        return v7;
    }
    v29 = (uint64_t)v28 * 24;
    v30 = v29 + (uint64_t)g_1487623e8;
    v31 = v29 + (uint64_t)g_1487623f4;
    v32 = *(uint32_u *)v31;
    if (v32 != -1) {
        if (v32 == 0) {
            a1->f0xafc_32 = 0;
            v7 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e28)));
            return v7;
        }
        if (v32 <= *(uint32_u *)&g_14abbef40) {
            *(uint32_u *)v31 = 0;
            *(uint64_u *)v30 = 0;
            a1->f0xafc_32 = 0;
            v7 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e28)));
            return v7;
        }
    }
    if (*(uint32_u *)(g_1487623f0 + v29) != v27) {
        a1->f0xafc_32 = 0;
        v7 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e28)));
        return v7;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e28)));
    v33 = sub_140e4d270(5000, 7000);
    v34 = a1->f0xafc_32;
    v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    v35 = v34 & 0x3fffff;
    if (__builtin_expect(!!(v35 > 4 || v34 == 0), 0)) {
        return v7;
    }
    v36 = (uint64_t)v35 * 24;
    if (*(uint32_u *)(g_1487623f0 + v36) != v34) {
        return v7;
    }
    v37 = v36 + (uint64_t)g_1487623e8;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764e28)));
    *(uint32_u *)(g_1487623f4 + v36) = (uint32_t)v33 + *(uint32_u *)&g_14abbef40;
    v7 = (v37 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e28)));
    return v7;
}

int32_t sub_143438f10(void *a1, void *a2, void *a3)
{
    *(uint128_t *)(((char *)(a1)) + 128) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 112) = *(uint128_t *)a3;
    *(uint8_t *)(((char *)(a1)) + 144) = 0;
    *(uint8_t *)(((char *)(a1)) + 677) = 0;
    return 1;
}

struct class_146405970 *class_146405970__vf4(void)
{
    struct s_143438f40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146405970 *v10;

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
            v10 = ((struct class_146405970 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146405970 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143438fd0(struct class_146405970 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1418e21d0(a1);
    sub_1418e1d50(a1);
    if ((uint8_t)sub_1418e1840(a1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1418e1d20(a1) == 0), 0)) {
            sub_1457d8ed0(a1);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_143439020(struct class_146405970 *a1)
{
    sub_1456babd0(((struct s_1418fd380_0 *)(((char *)((void *)a1)) + 688)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_1418e2fd0(a1); return;
}

void sub_143439050(struct class_146405970 *a1)
{
    struct s_14529f360_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1418e21d0(a1);
    if ((uint8_t)sub_1418e1840(a1) != 0) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1418e1d20(a1) != 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 784))) != 0), 0)) {
            if (a1->f0xd4_f32 > 5.0f) {
                sub_1457d8ed0(a1);
            }
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1434390d0(struct class_146405970 *a1)
{
    sub_1418fd380(((struct s_1418fd380_0 *)(((char *)((void *)a1)) + 688)), *(uint32_u *)(a1->f0x10_64 + 156), 2500); return;
}

void sub_1434390f0(struct class_146405970 *a1)
{
    float v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1418e21d0(a1);
    if ((uint8_t)sub_1418e1840(a1) != 0) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1418e1d20(a1) != 0) {
        sub_144ecf9b0(); return;
    }
    v1 = a1->f0xd4_f32;
    if (__builtin_expect(!!(v1 > 2.0f), 1)) {
        sub_1418e1ef0(a1);
        if ((uint8_t)sub_1418e1da0(a1) != 0) {
            sub_144ecf9b0(); return;
        }
        v1 = a1->f0xd4_f32;
    }
    if (__builtin_expect(!!(v1 > 3.0f), 0)) {
        if (a1->f0x160_f32 > 45.0f) {
            sub_1457d8ed0(a1);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_143439180(struct class_146405970 *a1)
{
    sub_1418fd380(((struct s_1418fd380_0 *)(((char *)((void *)a1)) + 688)), *(uint32_u *)(a1->f0x10_64 + 156), 500); return;
}

void sub_1434391a0(struct class_146405970 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2, *v3, *v6, *v9;
    uint64_t v4, v7, v8;
    uint16_t v5;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    uint128_t local_c68;
    uint8_t local_c58[20];
    uint8_t local_c38[164];
    uint8_t local_b88[928];
    uint64_t local_7d8;
    uint8_t local_7d0[20];
    uint8_t local_6f8[864];
    uint8_t local_398[864];

    if (a1->f0x2a0_32 - 3 < 2) {
        sub_1456babd0(((struct s_1418fd380_0 *)(((char *)((void *)a1)) + 688)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    sub_1418e2fd0(a1);
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    local_c68 = *(uint128_t *)(((char *)((void *)a1)) + 592);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_b88))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_c68);
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_b88)), 0x982a358b);
    *(uint32_u *)&local_b88[756] = 0x3e4ccccd;
    *(uint32_u *)&local_b88[900] = 0xffffffff;
    *(ptr_u *)&local_b88[920] = (void *)sub_1419608e0;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor(((struct s_1403f7a80_1 *)(local_b88)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_6f8)), ((struct class_14641c458 *)(local_398)));
    v2 = ((char *)((void *)a1)) + 784;
    sub_140f20b70(((struct class_1461bf888 *)(v2)), ((struct class_1461bf888 *)(local_6f8)));
    v3 = ((char *)((void *)a1)) + 272;
    *(ptr_u *)local_c58 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_c38)));
    *(ptr_u *)local_c58 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_c58[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_c38)));
    v4 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_c38[112] = 0;
    *(uint64_u *)&local_c38[136] = v4;
    *(uint64_u *)&local_c38[120] = 0;
    *(uint32_u *)&local_c38[160] = 0xbf800000;
    *(uint32_u *)&local_c38[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_c58)), 0);
    sub_1405bd790(((struct class_1466e16d8 *)(local_c58)), ((struct s_1401013c0_1 *)(v3)));
    sub_14087ac80(((struct class_1466e16d8 *)(local_c58)), 0);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_6f8))->ctor_8(((struct s_140003340_34 *)(local_c58)), 0xffffffff);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(v2)), ((struct class_14641c458 *)(local_6f8)), 0))), 0);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_6f8))->dtor();
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    *(ptr_u *)local_b88 = (void *)&g_1466e1680;
    v5 = *(uint16_u *)&local_7d0[18];
    if (v5 != 0) {
        v6 = *(ptr_u *)&local_7d0[8];
        v7 = (uint32_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                sub_1450cb0e0(v10, v9);
            }
            v8 = v8 + 8;
            *(uint64_u *)v9 = 0;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_7d0));
    if (v11 != NULL) {
        sub_1450cb0e0(v11, local_7d0);
    }
    *(uint64_u *)local_7d0 = 0;
    v12 = (struct s_1450cb0e0_0 *)local_7d8;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, &local_7d8);
    }
    return;
}

void sub_143439420(struct class_146405970 *a1)
{
    uint64_t v1;
    struct s_14529f360_0 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1418e21d0(a1);
    v1 = ((uint64_t)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 367));
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xf7;
    if ((uint8_t)sub_1418e1840(a1) != 0) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1418e1d20(a1) == 0) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 784))) != 0), 0)) {
                sub_1457d8ed0(a1);
            }
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1434394a0(struct class_146405970 *a1)
{
    sub_1418fd380(((struct s_1418fd380_0 *)(((char *)((void *)a1)) + 688)), *(uint32_u *)(a1->f0x10_64 + 156), 2500);
    sub_1418e1d50(a1); return;
}

int8_t sub_1434394e0(uint32_t a1)
{
    struct s_1434394e0_32 *v1;
    struct s_1434394e0_33 *v2;

    v1 = (struct s_1434394e0_32 *)sub_144e23c00(a1);
    if (v1 != NULL) {
        v2 = (struct s_1434394e0_33 *)sub_1452efd90(v1->f0x48_32);
        if (v2 != NULL) {
            if (*(uint8_t *)(v2->f0x50_64 + 276) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_143439520(struct s_143439520_0 *a1, struct s_145b27650_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    sub_1457d8f50(a1);
    a1->f0x90_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    sub_145b27650(a1, a2, a3, a4, v1, 0x3f060a92, 0, 0x3e4ccccd, 0, 0);
    return;
}

void sub_1434395c0(struct s_1434395c0_0 *a1)
{
    if (a1->f0x18_8 == 1) {
        sub_141d5bbf0(a1);
        if (a1->f0x68_8 == 1) {
            a1->f0x90_8 = 1;
            if (a1->f0x69_8 == 1) {
                *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)(((char *)((void *)a1)) + 112);
            }
        }
    }
    return;
}

void sub_143439600(struct class_146404bd0 *a1)
{
    struct s_143439600_33 *v1;
    uint32_t v2, v12, v23, v31;
    uint16_t v3;
    struct s_143439600_34 *v4, *v6, *v11;
    uint64_t v5, v8, v9, v10, v16, v19, v20, v21, v22, v26, v27, v29, v30, v34;
    int64_t v7;
    struct s_140004b40_0 *v13;
    int32_t v14, v24, v32;
    void *v15, *v25, *v33;
    struct s_143439600_36 *v17;
    uint128_t v18, v36;
    struct s_143439600_37 *v28;
    struct s_143439600_35 *v35;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_143439600_33 *)sub_144fdf400(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        a1->f0xb20_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v2 = a1->f0xb20_32;
    if (a1->f0x5b8_32 < v2) {
        a1->f0xb20_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v3 = a1->f0x5a0_16;
    if (v3 == 0) {
        a1->f0xb20_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v4 = (struct s_143439600_34 *)a1->f0x598_64;
    v5 = v3;
    v6 = v4;
    v7 = v3;
    do {
        v5 = v5 >> 1;
        v8 = v5 * 208;
        if (*(int32_u *)(((char *)((void *)v6)) + v8) <= 258) {
            v5 = ~v5 + v7;
            v6 = ((struct s_1403e77b0_32 *)(((char *)((void *)v6)) + 208 + v8));
        }
        v7 = v5;
    } while (v7 > 0);
    v9 = (uint64_t)v3 * 208 + (uint64_t)v4;
    if ((uint64_t)v6 == v9) {
        v10 = v3;
        v11 = v4;
    } else {
        if (__builtin_expect(!!(v6->f0x0_32 == 259 && (v12 = v6->f0x18_32, ((v12 != 0) & (v12 >= v2)) != 0)), 1)) {
            v13 = ((struct s_140004b40_0 *)(((char *)((void *)v1)) + 768));
            sub_140004b40(v13);
            v14 = v1->f0x2fc_32;
            if (v14 < 1) {
                sub_144d9dab0(v13);
                a1->f0xb20_32 = *(uint32_u *)&g_14abbef40;
                return;
            }
            v15 = ((char *)((void *)v1)) + 440;
            v16 = 0;
            for (;;) {
                v17 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v15)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v16 << 1) + 732) << 4) + 8)));
                if (v17 != NULL && v17->f0x10_32 == 259) break;
                v16 = v16 + 1;
                if ((uint64_t)v14 == v16) {
                    sub_144d9dab0(v13);
                    a1->f0xb20_32 = *(uint32_u *)&g_14abbef40;
                    return;
                }
            }
            v18 = *(uint128_t *)(((char *)((void *)v17)) + 208);
            v19 = (uint64_t)local_28;
            *(uint128_t *)v19 = v18;
            goto L_b45;
        }
        v10 = v3;
        v11 = v4;
    }
    do {
        v20 = v10 >> 1;
        v21 = v20 * 208;
        if (__builtin_expect(!!(*(int32_u *)(((char *)((void *)v11)) + v21) > 259), 1)) {
            v10 = v20;
        } else {
            v10 = ~v20 + v10;
            v11 = ((struct s_1403e77b0_32 *)(((char *)((void *)v11)) + 208 + v21));
        }
    } while ((int64_t)v10 > 0);
    if ((uint64_t)v11 == v9) {
        v22 = v3;
    } else {
        if (__builtin_expect(!!(v11->f0x0_32 == 260 && (v23 = v11->f0x18_32, ((v23 != 0) & (v23 >= v2)) != 0)), 1)) {
            v13 = ((struct s_140004b40_0 *)(((char *)((void *)v1)) + 768));
            sub_140004b40(v13);
            v24 = v1->f0x2fc_32;
            if (v24 < 1) {
                sub_144d9dab0(v13);
                a1->f0xb20_32 = *(uint32_u *)&g_14abbef40;
                return;
            }
            v25 = ((char *)((void *)v1)) + 440;
            v26 = 0;
            for (;;) {
                v27 = (uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v26 << 1) + 732) << 4;
                v28 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v25)) + v27 + 8)));
                if (v28 != NULL && v28->f0x10_32 == 260) break;
                v26 = v26 + 1;
                if ((uint64_t)v24 == v26) {
                    sub_144d9dab0(v13);
                    a1->f0xb20_32 = *(uint32_u *)&g_14abbef40;
                    return;
                }
            }
            if (VCALL(v28, 61)(v28, v25, v26, v27)   == 0) {
                sub_144d9dab0(v13);
                a1->f0xb20_32 = *(uint32_u *)&g_14abbef40;
                return;
            }
            local_68 = *(uint128_t *)(VCALL(v28, 61)(v28)   + 112);
            sub_144dc3790(&local_68, local_38);
            v19 = (uint64_t)local_38;
            goto L_b45;
        }
        v22 = v3;
    }
    do {
        v29 = v22 >> 1;
        v30 = v29 * 208;
        if (*(int32_u *)(((char *)((void *)v4)) + v30) > 31) {
            v22 = v29;
        } else {
            v22 = ~v29 + v22;
            v4 = ((struct s_1403e77b0_32 *)(((char *)((void *)v4)) + 208 + v30));
        }
    } while ((int64_t)v22 > 0);
    if (__builtin_expect(!!((uint64_t)v4 == v9), 0)) {
        a1->f0xb20_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    if (v4->f0x0_32 != 32) {
        a1->f0xb20_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v31 = v4->f0x18_32;
    if (__builtin_expect(!!(((v31 < v2) | (v31 == 0)) != 0), 0)) {
        a1->f0xb20_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v13 = ((struct s_140004b40_0 *)(((char *)((void *)v1)) + 768));
    sub_140004b40(v13);
    v32 = v1->f0x2fc_32;
    if (v32 < 1) {
        sub_144d9dab0(v13);
        a1->f0xb20_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v33 = ((char *)((void *)v1)) + 440;
    v34 = 0;
    for (;;) {
        v35 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v33)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v34 << 1) + 732) << 4) + 8)));
        if (v35 != NULL && v35->f0x10_32 == 32) break;
        v34 = v34 + 1;
        if ((uint64_t)v32 == v34) {
            sub_144d9dab0(v13);
            a1->f0xb20_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
    }
    sub_1452bbdc0(((struct class_146209ce0 *)(v35)), &local_48);
    v36 = local_48;
    v19 = (uint64_t)local_58;
    *(uint128_t *)v19 = v36;
L_b45:
    sub_1434399a0(a1, ((void *)(v19)));
    a1->f0xa29_8 = a1->f0xa29_8 & 0xfb;
    sub_144d9dab0(v13);
    a1->f0xb20_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_143439930(struct s_143439930_0 *a1, void *a2, float a3)
{
    uint32_t v1;
    uint128_t v2, v3;
    float v4, v5;

    if (a1 != NULL) {
        v1 = a1->f0x10_32;
        if (v1 != -1 && *(uint32_u *)&g_14abbef40 <= v1) {
            v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
            v3 = v_fmul32x4(v2, v2);
            v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
            v5 = as_f32(rsqrtss(as_u32(v4)));
            if (a3 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32)))) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1434399a0(struct class_146404bd0 *a1, void *a2)
{
    struct s_1434399a0_32 *v1;

    v1 = (struct s_1434399a0_32 *)a1->f0xa20_64;
    if (v1 == NULL) {
        v1 = (struct s_1434399a0_32 *)sub_144f97130(32);
        if (v1 != NULL) {
            *(uint128_t *)v1 = 0;
            v1->f0x10_32 = 0xffffffff;
        }
        a1->f0xa20_64 = (uint64_t)v1;
    }
    *(uint128_t *)v1 = *(uint128_t *)a2;
    *(uint32_u *)(a1->f0xa20_64 + 16) = *(uint32_u *)&g_14abbef40 + 0x3a98;
    return;
}

void sub_143439a10(struct s_143439a10_0 *a1, struct s_1418fd380_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1418fd380(a2, a1->f0x9c_32, 500); return;
}

void sub_143439a30(struct class_146404bd0 *a1)
{
    struct s_143439a30_32 *v1;

    v1 = (struct s_143439a30_32 *)a1->f0x8d8_64;
    if (v1 == NULL) {
        v1 = (struct s_143439a30_32 *)sub_144f97130(80);
        if (v1 != NULL) {
            sub_145071840(((struct s_1400ff690_0 *)(v1)));
            v1->f0x40_64 = 0xffffffff41c379f8;
        }
        a1->f0x8d8_64 = (uint64_t)v1;
    }
    v1->f0xd_64 = a1->f0x30d_64;
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a1)) + 768);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 792)));
    v1->f0x30_64 = a1->f0x330_64;
    sub_1456babd0(((struct s_1418fd380_0 *)(a1->f0x8d8_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
}

void sub_143439ac0(struct class_146404bd0 *a1, uint16_t a2)
{
    sub_145d58e10(a1, a2, 1.0f, 4.0f); return;
}

int32_t sub_143439ae0(struct s_143439ae0_0 *a1)
{
    uint64_t v1;
    struct s_14067cd10_0 *v2, *v4;
    bool v3;

    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1, 0)   == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14067cd10_0 *)sub_144edc640(a1->f0x9c_32);
        v3 = v2 == NULL;
        if (v3) {
            v4 = v2;
        } else {
            v4 = (struct s_14067cd10_0 *)sub_14067cd10(v2, 0.1f, 0, 0, 0);
        }
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | (v3 | (uint8_t)(uint64_t)v4);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

float sub_143439b40(struct s_143439b40_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x4c_32 == a2), 0)) {
        v1 = as_u32((float)(int64_t)(uint64_t)(a1->f0x60_32 * a1->f0x5c_32) * 0.001f);
    } else {
        v1 = 0;
    }
    return as_f32(v1);
}

int32_t sub_143439b60(uint32_t a1, uint8_t a2)
{
    return a2 != 0 ? (uint32_t)(((uint64_t)((a1 & 0x1fc0000) != 0x4c0000) << 1) + 20) : 14;
}

int32_t sub_143439b80(struct class_146404bd0 *a1)
{
    uint64_t rsi;
    int32_t v1, v3, v10;
    uint64_t v2, v4, v11, v12;
    struct s_143439b80_32 *v5;
    uint32_t v6, v9;
    struct s_143439b80_33 *v7;
    uint8_t v8;
    uint8_t local_148[304];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 40) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    for (;;) {
        if (v3 == 0) break;
        v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_148 + ((int64_t)v3 << 3) + 32)));
        v6 = v5->f0xd0_32;
        if (__builtin_expect(!!((v6 & 0x7ff) == 114), 0)) {
            if ((v6 & 0x1f80000) != 0x180000) break;
            v7 = (struct s_143439b80_33 *)a1->f0x10_64;
            v8 = a1->f0x526_8;
            if ((v8 & 0x10) != 0) {
                v9 = (rsi & 0xffffffffffffff00) | 1;
                if (v7 == NULL) {
                    return v9;
                }
                if ((uint8_t)((struct class_1462f7170 *)((struct class_1462f7170 *)v7))->vf62() == 0) {
                    return v9;
                }
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v7, 1)   != 0) {
                    return v9;
                }
            } else {
                if ((v8 & 8) == 0) break;
                v9 = (rsi & 0xffffffffffffff00) | 1;
                if (v7 == NULL) {
                    return v9;
                }
                if ((uint8_t)((struct class_1462f7170 *)((struct class_1462f7170 *)v7))->vf62() == 0) {
                    return v9;
                }
            }
            sub_14124ce80(((struct s_140405da0_33 *)(sub_144e59150(v7->f0x9c_32))), 1);
            a1->f0xa2c_8 = a1->f0xa2c_8 | 8;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 44);
            return v9;
        }
        v10 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v10 < 1) continue;
        v11 = (int64_t)v10 + 1;
        do {
            v12 = *(uint64_u *)(((char *)((void *)v5)) + (v11 << 3) + 16);
            if (v12 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 40) = v12;
                v3 = v3 + 1;
            }
            v11 = v11 - 1;
        } while (v11 > 1);
    }
    return 0;
}
