#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449f83f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/task/ai_140133970.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/peds/peds_14019bd30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_14031c2f0.h"
#include "americas/src/sub_story/game/stats/stats_14034cca0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/audio/audio_1404509f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/network/network_140744ef0.h"
#include "americas/src/sub_story/game/control/control_14074f3b0.h"
#include "americas/src/sub_story/game/camera/camera_1407c32b0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_14082ac60.h"
#include "americas/src/sub_story/game/physics/physics_14082ec90.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/scene/scene_14095c340.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_140a152a0.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/scene/scene_140ae7020.h"
#include "americas/src/sub_story/game/audio/audio_140b44540.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/camera/camera_140b93b00.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/system/system_140fa4230.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/network/network_1410fea10.h"
#include "americas/src/sub_story/game/renderer/renderer_141153270.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/audio/audio_1411d4d00.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/network/network_1412132c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f30.h"
#include "americas/src/sub_story/game/audio/audio_1412cc170.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/audio/audio_1415448d0.h"
#include "americas/src/sub_story/game/audio/audio_1415448e0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/scene/scene_1415a7750.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_141631780.h"
#include "americas/src/sub_story/game/renderer/renderer_1418295d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1418343e0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/scene/scene_141908840.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/renderer/renderer_141991a60.h"
#include "americas/src/sub_story/game/network/network_1419b5530.h"
#include "americas/src/sub_story/game/task/ai_1419d00d0.h"
#include "americas/src/sub_story/game/network/network_141a28200.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/network/network_141a53810.h"
#include "americas/src/sub_story/game/network/network_141a57190.h"
#include "americas/src/sub_story/game/peds/peds_141a7b3f0.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/stats/stats_141ba9070.h"
#include "americas/src/sub_story/game/network/network_141ca4790.h"
#include "americas/src/sub_story/game/physics/physics_141fa9240.h"
#include "americas/src/sub_story/game/physics/physics_141fa9270.h"
#include "americas/src/sub_story/game/audio/audio_14205c4b0.h"
#include "americas/src/sub_story/game/audio/audio_1422b3100.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/peds/peds_142828d30.h"
#include "americas/src/sub_story/game/task/ai_14283ec40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/frontend/frontend_142e521e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5190.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/script/script_14311f0d0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/vfx/vfx_143626890.h"
#include "americas/src/sub_story/game/task/ai_143629640.h"
#include "americas/src/sub_story/game/task/ai_1437072d0.h"
#include "americas/src/sub_story/game/audio/audio_1437706a0.h"
#include "americas/src/sub_story/game/camera/camera_143828260.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_143867fc0.h"
#include "americas/src/sub_story/game/camera/camera_14388a190.h"
#include "americas/src/sub_story/game/vfx/vfx_14388a4d0.h"
#include "americas/src/sub_story/game/scene/scene_1438e7550.h"
#include "americas/src/sub_story/game/scene/scene_143d135d0.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/text/text_143d675f0.h"
#include "americas/src/sub_story/game/scene/scene_1440e8ae0.h"
#include "americas/src/sub_story/game/peds/peds_1444d7470.h"
#include "americas/src/sub_story/game/renderer/renderer_1445510b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144551140.h"
#include "americas/src/sub_story/game/peds/peds_1446aa410.h"
#include "americas/src/sub_story/game/peds/peds_1446aa470.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/peds/peds_1446c9210.h"
#include "americas/src/sub_story/game/peds/peds_1446fb6c0.h"
#include "americas/src/sub_story/game/peds/peds_144707660.h"
#include "americas/src/sub_story/game/peds/peds_14498f180.h"
#include "americas/src/sub_story/game/task/ai_1449b9ce0.h"
#include "americas/src/sub_story/game/task/ai_1449e61a0.h"
#include "americas/src/sub_story/game/task/ai_1449f2ce0.h"
#include "americas/src/sub_story/game/camera/camera_144a5d310.h"
#include "americas/src/sub_story/game/camera/camera_144a61880.h"
#include "americas/src/sub_story/game/camera/camera_144a625c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/system/system_144ec0fc0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_145071940.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_1451c2a40.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"
#include "americas/src/sub_story/game/system/system_1452222c0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/renderer/renderer_145299c40.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/scene/scene_145334d30.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0230.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f80.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454155c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/script/script_145421400.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/audio/audio_14545bd70.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/physics/physics_1454943e0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dcb60.h"
#include "americas/src/sub_story/game/script/script_14571b8d0.h"
#include "americas/src/sub_story/game/audio/audio_145748ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145770ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145770cd0.h"
#include "americas/src/sub_story/game/peds/peds_14589bbd0.h"
#include "americas/src/sub_story/game/peds/peds_145974420.h"
#include "americas/src/sub_story/game/scene/scene_145b4eab0.h"
#include "americas/src/sub_story/game/peds/peds_145b77080.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145e89250.h"
#include "americas/src/sub_story/game/audio/audio_145f33810.h"

uint64_t sub_1449f83f0(uint8_t a1)
{
    struct s_1449f83f0_36 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13, v14, v15, v18, v21, v22, v23, v24, v27, v30, v31, v32, v33,
        v36, v39, v40, v41, v42, v45, v48, v49, v50, v51, v54, v57, v58, v59, v60, v63;
    bool v6, v16, v25, v34, v43, v52, v61;
    uint32_t v7, v17, v26, v35, v44, v53, v62;
    void *v9, *v10, *v19, *v28, *v37, *v46, *v55, *v64;
    struct s_1449f83f0_38 *v11;
    struct s_1449f83f0_37 *v20;
    struct s_1449f83f0_35 *v29;
    struct s_1449f83f0_34 *v38;
    struct s_1449f83f0_32 *v47;
    struct s_1449f83f0_33 *v56;

    if (a1 > 14) {
        return 0;
    }
    switch ((uint64_t)a1) {
    case 0: case 2:
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v2 = v1->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v2 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 != v5) {
                v2 = v6 ? v2 : v5;
            } else {
                break;
            }
        }
        v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v8 = v1->f0x28_64 + v3;
        *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
        v9 = (void *)v1->f0x0_64;
        if (v9 != NULL) {
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b3e30 *)((struct class_1466b3e30 *)v10))->ctor();
            return (uint64_t)v10;
        }
        break;
    case 1:
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v12 = v11->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v12 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
            v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
            v16 = v12 == v15;
            if (v12 != v15) {
                v12 = v16 ? v12 : v15;
            } else {
                break;
            }
        }
        v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
        v18 = v11->f0x28_64 + v13;
        *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
        v19 = (void *)v11->f0x0_64;
        if (v19 != NULL) {
            v10 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v10);
            }
            ((struct class_1466b5170 *)((struct class_1466b5170 *)v10))->ctor();
            return (uint64_t)v10;
        }
        break;
    case 3:
        v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v21 = v20->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v21 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v22 = (uint64_t)(uint32_t)v21 << 2;
            v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
            v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
            v25 = v21 == v24;
            if (v21 != v24) {
                v21 = v25 ? v21 : v24;
            } else {
                break;
            }
        }
        v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
        v27 = v20->f0x28_64 + v22;
        *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
        v28 = (void *)v20->f0x0_64;
        if (v28 != NULL) {
            v10 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                sub_14004c030(v20, v10);
            }
            ((struct class_1466b4ca0 *)((struct class_1466b4ca0 *)v10))->ctor();
            return (uint64_t)v10;
        }
        break;
    case 4:
        return 0;
    case 5: case 6:
        v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v30 = v29->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v30 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v31 = (uint64_t)(uint32_t)v30 << 2;
            v32 = (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000);
            v33 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v32);
            v34 = v30 == v33;
            if (v30 != v33) {
                v30 = v34 ? v30 : v33;
            } else {
                break;
            }
        }
        v35 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
        v36 = v29->f0x28_64 + v31;
        *(uint32_u *)v36 = *(uint32_u *)v36 | v29->f0x30_32;
        v37 = (void *)v29->f0x0_64;
        if (v37 != NULL) {
            v10 = ((char *)(v37)) + v29->f0x8_32 * (uint32_t)v30;
            if (v29->f0x18_64 != 0) {
                sub_14004c030(v29, v10);
            }
            ((struct class_1466b5b10 *)((struct class_1466b5b10 *)v10))->ctor();
            return (uint64_t)v10;
        }
        break;
    case 7: case 8:
        v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v39 = v38->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v39 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v40 = (uint64_t)(uint32_t)v39 << 2;
            v41 = (*(uint32_u *)(v38->f0x28_64 + v40) & 0x1ffff) | (v39 & 0xffffffff00000000);
            v42 = atomic_cas64((uint64_t)&v38->f0x20_64, v39, v41);
            v43 = v39 == v42;
            if (v39 != v42) {
                v39 = v43 ? v39 : v42;
            } else {
                break;
            }
        }
        v44 = atomic_add32((uint64_t)&v38->f0x10_32, 1);
        v45 = v38->f0x28_64 + v40;
        *(uint32_u *)v45 = *(uint32_u *)v45 | v38->f0x30_32;
        v46 = (void *)v38->f0x0_64;
        if (v46 != NULL) {
            v10 = ((char *)(v46)) + v38->f0x8_32 * (uint32_t)v39;
            if (v38->f0x18_64 != 0) {
                sub_14004c030(v38, v10);
            }
            ((struct class_1466b47d0 *)((struct class_1466b47d0 *)v10))->ctor();
            return (uint64_t)v10;
        }
        break;
    case 9: case 10: case 11:
        v47 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v48 = v47->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v48 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v49 = (uint64_t)(uint32_t)v48 << 2;
            v50 = (*(uint32_u *)(v47->f0x28_64 + v49) & 0x1ffff) | (v48 & 0xffffffff00000000);
            v51 = atomic_cas64((uint64_t)&v47->f0x20_64, v48, v50);
            v52 = v48 == v51;
            if (v48 != v51) {
                v48 = v52 ? v48 : v51;
            } else {
                break;
            }
        }
        v53 = atomic_add32((uint64_t)&v47->f0x10_32, 1);
        v54 = v47->f0x28_64 + v49;
        *(uint32_u *)v54 = *(uint32_u *)v54 | v47->f0x30_32;
        v55 = (void *)v47->f0x0_64;
        if (v55 != NULL) {
            v10 = ((char *)(v55)) + v47->f0x8_32 * (uint32_t)v48;
            if (v47->f0x18_64 != 0) {
                sub_14004c030(v47, v10);
            }
            ((struct class_1466b4300 *)((struct class_1466b4300 *)v10))->ctor();
            return (uint64_t)v10;
        }
        break;
    case 12: case 13: case 14:
        v56 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v57 = v56->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v57 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v58 = (uint64_t)(uint32_t)v57 << 2;
            v59 = (*(uint32_u *)(v56->f0x28_64 + v58) & 0x1ffff) | (v57 & 0xffffffff00000000);
            v60 = atomic_cas64((uint64_t)&v56->f0x20_64, v57, v59);
            v61 = v57 == v60;
            if (v57 != v60) {
                v57 = v61 ? v57 : v60;
            } else {
                break;
            }
        }
        v62 = atomic_add32((uint64_t)&v56->f0x10_32, 1);
        v63 = v56->f0x28_64 + v58;
        *(uint32_u *)v63 = *(uint32_u *)v63 | v56->f0x30_32;
        v64 = (void *)v56->f0x0_64;
        if (v64 != NULL) {
            v10 = ((char *)(v64)) + v56->f0x8_32 * (uint32_t)v57;
            if (v56->f0x18_64 != 0) {
                sub_14004c030(v56, v10);
            }
            ((struct class_1466b5fe0 *)((struct class_1466b5fe0 *)v10))->ctor();
            return (uint64_t)v10;
        }
        break;
    default:
        __unreachable();
    }
    __trap("bp");
}

struct class_1466b3e30 *class_1466b3e30::ctor()
{
    uint64_t v1, v2;

    ((struct class_1466b5640 *)((struct class_1466b5640 *)this))->ctor();
    this->vt = ((struct class_1466b3e30_vtbl *)((void *)&g_1466b3e30));
    sub_141a54de0(((struct s_1406492d0_0 *)(((char *)((void *)this)) + 1168)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x224;
    if ((*(uint8_t *)&g_14a955054 & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x1000000000);
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x1000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x1000000000);
    }
    return this;
}

struct class_1466b4ca0 *class_1466b4ca0::ctor()
{
    struct class_1466b4ca0 *self = this;
    uint64_t v1, v2;
    struct s_1411f5670_0 *v3;

    ((struct class_1466b5640 *)((struct class_1466b5640 *)self))->ctor();
    self->vt = ((struct class_1466b4ca0_vtbl *)((void *)&g_1466b4ca0));
    sub_143629640(((struct s_143629640_0 *)(((char *)((void *)self)) + 1168)), 0);
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&self->f0x4e0_64))->ctor((uint64_t)(0));
    self->f0x4e0_64 = (uint64_t)&g_1466c7158;
    self->f0x558_64 = 0;
    sub_145974420(((struct s_145974420_0 *)(((char *)((void *)self)) + 1264)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&self->f0x570_64))->ctor();
    self->f0x570_64 = (uint64_t)&g_1466c7158;
    self->f0x5e8_64 = 0;
    sub_145974420(((struct s_145974420_0 *)(((char *)((void *)self)) + 1408)));
    self->f0x600_32 = 0x1ffff;
    ((struct class_146663500 *)((struct class_146663500 *)((uint64_t)self + 1544)))->ctor();
    self->f0x640_16 = 0;
    self->f0x650_32 = 0xbf800000;
    self->f0x664_32 = 0;
    self->f0x668_8 = 0;
    self->f0x654_64 = 0;
    self->f0x65b_64 = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x22a;
    if ((*(uint8_t *)&g_14a955055 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x40000000000);
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x40000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x40000000000);
    }
    v3 = (struct s_1411f5670_0 *)sub_144f97130(4752);
    if (v3 != NULL) {
        sub_1411f5670(v3);
    }
    self->f0x4d8_64 = (uint64_t)v3;
    return self;
}

struct class_1466b5170 *class_1466b5170::ctor()
{
    uint64_t v1, v2;

    ((struct class_1466b3960 *)((struct class_1466b3960 *)this))->ctor();
    this->vt = ((struct class_1466b5170_vtbl *)((void *)&g_1466b5170));
    *(uint128_t *)(((char *)((void *)this)) + 752) = 0;
    this->f0x300_8 = 0;
    sub_141a54de0(((struct s_1406492d0_0 *)(((char *)((void *)this)) + 784)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x227;
    if (*(int8_t *)&g_14a955054 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x8000000000);
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x8000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x8000000000);
    }
    return this;
}

struct class_1466b5b10 *class_1466b5b10::ctor()
{
    uint64_t v1, v2;

    ((struct class_1466b3960 *)((struct class_1466b3960 *)this))->ctor();
    this->vt = ((struct class_1466b5b10_vtbl *)((void *)&g_1466b5b10));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x228;
    if ((*(uint8_t *)&g_14a955055 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x10000000000);
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x10000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x10000000000);
    }
    return this;
}

struct class_1466b4300 *class_1466b4300::ctor()
{
    uint64_t v1, v2;

    ((struct class_1466b3960 *)((struct class_1466b3960 *)this))->ctor();
    this->vt = ((struct class_1466b4300_vtbl *)((void *)&g_1466b4300));
    sub_141a54de0(((struct s_1406492d0_0 *)(((char *)((void *)this)) + 752)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x226;
    if ((*(uint8_t *)&g_14a955054 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x4000000000);
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x4000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x4000000000);
    }
    return this;
}

struct class_1466b47d0 *class_1466b47d0::ctor()
{
    uint64_t v1, v2;

    ((struct class_1466b5640 *)((struct class_1466b5640 *)this))->ctor();
    this->vt = ((struct class_1466b47d0_vtbl *)((void *)&g_1466b47d0));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x225;
    if ((*(uint8_t *)&g_14a955054 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x2000000000);
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x2000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x2000000000);
    }
    return this;
}

struct class_1466b5fe0 *class_1466b5fe0::ctor()
{
    uint64_t v1, v2;

    ((struct class_1466b3960 *)((struct class_1466b3960 *)this))->ctor();
    this->vt = ((struct class_1466b5fe0_vtbl *)((void *)&g_1466b5fe0));
    sub_141a54de0(((struct s_1406492d0_0 *)(((char *)((void *)this)) + 752)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x229;
    if ((*(uint8_t *)&g_14a955055 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x20000000000);
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x20000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x20000000000);
    }
    return this;
}

struct class_1466b3960 *class_1466b3960::ctor()
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466b3960_vtbl *)((void *)&g_1466b3960));
    this->f0x250_64 = 0;
    sub_1449fead0(((struct s_1449fead0_0 *)(((char *)((void *)this)) + 600)), 0, 0.0f, 0.0f, 0x41a00000, 0x40a00000, 0, 0x3e99999a, 0, 0x3e99999a, 0x3fc00000, 1, 1, 1);
    sub_145b77250(((struct s_14007d850_1 *)(((char *)((void *)this)) + 656)));
    this->f0x2c0_8 = 0;
    sub_1449febd0(((struct s_1449f94b0_0 *)(((char *)((void *)this)) + 708)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x223;
    if ((*(uint8_t *)&g_14a955054 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x800000000);
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x800000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x800000000);
    }
    return this;
}

struct class_1466b3960 *sub_1449f8cb0(struct class_1466b3960 *a1, uint32_t a2)
{
    struct s_1449f8cb0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1466b3960 *)(a1))->dtor();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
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
        sub_140189080(v1, a1);
    }
    return a1;
}

struct class_1466b5fe0 *class_1466b5fe0__vf4(void)
{
    struct s_1449f8d80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b5fe0 *v10;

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
            v10 = ((struct class_1466b5fe0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b5fe0 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466b3960::vf21()
{
    struct s_1449f8e10_32 *v1;
    struct s_1449f8e10_33 *v2;
    uint32_t v3, v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1449f8e10_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1449f8e10_33 *)sub_144da0df0(v1->f0x9c_32);
        sub_140743850(v2);
        v3 = atomic_or32((uint64_t)&v2->f0x14_32, 4);
        sub_1449fe5e0(((char *)((void *)this)) + 708, *(uint32_u *)(this->f0x10_64 + 156));
    }
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    sub_144ecf9b0();
    return v4;
}

int32_t class_1466b3960::vf27(int32_t a2, uint32_t a3)
{
    struct s_1449fc330_1 *v1;
    uint32_t v2;

    v1 = (struct s_1449fc330_1 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            v2 = 0;
        } else {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            v2 = 0;
        }
    } else {
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 2) {
            this->sub_1449fc7d0(v1);
        } else {
            if (a3 == 1) {
                return this->sub_1449fc590(v1);
            }
            if (a3 != 0) {
                return 0;
            }
            this->sub_1449fc330(v1);
        }
        v2 = 0;
    }
    return v2;
}

int32_t class_1466b3960::vf28()
{
    struct s_1449f8ee0_32 *v1;
    uint32_t v2, v3, v5, v7, v10, v13, v14, v16, v24;
    struct s_1449f8ee0_33 *v4;
    struct s_1449f8ee0_34 *v6;
    struct s_1449f8ee0_35 *v8;
    struct s_1449f8ee0_36 *v9;
    uint64_t v11, v25, v27;
    struct s_1449f8ee0_37 *v12;
    struct s_1449f8ee0_38 *v15;
    void *v17;
    struct s_144e40a00_0 *v18;
    uint128_t v19, v20, v21;
    float v22, v23, v29;
    uint8_t v26;
    struct s_140acb390_0 *v28;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1449f8ee0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144ec4150(v3) == 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v4 = (struct s_1449f8ee0_33 *)sub_144eb3750(v3);
    v5 = v4->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144db7b40(v5) != 0), 0)) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v6 = (struct s_1449f8ee0_34 *)sub_144dd7540(v5);
    if (v6 != NULL) {
        v7 = v6->f0x5f8_32;
        if (v7 != -1) {
            if (__builtin_expect(!!(v7 != (uint32_t)sub_1408e7f90(v4)), 1)) {
                v2 = 1;
                sub_144ecf9b0();
                return v2;
            }
        }
    }
    this->vt->vf136(this);
    v8 = (struct s_1449f8ee0_35 *)sub_144da6540(v4->f0x9c_32);
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_1449f8ee0_36 *)v8->f0x10a0_64;
    }
    v10 = v9->f0x27f0_32;
    if (v10 == 0x1ffff) {
        v11 = 0;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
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
    if (v11 != (uint64_t)v1) {
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v16 = (uint32_t)(((uint64_t)v1 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v9->f0x27f0_32 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    }
    v17 = ((char *)((void *)v9)) + 0x3580;
    v18 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
    if (v18 == NULL) {
        v19 = 0;
    } else {
        sub_144e40a00(v18, &local_58);
        v20 = local_58;
        v21 = v_fmul32x4(v20, v20);
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v23 = as_f32(rsqrtss(as_u32(v22)));
        v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32);
    }
    v24 = v9->f0x3b58_32;
    v25 = sub_142e1bb60(v24, v19);
    v26 = (v24 >> 20) & 1;
    v27 = sub_14082acc0(((struct s_14082ac60_0 *)(v17)));
    v28 = (struct s_140acb390_0 *)sub_144eb3550(v1->f0x9c_32);
    sub_14505a930(v28, 6, (~(uint8_t)v25 | ((uint8_t)v27 | v26)) & 1);
    sub_140743850(((struct s_1402895d0_0 *)(sub_144da0df0(v1->f0x9c_32))));
    if (as_f32((uint32_t)v19) >= 0.5f) {
        v29 = as_f32((uint32_t)sub_144ec2d60(((struct s_14006d010_1 *)(sub_144ec2d10(v1->f0x9c_32)))));
        if (v29 != 0.0f) {
            sub_14505a950(((char *)((void *)v28)) + 128, 4);
        }
    }
    if ((uint8_t)sub_1449fa530(this) != 0) {
        sub_140acb390(v28);
    }
    sub_1449fa7c0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    v2 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf141)(this);
    sub_144ecf9b0();
    return v2;
}

uint64_t class_1466b3960::vf138()
{
    struct s_1449f9170_32 *v1;
    struct s_140ae71f0_0 *v2;
    struct s_1449f9170_33 *v3;
    struct s_1449f9170_34 *v4;
    struct s_1449f9170_35 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_1449fa4f0(((struct s_1449f94b0_0 *)(((char *)((void *)this)) + 708)));
    v1 = (struct s_1449f9170_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_140ae71f0_0 *)sub_144ec2d10(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140ae71f0(v2);
        }
        this->vt->vf142(this);
    }
    v3 = (struct s_1449f9170_33 *)this->f0x250_64;
    if (v3 != NULL) {
        v4 = (struct s_1449f9170_34 *)sub_144da6540(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1449f9170_35 *)v4->f0x10a0_64;
            if (v5 != NULL) {
                v5->f0x27f0_32 = 0x1ffff;
            }
        }
    }
    return ((uint64_t)(sub_144ecf9b0()));
}

void class_1466b5fe0::vf143(struct s_1401ee7c0_32 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1449f9200_32 *v3;
    struct s_1449f9200_33 *v5;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0x2f0_32 = v1;
    if (a2->f0xfa_8 == 13) {
        v5 = (struct s_1449f9200_33 *)sub_140830a60(a2->f0x9c_32);
        if (v5 != NULL) {
            v5->f0x10_8 = v5->f0x10_8 | 0x40;
            if (v5->f0x14_32 != 7) {
                sub_143d135d0(v5, 0); return;
            }
        }
    }
    return;
}

uint64_t class_1466b5fe0::vf144(uint64_t a2, struct s_1402cd640_33 *a3, struct s_14000a5e0_32 *a4)
{
    uint32_t v1, v2, v8;
    struct s_144ec2da0_0 *v3;
    uint128_t v4, v5;
    uint64_t v6;
    void *v7, *v9;
    uint64_t local_50;

    v1 = a4->f0x9c_32;
    if ((uint8_t)sub_144eb36c0(v1, 0) == 0) {
        v2 = v1;
    } else {
        sub_1449fa340(this);
        v2 = a4->f0x9c_32;
    }
    v3 = (struct s_144ec2da0_0 *)sub_144ec2d10(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    *(uint8_t *)&g_14ab43370 = 1;
    if (a3 == NULL) {
        v4 = 0;
        v5 = 0;
        v6 = (uint64_t)v3;
    } else {
        v7 = ((char *)((void *)a3)) + ((uint64_t)(uint32_t)sub_140bed810(a4->f0xfa_8) << 2);
        sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_50, *(uint16_u *)(((char *)(v7)) + 0x2a50), *(uint8_t *)(((char *)(v7)) + 0x2a52));
        v8 = *(uint32_u *)&g_14a9b3f50;
        v4 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v8);
        v9 = ((char *)((void *)a3)) + ((uint64_t)(uint32_t)sub_140bed7f0(a4->f0xfa_8) << 2);
        sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_50, *(uint16_u *)(((char *)(v9)) + 0x2a50), *(uint8_t *)(((char *)(v9)) + 0x2a52));
        v5 = ((uint128_t (*)(FD_ANYARGS))sub_140133970)(sub_14501bc50(((struct s_140250010_38 *)(local_50))), v8,   &v6);
    }
    if (__builtin_expect(!!(a4->f0xfa_8 != 14), 0)) {
        sub_145415650(v3, v4, 0);
        sub_145299b70(v3, v5, 0);
        return sub_145299b00(v3, 0);
    }
    return v6;
}

void class_1466b3960::vf151()
{
    sub_1449f94b0(((struct s_1449f94b0_0 *)(((char *)((void *)this)) + 708)), this); return;
}

int8_t class_1466b3960::vf152()
{
    struct s_1449f9430_32 *v1;
    uint32_t v2;
    struct s_1449f9430_33 *v3;
    struct s_1449f9430_34 *v4;
    void *v5;
    struct s_1449f9430_35 *v6;

    v1 = (struct s_1449f9430_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144ec4150(v2) == 0) {
        return 0;
    }
    v3 = (struct s_1449f9430_33 *)sub_144eb3750(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1449f9430_34 *)sub_144da10f0(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (void *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 156);
        if (v5 != NULL) {
            v6 = (struct s_1449f9430_35 *)VCALL(v5, 144)(v5);
            if (v6 != NULL) {
                return v6->f0x11f3_8;
            }
        }
    }
    return 0;
}

void sub_1449f94b0(struct s_1449f94b0_0 *a1, struct class_1466b3960 *a2)
{
    struct s_1449f94b0_32 *v1;
    struct s_1449f94b0_33 *v2;
    uint8_t v3;

    v1 = (struct s_1449f94b0_32 *)a2->f0x10_64;
    v2 = (struct s_1449f94b0_33 *)sub_144eb3750(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x10_8;
    if (v3 == 2) {
        sub_1449f9730(a1, a2, v2, v1); return;
    }
    if (v3 == 1) {
        sub_1449f9590(a1, v2, v1); return;
    }
    if (v3 == 0) {
        sub_1449f9540(((struct s_14005d3e0_42 *)(a1)), v2->f0x9c_32, ((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0xfa_8); return;
    }
    return;
}

int16_t sub_1449f9540(struct s_1449f9540_0 *a1, uint32_t a2, struct s_1449fa2e0_0 *a3, uint8_t a4)
{
    uint64_t v1;

    v1 = sub_1449fa2e0(a3, a4);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if ((uint8_t)sub_1449f9fd0(a2) == 0) {
        v1 = sub_1449fa000(a2);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
    }
    v1 = sub_1449fa190(a2);
    if ((uint8_t)v1 == 0) {
        a1->f0x10_16 = 257;
    }
    return v1;
}

void sub_1449f9590(struct s_1449f9590_0 *a1, struct s_1449f9590_1 *a2, struct s_1449f9590_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t v4;
    struct s_144e40a00_0 *v5;
    uint128_t v6, v7, v10;
    float v8, v9;
    uint128_t local_68;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1449fa000(v1) == 0) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_1449fa040(a2, a3->f0xfa_8) != 0) {
            sub_1449fa120(a1, a3);
            sub_1449f9fa0(a1); return;
        }
        v2 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_1449f9fd0(v2) == 0) {
        a1->f0x10_8 = 0;
        sub_1449f9fa0(a1); return;
    }
    if ((uint8_t)sub_1449fa190(v2) != 0) {
        a1->f0x10_8 = 0;
        sub_1449f9fa0(a1); return;
    }
    if ((uint8_t)sub_1449fa1b0(v2) != 0) {
        if ((uint8_t)sub_1449fa040(a2, a3->f0xfa_8) != 0) {
            sub_1449fa120(a1, a3);
            sub_1449f9fa0(a1); return;
        }
        v2 = a2->f0x9c_32;
    }
    if (__builtin_expect(!!((uint8_t)sub_1449fa1d0(v2) == 0), 1)) {
        if ((uint8_t)sub_1449fa1f0(a2, a3) != 0) {
            sub_145224aa0(((struct s_1400ff690_0 *)(&local_68)), a2);
            a1->f0x1c_8 = a1->f0x1c_8 | 4;
            v3 = sub_1449fa040(a2, a3->f0xfa_8);
            v4 = a1->f0x1c_8;
            a1->f0x1c_8 = (v4 & 0xef) | (((uint8_t)v3 ^ 1) << 4);
            if ((v4 & 0x40) != 0) {
                sub_1449fa120(a1, a3);
                sub_1449f9fa0(a1);
            }
        }
    }
    if ((uint8_t)sub_140450910(a1->f0x14_32) != 0) {
        v5 = (struct s_144e40a00_0 *)sub_1450bb780(a3->f0x9c_32);
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            sub_144e40a00(v5, &local_68);
            v6 = local_68;
            v7 = v_fmul32x4(v6, v6);
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
            if (!(1.0f >= f32_max_x86(as_f32((uint32_t)(v10 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v10)))) {
                sub_1403888b0(a1->f0x14_32);
            }
        }
    }
    return;
}

uint64_t sub_1449f9730(struct s_1449f9730_0 *a1, struct class_1466b3960 *a2, struct s_1449f9730_2 *a3, struct s_1449f9730_3 *a4)
{
    uint64_t v1, v3, v21, v35;
    uint32_t v2, v4, v5, v8, v19, v20, v22, v33, v40;
    struct s_1449f9730_32 *v6;
    struct s_1449f9730_33 *v7;
    uint8_t v9, v25, v26, v27, v28, v29, v31, v32, v38, v39;
    struct s_144e40a00_0 *v10;
    uint128_t v11, v12, v15, v16, v17, v18, v34;
    float v13, v14;
    struct s_144f3ea40_0 *v23;
    struct s_1449f9730_34 *v24;
    struct s_1449f9730_35 *v30;
    int8_t v36;
    bool v37;
    uint8_t local_88[16];
    uint64_t local_70;
    uint128_t local_68;

    if ((uint8_t)sub_1449f9b90(a3->f0x9c_32) != 0) {
        return sub_1449f9bc0(a1, a2, a4);
    }
    v1 = sub_1449f9c40(a1, a3, a4);
    v2 = a1->f0x8_32;
    if ((uint8_t)v1 == 0) {
        v3 = v2;
    } else {
        if (v2 != 0) {
            if ((uint32_t)sub_144dc06c0(v2) < 1501) {
                v3 = v2;
                goto L_b8;
            }
            return sub_1449f9e10(a1, a2, a4);
        }
        v4 = *(uint32_u *)&g_14abbef40;
        a1->f0x8_32 = v4;
        v3 = v4;
    }
    if ((uint32_t)v3 != 0) {
    L_b8:
        if ((uint32_t)sub_144dc06c0((uint32_t)v3) >= 1501) {
            a1->f0x8_32 = 0;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf147)(a2)   == 0) {
        a2->vt->vf148(a2, a3);
        a1->f0x4_32 = 0;
    } else {
        v5 = a4->f0x9c_32;
        v6 = (struct s_1449f9730_32 *)sub_144fe39f0(v5);
        if (v6 == NULL) {
            v3 = v5;
        } else {
            v7 = (struct s_1449f9730_33 *)sub_144eb7510(((struct class_146628a10 *)(v6->f0x78_64)), 462);
            if (v7 == NULL) {
                v3 = v5;
            } else {
                if (__builtin_expect(!!((uint8_t)sub_14126abe0(v7) != 0), 0)) {
                    v3 = v5;
                } else {
                    v8 = v7->f0xd0_32 & 0x1fc0000;
                    v9 = 1;
                    if (v8 == 0x2c0000) {
                        v3 = v5;
                    } else if (v8 != 0x240000) {
                        v3 = v5;
                        v9 = 0;
                    } else {
                        v10 = (struct s_144e40a00_0 *)sub_1450bb780(v5);
                        if (v10 == NULL) {
                            v3 = v5;
                        } else {
                            sub_144e40a00(v10, local_88);
                            v11 = *(uint128_t *)local_88;
                            v12 = v_fmul32x4(v11, v11);
                            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                            v14 = as_f32(rsqrtss(as_u32(v13)));
                            if (!(0.1f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32))) || (v7->f0xd0_32 & 0x1fc0000) == 0x2c0000)) {
                                v3 = (uint64_t)local_88;
                                v9 = 0;
                            } else {
                                v3 = (uint64_t)local_88;
                            }
                        }
                    }
                    if ((uint8_t)sub_140450910(a1->f0x14_32) == 0) {
                        v15 = *(uint128_t *)(((char *)((void *)v7)) + 528);
                        local_68 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                        sub_144dc3790(&local_68, local_88);
                        v16 = v_fsub32x4(*(uint128_t *)local_88, v15);
                        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        if (10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
                            sub_1404509f0(((char *)((void *)a1)) + 20, 0x477aa456, __noarg);
                        }
                    }
                    v19 = a1->f0x4_32;
                    if (__builtin_expect(!!(v19 == 0), 0)) {
                        if (v9 != 0) {
                            v20 = *(uint32_u *)&g_14abbef40;
                            a1->f0x4_32 = v20;
                        }
                    } else {
                        if ((uint32_t)sub_144dc06c0(v19) >= 3001) {
                            a1->f0x4_32 = 0;
                            v21 = sub_1449f9e10(a1, a2, a4);
                            return v21;
                        }
                        if (v9 == 0) {
                            v22 = 0;
                            a1->f0x4_32 = v22;
                        }
                    }
                }
                v23 = (struct s_144f3ea40_0 *)v6->f0x78_64;
                if (__builtin_expect(!!((uint8_t)sub_1451a56b0(v23, 525) != 0), 1)) {
                    sub_1449f9e90(a4->f0x9c_32);
                } else if ((uint8_t)sub_1451a56b0(v23, 475) != 0) {
                    sub_1449f9e90(a4->f0x9c_32);
                }
            }
        }
    }
    v24 = (struct s_1449f9730_34 *)sub_1449f9f10(a3->f0x9c_32);
    if (v24 == NULL) {
        v25 = 4;
        v26 = 8;
    } else {
        v27 = v24->f0x4_8;
        v28 = ~v27;
        v25 = (v28 << 1) & 4;
        v26 = (v27 & 4) != 0 ? 0 : (uint32_t)(v28 & 8);
    }
    v29 = a1->f0x1c_8;
    if ((v29 & 0x40) != 0) {
        v21 = sub_1449f9e10(a1, a2, a4);
        return v21;
    }
    a1->f0x1c_8 = v25 | v26 | (v29 & 0xb3);
    v30 = (struct s_1449f9730_35 *)sub_1450718b0(a3, 1);
    if (v30 == NULL) {
        v31 = 0;
        v32 = 0;
    } else {
        sub_14501bda0(v30->f0x308_64, v30->f0x2a45_8, local_88, v30->f0x2b58_16, v30->f0x2b5a_8);
        v33 = *(uint32_u *)&g_14a9b3f50;
        v34 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_88))))), v33);
        sub_14501bda0(v30->f0x308_64, v30->f0x2a45_8, &local_70, v30->f0x2b54_16, v30->f0x2b56_8);
        v31 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_70))))), v33)) != 0.0f;
        v32 = as_f32((uint32_t)v34) != 0.0f;
    }
    v35 = sub_144dc06c0(a1->f0x0_32);
    v36 = a1->f0x1c_8;
    a1->f0x1c_8 = (v36 & 0xef) | (((uint32_t)v35 > 3000) << 4);
    v37 = v36 < 0;
    if (v37) {
        v38 = a1->f0x11_8;
        if ((a1->f0x1d_8 & 1) == 0) {
            if (v38 == 0) goto L_1449f9ae0;
            v39 = 255;
        } else {
            v39 = 1;
            if (v38 > 1) goto L_1449f9ae0;
        }
        a1->f0x11_8 = v38 + v39;
        v40 = *(uint32_u *)&g_14abbef40;
        a1->f0x0_32 = v40;
        return v40;
    }
L_1449f9ae0:
    if ((v31 | v32) != 0) {
        v40 = *(uint32_u *)&g_14abbef40;
        a1->f0x0_32 = v40;
        return v40;
    }
    v21 = ((uint64_t)(sub_1407c33d0(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x5a8824cd)));
    if (v37 || v21 != 0) {
        v40 = *(uint32_u *)&g_14abbef40;
        a1->f0x0_32 = v40;
        v21 = v40;
    }
    return v21;
}

int8_t sub_1449f9b90(uint32_t a1)
{
    uint64_t v1;

    if ((uint8_t)sub_1449f9fd0(a1) == 0) {
        v1 = sub_1449fa000(a1);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_1449f9bc0(struct s_1449f9bc0_0 *a1, void *a2, struct s_1449f9bc0_2 *a3)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_1403797b0_0 *v4;

    a1->f0x10_8 = 0;
    VCALL(a2, 149)(a2);
    v1 = a3->f0x9c_32;
    v2 = sub_144e24670(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_1408a3bd0(((struct s_1408a3b40_0 *)(v2 + 3272)), 18, 0);
        v3 = a3->f0x9c_32;
    }
    v4 = (struct s_1403797b0_0 *)sub_144fe39f0(v3);
    if (v4 != NULL) {
        sub_1403797b0(v4);
    }
    sub_1449f9fa0(a1);
    v5 = sub_1449f9f40(a1);
    a1->f0x1c_8 = a1->f0x1c_8 & 0xdf;
    return v5;
}

int32_t sub_1449f9c40(struct s_1449f9c40_0 *a1, struct s_1449f9c40_1 *a2, struct s_1449f9c40_2 *a3)
{
    uint64_t rdi;
    uint64_t v1, v7, v13, v14;
    uint32_t v2, v6;
    struct s_1449f9c40_32 *v3;
    struct s_1449f9c40_33 *v4;
    struct s_1449f9c40_34 *v5;
    struct s_144a625c0_0 *v8;
    uint128_t v9, v10, v11, v12;
    uint8_t local_b0[24];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_50;

    if (__builtin_expect(!!((uint8_t)(a3->f0xfa_8 - 9) > 2), 0)) {
        v1 = sub_1449f9f70(a2->f0x9c_32);
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 == 0) {
            return v2;
        }
        if ((uint32_t)sub_144dc06c0(a1->f0xc_32) < 500) {
            return 0;
        }
        v3 = (struct s_1449f9c40_32 *)sub_144da6540(a2->f0x9c_32);
        if (v3 != NULL && v3->f0x10a0_64 != 0) {
            v4 = (struct s_1449f9c40_33 *)sub_144fe39f0(a3->f0x9c_32);
            if (v4 == NULL) {
                return v2;
            }
            if (sub_144eb7510(((struct class_146628a10 *)(v4->f0x78_64)), 462) == 0) {
                return v2;
            }
        }
        v5 = (struct s_1449f9c40_34 *)sub_144e24670(a3->f0x9c_32);
        if (v5 == NULL) {
            return 0;
        }
        v6 = v5->f0x130_32;
        if (__builtin_expect(!!(!((v6 >> 24) & 1)), 1)) {
            return 0;
        }
        v7 = v5->f0x200_64;
        v8 = (struct s_144a625c0_0 *)sub_1456dcb60(v6, v7);
        if (v8 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144a625c0(v8, v7) != 0) {
            local_98 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_98, &local_78);
            v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v8)) + 64), local_78);
            v10 = v_fmul32x4(v9, v9);
            if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                VCALL(a3, 142)(a3, &local_88, 0);
                v11 = v_shuffle32x4(v_fmul32x4(v9, local_88), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.0f) {
                    v13 = 0;
                    return (v13 & 0xffffffffffffff00) | 1;
                }
                return 0;
            }
        }
        return 0;
    }
    sub_140936f40(local_b0);
    sub_140b84d70(local_b0, ((struct s_140b84d70_1 *)(&local_50)), 0);
    v14 = local_50;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        sub_145421400(((struct s_140b84d70_1 *)(local_b0)), ((void *)(v14)));
        sub_14571b8d0(((void *)(*(uint64_u *)&local_b0[16])), &local_68);
        return ((uint64_t)&local_50 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_68)) & 7) == 0);
    }
    v13 = (uint64_t)&local_50;
    return (v13 & 0xffffffffffffff00) | 1;
}

uint64_t sub_1449f9e10(struct s_1449f9e10_0 *a1, struct class_1466b3960 *a2, struct s_1449f9e10_2 *a3)
{
    uint32_t v1, v3;
    struct s_1403797b0_0 *v2;
    uint64_t v4, v5;

    a1->f0x10_8 = 1;
    a2->vt->vf149(a2);
    v1 = a3->f0x9c_32;
    v2 = (struct s_1403797b0_0 *)sub_144fe39f0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1403797b0(v2);
        v3 = a3->f0x9c_32;
    }
    v4 = sub_144e24670(v3);
    if (v4 != 0) {
        sub_1408a3bd0(((struct s_1408a3b40_0 *)(v4 + 3272)), 18, 0);
    }
    v5 = sub_1449f9f40(a1);
    a1->f0x1c_8 = a1->f0x1c_8 & 0xdf;
    return v5;
}

void sub_1449f9e90(uint32_t a1)
{
    struct s_141284f30_0 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_141284f30_0 *)sub_144ec2d10(a1);
    if (v1 != NULL) {
        sub_141284f10(v1, 0xea0151dc00000000, &local_20);
        sub_141284f30(v1, 0xea0151dc00000000, local_20 & 0xffffffdf);
        sub_141284f10(v1, 0xe83633c00000000, &local_1c);
        sub_141284f30(v1, 0xe83633c00000000, local_1c & 0xffffffdf);
    }
    return;
}

void *sub_1449f9f10(uint32_t a1)
{
    struct s_1449f9f10_32 *v1;
    uint64_t v2;

    v1 = (struct s_1449f9f10_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10a0_64;
    }
    return (void *)(v2 == 0 ? v2 : v2 + 0x46d0);
}

uint64_t sub_1449f9f40(struct s_1449f9f40_0 *a1)
{
    uint64_t v1;

    v1 = sub_140450910(a1->f0x18_32);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_1403888b0(a1->f0x18_32);
}

int8_t sub_1449f9f70(uint32_t a1)
{
    struct s_1449f9f70_32 *v1;
    uint8_t v2;
    struct s_142828d30_0 *v3;
    uint64_t v4;

    v1 = (struct s_1449f9f70_32 *)sub_144da6540(a1);
    v2 = 1;
    if (v1 != NULL) {
        v3 = (struct s_142828d30_0 *)v1->f0x1090_64;
        if (v3 != NULL) {
            v4 = sub_142828d30(v3);
            v2 = (uint8_t)v4 ^ 1;
        }
    }
    return v2;
}

uint64_t sub_1449f9fa0(struct s_1449f9fa0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140450910(a1->f0x14_32);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_1403888b0(a1->f0x14_32);
}

int8_t sub_1449f9fd0(uint32_t a1)
{
    if ((uint8_t)sub_144fa7490() == 0) {
        return sub_1449fa020(a1);
    }
    return 1;
}

int8_t sub_1449fa000(uint32_t a1)
{
    struct s_1449fa000_32 *v1;
    uint8_t v2;

    v1 = (struct s_1449fa000_32 *)sub_1449f9f10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x5_8 & 4) >> 2;
    }
    return v2;
}

int8_t sub_1449fa020(uint32_t a1)
{
    struct s_1449fa020_32 *v1;
    uint8_t v2;

    v1 = (struct s_1449fa020_32 *)sub_1449f9f10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x5_8 & 0x20) >> 5;
    }
    return v2;
}

int32_t sub_1449fa040(struct s_1449fa040_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint64_t v1, v6;
    struct s_1449fa040_32 *v2;
    struct s_1449fa040_33 *v3;
    uint32_t v4;
    bool v5;
    uint8_t local_50[24];
    uint128_t local_38;
    uint64_t local_28;

    if (__builtin_expect(!!((uint8_t)(a2 - 9) > 2), 0)) {
        if ((uint8_t)sub_1449f9f70(a1->f0x9c_32) == 0) {
            return 0;
        }
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1449fa2b0() == 0) {
            return v1;
        }
        v2 = (struct s_1449fa040_32 *)sub_144da6540(a1->f0x9c_32);
        if (v2 == NULL) {
            return v1;
        }
        v3 = (struct s_1449fa040_33 *)v2->f0x10a0_64;
        if (v3 == NULL) {
            return v1;
        }
        v4 = v3->f0x3b58_32;
        if (((uint8_t)((v4 >> 9) & 1) | ((v4 & 0x8000004) == 4)) != 0) {
            return 0;
        }
        v5 = (v4 & 0xc00) == 0;
    } else {
        sub_140936f40(local_50);
        sub_140b84d70(local_50, ((struct s_140b84d70_1 *)(&local_28)), 0);
        v6 = local_28;
        if (v6 == 0) {
            return 0;
        }
        sub_145421400(((struct s_140b84d70_1 *)(local_50)), ((void *)(v6)));
        sub_14571b8d0(((void *)(*(uint64_u *)&local_50[16])), &local_38);
        v5 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) == 0;
        v1 = (uint64_t)&local_38;
    }
    return (v1 & 0xffffffffffffff00) | (uint8_t)!v5;
}

void sub_1449fa120(struct s_1449fa120_0 *a1, struct s_1449fa120_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    a1->f0x10_8 = 2;
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x0_32 = v1;
    a1->f0x4_64 = 0;
    a1->f0xc_32 = v1;
    v2 = sub_144e24670(a2->f0x9c_32);
    if (v2 != 0) {
        sub_1408a3b40(((struct s_1408a3b40_0 *)(v2 + 3272)), 0, 0);
    }
    if ((uint8_t)sub_140450910(a1->f0x18_32) == 0) {
        sub_1404509f0(((char *)((void *)a1)) + 24, 0x181f90f6, __noarg); return;
    }
    return;
}

int8_t sub_1449fa190(uint32_t a1)
{
    struct s_1449fa190_32 *v1;
    uint8_t v2;

    v1 = (struct s_1449fa190_32 *)sub_1449f9f10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x5_8 & 0x10) >> 4;
    }
    return v2;
}

int8_t sub_1449fa1b0(uint32_t a1)
{
    struct s_1449fa1b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1449fa1b0_32 *)sub_1449f9f10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x5_8 & 2) >> 1;
    }
    return v2;
}

int8_t sub_1449fa1d0(uint32_t a1)
{
    struct s_1449fa1d0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1449fa1d0_32 *)sub_1449f9f10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_8 & 1;
    }
    return v2;
}

int32_t sub_1449fa1f0(struct s_1404f57f0_0 *a1, struct s_1449fa1f0_1 *a2)
{
    uint64_t v1;
    struct s_1449fa1f0_32 *v2;
    uint8_t local_60[24];
    uint128_t local_48;
    uint64_t local_38;

    if ((uint8_t)(a2->f0xfa_8 - 9) <= 2) {
        sub_140936f40(local_60);
        sub_140b84d70(local_60, ((struct s_140b84d70_1 *)(&local_38)), 0);
        v1 = local_38;
        if (v1 == 0) {
            return 0;
        }
        sub_145421400(((struct s_140b84d70_1 *)(local_60)), ((void *)(v1)));
        sub_14571b8d0(((void *)(*(uint64_u *)&local_60[16])), &local_48);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_48)) & 7) == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1404f57f0(a1) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_1449fa1f0_32 *)sub_1450572a0(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1453f5f80(v2, 0) != 0) {
        return 0;
    }
    return (uint32_t)((v2->f0x10_8 & 4) >> 2);
}

int8_t sub_1449fa2b0(void)
{
    struct class_146194cc0 *v1;
    uint8_t v2;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = *(uint8_t *)(v1->vt->vf9(v1)   + 672) ^ 1;
    return v2;
}

int16_t sub_1449fa2e0(struct s_1449fa2e0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 <= 11 && ((uint32_t)3328 >> ((uint32_t)a2 & 0x1f)) & 1), 0)) {
        return 0;
    }
    v1 = sub_1451bb770(a1->f0x5c_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return 0;
    }
    if (a2 <= 14) {
        if (((uint32_t)0x718d >> ((uint32_t)a2 & 0x1f)) & 1) {
            if (a2 < 12) {
                return 0x7101;
            }
            v1 = 0x7101;
        } else {
            v1 = 0x718d;
        }
    }
    return (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(a2 - 9) < 3);
}

void sub_1449fa340(struct class_1466b5fe0 *a1)
{
    struct s_1449fa340_32 *v1;
    struct s_1449fa340_33 *v2;
    void *v3, *v4;
    uint64_t v5;
    struct s_1449fa340_34 *v6;
    uint128_t v7, v8, v12;
    float v9, v10, v11;
    uint32_t v13;
    uint8_t local_8d;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[39];

    v1 = (struct s_1449fa340_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1449fa340_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)v2)) + 1488;
    v4 = ((char *)((void *)a1)) + 752;
    sub_14522a0c0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 756)), ((struct s_14000e2a0_36 *)(v3)));
    local_8d = 0;
    v5 = sub_1406492d0(((struct s_1406492d0_0 *)(v4)), 0, &local_8d);
    sub_1406481d0(v2, ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 756)));
    v6 = (struct s_1449fa340_34 *)v2->f0x700_64;
    if ((uint8_t)v5 != 0) {
        if ((uint8_t)sub_144eb5740(a1->f0x2f4_16, a1->f0x2fc_16) == 0) {
            sub_14038b5b0(v6);
        } else {
            VCALL(v6, 6)(v6, v1, v3, 0);
        }
    }
    if ((int32_t)v6->f0x15f0_32 >= 1) {
        sub_1451b9cb0(((struct s_14000af30_32 *)(((char *)((void *)v2)) + 304)), v6);
        VCALL(v1, 138)(v1, &local_78, (a1->f0x140_32 >> 10) & 1);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), local_68);
        v7 = *(uint128_t *)local_68;
        v8 = v_fmul32x4(v7, v7);
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        v11 = f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10);
        v12 = local_78;
        v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(v11 * v9), 0, 32);
        local_8c = v13;
        *(ptr_u *)&local_68[16] = local_88;
        *(uint128_t *)local_68 = v12;
        *(ptr_u *)&local_68[24] = &local_8c;
        *(uint32_u *)&local_68[32] = v13;
        *(uint8_t *)&local_68[38] = 0;
        *(uint16_u *)&local_68[36] = 256;
        VCALL(v6, 14)(v6, v1, local_68, insert128(0xbf000000, as_u32(v11), 0, 32));
    }
    return;
}

uint64_t sub_1449fa4f0(struct s_1449fa520_0 *a1)
{
    sub_1415448e0(((char *)((void *)a1)) + 20);
    sub_1415448e0(((char *)((void *)a1)) + 24);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1449fa520)(a1)));
}

void sub_1449fa520(struct s_1449fa520_0 *a1)
{
    a1->f0x1c_8 = a1->f0x1c_8 & 0xe3;
    return;
}

int32_t sub_1449fa530(struct class_1466b3960 *a1)
{
    struct s_1449fa530_32 *v1;
    uint64_t v2, v4, v11;
    uint32_t v3, v6, v10, v14, v15;
    float v5, v19;
    bool v7;
    uint8_t v8;
    struct s_1449fa530_34 *v9;
    struct s_1449fa530_35 *v12;
    struct s_1449fa530_36 *v13;
    uint128_t v16, v17, v18;
    struct s_1449fa530_37 *v20;
    uint8_t local_9c[4];
    uint8_t local_98[34];

    v1 = (struct s_1449fa530_32 *)a1->f0x10_64;
    if ((uint8_t)sub_14505aa40(v1, 0) == 0) {
        return 0;
    }
    if (v1->f0xfa_8 == 8) {
        v2 = 0;
    } else if ((uint8_t)sub_1451bb770(*(uint32_u *)(v1->f0x20_64 + 92)) != 0) {
        v2 = 0;
    } else {
        sub_14038bda0(((struct s_14038bda0_0 *)(local_98)));
        *(ptr_u *)local_98 = v1;
        *(uint8_t *)&local_98[33] = *(uint8_t *)&local_98[33] | 0x10;
        *(uint32_u *)&local_98[12] = 0x41200000;
        *(uint8_t *)&local_98[9] = 1;
        if (__builtin_expect(!!((uint8_t)sub_1410feb20(((struct s_1410fea20_1 *)(local_98))) != 0), 0)) {
            return 0;
        }
        v2 = (uint64_t)local_98;
    }
    v3 = v1->f0x9c_32;
    v4 = ((uint64_t)(sub_144eb3550(v3)));
    v5 = a1->f0xd4_f32;
    v6 = (v2 & 0xffffffffffffff00) | 1;
    if (5.0f > v5) {
        return v6;
    }
    v7 = v4 == 0;
    if (!v7) {
        if ((uint8_t)sub_1408f0f60(((void *)(v4 + 128)), 8, 5000) != 0) {
            return v6;
        }
    }
    v8 = v1->f0x30_8;
    v9 = (struct s_1449fa530_34 *)sub_144eb35a0(v8, v3);
    if (v9 == NULL || v9->f0xec_16 == 0xffff) {
        v10 = v3;
    } else if (!(3.4028235e38f > v9->f0x17c_f32)) {
        v10 = v3;
    } else {
        if ((v9->f0x198_8 & 0xfe) == 2) {
            return v6;
        }
        if (v9->f0x15c_32 != 3) {
            ((void (*)(FD_ANYARGS))sub_144a5d310)(v8, v3, local_98, local_9c,   &v11);
            if ((uint8_t)v11 != 0) {
                if (3.0f > *(float_u *)local_98) {
                    return v6;
                }
            }
            v10 = v1->f0x9c_32;
        } else {
            if (10.0f > v5) {
                return v6;
            }
            if (v7) {
                v10 = v3;
            } else {
                if ((uint8_t)sub_1408f0f60(((void *)(v4 + 128)), 8, 0x2710) != 0) {
                    return v6;
                }
                v10 = v3;
            }
        }
    }
    v12 = (struct s_1449fa530_35 *)sub_144e24670(v10);
    if (v12 == NULL) {
        v6 = 0;
    } else {
        v13 = (struct s_1449fa530_36 *)sub_140008bd0(((struct s_140008bd0_0 *)(((char *)((void *)v12)) + 96)), 17);
        if (v13 == NULL) {
            v6 = 0;
        } else if (!(15.0f > v12->f0x98_f32)) {
            v6 = 0;
        } else {
            v14 = v13->f0x9c_32;
            if (sub_1450bb780(v14) == 0) {
                v15 = v14;
            } else {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v14))), local_98);
                v16 = *(uint128_t *)local_98;
                v17 = v_fmul32x4(v16, v16);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = as_f32(rsqrtss((uint32_t)v18));
                if (0.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(f32_fma(f32_fma(v19 * v19 * as_f32((uint32_t)v18), -0.5f, 0.5f), v19, v19) * as_f32((uint32_t)v18)), 0, 32)))) {
                    return v6;
                }
                v15 = v13->f0x9c_32;
            }
            if ((uint8_t)sub_144ec4150(v15) == 0) {
                v20 = (struct s_1449fa530_37 *)sub_144eb35a0(v13->f0x30_8, v15);
                if (v20 == NULL || (v20->f0x198_8 & 0xfe) != 2) {
                    v6 = 0;
                }
            }
        }
    }
    return v6;
}

void sub_1449fa7c0(struct s_1449fa7c0_0 *a1)
{
    struct s_1449fa7c0_32 *v1;
    struct s_1449fa7c0_34 *v2;
    struct s_1449fa7c0_35 *v3;
    uint64_t v4, v5, v6, v7, v10, v13, v20, v22, v24, v29, v31, v33, v38, v40, v42, v47, v49, v51, v57,
        v59, v61, v69, v70, v71, v72, v75;
    bool v8, v25, v34, v43, v52, v62, v73;
    uint32_t v9, v17, v18, v19, v21, v23, v26, v27, v28, v30, v32, v35, v36, v37, v39, v41, v44, v45,
        v46, v48, v50, v54, v55, v56, v58, v60, v64, v66, v67, v74;
    void *v11, *v12, *v76, *v77;
    struct s_141154e20_0 *v14;
    uint8_t v15;
    struct s_1449fa7c0_36 *v16;
    struct s_1449fa7c0_38 *v53;
    struct s_1449fa7c0_33 *v63;
    struct s_144ec2da0_0 *v65;
    struct s_1449fa7c0_37 *v68;
    uint8_t local_28[8];

    v1 = (struct s_1449fa7c0_32 *)sub_144fe39f0(a1->f0x9c_32);
    if ((uint8_t)sub_144e68450(((struct class_1463e5de0 *)(a1->f0x20_64))) == 0) {
        if ((uint8_t)sub_143770890(((struct class_1463e5de0 *)(a1->f0x20_64))) == 0) {
            return;
        }
        if (v1 != NULL) {
            v2 = (struct s_1449fa7c0_34 *)sub_14019bd30(((struct class_146628a10 *)(v1->f0x80_64)));
            if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 585) {
                return;
            }
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_1466b2780 *)((struct class_1466b2780 *)v12))->ctor();
                *(uint64_u *)local_28 = 0;
                v13 = sub_1408a52a0(a1, local_28);
                v14 = ((struct s_1402f3050_32 *)(*(ptr_u *)local_28));
                if (((uint8_t)v13 & (v14 != NULL)) != 0) {
                    v15 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)(((char *)(v12)) + 208) << 21) >> 21));
                    if (v15 <= 3) {
                        switch ((uint64_t)v15) {
                        case 0:
                            if ((uint8_t)sub_141154e20(v14, ((struct class_1466a9750 *)(v12))) != 0) {
                                return;
                            }
                            ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v12))->dtor();
                            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v17 = ((uint64_t)v12 - v16->f0x0_64) / v16->f0x8_32;
                            v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                            v19 = v18 < 0xfffe0000 ? v18 + 0x20000 : (v17 & 0x1ffff) | 0x20000;
                            v20 = v16->f0x20_64;
                            v21 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                            v22 = v19 & 0x1ffff;
                            v23 = v19 & 0xfffe0000;
                            for (;;) {
                                *(uint32_u *)(v16->f0x28_64 + (v22 << 2)) = ((uint32_t)v20 & 0x1ffff) | v23;
                                v24 = atomic_cas64((uint64_t)&v16->f0x20_64, v20, ((v20 & 0xffffffff00000000) + 0x100000000) | v22);
                                v25 = v20 == v24;
                                v20 = v25 ? v20 : v24;
                                if (v25) break;
                            }
                            break;
                        case 1:
                            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v14, v12) != 0) {
                                return;
                            }
                            ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v12))->dtor();
                            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v26 = ((uint64_t)v12 - v16->f0x0_64) / v16->f0x8_32;
                            v27 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
                            v28 = v27 < 0xfffe0000 ? v27 + 0x20000 : (v26 & 0x1ffff) | 0x20000;
                            v29 = v16->f0x20_64;
                            v30 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                            v31 = v28 & 0x1ffff;
                            v32 = v28 & 0xfffe0000;
                            for (;;) {
                                *(uint32_u *)(v16->f0x28_64 + (v31 << 2)) = ((uint32_t)v29 & 0x1ffff) | v32;
                                v33 = atomic_cas64((uint64_t)&v16->f0x20_64, v29, ((v29 & 0xffffffff00000000) + 0x100000000) | v31);
                                v34 = v29 == v33;
                                v29 = v34 ? v29 : v33;
                                if (v34) break;
                            }
                            break;
                        case 2:
                            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v14, v12) != 0) {
                                return;
                            }
                            ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v12))->dtor();
                            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v35 = ((uint64_t)v12 - v16->f0x0_64) / v16->f0x8_32;
                            v36 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
                            v37 = v36 < 0xfffe0000 ? v36 + 0x20000 : (v35 & 0x1ffff) | 0x20000;
                            v38 = v16->f0x20_64;
                            v39 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                            v40 = v37 & 0x1ffff;
                            v41 = v37 & 0xfffe0000;
                            for (;;) {
                                *(uint32_u *)(v16->f0x28_64 + (v40 << 2)) = ((uint32_t)v38 & 0x1ffff) | v41;
                                v42 = atomic_cas64((uint64_t)&v16->f0x20_64, v38, ((v38 & 0xffffffff00000000) + 0x100000000) | v40);
                                v43 = v38 == v42;
                                v38 = v43 ? v38 : v42;
                                if (v43) break;
                            }
                            break;
                        case 3:
                            if ((uint8_t)sub_141157e30(v14, ((struct class_1466a9750 *)(v12))) != 0) {
                                return;
                            }
                            ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v12))->dtor();
                            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v44 = ((uint64_t)v12 - v16->f0x0_64) / v16->f0x8_32;
                            v45 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v44 << 2)) & 0xfffe0000) | v44;
                            v46 = v45 < 0xfffe0000 ? v45 + 0x20000 : (v44 & 0x1ffff) | 0x20000;
                            v47 = v16->f0x20_64;
                            v48 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                            v49 = v46 & 0x1ffff;
                            v50 = v46 & 0xfffe0000;
                            for (;;) {
                                *(uint32_u *)(v16->f0x28_64 + (v49 << 2)) = ((uint32_t)v47 & 0x1ffff) | v50;
                                v51 = atomic_cas64((uint64_t)&v16->f0x20_64, v47, ((v47 & 0xffffffff00000000) + 0x100000000) | v49);
                                v52 = v47 == v51;
                                if (v47 != v51) {
                                    v47 = v52 ? v47 : v51;
                                } else {
                                    break;
                                }
                            }
                            break;
                        default:
                            __unreachable();
                        }
                        if (v16->f0x18_64 == 0) {
                            return;
                        }
                        sub_140189080(v16, v12);
                        return;
                    }
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v12))->dtor();
                v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v54 = ((uint64_t)v12 - v53->f0x0_64) / v53->f0x8_32;
                v55 = (*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
                v56 = v55 < 0xfffe0000 ? v55 + 0x20000 : (v54 & 0x1ffff) | 0x20000;
                v57 = v53->f0x20_64;
                v58 = atomic_add32((uint64_t)&v53->f0x10_32, 0xffffffff);
                v59 = v56 & 0x1ffff;
                v60 = v56 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v53->f0x28_64 + (v59 << 2)) = ((uint32_t)v57 & 0x1ffff) | v60;
                    v61 = atomic_cas64((uint64_t)&v53->f0x20_64, v57, ((v57 & 0xffffffff00000000) + 0x100000000) | v59);
                    v62 = v57 == v61;
                    if (v57 != v61) {
                        v57 = v62 ? v57 : v61;
                    } else {
                        break;
                    }
                }
                if (v53->f0x18_64 == 0) {
                    return;
                }
                sub_140189080(v53, v12); return;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    if (v1 != NULL) {
        v63 = (struct s_1449fa7c0_33 *)sub_144ebf7f0(((struct class_146628a10 *)(v1->f0x88_64)));
        if (v63 != NULL && (v63->f0xd0_32 & 0x7ff) == 576) {
            return;
        }
    }
    v64 = a1->f0x9c_32;
    if (sub_144e2a2d0(v64) == 0) {
        return;
    }
    v65 = (struct s_144ec2da0_0 *)sub_144ec2d10(v64);
    if (v65 == NULL) {
        v66 = 0;
    } else {
        sub_144ec2da0(v65, ((struct s_140005030_32 *)(local_28)), 0x2071354c00000000);
        v67 = *(uint32_u *)&local_28[4];
        if ((uint8_t)sub_1407f5c70(v67) == 0) {
            v66 = 0;
        } else {
            v66 = (uint32_t)((uint32_t)sub_1450487d0(*(uint32_u *)local_28, v67) == 51) << 1;
        }
    }
    v68 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v69 = v68->f0x20_64;
    for (;;) {
        if ((uint32_t)v69 == 0x1fffe) break;
        v70 = (uint64_t)(uint32_t)v69 << 2;
        v71 = (*(uint32_u *)(v68->f0x28_64 + v70) & 0x1ffff) | (v69 & 0xffffffff00000000);
        v72 = atomic_cas64((uint64_t)&v68->f0x20_64, v69, v71);
        v73 = v69 == v72;
        if (v69 == v72) {
            v74 = atomic_add32((uint64_t)&v68->f0x10_32, 1);
            v75 = v68->f0x28_64 + v70;
            *(uint32_u *)v75 = *(uint32_u *)v75 | v68->f0x30_32;
            v76 = (void *)v68->f0x0_64;
            if (v76 == NULL) break;
            v77 = ((char *)(v76)) + v68->f0x8_32 * (uint32_t)v69;
            if (v68->f0x18_64 != 0) {
                sub_14004c030(v68, v77);
            }
            ((struct class_1466b2310 *)((struct class_1466b2310 *)v77))->deleting_dtor(v66, 0);
            *(ptr_u *)local_28 = v77;
            sub_1449faec0(a1, local_28);
            return;
        }
        v69 = v73 ? v69 : v72;
    }
    __trap("bp");
}

struct class_1466b2310 *class_1466b2310::deleting_dtor(uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_1449fade0_32 *v3;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466b2310_vtbl *)((void *)&g_1466b2310));
    this->f0x250_32 = 0;
    this->f0x254_8 = 0;
    this->f0x258_8 = a3;
    this->f0x268_64 = 0xffffffff;
    this->f0x270_8 = 1;
    this->f0x271_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x240;
    if ((*(uint8_t *)&g_14a955058 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955058, 1);
    }
    if ((*(uint8_t *)&g_14a9550d8 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d8, 1);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), a2);
    v3 = (struct s_1449fade0_32 *)sub_144f97130(40);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        v3->f0x18_32 = 0xffffffff;
        v3->f0x1c_16 = 32;
    }
    this->f0x260_64 = (uint64_t)v3;
    return this;
}

void sub_1449faec0(struct s_1408a52a0_0 *a1, void *a2)
{
    uint64_t v1, v9, v11, v13, v18, v20, v22, v27, v29, v31, v36, v38, v40, v45, v47, v49;
    struct s_141154e20_0 *v2;
    struct s_1449faec0_32 *v3;
    uint8_t v4;
    struct s_1449faec0_33 *v5;
    uint32_t v6, v7, v8, v10, v12, v15, v16, v17, v19, v21, v24, v25, v26, v28, v30, v33, v34, v35, v37,
        v39, v42, v43, v44, v46, v48;
    bool v14, v23, v32, v41, v50;
    uint64_t local_28;

    if (__builtin_expect(!!(*(uint64_u *)a2 == 0), 1)) {
        *(uint64_u *)a2 = 0;
        return;
    }
    local_28 = 0;
    v1 = sub_1408a52a0(a1, &local_28);
    v2 = (struct s_141154e20_0 *)local_28;
    if (__builtin_expect(!!(((v2 != NULL) & (uint8_t)v1) == 1), 1)) {
        v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
        v4 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v3->f0xd0_32 << 21) >> 21));
        if (__builtin_expect(!!(v4 <= 3), 1)) {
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
                sub_145b4eb00(((struct class_1466b2310 *)(v3)));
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
                    if (v14) goto L_b19;
                }
                break;
            case 1:
                if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v2, v3) != 0), 1)) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_145b4eb00(((struct class_1466b2310 *)(v3)));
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
                    if (v23) goto L_b19;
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
                sub_145b4eb00(((struct class_1466b2310 *)(v3)));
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
                    if (v32) goto L_b19;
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
                sub_145b4eb00(((struct class_1466b2310 *)(v3)));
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
                    if (v41) goto L_b19;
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
    sub_145b4eb00(((struct class_1466b2310 *)(v3)));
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
L_b19:
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, v3);
    }
    *(uint64_u *)a2 = 0;
    return;
}

struct class_1466b2310 *class_1466b2310__vf4(void)
{
    struct s_1449fb330_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b2310 *v10;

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
            v10 = ((struct class_1466b2310 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b2310 *)(v10))->deleting_dtor(0, 0);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449fb3c0(struct s_1419d0200_0 *a1)
{
    sub_1449fc020(a1);
    sub_1419d0370(a1, 1);
    sub_1419d0200(a1, 0, 0); return;
}

void sub_1449fb3f0(struct class_1466b2310 *a1, struct s_1449fb3f0_1 *a2)
{
    uint32_t v1;
    struct s_145f33810_0 *v2;
    uint64_t v3;
    uint8_t local_20[8];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1415a7b80(a1, a2);
    if (sub_1415a7ad0(a2, 0) == 0) {
        sub_144ecf9b0(); return;
    }
    sub_144ec2da0(((struct s_14006d010_1 *)(sub_144ec2d10(a2->f0x9c_32))), ((struct s_140005030_32 *)(local_20)), 0x2071354c00000000);
    v1 = *(uint32_u *)&local_20[4];
    if (__builtin_expect(!!((uint8_t)sub_1407f5c70(v1) != 0), 0)) {
        if ((uint32_t)sub_1450487d0(*(uint32_u *)local_20, v1) == 51) {
            v2 = (struct s_145f33810_0 *)sub_1415a7ad0(a2, 1);
            v3 = sub_145f33810(v2, a1->f0x258_8, __noarg);
            if ((uint8_t)sub_145e89250(a2, 0, (uint8_t)v3) != 0) {
                sub_1449fbfa0(a1, a2, 1);
            }
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1449fb4b0(struct s_1419d0200_0 *a1)
{
    sub_1419d0200(a1, 1, 0); return;
}

void sub_1449fb4c0(struct class_1466b2310 *a1, struct s_1449fb4c0_1 *a2)
{
    uint32_t v1;
    uint8_t local_20[8];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1415a7b80(a1, a2);
    if (sub_1415a7ad0(a2, 0) == 0) {
        sub_144ecf9b0(); return;
    }
    sub_144ec2da0(((struct s_14006d010_1 *)(sub_144ec2d10(a2->f0x9c_32))), ((struct s_140005030_32 *)(local_20)), 0x2071354c00000000);
    v1 = *(uint32_u *)&local_20[4];
    if (__builtin_expect(!!((uint8_t)sub_1407f5c70(v1) != 0), 0)) {
        if ((uint32_t)sub_1450487d0(*(uint32_u *)local_20, v1) == 50) {
            if ((uint8_t)sub_145e89250(a2, 0, 0) != 0) {
                sub_1449fbfa0(a1, a2, 3);
            }
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1449fb560(struct class_1466b2310 *a1, struct s_1449fb560_1 *a2)
{
    struct s_1449fb560_32 *v1, *v10;
    uint32_t v2, v3;
    struct s_1449fb560_33 *v4;
    uint8_t v5;
    void *v6, *v15;
    struct s_1449fb560_34 *v7;
    uint128_t v8;
    struct s_1419d0510_1 *v9;
    struct s_1449fb560_35 *v11;
    uint64_t v12, v16, v17, v18;
    struct s_140264ac0_0 *v13;
    struct s_1449fb560_36 *v14;
    uint8_t local_4d;
    uint32_t local_4c;

    sub_145376d50(((struct s_140241810_32 *)(((char *)((void *)a1)) + 592)));
    sub_1415a7b80(a1, a2);
    if (a1->f0x274_8 != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
    }
    if (a1->f0x275_8 == 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
    }
    v1 = (struct s_1449fb560_32 *)a2->f0x20_64;
    v2 = v1->f0x250_32;
    sub_1400497c0(v1, &local_4c);
    v3 = local_4c;
    if (v3 != 0) {
        sub_1402e3f60(((struct s_140241810_32 *)(((char *)((void *)a1)) + 592)), v3, 1, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff);
    }
    v4 = (struct s_1449fb560_33 *)sub_14066f0d0(a2->f0x9c_32);
    v5 = a1->f0x258_8;
    if (v5 != 1) {
        if (v4 == NULL) goto L_b19;
    } else {
        v4->f0x1c0_8 = v4->f0x1c0_8 | 1;
    }
    v6 = (void *)v4->f0x30_64;
    if (v6 != NULL) {
        v7 = (struct s_1449fb560_34 *)sub_144f124c0(v6, 0);
        if ((v7->f0x2e0_8 & 1) != 0) {
            sub_1431b1a90(((struct s_1431b1a40_0 *)(v7)), -1.0f);
            if (a1->f0x258_8 == 1) {
                a1->f0x258_8 = 0;
                sub_1431b1ae0(((struct s_1431b1ae0_0 *)(v7)), 0.0);
            }
        } else {
            if (v5 == 0) {
                v8 = 0x3f800000;
            } else {
                a1->f0x258_8 = 0;
                v8 = 0;
            }
            if (a1->f0x250_32 == 0) {
                v9 = NULL;
            } else {
                v9 = (struct s_1419d0510_1 *)sub_140385180(((struct s_140241810_32 *)(((char *)((void *)a1)) + 592)), v2);
            }
            sub_1419d0510(((struct s_140e0dae0_0 *)(v7)), v9, v8, -1.0f);
        }
    }
L_b19:
    v10 = (struct s_1449fb560_32 *)a2->f0x20_64;
    if (v10 != NULL && (v10->f0x41b_8 & 0x10) == 0) {
        sub_1419d0200(a2, 0, 0);
    }
    v11 = (struct s_1449fb560_35 *)sub_1415a7ad0(a2, 0);
    if (v11 != NULL) {
        v12 = sub_144e6ea40(v11->f0x9c_32);
        if (v12 != 0) {
            v13 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v12)));
            local_4d = 1;
            sub_140264ac0(v13, 0x372328fdb, &local_4d, 5);
        }
    }
    v14 = (struct s_1449fb560_36 *)a1->f0x260_64;
    sub_144e71130(v14->f0x18_32);
    v14->f0x1e_16 = 0;
    v14->f0x20_32 = 0;
    v15 = (void *)v14->f0x0_64;
    if (v15 != NULL) {
        memset(v15, 0, (uint32_t)v14->f0x1c_16 << 6);
        if (v14->f0x1c_16 != 0) {
            v16 = 0;
            v17 = 42;
            do {
                v16 = v16 + 1;
                v18 = v14->f0x0_64 + v17;
                *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
                *(uint8_t *)v18 = 0;
                *(uint16_u *)(v18 - 2) = 0xffff;
                v17 = v17 + 64;
            } while (v16 < v14->f0x1c_16);
        }
    }
    return;
}

void sub_1449fb7a0(struct class_1466b2310 *a1, struct s_1449fb7a0_1 *a2)
{
    int32_t v1, v3, v9, v15;
    struct s_1449fb7a0_32 *v2;
    struct s_1449fb7a0_33 *v4;
    uint128_t v5;
    void *v6, *v11;
    struct s_144ec0fc0_0 *v7;
    struct s_1449fb7a0_34 *v8;
    uint16_t v10;
    uint64_t v12, v13, v14;
    uint8_t local_40[8];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1415a7b80(a1, a2);
    v1 = a2->f0x9c_32;
    v2 = (struct s_1449fb7a0_32 *)sub_144db7a10(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1415a7a10(v2->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_1449fb7a0_33 *)sub_14066f0d0(v3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = 0;
        sub_1419d0370(a2, 1);
    } else {
        v6 = (void *)v4->f0x30_64;
        if (v6 != NULL) {
            v7 = (struct s_144ec0fc0_0 *)sub_144f124c0(v6, 0);
            if ((uint8_t)sub_145770cd0(v7) == 0) {
                ((int8_t (*)(FD_ANYARGS))sub_144ec0fc0)(v7,   &v5);
                if (0.5f >= as_f32((uint32_t)v5)) {
                    sub_1419d0370(a2, 1);
                }
            } else {
                v4->f0x1c0_8 = v4->f0x1c0_8 & 0xfb;
                sub_144551140(a2->f0x9c_32);
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                v5 = 0;
                sub_1419d0370(a2, 1);
            }
        } else {
            v5 = 0;
            sub_1419d0370(a2, 1);
        }
    }
    if (as_f32((uint32_t)v5) >= 0.5f) {
        v8 = (struct s_1449fb7a0_34 *)a1->f0x260_64;
        v9 = v8->f0x20_32;
        if (v9 - 3 > 1) {
            sub_143857780(a2, v8, 1);
        } else if (v9 == 4) {
            v10 = v8->f0x1e_16;
            sub_144e71130(v8->f0x18_32);
            v8->f0x1e_16 = 0;
            v8->f0x20_32 = 0;
            v11 = (void *)v8->f0x0_64;
            if (v11 != NULL) {
                memset(v11, 0, (uint32_t)v8->f0x1c_16 << 6);
                if (v8->f0x1c_16 != 0) {
                    v12 = 0;
                    v13 = 42;
                    do {
                        v12 = v12 + 1;
                        v14 = v8->f0x0_64 + v13;
                        *(uint64_u *)(v14 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v14 = 0;
                        *(uint16_u *)(v14 - 2) = 0xffff;
                        v13 = v13 + 64;
                    } while (v12 < v8->f0x1c_16);
                }
            }
            if (v10 != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                sub_144ecf9b0(); return;
            }
        }
    }
    if (sub_1415a7ad0(a2, 0) == 0) {
        sub_144ecf9b0(); return;
    }
    sub_144ec2da0(((struct s_14006d010_1 *)(sub_144ec2d10(a2->f0x9c_32))), ((struct s_140005030_32 *)(local_40)), 0x2071354c00000000);
    v15 = *(uint32_u *)&local_40[4];
    if ((uint8_t)sub_1407f5c70(v15) == 0) {
        sub_144ecf9b0(); return;
    }
    if ((uint32_t)sub_1450487d0(*(uint32_u *)local_40, v15) != 51) {
        sub_144ecf9b0(); return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    sub_144ecf9b0(); return;
}

void sub_1449fb9a0(struct class_1466b2310 *a1, struct s_1449fb9a0_1 *a2)
{
    struct s_1449fb9a0_32 *v1;
    uint8_t v2, v4, v7;
    struct s_1449fb9a0_33 *v3;
    bool v5;
    struct s_1449fb9a0_34 *v6, *v10;
    uint32_t v8, v13, v14;
    float v9, v11, v12;
    struct s_1449fb9a0_35 *v15;
    uint64_t v16, v17, v19;
    struct s_1449fb9a0_36 *v18;
    uint64_t local_48;
    uint8_t local_40[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1415a7b80(a1, a2);
    v1 = (struct s_1449fb9a0_32 *)sub_144f1bf10(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = a1->f0x275_8;
    } else {
        v3 = (struct s_1449fb9a0_33 *)sub_14099b8c0(v1->f0x24_32, ((void *)(v1->f0x30_64)), 5);
        v2 = a1->f0x275_8;
        v4 = a1->f0x271_8;
        v5 = v3 == NULL;
        if (__builtin_expect(!!((v5 | v4) == 0), 0)) {
            v6 = (struct s_1449fb9a0_34 *)v3->f0x8_64;
            v7 = v6->f0x18_8;
            if ((v7 & 1) == 0) {
                v8 = v3->f0x58_32;
                if ((v8 & 0x40000) == 0) {
                    if ((v7 & 2) != 0 && (v7 & 4) == 0) {
                        if ((v8 & 0x400000) == 0) goto L_b7;
                    }
                    v9 = v6->f0x8_f32;
                    if (0.0f > v9) goto L_b7;
                    if (0.01f > f32_min_x86(1.0f, v9)) goto L_b7;
                }
            }
            *(uint32_u *)local_40 = 0;
            sub_141aba480(v3, 0.0, 1, local_40, 0, 1);
            a1->f0x271_8 = 1;
            sub_144ecf9b0();
            return;
        }
    L_b7:
        if (((v4 ^ 1) | v5) != 0) {
            if (v5) goto L_b17;
        } else {
            v10 = (struct s_1449fb9a0_34 *)v3->f0x8_64;
            v11 = v10->f0x8_f32;
            if (!(0.0f > v11)) {
                v12 = f32_min_x86(1.0f, v11);
                if (v12 != 0.0f && (v10->f0x18_8 & 1) == 0) {
                    if ((v3->f0x58_32 & 0x40000) == 0) {
                        sub_144ecf9b0();
                        return;
                    }
                }
            }
        }
        *(ptr_u *)local_40 = &local_48;
        *(ptr_u *)&local_40[8] = (void *)sub_1449fc010;
        local_48 = (uint64_t)v3;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    }
L_b17:
    v13 = a1->f0x268_32;
    v14 = v13 - 1;
    if (v14 > 5) {
        sub_144ecf9b0();
        return;
    }
    switch ((uint64_t)v14) {
    case 0: case 4:
        v15 = (struct s_1449fb9a0_35 *)sub_14066f0d0(a2->f0x9c_32);
        if (v15 != NULL) {
            v15->f0x1c0_8 = v15->f0x1c0_8 & 0xfb;
        }
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v16 = v13;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
            sub_144ecf9b0();
            return;
        }
        v17 = 5;
        break;
    case 1: case 3:
        sub_144ecf9b0();
        return;
    case 2: case 5:
        v18 = (struct s_1449fb9a0_36 *)sub_14066f0d0(a2->f0x9c_32);
        if (v18 != NULL) {
            v18->f0x1c0_8 = v18->f0x1c0_8 | 4;
        }
        if (v2 != 0) {
            v19 = 6;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v19);
            sub_144ecf9b0();
            return;
        }
        v17 = v13;
        break;
    default:
        __unreachable();
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v17);
    sub_144ecf9b0();
    return;
}

void sub_1449fbbc0(struct class_1466b2310 *a1)
{
    a1->f0x271_8 = 0;
    return;
}

void sub_1449fbbd0(struct class_1466b2310 *a1, struct s_145770ab0_1 *a2)
{
    a1->f0x26c_32 = 3;
    a1->f0x270_8 = 1;
    sub_145770ab0(a1, a2); return;
}

void sub_1449fbbf0(struct class_1466b2310 *a1, struct s_1449fbbf0_1 *a2)
{
    uint32_t v1, v11;
    struct s_1449fbbf0_32 *v2;
    struct s_1449fbbf0_33 *v3;
    struct s_1449fbbf0_34 *v4;
    uint8_t v5, v7, v8, v10;
    struct s_1449fbbf0_35 *v6;
    struct s_1449fbbf0_36 *v9;
    float v12;
    void *v13;
    struct s_1431b1a40_0 *v14;
    uint128_t v15;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1415a7b80(a1, a2);
    v1 = a2->f0x9c_32;
    v2 = (struct s_1449fbbf0_32 *)sub_14066f0d0(v1);
    v3 = (struct s_1449fbbf0_33 *)a2->f0x20_64;
    v4 = (struct s_1449fbbf0_34 *)sub_144f1bf10(v1);
    v5 = 1;
    if (v4 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1449fbbf0_35 *)sub_1451f88f0(v4->f0x24_32, ((void *)(v4->f0x30_64)), v3->f0x24c_32);
        if (v6 != NULL) {
            v7 = a1->f0x275_8;
            v8 = v7;
            if (v7 != 1) {
                v5 = 0;
            } else {
                if (a1->f0x26c_32 != 0) {
                    v5 = 0;
                    goto L_b7;
                }
                v5 = 0;
            }
        }
    }
    v2->f0x1c0_8 = v2->f0x1c0_8 & 0xfb;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    v8 = a1->f0x275_8;
L_b7:
    if (__builtin_expect(!!(v3->f0x248_8 == 1), 1)) {
        if (__builtin_expect(!!(v5 == 0 && (v8 & 1) == 0), 0)) {
            v9 = (struct s_1449fbbf0_36 *)v6->f0x8_64;
            v10 = v9->f0x18_8;
            if (__builtin_expect(!!((v10 & 2) == 0 || (v10 & 1) != 0), 1)) {
                sub_1449fbfa0(a1, a2, 5);
                sub_144ecf9b0(); return;
            }
            v11 = v6->f0x58_32;
            if ((v11 & 0x40000) != 0) {
                sub_1449fbfa0(a1, a2, 5);
                sub_144ecf9b0(); return;
            }
            if ((v10 & 4) == 0) {
                if ((v11 & 0x400000) == 0) goto L_b16;
            }
            v12 = v9->f0x8_f32;
            if (!(0.0f > v12)) {
                if (!(0.01f > f32_min_x86(1.0f, v12))) {
                    sub_1449fbfa0(a1, a2, 5);
                    sub_144ecf9b0(); return;
                }
            }
        }
    }
L_b16:
    if (v2 == NULL) {
        sub_144ecf9b0(); return;
    }
    v13 = (void *)v2->f0x30_64;
    if (v13 == NULL) {
        sub_144ecf9b0(); return;
    }
    v14 = (struct s_1431b1a40_0 *)sub_144f124c0(v13, 0);
    ((int8_t (*)(FD_ANYARGS))sub_144ec0fc0)(v14,   &v15);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v15) > 0.1f)), 0)) {
        if ((uint8_t)sub_145770cd0(((struct s_1415a7a50_0 *)(v14))) == 0) {
            sub_144ecf9b0(); return;
        }
        sub_1431b1a40(v14, 2.0f);
        a1->f0x270_8 = 1;
        sub_144ecf9b0(); return;
    }
    sub_1431b1a90(v14, -2.0f);
    if (a1->f0x270_8 != 1) {
        sub_144ecf9b0(); return;
    }
    a1->f0x26c_32 = a1->f0x26c_32 - 1;
    a1->f0x270_8 = 0;
    sub_1445510b0(a2->f0x9c_32);
    sub_144ecf9b0(); return;
}

void sub_1449fbdb0(struct class_1466b2310 *a1, struct s_1449fb560_1 *a2)
{
    a1->f0x26c_32 = 3;
    a1->f0x270_8 = 1;
    sub_1449fb560(a1, a2); return;
}

void sub_1449fbdd0(struct class_1466b2310 *a1, struct s_1449fbdd0_1 *a2)
{
    uint32_t v1, v11;
    struct s_1449fbdd0_32 *v2;
    struct s_1449fbdd0_33 *v3;
    struct s_1449fbdd0_34 *v4;
    uint8_t v5, v7, v8, v10;
    struct s_1449fbdd0_35 *v6;
    struct s_1449fbdd0_36 *v9;
    float v12;
    void *v13;
    struct s_1415a7a50_0 *v14;
    uint128_t v15;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1415a7b80(a1, a2);
    v1 = a2->f0x9c_32;
    v2 = (struct s_1449fbdd0_32 *)sub_14066f0d0(v1);
    v3 = (struct s_1449fbdd0_33 *)a2->f0x20_64;
    v4 = (struct s_1449fbdd0_34 *)sub_144f1bf10(v1);
    v5 = 1;
    if (v4 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1449fbdd0_35 *)sub_1451f88f0(v4->f0x24_32, ((void *)(v4->f0x30_64)), v3->f0x24c_32);
        if (v6 != NULL) {
            v7 = a1->f0x275_8;
            v8 = v7;
            if (v7 != 1) {
                v5 = 0;
            } else {
                if (a1->f0x26c_32 != 0) {
                    v5 = 0;
                    goto L_b7;
                }
                v5 = 0;
            }
        }
    }
    v2->f0x1c0_8 = v2->f0x1c0_8 | 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    v8 = a1->f0x275_8;
L_b7:
    if (__builtin_expect(!!(v3->f0x248_8 == 1), 0)) {
        if (v5 == 0 && (v8 & 1) == 0) {
            v9 = (struct s_1449fbdd0_36 *)v6->f0x8_64;
            v10 = v9->f0x18_8;
            if (__builtin_expect(!!((v10 & 2) != 0 && (v10 & 1) == 0), 0)) {
                v11 = v6->f0x58_32;
                if ((v11 & 0x40000) == 0) {
                    if ((v10 & 4) == 0) {
                        if ((v11 & 0x400000) == 0) goto L_b16;
                    }
                    v12 = v9->f0x8_f32;
                    if (0.0f > v12) goto L_b16;
                    if (0.01f > f32_min_x86(1.0f, v12)) goto L_b16;
                }
            }
            a1->f0x268_32 = 6;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
            sub_144ecf9b0(); return;
        }
    }
L_b16:
    if (v2 == NULL) {
        sub_144ecf9b0(); return;
    }
    v13 = (void *)v2->f0x30_64;
    if (v13 == NULL) {
        sub_144ecf9b0(); return;
    }
    v14 = (struct s_1415a7a50_0 *)sub_144f124c0(v13, 0);
    ((int8_t (*)(FD_ANYARGS))sub_144ec0fc0)(v14,   &v15);
    if (!(0.9f > as_f32((uint32_t)v15))) {
        if ((uint8_t)sub_1415a7a50(v14) == 0) {
            sub_144ecf9b0(); return;
        }
        sub_1431b1a90(((struct s_1431b1a40_0 *)(v14)), -2.0f);
        a1->f0x270_8 = 1;
        sub_144ecf9b0(); return;
    }
    sub_1431b1a40(((struct s_1431b1a40_0 *)(v14)), 2.0f);
    if (a1->f0x270_8 != 1) {
        sub_144ecf9b0(); return;
    }
    a1->f0x26c_32 = a1->f0x26c_32 - 1;
    a1->f0x270_8 = 0;
    sub_1445510b0(a2->f0x9c_32);
    sub_144ecf9b0(); return;
}

void sub_1449fbfa0(struct class_1466b2310 *a1, struct s_1449fbfa0_1 *a2, uint32_t a3)
{
    struct s_1449fbfa0_32 *v1;
    uint32_t v2;
    struct s_1449fbfa0_33 *v3;
    struct s_1449fbfa0_34 *v4;

    v1 = (struct s_1449fbfa0_32 *)a2->f0x20_64;
    v2 = a3;
    if (v1->f0x248_8 != 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = (struct s_1449fbfa0_33 *)sub_144f1bf10(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1449fbfa0_34 *)sub_1451f88f0(v3->f0x24_32, ((void *)(v3->f0x30_64)), v1->f0x24c_32);
        if (v4 != NULL) {
            if ((*(uint8_t *)(v4->f0x8_64 + 24) & 2) != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
            a1->f0x268_32 = a3;
            v2 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_1449fc010(void *a1)
{
    sub_1405d4080(((struct s_140047ce0_0 *)(*(uint64_u *)a1)), 1); return;
}

void sub_1449fc020(struct s_1449fc020_0 *a1)
{
    struct s_1449fc020_34 *v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    int16_t v4, v8;
    uint64_t local_48;
    uint64_t local_40;

    v1 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(a1->f0x9c_32))) + 24)));
    sub_144e25ab0(v1, ((struct s_1402c5990_0 *)(&local_48)), (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 496));
    v2 = local_48;
    sub_1406a2ab0(((struct s_1406a2840_0 *)(&local_40)), v2);
    v3 = local_40;
    sub_1406a2840(((struct s_1406a2840_0 *)(&local_40)));
    if (v3 != 0) {
        v4 = (uint16_t)sub_140193d70(v1, v2, 1);
        if (v4 == 0xffff) {
            v5 = (__clobbered_rdx & 0xffffffffffff0000) | 0xffff;
        } else {
            v5 = *(uint16_u *)(*(uint64_u *)(v1->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v4 * 5) << 4) + 72);
        }
        sub_1449fc160(a1, v5);
    }
    sub_144e25ab0(v1, ((struct s_1402c5990_0 *)(&local_48)), (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 640));
    v6 = local_48;
    sub_1406a2ab0(((struct s_1406a2840_0 *)(&local_40)), v6);
    v7 = local_40;
    sub_1406a2840(((struct s_1406a2840_0 *)(&local_40)));
    if (v7 == 0) {
        return;
    }
    v8 = (uint16_t)sub_140193d70(v1, v6, 1);
    if (v8 == 0xffff) {
        v9 = (__clobbered_rdx & 0xffffffffffff0000) | 0xffff;
    } else {
        v9 = *(uint16_u *)(*(uint64_u *)(v1->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v8 * 5) << 4) + 72);
    }
    sub_1449fc160(a1, v9);
    return;
}

void sub_1449fc160(struct s_1449fc160_0 *a1, uint32_t a2)
{
    struct s_1449fc160_32 *v1;
    struct s_1449fc160_33 *v2;
    struct s_1449fc160_34 *v3;
    struct s_1449fc160_35 *v4;
    uint64_t v5, v9, v11, v12, v15, v18, v20;
    void *v6;
    int16_t v7, v8;
    v256_t v10;
    int16_t v13, v14;
    uint32_t v16, v19;
    struct s_1449fc160_39 *v17;
    uint8_t local_58[48];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1449fc160_32 *)sub_144e25990(a1->f0x9c_32);
    if ((int16_t)a2 < 1) {
        return;
    }
    v2 = (struct s_1449fc160_33 *)v1->f0x18_64;
    v3 = (struct s_1449fc160_34 *)v2->f0x170_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1449fc160_35 *)v2->f0x1a8_64;
    if ((uint8_t)sub_144e25610(v3, v4, (uint16_t)a2) == 0) {
        return;
    }
    v5 = (uint16_t)a2;
    v6 = (void *)v3->f0x158_64;
    v7 = *(uint16_u *)(v3->f0x180_64 + (v5 << 1));
    if (((v6 == NULL) | (v7 == -1)) != 0) {
        return;
    }
    v8 = *(uint16_u *)(((char *)(v6)) + (uint64_t)(uint32_t)v7 * 24 + 14);
    v9 = *(uint64_u *)(*(uint64_u *)(v4->f0x18_64 + 24) + 40) + (int64_t)v8 * 80;
    v10 = *(v256_u *)v9;
    *(v256_u *)&local_58[16] = *(v256_u *)(v9 + 16);
    *(v256_u *)local_58 = v10;
    *(uint32_u *)&local_58[28] = ((uint32_t)(uint16_t)v8 << 16) | 0x200;
    sub_144e2a370(((struct s_14002cd70_0 *)(v2)), 1, ((struct s_140057c80_38 *)(local_58)), 1, 1);
    sub_140489190(v2, (uint16_t)a2, 0, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0, 1);
    v11 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v2->f0x170_64)), (uint16_t)a2) << 2;
    v12 = v5 * 112 + *(uint64_u *)(v2->f0x1a8_64 + 32);
    v13 = *(uint16_u *)(v12 + ((int64_t)*(int32_u *)(g_1466c7130 + v11) << 1) + 26);
    v14 = *(uint16_u *)(v12 + ((int64_t)*(int32_u *)(g_146161460 + v11) << 1) + 26);
    if (v13 >= v14) {
        v15 = v13;
    } else {
        v15 = v13;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v2, 129))(v2, (uint32_t)v15)   != 0xffff) break;
            v16 = (uint32_t)v15 + 1;
            if (__builtin_expect(!!(v14 == (uint16_t)v16), 0)) {
                return;
            }
            v15 = v16;
        }
    }
    if ((uint16_t)v15 >= v14) {
        return;
    }
    for (;;) {
        v17 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v2->f0x8_64 + 32)));
        v18 = VCALL(v2, 129)(v2, (uint32_t)v15);
        *(uint64_u *)(v17->f0x88_64 + ((uint32_t)(uint16_t)v18 << 4) + 8) = 0x3a00000;
        do {
            v19 = v15 + 1;
            if ((uint16_t)v19 >= v14) {
                return;
            }
            v20 = VCALL(v2, 129)(v2, v19);
            v15 = (uint32_t)v15 + 1;
        } while ((uint16_t)v20 == 0xffff);
    }
}

void class_1466b3960::sub_1449fc330(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v2, v5, v6, v8, v18;
    uint64_t v3, v13, v14, v15, v16, v19;
    struct s_1449fc330_32 *v4;
    struct s_143d1ee50_0 *v7;
    struct s_1449fc330_33 *v9;
    struct s_144ebf7f0_0 *v10;
    struct s_1449fc330_34 *v11;
    struct s_1449fc330_35 *v12;
    bool v17;
    void *v20, *v21;
    struct s_143d61d70_0 *v22;
    uint64_t local_30;

    v1 = a2->f0x9c_32;
    if (sub_144dc4490(v1) != 0) {
        v2 = v1;
    } else {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x3000a, 1, 1, 1, 1, 5);
        v2 = a2->f0x9c_32;
    }
    v3 = sub_144e24670(v2);
    if (v3 != 0) {
        sub_1408a3bd0(((struct s_1408a3b40_0 *)(v3 + 3272)), 18, 0);
        v2 = a2->f0x9c_32;
    }
    v4 = (struct s_1449fc330_32 *)sub_144eb34d0(v2);
    if (v4 != NULL) {
        v5 = v4->f0x10_32;
        if ((v5 >> 8) & 1) {
            v4->f0x10_32 = v5 & 0xfffffeff;
            if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
                ((fn_t)v4->f0x30_64)(((char *)((void *)v4)) + 24, 8);
            }
        }
    }
    v6 = a2->f0x9c_32;
    v7 = (struct s_143d1ee50_0 *)sub_144ec2d10(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        sub_143d1ee50(v7);
        v8 = a2->f0x9c_32;
    }
    v9 = (struct s_1449fc330_33 *)sub_144fe39f0(v8);
    if (v9 != NULL) {
        v10 = (struct s_144ebf7f0_0 *)v9->f0x90_64;
        if ((uint8_t)sub_1450c9980(v10, 563) != 0) {
            sub_1403797b0(v9);
            v8 = a2->f0x9c_32;
        } else if ((uint8_t)sub_1450c9980(v10, 556) != 0) {
            sub_1403797b0(v9);
            v8 = a2->f0x9c_32;
        }
    }
    if ((uint8_t)sub_143d675f0(a2, ((struct s_1400016d0_33 *)(sub_144eb3750(v8)))) != 0) {
        v11 = (struct s_1449fc330_34 *)sub_144fe39f0(a2->f0x9c_32);
        if (v11 != NULL) {
            if ((uint8_t)sub_1402e5f10(((struct class_146628a10 *)(v11->f0x88_64)), 575) != 0) goto L_b25;
        }
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v13 = v12->f0x20_64;
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) break;
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (v13 == v16) {
                v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                v19 = v12->f0x28_64 + v14;
                *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                v20 = (void *)v12->f0x0_64;
                if (v20 == NULL) break;
                v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
                if (v12->f0x18_64 != 0) {
                    sub_14004c030(v12, v21);
                }
                ((struct class_1466a9bc0 *)((struct class_1466a9bc0 *)v21))->ctor();
                local_30 = (uint64_t)v21;
                sub_1440ea7c0(a2, &local_30);
                goto L_b25;
            }
            v13 = v17 ? v13 : v16;
        }
        __trap("bp");
    }
L_b25:
    if ((uint8_t)sub_144fc6490(*(uint32_u *)(a2->f0x20_64 + 92)) != 0) {
        if ((uint8_t)sub_145430cf0(a2, 38) == 0) {
            v22 = (struct s_143d61d70_0 *)sub_1406ca280(a2);
            if (v22 != NULL) {
                sub_143d61d70(v22);
            }
        }
    }
    this->vt->vf143(this, a2);
    sub_1449fdf90(this, a2->f0x9c_32);
    sub_1449fc900(this, a2); return;
}

int32_t class_1466b3960::sub_1449fc590(struct s_1400016d0_33 *a2)
{
    struct s_1449fc590_32 *v1;
    uint32_t v2, v5, v8;
    void *v3, *v11;
    struct s_1449fcf50_0 *v4;
    uint8_t v6, v10;
    struct s_141284f30_0 *v7;
    struct s_1449fc590_33 *v9;
    uint128_t v12;
    uint8_t local_39;
    uint32_t local_38;
    uint32_t local_34;

    sub_140f1af80(&local_39, ((struct class_1463fa7c0 *)(this)), (this->f0xd0_32 & 0x7ff) == 554);
    v1 = (struct s_1449fc590_32 *)sub_144eb3750(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1;
        sub_140f1af60(local_39);
        return v2;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        v2 = 1;
        sub_140f1af60(local_39);
        return v2;
    }
    if (this->f0x2c0_8 == 1) {
        this->f0x2c0_8 = 0;
        sub_1449fc900(this, a2);
    }
    v3 = ((char *)((void *)this)) + 708;
    sub_1449fa520(((struct s_1449f94b0_0 *)(v3)));
    if ((uint8_t)sub_1449fcc80(v1->f0x9c_32, a2->f0x30_8, a2->f0xfa_8) != 0) {
        sub_1449fccd0(a2, v1);
        v4 = (struct s_1449fcf50_0 *)sub_140a33620(v1, 1);
        if (v4 != NULL) {
            if ((uint8_t)sub_144dd09f0(a2->f0x9c_32) == 0) {
                this->vt->vf144__purecall(this, v1, v4, a2);
                sub_1449fd260(this);
                if ((uint8_t)sub_1449fdb70(v4) != 0) {
                    this->vt->vf146(this, v4, a2);
                }
            } else {
                sub_1449fcf50(v4, a2);
            }
        }
        sub_1449fdbc0(this, a2);
        this->vt->vf151(this);
    }
    sub_1449fdc60(v3);
    v5 = a2->f0x9c_32;
    v6 = this->f0x2d4_8;
    v7 = (struct s_141284f30_0 *)sub_144ec2d10(v5);
    if (v6 != 2) {
        if (v7 == NULL) {
            v2 = 0;
        } else {
            sub_141284f10(v7, 0xea0151dc00000000, &local_38);
            sub_141284f30(v7, 0xea0151dc00000000, (local_38 & 0xfffffe9f) | 0x20);
            v2 = 0;
        }
    } else {
        if (v7 == NULL) {
            v8 = v5;
        } else {
            sub_141284f10(v7, 0xea0151dc00000000, &local_34);
            sub_141284f30(v7, 0xea0151dc00000000, (local_34 & 0xfffffe9f) | 0x140);
            v8 = a2->f0x9c_32;
        }
        v9 = (struct s_1449fc590_33 *)sub_144e24670(v8);
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = v9->f0x18_8 >> 7;
        }
        v11 = (void *)this->f0x20_64;
        if (((v11 == NULL) | (this->f0x68_32 == 0)) != 0) {
            v2 = 0;
        } else {
            if (v10 != 0) {
                v12 = 0;
            } else {
                v12 = this->f0x1d4_32;
            }
            sub_1453e5ef0(v11, v12);
            v2 = 0;
        }
    }
    sub_140f1af60(local_39);
    return v2;
}

void class_1466b3960::sub_1449fc7d0(struct s_1400016d0_33 *a2)
{
    struct s_1449fc7d0_32 *v1;
    uint32_t v2;
    struct s_1449fc7d0_33 *v3;
    struct s_1449fc7d0_34 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_1449fc890(this, a2->f0x9c_32);
    sub_1449fa4f0(((struct s_1449f94b0_0 *)(((char *)((void *)this)) + 708)));
    v1 = (struct s_1449fc7d0_32 *)sub_144eb3750(a2->f0x9c_32);
    if (v1 == NULL) {
        this->vt->vf145(this, a2);
    } else {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v2) == 0) {
            this->vt->vf145(this, a2);
        } else if ((uint8_t)sub_14522d0a0(v2) == 0) {
            this->vt->vf145(this, a2);
        } else if ((uint8_t)sub_1415912b0(v1, a2, 0, 0) == 0) {
            this->vt->vf145(this, a2);
        }
    }
    v3 = (struct s_1449fc7d0_33 *)sub_144e24670(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1449fc7d0_34 *)sub_1451aef30(v3->f0x130_32, v3->f0x1c8_64);
        if (v4 != NULL) {
            v4->f0x31_8 = 0;
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1449fc890(struct class_1466b3960 *a1, uint32_t a2)
{
    struct s_1449fc890_32 *v1;
    struct s_1449fc890_33 *v2;
    void *v3;
    v256_t v4;

    if ((a1->f0xc0_8 & 4) == 0) {
        return;
    }
    v1 = (struct s_1449fc890_32 *)sub_144eb3750(a2);
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x290_32 != 0x1ffff) {
        v2 = (struct s_1449fc890_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x10a0_64;
            if (v3 != NULL) {
                v4 = *(v256_u *)&a1->f0x290_32;
                *(v256_u *)(((char *)(v3)) + 0x46b0) = *(v256_u *)(((char *)((void *)a1)) + 672);
                *(v256_u *)(((char *)(v3)) + 0x46a0) = v4;
            }
        }
    }
    return;
}

void sub_1449fc900(struct class_1466b3960 *a1, struct s_1449fc900_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v10, v22, v26;
    struct s_1449fc900_32 *v3;
    void *v6, *v15, *v24, *v25;
    uint64_t v7, v17, v18, v19, v20, v23;
    struct s_1449fc900_33 *v8;
    struct s_144e409c0_0 *v9;
    uint128_t v11, v12, v27;
    float v13, v14;
    struct s_1449fc900_34 *v16;
    bool v21;
    uint8_t local_1b8[305];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0xfa_8;
    if (v1 > 6 || !(((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return;
    }
    v2 = a1->f0x290_32;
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
    v7 = v4 * v3->f0x8_32;
    v8 = (struct s_1449fc900_33 *)a1->f0x20_64;
    if (__builtin_expect(!!(((v8 == NULL) | (a1->f0x68_32 == 0)) == 0), 0)) {
        if ((v8->f0xd0_32 & 0x7ff) == 510) {
            return;
        }
    }
    v9 = (struct s_144e409c0_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        sub_144e409c0(v9, local_1b8);
        v11 = *(uint128_t *)local_1b8;
        v12 = v_fmul32x4(v11, v11);
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v10 = (uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13);
    }
    v15 = ((char *)(v6)) + v7;
    *(uint32_u *)&local_1b8[40] = 0;
    *(v256_u *)&local_1b8[8] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_1b8[48] = 0;
    *(ptr_u *)local_1b8 = (void *)&g_146714218;
    *(uint32_u *)&local_1b8[64] = 0x104083;
    *(uint128_u *)&local_1b8[72] = 0;
    *(uint32_u *)&local_1b8[88] = 0;
    *(uint64_u *)&local_1b8[92] = 0xbf800000;
    *(uint8_t *)&local_1b8[100] = 0;
    *(v256_u *)&local_1b8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1b8[168] = 0;
    *(uint8_t *)&local_1b8[184] = 0;
    *(uint128_t *)&local_1b8[192] = 0;
    *(uint32_u *)&local_1b8[208] = 0;
    *(uint64_u *)&local_1b8[212] = 0x42700000;
    *(uint8_t *)&local_1b8[220] = 0;
    *(uint128_t *)&local_1b8[224] = 0;
    *(uint32_u *)&local_1b8[244] = 0;
    *(v256_u *)&local_1b8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[92] = 0x40800000;
    *(uint32_u *)&local_1b8[240] = 0x1ffff;
    local_78 = 0;
    local_68 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_68, &local_78) == 0) {
        *(uint32_u *)&local_1b8[244] = 0;
    }
    *(uint128_t *)&local_1b8[272] = 0;
    *(uint128_t *)&local_1b8[128] = 0;
    *(uint32_u *)&local_1b8[212] = v10;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_1b8)), ((struct s_1400016d0_33 *)(v15)));
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_1b8[92] = 0;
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
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v25))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), 0, 0.0);
            v26 = a1->f0x2b4_32;
            v27 = a1->f0x2b0_32;
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 672);
            sub_1449fddd0(((struct class_1466ab240 *)(v25)), a2, ((struct s_140014c20_0 *)(&local_58)), v27, v26);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v25)), 0);
            return;
        }
        v17 = v21 ? v17 : v20;
    }
    __trap("bp");
}

int8_t sub_1449fcc80(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;

    if ((uint8_t)sub_144f68b50(a1) == 0) {
        v1 = sub_143855c40(a1, a2, a3);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            v1 = sub_145430e70(a1, 42);
            if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_1449fccd0(struct s_1449fccd0_0 *a1, struct s_140872830_2 *a2)
{
    struct s_1449fccd0_32 *v1;
    uint32_t v2, v4, v9, v14, v15, v16, v17;
    struct s_1449fccd0_33 *v3;
    struct s_1449fccd0_34 *v5;
    int64_t v6, v19;
    void *v7, *v10;
    struct s_1449fccd0_35 *v8;
    int32_t v11;
    struct s_1449fccd0_36 *v12;
    struct s_1449fccd0_37 *v13;
    struct s_1449fccd0_38 *v18;
    struct s_1449fccd0_39 *v20;
    struct s_1449fccd0_40 *v21;
    uint128_t local_98;
    uint8_t local_80[8];
    uint8_t local_78[32];

    v1 = (struct s_1449fccd0_32 *)sub_140a33620(a2, 1);
    if (v1 != NULL) {
        v2 = a1->f0x9c_32;
        v3 = (struct s_1449fccd0_33 *)sub_144ec2d10(v2);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            v5 = (struct s_1449fccd0_34 *)v3->f0xe0_64;
            if (v5 == NULL) {
                v4 = v2;
            } else if ((int32_t)v5->f0xc_32 < 1) {
                v4 = v2;
            } else {
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(((char *)((void *)v5)) + (v6 << 3) + 16);
                    VCALL(v7, 4)(v7, v1);
                    v6 = v6 + 1;
                } while (v6 < (int32_t)v5->f0xc_32);
                v4 = a1->f0x9c_32;
            }
        }
        v8 = (struct s_1449fccd0_35 *)sub_14518cf60(v4);
        if (v8 != NULL) {
            if ((int32_t)v8->f0x24_32 >= 1) {
                v9 = 0;
                do {
                    v10 = (void *)sub_144f2e340(((void *)(v8->f0x28_64)), v9);
                    VCALL(v10, 6)(v10, v1);
                    v11 = v9 + 1;
                    v9 = v11;
                } while ((int32_t)v9 < (int32_t)v8->f0x24_32);
            }
        }
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v15 = (uint32_t)(((uint64_t)a2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v16 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000;
        *(uint32_u *)local_80 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        *(ptr_u *)local_78 = local_80;
        *(uint32_u *)&local_80[4] = v16 | v15;
        *(ptr_u *)&local_78[8] = (void *)sub_1449fdc70;
        *(ptr_u *)&local_78[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_78, v1->f0x2cf0_16, v1->f0x2cf2_8);
        v17 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_78))))), 0, 0.5f, v17) != 0) {
            v18 = (struct s_1449fccd0_38 *)sub_14518cf10(a1->f0x9c_32);
            if (v18 != NULL) {
                if ((v18->f0x100_8 & 1) != 0) {
                    if ((int32_t)v18->f0xc4_32 >= 1) {
                        v19 = 0;
                        do {
                            v20 = ((struct s_14250cbd0_0 *)(*(ptr_u *)(((char *)((void *)v18)) + (v19 << 3) + 88)));
                            if (v20 == NULL) goto continue_b19;
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v20, 8))(v20)   == 1) {
                                local_98 = 0;
                                sub_14250cbd0(v20, a2, &local_98, 0, 0, 0, 0, 0);
                            }
                        continue_b19:
                            v19 = v19 + 1;
                        } while (v19 < (int32_t)v18->f0xc4_32);
                    }
                }
            }
        }
    }
    v21 = (struct s_1449fccd0_40 *)sub_144f80af0(a1->f0x9c_32);
    if (v21 != NULL && a1->f0xfa_8 == 1 && (v21->f0x7e8_8 & 5) == 1) {
        sub_14193a2e0(((struct s_14053e8f0_0 *)(((char *)((void *)v21)) + 1952)), 0, 0);
    }
    return;
}

void sub_1449fcf50(struct s_1449fcf50_0 *a1, struct s_1449fcf50_1 *a2)
{
    struct s_1449fcf50_32 *v1;
    uint32_t v2, v9;
    uint128_t v3, v4, v6, v8, v10;
    float v5, v7;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];

    v1 = (struct s_1449fcf50_32 *)sub_144dd0a10(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x118_8 & 5) == 1) {
            sub_14193a2e0(((struct s_14053e8f0_0 *)(((char *)((void *)v1)) + 208)), 0, 0);
        }
        sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_70, a1->f0x2e28_16, a1->f0x2e2a_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        *(uint32_u *)&local_60[4] = (uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_70))))), v2);
        sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_70, a1->f0x2e1c_16, a1->f0x2e1e_8);
        *(uint32_u *)local_60 = (uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_70))))), v2) ^ 0x80000000;
        sub_1438e7550(local_60);
        sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_70, a1->f0x2e44_16, a1->f0x2e46_8);
        v3 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_70))))), v2);
        sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_68, a1->f0x2e48_16, a1->f0x2e4a_8);
        v4 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_68))))), v2);
        v5 = as_f32((uint32_t)v3) - as_f32((uint32_t)v4) + *(float_u *)local_60;
        sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_70, a1->f0x2e34_16, a1->f0x2e36_8);
        v6 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_70))))), v2);
        sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_68, a1->f0x2e38_16, a1->f0x2e3a_8);
        v7 = as_f32((uint32_t)v6) - as_f32((uint32_t)sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_68))))), v2));
        v1->f0x54_32 = *(uint32_u *)&local_60[4];
        v1->f0x74_f32 = v5;
        v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32));
        sub_145415650(((struct s_14006d010_1 *)(sub_144ec2d10(a2->f0x9c_32))), v8, 0);
        sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_70, a1->f0x2e3c_16, a1->f0x2e3e_8);
        v9 = *(uint32_u *)&g_14a9b3f50;
        v10 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_70))))), v9);
        sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_68, a1->f0x2e40_16, a1->f0x2e42_8);
        v1->f0x94_f32 = as_f32((uint32_t)v10) - as_f32((uint32_t)sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_68))))), v9));
    }
    return;
}

void sub_1449fd260(struct class_1466b3960 *a1)
{
    int32_t v1, v3, v4, v55, v59, v97;
    struct s_1449fd260_32 *v2;
    void *v5, *v9, *v45, *v60;
    struct s_1449fd260_33 *v6;
    uint64_t v7, v37, v56, v57;
    struct s_1449fd260_34 *v8;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v33, v34, v35, v36, v38, v39,
        v40, v41, v42, v43, v44, v46, v47, v48, v49, v50, v62, v64, v66, v68, v70, v71, v72, v73, v74,
        v75, v81, v82, v84, v85, v95, v96, v98, v99;
    float v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v51, v52, v63, v78, v83, v86, v87, v90,
        v91, v93, v94;
    struct s_1449fd260_35 *v53;
    struct s_1449fd260_36 *v54, *v58;
    struct s_1449fd260_37 *v61;
    struct s_1449fd260_38 *v65;
    struct s_1449fd260_39 *v67;
    struct s_1449fd260_40 *v69;
    uint8_t v76, v77, v79, v88, v89, v92, v100;
    bool v80;
    uint8_t local_178[64];
    uint64_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = a1->f0x258_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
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
    v6 = (struct s_1449fd260_33 *)a1->f0x10_64;
    if (v6 == NULL) {
        return;
    }
    if (a1->f0x268_f32 >= a1->f0x264_f32) {
        return;
    }
    v7 = v3 * v2->f0x8_32;
    v8 = (struct s_1449fd260_34 *)sub_144ec2d10(v6->f0x9c_32);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return;
    }
    v9 = ((char *)(v5)) + v7;
    v10 = sub_140378240(((struct s_1400016d0_33 *)(v9)));
    v11 = sub_140378240(v6);
    local_128 = *(uint128_t *)(((char *)(v9)) + 112);
    sub_144dc3790(&local_128, local_f8);
    v12 = *(uint128_t *)local_f8;
    v13 = v_shuffle32x4(v_shuffle32x4(v12, insert128(v11, as_u32(as_f32((uint32_t)v11) - as_f32((uint32_t)v10) + *(float_u *)&local_f8[8]), 0, 32), 0, 1, 4, 3), v12, 0, 1, 2, 4);
    VCALL(v9, 142)(v9, local_178, 0);
    v14 = a1->f0x25c_32;
    v15 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)local_178, v13);
    VCALL(v9, 143)(v9, local_178, 0);
    v16 = a1->f0x260_32;
    v17 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)local_178, v15);
    VCALL(v6, 138)(v6, &local_108, 0);
    v18 = v_fsub32x4(v17, local_108);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = as_f32(rsqrtss((uint32_t)v20));
    v22 = a1->f0x264_f32;
    v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)), 0, 32) & insert128(v20, as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * as_f32((uint32_t)v20), 0.5f), v21, v21) * as_f32((uint32_t)v20)), 0, 32);
    if (as_f32((uint32_t)v23) > v22) {
        return;
    }
    v24 = a1->f0x268_f32;
    v25 = a1->f0x26c_f32;
    v26 = a1->f0x270_f32;
    v27 = v22 - v24;
    if (v27 >= 1e-6f) {
        v28 = a1->f0x278_f32;
        v29 = (as_f32((uint32_t)v23) - v24) / v27;
        v30 = a1->f0x274_f32;
        v31 = as_f32((uint32_t)(~insert128(v23, (uint32_t)-(int32_t)(v29 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v29)), 0, 32)));
        v32 = f32_fma(v31, v25 - v26, v26);
        v33 = (uint128_t)as_u32(f32_fma(v31, v30 - v28, v28));
        v34 = (uint128_t)as_u32(v30);
    } else {
        v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 <= as_f32((uint32_t)v23)), (uint128_t)as_u32(v25), (uint128_t)as_u32(v26)));
        v33 = *(uint32_u *)(as_f32((uint32_t)v23) >= v22 ? (uint64_t)&a1->f0x274_32 : (uint64_t)&a1->f0x278_32);
        v34 = (uint128_t)as_u32(v24);
    }
    if (1e-6f >= v32 && 1e-6f >= as_f32((uint32_t)v33)) {
        return;
    }
    VCALL(v9, 142)(v9, local_178, 0, v34);
    v35 = v_fmuladd32x4(u128(0x41a0000041a00000, 0x41a0000041a00000), *(uint128_u *)local_178, v17);
    VCALL(v6, 138)(v6, &local_118, 0);
    v36 = v_fsub32x4(v35, local_118);
    v37 = *(uint64_u *)atan2f;
    v38 = v_shuffle32x4(v36, v36, 1, 1, 3, 3);
    v39 = ((fn_t)v37)(v38, v36);
    VCALL(v6, 142)(v6, local_178, 0);
    v40 = *(uint32_u *)&local_178[4];
    v41 = v_fadd32x4(v_fcmp_ugt32x4(0, v_shuffle32x4(v38, v40, 0, 4, 2, 3)) & u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v_shuffle32x4(v39, ((fn_t)v37)(v40, *(uint32_u *)local_178), 0, 4, 2, 3));
    v42 = v_select32x4(v_fcmp_ole32x4(0, v41), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v43 = v_fadd32x4(v42, v41);
    *(uint128_t *)&local_178[48] = as_u128(fmodf(v43, 6.2831855f));
    v44 = fmodf(v_shuffle32x4(v43, v43, 1, 1, 3, 3), 6.2831855f);
    v45 = (void *)v6->f0x0_64;
    *(uint128_t *)&local_178[32] = v44;
    VTCALL(v45, 142)(v6, &local_138, 0);
    if (!(a1->f0x27c_f32 > as_f32((uint32_t)v23))) {
        v46 = v_fmul32x4(v18, (uint128_t)local_138);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = sub_141991a60(((struct s_1400016d0_33 *)(v9)), v_select32x4(insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) < 0.0f), 0, 32), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), 40.0f);
    } else {
        sub_144fe3470(local_178, ((struct s_1400016d0_33 *)(v9)), 0);
        v49 = *(uint128_t *)local_178;
        v50 = v_fmul32x4(v49, v49);
        v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
        v52 = as_f32(rsqrtss(as_u32(v51)));
        v48 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v51), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v52 * v52 * v51, -0.5f, 0.5f), v52, v52) * v51), 0, 32);
    }
    v53 = (struct s_1449fd260_35 *)v8->f0xe0_64;
    if (v53 == NULL) {
        v54 = NULL;
    } else {
        v55 = v53->f0xc_32;
        if (v55 == 0) {
            v54 = NULL;
        } else {
            v56 = (uint64_t)v55 << 3;
            v57 = 0;
            do {
                v58 = ((struct s_1449fd260_36 *)(*(ptr_u *)(((char *)((void *)v53)) + v57 + 16)));
                if (v58 == NULL) goto continue_b22;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v58, 0))(v58, 0xad173297)   != 0) {
                    v54 = ((uint8_t (*)(FD_ANYARGS))VCALL(v58, 0))(v58, 0xad173297)   != 0 ? v58 : NULL;
                    goto L_b25;
                }
            continue_b22:
                v57 = v57 + 8;
            } while (v56 != v57);
            v54 = NULL;
        }
    }
L_b25:
    v59 = v8->f0x5c_32;
    v60 = (void *)v8->f0x60_64;
    v61 = (struct s_1449fd260_37 *)sub_145299c40(v59, v60, 0x74d5e09100000000);
    v62 = sub_144ec2d90(v61->f0x0_32, v61->f0x4_32);
    if (v54 == NULL) {
        v63 = as_f32((uint32_t)v62);
    } else {
        v63 = v54->f0xd4_f32;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v6->f0x9c_32, v6->f0xfa_8,   &v64);
    v65 = (struct s_1449fd260_38 *)sub_145299c40(v59, v60, 0xe83633c00000000);
    v66 = sub_144ec2d90(v65->f0x0_32, v65->f0x4_32);
    v67 = (struct s_1449fd260_39 *)sub_145299c40(v59, v60, 0xea0151dc00000000);
    v68 = sub_144ec2d90(v67->f0x0_32, v67->f0x4_32);
    v69 = (struct s_1449fd260_40 *)sub_145299c40(v59, v60, 0x281e61a500000000);
    if (__builtin_expect(!!(!(as_f32((uint32_t)sub_144ec2d90(v69->f0x0_32, v69->f0x4_32)) > 0.0f)), 1)) {
        if (!(as_f32((uint32_t)v33) >= 0.999999f)) {
            if (as_f32((uint32_t)v66) > 0.1f && as_f32((uint32_t)v68) > 0.1f) {
                return;
            }
        }
    } else if (!(as_f32((uint32_t)v33) >= 0.999999f)) {
        return;
    }
    v70 = v_shuffle32x4(*(uint128_t *)&local_178[48], (uint128_t)*(uint32_u *)&local_178[32], 0, 4, 2, 3);
    *(uint32_u *)&local_178[16] = 0;
    v71 = v_fsub32x4(v70, v42);
    v72 = v_select32x4(v_fcmp_ole32x4(v41, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v41, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v41, v_select32x4(v_fcmp_ole32x4(v71, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v71));
    v73 = v_fsub32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = v_select32x4(insert128(v73, (uint32_t)-(int32_t)(as_f32((uint32_t)v73) <= 3.1415927f), 0, 32), v73, insert128(v73, as_u32(as_f32((uint32_t)v73) + -6.2831855f), 0, 32));
    v75 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v74) + 3.1415927f), v74, insert128(v74, as_u32(as_f32((uint32_t)v74) + 6.2831855f), 0, 32));
    *(uint8_t *)&local_178[20] = 1;
    *(uint128_t *)local_178 = 0;
    sub_1454155c0(v6, local_178, v75, v48, 1, 1, 1);
    if (a1->f0x281_8 != 1) {
        v76 = 0;
    } else {
        v76 = (uint32_t)v_fcmp_ole32x4(0x3f7fffef, v33) | (uint32_t)v_fcmp_olt32x4(0x358637bd, v68);
    }
    if (a1->f0x282_8 != 1) {
        v77 = 0;
    } else {
        v77 = (uint32_t)v_fcmp_ole32x4(0x3f7fffef, v33) | (uint32_t)v_fcmp_olt32x4(0x358637bd, v66);
    }
    v78 = as_f32((uint32_t)v64) * v63;
    v79 = v76 & 1;
    v80 = v79 != 0;
    if (v80) {
        v81 = *(uint32_u *)&local_178[12];
    } else {
        v81 = 0;
    }
    v82 = *(uint32_u *)&local_178[16];
    v83 = as_f32((uint32_t)v64) * as_f32((uint32_t)v62);
    v84 = insert128(0x3f7fffef, (uint32_t)-(int32_t)(0.999999f <= as_f32((uint32_t)v33)), 0, 32);
    v85 = v_select32x4(v84, v82, insert128(v68, (uint32_t)-(int32_t)(as_f32((uint32_t)v68) < 0.8f), 0, 32) & v82);
    v86 = v78 - as_f32((uint32_t)v75);
    v87 = f32_max_x86(as_f32(as_u32(v86) ^ 0x80000000), v86);
    if (__builtin_expect(!!(!(0.01f > f32_max_x86(as_f32(as_u32(v78) ^ 0x80000000), v78))), 0)) {
        v88 = 0;
    } else {
        v88 = f32_max_x86(as_f32((uint32_t)v75 ^ 0x80000000), as_f32((uint32_t)v75)) > 0.4f;
    }
    v89 = a1->f0x280_8;
    v90 = as_f32((uint32_t)v68) - as_f32((uint32_t)v66);
    v91 = f32_fma(v32, as_f32((uint32_t)v75) - v83, v83);
    v92 = (((v88 ^ 1) & !(v87 > 0.5f)) | ((v89 ^ 1) | (v32 >= 0.999999f))) & v89;
    if (v92 != 0) {
        v93 = v91;
    } else {
        v93 = 0.0f;
    }
    v94 = f32_fma(as_f32((uint32_t)v33), as_f32((uint32_t)v81) - (v90 + as_f32((uint32_t)v85)), v90);
    v95 = insert128(v81, as_u32(v94), 0, 32);
    if (v80) {
        v96 = insert128(v81, as_u32(f32_max_x86(v94, 0.0f)), 0, 32);
        v97 = v_select32x4(v84, v96, insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32((uint32_t)v68)), 0, 32) & v96);
    } else {
        v97 = 0;
    }
    *(float_u *)local_178 = v93;
    *(uint32_u *)&local_178[12] = v97;
    v98 = v95 ^ u128(0x8000000080000000, 0x8000000080000000);
    v99 = insert128(v81, (uint32_t)-(int32_t)(v94 < as_f32((uint32_t)v98)), 0, 32) & v98;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v33) >= 0.999999f)), 0)) {
        v99 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32((uint32_t)v66)), 0, 32) & v99;
    }
    v100 = v77 & 1;
    if (v100 == 0) {
        v99 = 0;
    }
    *(uint32_u *)&local_178[16] = v99;
    if (v92 == 1) {
        sub_145415720(v8, v91);
    }
    if (v79 != 0) {
        sub_145415650(v8, *(uint32_u *)&local_178[12], 1);
    }
    if (v100 != 0) {
        sub_145299b70(v8, *(uint32_u *)&local_178[16], 1);
    }
    return;
}

uint64_t sub_1449fdb70(void *a1)
{
    struct s_1449fdb70_32 *v1;
    uint64_t v2;

    sub_144ec8b40();
    v1 = (struct s_1449fdb70_32 *)sub_144ec8b50();
    if ((uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0x1c46ad2) == 0) {
        sub_145071940();
    }
    if ((void *)a1 == &g_14ab7b190) {
        v2 = 0x14ab7b101;
    } else {
        v2 = 0;
    }
    return v2;
}

__regs_t sub_1449fdbc0(struct class_1466b3960 *a1, struct s_1449fdbc0_1 *a2)
{
    uint64_t rax;
    uint128_t xmm0;
    uint32_t v1;
    struct s_144e409c0_0 *v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    uint128_t local_28;

    if (a2->f0xfa_8 != 8) {
        return __regs(  rax,   xmm0);
    }
    v1 = a2->f0x9c_32;
    rax = sub_144dd09f0(v1);
    if (__builtin_expect(!!((uint8_t)rax != 0), 1)) {
        return __regs(  rax,   xmm0);
    }
    v2 = (struct s_144e409c0_0 *)sub_1450bb780(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_144e409c0(v2, &local_28);
        v4 = local_28;
        v5 = v_fmul32x4(v4, v4);
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v3 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    }
    return __tailcall(sub_1453e5ef0(a1, v3));
}

void sub_1449fdc60(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 28;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0x3f;
    v2 = ((char *)(a1)) + 29;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
    return;
}

void sub_1449fdc70(struct s_1449fdc70_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v14, v16;
    struct s_1449fdc70_33 *v2;
    struct s_1449fdc70_32 *v3;
    struct s_1449fdc70_34 *v7;
    void *v10, *v12;
    uint64_t v11;
    struct s_143867fc0_1 *v13;
    struct s_143867fc0_0 *v15;
    struct s_1449fdc70_35 *v17;
    struct s_1449fdc70_36 *v18;
    struct s_14388a190_0 *v19;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1449fdc70_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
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
    if (((v10 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v11 = v8 * v7->f0x8_32;
    if ((uint8_t)sub_144e9b250(v2) != 0) {
        return;
    }
    v12 = ((char *)(v10)) + v11;
    if ((uint8_t)sub_144e9b250(((struct s_1400016d0_33 *)(v12))) != 0) {
        return;
    }
    v13 = (struct s_143867fc0_1 *)sub_140a33620(((struct s_1400016d0_33 *)(v12)), 1);
    if (v13 == NULL) {
        return;
    }
    v14 = v2->f0x9c_32;
    v15 = (struct s_143867fc0_0 *)sub_144e4f2e0(v14);
    if (v15 == NULL) {
        v16 = v14;
    } else {
        sub_14388a4d0(v15, v13);
        sub_143867fc0(v15, v13);
        v16 = v2->f0x9c_32;
    }
    v17 = (struct s_1449fdc70_35 *)sub_144dc3fe0(v16);
    if (v17 != NULL) {
        v18 = (struct s_1449fdc70_36 *)v17->f0x40_64;
        if (v18 != NULL) {
            v19 = (struct s_14388a190_0 *)sub_144e4f2e0(v18->f0x9c_32);
            if (v19 != NULL) {
                sub_14388a190(v19, v13); return;
            }
        }
    }
    return;
}

void sub_1449fddd0(struct class_1466ab240 *a1, struct s_144eb41a0_0 *a2, struct s_1449fddd0_2 *a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4;
    uint32_t local_30;
    uint8_t local_2c[4];

    v1 = sub_144fe3300(a2, local_2c, &local_30);
    v2 = insert128(v1, as_u32(f32_round_ceil(as_f32(local_30)) * 4.0f), 0, 32);
    *(uint128_t *)(((char *)((void *)a1)) + 1088) = *(uint128_t *)a3;
    a1->f0x4b4_32 = a3->f0x8_32 & 0x7fffffff;
    v3 = v_shuffle32x4(u128(0x4170000041700000, 0x4170000041700000), (uint128_t)a5, 0, 4, 2, 3);
    v4 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(0, v2, 4, 1, 2, 3), v3), v3, v_shuffle32x4(v2, 0x43160000, 0, 4, -1, -1));
    a1->f0x444_f32 = f32_fma(as_f32((uint32_t)v4), 0.4f, a1->f0x444_f32);
    a1->f0x4cc_64 = v4;
    a1->f0x4e1_8 = 1;
    a1->f0x4d8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a4)), a4, u128(0x3ea8f5c33ea8f5c3, 0x3ea8f5c33ea8f5c3));
    return;
}

struct class_1466a9bc0 *class_1466a9bc0::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466a9bc0_vtbl *)((void *)&g_1466a9bc0));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 256)))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x174_64 = 0x3f800000;
    this->f0x17c_64 = 0;
    this->f0x198_64 = 0x8451f94f;
    this->f0x1a0_16 = 0;
    this->f0x1a4_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x23f;
    if (*(int64_u *)&g_14a955050 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x8000000000000000);
    }
    if (*(int64_u *)&g_14a9550d0 >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x8000000000000000);
    }
    return this;
}

__regs_t sub_1449fdf90(struct class_1466b3960 *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_1449fdf90_32 *v1;
    struct s_1449fdf90_34 *v2;
    v256_t v3;

    v1 = (struct s_1449fdf90_32 *)sub_144eb3750(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v1 = (struct s_1449fdf90_32 *)sub_144da6540(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((struct s_1449fdf90_34 *)(*(ptr_u *)(((char *)((void *)v1)) + 4256)));
        if (v2 != NULL) {
            if (v2->f0x46a0_32 != 0x1ffff) {
                v3 = *(v256_u *)&v2->f0x46a0_32;
                *(v256_u *)(((char *)((void *)a1)) + 672) = *(v256_u *)(((char *)((void *)v2)) + 0x46b0);
                *(v256_u *)(((char *)((void *)a1)) + 656) = v3;
                return __tailcall(sub_145b77270(((struct s_14007d850_1 *)(((char *)((void *)v2)) + 0x46a0))));
            }
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

struct class_1466a9bc0 *class_1466a9bc0::deleting_dtor(uint32_t a2)
{
    struct s_1449fe000_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 256)))->dtor();
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

struct class_1466a9bc0 *class_1466a9bc0__vf4(void)
{
    struct s_1449fe0e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466a9bc0 *v10;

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
            v10 = ((struct class_1466a9bc0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466a9bc0 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466a9bc0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (a2 != 2) {
            if (!(a2 == 1)) {
                if (a2 != 0) {
                    return 1;
                }
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                    if (__builtin_expect(!!(a3 != 0), 1)) {
                    sub_1449fe210(this);
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_1449fe200(*(uint32_u *)(this->f0x10_64 + 156), ((struct class_14633aab0 *)(this->f0x150_64)));
                }
            } else {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    sub_1449fe340(this);
                } else {
                    if (__builtin_expect(!!(a3 != 0), 1)) {
                        return 0;
                    }
                    sub_1449fe250(this);
                }
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_1449fe200(uint32_t a1, struct class_14633aab0 *a2)
{
    sub_1449fe5a0(a1, a2); return;
}

void sub_1449fe210(struct class_1466a9bc0 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_1449fe4f0(a1->f0x1a0_8);
    if ((uint32_t)v1 != -1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1);
        sub_1449fe500(a1);
    }
    sub_144ecf9b0(); return;
}

void sub_1449fe250(struct class_1466a9bc0 *a1)
{
    uint32_t v1, v8;
    struct s_1449fe250_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    void *v10, *v11, *v12;

    v1 = a1->f0x1a4_32;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            v12 = ((char *)((void *)a1)) + 352;
            ((struct class_1466a5220 *)((struct class_1466a5220 *)v11))->ctor(v12);
            sub_1449fe3f0(a1, ((struct class_1466a5220 *)(v11)), v1);
            a1->f0x1a0_16 = 0;
            a1->f0x170_32 = 0;
            *(uint128_u *)v12 = 0;
            a1->f0x174_64 = 0x3f800000;
            a1->f0x17c_64 = 0;
            a1->f0x198_64 = 0x8451f94f;
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1449fe340(struct class_1466a9bc0 *a1)
{
    uint32_t v1;
    struct s_1449fe340_32 *v2;
    uint8_t v3, v4;
    struct s_1449fe340_33 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x68_32;
    v2 = (struct s_1449fe340_32 *)a1->f0x20_64;
    v3 = 1;
    v4 = 1;
    if (((v2 == NULL) | (v1 == 0)) == 0) {
        if ((v2->f0xd0_32 & 0x7ff) == 162) {
            v4 = (uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0);
        }
    }
    v5 = (struct s_1449fe340_33 *)a1->f0x28_64;
    if (((v5 == NULL) | (v1 < 2)) == 0) {
        if ((v5->f0xd0_32 & 0x7ff) == 162) {
            v3 = (uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 1);
        }
    }
    if ((v4 & v3) != 0 || a1->f0x1a1_8 == 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    }
    sub_144ecf9b0(); return;
}

void sub_1449fe3f0(struct class_1466a9bc0 *a1, struct class_1466a5220 *a2, uint32_t a3)
{
    uint32_t v1;
    uint128_t v2;
    struct s_140210740_0 *v3;
    bool v4;

    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a2->vt->vf62(a2)   == 0), 0)) {
        a2->vt->vf0_deleting_dtor(a2, 1); return;
    }
    v1 = a1->f0xd0_32;
    if (v1 >= 0x2000000) {
        if (__builtin_expect(!!((v1 & 0x1fc0000) == 0x40000), 1)) {
            v2 = a1->f0x170_32;
        } else {
            v2 = 0;
        }
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x150_64)), 0x5e36f77f, v2);
        sub_1402f0750(((struct class_14633aab0 *)(a1->f0x150_64)), a3 == 0 ? (uint32_t)0x82122e41 : 0x77974807);
    }
    v3 = (struct s_140210740_0 *)a2->vt->vf62(a2);
    v4 = a3 == 0;
    sub_140210740(v3, ((struct class_146657060 *)(((char *)((void *)a1)) + 256)), ((void *)(v4 ? (uint64_t)&g_1466a9fe8 : (uint64_t)&g_1466a9fec)), ((void *)(v4 ? (uint64_t)&g_1466a9fe0 : (uint64_t)&g_1466a9fe4)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(a2)), a3); return;
}

int32_t sub_1449fe4f0(uint8_t a1)
{
    return (((uint32_t)a1 & 1) - 1) | 1;
}

void sub_1449fe500(struct class_1466a9bc0 *a1)
{
    void *v1;
    struct s_1449fe500_32 *v2;
    struct s_1449fe500_33 *v3;
    struct s_1431b1610_0 *v4;
    uint32_t local_24;

    v1 = ((char *)((void *)a1)) + 256;
    local_24 = 0x90ee4965;
    sub_1408e2260(v1, &local_24);
    if (a1->f0x150_64 != 0) {
        sub_1450e0910(((struct s_1400196d0_0 *)(v1)));
    }
    v2 = (struct s_1449fe500_32 *)a1->f0x10_64;
    v3 = (struct s_1449fe500_33 *)sub_14066f0d0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    sub_1402104d0(((struct class_146657060 *)(v1)), v2, &local_24, 0);
    v4 = (struct s_1431b1610_0 *)sub_144f124c0(((void *)(v3->f0x30_64)), 0);
    sub_1431b1610(v4, ((struct class_14633aab0 *)(a1->f0x150_64)), 0.0, 0); return;
}

void sub_1449fe5a0(uint32_t a1, struct class_14633aab0 *a2)
{
    struct s_1449fe5a0_32 *v1;

    v1 = (struct s_1449fe5a0_32 *)sub_14066f0d0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1431b17c0(((struct s_140e0dae0_0 *)(sub_144f124c0(((void *)(v1->f0x30_64)), 0))), a2, 0.125f, 0); return;
}

void sub_1449fe5e0(void *a1, uint32_t a2)
{
    struct s_1450718c0_0 *v1;
    uint8_t v2, v17, v22, v36;
    void *v3, *v5, *v16, *v32, *v33, *v46;
    struct s_140d24360_0 *v4;
    struct s_1449fe5e0_34 *v6;
    struct s_141a289f0_2 *v7;
    struct s_1449fe5e0_35 *v8;
    uint64_t v9, v10, v11, v12, v15, v18, v25, v26, v27, v28, v31, v39, v40, v41, v42, v45;
    bool v13, v29, v43;
    uint32_t v14, v30, v44;
    struct s_140d24360_0 *v19;
    struct s_140004b40_0 *v20;
    struct s_1449fe5e0_36 *v21;
    struct s_141a289f0_2 *v23;
    struct s_1449fe5e0_37 *v24;
    struct s_140d24360_0 *v34;
    struct s_1449fe5e0_32 *v35;
    struct s_141a289f0_2 *v37;
    struct s_1449fe5e0_33 *v38;
    uint8_t local_7a;
    uint8_t local_79;
    uint8_t local_78[64];

    v1 = (struct s_1450718c0_0 *)sub_144eb3750(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint8_t *)(((char *)(a1)) + 16);
    if (__builtin_expect(!!(v2 == 2), 0)) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v1);
        v3 = ((char *)(a1)) + 28;
        if ((*(uint8_t *)v3 & 4) != 0) {
            v4 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
            v5 = ((char *)((void *)v4)) + 0x40188;
            sub_140004b40(((struct s_140004b40_0 *)(v5)));
            local_79 = 0;
            local_7a = 0;
            v6 = (struct s_1449fe5e0_34 *)sub_140d22bb0(((struct s_140040480_0 *)(v4)), 0x5a8824cd, ((struct s_1404e9720_34 *)(local_78)), &local_79, ((uint64_t)(&local_7a)));
            if (local_7a == 1) {
                v7 = (struct s_141a289f0_2 *)sub_140417e10(0x5a8824cd);
                if (v7 == NULL) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
                    goto L_b33;
                }
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(205)   != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
                    goto L_b33;
                }
                v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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
                        v6 = ((struct class_1464de9c0 *)(((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9));
                        if (v8->f0x18_64 != 0) {
                            sub_14004c030(v8, v6);
                        }
                        ((struct class_1464e1350 *)((struct class_1464e1350 *)v6))->ctor_2(v7, ((struct s_1404e9720_34 *)(local_78)));
                        *(uint8_t *)(((char *)((void *)v6)) + 577) = 1;
                        v17 = local_7a;
                        goto L_b30;
                    }
                    v9 = v13 ? v9 : v12;
                }
                __trap("bp");
            }
            if (v6 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
                goto L_b33;
            }
            v17 = 0;
        L_b30:
            sub_1454ba4b0(v4, v6, (__clobbered_r8 & 0xffffffffffffff00) | local_79, v17 & 1);
            sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
            v6->f0x980_8 = (*(uint8_t *)v3 >> 4) & 1;
        }
    L_b33:
        if (__builtin_expect(!!((*(uint8_t *)v3 & 8) == 0), 1)) {
            return;
        }
        v18 = sub_1449fea50(v1);
        v19 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v20 = ((struct s_140004b40_0 *)(((char *)((void *)v19)) + 0x40188));
        sub_140004b40(v20);
        local_79 = 0;
        local_7a = 0;
        v21 = (struct s_1449fe5e0_36 *)sub_140d22bb0(((struct s_140040480_0 *)(v19)), (uint32_t)v18, ((struct s_1404e9720_34 *)(local_78)), &local_79, ((uint64_t)(&local_7a)));
        if (local_7a != 1) {
            if (v21 == NULL) {
                sub_144d9dab0(v20);
                return;
            }
            v22 = 0;
        } else {
            v23 = (struct s_141a289f0_2 *)sub_140417e10((uint32_t)v18);
            if (v23 == NULL) {
                sub_144d9dab0(v20);
                return;
            }
            if ((uint8_t)sub_140d229d0() != 0) {
                sub_144d9dab0(v20);
                return;
            }
            v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
            v25 = v24->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v25 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v26 = (uint64_t)(uint32_t)v25 << 2;
                v27 = (*(uint32_u *)(v24->f0x28_64 + v26) & 0x1ffff) | (v25 & 0xffffffff00000000);
                v28 = atomic_cas64((uint64_t)&v24->f0x20_64, v25, v27);
                v29 = v25 == v28;
                if (v25 != v28) {
                    v25 = v29 ? v25 : v28;
                } else {
                    break;
                }
            }
            v30 = atomic_add32((uint64_t)&v24->f0x10_32, 1);
            v31 = v24->f0x28_64 + v26;
            *(uint32_u *)v31 = *(uint32_u *)v31 | v24->f0x30_32;
            v32 = (void *)v24->f0x0_64;
            if (v32 == NULL) {
                __trap("bp");
            }
            v21 = ((struct class_1464de9c0 *)(((char *)(v32)) + v24->f0x8_32 * (uint32_t)v25));
            if (v24->f0x18_64 != 0) {
                sub_14004c030(v24, v21);
            }
            ((struct class_1464e1870 *)((struct class_1464e1870 *)v21))->ctor((uint32_t)v18, v23, ((struct s_1404e9720_34 *)(local_78)));
            *(uint8_t *)(((char *)((void *)v21)) + 577) = 1;
            v22 = local_7a;
        }
        sub_1454ba4b0(v19, v21, (__clobbered_r8 & 0xffffffffffffff00) | local_79, v22 & 1);
        sub_144d9dab0(v20);
        v21->f0x980_8 = (*(uint8_t *)v3 >> 4) & 1;
    } else {
        if (__builtin_expect(!!(v2 != 1), 0)) {
            return;
        }
        v33 = ((char *)(a1)) + 28;
        if ((*(uint8_t *)v33 & 4) == 0) {
            return;
        }
        sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v1);
        v34 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v20 = ((struct s_140004b40_0 *)(((char *)((void *)v34)) + 0x40188));
        sub_140004b40(v20);
        local_79 = 0;
        local_7a = 0;
        v35 = (struct s_1449fe5e0_32 *)sub_140d22bb0(((struct s_140040480_0 *)(v34)), 0x29a85738, ((struct s_1404e9720_34 *)(local_78)), &local_79, ((uint64_t)(&local_7a)));
        if (local_7a != 1) {
            if (v35 == NULL) {
                sub_144d9dab0(v20);
                return;
            }
            v36 = 0;
        } else {
            v37 = (struct s_141a289f0_2 *)sub_140417e10(0x29a85738);
            if (v37 == NULL) {
                sub_144d9dab0(v20);
                return;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(56)   != 0) {
                sub_144d9dab0(v20);
                return;
            }
            v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
            v39 = v38->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v39 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v40 = (uint64_t)(uint32_t)v39 << 2;
                v41 = (*(uint32_u *)(v38->f0x28_64 + v40) & 0x1ffff) | (v39 & 0xffffffff00000000);
                v42 = atomic_cas64((uint64_t)&v38->f0x20_64, v39, v41);
                v43 = v39 == v42;
                if (v39 != v42) {
                    v39 = v43 ? v39 : v42;
                } else {
                    break;
                }
            }
            v44 = atomic_add32((uint64_t)&v38->f0x10_32, 1);
            v45 = v38->f0x28_64 + v40;
            *(uint32_u *)v45 = *(uint32_u *)v45 | v38->f0x30_32;
            v46 = (void *)v38->f0x0_64;
            if (v46 == NULL) {
                __trap("bp");
            }
            v35 = ((struct class_1464de9c0 *)(((char *)(v46)) + v38->f0x8_32 * (uint32_t)v39));
            if (v38->f0x18_64 != 0) {
                sub_14004c030(v38, v35);
            }
            ((struct class_1464e1350 *)((struct class_1464e1350 *)v35))->ctor(v37, ((struct s_1404e9720_34 *)(local_78)));
            *(uint8_t *)(((char *)((void *)v35)) + 577) = 1;
            v36 = local_7a;
        }
        sub_1454ba4b0(v34, v35, (__clobbered_r8 & 0xffffffffffffff00) | local_79, v36 & 1);
        sub_144d9dab0(v20);
        v35->f0x981_8 = (*(uint8_t *)v33 >> 4) & 1;
    }
    return;
}

int32_t sub_1449fea50(struct s_1450718c0_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14074f3b0(a1) == 2 ? (uint32_t)0x5935e104 : 0x28bc26dd;
    return v1;
}

void class_1466b3960::dtor()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1466b3960_vtbl *)((void *)&g_1466b3960));
    sub_1415448d0(((char *)((void *)this)) + 732);
    sub_1415448d0(((char *)((void *)this)) + 728);
    v1 = (struct s_1450cb0e0_0 *)this->f0x250_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 592);
    }
    this->f0x250_64 = 0;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->dtor(); return;
}

struct s_1449fead0_0 *sub_1449fead0(struct s_1449fead0_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint8_t a12, uint8_t a13, uint8_t a14)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v13;
    struct s_1449fead0_32 *v12;

    v1 = a12;
    v2 = a13;
    v3 = a14;
    v4 = a5;
    v5 = a6;
    v6 = a7;
    v7 = a8;
    v8 = a9;
    v9 = a10;
    v10 = a11;
    a1->f0x0_32 = 0x1ffff;
    if (a2 == NULL) {
        v11 = 0x1ffff;
    } else {
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    }
    a1->f0x0_32 = v11;
    a1->f0x4_32 = as_u32(a3);
    a1->f0x8_32 = as_u32(a4);
    a1->f0xc_32 = v4;
    a1->f0x10_32 = v5;
    a1->f0x14_32 = v6;
    a1->f0x18_32 = v7;
    a1->f0x1c_32 = v8;
    a1->f0x20_32 = v9;
    a1->f0x24_32 = v10;
    a1->f0x28_8 = v1;
    a1->f0x29_8 = v2;
    a1->f0x2a_8 = v3;
    return a1;
}

struct s_1449febd0_0 *sub_1449febd0(struct s_1449febd0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_16 = 0;
    sub_141834470(((char *)((void *)a1)) + 20);
    sub_141834470(((char *)((void *)a1)) + 24);
    a1->f0x1c_8 = 0;
    a1->f0x1d_8 = a1->f0x1d_8 & 0xfe;
    return a1;
}

struct class_1466b5640 *class_1466b5640::ctor()
{
    uint64_t v1, v2;

    ((struct class_1466b3960 *)((struct class_1466b3960 *)this))->ctor();
    this->vt = ((struct class_1466b5640_vtbl *)((void *)&g_1466b5640));
    sub_1449febd0(((struct s_1449f94b0_0 *)(((char *)((void *)this)) + 752)));
    sub_141a54de0(((struct s_1406492d0_0 *)(((char *)((void *)this)) + 784)));
    *(uint128_t *)(((char *)((void *)this)) + 1136) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x22b;
    if ((*(uint8_t *)&g_14a955055 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x80000000000);
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x80000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x80000000000);
    }
    return this;
}

struct class_1466b5640 *class_1466b5640::vf0(uint32_t a2)
{
    struct s_1449feca0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1466b5640_vtbl *)((void *)&g_1466b5640));
    sub_1415448d0(((char *)((void *)this)) + 776);
    sub_1415448d0(((char *)((void *)this)) + 772);
    ((struct class_1466b3960 *)((struct class_1466b3960 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

struct class_1466b47d0 *class_1466b47d0__vf4(void)
{
    struct s_1449feda0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b47d0 *v10;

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
            v10 = ((struct class_1466b47d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b47d0 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466b5640::vf27(int32_t a2, uint32_t a3)
{
    struct s_1449fc330_1 *v1;

    v1 = (struct s_1449fc330_1 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 == 1), 1)) {
            return 0;
        }
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 2) {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return 0;
        }
        if (a3 == 1) {
            return ((struct class_1466b3960 *)(this))->sub_1449fc590(v1);
        }
        if (a3 != 0) {
            return 0;
        }
        ((struct class_1466b3960 *)(this))->sub_1449fc330(v1);
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

uint64_t class_1466b5640::vf134()
{
    sub_14064c4e0(((struct s_1406492d0_0 *)(((char *)((void *)this)) + 784)));
    return sub_14069c5d0(((struct class_1466c1a00 *)(this)), __noarg);
}

uint64_t class_1466b5640::vf135()
{
    sub_14064c4e0(((struct s_1406492d0_0 *)(((char *)((void *)this)) + 784)));
    return sub_141a57910(((struct class_1466c1a00 *)(this)), __noarg);
}

int32_t class_1466b5640::vf141()
{
    struct s_1449fef00_32 *v1;
    void *v2, *v3, *v14;
    uint128_t v4, v5, v6;
    uint64_t v7, v8, v13;
    struct s_14034cca0_0 *v9;
    uint32_t v10, v16, v17, v18;
    uint8_t v11;
    struct s_1449fef00_34 *v12;
    struct s_1449fef00_33 *v15;
    uint8_t local_7d;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1449fef00_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((char *)((void *)v1)) + 112;
    local_58 = *(uint128_t *)v2;
    sub_144dc3790(&local_58, &local_48);
    v3 = ((char *)((void *)this)) + 1136;
    v4 = v_fsub32x4(*(uint128_t *)v3, local_48);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 1.0f)) {
        return 0;
    }
    if ((uint8_t)sub_144dd09e0(((char *)(sub_144eb3550(v1->f0x9c_32))) + 128, 3) == 0) {
        return 0;
    }
    local_7d = 0;
    local_7c = 0xffffffff;
    if ((uint8_t)sub_14014ca70(v1, &local_7d, &local_7c, 0) != 0) {
        v7 = local_7c;
        v8 = v7 & 0xffff;
        if (v8 != 0xffff && (uint32_t)v8 < *(uint16_u *)&g_14a951d10) {
            v9 = ((struct s_14034cca0_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + (v8 << 3))));
            if (v9 != NULL) {
                sub_14034cca0(v9, local_78, v1, 0, 0);
                v7 = *(uint32_u *)local_78;
            }
        }
        v10 = v1->f0x9c_32;
        v11 = local_7d;
        if ((uint8_t)sub_1453d0230(v10) == 0) {
            v12 = (struct s_1449fef00_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 0x30023, 0, 1, 5);
            if (v12 != NULL) {
                v13 = v12->f0x70_64;
                v14 = (void *)(((uint64_t)v12 + 31) & 0xfffffffffffffff0);
                if (v13 != 0) {
                    ((fn_t)v13)(v14);
                }
                if (v14 != NULL) {
                    *(uint64_u *)v14 = (uint32_t)v7 | ((uint64_t)v11 << 32);
                    *(ptr_u *)(((char *)(v14)) + 8) = v1;
                }
                v12->f0x60_64 = (uint64_t)sub_144a00e30;
                v12->f0x68_64 = (uint64_t)sub_1408d04c0;
                v12->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v15 = (struct s_1449fef00_33 *)sub_144eb34d0(v10);
            sub_140c8c650(v15, 1, 0xffffffff, (uint32_t)v7, 1, 0, 1);
            v16 = v15->f0x10_32;
            if (((uint8_t)v16 & 4) != 0) {
                v17 = v16;
            } else {
                v18 = v16 | 4;
                v15->f0x10_32 = v18;
                if ((v15->f0x28_64 | v15->f0x18_64) == 0) {
                    v17 = v18;
                } else {
                    ((fn_t)v15->f0x30_64)(((char *)((void *)v15)) + 24, 2);
                    v17 = v15->f0x10_32;
                }
            }
            if (v11 != (uint8_t)(((uint8_t)v17 & 0x10) == 0)) {
                v15->f0x10_32 = ((v17 & 0xffffffef) | ((uint32_t)v11 << 4)) ^ 0x10;
                if ((v15->f0x28_64 | v15->f0x18_64) != 0) {
                    ((fn_t)v15->f0x30_64)(((char *)((void *)v15)) + 24, 4);
                }
            }
        }
    }
    local_68 = *(uint128_t *)v2;
    sub_144dc3790(&local_68, local_78);
    *(uint128_t *)v3 = *(uint128_t *)local_78;
    return 0;
}

uint64_t class_1466b47d0::vf142()
{
    return ((struct class_1466b5640 *)((struct class_1466b5640 *)this))->vf142();
}

void class_1466b5640::vf143(struct s_140051d40_34 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1449ff180_32 *v3;
    void *v5;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0x310_32 = v1;
    v5 = (void *)(sub_144e24670(a2->f0x9c_32) + 304);
    sub_1406e4120(((struct s_14000af30_32 *)(v5)));
    sub_1406e41a0(((struct s_14000af30_32 *)(v5))); return;
}

void class_1466b47d0::vf144(struct s_1400016d0_33 *a2, uint64_t a3, struct s_1400016d0_33 *a4)
{
    if (a3 != 0) {
        ((struct class_1466b5640 *)((struct class_1466b5640 *)this))->vf144(a2, ((void *)(a3)), a4); return;
    }
    return;
}

void class_1466b5640__vf146(uint64_t a1, uint64_t a2, struct s_1449ff220_2 *a3)
{
    uint32_t v1, v5;
    uint64_t v2;
    struct s_1454ba180_0 *v3;
    struct s_144ec2da0_0 *v4;
    struct s_1449ff220_33 *v6;
    struct s_1401e38c0_0 *v7;
    uint128_t v8, v9;
    float v10, v11, v12;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a3->f0x9c_32;
    v2 = sub_144fe39f0(v1);
    if (v2 == 0) {
        return;
    }
    if ((*(uint8_t *)(v2 + 96) & 0x20) != 0) {
        v3 = (struct s_1454ba180_0 *)sub_14515d910(v1);
        if (v3 != NULL) {
            if ((uint8_t)sub_1454ba180(v3) != 0) goto L_b5;
        }
        if (!(0.0f > a3->f0x68_f32)) goto L_b6;
    L_b5:
        v4 = (struct s_144ec2da0_0 *)sub_144ec2d10(a3->f0x9c_32);
        sub_145299b70(v4, 1.0f, 0);
        sub_145299b00(v4, 1);
        sub_145415650(v4, 0.0f, 0);
        v5 = *(uint32_u *)(sub_144eb3750(a3->f0x9c_32) + 156);
        v6 = (struct s_1449ff220_33 *)sub_144da6540(v5);
        sub_14283ec40(((struct s_140001440_32 *)(v6->f0x308_64)), v6->f0x1009_8);
    }
L_b6:
    if ((*(uint8_t *)(v2 + 97) & 1) != 0) {
        v7 = (struct s_1401e38c0_0 *)sub_144db7a10(a3->f0x9c_32);
        sub_144e40a00(v7, &local_28);
        v8 = local_28;
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32)));
        if (v12 > 4.0f) {
            sub_1401e38c0(v7, local_38, insert128(0x40800000, as_u32(f32_max_x86(4.0f, v12 + -12.0f)), 0, 32), 0, 0);
        }
    }
    return;
}

int8_t class_1466b5640::vf147()
{
    struct s_1449ff380_32 *v1;

    v1 = (struct s_1449ff380_32 *)this->f0x20_64;
    if (__builtin_expect(!!(((v1 == NULL) | (this->f0x68_32 == 0)) == 0), 0)) {
        return (v1->f0xd0_32 & 0x7ff) == 474;
    }
    return 0;
}

void class_1466b5640::vf148(struct s_140001440_32 *a2)
{
    struct s_1449ff3b0_32 *v1;
    uint32_t v2, v9;
    struct s_1449ff3b0_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    void *v11, *v12, *v13;
    uint8_t local_188[305];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1449ff3b0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)&local_188[40] = 0;
    *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    *(uint32_u *)&local_188[64] = 0x104083;
    *(uint128_u *)&local_188[72] = 0;
    *(uint32_u *)&local_188[88] = 0;
    *(uint64_u *)&local_188[92] = 0xbf800000;
    *(uint8_t *)&local_188[100] = 0;
    *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = 0;
    *(uint128_t *)&local_188[192] = 0;
    *(uint32_u *)&local_188[208] = 0;
    *(uint64_u *)&local_188[212] = 0x42700000;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    *(uint32_u *)&local_188[244] = 0;
    *(v256_u *)&local_188[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[92] = 0x40800000;
    *(uint32_u *)&local_188[212] = 0x42700000;
    *(uint32_u *)&local_188[240] = 0x1ffff;
    local_48 = 0;
    local_38 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_38, &local_48) == 0) {
        *(uint32_u *)&local_188[244] = 0;
    }
    *(uint128_t *)&local_188[272] = 0;
    *(uint128_t *)&local_188[128] = 0;
    *(uint32_u *)&local_188[64] = 0x44100897;
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_1449ff6f0(v2) != 0) {
        *(uint32_u *)&local_188[64] = 0;
        sub_1449ff710(v2);
        this->f0x30c_8 = this->f0x30c_8 | 0x20;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1466b6940 *)((struct class_1466b6940 *)v12))->ctor(((struct class_146714218 *)(local_188)));
            v13 = ((char *)(v12)) + 788;
            *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
            sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(v12)), 0);
            sub_1449ff630(v1->f0x9c_32, 1);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void class_1466b5640::vf149()
{
    struct s_1449ff5e0_32 *v1;

    v1 = (struct s_1449ff5e0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf147)(this)   != 0) {
        this->f0xca_8 = this->f0xca_8 | 4;
        sub_1449ff630(v1->f0x9c_32, 0);
    }
    sub_1449ff670(v1->f0x9c_32); return;
}

void sub_1449ff630(uint32_t a1, uint8_t a2)
{
    struct s_1449ff630_32 *v1;
    struct s_1449ff630_33 *v2;

    v1 = (struct s_1449ff630_32 *)sub_144e24670(a1);
    if (v1 != NULL) {
        v2 = (struct s_1449ff630_33 *)sub_1451aef30(v1->f0x130_32, v1->f0x1c8_64);
        if (v2 != NULL) {
            v2->f0x31_8 = a2;
        }
    }
    return;
}

uint64_t sub_1449ff670(uint32_t a1)
{
    struct s_141284f30_0 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_141284f30_0 *)sub_144ec2d10(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        sub_141284f10(v1, 0xea0151dc00000000, &local_20);
        sub_141284f30(v1, 0xea0151dc00000000, local_20 | 0x20);
        sub_141284f10(v1, 0xe83633c00000000, &local_1c);
        v1 = (struct s_141284f30_0 *)sub_141284f30(v1, 0xe83633c00000000, local_1c | 0x20);
    }
    return (uint64_t)v1;
}

int8_t sub_1449ff6f0(uint32_t a1)
{
    struct s_1449ff6f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1449ff6f0_32 *)sub_1449f9f10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x5_8 & 0x40) >> 6;
    }
    return v2;
}

void sub_1449ff710(uint32_t a1)
{
    struct s_1449ff710_32 *v1;

    v1 = (struct s_1449ff710_32 *)sub_1449f9f10(a1);
    if (v1 != NULL) {
        v1->f0x5_8 = v1->f0x5_8 & 0xbf;
    }
    return;
}

struct class_1466b6940 *class_1466b6940::ctor(struct class_146714218 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(((struct s_140fdecc0_1 *)(a2)));
    this->vt = ((struct class_1466b6940_vtbl *)((void *)&g_1466b6940));
    sub_1446aa410(((struct s_1446aa410_0 *)(((char *)((void *)this)) + 592)));
    this->f0x300_32 = 0x447a0000;
    this->f0x304_16 = 0;
    this->f0x308_32 = 0;
    this->f0x310_32 = 0xffffffff;
    this->f0x314_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1da;
    if ((*(uint8_t *)&g_14a95504b & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x4000000);
    }
    if ((*(uint8_t *)&g_14a9550cb & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x4000000);
    }
    return this;
}

struct class_1466b6940 *class_1466b6940::vf4()
{
    struct s_1449ff7d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b6940 *v10;
    uint8_t local_188[305];
    uint128_t local_48;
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
            v10 = ((struct class_1466b6940 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(uint32_u *)&local_188[40] = 0;
            *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_188 = (void *)&g_146714218;
            *(uint128_t *)&local_188[48] = 0;
            *(uint32_u *)&local_188[64] = 0x104083;
            *(uint128_u *)&local_188[72] = 0;
            *(uint32_u *)&local_188[88] = 0;
            *(uint64_u *)&local_188[92] = 0xbf800000;
            *(uint8_t *)&local_188[100] = 0;
            *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_188[129] = v256(0, 0, 0, 0);
            *(uint128_u *)&local_188[168] = 0;
            *(uint8_t *)&local_188[184] = 0;
            *(uint128_t *)&local_188[192] = 0;
            *(uint32_u *)&local_188[208] = 0;
            *(uint64_u *)&local_188[212] = 0x42700000;
            *(uint8_t *)&local_188[220] = 0;
            *(uint128_t *)&local_188[224] = 0;
            *(uint32_u *)&local_188[244] = 0;
            *(v256_u *)&local_188[273] = v256(0, 0, 0, 0);
            *(v256_u *)&local_188[256] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_188[92] = 0x40800000;
            *(uint32_u *)&local_188[212] = 0x42700000;
            *(uint32_u *)&local_188[240] = 0x1ffff;
            local_48 = 0;
            local_38 = 0;
            if ((uint8_t)sub_144fdb1a0(&local_38, &local_48) == 0) {
                *(uint32_u *)&local_188[244] = 0;
            }
            *(uint128_t *)&local_188[272] = 0;
            *(uint128_t *)&local_188[128] = 0;
            ((struct class_1466b6940 *)(v10))->ctor(((struct class_146714218 *)(local_188)));
            *(uint8_t *)(((char *)((void *)v10)) + 788) = this->f0x314_8;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466b6940::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (a2 == 1) {
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144a00160(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449ffb20(this);
        } else {
            if (__builtin_expect(!!(a2 != 0), 0)) {
                return 1;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_1449ffa90(this);
            }
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1466b6940::vf28()
{
    void *v1;
    uint32_t v2;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        sub_1446aba50(((struct s_1446aa410_0 *)(((char *)((void *)this)) + 592)), v1, 0);
        v2 = 0;
    }
    return v2;
}

void class_1466b6940::vf138()
{
    uint32_t v1;

    v1 = this->f0x308_32;
    if (v1 != 0) {
        sub_14294f0f0(v1);
        this->f0x308_32 = 0;
    }
    return;
}

void sub_1449ffa90(struct class_1466b6940 *a1)
{
    struct s_1449ffa90_32 *v1;
    uint32_t v2;
    uint64_t local_38;
    uint64_t local_30;

    if ((a1->f0x143_8 & 4) == 0) {
        return;
    }
    sub_140936f40(&local_38);
    sub_142a79040(&local_38, ((struct s_140b84d70_1 *)(&local_30)), 1);
    v1 = (struct s_1449ffa90_32 *)local_30;
    if (v1 != NULL && (v1->f0x2f990_8 != 3 || (v1->f0x2f9c0_32 & 4) != 0)) {
        v2 = v1->f0x2f9ec_32;
        if ((v2 >> 22) & 1) {
            v1->f0x2f9ec_32 = v2 & 0xffbfffff;
            sub_142a78fe0(((void *)(*(uint64_u *)(local_38 + 48))), v1->f0x0_8);
            a1->f0x30c_8 = 1;
        }
    }
    return;
}

void sub_1449ffb20(struct class_1466b6940 *a1)
{
    struct s_1449ffb20_32 *v1;
    struct class_1466b6940 *v2;
    uint32_t v3, v4, v9, v10, v11, v12, v14, v17;
    uint64_t v5;
    void *v6;
    struct s_1449ffb20_35 *v7;
    uint16_t v8;
    uint8_t v13;
    struct s_1449ffb20_33 *v15;
    struct s_1449ffb20_34 *v16, *v18;
    struct s_140c8c650_0 *v19;
    uint64_t local_290;
    uint8_t local_278[24];
    uint8_t local_260[16];
    uint8_t local_248[305];
    uint8_t local_108[212];

    v1 = (struct s_1449ffb20_32 *)a1->f0x10_64;
    v2 = a1;
    for (;;) {
        v2 = (struct class_1466b6940 *)v2->f0x18_64;
        if (v2 != NULL) goto continue_1449ffb4b;
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_248))->ctor();
        *(ptr_u *)local_248 = (void *)&g_146714218;
        v3 = a1->f0x140_32;
        *(uint128_t *)&local_248[48] = 0;
        *(uint32_u *)&local_248[64] = v3;
        *(uint32_u *)&local_248[88] = 0;
        *(uint128_u *)&local_248[72] = 0;
        *(uint32_u *)&local_248[92] = a1->f0x15c_32;
        *(uint32_u *)&local_248[96] = 0;
        *(uint8_t *)&local_248[100] = 0;
        *(uint128_t *)&local_248[112] = 0;
        *(uint128_t *)&local_248[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_248[144] = 0;
        *(uint8_t *)&local_248[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_248[168] = 0;
        *(uint8_t *)&local_248[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_248[208] = 0;
        *(uint128_t *)&local_248[192] = 0;
        *(uint32_u *)&local_248[212] = a1->f0x1d4_32;
        *(uint32_u *)&local_248[216] = 0;
        *(uint8_t *)&local_248[220] = 0;
        *(uint128_t *)&local_248[224] = 0;
        *(uint32_u *)&local_248[240] = a1->f0x1f0_32;
        *(uint32_u *)&local_248[244] = a1->f0x1f4_32;
        *(uint128_t *)&local_248[256] = 0;
        *(uint128_t *)&local_248[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_248[288] = 0;
        *(uint8_t *)&local_248[304] = a1->f0x230_8;
        v4 = v3;
    L_b15:
        if (!((v4 >> 26) & 1)) goto L_b28;
        sub_140936f40(local_108);
        sub_140b84d70(local_108, ((struct s_140b84d70_1 *)(&local_290)), 0);
        v5 = local_290;
        if (v5 != 0) {
            sub_145421400(((struct s_140b84d70_1 *)(local_108)), ((void *)(v5)));
            if ((uint8_t)sub_140005970(((uint64_t)local_108 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)local_108 + 0x2fa63)) != 0) {
                sub_145421400(((struct s_140b84d70_1 *)(local_260)), ((void *)(local_290)));
                v6 = *(ptr_u *)&local_260[8];
                sub_142a77e90(v6, local_278);
                sub_1452fe1a0(local_248, local_278);
                sub_142a77e50(v6, local_108, *(uint32_u *)v6 - 1);
                a1->f0x310_32 = *(uint32_u *)local_108;
                *(v256_u *)&local_108[8] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_108[40] = 0;
                *(ptr_u *)local_108 = (void *)&g_146714220;
                *(uint128_u *)&local_108[48] = 0;
                *(uint32_u *)&local_108[64] = 3;
                *(uint128_u *)&local_108[72] = 0;
                *(uint32_u *)&local_108[88] = 0;
                *(uint8_t *)&local_108[100] = 0;
                *(uint128_u *)&local_108[104] = 0;
                *(uint32_u *)&local_108[120] = 0;
                *(uint8_t *)&local_108[132] = 0;
                *(uint128_u *)&local_108[136] = 0;
                *(uint32_u *)&local_108[152] = 0;
                *(uint8_t *)&local_108[164] = 0;
                *(uint128_u *)&local_108[168] = 0;
                *(uint128_u *)&local_108[192] = 0;
                *(uint32_u *)&local_108[208] = 3;
                *(uint64_u *)&local_108[92] = 0x41a00000;
                *(uint64_u *)&local_108[124] = 0xbf800000;
                *(uint64_u *)&local_108[156] = 0x40800000;
                *(uint8_t *)&local_108[184] = 1;
                sub_141b7e470(((struct class_146714220 *)(local_108)), 9);
                v7 = (struct s_1449ffb20_35 *)sub_141854320(v1->f0xfa_8, ((struct s_140fdecc0_1 *)(local_248)), ((struct class_146714220 *)(local_108)));
                if ((v7->f0xd0_32 & 0x7ff) != 462) break;
                v8 = v7->f0x2f0_16;
                if (((uint8_t)v8 & 1) != 0) {
                    v9 = v8;
                } else {
                    v10 = (uint32_t)v8 | 1;
                    v7->f0x2f0_16 = v10;
                    v9 = v10;
                }
                v11 = (uint32_t)a1->f0x314_8 & 1;
                if ((uint8_t)v11 != (uint8_t)((v9 & 4) >> 2)) {
                    v9 = (v9 & 0xfffffffb) + ((uint64_t)v11 << 2);
                    v7->f0x2f0_16 = v9;
                }
                if (!((v9 >> 9) & 1)) {
                    v7->f0x2f0_16 = v9 | 0x200;
                }
                sub_1449f7f80(v7, 0x2710);
                a1->f0x305_8 = 1;
                break;
            }
        }
        v12 = *(uint32_u *)&local_248[64];
        if (!((v12 >> 26) & 1)) goto L_b28;
        *(uint32_u *)&local_248[64] = v12 & 0xfbffffff;
        goto L_b28;
    continue_1449ffb4b:
        if ((v2->f0xd0_32 & 0x7ff) == 554) {
            v13 = v2->f0x640_8;
            ((struct class_1465c1168 *)((struct class_1465c1168 *)local_248))->ctor();
            *(ptr_u *)local_248 = (void *)&g_146714218;
            v14 = a1->f0x140_32;
            *(uint128_t *)&local_248[48] = 0;
            *(uint32_u *)&local_248[64] = v14;
            *(uint32_u *)&local_248[88] = 0;
            *(uint128_u *)&local_248[72] = 0;
            *(uint32_u *)&local_248[92] = a1->f0x15c_32;
            *(uint32_u *)&local_248[96] = 0;
            *(uint8_t *)&local_248[100] = 0;
            *(uint128_t *)&local_248[112] = 0;
            *(uint128_t *)&local_248[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
            *(uint128_t *)&local_248[144] = 0;
            *(uint8_t *)&local_248[160] = a1->f0x1a0_8;
            *(uint128_u *)&local_248[168] = 0;
            *(uint8_t *)&local_248[184] = a1->f0x1b8_8;
            *(uint32_u *)&local_248[208] = 0;
            *(uint128_t *)&local_248[192] = 0;
            *(uint32_u *)&local_248[212] = a1->f0x1d4_32;
            *(uint32_u *)&local_248[216] = 0;
            *(uint8_t *)&local_248[220] = 0;
            *(uint128_t *)&local_248[224] = 0;
            *(uint32_u *)&local_248[240] = a1->f0x1f0_32;
            *(uint32_u *)&local_248[244] = a1->f0x1f4_32;
            *(uint128_t *)&local_248[256] = 0;
            *(uint128_t *)&local_248[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
            *(uint128_t *)&local_248[288] = 0;
            *(uint8_t *)&local_248[304] = a1->f0x230_8;
            if (v13 != 1) {
                v4 = v14;
                goto L_b15;
            }
            v15 = (struct s_1449ffb20_33 *)sub_144a00590(v2);
            v16 = (struct s_1449ffb20_34 *)v15->f0x68_64;
            if (v16 == NULL) {
                v17 = v14;
            } else {
                if (v16->f0x30_8 == 3) {
                    v16 = (struct s_1449ffb20_34 *)sub_145478e80(v16, 0, 0);
                }
                sub_14126a770(((struct s_140fdecc0_1 *)(local_248)), v16);
                v17 = *(uint32_u *)&local_248[64];
            }
            if (v17 != 0x70000000) {
                *(uint32_u *)&local_248[64] = 0x70000000;
            }
            *(uint32_u *)&local_248[92] = 0;
            v18 = (struct s_1449ffb20_34 *)v15->f0x68_64;
            if (((v18 != NULL) & (uint8_t)sub_1446aec50(v18, v15->f0x70_32)) != 1) goto L_b28;
            if (v18->f0x30_8 != 2) goto L_b28;
            if ((uint8_t)(v18->f0xfa_8 - 12) > 2) goto L_b28;
            v7 = (struct s_1449ffb20_35 *)sub_1402fa380(v1->f0xfa_8, ((struct s_140fdecc0_1 *)(local_248)), 0);
            break;
        }
    }
L_b30:
    v19 = (struct s_140c8c650_0 *)sub_144eb34d0(v1->f0x9c_32);
    if (v19 != NULL) {
        sub_140c8c650(v19, 0, 0xffffffff, 0xffffffff, 1, 0, 1);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v7)), 0);
    return;
L_b28:
    *(uint32_u *)&local_108[40] = 0;
    *(v256_u *)&local_108[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_108 = (void *)&g_146714220;
    *(uint128_u *)&local_108[48] = 0;
    *(uint128_u *)&local_108[72] = 0;
    *(uint32_u *)&local_108[64] = 3;
    *(uint32_u *)&local_108[88] = 0;
    *(uint8_t *)&local_108[100] = 0;
    *(uint128_u *)&local_108[104] = 0;
    *(uint32_u *)&local_108[120] = 0;
    *(uint8_t *)&local_108[132] = 0;
    *(uint128_u *)&local_108[136] = 0;
    *(uint32_u *)&local_108[152] = 0;
    *(uint8_t *)&local_108[164] = 0;
    *(uint128_u *)&local_108[168] = 0;
    *(uint128_u *)&local_108[192] = 0;
    *(uint32_u *)&local_108[208] = 3;
    *(uint64_u *)&local_108[92] = 0x41a00000;
    *(uint64_u *)&local_108[124] = 0xbf800000;
    *(uint64_u *)&local_108[156] = 0x40800000;
    *(uint8_t *)&local_108[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_108)), 7);
    *(uint32_u *)&local_108[92] = 0;
    v7 = (struct s_1449ffb20_35 *)sub_141854320(v1->f0xfa_8, ((struct s_140fdecc0_1 *)(local_248)), ((struct class_146714220 *)(local_108)));
    goto L_b30;
}

int32_t sub_144a00160(struct class_1466b6940 *a1)
{
    struct s_144a00160_32 *v1;
    struct s_144a00160_33 *v2;
    void *v3;
    uint128_t v4, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v27, v29, v30, v31;
    struct s_144a00160_35 *v5;
    struct class_1466b6940 *v6;
    uint64_t v7, v11, v13;
    uint32_t v8;
    struct s_144a00160_39 *v9;
    struct s_144a00160_36 *v10;
    struct s_144a00160_37 *v12;
    struct s_144a00160_41 *v24;
    int32_t v26;
    float v28;
    uint8_t local_108[16];
    uint32_t local_e4;
    uint8_t local_e0[8];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[112];

    v1 = (struct s_144a00160_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return 1;
    }
    if ((a1->f0x143_8 & 4) != 0) {
        sub_140936f40(local_e0);
        sub_140b84d70(local_e0, ((struct s_140b84d70_1 *)(local_b8)), 0);
        v2 = ((struct s_1422b34a0_36 *)(*(ptr_u *)local_b8));
        if (v2 != NULL) {
            if ((uint8_t)sub_142a77fc0(v2) != 0 && (v2->f0x2f990_8 != 3 || (v2->f0x2f9c0_32 & 4) != 0)) {
                sub_145421400(((struct s_140b84d70_1 *)(local_108)), v2);
                if ((uint8_t)sub_140005970(((uint64_t)local_108 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)local_108 + 0x2fa63)) != 0) {
                    v3 = *(ptr_u *)&local_108[8];
                    sub_142a77e50(v3, &local_e4, *(uint32_u *)v3 - 1);
                    if (__builtin_expect(!!(a1->f0x310_32 != local_e4), 0)) {
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                        return 0;
                    }
                }
            }
        }
    }
    v4 = a1->f0x1d4_32;
    v5 = (struct s_144a00160_35 *)a1->f0x10_64;
    v6 = a1;
    for (;;) {
        v6 = (struct class_1466b6940 *)v6->f0x18_64;
        if (v6 != NULL) goto continue_144a00259;
        sub_1453e5ef0(v1, v4);
    L_b17:
        if ((a1->f0x143_8 & 4) != 0 && (v1->f0x143_8 & 4) == 0) {
            sub_140936f40(local_108);
            sub_140b84d70(local_108, ((struct s_140b84d70_1 *)(local_b8)), 0);
            v7 = *(uint64_u *)local_b8;
            if (v7 != 0) {
                sub_145421400(((struct s_140b84d70_1 *)(local_108)), ((void *)(v7)));
                if ((uint8_t)sub_140005970(((uint64_t)local_108 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)local_108 + 0x2fa63)) != 0) {
                    v8 = a1->f0x308_32;
                    if (v8 == 0) break;
                    if ((uint8_t)sub_141ca4790(v8, 1) != 0) break;
                }
            }
        }
        if (__builtin_expect(!!(a1->f0x304_8 != 0), 0)) {
            return 1;
        }
        v9 = (struct s_144a00160_39 *)sub_144eb34d0(v5->f0x9c_32);
        if (v9 == NULL || a1->f0x305_8 != 0) {
            return 0;
        }
        if ((v9->f0x10_8 & 8) == 0) {
            return 0;
        }
        return 1;
    continue_144a00259:
        if (__builtin_expect(!!((v6->f0xd0_32 & 0x7ff) == 554), 0)) {
            v10 = (struct s_144a00160_36 *)sub_144a00590(v6);
            v11 = sub_1446aec50(((struct s_1400016d0_33 *)(v10->f0x68_64)), v10->f0x70_32);
            sub_1453e5ef0(v1, v4);
            if ((uint8_t)v11 == 0) goto L_b17;
            sub_1446aece0(v10, local_108);
            v12 = (struct s_144a00160_37 *)v10->f0x68_64;
            if (__builtin_expect(!!(v12 == NULL), 0)) {
                local_d8 = *(uint128_t *)local_108;
                v13 = (uint64_t)&local_d8;
            } else if (v12->f0x30_8 != 2) {
                local_d8 = *(uint128_t *)local_108;
                v13 = (uint64_t)&local_d8;
            } else if ((uint8_t)(v12->f0xfa_8 - 12) > 2) {
                local_d8 = *(uint128_t *)local_108;
                v13 = (uint64_t)&local_d8;
            } else {
                v14 = v10->f0x0_32;
                v15 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                v16 = v10->f0x4_32;
                v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v18 = v_fmuladd32x4(0, *(uint128_u *)(((char *)((void *)v12)) + 96), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v12)) + 80), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v12)) + 64), v15)))));
                v19 = v_shuffle32x4(v18, v15, 0, 1, 2, 7);
                v20 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17), v19));
                v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
                v22 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v15), 0, 1, 2, 7);
                v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v12->f0x9c_32))), local_b8);
                local_c8 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22), *(uint128_u *)local_b8);
                v13 = (uint64_t)&local_c8;
            }
            sub_1452fe170(v1, ((void *)(v13)));
            if (!(a1->f0xd4_f32 > *(float_u *)&g_14a0245c8)) goto L_b17;
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144e24670(v5->f0x9c_32) + 1792)));
            if ((int32_t)v24->f0x15f0_32 < 1) goto L_b17;
            v25 = *(uint128_t *)local_108;
            *(uint16_u *)&local_b8[48] = 0;
            *(uint64_u *)&local_b8[52] = 0xffffffffffffffff;
            *(uint64_u *)&local_b8[60] = 0;
            *(uint8_t *)&local_b8[32] = 0;
            *(uint64_u *)&local_b8[40] = 35;
            *(uint128_t *)&local_b8[16] = 0;
            *(v256_u *)&local_b8[80] = v256(0, 0, 0, 0);
            *(uint128_t *)local_b8 = v25;
            *(uint16_u *)&local_b8[33] = 0;
            v26 = v24->f0x15f4_32;
            *(uint32_u *)&local_b8[36] = (v26 > 1 ? v26 : 1) - 1;
            if ((uint8_t)sub_1451bc060(v24, ((struct s_14000bae0_2 *)(local_b8)), 1) == 0) break;
            v27 = v_fsub32x4(v25, *(uint128_u *)&local_b8[80]);
            v28 = *(float_u *)&g_14a0245c4;
            v29 = (uint128_t)as_u32(v28 * v28);
            v30 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b17;
            break;
        }
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return 0;
}

void *sub_144a00590(struct class_1466b6940 *a1)
{
    return ((char *)((void *)a1)) + 1408;
}

void class_1466b5640::vf144(struct s_1400016d0_33 *a2, void *a3, struct s_1400016d0_33 *a4)
{
    struct s_144a005a0_32 *v1;
    struct s_144a005a0_33 *v2;
    uint32_t v3;
    struct s_144a005a0_34 *v4;
    struct s_144a005a0_35 *v5;
    uint128_t v6, v7, v8;
    void *v9;
    uint128_t local_38;

    if (((a4 == NULL) | (a3 == NULL)) != 0) {
        return;
    }
    v1 = (struct s_144a005a0_32 *)sub_144e24670(a4->f0x9c_32);
    if ((v1->f0x131_8 & 0x20) == 0) {
        if ((uint8_t)sub_1402f1a40(a4) != 0) {
            sub_1402f9560(((struct s_14000af30_32 *)(((char *)((void *)v1)) + 304)));
        }
    }
    if ((uint8_t)sub_144eb36c0(a4->f0x9c_32, 0) != 0) {
        sub_144a00760(this);
    }
    if (sub_1450718b0(a2, 1) == 0) {
        return;
    }
    v2 = (struct s_144a005a0_33 *)sub_144ec2d10(a4->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (!(as_f32((uint32_t)sub_144ec2d60(v2)) > 0.9f)) {
        return;
    }
    if ((uint8_t)sub_144fcf9d0(v2) == 0) {
        if (!(as_f32((uint32_t)sub_144ec2f00(v2)) > 0.9f)) {
            return;
        }
    }
    if ((v2->f0xfc_8 & 2) != 0) {
        return;
    }
    v3 = a4->f0x9c_32;
    v4 = (struct s_144a005a0_34 *)sub_1450572a0(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_144a005a0_35 *)v4->f0xf0_64;
    if (!(as_f32((uint32_t)sub_14519bf00(v5->f0x34_32, v5->f0x70_32)) > 0.89f)) {
        return;
    }
    if (a4->f0x68_f32 > 0.0f && (v4->f0x10_8 & 4) != 0) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3))), &local_38);
        v6 = local_38;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (2.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
            v9 = (void *)(((char *)(sub_144eb3550(a4->f0x9c_32))) + 128);
            if ((uint8_t)sub_140745230(v9, 5, 600) != 0) {
                ((int32_t (*)(FD_ANYARGS))sub_14505a950)(v9, 5, 88);
                sub_142e52350(a4);
            }
        }
    }
    return;
}

void sub_144a00760(struct class_1466b5640 *a1)
{
    struct s_144a00760_32 *v1;
    struct s_144a00760_33 *v2;
    void *v3, *v4;
    uint64_t v5;
    struct s_144a00760_34 *v6;
    uint16_t v7;
    uint32_t v8, v9, v17;
    struct s_144a00760_38 *v10;
    uint128_t v11, v12, v16;
    float v13, v14, v15;
    uint8_t local_8d;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[39];

    v1 = (struct s_144a00760_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144a00760_33 *)sub_144e24670(v1->f0x9c_32);
    v3 = ((char *)((void *)v2)) + 1488;
    v4 = ((char *)((void *)a1)) + 784;
    sub_14522a0c0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 788)), ((struct s_14000e2a0_36 *)(v3)));
    local_8d = 0;
    v5 = sub_1406492d0(((struct s_1406492d0_0 *)(v4)), 0, &local_8d);
    sub_1406481d0(v2, ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 788)));
    v6 = (struct s_144a00760_34 *)v2->f0x700_64;
    if ((uint8_t)v5 != 0) {
        v7 = a1->f0x31c_16;
        if ((uint8_t)sub_144eb5740(a1->f0x314_16, v7) == 0) {
            sub_14038b5b0(v6);
        } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6, v7)   != 1) {
            VCALL(v6, 6)(v6, v1, v3, 0);
        } else {
            v8 = *(uint32_u *)(sub_144eb3750(v1->f0x9c_32) + 156);
            v9 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_144da6540(v8))) + 4256) + 0x27f4);
            sub_1451c2a40(v6, v1, ((struct s_14000e2a0_36 *)(v3)), local_8d ^ 1, (uint8_t)((v9 & 0x10) >> 4), (uint8_t)((v9 & 0x20) >> 5), 0);
        }
    }
    if ((int32_t)v6->f0x15f0_32 >= 1) {
        v10 = (struct s_144a00760_38 *)sub_1451aef30(v2->f0x130_32, v2->f0x1c8_64);
        if (v10 != NULL) {
            v10->f0x40_32 = 0x7f7fffff;
            sub_144a61880(((struct s_142017e60_1 *)(v10)));
        }
        sub_1451b9cb0(((struct s_14000af30_32 *)(((char *)((void *)v2)) + 304)), v6);
        VCALL(v1, 138)(v1, &local_78, (a1->f0x140_32 >> 10) & 1);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), local_68);
        v11 = *(uint128_t *)local_68;
        v12 = v_fmul32x4(v11, v11);
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v15 = f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14);
        v16 = local_78;
        v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(v15 * v13), 0, 32);
        local_8c = v17;
        *(ptr_u *)&local_68[16] = local_88;
        *(uint128_t *)local_68 = v16;
        *(ptr_u *)&local_68[24] = &local_8c;
        *(uint32_u *)&local_68[32] = v17;
        *(uint8_t *)&local_68[38] = 0;
        *(uint16_u *)&local_68[36] = 256;
        VCALL(v6, 14)(v6, v1, local_68, insert128(0xbf000000, as_u32(v15), 0, 32));
    }
    return;
}

uint64_t class_1466b5640::vf142()
{
    struct s_144a009a0_32 *v1;
    uint32_t v2, v4, v10, v15, v20, v22;
    struct s_144a009a0_33 *v3;
    void *v5, *v24;
    struct s_144ec2da0_0 *v6;
    struct s_144a009a0_34 *v7;
    struct s_144a009a0_35 *v8;
    uint128_t v9, v11;
    struct s_144a009a0_37 *v12;
    uint64_t v13, v14, v16, v23, v25;
    bool v17;
    struct s_14034cca0_0 *v18;
    struct s_140651480_0 *v19;
    struct s_144a009a0_38 *v21;
    uint8_t local_55;
    uint8_t local_54[12];
    uint8_t local_48[20];
    uint32_t local_2c;

    v1 = (struct s_144a009a0_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144a009a0_33 *)sub_144e24670(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_140e51440(((struct s_14000e2a0_36 *)(((char *)((void *)v3)) + 1488)));
        sub_14038b5b0(((void *)(v3->f0x700_64)));
        sub_1408a3b40(((struct s_1408a3b40_0 *)(((char *)((void *)v3)) + 3272)), 0, 0);
        v5 = ((char *)((void *)v3)) + 304;
        sub_144a00ca0(v5);
        sub_140b94380(v5);
        sub_144a00cb0(v5);
        v4 = v1->f0x9c_32;
    }
    v6 = (struct s_144ec2da0_0 *)sub_144ec2d10(v4);
    if (v6 != NULL) {
        v7 = (struct s_144a009a0_34 *)sub_144fe39f0(v4);
        if (v7 != NULL) {
            v8 = (struct s_144a009a0_35 *)sub_144eb7510(((struct class_146628a10 *)(v7->f0x78_64)), 524);
            if (v8 != NULL && (v8->f0x268_8 & 8) != 0) goto L_b6;
        }
        sub_144fcf970(v6, ((struct s_142357a50_3 *)(local_48)));
        *(uint64_u *)&local_48[12] = 0;
        sub_1456b8eb0(v6, ((struct s_141d67db0_33 *)(local_48)));
        v4 = v1->f0x9c_32;
    }
L_b6:
    if ((*(uint8_t *)(((char *)(sub_144db6340(v4))) + 1696) & 4) != 0) {
        return sub_1449ff670(v4);
    }
    sub_144fe3470(local_48, v1, 1);
    v9 = *(uint128_t *)local_48;
    v10 = v1->f0x9c_32;
    v11 = v_fmul32x4(v9, v9);
    if (!(12.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
        v4 = v10;
        return sub_1449ff670(v4);
    }
    v12 = (struct s_144a009a0_37 *)sub_144eb3750(v10);
    if (v12 == NULL) {
        v13 = sub_144eb3780(v10);
        if (v13 == 0) {
            v4 = v10;
            return sub_1449ff670(v4);
        }
        v12 = (struct s_144a009a0_37 *)sub_14503f300(((struct s_1404e0980_0 *)(v13 + 64)), 0);
        if (v12 == NULL) {
            v4 = v10;
            return sub_1449ff670(v4);
        }
    }
    if ((uint8_t)sub_144e238f0(v12->f0x9c_32) == 0) {
        v4 = v10;
        return sub_1449ff670(v4);
    }
    local_55 = 0;
    local_2c = 0xffffffff;
    v14 = sub_14014ca70(v1, &local_55, &local_2c, 0);
    v15 = local_2c;
    v16 = (uint64_t)v15 & 0xffff;
    v17 = v16 != 0xffff;
    if (v17) {
        if ((uint32_t)v16 < *(uint16_u *)&g_14a951d10) {
            v18 = ((struct s_14034cca0_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + (v16 << 3))));
            if (v18 != NULL) {
                sub_14034cca0(v18, local_48, v1, 0, 0);
            }
        }
    } else {
        if ((uint8_t)sub_14505aa40(v1, 1) == 0) {
            v4 = v1->f0x9c_32;
            return sub_1449ff670(v4);
        }
        v19 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
        *(uint8_t *)local_54 = v17 | (uint8_t)v14;
        *(uint32_u *)&local_54[4] = v15;
        *(uint8_t *)&local_54[8] = v14;
        v20 = v1->f0x9c_32;
        if ((uint8_t)sub_1453d0230(v20) == 0) {
            v21 = (struct s_144a009a0_38 *)sub_140651480(v19, v1, 0x30023, 0, 1, 5);
            if (v21 == NULL) {
                v4 = v1->f0x9c_32;
                return sub_1449ff670(v4);
            }
            v22 = *(uint32_u *)&local_54[8];
            v23 = *(uint64_u *)local_54;
            v24 = (void *)(((uint64_t)v21 + 31) & 0xfffffffffffffff0);
            *(uint32_u *)&local_48[8] = v22;
            *(uint64_u *)local_48 = v23;
            v25 = v21->f0x70_64;
            if (v25 != 0) {
                ((fn_t)v25)(v24, v22);
            }
            if (v24 != NULL) {
                *(uint128_u *)v24 = *(uint128_u *)local_48;
                *(ptr_u *)(((char *)(v24)) + 16) = v1;
            }
            v21->f0x60_64 = (uint64_t)sub_144a00df0;
            v21->f0x68_64 = (uint64_t)sub_141b7b630;
            v21->f0x70_64 = (uint64_t)sub_140004380;
        } else {
            sub_144a00cc0(((struct s_1412cc170_34 *)(local_54)), ((struct class_146545150 *)(sub_144eb34d0(v20))));
        }
    }
    v4 = v1->f0x9c_32;
    return sub_1449ff670(v4);
}

void sub_144a00ca0(void *a1)
{
    sub_144dc1d10(a1, 8); return;
}

void sub_144a00cb0(void *a1)
{
    sub_144dc1d10(a1, 21); return;
}

uint64_t sub_144a00cc0(struct s_144a00cc0_0 *a1, struct s_144a00cc0_1 *a2)
{
    int32_t v1, v5, v8;
    uint8_t v2, v6, v7, v9, v10;
    uint64_t v3, v4;

    sub_140c8c650(a2, a1->f0x0_8, 0xffffffff, a1->f0x4_32, 1, 0, 1);
    v1 = a2->f0x10_32;
    v2 = a1->f0x8_8;
    if ((uint8_t)((v1 & 0x10) >> 4) == v2) {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | v2;
        v4 = v1;
    } else {
        v5 = (v1 & 0xffffffef) | ((uint32_t)v2 << 4);
        a2->f0x10_32 = v5;
        v3 = a2->f0x28_64 | a2->f0x18_64;
        if (v3 == 0) {
            v4 = v5;
        } else {
            ((fn_t)a2->f0x30_64)(((char *)((void *)a2)) + 24, 4);
            v3 = __clobbered_rcx;
            v4 = a2->f0x10_32;
        }
    }
    v6 = a1->f0x0_8;
    v7 = v6;
    if ((uint8_t)(((uint32_t)v4 & 4) >> 2) != v6) {
        v8 = ((uint32_t)v4 & 0xfffffffb) + ((uint64_t)v6 << 2);
        a2->f0x10_32 = v8;
        if ((a2->f0x28_64 | a2->f0x18_64) == 0) {
            v4 = v8;
        } else {
            ((fn_t)a2->f0x30_64)(((char *)((void *)a2)) + 24, 2);
            v7 = a1->f0x0_8;
            v4 = a2->f0x10_32;
        }
    }
    v9 = v7 & 1;
    if ((uint8_t)(((uint32_t)v4 & 8) >> 3) != v9) {
        v4 = ((uint32_t)v4 & 0xfffffff7) + ((uint64_t)((uint32_t)v7 & 1) << 3);
        a2->f0x10_32 = v4;
        if ((a2->f0x28_64 | a2->f0x18_64) != 0) {
            ((fn_t)a2->f0x30_64)(((char *)((void *)a2)) + 24, 3, v9);
            v4 = a2->f0x10_32;
        }
    }
    v10 = a1->f0x8_8;
    if ((uint8_t)!((v4 >> 8) & 1) != v10) {
        a2->f0x10_32 = ((uint32_t)v4 & 0xfffffeff) | ((uint32_t)(v10 ^ 1) << 8);
        v4 = a2->f0x28_64 | a2->f0x18_64;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            return ((fn_t)a2->f0x30_64)(((char *)((void *)a2)) + 24, 8);
        }
    }
    return v4;
}

struct s_144a00cc0_1 *sub_144a00df0(struct s_144a00df0_0 *a1)
{
    struct s_144a00cc0_1 *v1;

    v1 = (struct s_144a00cc0_1 *)sub_144eb34d0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct class_146545150 *)(sub_144a00cc0(((struct s_1412cc170_34 *)(a1)), v1)));
}

uint64_t sub_144a00e30(struct s_144a00e30_0 *a1)
{
    struct s_144a00e30_33 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    uint8_t v5;

    v1 = (struct s_144a00e30_33 *)sub_144eb34d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_140c8c650(v1, 1, 0xffffffff, a1->f0x0_32, 1, 0, 1);
    v2 = v1->f0x10_32;
    if (((uint8_t)v2 & 4) != 0) {
        v3 = v2;
    } else {
        v4 = v2 | 4;
        v1->f0x10_32 = v4;
        if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
            v3 = v4;
        } else {
            ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 2);
            v3 = v1->f0x10_32;
        }
    }
    v5 = a1->f0x4_8;
    if ((uint8_t)(((uint8_t)v3 & 0x10) == 0) == v5) {
        v1 = (struct s_144a00e30_33 *)v3;
    } else {
        v1->f0x10_32 = ((uint32_t)v3 & 0xffffffef) | ((uint32_t)(v5 ^ 1) << 4);
        v6 = v1->f0x28_64 | v1->f0x18_64;
        if (v6 != 0) {
            return ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 4);
        }
        v1 = (struct s_144a00e30_33 *)v6;
    }
    return (uint64_t)v1;
}

struct class_1466b5640 *class_1466b5640__vf4(void)
{
    struct s_144a00ef0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b5640 *v10;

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
            v10 = ((struct class_1466b5640 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b5640 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1466b4300 *class_1466b4300__vf4(void)
{
    struct s_144a00f80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b4300 *v10;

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
            v10 = ((struct class_1466b4300 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b4300 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_1466b4300::vf134()
{
    sub_14064c4e0(((struct s_1406492d0_0 *)(((char *)((void *)this)) + 752)));
    return sub_14069c5d0(((struct class_1466c1a00 *)(this)), __noarg);
}

uint64_t class_1466b4300::vf135()
{
    sub_14064c4e0(((struct s_1406492d0_0 *)(((char *)((void *)this)) + 752)));
    return sub_141a57910(((struct class_1466c1a00 *)(this)), __noarg);
}

void class_1466b4300::vf143(struct s_14003d350_38 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_144a01070_32 *v3;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0x2f0_32 = v1;
    return;
}

uint64_t class_1466b4300::vf144(struct s_1400016d0_33 *a2, struct s_14205c4b0_42 *a3, struct s_14000a5e0_32 *a4)
{
    uint64_t rax;
    uint8_t v1, v3, v5;
    uint32_t v2, v12, v15, v16, v20;
    struct s_144a010d0_32 *v4;
    struct s_144a010d0_33 *v6;
    struct s_144ec2da0_0 *v7;
    uint128_t v8, v13, v19;
    struct s_144a010d0_34 *v9;
    void *v10, *v11;
    bool v14, v17;
    struct s_144a010d0_35 *v18;
    float v21;
    uint64_t local_80;
    uint8_t local_78[32];

    v1 = a2 == NULL;
    if (((a4 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a4->f0x9c_32;
    v3 = a4->f0xfa_8 & 0xfe;
    v4 = (struct s_144a010d0_32 *)sub_144f80af0(v2);
    v5 = v4->f0x7e8_8;
    if ((v5 & 1) != 0) {
        if ((v5 & 4) != 0) {
            if ((v5 & 0x20) == 0) goto L_b15;
            v6 = (struct s_144a010d0_33 *)sub_1450572a0(v2);
            if (v6 == NULL || (v6->f0x10_8 & 4) == 0) {
                if (v3 != 10) goto L_b15;
                if ((uint8_t)sub_14522d0a0(a2->f0x9c_32) != 0) goto L_b15;
                v7 = (struct s_144ec2da0_0 *)sub_144ec2d10(v2);
                if (v7 == NULL) goto L_b15;
                v8 = sub_144ec2d60(v7);
            } else {
                v9 = (struct s_144a010d0_34 *)sub_1450718b0(a2, 1);
                if (v9 == NULL) goto L_b15;
                v10 = ((char *)((void *)v9)) + ((uint64_t)(uint32_t)sub_140bed810(a4->f0xfa_8) << 2);
                sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, local_78, *(uint16_u *)(((char *)(v10)) + 0x2a50), *(uint8_t *)(((char *)(v10)) + 0x2a52));
                v11 = ((char *)((void *)v9)) + ((uint64_t)(uint32_t)sub_140bed7f0(a4->f0xfa_8) << 2);
                sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, &local_80, *(uint16_u *)(((char *)(v11)) + 0x2a50), *(uint8_t *)(((char *)(v11)) + 0x2a52));
                v12 = *(uint32_u *)&g_14a9b3f50;
                v13 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_78))))), v12);
                v8 = insert128(v13, as_u32(as_f32((uint32_t)v13) - as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_80))))), v12))), 0, 32);
            }
            v14 = f32_unordered(as_f32((uint32_t)v8), 0.0f);
            if (!f32_lessgreater(as_f32((uint32_t)v8), 0.0f) && !v14) goto L_b15;
        }
        *(ptr_u *)local_78 = &local_80;
        local_80 = (uint64_t)v4;
        *(ptr_u *)&local_78[8] = (void *)sub_1446c9b60;
        *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
    }
L_b15:
    v15 = a4->f0x9c_32;
    if ((uint8_t)sub_144eb36c0(v15, 0) == 0) {
        v16 = v15;
    } else {
        sub_144a02a70(this);
        v16 = a4->f0x9c_32;
    }
    v17 = v3 == 10;
    v18 = (struct s_144a010d0_35 *)sub_144ec2d10(v16);
    if (((v18 == NULL) | v17) != 0) {
        return (uint64_t)v18;
    }
    if (a3 == NULL) {
        v19 = 0;
    } else {
        sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, local_78, a3->f0x2cbc_16, a3->f0x2cbe_8);
        v20 = *(uint32_u *)&g_14a9b3f50;
        v19 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_78))))), v20);
    }
    v21 = v18->f0x140_f32;
    v18->f0x140_f32 = f32_fma(as_f32((uint32_t)v19) - v21, f32_min_x86(1.0f, *(float_u *)&g_14abbef4c * 10.0f), v21);
    return (uint64_t)v18;
}

uint64_t class_1466b4300__vf145(uint64_t a1, struct s_144a01390_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v21;
    struct s_145299b70_0 *v2;
    struct s_144a01390_32 *v3;
    void *v10, *v14;
    uint128_t v11, v15;
    struct s_144a01390_34 *v20;

    v1 = a2->f0x9c_32;
    v2 = (struct s_145299b70_0 *)sub_144ec2d10(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144a01390_32 *)sub_144fe37f0(v1);
    if (v3 == NULL) {
        sub_145415650(v2, 0.0f, 0);
        return sub_145299b70(v2, 0.25f, 0);
    }
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        sub_145415650(v2, 0.0f, 0);
        return sub_145299b70(v2, 0.25f, 0);
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)v3->f0x38_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_144a01448;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    sub_145415650(v2, 0.0f, 0);
                    return sub_145299b70(v2, 0.25f, 0);
                }
                v20 = ((struct s_140057960_0 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                if (v20 == NULL || v20->f0x34_8 == 0) {
                    sub_145415650(v2, 0.0f, 0);
                    return sub_145299b70(v2, 0.25f, 0);
                }
                return (uint64_t)v20;
            continue_144a01448:
                v21 = (v17 - 1) & v17;
                v17 = v21;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    sub_145415650(v2, 0.0f, 0);
    return sub_145299b70(v2, 0.25f, 0);
}

int8_t class_1466b4300::vf147()
{
    struct s_144a014d0_32 *v1;

    v1 = (struct s_144a014d0_32 *)this->f0x20_64;
    if (__builtin_expect(!!(((v1 == NULL) | (this->f0x68_32 == 0)) == 0), 0)) {
        return (v1->f0xd0_32 & 0x7ff) == 543;
    }
    return 0;
}

void class_1466b4300::vf148()
{
    struct s_144a01500_32 *v1;
    struct s_144a01500_33 *v2;
    uint8_t v3;
    int8_t v4;
    uint64_t v5, v8, v9, v10, v11, v14;
    uint32_t v6, v13;
    struct s_144a01500_34 *v7;
    bool v12;
    void *v15, *v16;
    uint8_t local_1e8[305];
    uint64_t local_a0;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[24];
    uint8_t local_50[24];

    v1 = (struct s_144a01500_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_140936f40(local_1e8);
    sub_140b84d70(local_1e8, ((struct s_140b84d70_1 *)(&local_a0)), 0);
    if (local_a0 == 0) {
        return;
    }
    v2 = (struct s_144a01500_33 *)sub_144f80af0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x7e8_8;
        if ((v3 & 1) == 0) {
            v4 = v3;
        } else {
            sub_14193a2e0(((struct s_14053e8f0_0 *)(((char *)((void *)v2)) + 1952)), 0, 0);
            v4 = v2->f0x7e8_8;
        }
        if (v4 <= -1) {
            v2->f0x7e8_8 = v4 & 0x7f;
        }
    }
    *(uint32_u *)&local_1e8[40] = 0;
    *(v256_u *)&local_1e8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1e8 = (void *)&g_146714218;
    *(uint128_t *)&local_1e8[48] = 0;
    *(uint32_u *)&local_1e8[64] = 0x104083;
    *(uint128_u *)&local_1e8[72] = 0;
    *(uint32_u *)&local_1e8[88] = 0;
    *(uint64_u *)&local_1e8[92] = 0xbf800000;
    *(uint8_t *)&local_1e8[100] = 0;
    *(v256_u *)&local_1e8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1e8[168] = 0;
    *(uint8_t *)&local_1e8[184] = 0;
    *(uint128_t *)&local_1e8[192] = 0;
    *(uint32_u *)&local_1e8[208] = 0;
    *(uint64_u *)&local_1e8[212] = 0x42700000;
    *(uint128_t *)&local_1e8[224] = 0;
    *(uint8_t *)&local_1e8[220] = 0;
    *(uint32_u *)&local_1e8[244] = 0;
    *(v256_u *)&local_1e8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1e8[92] = 0x40800000;
    *(uint32_u *)&local_1e8[212] = 0x42700000;
    *(uint32_u *)&local_1e8[240] = 0x1ffff;
    local_88 = 0;
    local_78 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_78, &local_88) == 0) {
        *(uint32_u *)&local_1e8[244] = 0;
    }
    v5 = local_a0;
    *(uint128_t *)&local_1e8[272] = 0;
    *(uint128_t *)&local_1e8[128] = 0;
    sub_145421400(((struct s_140b84d70_1 *)(local_50)), ((void *)(v5)));
    sub_14571b8d0(((void *)(*(uint64_u *)&local_50[16])), local_68);
    sub_1452fe1a0(local_1e8, local_68);
    *(uint32_u *)&local_1e8[92] = 0x41700000;
    v6 = *(uint32_u *)&local_1e8[64];
    if ((~v6 & 0x40005) != 0) {
        *(uint32_u *)&local_1e8[64] = v6 | 0x40005;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_1466b1580 *)((struct class_1466b1580 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_1e8)), 4);
            sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(v16)), 0);
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void class_1466b4300::vf149()
{
    struct s_144a017d0_32 *v1;

    v1 = (struct s_144a017d0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)this->vf147() != 0) {
        this->f0xca_8 = this->f0xca_8 | 4;
        sub_1449ff630(v1->f0x9c_32, 0);
    }
    sub_1449ff670(v1->f0x9c_32); return;
}

struct class_1466b1580 *class_1466b1580::ctor(struct s_140fdecc0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466b1580_vtbl *)((void *)&g_1466b1580));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_8 = a3;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x21f;
    if (*(int8_t *)&g_14a955053 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x80000000);
    }
    if (*(int8_t *)&g_14a9550d3 >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x80000000);
    }
    return this;
}

struct class_1466b1580 *class_1466b1580::vf4()
{
    struct s_144a018b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b1580 *v10;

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
            v9 = (void *)v1->f0x0_64;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            if (v9 == NULL) break;
            v10 = ((struct class_1466b1580 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b1580 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), 0);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466b1580::vf27(uint32_t a2, uint32_t a3)
{
    struct s_144a01950_32 *v1;
    uint32_t v2;

    v1 = (struct s_144a01950_32 *)this->f0x10_64;
    if (v1 == NULL || (uint8_t)(v1->f0xfa_8 - 9) > 2) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 6), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_144a01aa0(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_144a01b00(this, v1);
                return 0;
            }
            break;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144a01df0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a01bd0(this, v1);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_144a01f70(this);
                return 0;
            }
            break;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144a02220(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a01fe0(this, v1);
            return 0;
        case 5:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_144a02470(this, v1->f0x9c_32);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a022a0(this);
            return 0;
        case 6:
            if (a3 == 2) {
                sub_144a02770(v1);
                return 0;
            }
            if (a3 == 1) {
                return sub_144a02710(this, v1->f0x9c_32);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a024a0(this, v1);
            return 0;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_144a01aa0(struct class_1466b1580 *a1)
{
    uint64_t v1;
    uint8_t local_38[8];
    uint64_t local_30;

    if ((a1->f0x260_8 & 4) == 0) {
        v1 = 1;
    } else {
        ((void * (*)(FD_ANYARGS))sub_140936f40)(local_38, 1);
        sub_142a79040(local_38, ((struct s_140b84d70_1 *)(&local_30)), 1);
        v1 = (uint64_t)(local_30 != 0) * 5 + 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    return;
}

void sub_144a01b00(struct class_1466b1580 *a1, void *a2)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    VCALL(a2, 138)(a2, &local_58, (a1->f0x140_32 >> 10) & 1);
    local_28 = local_58;
    if ((uint8_t)sub_144a028c0(&local_28) != 0) {
        local_38 = local_58;
        sub_144a02930(&local_48, &local_38);
        v1 = local_58;
        v2 = local_48;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v2) & v_fcmp_ole32x4(v2, v_fadd32x4(v1, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
            v3 = 3;
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 624) = local_48;
            v3 = 2;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    }
    return;
}

void sub_144a01bd0(struct class_1466b1580 *a1, void *a2)
{
    uint32_t v1, v10;
    uint128_t v2;
    float v3;
    struct s_144a01bd0_32 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    void *v12, *v13, *v14;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint128_t *)&local_158[48] = 0;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    v1 = a1->f0x1f4_32;
    *(uint32_u *)&local_158[244] = v1;
    *(uint128_t *)&local_158[256] = 0;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[272] = v2;
    *(uint128_t *)&local_158[288] = 0;
    *(uint32_u *)&local_158[240] = 0x1ffff;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    local_188 = 0;
    local_178 = v1;
    if ((uint8_t)sub_144fdb1a0(&local_178, &local_188) == 0) {
        *(uint32_u *)&local_158[244] = 0;
    }
    local_168 = *(uint128_t *)(((char *)((void *)a1)) + 624);
    sub_1452fe1a0(local_158, &local_168);
    v3 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 66))(a2, &local_168, v2));
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(float_u *)&local_158[92] = f32_max_x86(10.0f, v3 + v3);
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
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
            ((struct class_1466bf460 *)((struct class_1466bf460 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_158)), 0, 0);
            v14 = ((char *)(v13)) + 724;
            *(uint8_t *)v14 = *(uint8_t *)v14 | 0xc0;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_144a01df0(struct class_1466b1580 *a1, struct s_144a01df0_1 *a2)
{
    uint32_t v1;
    struct s_144a01df0_32 *v2, *v4;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x68_32;
    v2 = (struct s_144a01df0_32 *)a1->f0x20_64;
    sub_144a02800(a1, a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v4 = v1 == 0 ? NULL : v2;
    local_78 = v3;
    sub_144dc3790(&local_78, &local_98);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 624);
    v6 = v_fsub32x4(local_98, v5);
    v7 = v_fmul32x4(v6, v6);
    if (v4->f0x15c_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    local_88 = v3;
    sub_144dc3790(&local_88, &local_98);
    if ((uint32_t)sub_144dc06c0(a1->f0x280_32) >= 1001) {
        v8 = local_98;
        v9 = v_fsub32x4(v8, v5);
        v10 = v_fmul32x4(v9, v9);
        if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            a1->f0x280_32 = *(uint32_u *)&g_14abbef40;
            local_68 = local_98;
            sub_144a02930(&local_58, &local_68);
            v11 = local_58;
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v8) & v_fcmp_ole32x4(v8, v_fadd32x4(v11, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0), 1)) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
            }
        }
    }
    return;
}

void sub_144a01f70(struct class_1466b1580 *a1)
{
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_48);
    if ((uint8_t)sub_144a028c0(&local_48) == 0) {
        return;
    }
    local_38 = local_48;
    sub_144a02930(&local_28, &local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 624) = local_28;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_144a01fe0(struct class_1466b1580 *a1, void *a2)
{
    uint32_t v1, v10;
    uint128_t v2;
    float v3;
    struct s_144a01fe0_32 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    void *v12, *v13, *v14;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint128_t *)&local_158[48] = 0;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    v1 = a1->f0x1f4_32;
    *(uint32_u *)&local_158[244] = v1;
    *(uint128_t *)&local_158[256] = 0;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[272] = v2;
    *(uint128_t *)&local_158[288] = 0;
    *(uint32_u *)&local_158[240] = 0x1ffff;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    local_188 = 0;
    local_178 = v1;
    if ((uint8_t)sub_144fdb1a0(&local_178, &local_188) == 0) {
        *(uint32_u *)&local_158[244] = 0;
    }
    local_168 = *(uint128_t *)(((char *)((void *)a1)) + 624);
    sub_1452fe1a0(local_158, &local_168);
    v3 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 66))(a2, &local_168, v2));
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(float_u *)&local_158[92] = f32_max_x86(15.0f, v3 + v3);
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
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
            ((struct class_1466bf460 *)((struct class_1466bf460 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_158)), 0, 0);
            v14 = ((char *)(v13)) + 724;
            *(uint16_u *)v14 = (((uint32_t)a1->f0x260_8 & 2) << 7) | ((uint32_t)*(uint16_u *)v14 & 0xfffffeff);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_144a02220(struct class_1466b1580 *a1, struct s_144a02220_1 *a2)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;

    sub_144a02800(a1, a2->f0x9c_32);
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_38, &local_28);
        v1 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 624));
        v2 = v_fmul32x4(v1, v1);
        if (!(225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))))) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
}

void sub_144a022a0(struct class_1466b1580 *a1)
{
    struct s_144a022a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;
    uint16_t v12;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint128_t *)&local_158[48] = 0;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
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
            ((struct class_1466bf460 *)((struct class_1466bf460 *)v10))->ctor(((struct s_140fdecc0_1 *)(local_158)), 0, 0);
            v11 = ((char *)(v10)) + 724;
            v12 = *(uint16_u *)v11;
            *(uint16_u *)v11 = v12 | 0x80;
            if ((a1->f0x260_8 & 1) == 0) {
                *(uint16_u *)v11 = v12 | 0xc0;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_144a02470(struct class_1466b1580 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        v1 = 1;
    } else {
        sub_144a02800(a1, a2);
        v1 = 0;
    }
    return v1;
}

void sub_144a024a0(struct class_1466b1580 *a1, struct s_144a024a0_1 *a2)
{
    struct s_144a024a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v14;
    bool v6;
    uint32_t v7, v11, v13;
    void *v9, *v10;
    struct s_144a024a0_33 *v15;
    uint64_t local_180;
    uint8_t local_168[305];

    sub_140936f40(local_168);
    sub_140b84d70(local_168, ((struct s_140b84d70_1 *)(&local_180)), 0);
    if (local_180 == 0) {
        return;
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(ptr_u *)local_168 = (void *)&g_146714218;
    *(uint128_t *)&local_168[48] = 0;
    *(uint32_u *)&local_168[64] = a1->f0x140_32;
    *(uint32_u *)&local_168[88] = 0;
    *(uint128_u *)&local_168[72] = 0;
    *(uint32_u *)&local_168[92] = a1->f0x15c_32;
    *(uint32_u *)&local_168[96] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    *(uint32_u *)&local_168[240] = a1->f0x1f0_32;
    *(uint128_t *)&local_168[256] = 0;
    *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_168[288] = 0;
    *(uint8_t *)&local_168[304] = a1->f0x230_8;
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
            ((struct class_1466af610 *)((struct class_1466af610 *)v10))->ctor(((struct s_140fdecc0_1 *)(local_168)), 0x40039);
            sub_144a02890(((struct class_1466af610 *)(v10)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            v11 = a2->f0x9c_32;
            v12 = ((uint64_t)(sub_144dc4490(v11)));
            if (v12 == 0) {
                v13 = v11;
            } else {
                v14 = v12 + 0x3d38;
                sub_140bca730(((void *)(v14)), 5, 5, 0);
                sub_140bca730(((void *)(v14)), 3, 5, 0);
                sub_140bca730(((void *)(v14)), 4, 5, 1);
                v13 = a2->f0x9c_32;
            }
            v15 = (struct s_144a024a0_33 *)sub_144e24670(v13);
            if (v15 == NULL) {
                return;
            }
            v15->f0xcd0_32 = 0x3f400000;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_144a02710(struct class_1466b1580 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t local_30[8];
    uint64_t local_28;

    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        sub_144a02800(a1, a2);
        sub_140936f40(local_30);
        sub_140b84d70(local_30, ((struct s_140b84d70_1 *)(&local_28)), 0);
        v1 = local_28 == 0;
    } else {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        v1 = 1;
    }
    return v1;
}

void sub_144a02770(struct s_144a02770_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5;

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144dc4490(v1)));
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = v2 + 0x3d38;
        sub_14000a670(((void *)(v4)), 5, 5);
        sub_14000a670(((void *)(v4)), 3, 5);
        sub_14000a670(((void *)(v4)), 4, 5);
        v3 = a1->f0x9c_32;
    }
    v5 = sub_144e24670(v3);
    if (v5 == 0) {
        return;
    }
    sub_1419b5530(((struct s_1408a3b40_0 *)(v5 + 3272))); return;
}

__regs_t sub_144a02800(struct class_1466b1580 *a1, uint32_t a2)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144a02800_32 *v1;
    uint8_t v2;
    uint64_t v3;
    float v4;
    struct s_144a02800_33 *v5;
    struct s_144a02800_34 *v6;

    v1 = (struct s_144a02800_32 *)a1->f0x20_64;
    v2 = a1->f0x68_32 == 0;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(((v1 == NULL) | v2) != 0), 1)) {
        return __regs(  v3,   xmm0);
    }
    v4 = a1->f0x1d4_f32;
    if (v4 > v1->f0x1d4_f32) {
        v5 = (struct s_144a02800_33 *)sub_144e24670(a2);
        if (v5 != NULL) {
            v6 = (struct s_144a02800_34 *)v5->f0x700_64;
            if ((int32_t)v6->f0x15f0_32 >= 1) {
                v6->f0x1619_8 = 1;
                v6->f0x1c90_f32 = v4;
            }
        }
    }
    return __tailcall(sub_1453e5ef0(v1, v4));
}

void sub_144a02890(struct class_1466af610 *a1)
{
    uint32_t v1;

    v1 = a1->f0x5e0_32;
    if ((~v1 & 0x38000) != 0) {
        a1->f0x5e0_32 = v1 | 0x38000;
    }
    a1->f0x5c4_32 = 2000;
    return;
}

int32_t sub_144a028c0(void *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14a9e88c0;
    local_28 = *(uint128_t *)a1;
    v2 = sub_14545bd70(v1, ((struct s_140008a30_3 *)(&local_28)), 140.0f);
    if ((uint8_t)v2 == 0) {
        v3 = *(uint128_t *)a1;
        local_38 = v_fadd32x4(v3, u128(0x430c000000000000, 0x430c0000430c0000));
        local_48 = v_fadd32x4(v3, u128(0xc30c000080000000, 0xc30c0000c30c0000));
        sub_1411534e0(v1, &local_48, &local_38);
        v2 = (uint32_t)v2;
    }
    return v2;
}

void sub_144a02930(void *a1, void *a2)
{
    uint32_t v1, v5;
    uint64_t v2;
    struct s_144a02930_32 *v3;
    uint16_t v4;
    void *v6, *v8;
    uint128_t v7, v9, v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[36];

    sub_1402c1230(((struct s_1400095e0_35 *)(local_68)));
    *(uint128_t *)local_68 = *(uint128_t *)a2;
    *(uint32_u *)&local_68[16] = 0x42c80000;
    *(uint64_u *)&local_68[20] = *(uint64_u *)&local_68[20] | 0x200000008;
    if ((uint8_t)sub_1411d4d00(((struct s_1402c1290_1 *)(local_68))) == 0) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        return;
    }
    v1 = *(uint32_u *)&local_68[32];
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        return;
    }
    v3 = ((struct s_14011d940_37 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120)));
    if (v3 == NULL) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        return;
    }
    v4 = v3->f0x48_16;
    if (((v4 != 0) | (v3->f0x8_16 != 0)) != 1) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        return;
    }
    v5 = v1 >> 16;
    if (v5 < v4) {
        v6 = (void *)v3->f0x40_64;
        if (v6 != NULL) {
            v7 = *(uint128_t *)a2;
            v8 = ((char *)(v6)) + (uint64_t)v5 * 44;
            v9 = *(uint128_u *)v8;
            v10 = *(uint128_u *)(((char *)(v8)) + 24);
            local_88 = v10;
            local_78 = v9;
            local_98 = v7;
            if ((uint8_t)sub_145222ae0(&local_78, &local_88, &local_98) == 0) {
                *(uint128_t *)a1 = v_fmuladd32x4(v_fadd32x4(v9, *(uint128_u *)(((char *)(v8)) + 12)), u128(0x3f0000003f000000, 0x3f0000003f000000), v10);
                return;
            }
        }
    }
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return;
}

void sub_144a02a70(struct class_1466b4300 *a1)
{
    struct s_144a02a70_32 *v1;
    struct s_144a02a70_33 *v2;
    void *v3, *v4;
    int16_t v5;
    uint64_t v6;
    struct s_144a02a70_34 *v7;
    uint16_t v8;
    uint128_t v9, v10, v14;
    float v11, v12, v13;
    uint32_t v15;
    uint8_t local_9d;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[39];

    v1 = (struct s_144a02a70_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144a02a70_33 *)sub_144e24670(v1->f0x9c_32);
    v3 = ((char *)((void *)v2)) + 1488;
    v4 = ((char *)((void *)a1)) + 752;
    sub_14522a0c0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 756)), ((struct s_14000e2a0_36 *)(v3)));
    local_9d = 0;
    v5 = v2->f0x6e8_16;
    v6 = sub_1406492d0(((struct s_1406492d0_0 *)(v4)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((int32_t)((uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v3))) - 20) <= v5), &local_9d);
    sub_1406481d0(v2, ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 756)));
    v7 = (struct s_144a02a70_34 *)v2->f0x700_64;
    if ((uint8_t)v6 != 0) {
        v8 = a1->f0x2fc_16;
        if ((uint8_t)sub_144eb5740(a1->f0x2f4_16, v8) == 0) {
            sub_14038b5b0(v7);
        } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7, v8)   == 0) {
            ((struct class_1463cd390 *)((struct class_1463cd390 *)v7))->vf6(v1, ((struct s_14000e2a0_36 *)(v3)), (uint64_t)(0));
        } else {
            VCALL(v7, 6)(v7, v1, v3, 0);
        }
    }
    if ((int32_t)v7->f0x15f0_32 >= 1) {
        sub_1451b9cb0(((struct s_14000af30_32 *)(((char *)((void *)v2)) + 304)), v7);
        VCALL(v1, 138)(v1, &local_88, (a1->f0x140_32 >> 10) & 1);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), local_78);
        v9 = *(uint128_t *)local_78;
        v10 = v_fmul32x4(v9, v9);
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12);
        v14 = local_88;
        v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(v13 * v11), 0, 32);
        local_9c = v15;
        *(ptr_u *)&local_78[16] = local_98;
        *(uint128_t *)local_78 = v14;
        *(ptr_u *)&local_78[24] = &local_9c;
        *(uint32_u *)&local_78[32] = v15;
        *(uint8_t *)&local_78[38] = 0;
        *(uint16_u *)&local_78[36] = 256;
        VCALL(v7, 14)(v7, v1, local_78, insert128(0xbf000000, as_u32(v13), 0, 32));
    }
    return;
}

struct class_1466b5b10 *class_1466b5b10::deleting_dtor(uint32_t a2)
{
    struct s_144a02c60_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144a03440(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

struct class_1466b5b10 *class_1466b5b10__vf4(void)
{
    struct s_144a02d30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b5b10 *v10;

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
            v10 = ((struct class_1466b5b10 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b5b10 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466b5b10::vf27(int32_t a2, uint32_t a3)
{
    struct s_1449fc330_1 *v1;

    v1 = (struct s_1449fc330_1 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (a2 >= 0) {
        if (a2 == 1) {
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_144a03370(this, v1);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144a032c0(this);
            }
        } else {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return ((struct class_1466b3960 *)(this))->sub_1449fc590(v1);
            }
            if (a3 != 0) {
                return 0;
            }
            ((struct class_1466b3960 *)(this))->sub_1449fc330(v1);
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

uint64_t sub_144a02e50(struct s_144a02e50_0 *a1)
{
    uint32_t v1;
    uint8_t local_30[8];
    uint128_t local_28;

    *(uint32_u *)local_30 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_30)), 0.0f);
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    local_28 = *(uint64_u *)local_30;
    return sub_141631990(v1, 0xea0151dc00000000, &local_28, 0);
}

uint64_t class_1466b5b10__vf144(uint64_t a1, struct s_1450718c0_0 *a2, struct s_144a02eb0_2 *a3, struct s_144a02eb0_3 *a4)
{
    struct s_144ec2da0_0 *v1;
    float v2, v12;
    uint32_t v3, v7, v11;
    uint128_t v4, v5, v6;
    struct s_144a02eb0_32 *v8;
    uint8_t v9;
    struct s_144a02eb0_33 *v10;
    bool v13;
    uint64_t local_80;
    uint8_t local_78[32];

    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a4->f0x9c_32);
    if ((uint8_t)(a4->f0xfa_8 - 5) >= 2) {
        if (a3 == NULL) {
            v2 = 0.0f;
        } else {
            sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, local_78, a3->f0x2d18_16, a3->f0x2d1a_8);
            v3 = *(uint32_u *)&g_14a9b3f50;
            v4 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_78))))), v3);
            sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_80, a3->f0x2d1c_16, a3->f0x2d1e_8);
            v2 = as_f32((uint32_t)v4) - as_f32((uint32_t)sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_80))))), v3));
        }
        v5 = powf(0.1f, *(uint32_u *)&g_14abbef4c);
        ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v1,   &v6);
        sub_140a152a0(v1, f32_fma(as_f32((uint32_t)v5), as_f32((uint32_t)v6) - v2, v2));
    }
    sub_144a03230(a2, a4);
    v7 = a4->f0x9c_32;
    v8 = (struct s_144a02eb0_32 *)sub_144f80af0(v7);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return (uint64_t)v8;
    }
    v9 = v8->f0x7e8_8;
    if ((v9 & 1) == 0) {
        return (uint64_t)v8;
    }
    if ((v9 & 4) != 0) {
        if ((v9 & 0x20) == 0) {
            return (uint64_t)v8;
        }
        v10 = (struct s_144a02eb0_33 *)sub_1450572a0(v7);
        if (__builtin_expect(!!(v10 == NULL || (v10->f0x10_8 & 4) == 0 || v1 == NULL), 0)) {
            return (uint64_t)v10;
        }
        sub_144ec2da0(v1, ((struct s_140005030_32 *)(local_78)), 0xea0151dc00000000);
        v11 = *(uint32_u *)&local_78[4];
        if ((uint8_t)sub_144df8950(v11) != 0) {
            v12 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_78, v11));
            v13 = f32_unordered(v12, 0.0f);
            if (!f32_lessgreater(v12, 0.0f) && !v13) {
                return (uint64_t)v8;
            }
        }
    }
    *(ptr_u *)local_78 = &local_80;
    local_80 = (uint64_t)v8;
    *(ptr_u *)&local_78[8] = (void *)sub_1446c9b60;
    *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    v8 = (struct s_144a02eb0_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
    return (uint64_t)v8;
}

uint64_t class_1466b5b10::vf146(uint64_t a2, struct s_140001440_32 *a3)
{
    uint32_t v1;
    struct s_144a030c0_32 *v2;
    struct s_1454ba180_0 *v3;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a3->f0x9c_32;
    v2 = (struct s_144a030c0_32 *)sub_144fe39f0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    if ((v2->f0x60_8 & 0x20) == 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1454ba180_0 *)sub_14515d910(v1);
    if (v3 != NULL) {
        if ((uint8_t)sub_1454ba180(v3) != 0) {
            v2 = (struct s_144a030c0_32 *)sub_144ec2d10(a3->f0x9c_32);
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
            *(uint32_u *)local_60 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_60)), 0.0f);
            local_28 = *(uint64_u *)local_60;
            sub_145299a50(((struct s_14006d010_1 *)(v2)), 0xea0151dc00000000, &local_28, 0, 0);
            *(uint32_u *)local_68 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_68)), 0.0f);
            local_38 = *(uint64_u *)local_68;
            sub_145299a50(((struct s_14006d010_1 *)(v2)), 0x3f4bb8cc00000000, &local_38, 0, 0);
            *(uint32_u *)local_70 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_70)), 0.0f);
            local_48 = *(uint64_u *)local_70;
            sub_145299a50(((struct s_14006d010_1 *)(v2)), 0xfdffbe3000000000, &local_48, 0, 0);
            *(uint32_u *)local_78 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_78)), 0.0f);
            local_58 = *(uint64_u *)local_78;
            v2 = (struct s_144a030c0_32 *)sub_145299a50(((struct s_14006d010_1 *)(v2)), 0xcb2448c600000000, &local_58, 0, 0);
            return (uint64_t)v2;
        }
    }
    return sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
}

void sub_144a03230(struct s_1450718c0_0 *a1, struct s_144a03230_1 *a2)
{
    uint32_t v1, v4, v5;
    struct s_144a03230_32 *v2;
    uint64_t v3;

    if (sub_1450718b0(a1, 1) == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144a03230_32 *)sub_145299740(v1);
    if (v2 == NULL) {
        return;
    }
    sub_1402cdea0(v1);
    v3 = sub_1402cdea0(a2->f0x9c_32);
    v4 = v2->f0x10_32;
    if ((uint8_t)v3 == 0) {
        if (((uint8_t)v4 & 4) == 0) {
            return;
        }
        v5 = v4 & 0xfffffffb;
    } else {
        if (((uint8_t)v4 & 4) != 0) {
            return;
        }
        v5 = v4 | 4;
    }
    v2->f0x10_32 = v5;
    if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
        ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 2); return;
    }
    return;
}

void sub_144a032c0(struct class_1466b5b10 *a1)
{
    struct s_144a032c0_32 *v1;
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
            ((struct class_1466ad6a0 *)((struct class_1466ad6a0 *)v10))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144a03370(struct class_1466b5b10 *a1, struct s_144a03370_1 *a2)
{
    uint32_t v1;
    struct s_144e409c0_0 *v2;
    struct s_1454ba180_0 *v3;
    uint128_t v4, v5, v6;
    struct s_1450718c0_0 *v7;
    uint64_t v8;
    uint128_t local_38;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 530) != 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144e409c0_0 *)((void * (*)(FD_ANYARGS))sub_144db7a10)(v1, 18);
    v3 = (struct s_1454ba180_0 *)((void * (*)(FD_ANYARGS))sub_14515d910)(v1, 18);
    if (v3 != NULL) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1454ba180)(v3, 18)   != 0) {
            sub_144e409c0(v2, &local_38);
            v4 = local_38;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
            }
        }
    }
    v7 = (struct s_1450718c0_0 *)sub_144eb3750(a2->f0x9c_32);
    if (v7 != NULL) {
        v8 = sub_1450718b0(v7, 1);
        if (v8 != 0) {
            if ((uint8_t)sub_1449fdb70(((void *)(v8))) == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
            }
        }
    }
    return;
}

void sub_144a03440(struct class_1466b5b10 *a1)
{
    struct s_144a03440_32 *v1;
    struct s_144a03440_33 *v2;
    uint32_t v3;

    v1 = (struct s_144a03440_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        ((struct class_1466b3960 *)((struct class_1466b3960 *)a1))->dtor(); return;
    }
    v2 = (struct s_144a03440_33 *)sub_145299740(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 4) != 0) {
            v2->f0x10_32 = v3 & 0xfffffffb;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 2);
            }
        }
    }
    ((struct class_1466b3960 *)((struct class_1466b3960 *)a1))->dtor(); return;
}

struct class_1466b5170 *class_1466b5170__vf4(void)
{
    struct s_144a034a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b5170 *v10;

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
            v10 = ((struct class_1466b5170 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b5170 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_1401774e0_35 *class_1466b5170::vf143(struct s_140051d40_34 *a2)
{
    uint8_t v1;
    struct s_144a03530_32 *v2;
    uint64_t v3;
    uint32_t v4, v6;
    struct s_144a03530_16 *v5;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)(((char *)((void *)this)) + 752) = local_28;
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = v2->f0x8_32;
    v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v3) & 0x1ffff;
    this->f0x310_32 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v5 = (struct s_144a03530_16 *)((uint64_t (*)(FD_ANYARGS))sub_144e24670)(a2->f0x9c_32, 0);
    if (v5 != NULL) {
        v6 = v5->f0x14_32;
        if ((v6 >> 19) & 1) {
            v5->f0x14_32 = v6 & 0xfff7ffff;
            if ((v5->f0x30_64 | v5->f0x20_64) != 0) {
                return ((struct s_1401774e0_35 *)(((fn_t)v5->f0x38_64)(((char *)((void *)v5)) + 32, 51, v2, v3)));
            }
        }
    }
    return v5;
}

void class_1466b5170::vf144(uint64_t a2, uint64_t a3, struct s_1405b28d0_40 *a4)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7;
    float v8, v19;
    struct class_1462b03e0 *v9;
    uint64_t v10, v12;
    struct s_1450cb0e0_0 *v11;
    uint32_t v13, v18;
    struct s_144a03600_32 *v14;
    uint8_t v15;
    struct s_144a03600_33 *v16;
    struct s_144ec2da0_0 *v17;
    bool v20;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[164];
    uint64_t local_a8;
    uint8_t local_70[56];

    v1 = ((char *)((void *)a4)) + 112;
    local_1c8 = *(uint128_t *)v1;
    sub_144dc3790(&local_1c8, local_1b8);
    if ((uint8_t)sub_145288f30(local_1b8) == 0) {
        if ((uint8_t)sub_143828260(a4) == 0) {
            local_1d8 = *(uint128_t *)v1;
            sub_144dc3790(&local_1d8, local_1e8);
            v2 = *(uint128_t *)local_1e8;
            v3 = ((char *)((void *)this)) + 752;
            v4 = v_fsub32x4(v2, *(uint128_u *)v3);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 25.0f) {
                ((void (*)(FD_ANYARGS))sub_144de4b40)(v2, v_shuffle32x4(v2, v2, 1, 1, 3, 3), __noarg, __noarg,   &v7);
                v8 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)) - as_f32((uint32_t)v7);
                *(uint128_t *)v3 = *(uint128_t *)local_1e8;
                this->f0x300_8 = 40.0f > v8;
                if (40.0f > v8) {
                    ((struct class_146209880 *)((struct class_146209880 *)local_1a8))->ctor();
                    v9 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    *(ptr_u *)local_1a8 = (void *)&g_1466c72a0;
                    *(float_u *)&local_1a8[160] = v8;
                    *(uint32_u *)&local_1a8[16] = 639;
                    v9->vt->vf1(v9, local_1a8, 0);
                    v10 = (uint64_t)local_1a8;
                    ((struct class_146209880 *)((struct class_146209880 *)v10))->dtor();
                }
            }
        } else {
            ((struct class_14626d670 *)((struct class_14626d670 *)local_1a8))->ctor(((struct s_1400016d0_33 *)(sub_144eb3750(a4->f0x9c_32))));
            sub_140dbdf50(((struct s_140185da0_0 *)(local_70)));
            sub_140dbe000(((struct class_14625c0a0 *)(local_1a8)), ((struct s_140057960_0 *)(local_70)));
            this->f0x300_8 = 0;
            *(ptr_u *)local_1a8 = (void *)&g_1467149b0;
            v11 = (struct s_1450cb0e0_0 *)local_a8;
            if (v11 != NULL) {
                sub_1450cb0e0(v11, &local_a8);
            }
            local_a8 = 0;
            v12 = (uint64_t)local_1a8;
            ((struct class_146209880 *)((struct class_146209880 *)v12))->dtor();
        }
    } else {
        this->f0x300_8 = 0;
    }
    v13 = a4->f0x9c_32;
    v14 = (struct s_144a03600_32 *)sub_144f80af0(v13);
    if (v14 == NULL) {
        sub_144a038a0(this);
        return;
    }
    v15 = v14->f0x7e8_8;
    if ((v15 & 1) == 0) {
        sub_144a038a0(this);
        return;
    }
    if ((v15 & 4) != 0) {
        if ((v15 & 0x20) == 0) {
            sub_144a038a0(this);
            return;
        }
        v16 = (struct s_144a03600_33 *)sub_1450572a0(v13);
        if (v16 == NULL || (v16->f0x10_8 & 4) == 0) {
            sub_144a038a0(this);
            return;
        }
        v17 = (struct s_144ec2da0_0 *)sub_144ec2d10(v13);
        if (v17 == NULL) {
            sub_144a038a0(this);
            return;
        }
        sub_144ec2da0(v17, ((struct s_140005030_32 *)(local_1a8)), 0xea0151dc00000000);
        v18 = *(uint32_u *)&local_1a8[4];
        if ((uint8_t)sub_144df8950(v18) != 0) {
            v19 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_1a8, v18));
            v20 = f32_unordered(v19, 0.0f);
            if (!f32_lessgreater(v19, 0.0f) && !v20) {
                sub_144a038a0(this);
                return;
            }
        }
    }
    *(ptr_u *)local_1a8 = local_1e8;
    *(ptr_u *)local_1e8 = v14;
    *(ptr_u *)&local_1a8[8] = (void *)sub_1446c9b60;
    *(ptr_u *)&local_1a8[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1a8)));
    sub_144a038a0(this);
    return;
}

void sub_144a038a0(struct class_1466b5170 *a1)
{
    struct s_144a038a0_32 *v1;
    struct s_144a038a0_33 *v2;
    void *v3, *v4;
    uint64_t v5;
    struct s_144a038a0_34 *v6;
    struct s_144a038a0_35 *v7;
    uint128_t v8, v9, v13;
    float v10, v11, v12;
    uint32_t v14;
    uint8_t local_8d;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[39];

    v1 = (struct s_144a038a0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144a038a0_33 *)sub_144e24670(v1->f0x9c_32);
    v3 = ((char *)((void *)v2)) + 1488;
    v4 = ((char *)((void *)a1)) + 784;
    sub_14522a0c0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 788)), ((struct s_14000e2a0_36 *)(v3)));
    local_8d = 0;
    v5 = sub_1406492d0(((struct s_1406492d0_0 *)(v4)), 0, &local_8d);
    sub_1406481d0(v2, ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 788)));
    v6 = (struct s_144a038a0_34 *)v2->f0x700_64;
    if ((uint8_t)v5 != 0) {
        if ((uint8_t)sub_144eb5740(a1->f0x314_16, a1->f0x31c_16) == 0) {
            sub_14038b5b0(v6);
        } else {
            VCALL(v6, 6)(v6, v1, v3, 0);
        }
    }
    if ((int32_t)v6->f0x15f0_32 >= 1) {
        v7 = (struct s_144a038a0_35 *)sub_1451aef30(v2->f0x130_32, v2->f0x1c8_64);
        if (v7 != NULL) {
            v7->f0x40_32 = 0x7f7fffff;
            sub_144a61880(((struct s_142017e60_1 *)(v7)));
        }
        sub_1451b9cb0(((struct s_14000af30_32 *)(((char *)((void *)v2)) + 304)), v6);
        VCALL(v1, 138)(v1, &local_78, (a1->f0x140_32 >> 10) & 1);
        local_88 = 0;
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), local_68);
        v8 = *(uint128_t *)local_68;
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11);
        v13 = local_78;
        v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(v12 * v10), 0, 32);
        local_8c = v14;
        *(uint128_t *)local_68 = v13;
        *(ptr_u *)&local_68[16] = &local_88;
        *(uint32_u *)&local_68[32] = v14;
        *(ptr_u *)&local_68[24] = &local_8c;
        *(uint8_t *)&local_68[38] = 0;
        *(uint16_u *)&local_68[36] = 256;
        VCALL(v6, 14)(v6, v1, local_68, insert128(0xbf000000, as_u32(v12), 0, 32));
    }
    return;
}

struct class_1466c72a0 *class_1466c72a0::vf1()
{
    struct class_1466c72a0 *v1;

    v1 = (struct class_1466c72a0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1466c72a0_vtbl *)((void *)&g_1466c72a0));
        v1->f0x10_32 = 639;
        v1->f0xa0_32 = this->f0xa0_32;
    }
    return v1;
}

struct class_1466b4ca0 *class_1466b4ca0::deleting_dtor(uint32_t a2)
{
    struct s_144a03ad0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1466b5640 *)((struct class_1466b5640 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

struct class_1466b4ca0 *class_1466b4ca0__vf4(void)
{
    struct s_144a03ba0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b4ca0 *v10;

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
            v10 = ((struct class_1466b4ca0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b4ca0 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466b4ca0::vf27(int32_t a2, uint32_t a3)
{
    struct s_1449fc330_1 *v1;

    v1 = (struct s_1449fc330_1 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (a2 >= 0) {
        if (a2 == 1) {
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144a04a00(this, v1);
            } else if (a3 == 1) {
                sub_144a047c0(this, v1);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144a045e0(this);
            }
        } else {
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return ((struct class_1466b3960 *)(this))->sub_1449fc590(v1);
            }
            if (a3 != 0) {
                return 0;
            }
            ((struct class_1466b3960 *)(this))->sub_1449fc330(v1);
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_1466b4ca0::vf141()
{
    struct s_144a03cc0_33 *v1;
    uint32_t v2;
    struct s_144a03cc0_34 *v3;
    struct s_144a03cc0_35 *v4;
    struct s_144707e70_0 *v5;

    v1 = (struct s_144a03cc0_33 *)sub_144eb3750(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        ((struct class_1466b5640 *)((struct class_1466b5640 *)this))->vf141();
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144a03cc0_34 *)sub_144da6540(v2);
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        if (v3 == NULL) {
            ((struct class_1466b5640 *)((struct class_1466b5640 *)this))->vf141();
            return 0;
        }
    } else {
        v4 = (struct s_144a03cc0_35 *)sub_140a33620(v1, 1);
        if (v4 != NULL) {
            v4->f0x288_8 = 1;
        }
        v5 = (struct s_144707e70_0 *)v3->f0x2f8_64;
        if (v5 != NULL) {
            sub_144707e70(v5);
        }
    }
    sub_140df34d0(((struct s_140df3ce0_0 *)(((char *)((void *)v3)) + 1488)), v1);
    sub_144a04470(((char *)((void *)this)) + 1248, v1);
    ((struct class_1466b5640 *)((struct class_1466b5640 *)this))->vf141();
    return 0;
}

uint64_t class_1466b4ca0::vf142()
{
    uint32_t v1;
    struct s_1450718c0_0 *v2;
    void *v3;

    ((struct class_1466b5640 *)((struct class_1466b5640 *)this))->vf142();
    sub_144a04410(this);
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_1450718c0_0 *)sub_144eb3750(v1);
    v3 = (void *)sub_144eb3780(v1);
    if (((v3 == NULL) | (v2 != NULL)) == 0) {
        v2 = (struct s_1450718c0_0 *)sub_14503f300(((struct s_1404e0980_0 *)(((char *)(v3)) + 64)), 0);
        v3 = (void *)v2;
    }
    if (v2 != NULL) {
        v3 = (void *)sub_140a33620(v2, 1);
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            *(uint8_t *)(((char *)(v3)) + 648) = 0;
        }
    }
    return (uint64_t)v3;
}

uint64_t class_1466b4ca0::vf144(struct s_1400016d0_33 *a2, struct s_144a03de0_2 *a3, struct s_1400016d0_33 *a4)
{
    uint128_t v1, v2, v4, v5, v9, v10, v13, v15, v17, v19, v23, v26, v28, v33, v37, v38;
    uint32_t v3, v7;
    float v6, v8, v11, v12, v14, v16, v18, v20, v21, v22, v24, v30, v31, v32;
    struct s_144ec2da0_0 *v25;
    uint8_t v27, v29;
    struct s_144a03de0_32 *v34, *v35;
    struct s_144fdb1c0_1 *v36;
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint128_t local_b8;

    ((struct class_1466b5640 *)((struct class_1466b5640 *)this))->vf144(a2, a3, a4);
    this->f0x661_16 = 0;
    if (a3 == NULL) {
        v1 = 0;
        v2 = 0;
    } else {
        sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, local_c8, a3->f0x2e6c_16, a3->f0x2e6e_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_c8))))), v3);
        v5 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v4));
        sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, local_c0, a3->f0x2e70_16, a3->f0x2e72_8);
        v1 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_c0))))), v3) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, local_c8, a3->f0x2e88_16, a3->f0x2e8a_8);
        this->f0x661_8 = (uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_c8))))), 0, 0.5f, v3);
        v2 = insert128(v5, as_u32(v6 * 128.0f), 0, 32);
    }
    *(uint32_u *)local_c8 = 0;
    *(uint32_u *)local_c0 = 0;
    local_b8 = v_shuffle32x4(insert128(v1, as_u32(as_f32((uint32_t)v1) * 128.0f), 0, 32), v2, 0, 4, 2, 3);
    sub_143626890(&local_b8, local_c8, local_c0);
    v7 = this->f0x664_32;
    v8 = *(float_u *)local_c8;
    v9 = v_shuffle32x4(v1, (uint128_t)v7, 0, 4, 2, 3);
    v10 = v_select32x4(v_fcmp_olt32x4(v9, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v9, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = as_f32(~(int32_t)-(int32_t)(as_f32((uint32_t)v10) != as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3))) & v7);
    v12 = f32_fma(f32_fma(-v8, as_f32((uint32_t)v10), v11), *(float_u *)&g_14abbef4c * -10.0f, v11);
    v13 = (uint32_t)-(int32_t)!(v12 < -1.0f);
    this->f0x664_32 = v_select32x4(v13, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v14 = as_f32((uint32_t)((uint128_t)*(uint32_u *)local_c0 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (0.08726646f > v14 || 0.05f > v8) {
        v15 = 0;
    } else {
        v16 = as_f32((uint32_t)((uint128_t)as_u32(v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (!(v12 > 1.0f)) {
            v17 = v_select32x4(insert128(0x3f666666, (uint32_t)-(int32_t)!(0.9f <= v16), 0, 32), 0x3f060a92, u128(0x3f8000003f800000, 0x3f8000003f800000));
        } else {
            v17 = 0x3f800000;
        }
        if (__builtin_expect(!!(-1.0f > v12), 0)) {
            v17 = 0x3f800000;
        }
        v18 = f32_fma(v14, 0.7957747f, -0.06944445f);
        v19 = ~insert128(0x3f4bb7e4, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32);
        v20 = as_f32((uint32_t)v_select32x4(insert128(0x3fac0508, (uint32_t)-(int32_t)!(1.3439035f <= v14), 0, 32), 0x3f060a92, v17));
        v21 = as_f32((uint32_t)v_select32x4(v13, v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v12), 0, 32), insert128(0x3f969697, as_u32(f32_fma(v16, 1.1764706f, -0.058823533f)), 0, 32), 0x3f8f0f0f), 0x3f8f0f0f));
        v22 = f32_min_x86(as_f32((uint32_t)v19) * v20, as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21))) * v20) * as_f32((uint32_t)v10);
        v15 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v22 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32));
    }
    v23 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v24 = as_f32((uint32_t)(~insert128(v23, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v23), as_f32((uint32_t)v15)) < 0.01f), 0, 32) & v15));
    v25 = (struct s_144ec2da0_0 *)sub_144ec2d10(a4->f0x9c_32);
    this->f0x658_f32 = v24;
    this->f0x654_32 = (uint32_t)sub_1454943e0(v25);
    if (this->f0x668_8 != 0 || this->f0x661_8 == 0) {
        v26 = sub_144fe3410(v25);
        if (!(as_f32((uint32_t)v26 & 0x7fffffff) > 1.0f)) {
            v27 = 0;
            v28 = 0x3f800000;
        } else {
            v27 = 1;
            v28 = 0x3f1c61aa;
        }
    } else {
        v27 = 0;
        v28 = 0x3f800000;
    }
    this->f0x668_8 = v27;
    if (__builtin_expect(!!(v8 > 1e-6f), 0)) {
        v29 = this->f0x660_8;
        if ((!(2.9670596f > v14) & (v29 ^ 1)) == 0 && v14 > 1.7453293f) {
            v30 = f32_min_x86(f32_fma(v14, 1.6370223f, -2.857143f), 1.0f);
            if (v30 > 0.0f && this->f0x662_8 == 0) {
                v31 = this->f0x65c_f32;
                if (3.7f >= v31 && v31 > 0.0f) {
                    this->f0x65c_32 = 0x4039999a;
                    this->f0x660_8 = 1;
                    v32 = f32_max_x86(0.0f, f32_fma(v30, 1.2217305f - as_f32((uint32_t)v28), as_f32((uint32_t)v28)));
                    this->f0x650_f32 = v32;
                    v33 = (uint128_t)as_u32(v32 * v24);
                    v28 = (uint128_t)as_u32(v32);
                    goto L_b23;
                }
                v33 = insert128(v28, as_u32(as_f32((uint32_t)v28) * v24), 0, 32);
                this->f0x650_32 = v28;
                if (v29 == 0) goto L_b21;
                goto L_b23;
            }
        }
    }
    this->f0x660_8 = 0;
    this->f0x650_32 = v28;
    v33 = insert128(v28, as_u32(as_f32((uint32_t)v28) * v24), 0, 32);
L_b21:
    if (__builtin_expect(!!(v14 >= 2.9670596f), 1)) {
        this->f0x65c_32 = 0;
    }
L_b23:
    if ((this->f0xd0_32 & 0x1fc0000) == 0x40000) {
        this->f0x610_32 = v33;
    }
    sub_145415720(v25, v33);
    v34 = (struct s_144a03de0_32 *)sub_145299b00(v25, 0);
    v35 = (struct s_144a03de0_32 *)this->f0x4d8_64;
    if (v35 != NULL) {
        v36 = (struct s_144fdb1c0_1 *)sub_144eb3750(*(uint32_u *)(this->f0x10_64 + 156));
        sub_141fa9240(v35);
        sub_141081720(((struct s_141081720_0 *)(this->f0x4d8_64)), v36, 0);
        sub_141fa9270(((struct s_141081720_0 *)(this->f0x4d8_64)));
        v34 = (struct s_144a03de0_32 *)this->f0x4d8_64;
        if (v34->f0x11f3_8 == 1) {
            v37 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
            v38 = sub_144fe3410(v25);
            return ((uint64_t)(sub_145415720(v25, v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < as_f32((uint32_t)v37)), 0, 32), v37, insert128(v28, as_u32(f32_min_x86(as_f32((uint32_t)v28), as_f32((uint32_t)v38))), 0, 32)))));
        }
    }
    return (uint64_t)v34;
}

int8_t class_1466b4ca0::vf152()
{
    struct s_144a043f0_32 *v1;

    v1 = (struct s_144a043f0_32 *)this->f0x4d8_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x11f3_8;
}

void sub_144a04410(struct class_1466b4ca0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144a04410_32 *v2;

    v1 = a1->f0x600_32;
    v2 = (struct s_144a04410_32 *)sub_144de7c70(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v2->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v4) == 0) {
            v3 = v1;
        } else {
            *(uint64_u *)(((char *)(sub_144da6540(v4))) + 2816) = 0;
            v3 = a1->f0x600_32;
        }
    }
    a1->f0x600_32 = v3 | 0x1ffff;
    return;
}

void sub_144a04470(void *a1, struct s_144a04470_1 *a2)
{
    struct s_144a04470_32 *v1;
    void *v2, *v3, *v4, *v6, *v7, *v8, *v9;
    struct s_144a04470_33 *v5;
    uint8_t local_60[16];
    uint8_t local_50[32];

    v1 = (struct s_144a04470_32 *)sub_144da6540(a2->f0x9c_32);
    v2 = ((char *)((void *)v1)) + 160;
    v3 = ((char *)((void *)v1)) + 1488;
    v4 = ((char *)(a1)) + 352;
    *(uint8_t *)v4 = v1->f0x5e0_8;
    *(ptr_u *)local_50 = local_60;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[8] = (void *)sub_144a045a0;
    *(ptr_u *)local_60 = v3;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    v5 = (struct s_144a04470_33 *)sub_144dd7540(a2->f0x9c_32);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (void *)v5->f0x898_64;
    }
    v7 = ((char *)(a1)) + 353;
    v8 = ((char *)(a1)) + 160;
    v9 = ((char *)(a1)) + 16;
    if (__builtin_expect(!!((uint8_t)sub_1446fc810(((struct s_1403c3580_0 *)(v2)), v6, ((struct s_141c1e060_32 *)(v9)), v8, *(uint8_t *)v7) == 0), 0)) {
        sub_145974420(((struct s_145974420_0 *)(v8)));
        sub_145974420(((struct s_145974420_0 *)(v9)));
        *(uint8_t *)v7 = 0;
    } else {
        *(uint8_t *)v7 = *(uint8_t *)v4;
        *(ptr_u *)local_50 = local_60;
        *(ptr_u *)&local_50[8] = (void *)sub_144a045c0;
        *(ptr_u *)local_60 = a1;
        *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_60[8] = v3;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    }
    return;
}

void sub_144a045a0(void *a1)
{
    sub_14589bbd0(((void *)(*(uint64_u *)a1 + 1344)), 0); return;
}

void sub_144a045c0(struct s_144a045c0_0 *a1)
{
    sub_14589bbd0(((void *)(a1->f0x8_64 + 1344)), ((struct s_1400016d0_33 *)(a1->f0x0_64 + 144))); return;
}

void sub_144a045e0(struct class_1466b4ca0 *a1)
{
    struct s_144a045e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint8_t local_188[305];
    uint128_t local_48;
    uint128_t local_38;

    sub_144a04a60(a1);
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
            *(uint32_u *)&local_188[40] = 0;
            *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_188 = (void *)&g_146714218;
            *(uint128_t *)&local_188[48] = 0;
            *(uint32_u *)&local_188[64] = 0x104083;
            *(uint128_u *)&local_188[72] = 0;
            *(uint32_u *)&local_188[88] = 0;
            *(uint64_u *)&local_188[92] = 0xbf800000;
            *(uint8_t *)&local_188[100] = 0;
            *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_188[129] = v256(0, 0, 0, 0);
            *(uint128_u *)&local_188[168] = 0;
            *(uint8_t *)&local_188[184] = 0;
            *(uint128_t *)&local_188[192] = 0;
            *(uint32_u *)&local_188[208] = 0;
            *(uint64_u *)&local_188[212] = 0x42700000;
            *(uint8_t *)&local_188[220] = 0;
            *(uint128_t *)&local_188[224] = 0;
            *(uint32_u *)&local_188[244] = 0;
            *(v256_u *)&local_188[273] = v256(0, 0, 0, 0);
            *(v256_u *)&local_188[256] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_188[92] = 0x40800000;
            *(uint32_u *)&local_188[212] = 0x42700000;
            *(uint32_u *)&local_188[240] = 0x1ffff;
            local_48 = 0;
            local_38 = 0;
            if ((uint8_t)sub_144fdb1a0(&local_38, &local_48) == 0) {
                *(uint32_u *)&local_188[244] = 0;
            }
            *(uint128_t *)&local_188[272] = 0;
            *(uint128_t *)&local_188[128] = 0;
            ((struct class_1466b6940 *)((struct class_1466b6940 *)v10))->ctor(((struct class_146714218 *)(local_188)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144a047c0(struct class_1466b4ca0 *a1, struct s_144a047c0_1 *a2)
{
    struct s_144a047c0_33 *v1;
    uint64_t v2;
    uint32_t v3, v6, v17;
    struct s_144a047c0_34 *v4;
    struct s_144a047c0_35 *v5;
    uint128_t v7, v8;
    void *v9;
    bool v10, v13;
    float v11, v12, v14, v15;
    struct s_144a047c0_38 *v16;
    uint64_t local_58;
    uint64_t local_50;

    if (a1->f0x640_8 != 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    if ((uint8_t)sub_1446aec50(((struct s_1400016d0_33 *)(a1->f0x5e8_64)), a1->f0x5f0_32) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    if ((uint8_t)sub_144fa7490() != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v1 = (struct s_144a047c0_33 *)sub_144eb3750(a2->f0x9c_32);
    v2 = sub_144de7c70(a1->f0x600_32);
    if (v1 == NULL || (uint64_t)v1 != v2) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v3) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v4 = (struct s_144a047c0_34 *)sub_144da6540(v3);
    if (a1->f0x634_32 == v4->f0xb08_32) {
        v5 = (struct s_144a047c0_35 *)sub_140a33620(v1, 1);
        if (v5 == NULL) {
            return;
        }
        sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_50, v5->f0x2b58_16, v5->f0x2b5a_8);
        v6 = *(uint32_u *)&g_14a9b3f50;
        v7 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v6);
        sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_58, v5->f0x2b54_16, v5->f0x2b56_8);
        v8 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_58))))), v6);
        v9 = ((char *)((void *)a1)) + 1552;
        v10 = f32_unordered(as_f32((uint32_t)v7), 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v7), 0.0f)), 0)) {
            v11 = a1->f0x620_f32;
            sub_1411f5460(((struct s_140a51a00_0 *)(v9)), v11, 1.0f - v11);
        } else if (v10) {
            v12 = a1->f0x620_f32;
            sub_1411f5460(((struct s_140a51a00_0 *)(v9)), v12, 1.0f - v12);
        } else {
            v13 = f32_unordered(as_f32((uint32_t)v8), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v8), 0.0f)) {
                v14 = a1->f0x620_f32;
                sub_1411f5460(((struct s_140a51a00_0 *)(v9)), v14, 1.0f - v14);
            } else if (v13) {
                v15 = a1->f0x620_f32;
                sub_1411f5460(((struct s_140a51a00_0 *)(v9)), v15, 1.0f - v15);
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_1446b1400(((struct s_140a51a00_0 *)(v9)), *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
            }
        }
        v16 = (struct s_144a047c0_38 *)sub_144e24670(a2->f0x9c_32);
        v17 = v16->f0x10_32;
        if (!((v17 >> 18) & 1)) {
            v16->f0x10_32 = v17 | 0x40000;
            if ((v16->f0x30_64 | v16->f0x20_64) != 0) {
                ((fn_t)v16->f0x38_64)(((char *)((void *)v16)) + 32, 18);
            }
        }
        ((struct class_1466b4ca0 *)(a1))->vf144(v1, v5, a2); return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return;
}

void sub_144a04a00(struct class_1466b4ca0 *a1, struct s_144a04a00_1 *a2)
{
    struct s_144a04a00_32 *v1;
    uint32_t v2;

    sub_144a04410(a1);
    v1 = (struct s_144a04a00_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if ((v2 >> 18) & 1) {
            v1->f0x10_32 = v2 & 0xfffbffff;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 18); return;
            }
        }
    }
    return;
}

void sub_144a04a60(struct class_1466b4ca0 *a1)
{
    struct s_144a04a60_33 *v1;
    uint32_t v2;
    struct s_144a04a60_34 *v3;

    v1 = (struct s_144a04a60_33 *)sub_144eb3750(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v2) != 0) {
            v3 = (struct s_144a04a60_34 *)sub_144da6540(v2);
            ((struct class_146663500 *)((struct class_146663500 *)((uint64_t)a1 + 1544)))->vf0(v3->f0xb08_32, 0);
            v3->f0xb00_64 = (uint64_t)a1 + 1552;
            a1->f0x600_32 = v1->f0x9c_32;
        }
    }
    return;
}

void class_1466b5640::dtor()
{
    struct class_1466b5640 *self = this;
    struct s_141a7b3f0_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;

    v1 = (struct s_141a7b3f0_0 *)self->f0x4d8_64;
    if (v1 != NULL) {
        sub_141a7b3f0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    self->f0x570_64 = (uint64_t)&g_1466c7158;
    v2 = (struct s_1452e2b10_0 *)self->f0x5e8_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, self->f0x5e0_16);
    }
    self->f0x5e8_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&self->f0x570_64))->dtor();
    self->f0x4e0_64 = (uint64_t)&g_1466c7158;
    v3 = (struct s_1452e2b10_0 *)self->f0x558_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, self->f0x550_16);
    }
    self->f0x558_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&self->f0x4e0_64))->dtor();
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)self)) + 1200)));
    self->vt = ((struct class_1466b5640_vtbl *)((void *)&g_1466b5640));
    sub_1415448d0(((char *)((void *)self)) + 776);
    sub_1415448d0(((char *)((void *)self)) + 772);
    ((struct class_1466b3960 *)((struct class_1466b3960 *)self))->dtor(); return;
}
