#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_1400702e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8190.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ea870.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_1402ef830.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140310c00.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb10.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_140430810.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_14055d640.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140656760.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140a01db0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/frontend/frontend_140b808a0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/control/control_140c3b8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_140d11730.h"
#include "americas/src/sub_story/game/task/ai_140d19fb0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140dafa30.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_140f03790.h"
#include "americas/src/sub_story/game/vfx/vfx_140f038b0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/task/ai_1410eb570.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7e0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c4640.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/camera/camera_14124ea50.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/streaming/streaming_141289f70.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/task/ai_14139fe30.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141406f60.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/task/ai_14142f2b0.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/task/ai_14143f0e0.h"
#include "americas/src/sub_story/game/peds/peds_14149aee0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e500.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/peds/peds_14157adc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/peds/peds_141655380.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c140.h"
#include "americas/src/sub_story/game/script/script_1416a6520.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/network/network_14184cad0.h"
#include "americas/src/sub_story/game/text/text_141893600.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/network/network_14190fd20.h"
#include "americas/src/sub_story/game/network/network_1419101a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/peds/peds_14194ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cec70.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/network/network_1419e2fd0.h"
#include "americas/src/sub_story/game/network/network_1419e6220.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"
#include "americas/src/sub_story/game/control/control_141a19200.h"
#include "americas/src/sub_story/game/control/control_141a1b450.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/network/network_141a5ce40.h"
#include "americas/src/sub_story/game/task/ai_141a88c70.h"
#include "americas/src/sub_story/game/script/script_141b852c0.h"
#include "americas/src/sub_story/game/peds/peds_141bb17e0.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfe70.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/scene/scene_141db0e90.h"
#include "americas/src/sub_story/game/network/network_141dec880.h"
#include "americas/src/sub_story/game/network/network_141def680.h"
#include "americas/src/sub_story/game/text/text_141fddbe0.h"
#include "americas/src/sub_story/game/task/ai_142023690.h"
#include "americas/src/sub_story/game/camera/camera_14203ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e3ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350ba0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/scene/scene_14277ceb0.h"
#include "americas/src/sub_story/game/task/ai_142839360.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/renderer/renderer_142977590.h"
#include "americas/src/sub_story/game/renderer/renderer_142977730.h"
#include "americas/src/sub_story/game/task/ai_142cc56b0.h"
#include "americas/src/sub_story/game/task/ai_142cfd4f0.h"
#include "americas/src/sub_story/game/peds/peds_142d5adc0.h"
#include "americas/src/sub_story/game/peds/peds_142d5afd0.h"
#include "americas/src/sub_story/game/peds/peds_142d5b0f0.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/task/ai_142de4280.h"
#include "americas/src/sub_story/game/task/ai_142de5af0.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfbca0.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/camera/camera_142e04880.h"
#include "americas/src/sub_story/game/audio/audio_142e048a0.h"
#include "americas/src/sub_story/game/scene/scene_142e04b90.h"
#include "americas/src/sub_story/game/scene/scene_142e04da0.h"
#include "americas/src/sub_story/game/scene/scene_142e05470.h"
#include "americas/src/sub_story/game/scene/scene_142e05610.h"
#include "americas/src/sub_story/game/scene/scene_142e05a10.h"
#include "americas/src/sub_story/game/scene/scene_142e05c30.h"
#include "americas/src/sub_story/game/scene/scene_142e06a30.h"
#include "americas/src/sub_story/game/scene/scene_142e06a50.h"
#include "americas/src/sub_story/game/scene/scene_142e06cb0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6510.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc670.h"
#include "americas/src/sub_story/game/peds/peds_143029d00.h"
#include "americas/src/sub_story/game/peds/peds_14302c290.h"
#include "americas/src/sub_story/game/camera/camera_143049940.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/streaming/streaming_14332c2d0.h"
#include "americas/src/sub_story/game/peds/peds_1433328b0.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/task/ai_14343a750.h"
#include "americas/src/sub_story/game/task/ai_14343a930.h"
#include "americas/src/sub_story/game/task/ai_14343a950.h"
#include "americas/src/sub_story/game/task/ai_14343ac40.h"
#include "americas/src/sub_story/game/task/ai_14343acd0.h"
#include "americas/src/sub_story/game/task/ai_14344bfa0.h"
#include "americas/src/sub_story/game/task/ai_14344c660.h"
#include "americas/src/sub_story/game/task/ai_14344d820.h"
#include "americas/src/sub_story/game/task/ai_14344d930.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/text/text_1437e84d0.h"
#include "americas/src/sub_story/game/peds/peds_14399a740.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/physics/physics_144636d00.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/task/ai_144678420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5f60.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/physics/physics_1452fb970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/task/ai_14541f4d0.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/task/ai_1457698a0.h"
#include "americas/src/sub_story/game/task/ai_1457698c0.h"
#include "americas/src/sub_story/game/peds/peds_1457b85a0.h"
#include "americas/src/sub_story/game/audio/audio_14580e740.h"
#include "americas/src/sub_story/game/audio/audio_145821d00.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/physics/physics_145ba6530.h"
#include "americas/src/sub_story/game/peds/peds_145baf350.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32e00.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32f60.h"
#include "americas/src/sub_story/game/audio/audio_145cc6b50.h"

void sub_14343ae30(struct s_14343ae30_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v6, v8, v9;
    struct s_14343ae30_32 *v3;
    struct s_14343ae30_33 *v4;
    float v5, v7;

    v1 = a1->f0x320_32;
    if (v1 != a2) {
        a1->f0x27c_32 = *(uint32_u *)&g_14abbef40;
        if ((a1->f0xd0_32 & 0x1f80000) == 0x80000) {
            v2 = a1->f0x2f0_64;
            if (!((v2 >> 24) & 1)) {
                a1->f0x2f0_64 = v2 | 0x1000000;
            }
        }
        if (__builtin_expect(!!(a3 == 0), 1)) {
            v3 = (struct s_14343ae30_32 *)a1->f0x10_64;
            if (v3 != NULL) {
                if ((uint8_t)sub_14343b140(a1->f0x299_8, a1->f0x2f0_64, v3->f0x9c_32) != 0) {
                    if ((uint8_t)sub_14343b170(v1, a2) != 0) {
                        v4 = (struct s_14343ae30_33 *)sub_14541f4d0(a2);
                        if (v4 != NULL) {
                            v5 = v4->f0xc_f32;
                            v7 = (v4->f0x10_f32 - v5) * 3.051851e-5f;
                            v6 = *(uint64_u *)&g_146df5b88;
                            v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                            *(uint64_u *)&g_146df5b88 = v8;
                            sub_14343b1c0(a1, f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), v7, v5), 1);
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_14343b250(a1->f0x374_32) != 0) {
            v9 = a1->f0x2f0_64;
            if (((uint8_t)v9 & 8) == 0) {
                a1->f0x2f0_64 = v9 | 8;
            }
        }
    }
    if (a1->f0x320_32 != a2) {
        a1->f0x320_32 = a2;
    }
    if (a1->f0x338_32 != a2) {
        a1->f0x338_32 = a2;
    }
    return;
}

uint64_t sub_14343af70(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_19;
    uint32_t local_18;
    uint32_t local_14;

    local_18 = a2;
    local_19 = a3;
    v1 = sub_144e6ea40(a1);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_14 = 0x1000320;
        sub_140437e10(((struct s_140437e10_0 *)(v2)), 0x70ef1168, &local_14);
        sub_1404b8950(v2, 0xd68766fe, &local_18, 0x8000);
        v1 = sub_140264ac0(v2, 0xf81bd2ce, &local_19, 0x8000);
    }
    return v1;
}

int8_t sub_14343aff0(struct s_14343aff0_0 *a1)
{
    struct s_14343aff0_32 *v1;
    uint32_t v2, v3, v4, v10;
    struct s_14343aff0_34 *v5;
    struct s_14343aff0_35 *v6;
    struct s_14343aff0_36 *v7;
    struct s_14343aff0_37 *v8;
    uint64_t v9, v11;

    v1 = (struct s_14343aff0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
    L_b17:
        return 0;
    }
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 - 2 > 1) {
        if (v2 == 4) {
            return 0;
        }
        v3 = v1->f0x9c_32;
    } else {
        v4 = v1->f0x9c_32;
        v5 = (struct s_14343aff0_34 *)sub_1452f0240(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v4) + 1616))));
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_14343aff0_35 *)v5->f0x5f0_64;
        if (v6 == NULL) {
            return 0;
        }
        v7 = (struct s_14343aff0_36 *)v5->f0x10_64;
        if (v7 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1413c4ae0(v6->f0x39_8, (uint8_t)v6->f0x678_32, v7->f0x9c_32) == 0) {
            return 0;
        }
        v8 = (struct s_14343aff0_37 *)v5->f0x128_64;
        if (v8 == NULL) {
            return 0;
        }
        if ((v8->f0xb0_8 & 0x20) == 0) {
            return 0;
        }
        v3 = v4;
    }
    v9 = sub_144ef6280(v3);
    if (v9 != 0) {
        if ((*(uint8_t *)(v9 + 107) & 0x40) != 0 || (*(uint8_t *)(v9 + 247) & 0x40) != 0) {
            return 0;
        }
    }
    v10 = a1->f0x2f0_64;
    if ((v10 >> 22) & 1) {
        return 0;
    }
    v11 = sub_144e6ea40(v3);
    if (v11 != 0) {
        v11 = sub_14044d3a0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v11))))), 0x4ced4ce2);
        if ((uint8_t)v11 != 0) goto L_b17;
        v10 = a1->f0x2f0_64;
    }
    return ((uint8_t)v10 & 0x81) != 0;
}

int8_t sub_14343b110(struct s_1410ec390_0 *a1)
{
    struct s_14343b110_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_14343b110_32 *)sub_1410ec380(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x424_8;
        v2 = ((~v3 & 6) == 0) & v3;
    }
    return v2;
}

int8_t sub_14343b140(uint8_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((a2 >> 22) & 1 || (a1 & 1) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144dd7510(a3);
        v1 = v2 == 0;
    }
    return v1;
}

int8_t sub_14343b170(int32_t a1, uint32_t a2)
{
    struct s_14343b170_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    bool v6;

    v1 = (struct s_14343b170_32 *)sub_14541f4d0((uint32_t)a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x68_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x60_64;
    v4 = ((uint64_t)v2 << 2) - 4;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(v3)) + v5) == a2;
        v1 = (struct s_14343b170_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v6);
        if (v6) {
            return (uint64_t)v1;
        }
        if (v4 != v5) {
            v5 = v5 + 4;
        } else {
            break;
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_14343b1c0(struct s_14343b1c0_0 *a1, float a2, uint8_t a3)
{
    uint64_t v1, v2, v3;
    struct s_14343b1c0_32 *v4;

    v1 = a1->f0x2f0_64;
    if (a3 == 0) {
        if ((v1 >> 18) & 1) {
            v2 = v1 & 0xfffffffffffbffff;
            a1->f0x2f0_64 = v2;
        }
    } else if (!((v1 >> 18) & 1)) {
        v3 = v1 | 0x40000;
        a1->f0x2f0_64 = v3;
    }
    v4 = (struct s_14343b1c0_32 *)sub_14343b270(a1);
    if (__builtin_expect(!!(v4 != NULL && (v4->f0xd0_32 & 0x7ff) == 367), 1)) {
        v4->f0x2c4_32 = as_u32(a2);
        v4 = (struct s_14343b1c0_32 *)a1->f0x2f0_64;
        if (!(((uint64_t)v4 >> 22) & 1)) {
            v4 = (struct s_14343b1c0_32 *)((uint64_t)v4 | 0x400000);
            a1->f0x2f0_64 = (uint64_t)v4;
        }
    }
    return (uint64_t)v4;
}

int8_t sub_14343b250(uint32_t a1)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = sub_144f982f0(a1);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

struct s_14343b270_16 *sub_14343b270(struct s_14343b270_0 *a1)
{
    uint64_t v1, v4, v6, v11, v12, v15, v16, v17, v18, v21;
    struct s_14343b270_16 *v2;
    int32_t v3, v5, v10;
    struct s_14343b270_35 *v7;
    uint32_t v8, v9, v20;
    struct class_1465c1168 *v13;
    struct s_14343b270_36 *v14;
    bool v19;
    void *v22, *v23, *v24;
    struct s_14529f360_0 *v25;
    uint8_t local_478[32];
    uint64_t local_458;
    uint8_t local_428[17];
    uint8_t local_410[756];
    uint8_t local_b0[144];

    v1 = a1->f0x10_64 + 156;
    v2 = ((struct class_1464062c0 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)v1) + 1632) + 32)));
    if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 367) {
        return v2;
    }
    v3 = a1->f0x68_32;
    if (v3 >= 1) {
        v4 = (int64_t)v3 + 1;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
            if (v6 != 0) {
                *(uint64_u *)(local_478 + ((int64_t)v5 << 3) + 104) = v6;
                v5 = v5 + 1;
            }
            v4 = v4 - 1;
        } while (v4 > 1);
        for (;;) {
            if (v5 == 0) break;
            v7 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_478 + ((int64_t)v5 << 3) + 96)));
            v8 = v7->f0xd0_32;
            if ((v8 & 0x7ff) == 363) {
                v9 = (int32_t)(v8 << 7) >> 25;
                if (v9 == 1 || v9 == 4) {
                    return v2;
                }
                break;
            }
            v10 = v7->f0x68_32;
            v5 = v5 - 1;
            if (v10 < 1) continue;
            v11 = (int64_t)v10 + 1;
            do {
                v12 = *(uint64_u *)(((char *)((void *)v7)) + (v11 << 3) + 16);
                if (v12 != 0) {
                    *(uint64_u *)(local_478 + ((int64_t)v5 << 3) + 104) = v12;
                    v5 = v5 + 1;
                }
                v11 = v11 - 1;
            } while (v11 > 1);
        }
    }
    ((struct class_14641c7e0 *)((struct class_14641c7e0 *)&local_458))->ctor();
    sub_14343b4e0(a1, ((struct class_14641c7e0 *)(&local_458)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_410))->ctor_3();
    v13 = ((struct class_1465c1168 *)(*(ptr_u *)&local_410[72]));
    if (v13 != NULL) {
        v13->vt->vf0_deleting_dtor(v13, 1);
        *(uint64_u *)&local_410[72] = 0;
    }
    if (*(uint32_u *)&local_410[752] != 40) {
        *(uint32_u *)&local_410[752] = 40;
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0xfffffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0xffffff) | (v15 & 0xffffffff00000000);
        v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
        v19 = v15 == v18;
        if (v15 == v18) {
            v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
            v21 = v14->f0x28_64 + v16;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
            v22 = (void *)v14->f0x0_64;
            if (v22 == NULL) break;
            v23 = ((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15;
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v23);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v23))->ctor();
            v24 = ((char *)(v23)) + 48;
            *(ptr_u *)v23 = (void *)&g_14641c7e0;
            *(uint64_u *)v24 = 0;
            sub_1452a3c20(v24, ((struct s_14010fb80_33 *)(*(uint64_u *)local_428)));
            *(uint8_t *)(((char *)(v23)) + 64) = *(uint8_t *)&local_428[16];
            *(uint64_u *)(((char *)(v23)) + 56) = *(uint64_u *)&local_428[8];
            if (*(uint64_u *)&local_410[72] != (uint64_t)v23) {
                *(ptr_u *)&local_410[72] = v23;
                *(uint8_t *)&local_410[80] = 0;
            }
            v25 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)v1);
            if (v25 != NULL) {
                sub_140f20540(v25, ((struct class_1461bf888 *)(local_b0)), ((struct class_14641c458 *)(local_410)));
                *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)v1))) + 98) = 1;
            }
            ((struct class_14641c458 *)((struct class_14641c458 *)local_410))->dtor();
            local_458 = (uint64_t)&g_14641c7e0;
            sub_1452a2430(local_428);
            return v2;
        }
        v15 = v19 ? v15 : v18;
    }
    __trap("bp");
}

void sub_14343b4e0(struct s_14343b4e0_0 *a1, struct class_14641c7e0 *a2)
{
    int32_t v1, v3, v4, v15, v22, v23, v24, v26, v28, v31;
    struct s_14343b4e0_33 *v2;
    void *v5, *v8, *v17, *v19;
    struct s_14343b4e0_34 *v6;
    struct s_14048ab40_0 *v7, *v18, *v20;
    struct s_14343b4e0_35 *v9;
    uint64_t v10, v11, v12, v13, v16, v25, v27, v29, v32;
    bool v14, v30;
    struct s_14343b4e0_38 *v21;
    uint8_t v33;

    v1 = a1->f0x1d0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_14343b4e0_34 *)a1->f0x10_64;
                    v7 = (struct s_14048ab40_0 *)a2->f0x30_64;
                    v8 = ((char *)(v5)) + v3 * v2->f0x8_32;
                    if (v7 != NULL) {
                        sub_14048b180(((struct s_14010fb80_33 *)(v7)), ((struct s_1400016d0_33 *)(v8)), v6->f0x9c_32, 7);
                        goto L_b24;
                    }
                    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                    v10 = v9->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v10 == 0x1fffe) break;
                        v11 = (uint64_t)(uint32_t)v10 << 2;
                        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
                        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
                        v14 = v10 == v13;
                        if (v10 == v13) {
                            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                            v16 = v9->f0x28_64 + v11;
                            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                            v17 = (void *)v9->f0x0_64;
                            if (v17 == NULL) break;
                            v18 = ((struct s_14011c6a0_32 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
                            if (v9->f0x18_64 != 0) {
                                sub_14004c030(v9, v18);
                            }
                            *(uint64_u *)v18 = 0xffffffffffffffff;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                *(uint32_u *)(((char *)((void *)v18)) + 8) = 0;
                            }
                            *(uint64_u *)(((char *)((void *)v18)) + 12) = 0x1ffff0001ffff;
                            *(uint32_u *)(((char *)((void *)v18)) + 20) = 0x1ffff;
                            v19 = ((char *)((void *)v18)) + 24;
                            *(uint8_t *)v19 = *(uint8_t *)v19 & 0xfc;
                            a2->f0x30_64 = (uint64_t)v18;
                            sub_14048b180(((struct s_14010fb80_33 *)(v18)), ((struct s_1400016d0_33 *)(v8)), v6->f0x9c_32, 7);
                            goto L_b24;
                        }
                        v10 = v14 ? v10 : v13;
                    }
                    __trap("bp");
                }
            }
        }
    }
    v20 = (struct s_14048ab40_0 *)a2->f0x30_64;
    if (v20 == NULL) {
        a2->f0x30_64 = 0;
    } else {
        sub_14048aae0(v20);
        v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v22 = ((uint64_t)v20 - v21->f0x0_64) / v21->f0x8_32;
        v23 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
        v24 = v23 < 0xfffe0000 ? v23 + 0x20000 : (v22 & 0x1ffff) | 0x20000;
        v25 = v21->f0x20_64;
        v26 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
        v27 = v24 & 0x1ffff;
        v28 = v24 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v21->f0x28_64 + (v27 << 2)) = ((uint32_t)v25 & 0x1ffff) | v28;
            v29 = atomic_cas64((uint64_t)&v21->f0x20_64, v25, (v25 & 0xffffffff00000000) + v27 + 0x100000000);
            v30 = v25 == v29;
            if (v25 != v29) {
                v25 = v30 ? v25 : v29;
            } else {
                break;
            }
        }
        if (v21->f0x18_64 == 0) {
            a2->f0x30_64 = 0;
        } else {
            sub_140189080(v21, v20);
            a2->f0x30_64 = 0;
        }
    }
L_b24:
    a2->f0x38_32 = a1->f0x320_32;
    a2->f0x3c_8 = (uint8_t)sub_14343b8a0(a1);
    v31 = a1->f0x2f0_64;
    a2->f0x3d_8 = (uint8_t)(v31 >> 28) & 1;
    if (*(uint8_t *)&g_149e40af8 != 1) {
        v32 = 0;
    } else {
        v32 = sub_14343b8f0(a1->f0xd0_32);
    }
    a2->f0x3e_8 = v32;
    v33 = !((v31 >> 23) & 1);
    a2->f0x3f_8 = v33;
    a2->f0x40_8 = v33;
    return;
}

struct class_14641c7e0 *class_14641c7e0::vf0(uint32_t a2)
{
    struct s_14343b790_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->vt = ((struct class_14641c7e0_vtbl *)((void *)&g_14641c7e0));
    sub_1452a2430(((char *)((void *)this)) + 48);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_14641c7e0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x96ad5a1d) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_14641c7e0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x96ad5a1d;
    return a2;
}

int8_t sub_14343b8a0(struct s_14343b8a0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    if ((a1->f0x2f3_8 & 0x10) != 0) {
        v1 = 1;
    } else if ((uint8_t)sub_143429a20(a1->f0x320_32, 7) == 0) {
        v2 = a1->f0xd0_32 & 0x1f80000;
        v1 = v2 != 0x80000;
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_14343b8f0(uint32_t a1)
{
    return (uint32_t)(((int32_t)(a1 << 7) >> 25) - 5) < 0xfffffffd;
}

uint64_t sub_14343b900(void *a1)
{
    return sub_14344d930(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
}

void sub_14343b910(struct class_146404bd0 *a1)
{
    struct s_14343b910_32 *v1;
    uint64_t v2, v3, v5;
    struct s_1414029f0_2 *v4;

    v1 = (struct s_14343b910_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768))) == 0) {
        return;
    }
    a1->f0xaa8_64 = a1->f0xaa8_64 | 0x40000000c;
    if ((a1->f0xa31_8 & 0x20) != 0) {
        v2 = sub_143429a70(v1);
    } else if (!(as_f32((uint32_t)sub_14503ff50(0.0, 1.0f)) > 0.5f)) {
        v2 = sub_143429a50(v1->f0x9c_32);
    } else {
        v2 = sub_143429a70(v1);
    }
    sub_140d19fb0(((struct class_1463ca1c0 *)(a1)), (uint32_t)v2);
    v3 = ((uint64_t)(sub_144f200a0(a1->f0x328_32)));
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (((v3 != 0) & (v3 == (uint64_t)v4)) == 0) {
        v5 = a1->f0xa30_64;
        if (__builtin_expect(!!(!((v5 >> 13) & 1)), 0)) {
            a1->f0xa30_64 = v5 & 0xfffffffffffffeff;
            return;
        }
    }
    sub_1414029f0(v1, 46, v4);
    v5 = a1->f0xa30_64;
    a1->f0xa30_64 = v5 & 0xfffffffffffffeff;
    return;
}

struct class_146405e60 *class_146405e60::ctor(void *a2, uint64_t a3, uint32_t a4)
{
    struct class_146405e60 *self = this;
    void *v1;
    struct s_14343b9f0_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    self->vt = ((struct class_146405e60_vtbl *)((void *)&g_146405e60));
    *(ptr_u *)v1 = (void *)&g_146406280;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 288) = 0;
    self->f0x130_64 = 0;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)&self->f0x138_64))->ctor();
    self->f0x138_64 = (uint64_t)&g_14640b340;
    self->f0x148_64 = 0;
    self->f0x150_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 344) = 0;
    self->f0x140_64 = (uint64_t)&g_1466dff70;
    self->f0x170_64 = 0;
    self->f0x178_32 = 0;
    self->f0x168_8 = 1;
    *(uint128_t *)(((char *)((void *)self)) + 384) = 0;
    self->f0x190_32 = 0;
    self->f0x1a0_64 = 0;
    self->f0x1a8_32 = 0;
    self->f0x1b0_64 = 0;
    self->f0x198_64 = (uint64_t)&g_1466dff70;
    *(uint128_u *)(((char *)((void *)self)) + 440) = 0;
    self->f0x1c8_64 = 0;
    self->f0x1d0_64 = 0x1ffff;
    if (a2 != NULL) {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        self->f0x1d0_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    self->f0x1d8_32 = 0x1ffff;
    self->f0x1e0_64 = 0;
    self->f0x1e8_32 = 0xffffffff;
    self->f0x1ec_64 = 0;
    self->f0x1f4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 564) = v256(0, 0, 0, 0);
    self->f0x254_64 = 0xbf800000bf800000;
    *(v256_u *)(((char *)((void *)self)) + 604) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 628) = v256(0, 0, 0, 0);
    self->f0x294_64 = 0xbf800000;
    self->f0x2a0_64 = 0;
    self->f0x2a8_32 = 0;
    self->f0x29b_32 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 688)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 704)));
    *(v256_u *)(((char *)((void *)self)) + 720) = v256(0, 0, 0, 0);
    self->f0x2f0_64 = a3;
    *(v256_u *)(((char *)((void *)self)) + 760) = v256(0, 0, 0, 0);
    self->f0x318_64 = 0;
    self->f0x320_32 = a4;
    *(uint128_u *)(((char *)((void *)self)) + 808) = 0;
    self->f0x338_32 = a4;
    *(uint128_t *)(((char *)((void *)self)) + 832) = 0;
    self->f0x350_32 = 20;
    *(uint128_u *)(((char *)((void *)self)) + 856) = 0;
    self->f0x368_32 = 0;
    self->f0x370_64 = 0;
    self->f0x378_8 = 0;
    self->f0x37a_16 = 0xffff;
    self->f0x37c_32 = 0x7f7fffff;
    self->f0x2a0_32 = (uint32_t)sub_140e4d270(*(uint32_u *)&g_149e40b20, *(uint32_u *)&g_149e40b24);
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x16e;
    if ((*(uint8_t *)&g_14a95503d & 0x40) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955038, 0x400000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x400000000000) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550b8, 0x400000000000);
    }
    return self;
}

void sub_14343bcc0(struct s_14343bcc0_0 *a1, void *a2, struct s_14342ada0_1 *a3)
{
    struct s_14343bcc0_32 *v1, *v8;
    void *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint32_t v5, v7;
    struct s_14343bcc0_33 *v6;

    v1 = (struct s_14343bcc0_32 *)a1->f0x2d8_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x98_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        v3 = (struct s_1450cb0e0_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, ((char *)((void *)v1)) + 8);
        }
        v1->f0x8_64 = 0;
        v4 = (struct s_1450cb0e0_0 *)v1->f0x0_64;
        if (v4 != NULL) {
            sub_1450cb0e0(v4, v1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    a1->f0x2d8_64 = 0;
    if (a2 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    a1->f0x1d8_32 = v5;
    v8 = (struct s_14343bcc0_32 *)sub_144f97130(176);
    if (v8 != NULL) {
        sub_14342ada0(v8, a3);
    }
    a1->f0x2d8_64 = (uint64_t)v8;
    return;
}

struct class_14640b340 *class_14640b340::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

int32_t class_14640b340::vf1(struct s_1400189b0_35 *a2)
{
    uint16_t v1;
    struct s_14343bdd0_32 *v2, *v5;
    int32_t v3;
    uint64_t v4, v7, v10, v13, v14;
    int64_t v6;
    void *v8, *v9;
    uint8_t v11, v12;
    uint32_t v15;

    v1 = this->f0x40_16;
    if (v1 == 0) {
        return 7;
    }
    v2 = (struct s_14343bdd0_32 *)this->f0x38_64;
    v3 = a2->f0x10_32;
    v4 = v1;
    v5 = v2;
    v6 = v1;
    do {
        v7 = v4 >> 1;
        v8 = ((char *)((void *)v5)) + ((v7 + (v4 & 0xfffffffffffffffe)) << 6);
        if (*(int32_u *)v8 >= v3) {
            v4 = v7;
        } else {
            v4 = ~v7 + v6;
            v5 = ((struct s_142e82730_32 *)(((char *)(v8)) + 192));
        }
        v6 = v4;
    } while (v6 > 0);
    v9 = ((char *)((void *)v2)) + ((uint32_t)((uint64_t)v1 * 3) << 6);
    if (v5 == v9 || v5->f0x0_32 != (uint32_t)v3) {
        return 7;
    }
    v10 = v5->f0xa0_64;
    if (v10 == 0) {
        v11 = v5->f0xb8_8;
        if ((v11 & 2) == 0) {
            v12 = v11;
        } else {
            v13 = VCALL(a2, 57)(a2, a2, v10, v9);
            if (v13 != this->f0x50_64) {
                return 7;
            }
            v12 = v5->f0xb8_8;
        }
        if ((v12 & 4) != 0) {
            v14 = VCALL(a2, 61)(a2);
            if (v14 != this->f0x50_64) {
                return 7;
            }
        }
    } else if (((uint8_t (*)(FD_ANYARGS))((fn_t)v10))(((uint64_t)v5 + 31) & 0xfffffffffffffff0, a2, v10, v9)   == 0) {
        return 7;
    }
    v15 = *(uint32_u *)&g_14abbef40;
    v5->f0x8_32 = v15;
    this->f0x58_32 = v15;
    return 7;
}

void class_14640b340::dtor()
{
    struct s_14343bec0_32 *v1;
    int16_t v2, v4, v11;
    uint64_t v3, v6, v8, v9, v12, v13;
    void *v5, *v7;
    struct s_14343bec0_33 *v10;

    this->vt = ((struct class_14640b340_vtbl *)((void *)&g_14640b340));
    if (this->f0x20_64 != 0) {
        v1 = (struct s_14343bec0_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 8)));
        if (v1 != NULL) {
            v2 = this->f0x18_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(this->f0x10_64 + (v3 << 2)), this->f0x20_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    this->f0x18_16 = 0;
    this->f0x28_64 = 0;
    this->f0x40_16 = 0;
    this->f0x30_8 = 1;
    this->f0x50_64 = 0;
    v4 = this->f0x42_16;
    if (v4 != 0) {
        v5 = (void *)this->f0x38_64;
        v6 = (uint64_t)((uint32_t)v4 << 6) * 3;
        v7 = ((char *)(v5)) + 31;
        v8 = 0;
        do {
            v9 = *(uint64_u *)(((char *)(v5)) + v8 + 176);
            if (v9 != 0) {
                ((fn_t)v9)(((uint64_t)v7 + v8) & 0xfffffffffffffff0);
            }
            v8 = v8 + 192;
        } while (v6 != v8);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    this->f0x8_64 = (uint64_t)&g_1466dff70;
    if (this->f0x20_64 != 0) {
        v10 = (struct s_14343bec0_33 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 8)));
        if (v10 != NULL) {
            v11 = this->f0x18_16;
            if (v11 != 0) {
                v12 = 0;
                do {
                    sub_1453b5fd0(v10->f0x1790_32, ((void *)(v10->f0x1798_64)), *(uint32_u *)(this->f0x10_64 + (v12 << 2)), this->f0x20_64);
                    v12 = v12 + 1;
                } while (v11 != v12);
            }
        }
    }
    this->f0x18_16 = 0;
    this->f0x28_64 = 0;
    this->f0x8_64 = (uint64_t)&g_146187b70;
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v13 = this->f0x10_64;
        if (v13 != 0) {
            sub_144d9c130(v13); return;
        }
    }
    return;
}

uint64_t class_1465304f0::class_146405e60__deleting_dtor_thunk(uint64_t a2)
{
    return ((uint64_t)(((struct class_146405e60 *)((struct class_146405e60 *)((uint64_t)this - 256)))->deleting_dtor(a2)));
}

int32_t class_1465304f0::class_146405e60__vf1_off256(struct s_140003340_34 *a2)
{
    if (a2->f0x10_32 != 45) {
        return 7;
    }
    return sub_14343c060(((struct s_140212470_32 *)(((char *)((void *)this)) - 256)), ((struct s_14343c060_1 *)(a2)));
}

int32_t sub_14343c060(struct s_14343c060_0 *a1, struct s_14343c060_1 *a2)
{
    uint64_t v1, v6, v11;
    struct s_14343c060_32 *v2;
    v256_t v3, v5;
    uint32_t v4, v7, v9, v10, v14, v15;
    struct s_14343c060_33 *v8;
    struct s_14343c060_34 *v12;
    void *v13, *v16, *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    uint64_t local_d8;
    uint8_t local_d0[56];
    uint8_t local_98[100];

    v1 = sub_1437afee0(a2, ((struct s_1437afee0_1 *)(a1)));
    if (__builtin_expect(!!((uint32_t)v1 != 0), 1)) {
        return v1;
    }
    v2 = (struct s_14343c060_32 *)a2->f0xb0_64;
    sub_14343c260(((struct s_140a0ac80_0 *)(&local_d8)));
    if ((void *)&local_d8 != &v2->f0x5c0_64) {
        sub_140a410b0(&local_d8, ((struct s_1400016d0_33 *)(v2->f0x5c0_64)));
        sub_140872980(local_d0, ((struct s_1400016d0_33 *)(v2->f0x5c8_64)));
    }
    v3 = *(v256_u *)(((char *)((void *)v2)) + 1488);
    *(v256_u *)&local_d0[24] = *(v256_u *)(((char *)((void *)v2)) + 1504);
    *(v256_u *)&local_d0[8] = v3;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_98)), ((struct s_142b7ddb0_1 *)(((char *)((void *)v2)) + 1536)));
    v4 = v2->f0x618_32;
    *(uint32_u *)&local_98[27] = v2->f0x61b_32;
    *(uint32_u *)&local_98[24] = v4;
    v5 = *(v256_u *)(((char *)((void *)v2)) + 1579);
    *(v256_u *)&local_98[32] = *(v256_u *)(((char *)((void *)v2)) + 1568);
    *(v256_u *)&local_98[43] = v5;
    v6 = sub_145c32f60(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v6 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v9 = (uint32_t)((v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    *(uint32_u *)&local_98[96] = v7;
    v10 = v2->f0x6c0_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v13 = NULL;
        } else {
            v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v14 >> 17) & 0x3ff) != v10 >> 22) {
                v13 = NULL;
            } else {
                v15 = v12->f0x30_32;
                if ((v14 & v15) != v15) {
                    v13 = NULL;
                } else {
                    v16 = (void *)v12->f0x0_64;
                    if (v16 == NULL) {
                        v13 = NULL;
                    } else {
                        v13 = ((char *)(v16)) + (uint32_t)v11 * v12->f0x8_32;
                        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v13)) + 48) != 3), 0)) {
                            v13 = NULL;
                        }
                    }
                }
            }
        }
    } else {
        v13 = NULL;
    }
    sub_14343bcc0(((struct class_146405e60 *)(a1)), v13, ((struct s_14342ada0_1 *)(&local_d8)));
    v17 = *(ptr_u *)&local_98[88];
    if (v17 != NULL) {
        VCALL(v17, 0)(v17, 1);
    }
    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_d0));
    if (v18 != NULL) {
        sub_1450cb0e0(v18, local_d0);
    }
    *(uint64_u *)local_d0 = 0;
    v19 = (struct s_1450cb0e0_0 *)local_d8;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, &local_d8);
    }
    return 280;
}

struct s_14343c260_0 *sub_14343c260(struct s_14343c260_0 *a1)
{
    *(uint128_t *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_32 = 0x1ffff;
    a1->f0x54_64 = 0;
    a1->f0x5c_16 = 255;
    a1->f0x5e_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x1ffff;
    a1->f0x70_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0;
    sub_140a0ac80(a1);
    a1->f0x90_64 = 0xbf800000bf800000;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0x1ffff;
    return a1;
}

struct class_146405e60 *class_146405e60::deleting_dtor(uint32_t a2)
{
    struct s_14343c300_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14343c3d0(this);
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

void sub_14343c3d0(struct class_146405e60 *a1)
{
    struct s_14343c3d0_32 *v1;
    void *v2, *v5, *v7;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint32_t v6, v8, v9, v16, v17;
    struct s_1450cb0e0_0 *v10;
    struct s_14343c3d0_33 *v11;
    int16_t v12;
    uint64_t v13, v14;
    struct class_14633d7c0 *v15;

    sub_14343c5d0(a1);
    sub_14343c630(a1);
    sub_14343c670(a1);
    v1 = (struct s_14343c3d0_32 *)a1->f0x2d8_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x98_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        v3 = (struct s_1450cb0e0_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, ((char *)((void *)v1)) + 8);
        }
        v1->f0x8_64 = 0;
        v4 = (struct s_1450cb0e0_0 *)v1->f0x0_64;
        if (v4 != NULL) {
            sub_1450cb0e0(v4, v1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    a1->f0x2d8_64 = 0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 704)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 688)));
    v5 = (void *)a1->f0x238_64;
    v6 = a1->f0x234_32;
    v7 = v5;
    v8 = v6;
    while (v8 != 0) {
        if (*(uint32_u *)v7 != 0) {
            *(uint32_u *)v7 = 0;
            v9 = a1->f0x234_32 - 1;
            a1->f0x234_32 = v9;
            v8 = v9;
        }
        v7 = ((char *)(v7)) + 12;
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x230_32 = 0;
    a1->f0x238_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)a1->f0x1e0_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)a1)) + 480);
    }
    a1->f0x1e0_64 = 0;
    a1->f0x198_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x1b0_64 != 0) {
        v11 = (struct s_14343c3d0_33 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 408)));
        if (v11 != NULL) {
            v12 = a1->f0x1a8_16;
            if (v12 != 0) {
                v13 = 0;
                do {
                    sub_1453b5fd0(v11->f0x1790_32, ((void *)(v11->f0x1798_64)), *(uint32_u *)(a1->f0x1a0_64 + (v13 << 2)), a1->f0x1b0_64);
                    v13 = v13 + 1;
                } while (v12 != v13);
            }
        }
    }
    a1->f0x1a8_16 = 0;
    a1->f0x1b8_64 = 0;
    a1->f0x198_64 = (uint64_t)&g_146187b70;
    if (a1->f0x1aa_16 != 0) {
        v14 = a1->f0x1a0_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    ((struct class_14640b340 *)((struct class_14640b340 *)((uint64_t)a1 + 312)))->dtor();
    v15 = (struct class_14633d7c0 *)a1->f0x128_64;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
        if (v16 == 1) {
            v15->vt->vf1(v15);
            v17 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
            if (v17 == 1) {
                v15->vt->vf2(v15);
            }
        }
    }
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_14343c5d0(struct class_146405e60 *a1)
{
    struct class_14633d7c0 *v1;
    uint32_t v2, v3;

    if (a1->f0x120_64 == 0) {
        return;
    }
    v1 = (struct class_14633d7c0 *)a1->f0x128_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf1(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                v1->vt->vf2(v1);
            }
        }
    }
    *(uint128_t *)&a1->f0x120_64 = 0;
    return;
}

void sub_14343c630(struct class_146405e60 *a1)
{
    struct class_14640a998 *v1, *v2;

    v1 = (struct class_14640a998 *)a1->f0x130_64;
    if (v1 != NULL) {
        ((struct class_14640a8f0 *)(v1))->sub_14343acd0();
        v2 = (struct class_14640a998 *)a1->f0x130_64;
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
        a1->f0x130_64 = 0;
    }
    return;
}

void sub_14343c670(struct class_146405e60 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x2d0_64;
    if (v1 != NULL) {
        sub_142e04b90(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    a1->f0x2d0_64 = 0;
    return;
}

struct class_146405e60 *class_146405e60::vf4()
{
    struct s_14343c6b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v12, v14, v20, v24, v27;
    bool v6, v29;
    uint32_t v7, v13, v16, v17, v19, v22, v23, v25, v30, v33, v34, v35, v36, v37;
    void *v9, *v26, *v31;
    struct class_146405e60 *v10;
    struct s_14343c6b0_33 *v15;
    struct s_14342ada0_1 *v18;
    struct s_14343c6b0_34 *v21;
    struct class_14633d7c0 *v28;
    struct s_14343c6b0_35 *v32;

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
            v10 = ((struct class_146405e60 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x320_32;
            v12 = this->f0x2f0_64;
            v13 = this->f0x1d0_32;
            if (v13 == 0x1ffff) {
                v14 = 0;
            } else {
                v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v16 = v13 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v15->f0x30_32) != 0) {
                    v14 = 0;
                } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                    v14 = 0;
                } else {
                    v14 = v16 * v15->f0x8_32 + v15->f0x0_64;
                }
            }
            ((struct class_146405e60 *)(v10))->ctor(((void *)(v14)), v12, v11);
            v18 = (struct s_14342ada0_1 *)this->f0x2d8_64;
            if (v18 != NULL) {
                v19 = this->f0x1d8_32;
                if (v19 == 0x1ffff) {
                    v20 = 0;
                    sub_14343bcc0(v10, ((void *)(v20)), v18);
                } else {
                    v21 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v22 = v19 & 0x1ffff;
                    v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                    if ((~v23 & v21->f0x30_32) != 0) {
                        v24 = 0;
                    } else if ((v23 & 0x7fe0000) != (v19 & 0xfffe0000)) {
                        v24 = 0;
                    } else {
                        v24 = v22 * v21->f0x8_32 + v21->f0x0_64;
                    }
                    sub_14343bcc0(v10, ((void *)(v24)), v18);
                }
            }
            v25 = this->f0x350_32;
            v26 = ((char *)((void *)v10)) + 848;
            if (*(uint32_u *)v26 != v25) {
                *(uint32_u *)v26 = v25;
            }
            v27 = this->f0x120_64;
            v28 = (struct class_14633d7c0 *)this->f0x128_64;
            v29 = v28 == NULL;
            if (v29) {
                sub_14343c5d0(v10);
                if (*(uint64_u *)(((char *)((void *)v10)) + 288) == v27) {
                    return v10;
                }
            } else {
                v30 = atomic_add32((uint64_t)&v28->f0x8_32, 1);
                sub_14343c5d0(v10);
                if (*(uint64_u *)(((char *)((void *)v10)) + 288) == v27) goto L_b31;
            }
            v31 = ((char *)((void *)v10)) + 296;
            v32 = ((struct class_14633d7c0 *)(*(ptr_u *)v31));
            if (v32 != NULL) {
                v33 = atomic_add32((uint64_t)&v32->f0x8_32, 0xffffffff);
                if (v33 == 1) {
                    VCALL(v32, 1)(v32);
                    v34 = atomic_add32((uint64_t)&v32->f0xc_32, 0xffffffff);
                    if (v34 == 1) {
                        VCALL(v32, 2)(v32);
                    }
                }
            }
            *(uint64_u *)(((char *)((void *)v10)) + 288) = v27;
            *(ptr_u *)v31 = v28;
            if (v29) {
                return v10;
            }
            v35 = atomic_add32((uint64_t)&v28->f0x8_32, 1);
        L_b31:
            v36 = atomic_add32((uint64_t)&v28->f0x8_32, 0xffffffff);
            if (v36 != 1) {
                return v10;
            }
            v28->vt->vf1(v28);
            v37 = atomic_add32((uint64_t)&v28->f0xc_32, 0xffffffff);
            if (v37 != 1) {
                return v10;
            }
            v28->vt->vf2(v28);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146405e60::vf7()
{
    return this->f0x29e_8;
}

int32_t class_146405e60::vf21()
{
    uint64_t rsi;
    uint32_t v1, v3, v5;
    struct s_14343c8c0_32 *v2;
    struct s_14343c8c0_33 *v4;
    uint64_t v6;

    if (this->f0x338_32 == this->f0x320_32) {
        v1 = 0;
    } else {
        v2 = (struct s_14343c8c0_32 *)this->f0x10_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = this->f0x1d0_32;
            if (v3 == 0x1ffff) {
                v1 = 0;
            } else {
                v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
                if ((~v5 & v4->f0x30_32) != 0) {
                    v1 = 0;
                } else if ((v5 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                    v1 = 0;
                } else if (v4->f0x0_64 == 0) {
                    v1 = 0;
                } else {
                    v1 = (rsi & 0xffffffffffffff00) | 1;
                    if ((this->f0xd0_32 & 0x1fc0000) != 0x40000) {
                        return v1;
                    }
                    if ((uint8_t)sub_14344b4d0(this) != 0) {
                        v6 = ((uint64_t)(sub_144e371c0(v2->f0x9c_32)));
                        if (v6 != 0 && (*(uint8_t *)(v6 + 99) & 2) == 0) {
                            *(uint8_t *)(v6 + 98) = 1;
                        }
                    }
                }
            }
        }
    }
    return v1;
}

int32_t class_146405e60::vf27(uint32_t a2, uint32_t a3)
{
    struct s_14105cf60_0 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 7) {
            return 1;
        }
        v1 = (struct s_14105cf60_0 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_143442460(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143442010(this, v1);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                sub_143442b30(this);
                return 0;
            }
            if (a3 == 1) {
                sub_143442800(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434424c0(this, v1);
            return 0;
        case 2:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_143443010(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143442c10(this, v1);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_143443650(((struct class_146403628 *)(this->f0x120_64)));
                return 0;
            }
            if (a3 == 1) {
                sub_1434435b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434431e0(this, v1);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_143443c50(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_143443a40(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143443680(this, v1);
            return 0;
        case 5:
            if (a3 == 1) {
                sub_143443db0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143443cc0(this, v1);
            return 0;
        case 6:
            if (a3 == 1) {
                sub_143443e00(this);
                return 0;
            }
            break;
        case 7:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_146405e60::vf28()
{
    struct s_14343cb10_32 *v1;
    uint32_t v2, v5, v6, v7, v9, v12, v13, v14, v15, v19, v24, v29, v35, v41, v46, v48, v49, v50, v52,
        v54;
    struct s_14343cb10_34 *v3;
    struct s_14343cb10_33 *v4;
    struct s_14343cb10_35 *v8;
    struct s_14343cb10_36 *v10;
    bool v11, v27;
    void *v16, *v33, *v42;
    uint128_t v17, v34, v36, v39, v40;
    struct s_14343cb10_37 *v18;
    uint64_t v20, v22, v32, v47, v51, v55, v57, v60, v63, v66;
    uint8_t v21, v38, v44;
    float v23, v26, v28, v30, v31, v37, v43, v45;
    struct s_14343cb10_38 *v25;
    struct s_14343cb10_39 *v53;
    struct s_140066b50_0 *v56;
    struct s_14143b0f0_0 *v58;
    struct s_14343cb10_40 *v59;
    struct s_14143b0f0_0 *v61;
    struct s_14343cb10_41 *v62;
    struct s_14343cb10_42 *v64;
    struct s_14343cb10_44 *v65;
    struct s_14343cb10_45 *v67;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14343cb10_32 *)this->f0x10_64;
    v2 = this->f0x1d0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_14343cb10_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    if ((uint8_t)sub_14343e840(this->f0xd0_32, v1->f0x9c_32, v3) != 0) {
        v7 = 1;
        sub_144ecf9b0();
        return v7;
    }
    sub_14343e880(this, v1, v3);
    sub_14343ea10(this, v1, v3);
    sub_14343eb20(this, v1);
    sub_14343ebb0(v1, v3);
    if ((uint8_t)sub_143429a20(this->f0x320_32, 1) != 0) {
        v8 = (struct s_14343cb10_35 *)sub_144fa1860(v1->f0x9c_32);
        if (v8 != NULL) {
            v8->f0xe63_8 = v8->f0xe63_8 | 0x40;
        }
    }
    sub_14343ed50(this, v1);
    v9 = v1->f0x9c_32;
    v10 = (struct s_14343cb10_36 *)sub_144e63d10(v9);
    v11 = v10 == NULL;
    if (v11) {
        if ((this->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            v12 = 0;
            goto L_b60;
        }
        v13 = v9;
    } else {
        v10->f0x223_8 = v10->f0x223_8 | 0x10;
        if ((this->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            v10->f0x904_32 = 0;
            v10->f0xad0_32 = 0x447a0000;
            v12 = 0;
            goto L_b60;
        }
        v13 = v1->f0x9c_32;
    }
    v14 = *(uint32_u *)&g_149e40b14;
    v15 = *(uint32_u *)&g_149e40b10;
    v16 = ((char *)((void *)v1)) + 112;
    v17 = *(uint128_t *)v16;
    local_d8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    local_c8 = v17;
    sub_14343ee10(&local_c8, v13, &local_d8, v15, v14);
    sub_14343eef0(this, v1->f0x9c_32, v3);
    if (this->f0x1f4_8 == 1) {
        if ((uint32_t)sub_144dc06c0(this->f0x1f0_32) >= 751) {
            v18 = (struct s_14343cb10_37 *)sub_144fa1860(v1->f0x9c_32);
            if (v18 != NULL) {
                v18->f0xe40_8 = v18->f0xe40_8 & 0xbf;
            }
        }
    }
    sub_14343f090(v3->f0x9c_32, v1);
    if (__builtin_expect(!!(v11), 0)) {
        v12 = 0;
        sub_14343f110(this, v1, v3);
    } else {
        v19 = this->f0x320_32;
        v20 = sub_143429a20(v19, 9);
        v21 = v20;
        v22 = sub_144da10f0(v3->f0x9c_32);
        if (v22 != 0) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v22 + 288)), 13) != -1) {
                v23 = 0.1f;
                v12 = 0;
                v24 = 0x41800000;
                goto L_b58;
            }
        }
        if ((uint8_t)v20 == 0) {
            v25 = (struct s_14343cb10_38 *)sub_14541f4d0(v19);
            if (v25 == NULL) {
                v21 = 0;
                v23 = 0.0f;
                v24 = 0x447a0000;
                v12 = 0;
            } else {
                v26 = v25->f0x34_f32;
                v27 = f32_unordered(v26, -1.0f);
                if (!f32_lessgreater(v26, -1.0f) && !v27) {
                    v28 = v25->f0x38_f32;
                    if (__builtin_expect(!!(v28 == -1.0f), 0)) {
                        v21 = 0;
                        v23 = 0.0f;
                        v24 = 0x447a0000;
                        v12 = 0;
                        goto L_b58;
                    }
                }
                v29 = this->f0x250_32;
                if (v29 == 0) {
                    v30 = v10->f0xb08_f32;
                    if (!(v30 > v25->f0x40_f32)) {
                        v21 = 0;
                        v23 = 0.0f;
                        v24 = 0x447a0000;
                        v12 = 0;
                        goto L_b58;
                    }
                    v31 = 3.4028235e38f;
                } else {
                    v32 = sub_144dc06c0(v29);
                    v30 = v10->f0xb08_f32;
                    v31 = (float)(int64_t)(uint64_t)(uint32_t)v32 * 0.001f;
                    if (!(v30 > v25->f0x40_f32)) {
                        if (!(v31 > 0.0f)) {
                            v23 = 0.0f;
                            v21 = 0;
                            goto L_b56;
                        }
                        if (__builtin_expect(!!(!(v31 > v25->f0x3c_f32)), 0)) {
                            v23 = 0.0f;
                            v21 = 0;
                            goto L_b56;
                        }
                        this->f0x250_32 = 0;
                        *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
                        v21 = 0;
                        v23 = 0.0f;
                        v24 = 0x447a0000;
                        v12 = 0;
                        goto L_b58;
                    }
                }
                local_100 = (uint64_t)&v25->f0x40_32;
                v33 = ((char *)((void *)this)) + 576;
                v34 = *(uint128_t *)v33;
                v35 = movemask32x4(v_fcmp_oeq32x4(v34, 0));
                if ((~(uint8_t)v35 & 7) == 0) {
                    local_e8 = *(uint128_t *)v16;
                    sub_144dc3790(&local_e8, &local_a8);
                    *(uint128_t *)v33 = local_a8;
                    v34 = *(uint128_t *)v33;
                    v26 = v25->f0x34_f32;
                }
                local_f8 = *(uint128_t *)v16;
                sub_144dc3790(&local_f8, &local_b8);
                v36 = v_fsub32x4(v34, local_b8);
                v37 = v25->f0x38_f32;
                v38 = 1;
                v39 = v_fmul32x4(v36, v36);
                v40 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = (uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v37), 0xbf800000) | (uint32_t)v_fcmp_olt32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), (uint128_t)as_u32(v37 * v37));
                if (v26 != -1.0f) {
                    v42 = (void *)local_100;
                    v38 = v26 + *(float_u *)v42 > v30;
                }
                v43 = v25->f0x3c_f32;
                v44 = (uint8_t)v41 & (!(v43 > v31) & v38);
                v21 = v44;
                if (v44 == 0) {
                    this->f0x250_32 = *(uint32_u *)&g_14abbef40;
                }
                if (v25->f0x2c_f32 > 0.0f) {
                    if ((uint8_t)sub_14343e630(v1->f0x9c_32) != 0) {
                        v23 = v25->f0x2c_f32;
                        if (v43 > v31) goto L_b56;
                        v12 = 0;
                        v24 = 0x447a0000;
                        goto L_b58;
                    }
                }
                v23 = f32_max_x86(v25->f0x28_f32, 0.0f);
                if (!(v43 > v31)) {
                    v12 = 0;
                    v24 = 0x447a0000;
                    goto L_b58;
                }
            L_b56:
                v45 = v25->f0x30_f32;
                if (v45 > 0.0f) {
                    v23 = v45;
                    v12 = 1;
                    v24 = 0x41800000;
                } else {
                    v12 = 1;
                    v24 = 0x447a0000;
                }
            }
        } else {
            v21 = 1;
            v23 = 0.0f;
            v24 = 0x447a0000;
            v12 = 0;
        }
    L_b58:
        v46 = this->f0x320_32;
        v47 = sub_143429a20(v46, 22);
        v48 = v10->f0x224_32;
        v49 = (uint8_t)v47;
        v10->f0x224_32 = ((-v49 ^ v48) & 0x20000000) ^ ((v48 & 0xfffffdff) | (v49 << 9));
        v50 = v10->f0x22c_32 & 0xffffffdf;
        v10->f0x23a_8 = v10->f0x23a_8 | 0x40;
        v10->f0x22c_32 = v50 | ((uint32_t)v21 << 5);
        v51 = ((int8_t (*)(FD_ANYARGS))sub_143429a20)(v46, 8, __noarg);
        v10->f0x228_32 = (v10->f0x228_32 & 0xfeffffff) | ((uint32_t)(uint8_t)v51 << 24);
        v10->f0x904_32 = as_u32(v23);
        v10->f0xad0_32 = v24;
        sub_14343f110(this, v1, v3);
    }
L_b60:
    v52 = v1->f0x9c_32;
    v53 = (struct s_14343cb10_39 *)sub_1450f21c0(v52);
    if (v53 == NULL) {
        v54 = v52;
    } else {
        v53->f0x10_32 = (v53->f0x10_32 & 0xfffffffe) | v12;
        v54 = v1->f0x9c_32;
    }
    if (sub_144d9f7c0(v54) != 0) {
        v55 = sub_144e6ea40(v54);
        if (v55 != 0) {
            v56 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v55)));
            if ((this->f0xd0_32 & 0x1fc0000) == 0xc0000) {
                v57 = (uint64_t)&g_149e40b1c;
            } else if ((uint8_t)sub_140066b50(v56, 0x1e88fb8cc) == 0) {
                v57 = (uint64_t)&g_149e40b1c;
            } else {
                v58 = (struct s_14143b0f0_0 *)sub_14531ddb0(v1->f0x9c_32);
                if (v58 == NULL) {
                    v57 = (uint64_t)&g_149e40b18;
                } else {
                    sub_14143b0f0(v58, 6, 1, 0);
                    sub_14143b0f0(v58, 29, 1, 0);
                    v57 = (uint64_t)&g_149e40b18;
                }
            }
            sub_14017c310(v56, 0x1194cfbd, ((void *)(v57)), 1);
            sub_14017c310(v56, 0x405a6eee, ((void *)(v57)), 1);
            v59 = (struct s_14343cb10_40 *)sub_140d4a2b0(v1, __noarg, __noarg);
            v60 = sub_143429a20(this->f0x320_32, 10);
            if (v59 != NULL && (uint8_t)v60 != 0 && (uint8_t)(v59->f0xfa_8 - 9) <= 2) {
                v61 = (struct s_14143b0f0_0 *)sub_14531ddb0(v1->f0x9c_32);
                if (v61 != NULL) {
                    sub_14143b0f0(v61, 6, 1, 0);
                    sub_14143b0f0(v61, 29, 1, 0);
                }
            }
            v62 = (struct s_14343cb10_41 *)sub_144e63d10(v1->f0x9c_32);
            if (v62 != NULL) {
                v62->f0x228_8 = v62->f0x228_8 | 0x20;
            }
        }
        v63 = this->f0x2f0_64;
        if ((v63 >> 24) & 1) {
            v64 = (struct s_14343cb10_42 *)sub_144f12500(v1->f0x9c_32);
            if (v64 != NULL) {
                if ((*(uint8_t *)(((char *)(sub_144f124c0(((void *)(v64->f0x30_64)), 0))) + 776) & 2) != 0) {
                    v65 = (struct s_14343cb10_44 *)this->f0x120_64;
                    if (v65 == NULL) {
                        this->f0x2f0_64 = v63 & 0xfffffffffeffffff;
                    } else {
                        sub_14343f410(((struct s_1400016d0_33 *)(v65->f0x8_64)), v65->f0x10_32);
                        v66 = this->f0x2f0_64;
                        if ((v66 >> 24) & 1) {
                            this->f0x2f0_64 = v66 & 0xfffffffffeffffff;
                        }
                    }
                }
            }
        }
    }
    sub_14343f550(this, v3);
    v67 = (struct s_14343cb10_45 *)sub_14549d080(v1->f0x9c_32);
    if (v67 != NULL) {
        v67->f0x14_8 = v67->f0x14_8 | 1;
    }
    if ((this->f0xc5_8 & 0x20) == 0 || (this->f0x2f1_8 & 1) == 0) {
        v7 = 0;
    } else if (this->f0x270_32 != 0) {
        v7 = 0;
    } else {
        this->f0x270_32 = *(uint32_u *)&g_14abbef40;
        v7 = 0;
    }
    sub_144ecf9b0();
    return v7;
}

void class_146405e60::vf31()
{
    struct s_14343d2e0_32 *v1;
    uint64_t v2, v20, v24;
    void *v3, *v4, *v15, *v26;
    struct s_140739650_0 *v5;
    uint32_t v6, v8, v11, v13, v14, v22;
    struct s_14343d2e0_33 *v7;
    struct s_14343d2e0_34 *v9;
    struct s_14343d2e0_35 *v10;
    struct s_14343d2e0_36 *v12;
    struct class_146405e60 *v16, *v17;
    struct s_14343d2e0_37 *v18;
    int16_t v19;
    struct s_14343d2e0_38 *v21;
    int32_t v23;
    struct s_14343d2e0_39 *v25;
    struct s_1450cb0e0_0 *v27;
    struct s_1450cb0e0_0 *v28;
    uint128_t local_38;

    v1 = (struct s_14343d2e0_32 *)this->f0x10_64;
    v2 = sub_144fa1860(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (void *)(v2 + 3648);
        *(uint8_t *)v3 = *(uint8_t *)v3 & 0xbf;
        if ((int8_t)this->f0x2f3_8 <= -1) {
            v4 = (void *)(v2 + 5677);
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0xef;
        }
    }
    v5 = (struct s_140739650_0 *)sub_1450da490(v1->f0x9c_32);
    if (v5 != NULL) {
        sub_1407393d0(v5, 1, 0, 1);
    }
    sub_14302c290(v1);
    v6 = v1->f0x9c_32;
    v7 = (struct s_14343d2e0_33 *)sub_144e63d10(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        v7->f0x904_32 = 0;
        v7->f0xad0_32 = 0;
        v7->f0x23a_8 = v7->f0x23a_8 & 0xbf;
        v8 = v1->f0x9c_32;
    }
    v9 = (struct s_14343d2e0_34 *)sub_144ef6280(v8);
    if (v9 != NULL) {
        v9->f0x68_32 = v9->f0x68_32 & 0xfdff7fff;
        v8 = v1->f0x9c_32;
    }
    v10 = (struct s_14343d2e0_35 *)sub_1450f21c0(v8);
    if (v10 != NULL) {
        v10->f0x10_8 = v10->f0x10_8 & 0xfe;
    }
    v11 = this->f0x1d0_32;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) == 0) {
            if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                v15 = (void *)v12->f0x0_64;
                if (v15 != NULL) {
                    sub_14343e660(v1, ((struct s_140001440_32 *)(((char *)(v15)) + v13 * v12->f0x8_32)));
                }
            }
        }
    }
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_14343e760(this, &local_38);
    v16 = this;
    for (;;) {
        v17 = (struct class_146405e60 *)v16->f0x18_64;
        if (v17 != NULL) {
            v16 = v17;
        } else {
            break;
        }
    }
    v16->f0xc4_8 = v16->f0xc4_8 | 8;
    if (this->f0x158_64 != 0) {
        v18 = (struct s_14343d2e0_37 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 320)));
        if (v18 != NULL) {
            v19 = this->f0x150_16;
            if (v19 != 0) {
                v20 = 0;
                do {
                    sub_1453b5fd0(v18->f0x1790_32, ((void *)(v18->f0x1798_64)), *(uint32_u *)(this->f0x148_64 + (v20 << 2)), this->f0x158_64);
                    v20 = v20 + 1;
                } while (v19 != v20);
            }
        }
    }
    this->f0x150_16 = 0;
    this->f0x160_64 = 0;
    if (this->f0x178_16 != 0) {
        v21 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 360));
        v22 = 0;
        do {
            v23 = v22 + 1;
            v24 = v21->f0x8_64 + (uint64_t)v22 * 192 + 184;
            *(uint8_t *)v24 = *(uint8_t *)v24 & 0xfe;
            if (v23 < v21->f0x10_16) {
                v22 = v23;
            } else {
                v22 = 0;
                v21 = NULL;
            }
        } while (((v21 != NULL) | (v22 != 0)) != 0);
    }
    v25 = (struct s_14343d2e0_39 *)this->f0x2d8_64;
    if (v25 != NULL) {
        v26 = (void *)v25->f0x98_64;
        if (v26 != NULL) {
            VCALL(v26, 0)(v26, 1);
        }
        v27 = (struct s_1450cb0e0_0 *)v25->f0x8_64;
        if (v27 != NULL) {
            sub_1450cb0e0(v27, ((char *)((void *)v25)) + 8);
        }
        v25->f0x8_64 = 0;
        v28 = (struct s_1450cb0e0_0 *)v25->f0x0_64;
        if (v28 != NULL) {
            sub_1450cb0e0(v28, v25);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 176);
    }
    this->f0x2d8_64 = 0;
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 688)));
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 704)));
    sub_14343c670(this);
    sub_14277d520(v1->f0x9c_32, 0x3c1f4cd9); return;
}

int32_t class_146405e60::vf32(uint32_t a2, struct s_141def680_3 *a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v2, v5, v7, v9, v10;
    void *v3;
    uint64_t v4;
    struct s_141def680_1 *v6;
    struct s_14343d580_32 *v8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 1) {
        return v1;
    }
    if (a3 == NULL) {
        return 0;
    }
    v2 = a3->f0x10_32;
    if (__builtin_expect(!!((int32_t)v2 > 74), 0)) {
        if (v2 == 75 || v2 == 125 || v2 == 295) {
            return v1;
        }
    } else if (v2 <= 62) {
        if (((uint64_t)0x6000000200000400 >> ((uint64_t)v2 & 0x3f)) & 1) {
            return v1;
        }
        if (v2 == 45) {
            if (a3->f0xb0_64 != 0) {
                return v1;
            }
            *(uint32_u *)a4 = 1;
            return 0;
        }
    }
    v3 = (void *)this->f0x2d8_64;
    if (v3 == NULL) {
        return v1;
    }
    v5 = this->f0x1d0_32;
    v4 = *(uint64_u *)v3;
    if (v5 == 0x1ffff) {
        v6 = NULL;
        v7 = a2;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v5 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v6 = NULL;
            v7 = a2;
        } else if ((v10 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = NULL;
            v7 = a2;
        } else {
            v6 = (struct s_141def680_1 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
            v7 = a2;
        }
    }
    if ((uint8_t)sub_141def680(((struct s_1400016d0_33 *)(this->f0x10_64)), v6, v7, a3, ((uint64_t)(a4)), v4, 0) != 0) {
        return v1;
    }
    *(uint32_u *)a4 = 1;
    return 0;
}

void class_146405e60::vf33(uint64_t a2, struct s_14343d6b0_2 *a3)
{
    struct s_14343d6b0_32 *v1;
    uint32_t v2;

    if (a3 == NULL || a3->f0x10_32 != 10) {
        return;
    }
    v1 = (struct s_14343d6b0_32 *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0xd0_32;
        if (__builtin_expect(!!((v2 & 0x7ff) != 207), 0)) {
            if ((int32_t)(v2 << 21) >> 21 != 45) {
                return;
            }
        }
        if ((*(uint32_u *)(a3->f0xa8_64 + 208) & 0x7ff) != 366) {
            return;
        }
    }
    this->f0x29e_8 = 1;
    return;
}

int8_t class_146405e60::vf49()
{
    return sub_143429a20(this->f0x320_32, 4);
}

int32_t class_146405e60::vf59(uint64_t a2, struct s_14343d720_2 *a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    uint32_t local_1c;

    a3->f0x98_32 = 1;
    if (a3->f0x90_32 == 0) {
        a3->f0x90_32 = 2;
    }
    sub_14342cce0(&local_1c, this->f0x320_32);
    v1 = local_1c;
    a3->f0x80_32 = v1;
    if (v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = this->f0x320_32;
    v3 = sub_143429a20(v2, 16);
    if ((uint8_t)v3 != 0) {
        v4 = 7;
    } else {
        v3 = sub_143429a20(v2, 17);
        if ((uint8_t)v3 != 0) {
            v4 = 8;
        } else {
            v3 = sub_143429a20(v2, 18);
            if ((uint8_t)v3 == 0) {
                a3->f0x88_32 = 3;
                return v3;
            }
            v4 = 9;
        }
    }
    a3->f0x98_32 = v4;
    a3->f0x88_32 = 3;
    return v3;
}

int8_t class_146405e60::vf74()
{
    return (this->f0x2f3_8 & 0x20) == 0;
}

int8_t class_146405e60::vf75(struct s_1411b4a70_33 *a2, struct s_140001440_32 *a3)
{
    uint32_t v1, v3, v4;
    struct s_14343d7e0_32 *v2;
    void *v5, *v7;
    uint64_t v6, v8, v12;
    struct class_14641c458 *v9;
    uint8_t v10, v11;
    uint8_t local_108[20];
    uint8_t local_e8[164];

    v1 = this->f0x1d0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = v3 * v2->f0x8_32;
                    *(ptr_u *)local_108 = (void *)&g_1466e16e8;
                    v7 = ((char *)(v5)) + v6;
                    sub_14087ac50(((struct class_1464029b0 *)(local_e8)));
                    *(ptr_u *)local_108 = (void *)&g_1466e16e8;
                    *(uint32_u *)&local_108[16] = 0x471c4000;
                    sub_1411f2c10(((struct class_1464029b0 *)(local_e8)));
                    v8 = *(uint64_u *)&g_14a955128;
                    *(uint8_t *)&local_e8[112] = 0;
                    *(uint64_u *)&local_e8[136] = v8;
                    *(uint64_u *)&local_e8[120] = 0;
                    *(uint32_u *)&local_e8[160] = 0xbf800000;
                    *(uint32_u *)&local_e8[152] = 0;
                    sub_14087ac80(((struct class_1466e16d8 *)(local_108)), 0);
                    sub_141980e20(((struct class_1466e16d8 *)(local_108)), ((struct s_1400016d0_33 *)(v7)));
                    sub_14087ac80(((struct class_1466e16d8 *)(local_108)), 0);
                    v9 = (struct class_14641c458 *)sub_144f97130(864);
                    if (v9 != NULL) {
                        ((struct class_14641c458 *)(v9))->ctor_8(((struct s_140003340_34 *)(local_108)), 0xffffffff);
                    }
                    sub_141bb17e0(((struct s_140096f50_46 *)(a2)), v9);
                }
            }
        }
    }
    if (a3 == NULL) {
        v10 = 0;
        v11 = 0;
    } else {
        v10 = (uint8_t)sub_14343e630(a3->f0x9c_32);
        v11 = (uint8_t)sub_142023690(a3->f0x9c_32);
    }
    v12 = sub_14342cd10(this->f0x320_32);
    return sub_14342cd30(a2, (uint32_t)v12, v10, v11);
}

void class_146405e60::vf76(uint32_t a2, struct s_1400016d0_33 *a3)
{
    uint64_t v1, v2;
    struct s_14343e540_0 *v3;
    uint32_t v4, v6, v7;
    struct s_14343d970_32 *v5;
    struct s_145224ba0_1 *v8;

    if (a3 == NULL) {
        return;
    }
    v1 = ((uint64_t)(sub_143429ce0(a2)));
    if (v1 == 0) {
        return;
    }
    v2 = sub_143429940(a3, *(uint32_u *)v1);
    if ((uint32_t)v2 == -1) {
        return;
    }
    v3 = (struct s_14343e540_0 *)sub_14343a950(this, a3);
    v4 = this->f0x1d0_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v8 = (struct s_145224ba0_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
                sub_14343e540(v3, v8, (uint32_t)v2); return;
            }
        }
    }
    v8 = NULL;
    sub_14343e540(v3, v8, (uint32_t)v2); return;
}

void class_146405e60::vf77(uint32_t a2, uint64_t a3, struct s_1400016d0_33 *a4)
{
    uint64_t v1, v2, v3;

    v1 = ((uint64_t)(sub_143429ce0(a2)));
    if (v1 != 0) {
        v2 = sub_143429940(a4, *(uint32_u *)v1);
        if ((uint32_t)v2 != -1) {
            sub_14343ae30(this, (uint32_t)v2, 1);
            sub_14343e4e0(((struct s_14343e4e0_0 *)(sub_14343a950(this, a4)))); return;
        }
    }
    v3 = sub_1403fe840(a4);
    sub_14343ae30(this, (uint32_t)v3, 1); return;
}

uint64_t class_146405e60::vf78(uint32_t a2)
{
    uint64_t rax;
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v5;
    void *v4;

    if (this->f0x2d8_64 != 0) {
        return sub_141407360(a2);
    }
    v1 = a2 - 8;
    if (v1 <= 9) {
        if (((uint32_t)567 >> (v1 & 0x1f)) & 1) {
            return (rax & 0xffffffffffffff00) | 1;
        }
    }
    v2 = this->f0x68_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    do {
        if (v3 >= this->f0x68_32) goto continue_b9;
        v4 = *(ptr_u *)(((char *)((void *)this)) + (v3 << 3) + 32);
        if (v4 == NULL) goto continue_b9;
        v5 = VCALL(v4, 78)(v4, a2);
        if ((uint8_t)v5 != 0) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
    continue_b9:
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    return 0;
}

uint64_t class_146405e60::vf87()
{
    struct s_14343db20_33 *v1;
    uint32_t v2, v5, v7, v8, v10, v11, v14, v20, v24, v26, v32;
    uint128_t v3, v4;
    uint64_t v6, v16, v28;
    struct s_14343db20_34 *v9;
    void *v12, *v18, *v21, *v22, *v23, *v31, *v33;
    int32_t v13, v17, v25, v29;
    struct s_14343db20_35 *v15;
    struct s_1450cb0e0_0 *v19;
    struct s_14343db20_36 *v27;
    struct s_1452e2b10_0 *v30;
    uint8_t local_78[16];

    v1 = (struct s_14343db20_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = this->f0x320_32;
    v3 = sub_14343de60(this->f0x258_32);
    v4 = sub_14343de80(this->f0x254_32);
    v5 = this->f0x2f0_32;
    v6 = sub_14343dea0(this);
    v7 = this->f0x1d0_32;
    if (v7 == 0x1ffff) {
        v8 = 0x1ffff;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = 0x1ffff;
        } else {
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) {
                v8 = 0x1ffff;
            } else {
                v8 = *(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156);
            }
        }
    }
    if ((this->f0xc1_8 & 0x40) != 0) {
        v13 = v1->f0x3d4_32;
        v14 = (int32_t)(this->f0xd0_32 << 21) >> 5;
        if (v13 >= 1) {
            v15 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
            v16 = (uint32_t)v13;
            do {
                if ((v15->f0x0_32 ^ v14) >= 256) goto continue_14343dc22;
                v17 = v15->f0x4_32;
                if (((uint32_t)v17 & 0x7fffffff) != 0x4210d548) goto continue_14343dc22;
                if (v17 >= 0) {
                    if (v15->f0x8_32 == v8) goto L_b13;
                    v18 = ((char *)((void *)v15)) + 8;
                    *(uint32_u *)v18 = v8;
                    goto L_b13;
                }
                v19 = (struct s_1450cb0e0_0 *)v15->f0x8_64;
                if (v19 == NULL) {
                    v20 = 0x4210d548;
                } else {
                    sub_1450cb0e0(v19, ((char *)((void *)v15)) + 8);
                    v20 = v15->f0x4_32 & 0x7fffffff;
                    v6 = (uint32_t)v6;
                }
                v15->f0x8_64 = 0;
                v15->f0x4_32 = v20;
                v21 = ((char *)((void *)v15)) + 8;
                *(uint32_u *)v21 = v8;
                goto L_b13;
            continue_14343dc22:
                v15 = ((struct s_14082eeb0_36 *)(((char *)((void *)v15)) + 16));
                v16 = v16 - 1;
            } while (v16 != 0);
        }
        if ((uint32_t)v13 != v1->f0x3d0_32) {
            v1->f0x3d4_32 = v13 + 1;
            v22 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v13 << 4);
            *(uint32_u *)(((char *)(v22)) + 984) = v14 | 0xff;
            *(uint32_u *)(((char *)(v22)) + 988) = 0x4210d548;
            v23 = ((char *)(v22)) + 992;
            if (*(uint32_u *)v23 != v8) {
                *(uint32_u *)v23 = v8;
            }
        }
    }
L_b13:
    if ((this->f0xc1_8 & 0x40) == 0) {
        return v6;
    }
    v24 = this->f0xd0_32;
    *(uint32_u *)local_78 = v4;
    *(uint32_u *)&local_78[4] = v3;
    *(uint32_u *)&local_78[8] = v2;
    *(uint8_t *)&local_78[12] = ((uint8_t)(v5 >> 13) & 1) | (((uint8_t)v6 << 2) | ((uint8_t)(v5 >> 18) & 2));
    v25 = v1->f0x4bc_32;
    v26 = ((uint32_t)((int32_t)(v24 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v24 << 18) >> 17) & 0xfffff000) | ((int32_t)(v24 << 21) >> 5));
    if (v25 >= 1) {
        v27 = ((struct s_1401d6230_32 *)(((char *)((void *)v1)) + 1216));
        v28 = v25;
        do {
            if ((v27->f0x0_32 ^ v26) > 255) goto continue_14343dd01;
            v29 = v27->f0x4_32;
            if (((uint32_t)v29 & 0x7fffffff) != 0x2e8f0f05) goto continue_14343dd01;
            if (v29 < 0) {
                v30 = (struct s_1452e2b10_0 *)v27->f0x10_64;
                if (v30 == NULL) {
                    v6 = 0x2e8f0f05;
                } else {
                    sub_1452e2b10(v30, v27->f0x8_16);
                    v6 = v27->f0x4_32 & 0x7fffffff;
                }
                v27->f0x10_64 = 0;
                v27->f0x4_32 = v6;
            } else {
                if (*(uint128_u *)&v27->f0x8_16 == *(uint128_u *)local_78) {
                    return v26;
                }
                v6 = v26;
            }
            v31 = ((char *)((void *)v27)) + 8;
            *(uint128_u *)v31 = *(uint128_u *)local_78;
            return v6;
        continue_14343dd01:
            v27 = ((struct s_1401d6230_32 *)(((char *)((void *)v27)) + 24));
            v28 = v28 - 1;
        } while (v28 != 0);
    }
    if ((uint32_t)v25 == v1->f0x4b8_32) {
        v6 = v26;
    } else {
        v32 = v26 | 0xff;
        v1->f0x4bc_32 = v25 + 1;
        v33 = ((char *)((void *)v1)) + (uint64_t)(uint32_t)v25 * 24;
        *(uint32_u *)(((char *)(v33)) + 1216) = v32;
        *(uint32_u *)(((char *)(v33)) + 1220) = 0x2e8f0f05;
        v31 = ((char *)(v33)) + 1224;
        if (*(uint128_u *)v31 == *(uint128_u *)local_78) {
            v6 = v32;
        } else {
            v6 = v32;
            *(uint128_u *)v31 = *(uint128_u *)local_78;
        }
    }
    return v6;
}

uint128_t sub_14343de60(uint128_t a1)
{
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a1)), a1, (uint128_t)*(uint32_u *)&g_149e40b0c);
}

uint128_t sub_14343de80(uint128_t a1)
{
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a1)), a1, (uint128_t)*(uint32_u *)&g_149e40b04);
}

int8_t sub_14343dea0(struct s_14343dea0_0 *a1)
{
    struct s_14343dea0_33 *v1;
    uint16_t v2;
    struct s_14343dea0_34 *v3;
    uint64_t v4, v5;

    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0xc0000), 0)) {
        return 0;
    }
    v1 = (struct s_14343dea0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if ((((uint8_t)v2 & 0x20) != 0 && v1->f0x898_64 != 0) || ((v2 >> 11) & 1 && v1->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    v3 = (struct s_14343dea0_34 *)a1->f0x120_64;
    if (v3 == NULL) {
        return 1;
    }
    v4 = sub_14343df30(((struct s_1400016d0_33 *)(v3->f0x8_64)));
    v5 = sub_14343df80(((struct class_146403628 *)(a1->f0x120_64)));
    return ((uint8_t)v5 & (uint8_t)v4) ^ 1;
}

int8_t sub_14343df30(struct s_14343df30_0 *a1)
{
    uint64_t v1, v2;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x6e2a4a53);
            if ((uint32_t)v2 - 3 > 0xfffffffd) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_14343df80(struct class_146403628 *a1)
{
    struct s_14343df80_32 *v1;
    uint32_t v2, v3, v4, v71, v73;
    struct s_14343df80_33 *v5;
    uint16_t v6, v12, v17, v22, v27, v32, v37, v42, v47, v52, v57, v62, v67;
    void *v7, *v13, *v18, *v23, *v28, *v33, *v38, *v43, *v48, *v53, *v58, *v63, *v68;
    uint64_t v8, v9, v14, v15, v19, v20, v24, v25, v29, v30, v34, v35, v39, v40, v44, v45, v49, v50, v54,
        v55, v59, v60, v64, v65, v69, v70, v72;
    struct s_14343df80_34 *v10;
    struct s_14343df80_35 *v11;
    struct s_14343df80_36 *v16;
    struct s_14343df80_37 *v21;
    struct s_14343df80_38 *v26;
    struct s_14343df80_39 *v31;
    struct s_14343df80_40 *v36;
    struct s_14343df80_41 *v41;
    struct s_14343df80_42 *v46;
    struct s_14343df80_43 *v51;
    struct s_14343df80_44 *v56;
    struct s_14343df80_45 *v61;
    struct s_14343df80_47 *v66;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_14343df80_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    sub_14343e450(v1, &local_2c);
    v2 = a1->f0x38_32;
    sub_14343e4a0(&local_30, v2);
    v3 = local_2c;
    v4 = ((uint64_t)&local_2c & 0xffffffffffffff00) | 1;
    if (local_30 == v3) {
        return v4;
    }
    v5 = (struct s_14343df80_33 *)sub_14541f4d0(v2);
    if (v5 != NULL) {
        v6 = v5->f0x90_16;
        if (v6 != 0) {
            v7 = (void *)v5->f0x88_64;
            v8 = (uint32_t)v6 << 2;
            v9 = 0;
            do {
                if (v3 == *(uint32_u *)(((char *)(v7)) + v9)) {
                    return v4;
                }
                v9 = v9 + 4;
            } while (v8 != v9);
        }
    }
    v10 = (struct s_14343df80_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v10 != NULL) {
        if ((uint8_t)sub_1431fd210(((struct s_140001440_32 *)(v10->f0x1fd0_64)), ((struct s_140014c20_0 *)(v10->f0x2150_64))) != 0) {
            return v4;
        }
    }
    sub_14343e4a0(&local_34, 0xffffffff);
    if (v3 != local_34) {
        v11 = (struct s_14343df80_35 *)sub_14541f4d0(0xffffffff);
        if (v11 != NULL) {
            v12 = v11->f0x90_16;
            if (v12 != 0) {
                v13 = (void *)v11->f0x88_64;
                v14 = (uint32_t)v12 << 2;
                v15 = 0;
                do {
                    if (v3 == *(uint32_u *)(((char *)(v13)) + v15)) goto L_b76;
                    v15 = v15 + 4;
                } while (v14 != v15);
            }
        }
        sub_14343e4a0(&local_34, 0);
        if (v3 != local_34) {
            v16 = (struct s_14343df80_36 *)sub_14541f4d0(0);
            if (v16 != NULL) {
                v17 = v16->f0x90_16;
                if (v17 != 0) {
                    v18 = (void *)v16->f0x88_64;
                    v19 = (uint32_t)v17 << 2;
                    v20 = 0;
                    do {
                        if (v3 == *(uint32_u *)(((char *)(v18)) + v20)) goto L_b76;
                        v20 = v20 + 4;
                    } while (v19 != v20);
                }
            }
            sub_14343e4a0(&local_34, 1);
            if (v3 != local_34) {
                v21 = (struct s_14343df80_37 *)sub_14541f4d0(1);
                if (v21 != NULL) {
                    v22 = v21->f0x90_16;
                    if (v22 != 0) {
                        v23 = (void *)v21->f0x88_64;
                        v24 = (uint32_t)v22 << 2;
                        v25 = 0;
                        do {
                            if (v3 == *(uint32_u *)(((char *)(v23)) + v25)) goto L_b76;
                            v25 = v25 + 4;
                        } while (v24 != v25);
                    }
                }
                sub_14343e4a0(&local_34, 2);
                if (v3 != local_34) {
                    v26 = (struct s_14343df80_38 *)sub_14541f4d0(2);
                    if (v26 != NULL) {
                        v27 = v26->f0x90_16;
                        if (v27 != 0) {
                            v28 = (void *)v26->f0x88_64;
                            v29 = (uint32_t)v27 << 2;
                            v30 = 0;
                            do {
                                if (v3 == *(uint32_u *)(((char *)(v28)) + v30)) goto L_b76;
                                v30 = v30 + 4;
                            } while (v29 != v30);
                        }
                    }
                    sub_14343e4a0(&local_34, 3);
                    if (v3 != local_34) {
                        v31 = (struct s_14343df80_39 *)sub_14541f4d0(3);
                        if (v31 != NULL) {
                            v32 = v31->f0x90_16;
                            if (v32 != 0) {
                                v33 = (void *)v31->f0x88_64;
                                v34 = (uint32_t)v32 << 2;
                                v35 = 0;
                                do {
                                    if (v3 == *(uint32_u *)(((char *)(v33)) + v35)) goto L_b76;
                                    v35 = v35 + 4;
                                } while (v34 != v35);
                            }
                        }
                        sub_14343e4a0(&local_34, 4);
                        if (v3 != local_34) {
                            v36 = (struct s_14343df80_40 *)sub_14541f4d0(4);
                            if (v36 != NULL) {
                                v37 = v36->f0x90_16;
                                if (v37 != 0) {
                                    v38 = (void *)v36->f0x88_64;
                                    v39 = (uint32_t)v37 << 2;
                                    v40 = 0;
                                    do {
                                        if (v3 == *(uint32_u *)(((char *)(v38)) + v40)) goto L_b76;
                                        v40 = v40 + 4;
                                    } while (v39 != v40);
                                }
                            }
                            sub_14343e4a0(&local_34, 5);
                            if (v3 != local_34) {
                                v41 = (struct s_14343df80_41 *)sub_14541f4d0(5);
                                if (v41 != NULL) {
                                    v42 = v41->f0x90_16;
                                    if (v42 != 0) {
                                        v43 = (void *)v41->f0x88_64;
                                        v44 = (uint32_t)v42 << 2;
                                        v45 = 0;
                                        do {
                                            if (v3 == *(uint32_u *)(((char *)(v43)) + v45)) goto L_b76;
                                            v45 = v45 + 4;
                                        } while (v44 != v45);
                                    }
                                }
                                sub_14343e4a0(&local_34, 6);
                                if (v3 != local_34) {
                                    v46 = (struct s_14343df80_42 *)sub_14541f4d0(6);
                                    if (v46 != NULL) {
                                        v47 = v46->f0x90_16;
                                        if (v47 != 0) {
                                            v48 = (void *)v46->f0x88_64;
                                            v49 = (uint32_t)v47 << 2;
                                            v50 = 0;
                                            do {
                                                if (v3 == *(uint32_u *)(((char *)(v48)) + v50)) goto L_b76;
                                                v50 = v50 + 4;
                                            } while (v49 != v50);
                                        }
                                    }
                                    sub_14343e4a0(&local_34, 7);
                                    if (v3 != local_34) {
                                        v51 = (struct s_14343df80_43 *)sub_14541f4d0(7);
                                        if (v51 != NULL) {
                                            v52 = v51->f0x90_16;
                                            if (v52 != 0) {
                                                v53 = (void *)v51->f0x88_64;
                                                v54 = (uint32_t)v52 << 2;
                                                v55 = 0;
                                                do {
                                                    if (v3 == *(uint32_u *)(((char *)(v53)) + v55)) goto L_b76;
                                                    v55 = v55 + 4;
                                                } while (v54 != v55);
                                            }
                                        }
                                        sub_14343e4a0(&local_34, 8);
                                        if (v3 != local_34) {
                                            v56 = (struct s_14343df80_44 *)sub_14541f4d0(8);
                                            if (v56 != NULL) {
                                                v57 = v56->f0x90_16;
                                                if (v57 != 0) {
                                                    v58 = (void *)v56->f0x88_64;
                                                    v59 = (uint32_t)v57 << 2;
                                                    v60 = 0;
                                                    do {
                                                        if (v3 == *(uint32_u *)(((char *)(v58)) + v60)) goto L_b76;
                                                        v60 = v60 + 4;
                                                    } while (v59 != v60);
                                                }
                                            }
                                            sub_14343e4a0(&local_34, 9);
                                            if (v3 != local_34) {
                                                v61 = (struct s_14343df80_45 *)sub_14541f4d0(9);
                                                if (v61 != NULL) {
                                                    v62 = v61->f0x90_16;
                                                    if (v62 != 0) {
                                                        v63 = (void *)v61->f0x88_64;
                                                        v64 = (uint32_t)v62 << 2;
                                                        v65 = 0;
                                                        do {
                                                            if (v3 == *(uint32_u *)(((char *)(v63)) + v65)) goto L_b76;
                                                            v65 = v65 + 4;
                                                        } while (v64 != v65);
                                                    }
                                                }
                                                sub_14343e4a0(&local_34, 10);
                                                if (v3 != local_34) {
                                                    v66 = (struct s_14343df80_47 *)sub_14541f4d0(10);
                                                    if (v66 == NULL) {
                                                        return 0;
                                                    }
                                                    v67 = v66->f0x90_16;
                                                    if (v67 == 0) {
                                                        return 0;
                                                    }
                                                    v68 = (void *)v66->f0x88_64;
                                                    v69 = (uint32_t)v67 << 2;
                                                    v70 = 0;
                                                    while (v3 != *(uint32_u *)(((char *)(v68)) + v70)) {
                                                        v70 = v70 + 4;
                                                        if (v69 == v70) {
                                                            return 0;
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
        }
    }
L_b76:
    v71 = *(uint32_u *)(a1->f0x8_64 + 156);
    v72 = sub_1406568d0(v71);
    if (v72 != 0) {
        v73 = *(uint32_u *)(sub_144fa1860(v71) + 4292);
        if (v73 != -1) {
            v4 = (v72 & 0xffffffffffffff00) | (uint8_t)(sub_140c5ad30(v71, v73) == v72);
            return v4;
        }
    }
    return 0;
}

void sub_14343e450(struct s_14343e450_0 *a1, void *a2)
{
    uint64_t v1;

    *(uint32_u *)a2 = 0;
    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            sub_14013fb30(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), a2, 0x739c90e9); return;
        }
    }
    return;
}

void sub_14343e4a0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14343e4a0_32 *v3;
    uint32_t local_14;

    sub_14342cce0(&local_14, a2);
    v1 = ((uint64_t)(sub_1419e6220(local_14)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14343e4a0_32 *)sub_140a01db0(*(uint32_u *)v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x4_32;
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t sub_14343e4e0(struct s_14343e4e0_0 *a1)
{
    struct s_14343e4e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14343e4e0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1 = (struct s_14343e4e0_32 *)sub_14184cbd0(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_14343e4e0_32 *)sub_140c5ad30(*(uint32_u *)(a1->f0x8_64 + 156), *(uint32_u *)(((char *)((void *)v1)) + 4));
            if (v1 != NULL) {
                v2 = *(uint32_u *)&g_14abbef40;
                *(uint32_u *)(((char *)((void *)v1)) + 104) = v2;
                *(uint32_u *)(((char *)((void *)v1)) + 108) = v2;
                *(uint32_u *)(((char *)((void *)v1)) + 100) = 200;
            }
        }
    }
    return (uint64_t)v1;
}

void sub_14343e540(struct s_14343e540_0 *a1, struct s_145224ba0_1 *a2, uint32_t a3)
{
    struct s_14343e540_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t local_fc[4];
    uint8_t local_f8[64];
    uint8_t local_b8[138];

    v1 = (struct s_14343e540_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_14184cbd0(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_f8)));
    if (a2 != NULL) {
        sub_145224ba0(((struct s_1401013c0_1 *)(local_f8)), a2, 1);
    }
    sub_14342cce0(local_fc, a3);
    sub_140afa170(((struct s_140afa170_0 *)(local_b8)), local_fc, 10, ((struct s_14048a690_39 *)(local_f8)), 0);
    v3 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_b8[104] = v3;
    *(uint32_u *)&local_b8[108] = v3;
    *(uint32_u *)&local_b8[100] = 5000;
    *(uint8_t *)&local_b8[137] = *(uint8_t *)&local_b8[137] | 2;
    sub_140afa120(*(uint32_u *)(a1->f0x8_64 + 156), ((void *)(v2 + 4)), ((struct s_14007cb10_16 *)(local_b8)));
    if (*(uint16_u *)&local_b8[130] != 0) {
        v4 = *(uint64_u *)&local_b8[120];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return;
}

int32_t sub_14343e630(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x4ced4ce2);
}

struct s_14343e660_16 *sub_14343e660(void *a1, struct s_14343e660_1 *a2)
{
    uint32_t v1, v3, v7, v10, v11;
    uint64_t v2, v8;
    void *v4;
    struct s_142964910_0 *v5;
    struct s_14343e660_16 *v6;
    struct s_14343e660_32 *v9;

    v1 = a2->f0x9c_32;
    v2 = sub_144fa1860(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (void *)(v2 + 3648);
        *(uint128_u *)v4 = *(uint128_u *)v4 & u128(0xfffffffffffffbff, 0xfffeffffffffffff);
        v3 = a2->f0x9c_32;
    }
    v5 = (struct s_142964910_0 *)sub_144eda820(v3);
    if (v5 != NULL) {
        if ((uint8_t)sub_1429649e0(v5, a1) != 0) {
            sub_142964910(v5, a1);
        }
    }
    v6 = (struct s_14343e660_16 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v6 == NULL) {
        return v6;
    }
    v7 = v6->f0x1fb8_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return v6;
    }
    v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return v6;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
        v11 = v9->f0x30_32;
        if ((v10 & v11) == v11 && (uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64 == (uint64_t)a1) {
            return ((struct s_140da6b40_3 *)(sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)v6)) + 8080)))));
        }
    }
    return v6;
}

void sub_14343e760(struct class_146405e60 *a1, void *a2)
{
    uint128_t v1;
    uint16_t v2;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[60];

    if (a1->f0x378_8 == 1) {
        local_a8 = *(uint128_t *)a2;
        sub_144dc3790(&local_a8, &local_98);
        v1 = local_98;
        sub_1411538f0(((struct s_141153750_0 *)(local_88)));
        *(uint128_t *)&local_88[16] = v_fadd32x4(v1, u128(0xc2700000c2700000, 0xc2700000c2700000));
        *(uint128_t *)&local_88[32] = v_fadd32x4(v1, u128(0x4270000042700000, 0x4270000042700000));
        *(uint8_t *)&local_88[53] = 1;
        *(uint32_u *)&local_88[56] = 512;
        sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_88)));
        v2 = a1->f0x37a_16;
        if (v2 <= 2047) {
            sub_140c3b8f0(v2);
            a1->f0x37a_16 = 0xffff;
        }
        a1->f0x378_8 = 0;
        sub_141153750(((struct s_141153750_0 *)(local_88)));
    }
    return;
}

int8_t sub_14343e840(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140dcf180(a2);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v2 = (a3 == NULL) & ((a1 & 0x1fc0000) != 0xc0000);
    }
    return v2;
}

void sub_14343e880(struct class_146405e60 *a1, struct s_145204f00_0 *a2, struct s_145224ba0_1 *a3)
{
    struct s_14343e880_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint8_t local_49[1];
    uint8_t local_48[32];

    *(ptr_u *)local_48 = local_49;
    *(ptr_u *)&local_48[8] = (void *)sub_143441ac0;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    v1 = (struct s_14343e880_32 *)sub_14343a950(a1, a2);
    v2 = a1->f0x320_32;
    if (v1->f0x3c_8 == 0) {
        v1->f0x3c_8 = v2 != v1->f0x38_32;
    }
    v1->f0x38_32 = v2;
    sub_143441af0(v1, v2);
    if ((uint8_t)sub_145204f00(a2, 0, 0, 0, 0, 0) == 0) {
        sub_14343c630(a1);
    } else {
        sub_143441bc0(((struct class_146403628 *)(sub_143441b40(a1, a2))));
    }
    v3 = a1->f0x2f0_64;
    if ((v3 >> 32) & 1) {
        return;
    }
    if (v1->f0x3c_8 == 0) {
        if ((uint8_t)sub_143441c40(v1->f0x2c_32, ((void *)(v1->f0x30_64)), a1->f0x320_32) == 0) {
            return;
        }
        v3 = a1->f0x2f0_64;
    }
    if (((uint8_t)v3 & 8) != 0) {
        v4 = sub_143429a20(a1->f0x320_32, 11);
        a1->f0x2f0_64 = v3 & 0xfffffffffffffff7;
        sub_143441cd0(v1, a3, 1, (uint8_t)v4, 0);
        if ((uint8_t)v4 != 0) {
            sub_1434405a0(a1);
        }
    } else {
        sub_143441cd0(v1, a3, 0, 0, 0);
    }
    if ((a1->f0x2f1_8 & 0x10) != 0) {
        sub_14343f410(((struct s_1400016d0_33 *)(v1->f0x8_64)), v1->f0x10_32);
        v5 = a1->f0x2f0_64;
        if ((v5 >> 12) & 1) {
            a1->f0x2f0_64 = v5 & 0xffffffffffffefff;
        }
    }
    return;
}

void sub_14343ea10(struct class_146405e60 *a1, struct s_14343ea10_1 *a2, struct s_140074070_0 *a3)
{
    uint32_t v1, v2;
    uint32_t local_20;
    uint32_t local_1c;

    if ((a1->f0xd0_32 & 0x1fc0000) == 0xc0000) {
        return;
    }
    if ((a1->f0x2f1_8 & 0x40) == 0) {
        if ((uint8_t)sub_144d9db40(((void *)(a1->f0x2b0_64))) == 0) {
            if ((uint8_t)sub_144d9db40(((void *)(a1->f0x2c0_64))) == 0) {
                return;
            }
        }
        sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 688)));
        sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 704))); return;
    }
    sub_1434417a0(&local_1c, ((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32, a1->f0x320_32);
    v1 = local_1c;
    if (v1 != a1->f0x2a4_32) {
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 688)), v1, 5, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
        a1->f0x2a4_32 = v1;
    }
    sub_1434418a0(&local_20, a3);
    v2 = local_20;
    if (v2 != a1->f0x2a8_32) {
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 704)), v2, 5, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
        a1->f0x2a8_32 = v2;
    }
    return;
}

void sub_14343eb20(struct class_146405e60 *a1, void *a2)
{
    struct s_14343eb20_32 *v1;

    v1 = (struct s_14343eb20_32 *)a1->f0x2d0_64;
    if ((a1->f0x2f1_8 & 0x40) != 0) {
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v1 = (struct s_14343eb20_32 *)sub_144f97130(32);
            if (v1 == NULL) {
                a1->f0x2d0_64 = 0;
                return;
            }
            sub_142e04880(v1, ((uint64_t)(a2)));
            a1->f0x2d0_64 = (uint64_t)v1;
        }
        if (v1->f0x18_8 == 0) {
            sub_142e048a0(v1); return;
        }
    } else if (v1 != NULL && v1->f0x8_64 != 0) {
        sub_14343c670(a1); return;
    }
    return;
}

void sub_14343ebb0(struct s_14343ebb0_0 *a1, struct s_14343ebb0_1 *a2)
{
    uint32_t v1, v2, v7, v8, v9, v10;
    struct s_14343ebb0_34 *v3;
    uint64_t v4, v5;
    void *v6;
    uint8_t local_40[8];
    uint8_t local_38[32];

    if ((uint8_t)sub_144efb010(a1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e52860(a2->f0x9c_32) != 0) {
        sub_1414029f0(a1, 45, a2);
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1487632b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1487632b8);
        if (*(uint32_u *)&g_1487632b8 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148763280))->ctor(0x270cea2d);
            *(ptr_u *)&g_148763280 = (void *)&g_146719cd0;
            *(uint16_u *)&g_1487632b0 = 0;
            v1 = *(uint32_u *)&g_14876328c;
            if ((*(uint64_u *)&g_1487632a0 | *(uint64_u *)&g_148763290) == 0) {
                v2 = *(uint32_u *)&g_148763288;
            } else {
                v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1487632a8))(&g_148763290);
            }
            *(uint8_t *)&g_1487632b0 = (uint8_t)sub_1409d3e70(v2 + v1, 0);
            atexit(sub_143441670);
            sub_1455db934(&g_1487632b8);
        }
    }
    if (*(uint8_t *)&g_1487632b0 == 1) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v3->f0x0_64;
        v5 = v3->f0x8_32;
        v6 = (void *)v3->f0x28_64;
        v7 = (uint32_t)(((uint64_t)a1 - v4) / v5) & 0x1ffff;
        v8 = (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        v9 = (uint32_t)(((uint64_t)a2 - v4) / v5) & 0x1ffff;
        v10 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v9 << 2)) & 0xfffe0000;
        *(ptr_u *)local_38 = local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_143441680;
        *(uint32_u *)local_40 = v10 | v9;
        *(uint32_u *)&local_40[4] = v8;
        *(ptr_u *)&local_38[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    return;
}

void sub_14343ed50(struct class_146405e60 *a1, struct s_14343ed50_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3, v4;
    float v5;
    uint128_t local_28;

    v1 = a1->f0x29b_8;
    a1->f0x29b_8 = 0;
    if ((uint8_t)sub_143429a20(a1->f0x320_32, 10) == 0) {
        return;
    }
    v2 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v2 == 0) {
        sub_144f7ac60(&local_28);
    } else {
        sub_144fc5f60(((struct s_14002fb50_0 *)(v2 + 7536)), ((struct s_1400044d0_16 *)(&local_28)));
    }
    v3 = v_shuffle32x4(v_fmul32x4(local_28, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (v1 != 0) {
        v5 = 0.8f;
    } else {
        v5 = 0.75f;
    }
    if (v5 > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        a1->f0x29b_8 = 1;
    }
    return;
}

void sub_14343ee10(void *a1, uint32_t a2, void *a3, float a4, uint32_t a5)
{
    uint128_t v1, v2, v5, v6;
    struct s_14343ee10_32 *v3;
    float v4, v7;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = (struct s_14343ee10_32 *)sub_144fa1860(a2);
    if (v3 == NULL) {
        return;
    }
    v4 = as_f32(a5);
    local_88 = v2;
    sub_144dc3790(&local_88, &local_68);
    local_98 = v1;
    sub_144dc3790(&local_98, &local_78);
    v5 = v_fsub32x4(local_68, local_78);
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    if (a4 * a4 > v7) {
        v3->f0xe40_8 = v3->f0xe40_8 | 0x40;
    }
    if (v7 > v4 * v4) {
        v3->f0xe40_8 = v3->f0xe40_8 & 0xbf;
    }
    return;
}

void sub_14343eef0(struct class_146405e60 *a1, uint32_t a2, struct s_14343eef0_2 *a3)
{
    struct s_14343eef0_32 *v1;
    struct s_14343eef0_33 *v2;
    uint64_t v3;
    void *v4;
    struct s_14343eef0_34 *v5;
    int32_t v6, v8, v9;
    uint8_t v7;

    if (a3 != NULL) {
        if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
            v1 = (struct s_14343eef0_32 *)sub_144fa1860(a2);
            if (v1 != NULL && (v1->f0xe40_8 & 0x40) != 0) {
                v2 = (struct s_14343eef0_33 *)sub_144f20050(a2);
                if (v2 != NULL) {
                    v3 = sub_140e34610(((struct class_14651ebd0 *)(v2)), a3);
                    v4 = (void *)(v2->f0x8_64 & 0xfffffffffffffff0);
                    v5 = (struct s_14343eef0_34 *)sub_14067d720(((struct s_1400016d0_33 *)(v4)), a3, v3, a1->f0x1ec_32);
                    if (v5 != NULL) {
                        if ((uint8_t)sub_145225720(((struct s_1400016d0_33 *)(v4)), a3->f0x30_8, a3->f0x9c_32, v5) != 0) {
                            v6 = *(uint32_u *)&g_14abbef40;
                            a1->f0x1ec_32 = v5->f0x104_8 == 2 ? v6 : 0;
                            v7 = v5->f0x104_8;
                            if (((v7 == 2) | (v5->f0xfc_32 != 0)) == 0) {
                                v5->f0xfc_32 = v6;
                            }
                            if (v7 == 1) {
                                a1->f0x1f4_8 = 0;
                                a1->f0x1f0_32 = 0;
                                return;
                            }
                            if (v7 == 0) goto L_b13;
                            return;
                        }
                    }
                    a1->f0x1ec_32 = *(uint32_u *)&g_14abbef40;
                    v8 = atomic_add32((uint64_t)&g_14a952bc8, 1);
                    if (__builtin_expect(!!(v8 > 255), 0)) {
                        v9 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
                        return;
                    }
                    sub_14037cfd0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v8 << 5))), ((struct s_1400016d0_33 *)(v4)), a3, v3); return;
                }
            L_b13:
                a1->f0x1f4_8 = 1;
                if (a1->f0x1f0_32 != 0) {
                    return;
                }
                a1->f0x1f0_32 = *(uint32_u *)&g_14abbef40;
                return;
            }
        }
    }
    a1->f0x1f4_8 = 0;
    a1->f0x1ec_64 = 0;
    return;
}

void sub_14343f090(uint32_t a1, struct s_14343f090_1 *a2)
{
    struct s_142964890_0 *v1;
    struct s_14343f090_32 *v2;

    v1 = (struct s_142964890_0 *)sub_144eda820(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14343f090_32 *)sub_144fa1860(a2->f0x9c_32);
    if (v2 != NULL) {
        if ((v2->f0xe40_8 & 0x40) != 0) {
            if ((uint8_t)sub_1429649e0(v1, a2) == 0) {
                sub_142964890(v1, a2); return;
            }
            return;
        }
    }
    if ((uint8_t)sub_1429649e0(v1, a2) != 0) {
        sub_142964910(v1, a2); return;
    }
    return;
}

void sub_14343f110(struct class_146405e60 *a1, struct s_140440d80_0 *a2, struct s_143441220_3 *a3)
{
    struct s_14343f110_32 *v1;
    uint8_t v2, v11;
    uint64_t v3, v5, v6, v7, v9, v10, v14, v15, v16, v17;
    uint32_t v4, v8, v12, v13;
    uint64_t local_78;
    uint8_t local_48[24];

    v1 = (struct s_14343f110_32 *)sub_14343b270(a1);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 367) {
        return;
    }
    ((struct class_14641c7e0 *)((struct class_14641c7e0 *)&local_78))->ctor();
    sub_14343b4e0(a1, ((struct class_14641c7e0 *)(&local_78)));
    sub_14343f670(v1, ((struct s_14343f670_1 *)(&local_78)));
    if (a3 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_14343f6e0(a1, a2, a3) == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x2f0_64;
        if ((v3 >> 33) & 1) {
            a1->f0x2f0_64 = v3 & 0xfffffffdffffffff;
        }
        v1->f0x2e8_8 = v1->f0x2e8_8 | 8;
        v2 = 1;
    }
    if ((a1->f0x2f0_32 & 0x400010) == 16) {
        v4 = a1->f0x278_32;
        if (v4 != 0) {
            v5 = v4;
        } else {
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_146df5b88 = v7;
            v8 = *(uint32_u *)&g_14abbef40 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v7 & 0x7fff) * 0.0076293945f) + 250;
            a1->f0x278_32 = v8;
            v5 = v8;
        }
        if ((uint8_t)sub_144db7770(v5) != 0) {
            v9 = *(uint64_u *)&g_146df5b88;
            *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            sub_14343b1c0(a1, 0.0, 0);
        }
    }
    if (v2 == 0) {
        v10 = sub_14343f730(a1, a2);
        v11 = (uint8_t)v10 << 2;
    } else {
        v11 = 0;
    }
    v1->f0x2e8_8 = (v1->f0x2e8_8 & 0xfb) | v11;
    if ((uint8_t)sub_14343f790(a1) == 0) {
        if ((uint8_t)sub_14343f800(a1, a2) != 0) {
            sub_14343f9c0(a1, a2, a3);
        }
    }
    v12 = a1->f0x28c_32;
    if (v12 != 0) {
        if ((uint8_t)sub_144db7770(v12) == 0) {
            v13 = a1->f0x37c_32;
        } else {
            a1->f0x28c_32 = 0;
            a1->f0x37c_32 = 0x7f7fffff;
            v13 = 0x7f7fffff;
        }
        v1->f0x2e4_32 = v13;
    }
    v14 = a1->f0x2f0_64;
    if (((uint32_t)v14 & 0x440000) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 624))) & 7) != 0) {
            if (((uint8_t)v14 & 0x81) == 0) goto L_14343f36b;
        } else if (((v1->f0x2e8_8 & 4) != 0 || v1->f0x1f8_8 != 0 || (v1->f0x282_8 & 1) != 0) && ((uint8_t)v14 & 0x81) == 0 && v1->f0x280_8 == 0) goto L_14343f36b;
        v1->f0x2c4_32 = 0;
        if (!((v14 >> 18) & 1)) {
            v15 = a1->f0x2f0_64;
        } else {
            v15 = v14 & 0xfffffffffffbffff;
            a1->f0x2f0_64 = v15;
        }
        if ((v15 >> 22) & 1) {
            a1->f0x2f0_64 = v15 & 0xffffffffffbfffff;
        }
    }
L_14343f36b:
    if ((uint8_t)sub_143440400(a1) != 0) {
        if (v1->f0xd4_f32 > 2.0f && (v1->f0xd0_32 & 0x1f80000) == 0x80000) {
            v1->f0x2c4_32 = 0;
            v16 = a1->f0x2f0_64;
            if (((uint32_t)v16 & 0x440000) != 0) {
                a1->f0x2f0_64 = v16 & 0xffffffffffbbffff;
            }
        }
    }
    v17 = a1->f0x2f0_64;
    if ((v17 >> 28) & 1) {
        if ((uint32_t)sub_144dc06c0(a1->f0x288_32) >= 4501) {
            a1->f0x2f0_64 = v17 & 0xffffffffefffffff;
        }
    }
    local_78 = (uint64_t)&g_14641c7e0;
    sub_1452a2430(local_48);
    return;
}

void sub_14343f410(struct s_14343f410_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140e23c50_0 *v2;
    struct s_14343f410_33 *v3;
    uint64_t v4, v7, v8, v9;
    struct s_14343f410_34 *v5;
    uint8_t v6;
    uint128_t v10;
    uint32_t local_48;
    uint8_t local_40;
    uint8_t local_28[16];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140e23c50_0 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14343f410_33 *)sub_140c5ad30(v1, a2);
    if (v3 == NULL) {
        v4 = 22;
    } else {
        v4 = v3->f0x48_32;
    }
    v5 = (struct s_14343f410_34 *)sub_140a01db0(v4);
    if (v5 == NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = v5->f0xc_32;
        if ((v6 & 1) != 0) {
            local_40 = 0;
            local_48 = 0;
            v7 = (uint64_t)local_28;
            v8 = 0x3f000000bf800000;
            v9 = 0x9072a713;
            v10 = 0;
            goto L_b15;
        }
        if (__builtin_expect(!!((v6 & 2) != 0), 0)) {
            local_40 = 0;
            local_48 = 0;
            v7 = (uint64_t)local_28;
            v8 = 0x3f000000bf800000;
            v9 = 0x43fb099e;
            v10 = 0;
            goto L_b15;
        }
    }
    local_40 = 0;
    local_48 = 0;
    v7 = (uint64_t)local_28;
    v8 = 0x3f000000bf800000;
    v9 = 0x67f65ca9;
    v10 = 0;
L_b15:
    *(uint64_u *)(v7 + 8) = 2;
    *(uint64_u *)v7 = v8;
    sub_140e232d0(v2, v9, 4, v10, local_48, local_40, v7);
    return;
}

void sub_14343f550(struct class_146405e60 *a1, struct s_14343f550_1 *a2)
{
    struct s_14343f550_32 *v1;
    struct s_14343f550_33 *v2;
    bool v3;
    uint32_t v4, v5, v6, v10, v11;
    struct s_14343f550_34 *v7;
    struct s_14343f550_35 *v8;
    struct s_14343f550_36 *v9;

    a1->f0x25c_32 = 0;
    v1 = (struct s_14343f550_32 *)sub_1450e1520(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14343f550_33 *)v1->f0x90_64;
        v3 = v2 == NULL;
        if (v3) {
            v4 = 0;
        } else {
            v4 = v2->f0x28_32;
        }
        a1->f0x26c_32 = v4;
        v5 = a1->f0x268_32;
        if (v5 != 0) {
            v6 = v5;
        } else {
            v7 = (struct s_14343f550_34 *)v1->f0x88_64;
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v6 = v7->f0x28_32;
            }
            a1->f0x268_32 = v6;
        }
        if (v6 != v4) {
            a1->f0x268_32 = v4;
            if (!v3) {
                v8 = (struct s_14343f550_35 *)v2->f0x20_64;
                if (v8 != NULL) {
                    v9 = (struct s_14343f550_36 *)v8->f0x28_64;
                    if (v9 != NULL && *(int8_t *)(v9->f0x10_64 + 849) >= 0) {
                        a1->f0x260_32 = *(uint32_u *)&g_14abbef40;
                        a1->f0x25e_8 = 1;
                        goto L_14343f60e;
                    }
                }
            }
            a1->f0x25c_8 = 1;
            a1->f0x264_32 = *(uint32_u *)&g_14abbef40;
        }
    }
L_14343f60e:
    v10 = a1->f0x260_32;
    if (v10 != 0 && *(uint32_u *)&g_14abbef40 > v10 + 375) {
        a1->f0x25f_8 = 1;
        a1->f0x260_32 = 0;
    }
    v11 = a1->f0x264_32;
    if (v11 != 0) {
        if (*(uint32_u *)&g_14abbef40 > v11 + 375) {
            a1->f0x25d_8 = 1;
            a1->f0x264_32 = 0;
        }
    }
    return;
}

void sub_14343f670(struct s_14343f670_0 *a1, struct s_14343f670_1 *a2)
{
    uint8_t v1, v2, v3;

    sub_1452a3c20(((char *)((void *)a1)) + 456, ((struct s_14010fb80_33 *)(a2->f0x30_64)));
    a1->f0x2a8_32 = a2->f0x38_32;
    v1 = (a1->f0x2e8_8 & 0xfe) | a2->f0x3c_8;
    a1->f0x2e8_8 = v1;
    v2 = (v1 & 0x7f) | (a2->f0x3d_8 << 7);
    a1->f0x2e8_8 = v2;
    v3 = (v2 & 0xfd) | (a2->f0x3e_8 << 1);
    a1->f0x2e8_8 = v3;
    a1->f0x2e8_8 = (v3 & 0xdf) | (a2->f0x40_8 << 5);
    return;
}

int32_t sub_14343f6e0(struct class_146405e60 *a1, struct s_14343f800_1 *a2, struct s_143441220_3 *a3)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_14343f800(a1, a2);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x2f0_64;
        if (!((v3 >> 33) & 1)) {
            return sub_143441220(v3, a1->f0x320_32, a2, a3);
        }
        v2 = (v1 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int32_t sub_14343f730(struct class_146405e60 *a1, struct s_14343f800_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_14343f790(a1) != 0), 0)) {
        return 0;
    }
    v1 = sub_14343f800(a1, a2);
    if ((uint8_t)v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (a1->f0x29b_8 != 0) {
            return v2;
        }
        v3 = a1->f0x2f0_64;
        if ((v3 >> 22) & 1) {
            return v2;
        }
        return (v3 >> 18) & 1;
    }
    return 0;
}

int8_t sub_14343f790(struct s_14343f790_0 *a1)
{
    uint32_t v1, v2;
    int64_t v3;

    if ((a1->f0x2f2_8 & 1) != 0) {
        return 1;
    }
    v1 = a1->f0x320_32;
    if (v1 == -1) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_143429a20(v1, 6) != 0), 0)) {
        return 1;
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 51) & 0x10) != 0 || (*(uint8_t *)(v3 + 191) & 0x10) != 0) {
            return 1;
        }
    }
    return sub_144f474e0(v2, 0);
}

int32_t sub_14343f800(struct class_146405e60 *a1, struct s_14343f800_1 *a2)
{
    uint32_t v1, v3, v12, v16;
    struct s_14343f800_32 *v2;
    uint32_t v4, v6, v9;
    uint64_t v5, v7, v10, v11, v17;
    struct s_14343f800_33 *v8;
    struct s_14343f800_34 *v13;
    uint16_t v14;
    struct s_14343f800_35 *v15;
    uint8_t local_138[296];

    if (a1->f0x274_32 != 0) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x40000), 1)) {
        return 0;
    }
    v1 = a1->f0x1d0_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    if (v2->f0x0_64 == 0) {
        return 0;
    }
    if ((a1->f0x2f0_8 & 0x81) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143440400(a1) != 0) {
        return 0;
    }
    v4 = a1->f0x68_32;
    if (v4 >= 1) {
        v5 = (int64_t)v4 + 1;
        v6 = 0;
        do {
            v7 = *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3) + 16);
            if (v7 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v6 << 3) + 32) = v7;
                v6 = v6 + 1;
            }
            v5 = v5 - 1;
        } while (v5 > 1);
        while (v6 != 0) {
            v8 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v6 << 3) + 24)));
            if ((v8->f0xd0_32 & 0x7ff) == 363) {
                return 0;
            }
            v9 = v8->f0x68_32;
            v6 = v6 - 1;
            if (v9 < 1) continue;
            v10 = (int64_t)v9 + 1;
            do {
                v11 = *(uint64_u *)(((char *)((void *)v8)) + (v10 << 3) + 16);
                if (v11 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v6 << 3) + 32) = v11;
                    v6 = v6 + 1;
                }
                v10 = v10 - 1;
            } while (v10 > 1);
        }
    }
    if ((a2->f0x36_8 & 6) != 0 || (a2->f0x31_8 & 0x41) != 0) {
        return 0;
    }
    v12 = a2->f0x9c_32;
    v13 = (struct s_14343f800_34 *)sub_144dd7540(v12);
    if (v13 != NULL) {
        v14 = v13->f0x10_32;
        if ((((uint8_t)v14 & 0x20) != 0 && v13->f0x898_64 != 0) || ((v14 >> 11) & 1 && v13->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    v15 = (struct s_14343f800_35 *)sub_144e63d10(v12);
    v16 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
    if (v15 == NULL || (v15->f0xb79_8 & 8) == 0) {
        return v16;
    }
    v17 = ((uint64_t)(sub_1450021b0(v15->f0x688_64)));
    if (v17 == 0 || *(uint8_t *)(v17 + 48) != 2) {
        return v16;
    }
    if ((uint8_t)(*(uint8_t *)(v17 + 250) - 12) <= 2) {
        return v16;
    }
    return 0;
}

void sub_14343f9c0(struct class_146405e60 *a1, struct s_140440d80_0 *a2, void *a3)
{
    struct s_14343f9c0_32 *v1;
    uint128_t v2, v3, v12, v13, v14, v15, v45, v49, v66, v67, v68, v69, v70, v71, v72, v76, v77, v78,
        v79, v103;
    uint32_t v4, v6, v7, v8, v20, v22, v23, v26, v27, v28, v30, v33, v40, v42, v43, v46, v47, v50, v52,
        v53, v54, v56, v57, v58, v65, v75, v84, v98, v100, v107, v110, v111, v114, v124;
    void *v5, *v17, *v19, *v24, *v32, *v35, *v36, *v39, *v44, *v59, *v60, *v61, *v62, *v63, *v86, *v87,
        *v90, *v92, *v105, *v116, *v117, *v119, *v122;
    uint64_t v9, v10, v11, v16, v29, v37, v38, v41, v48, v51, v85, v89, v94, v97, v115, v120;
    float v18, v55, v74, v80, v93, v101, v102, v104;
    struct class_146405e60 *v21;
    bool v25, v81, v125;
    uint8_t v31, v34, v91, v121, v123;
    struct s_14343f9c0_35 *v64;
    struct s_14343f9c0_36 *v73;
    struct class_146600350 *v82;
    struct s_1434405d0_0 *v83;
    struct s_1434405d0_0 *v88;
    struct s_14017c310_0 *v95;
    struct s_14343f9c0_37 *v96;
    struct s_14343f9c0_38 *v99;
    struct s_14343f9c0_39 *v106;
    struct s_141743130_1 *v108;
    struct s_14343f9c0_40 *v109;
    struct class_146405e60 *v112;
    struct s_1434405d0_0 *v113;
    struct s_1434405d0_0 *v118;
    uint32_t local_2b0;
    uint8_t local_2ac[12];
    uint8_t local_2a0[17];
    uint8_t local_284[60];
    uint8_t local_248[16];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f0[258];

    v1 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_148760860));
    *(ptr_u *)&local_2ac[4] = a1;
    if (v1 == NULL) {
        return;
    }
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
    sub_144ed0120(local_1f0, 0, a2);
    sub_144ed0120(local_1f0, 1, a3);
    local_208 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_208, &local_218);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v3 = sub_140440d80(a2);
    v4 = v1->f0x30_32;
    *(ptr_u *)&local_284[20] = v1;
    v5 = (void *)v1->f0x38_64;
    v6 = v4 << 4;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 2320 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    *(ptr_u *)&local_284[28] = a2;
    *(ptr_u *)&local_284[44] = a3;
    v9 = (uint64_t)(v4 & 0xfffffff) * 2320;
    *(uint64_u *)&local_284[36] = v9;
    v10 = (uint64_t)(v7 >> 4) * 2320 + (v7 & 0xf) * 144;
    if (v10 == v9) {
        return;
    }
    v11 = *(uint64_u *)&local_2ac[4];
    *(uint64_u *)&local_284[36] = *(uint64_u *)&local_284[36] + 16;
    v12 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    *(uint64_u *)&local_284[4] = v11 + 560;
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v10 + 16;
    do {
        v17 = ((char *)(v5)) + v16;
        v18 = 1000.0f * *(float_u *)(((char *)(v17)) + 32);
        v19 = ((char *)(v17)) + 120;
        if (*(uint32_u *)v19 != 0) {
            v20 = *(uint32_u *)(*(uint64_u *)&local_2ac[4] + 800);
            if (v20 != -1 && !((*(uint32_u *)(((char *)(v19)) + ((uint64_t)(v20 >> 5) << 2)) >> (v20 & 0x1f)) & 1)) goto L_b76;
        }
        v21 = ((struct class_146405e60 *)(*(ptr_u *)&local_2ac[4]));
        v22 = *(uint32_u *)v17;
        *(uint64_u *)&local_284[52] = f32_to_i64_trunc(v18);
        v23 = v21->f0x230_32;
        v24 = (void *)v21->f0x238_64;
        v25 = v23 == 0;
        if (!v25 && v22 != 0) {
            v26 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
            v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
            v28 = v23 - 1;
            v29 = ((v27 >> 16) ^ v27) & v28;
            v30 = *(uint32_u *)(((char *)(v24)) + v29 * 12);
            v31 = v30 != 0;
            if (v30 != 0 && v30 != v22) {
                v32 = ((char *)(v24)) + 12;
                do {
                    v29 = ((uint32_t)(((uint64_t)v32 + v29 * 12 - (uint64_t)v24) >> 2) * 0xaaaaaaab) & v28;
                    v33 = *(uint32_u *)(((char *)(v24)) + v29 * 12);
                    v31 = v33 != 0;
                } while (v33 != 0 && v33 != v22);
            }
            if (v31 != 0) {
                v34 = *(uint8_t *)(((char *)(v17)) + 40);
                v35 = ((char *)(v24)) + v29 * 12;
                v36 = ((char *)(v35)) + 4;
                if ((int8_t)v34 >= 0 && *(uint8_t *)(((char *)(v35)) + 8) >= v34) goto L_b76;
                v37 = sub_144dc06c0(*(uint32_u *)v36);
                if ((uint32_t)v37 < *(uint32_u *)&local_284[52]) goto L_b76;
            }
        }
        if (__builtin_expect(!!(v25), 1)) {
            v38 = 0;
        } else {
            v39 = v24;
            v38 = 0;
            while (*(uint32_u *)v39 == 0) {
                v38 = v38 + 1;
                if (v23 == v38) goto L_b48;
                v39 = ((char *)(v39)) + 12;
            }
        }
        if ((uint32_t)v38 != v23) {
            v40 = *(uint32_u *)(((char *)(v24)) + (uint64_t)(uint32_t)v38 * 12);
            for (;;) {
                v41 = (uint32_t)v38;
                if (v22 != v40) {
                    v42 = *(uint32_u *)(*(uint64_u *)&local_284[20] + 48);
                    if (v42 != 0) {
                        v43 = v42 - 1;
                        v44 = *(ptr_u *)(*(uint64_u *)&local_284[20] + 56);
                        v45 = (uint8_t)v40 & 0x7f;
                        *(ptr_u *)&local_284[12] = v44;
                        v46 = v40 >> 7;
                        for (;;) {
                            v47 = v46 & v43;
                            v48 = (uint64_t)v47 * 2320;
                            v49 = *(uint128_t *)(((char *)(v44)) + v48);
                            v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v50 != 0) {
                                v51 = v48 + *(uint64_u *)&local_284[12] + 16;
                                v52 = (uint16_t)v50;
                                do {
                                    v53 = ctz32(v52);
                                    if (*(uint32_u *)(v51 + v53 * 144) != v40) goto continue_14343fe25;
                                    v54 = (v47 << 4) | v53;
                                    if (v54 == -1) goto break_b44;
                                    v55 = *(float_u *)((v53 & 0xf) * 144 + (*(uint64_u *)&local_284[12] + (uint64_t)(v54 >> 4) * 2320) + 52);
                                    if (v55 == -1.0f) goto break_b44;
                                    if ((uint32_t)sub_144dc06c0(*(uint32_u *)(((char *)(v24)) + v41 * 12 + 4)) >= (uint32_t)f32_to_i64_trunc(v55 * 1000.0f)) goto break_b44;
                                    return;
                                continue_14343fe25:
                                    v56 = (v52 - 1) & v52;
                                    v52 = v56;
                                } while (v52 != 0);
                            }
                            if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
                            v46 = v47 + 1;
                            v44 = *(ptr_u *)&local_284[12];
                        }
                    }
                }
                for (;;) {
                break_b44:
                    v57 = (uint32_t)v41 + 1;
                    if (v57 >= v23) {
                        if (v23 == v57) goto L_b48;
                        v41 = v57;
                    } else {
                        v58 = *(uint32_u *)(((char *)(v24)) + (uint64_t)v57 * 12);
                        if (v58 != 0) break;
                        v41 = v57;
                    }
                }
                v38 = v57;
                v40 = v58;
            }
        }
    L_b48:
        v59 = *(ptr_u *)&local_284[44];
        v60 = ((char *)(v17)) + 104;
        v61 = *(ptr_u *)v60;
        if (v61 != NULL) {
            v59 = (void *)VCALL(v61, 1)(v61, *(uint64_u *)&local_284[28], v59);
        }
        if (v59 != NULL) {
            v62 = *(ptr_u *)&local_284[44];
            if (__builtin_expect(!!(v59 != v62), 1)) {
                sub_144ed0120(local_1f0, 2, v59);
            }
            local_238 = *(uint128_t *)(((char *)(v59)) + 112);
            sub_144dc3790(&local_238, &local_228);
            v63 = *(ptr_u *)v60;
            v64 = ((struct s_14343f9c0_35 *)(*(ptr_u *)&local_284[28]));
            v65 = *(uint64_u *)&local_284[52];
            v66 = v_fsub32x4(local_228, local_218);
            if (v63 == NULL) {
                if (v62 == NULL) {
                    v67 = v3;
                } else {
                    v67 = sub_144f7b090(v66, v_shuffle32x4(v66, v66, 1, 1, 3, 3));
                }
                v68 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = rsqrtps(v70);
                v72 = v_fmul32x4(v66, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71));
                *(uint128_t *)local_248 = v72;
            } else {
                v67 = VCALL(v63, 2)(v63, v64, v62);
                v73 = ((struct s_14343f9c0_36 *)(*(ptr_u *)v60));
                v74 = v73->f0x8_f32;
                v75 = f32_to_i64_trunc(1000.0f * v74);
                v65 = f32_unordered(v74, -1.0f) ? v75 : (f32_lessgreater(v74, -1.0f) ? v75 : v65);
                VCALL(v73, 3)(v73, local_248, v64, v62);
                v72 = *(uint64_u *)local_248;
            }
            v76 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v2), v72);
            if (!(*(float_u *)(((char *)(v17)) + 124) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))))) {
                v77 = *(uint128_t *)(((char *)(v17)) + 16);
                v78 = v_fmul32x4(v66, v66);
                v79 = v_fmul32x4(v77, v77);
                v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
                v81 = as_f32((uint32_t)v79) > v80;
                if (!(v80 > as_f32((uint32_t)v_shuffle32x4(v79, v79, 1, 1, 3, 3))) && !v81) {
                    local_2b0 = 0x7f7fffff;
                    *(uint32_u *)local_284 = 0x7f7fffff;
                    if ((uint8_t)sub_143440a10(v64, v67, ((struct s_143440a10_2 *)(((char *)(v17)) + 48)), local_284, ((uint64_t)(&local_2b0))) != 0) {
                        v82 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v17)) + 96)));
                        if (v82 != NULL) {
                            if ((uint8_t)sub_14519fae0(v82, ((struct s_1400704c0_1 *)(local_1f0))) == 0) goto L_b76;
                        }
                        v83 = ((struct s_1434405d0_0 *)(*(ptr_u *)&local_284[4]));
                        v84 = *(uint32_u *)&g_14abbef40;
                        *(uint32_u *)local_2ac = *(uint32_u *)v17;
                        sub_1434405d0(v83, ((struct s_1434405d0_1 *)(local_2a0)), local_2ac);
                        v85 = *(uint32_u *)&local_2a0[12];
                        v86 = *(ptr_u *)local_2a0;
                        if (*(uint8_t *)&local_2a0[16] == 1) {
                            v87 = ((char *)(v86)) + v85 * 12;
                            *(uint32_u *)(((char *)(v87)) + 4) = 0;
                            *(uint8_t *)(((char *)(v87)) + 8) = 0;
                        }
                        *(uint32_u *)(((char *)(v86)) + v85 * 12 + 4) = v84;
                        v88 = ((struct s_1434405d0_0 *)(*(ptr_u *)&local_284[4]));
                        *(uint32_u *)local_2ac = *(uint32_u *)v17;
                        sub_1434405d0(v88, ((struct s_1434405d0_1 *)(local_2a0)), local_2ac);
                        v89 = *(uint32_u *)&local_2a0[12];
                        v90 = *(ptr_u *)local_2a0;
                        if (*(uint8_t *)&local_2a0[16] == 0) {
                            v91 = *(uint8_t *)(((char *)(v90)) + v89 * 12 + 8);
                        } else {
                            v92 = ((char *)(v90)) + v89 * 12;
                            *(uint32_u *)(((char *)(v92)) + 4) = 0;
                            *(uint8_t *)(((char *)(v92)) + 8) = 0;
                            v91 = 0;
                        }
                        *(uint8_t *)(((char *)(v90)) + v89 * 12 + 8) = v91 + 1;
                        v93 = *(float_u *)local_284;
                        sub_143440580(((struct class_146405e60 *)(*(uint64_u *)&local_2ac[4])), v93, v65);
                        v94 = sub_144e6ea40(v64->f0x9c_32);
                        if (v94 != 0) {
                            v95 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v94)));
                            v96 = ((struct s_14343f9c0_35 *)(*(ptr_u *)v60));
                            if (v96 == NULL) {
                                v97 = 0xca392c7e;
                            } else {
                                v98 = v96->f0x10_32;
                                v97 = v98 == 0 ? 0xca392c7e : v98;
                            }
                            sub_140437e10(((struct s_140437e10_0 *)(v95)), v97, 0);
                            v99 = ((struct s_14343f9c0_38 *)(*(ptr_u *)v60));
                            if (v99 != NULL) {
                                v100 = v99->f0xc_32;
                                if (v100 != 0) {
                                    v101 = v93 - as_f32((uint32_t)v3);
                                    v102 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v101), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                                    v103 = fmodf(v102 + v101, 6.2831855f);
                                    v104 = as_f32((uint32_t)v103) - v102;
                                    *(uint32_u *)local_2a0 = v_select32x4(insert128(v103, (uint32_t)-(int32_t)(v104 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v103, as_u32(v104), 0, 32));
                                    sub_14017c310(v95, v100, local_2a0, 0x8000);
                                }
                            }
                            sub_14017c310(v95, 0x30354ea6, &local_2b0, 0x8000);
                        }
                        v105 = ((char *)(v17)) + 112;
                        if (*(uint32_u *)v105 != 0) {
                            if ((uint8_t)sub_14506d5a0(v64->f0x9c_32) != 0) {
                                v106 = (struct s_14343f9c0_39 *)sub_140871a00();
                                if (v106 != NULL) {
                                    v107 = *(uint32_u *)(*(uint64_u *)&local_2ac[4] + 464);
                                    if (v107 == 0x1ffff) {
                                        v108 = NULL;
                                    } else {
                                        v109 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abb6918));
                                        v110 = v107 & 0x1ffff;
                                        v111 = *(uint32_u *)(v109->f0x28_64 + ((uint64_t)v110 << 2));
                                        if ((~v111 & v109->f0x30_32) != 0) {
                                            v108 = NULL;
                                        } else if ((v111 & 0x7fe0000) != (v107 & 0xfffe0000)) {
                                            v108 = NULL;
                                        } else {
                                            v108 = (struct s_141743130_1 *)(v110 * v109->f0x8_32 + v109->f0x0_64);
                                        }
                                    }
                                    ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v106))->ctor(v108, *(uint32_u *)v105, 0, 0, 0xffffffff);
                                    v106->f0xc4_32 = *(uint32_u *)(((char *)(v17)) + 116);
                                    sub_140871790(v64->f0x9c_32, v106);
                                }
                            }
                        }
                    }
                }
            } else if (*(uint8_t *)(((char *)(v17)) + 128) == 1) {
                v112 = ((struct class_146405e60 *)(*(ptr_u *)&local_2ac[4]));
                sub_143440580(v112, v67, v65);
                sub_1434405a0(v112);
                v113 = ((struct s_1434405d0_0 *)(*(ptr_u *)&local_284[4]));
                v114 = *(uint32_u *)&g_14abbef40;
                local_2b0 = *(uint32_u *)v17;
                sub_1434405d0(v113, ((struct s_1434405d0_1 *)(local_2a0)), &local_2b0);
                v115 = *(uint32_u *)&local_2a0[12];
                v116 = *(ptr_u *)local_2a0;
                if (*(uint8_t *)&local_2a0[16] == 1) {
                    v117 = ((char *)(v116)) + v115 * 12;
                    *(uint32_u *)(((char *)(v117)) + 4) = 0;
                    *(uint8_t *)(((char *)(v117)) + 8) = 0;
                }
                *(uint32_u *)(((char *)(v116)) + v115 * 12 + 4) = v114;
                v118 = ((struct s_1434405d0_0 *)(*(ptr_u *)&local_284[4]));
                local_2b0 = *(uint32_u *)v17;
                sub_1434405d0(v118, ((struct s_1434405d0_1 *)(local_2a0)), &local_2b0);
                v119 = *(ptr_u *)local_2a0;
                v120 = *(uint32_u *)&local_2a0[12];
                if (*(uint8_t *)&local_2a0[16] == 0) {
                    v121 = *(uint8_t *)(((char *)(v119)) + v120 * 12 + 8);
                    *(uint8_t *)(((char *)(v119)) + v120 * 12 + 8) = v121 + 1;
                } else {
                    v122 = ((char *)(v119)) + v120 * 12;
                    *(uint32_u *)(((char *)(v122)) + 4) = 0;
                    *(uint8_t *)(((char *)(v122)) + 8) = 0;
                    v123 = 0;
                    *(uint8_t *)(((char *)(v119)) + v120 * 12 + 8) = v123 + 1;
                }
            }
        }
    L_b76:
        if (v7 == v6) {
            v124 = v6;
            goto continue_b84;
        }
        v124 = v7 + 1;
        for (;;) {
            v125 = v124 == v6;
            if (v124 >= v6) {
                if (v125) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v124 >> 4) * 2320 + (v124 & 0xf)))) goto continue_b84;
            v124 = v124 + 1;
        }
        v124 = v6;
    continue_b84:
        v16 = (uint64_t)(v124 >> 4) * 2320 + (v124 & 0xf) * 144 + 16;
        v7 = v124;
    } while (v16 != *(uint64_u *)&local_284[36]);
    return;
}

int32_t sub_143440400(struct class_146405e60 *a1)
{
    struct s_143440400_33 *v1;
    uint32_t v2, v4, v5;
    struct s_143440400_36 *v3;
    void *v6;
    uint64_t v7;
    uint8_t local_25;
    uint8_t local_24[9];

    v1 = (struct s_143440400_33 *)a1->f0x10_64;
    if ((uint8_t)sub_145204f00(v1, 0, 0, 0, 0, 0) != 0) {
        return 0;
    }
    if ((a1->f0xc5_8 & 0x20) != 0) {
        return 0;
    }
    if ((a1->f0x2f1_8 & 1) == 0) {
        return 0;
    }
    if (a1->f0x274_32 != 0) {
        if ((uint8_t)sub_143429a20(a1->f0x320_32, 13) == 0) {
            return 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_25 = 0;
    }
    if ((uint8_t)sub_14142f2b0(v1, 0, 1, 0, ((uint64_t)(&local_25))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1451a5a90(v1) != 0) {
        return 0;
    }
    if ((a1->f0x2f3_8 & 2) != 0) {
        if ((uint8_t)sub_1451540e0(v1->f0x9c_32, 1) != 0) {
            return 0;
        }
    }
    v2 = a1->f0x1d0_32;
    if (v2 == 0x1ffff) {
        return 1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 1;
    }
    v7 = v4 * v3->f0x8_32;
    *(uint8_t *)&local_24[8] = 0;
    if ((uint8_t)sub_14124ea50(*(uint32_u *)(((char *)(v6)) + v7 + 156), ((struct s_14001b020_1 *)(local_24))) == 0) {
        return 1;
    }
    if ((*(uint8_t *)&local_24[8] & 0x10) == 0) {
        return 1;
    }
    return 0;
}

void sub_143440580(struct s_143440580_0 *a1, float a2, uint32_t a3)
{
    a1->f0x37c_32 = as_u32(a2);
    a1->f0x28c_32 = a3 + *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_1434405a0(struct s_1434405a0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1->f0x2f0_64;
    if (!((v1 >> 28) & 1)) {
        a1->f0x2f0_64 = v1 | 0x10000000;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    a1->f0x288_32 = v2;
    return v2;
}

void sub_1434405d0(struct s_1434405d0_0 *a1, struct s_1434405d0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v25, v32;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v42, v44, v45, v46;
    struct s_1434405d0_32 *v3, *v21, *v41, *v43;
    uint64_t v8, v22, v27, v30, v31, v34, v36, v37, v47;
    void *v9, *v40, *v49;
    uint8_t v14;
    v256_t v23, v24, v26, v28, v29, v33, v35, v38, v39;
    struct s_1434405d0_33 *v48;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_1434405d0_32 *)a1->f0x8_64;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v4 = *(uint32_u *)a3;
            v5 = v2 - 1;
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = ((v7 >> 16) ^ v7) & v5;
            v9 = ((char *)((void *)v3)) + v8 * 12;
            v10 = *(uint32_u *)v9;
            if (v10 != v4) {
                v11 = v10;
                while (v11 != 0) {
                    v8 = ((uint32_t)(((uint64_t)v9 - (uint64_t)v3 + 12) >> 2) * 0xaaaaaaab) & v5;
                    v9 = ((char *)((void *)v3)) + v8 * 12;
                    v12 = *(uint32_u *)v9;
                    if (v12 == v4) goto L_b40;
                    v11 = v12;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v13 = v2;
                    goto L_b8;
                }
                *(uint32_u *)v9 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v14 = 1;
                v3 = (struct s_1434405d0_32 *)a1->f0x8_64;
                v15 = a1->f0x0_32;
                v16 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 2) * 0xaaaaaaab;
                if (v15 == v16) {
                    v17 = v16;
                    v8 = v16;
                    break;
                }
                v8 = v16;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v8 * 12) != 0) {
                        v17 = v15;
                        goto break_b44;
                    }
                    v18 = (uint32_t)v8 + 1;
                    if (v15 == v18) {
                        v17 = v15;
                        v8 = v17;
                        goto break_b44;
                    }
                    v8 = v18;
                }
            }
            for (;;) {
            L_b40:
                if (v2 == (uint32_t)v8) break;
                if (*(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v8 * 12) != 0) {
                    v17 = v2;
                    v14 = 0;
                    goto break_b44;
                }
                v8 = (uint32_t)v8 + 1;
            }
            v17 = v2;
            v14 = 0;
            v8 = v17;
            break;
        }
        v13 = 0;
    L_b8:
        v19 = v2 << 1;
        v20 = v19 < 33 ? 32 : v19;
        v21 = (struct s_1434405d0_32 *)sub_144d9c140(4, ((uint64_t)v20 << 2) + ((uint64_t)v20 << 3));
        a1->f0x8_64 = (uint64_t)v21;
        a1->f0x0_32 = v20;
        v22 = ((uint64_t)v20 + 7) & 0xfffffffffffffff8;
        v23 = zext256_64((uint64_t)v20 - 1);
        v24 = v_shuffle64x4(v23, v23, 0, 0, 0, 0);
        v25 = trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = 0;
        do {
            v28 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
            v29 = or256(v28, v256(0x3, 0x2, 0x1, 0x0));
            v30 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v1);
            if (((uint8_t)v31 & 1) != 0) {
                v21->f0x0_32 = 0;
            }
            if (((uint8_t)(v31 >> 16) & 1) != 0) {
                v21->f0xc_32 = 0;
            }
            v32 = v_truncsats32to16x8(zext256_128(v25));
            v33 = concat256_128(v32, v_truncsats32to16x8(v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
            v34 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v34 & 1) != 0) {
                v21->f0x18_32 = 0;
            }
            if (((uint8_t)(v34 >> 16) & 1) != 0) {
                v21->f0x24_32 = 0;
            }
            v35 = or256(v28, v256(0x7, 0x6, 0x5, 0x4));
            v36 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v1);
            if (((uint8_t)(v37 >> 32) & 1) != 0) {
                v21->f0x30_32 = 0;
            }
            if (((uint8_t)(v37 >> 48) & 1) != 0) {
                v21->f0x3c_32 = 0;
            }
            v38 = v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v39 = concat256_128(v_truncsats32to16x8(v38), v32);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                v21->f0x48_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                v21->f0x54_32 = 0;
            }
            v27 = v27 + 8;
            v21 = ((struct s_1402150f0_32 *)(((char *)((void *)v21)) + 96));
        } while (v22 != v27);
        if (v13 != 0) {
            v40 = ((char *)((void *)v3)) + (uint64_t)v13 * 12;
            v41 = v3;
            for (;;) {
                v42 = v41->f0x0_32;
                if (v42 == 0) goto continue_b35;
                v43 = (struct s_1434405d0_32 *)a1->f0x8_64;
                v44 = ((v42 >> 16) ^ v42) * 0x85ebca6b;
                v45 = ((v44 >> 13) ^ v44) * 0xc2b2ae35;
                v46 = a1->f0x0_32 - 1;
                v47 = ((v45 >> 16) ^ v45) & v46;
                v48 = ((struct s_1402150f0_33 *)(((char *)((void *)v43)) + v47 * 12));
                if (v48->f0x0_32 != 0) {
                    v49 = ((char *)((void *)v43)) + 12;
                    do {
                        v47 = ((uint32_t)(((uint64_t)v49 + v47 * 12 - (uint64_t)v43) >> 2) * 0xaaaaaaab) & v46;
                        v48 = ((struct s_1402150f0_33 *)(((char *)((void *)v43)) + v47 * 12));
                    } while (v48->f0x0_32 != 0);
                }
                v48->f0x0_32 = v42;
                v48->f0x4_64 = v41->f0x4_64;
                v41->f0x0_32 = 0;
            continue_b35:
                if ((void *)&v41->f0xc_32 != v40) {
                    v41 = ((struct s_1402150f0_32 *)(((char *)((void *)v41)) + 12));
                } else {
                    break;
                }
            }
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b44:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v17;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v14;
    return;
}

int32_t sub_143440a10(struct s_143440a10_0 *a1, float a2, struct s_143440a10_2 *a3, void *a4, uint64_t a5)
{
    struct s_143440a10_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    float v21, v22, v45, v46, v47, v51, v52, v54, v72, v74, v75, v79, v80, v84, v87;
    uint64_t v23, v49, v53, v70, v78;
    void *v25, *v50, *v71, *v73, *v81, *v86, *v89;
    int64_t v48;
    uint32_t v76, v82, v83, v88;
    int8_t v77, v85;
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint64_t local_1d0;
    uint8_t local_1c8[48];
    uint8_t local_198[32];
    uint8_t local_178[41];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[41];

    v1 = (struct s_143440a10_32 *)sub_140aa1550(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    *(float_u *)a4 = a2;
    local_148 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_148, local_1c8);
    v2 = *(uint128_t *)a3;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 3) != 0), 0)) {
        v3 = (uint128_t)as_u32(a2);
        v4 = (uint128_t)as_u32(a2 * 0.63661975f);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
        v8 = v_sitof32x4(v7);
        v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
        v12 = v7 & u128(0x100000001, 0x100000001);
        v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
        v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
        v16 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        v17 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), (uint128_t)(uint64_t)v2);
        v18 = v_fmul32x4(v_shuffle32x4(v16, v16, 1, 0, 7, 7), v_shuffle32x4(v2, 0, 1, 0, 4, 5));
        v19 = v_fadd32x4(v17, v18);
        v20 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 0, 6, 5), v_fsub32x4(v18, v17), 5, 1, -1, 3), *(uint128_u *)local_1c8);
        local_128 = v20;
        if ((uint8_t)sub_142977730(((struct s_14003eee0_32 *)(((char *)((void *)v1)) + 32)), &local_128) == 0) {
            return 0;
        }
        v21 = a3->f0x10_f32;
        if (v21 != 0.0f) {
            local_138 = v20;
            if ((uint8_t)sub_142977660(v1->f0x34_32, ((void *)(v1->f0x38_64)), &local_138, v21) != 0) {
                return 0;
            }
        }
    }
    v22 = a3->f0x14_f32;
    v23 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v22 == 0.0f) {
        return v23;
    }
    v24 = (uint128_t)as_u32(a2);
    v25 = ((char *)((void *)v1)) + 32;
    *(uint64_u *)&local_1c8[32] = 0x3f0000003f000000;
    *(uint64_u *)&local_1c8[40] = 0x3f0000003f000000;
    v26 = (uint128_t)as_u32(a2 * 0.63661975f);
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v_ftosi_rtz32x4(v_fadd32x4(v27, (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v29 = v_sitof32x4(v28);
    v30 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v29, v_fmuladd32x4(v29, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v24, v24, 0, 0, 0, 0)));
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v30);
    v33 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v34 = v28 & u128(0x100000001, 0x100000001);
    v35 = v_select32x4(v_eq32x4(v34, 0), v32, v33);
    v36 = v_select32x4(v_sub32x4(0, v34), v32, v33);
    v37 = v_eq32x4(v28 & u128(0x200000002, 0x200000002), 0);
    v38 = (uint128_t)as_u32(v22) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v39 = (uint128_t)as_u32(v22) ^ u128(0x8000000080000000, 0x8000000080000000);
    v40 = v_shuffle32x4(v39, v39, -1, 4, -1, -1);
    v41 = v_fmul32x4(v40, v_select32x4(v_eq32x4(v_sub32x4(v28, v_eq32x4(v37, v37)) & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v42 = v_fmul32x4(v40, v_select32x4(v37, v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v43 = v_shuffle32x4(v41, v41, 1, 0, 7, 7);
    v44 = v_fadd32x4(v42, v43);
    *(uint128_t *)local_178 = *(uint128_t *)local_1c8;
    *(uint128_t *)&local_178[16] = v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 0, 6, 5), v_fsub32x4(v43, v42), 5, 1, -1, 3);
    sub_14125aa30(((struct s_14003eee0_32 *)(v25)), local_118, ((struct s_140001830_35 *)(local_178)));
    if (*(uint8_t *)&local_118[40] != 0) {
        v45 = as_f32((uint32_t)v38) * *(float_u *)&local_118[36];
        v46 = a2;
    } else {
        v45 = 0.0f;
        v46 = 0.0f;
    }
    if (a3->f0x18_f32 > v45) {
        v47 = a3->f0x20_f32;
        v48 = f32_to_i64_trunc(f32_round_ceil(v47 * 0.2f));
        if ((((uint32_t)v48 != 0) & (v47 > 0.0f)) == 1) {
            local_1e0 = (uint64_t)a4;
            v49 = (uint32_t)((v48 << 1) + 1);
            v50 = (void *)sub_144d9c140(4, (v49 << 2) + (v49 << 3));
            if (v47 >= 0.0f) {
                *(uint128_t *)&local_1c8[16] = v38;
                local_1d0 = (uint64_t)a3;
                local_1d8 = as_u32(v46);
                local_1d4 = as_u32(v45);
                v51 = v47 / (float)(int64_t)(uint64_t)(uint32_t)v48;
                v52 = as_f32((uint32_t)((uint128_t)as_u32(v47) ^ u128(0x8000000080000000, 0x8000000080000000)));
                v53 = 0;
                do {
                    v54 = f32_fma(v52, 0.017453292f, a2);
                    v55 = (uint128_t)as_u32(v54 * 0.63661975f);
                    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                    v57 = v_ftosi_rtz32x4(v_fadd32x4(v56, (v56 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1c8[32]));
                    v58 = v_sitof32x4(v57);
                    v59 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v58, v_fmuladd32x4(v58, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0)));
                    v60 = v_fmul32x4(v59, v59);
                    v61 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v62 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
                    v63 = v57 & u128(0x100000001, 0x100000001);
                    v64 = v_select32x4(v_eq32x4(v63, 0), v62, v61);
                    v65 = v_select32x4(v_sub32x4(0, v63), v62, v61);
                    v66 = v_fmul32x4(v40, v_select32x4(v_eq32x4(v57 & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v67 = v_fmul32x4(v40, v_select32x4(v_eq32x4(v_sub32x4(v57, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v68 = v_shuffle32x4(v67, v67, 1, 0, 7, 7);
                    v69 = v_fadd32x4(v66, v68);
                    *(uint128_t *)local_198 = *(uint128_t *)local_1c8;
                    *(uint128_t *)&local_198[16] = v_shuffle32x4(v_shuffle32x4(v69, v69, 0, 0, 6, 5), v_fsub32x4(v68, v66), 5, 1, -1, 3);
                    sub_14125aa30(((struct s_14003eee0_32 *)(v25)), local_178, ((struct s_140001830_35 *)(local_198)));
                    if (*(uint8_t *)&local_178[40] != 1) goto continue_b24;
                    v70 = (uint32_t)v53;
                    if ((uint32_t)v53 != (uint32_t)v49) {
                        v71 = v50;
                    } else {
                        v49 = ((uint32_t)v53 < 2 ? 1 : (uint32_t)v53 >> 1) + (uint32_t)v53;
                        v71 = (void *)sub_144d9c140(4, (v49 << 2) + (v49 << 3));
                        if ((uint32_t)v53 != 0) {
                            memcpy(v71, v50, (v70 << 2) + (v70 << 3));
                        }
                        if (v50 != NULL) {
                            sub_144d9c130(((uint64_t)(v50)));
                        }
                    }
                    v72 = as_f32((uint32_t)*(uint128_t *)&local_1c8[16]);
                    v73 = ((char *)(v71)) + v70 * 12;
                    *(float_u *)(((char *)(v73)) + 4) = v54;
                    v74 = v72 * *(float_u *)&local_178[36];
                    *(float_u *)v73 = v74;
                    *(float_u *)(((char *)(v73)) + 8) = v74;
                    v53 = (uint32_t)v53 + 1;
                    v50 = v71;
                    v23 = (uint64_t)local_178;
                continue_b24:
                    v75 = v52 + v51;
                    v52 = v75;
                } while (v47 >= v52);
                v45 = as_f32(local_1d4);
                v46 = as_f32(local_1d8);
                v23 = (v23 & 0xffffffffffffff00) | 1;
                if ((uint32_t)v53 != 0) {
                    a4 = (void *)local_1e0;
                    a3 = (struct s_143440a10_2 *)local_1d0;
                    v76 = (int8_t)(v53 - 1);
                    v77 = 1;
                    v78 = 0;
                    do {
                        if (v77 == 1) {
                            v79 = 3.4028235e38f;
                        } else {
                            v79 = *(float_u *)(((char *)(v50)) + (uint64_t)(uint32_t)(v78 - 1) * 12);
                        }
                        if (v76 == (uint32_t)v78) {
                            v80 = 3.4028235e38f;
                        } else {
                            v80 = *(float_u *)(((char *)(v50)) + (uint64_t)(uint32_t)(v78 + 1) * 12);
                        }
                        v81 = ((char *)(v50)) + (uint64_t)(uint32_t)v78 * 12;
                        *(float_u *)(((char *)(v81)) + 8) = f32_min_x86(*(float_u *)v81, f32_min_x86(v79, v80));
                        v82 = v77;
                        v77 = v82 + 1;
                        v78 = v82;
                    } while ((uint32_t)v53 > v82);
                    v83 = 0;
                    v84 = 0.0f;
                    v85 = 1;
                    do {
                        v86 = ((char *)(v50)) + (uint64_t)v83 * 12;
                        v87 = *(float_u *)(((char *)(v86)) + 8);
                        if (v87 > v84) {
                            v84 = v87;
                            v45 = *(float_u *)v86;
                            v46 = *(float_u *)(((char *)(v86)) + 4);
                        }
                        v88 = v85;
                        v83 = v88;
                        v85 = v88 + 1;
                    } while ((uint32_t)v53 > v83);
                    sub_144d9c130(((uint64_t)(v50)));
                    goto L_b40;
                }
                a3 = (struct s_143440a10_2 *)local_1d0;
                a4 = (void *)local_1e0;
            } else {
                a4 = (void *)local_1e0;
            }
            if (v50 != NULL) {
                sub_144d9c130(((uint64_t)(v50)));
            }
        }
    }
L_b40:
    if (!(a3->f0x1c_f32 > v45)) {
        v89 = (void *)a5;
        *(float_u *)a4 = v46;
        *(float_u *)v89 = v45;
        return v23;
    }
    return 0;
}

int32_t sub_143441220(uint32_t a1, uint32_t a2, struct s_143441220_2 *a3, struct s_143441220_3 *a4)
{
    struct s_140079270_0 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    float v8, v9;
    uint64_t v10;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((a1 >> 27) & 1) {
        return 0;
    }
    if ((uint8_t)sub_143429a20(a2, 3) == 0) {
        return 0;
    }
    v1 = (struct s_140079270_0 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144eea730(v1, 1, 0) == 0) {
            return 0;
        }
    }
    v2 = a4->f0x9c_32;
    if ((uint8_t)sub_1434414a0(a3, v2) == 0) {
        return 0;
    }
    v3 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    local_98 = v3;
    sub_144dc3790(&local_98, &local_d8);
    v4 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    local_a8 = v4;
    sub_144dc3790(&local_a8, &local_78);
    v5 = v_fsub32x4(local_d8, local_78);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32))) > 1.5f) {
        return 0;
    }
    v10 = sub_144e63d10(v2);
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v11 = 0;
    } else {
        v11 = *(uint128_t *)(v10 + 1568);
    }
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (!(0.25f > as_f32((uint32_t)v14))) {
        local_b8 = v4;
        sub_144dc3790(&local_b8, &local_d8);
        local_c8 = v3;
        sub_144dc3790(&local_c8, &local_88);
        v15 = v_fsub32x4(local_d8, local_88);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18) | v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v14)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v19 = rsqrtps(v14);
            v20 = rsqrtps(v18);
            v21 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v15, v11), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v14, v_fmul32x4(v19, v19)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20)), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
        return ((uint64_t)&local_88 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_1434414a0(void *a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1, v9;
    uint32_t v2, v5, v8, v11, v12, v13, v14, v16, v17;
    struct s_1434414a0_32 *v3;
    struct s_140a3ffd0_0 *v4;
    struct s_1434414a0_34 *v6;
    struct s_1434414a0_35 *v7;
    struct s_1434414a0_36 *v10;
    struct s_1434414a0_39 *v15;
    struct s_1434414a0_37 *v18;
    struct s_1434414a0_38 *v19;

    v1 = ((uint64_t)(sub_1452ccfb0(a2)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == (uint64_t)a1) {
        return v2;
    }
    v3 = (struct s_1434414a0_32 *)sub_144da10f0(a2);
    if (v3 != NULL) {
        v4 = (struct s_140a3ffd0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 18);
        if (v4 != NULL) {
            v5 = *(uint32_u *)(sub_140a3ffd0(v4) + 40);
            if (__builtin_expect(!!(((uint64_t)(sub_144f200a0(v5))) == (uint64_t)a1), 1)) {
                if ((uint8_t)sub_140f038b0(v4) != 0) {
                    return v2;
                }
            }
        }
    }
    v6 = (struct s_1434414a0_34 *)sub_144da6540(a2);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = (struct s_1434414a0_35 *)v6->f0x10c8_64;
        if (v7 != NULL) {
            v8 = v7->f0x14f0_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 != 0x1ffff) {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 != NULL) {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                        v12 = v10->f0x30_32;
                        if ((v11 & v12) == v12) {
                            if ((uint32_t)v9 * v10->f0x8_32 + v10->f0x0_64 == (uint64_t)a1) {
                                return v2;
                            }
                        }
                    }
                }
            }
            v13 = v7->f0xfc0_32;
            if ((uint8_t)sub_14501bbd0(v13, v7->f0x1010_8) != 0) {
                v14 = v13 & 0x1ffff;
                if (v14 != 0x1ffff) {
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                    if (v15 != NULL) {
                        v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2));
                        if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                            v17 = v15->f0x30_32;
                            if ((v16 & v17) == v17) {
                                if (v14 * v15->f0x8_32 + v15->f0x0_64 == (uint64_t)a1) {
                                    return v2;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v18 = (struct s_1434414a0_37 *)sub_144da6540(a2);
    if (v18 != NULL) {
        v19 = (struct s_1434414a0_38 *)v18->f0x10b0_64;
        if (v19 != NULL && (v19->f0x4e0_64 == (uint64_t)a1 || v19->f0xf70_64 == (uint64_t)a1)) {
            return v2;
        }
    }
    return 0;
}

uint64_t sub_143441670(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148763280))->dtor();
}

void sub_143441680(struct s_143441680_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_143441680_33 *v2;
    struct s_143441680_32 *v3;
    struct s_143441680_34 *v7;
    void *v10, *v11;
    uint64_t v12;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_143441680_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x0_32;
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
    if (__builtin_expect(!!(((v10 == NULL) | (v2 == NULL)) != 0), 0)) {
        return;
    }
    v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
    if ((uint8_t)sub_140f03790(((struct s_1400016d0_33 *)(v11)), v2, 1, 1) == 0) {
        if ((uint8_t)sub_14203ac50(((struct s_1400016d0_33 *)(v11)), v2) == 0) {
            return;
        }
        if ((uint8_t)sub_143628240(((struct s_1400016d0_33 *)(v11)), __noarg) != 0) {
            return;
        }
    }
    v12 = sub_144f3aef0(v2->f0x9c_32);
    if (v12 != 0) {
        sub_1414a6cf0(((void *)(v12 + 1232)), 88, *(uint32_u *)&g_14abbef40, ((struct s_1400016d0_33 *)(v11)), 0xffffffff);
    }
    return;
}

void sub_1434417a0(void *a1, struct s_143441a60_0 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1434417a0_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19;
    uint64_t v3;
    void *v9, *v13;
    uint128_t v10, v14;

    v1 = (struct s_1434417a0_32 *)sub_14541f4d0(a4);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = sub_143441a60(a2, a3);
    v4 = v1->f0xb8_32;
    if (v4 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v5 = v4 - 1;
    v6 = (((uint32_t)v3 >> 16) ^ (uint32_t)v3) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v9 = (void *)v1->f0xc0_64;
    v8 = (v7 >> 16) ^ v7;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v5;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != (uint32_t)v3) goto continue_143441855;
                v18 = (v12 << 4) | v17;
                if (__builtin_expect(!!(v18 == -1), 0)) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v2 = *(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20);
                *(uint32_u *)a1 = v2;
                return;
            continue_143441855:
                v19 = (v16 - 1) & v16;
                v16 = v19;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            v2 = 0;
            break;
        }
        v11 = v12 + 1;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1434418a0(void *a1, struct s_140074070_0 *a2)
{
    struct s_1434418a0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    if (__builtin_expect(!!((uint8_t)sub_143441930(a2) == 0), 1)) {
        *(uint32_u *)a1 = *(uint32_u *)&g_148761054;
        v1 = (struct s_1434418a0_32 *)sub_144edcc30(a2, 0);
        if (v1 == NULL) {
            return;
        }
        v2 = sub_145268800(a2);
        v3 = *(uint32_u *)(v1->f0x10_64 + 840) & 0x410;
        if (v3 == 1040) {
            v4 = *(uint32_u *)(g_14876105c + ((uint64_t)(uint8_t)v2 << 3));
        } else {
            if (v3 != 16 || (uint8_t)v2 == 0) {
                return;
            }
            v4 = *(uint32_u *)&g_148761060;
        }
    } else {
        v4 = *(uint32_u *)&g_148761058;
    }
    *(uint32_u *)a1 = v4;
    return;
}

int8_t sub_143441930(struct s_143441970_0 *a1)
{
    uint64_t v1;
    uint8_t local_2;
    uint8_t local_1;

    local_1 = 1;
    local_2 = 1;
    v1 = sub_143441970(a1, &local_1, &local_2);
    if (__builtin_expect(!!((uint8_t)v1 != 0 && local_2 == 0), 0)) {
        if (local_1 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_143441970(struct s_143441970_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4;
    struct s_1452fbe00_1 *v2;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (rbp & 0xffffffffffffff00) | 1;
    *(uint8_t *)a2 = 1;
    *(uint8_t *)a3 = 1;
    v2 = (struct s_1452fbe00_1 *)sub_144f3f020(a1->f0x9c_32);
    if (v2 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | *(uint8_t *)a2);
    }
    local_2c = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v3 == 0) {
        local_2c = 0;
    }
    *(uint8_t *)a2 = (uint8_t)sub_1437e8a30(v2, 0xe4b1cf68, &local_2c);
    local_30 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v3 == 0) {
        local_30 = 0;
    }
    v4 = sub_1437e8a30(v2, 0xc9843c43, &local_30);
    *(uint8_t *)a3 = v4;
    v1 = (uint32_t)v4;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | *(uint8_t *)a2);
}

int32_t sub_143441a60(struct s_143441a60_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (sub_144dd7510(a2) != 0) {
        return 0xffffffff;
    }
    if ((*(uint8_t *)(sub_144e59150(a2) + 43) & 8) != 0) {
        v1 = 0;
    } else if (a1 == NULL) {
        v1 = 1;
    } else {
        v1 = (a1->f0x294_8 & 4) == 0;
    }
    v2 = (uint8_t)sub_142023690(a2) == 0 ? v1 : 2;
    return v2;
}

struct s_143441ac0_16 *sub_143441ac0(void)
{
    struct s_143441ac0_16 *v1;

    v1 = ((struct s_143441ac0_16 *)(*(ptr_u *)&g_149e40e48));
    v1->f0x4_64 = v1->f0x4_64 | 0x2000000020;
    if (2.0f > v1->f0x24_f32) {
        v1->f0x24_32 = 0x40000000;
    }
    return v1;
}

void sub_143441af0(struct s_143441af0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x2c_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 << 2;
        v3 = (uint64_t)a2 << 2;
        v4 = 0;
        do {
            sub_145297970(((struct s_1401bd0b0_0 *)(a1->f0x30_64 + v4)), (uint64_t)(v3 == v4) * 3 + 4);
            v4 = v4 + 4;
        } while (v2 != v4);
    }
    return;
}

void *sub_143441b40(struct class_146405e60 *a1, void *a2)
{
    struct class_14640a998 *v1;

    v1 = (struct class_14640a998 *)a1->f0x130_64;
    if (v1 == NULL) {
        v1 = (struct class_14640a998 *)sub_144f97130(56);
        if (v1 != NULL) {
            v1->f0x8_64 = (uint64_t)a2;
            *(uint64_u *)(((char *)((void *)v1)) + 16) = 0x7ffffffff;
            *(uint64_u *)(((char *)((void *)v1)) + 24) = 99;
            v1->f0x20_8 = 0;
            v1->f0x28_64 = 9;
            v1->f0x30_64 = sub_144d9c140(2, 36);
            v1->vt = ((struct class_14640a998_vtbl *)((void *)&g_14640a998));
        }
        a1->f0x130_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

void sub_143441bc0(struct s_143441bc0_0 *a1)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_11;

    if (__builtin_expect(!!(a1->f0x20_8 != 0), 1)) {
        return;
    }
    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
        if ((uint8_t)sub_14044d3a0(v2, 0xe2774cf) == 0) {
            local_11 = 1;
            sub_140264ac0(v2, 0xe2774cf, &local_11, 0x8000);
        }
    }
    sub_14343ac40(a1, 0x40b0fbfb, 1); return;
}

uint64_t sub_143441c40(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v5, v6;
    uint16_t v4, v7;

    if (((a1 > a3) & (a3 != -1)) != 1) {
        if (a1 == 0) {
            v1 = (rbx & 0xffffffffffffff00) | 1;
        } else {
            v2 = (uint64_t)a1 << 2;
            v3 = 0;
            v1 = (rbx & 0xffffffffffffff00) | 1;
            do {
                v4 = *(uint16_u *)(((char *)(a2)) + v3);
                v5 = sub_144ddb170(v4);
                if ((uint8_t)v5 == 0) {
                    v6 = (v5 & 0xffffffffffffff00) | 1;
                } else {
                    v6 = sub_14535e590(v4);
                }
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)v6);
                v3 = v3 + 4;
            } while (v2 != v3);
        }
    } else {
        v7 = *(uint16_u *)(((char *)(a2)) + ((uint64_t)a3 << 2));
        if (__builtin_expect(!!((uint8_t)sub_144ddb170(v7) != 0), 0)) {
            return sub_14535e590(v7);
        }
        v1 = (rbx & 0xffffffffffffff00) | 1;
    }
    return (uint32_t)v1;
}

void sub_143441cd0(struct s_143441cd0_0 *a1, struct s_145224ba0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v2;
    uint32_t v3, v5, v7;
    struct s_143441cd0_33 *v4;
    uint64_t v6, v8;
    void *v9;
    uint32_t local_3c;

    v1 = a5;
    v2 = a3 ^ 1;
    sub_14342cce0(&local_3c, a1->f0x38_32);
    v3 = a1->f0x10_32;
    if (!(((v3 != -1) & v2) != 0)) {
        v7 = local_3c;
    } else {
        v4 = (struct s_143441cd0_33 *)sub_140c5ad30(*(uint32_u *)(a1->f0x8_64 + 156), v3);
        if (v4 == NULL) goto L_b6;
        v5 = local_3c;
        v6 = ((uint64_t)(sub_1419e6220(v5)));
        if (v6 == 0) goto L_b6;
        if (*(uint32_u *)v6 == v4->f0x48_32) goto L_b6;
        v7 = v5;
    }
    sub_143441de0(a1, a2, v7, a4, a1->f0x3c_8);
    a1->f0x3c_8 = 0;
L_b6:
    if (a3 != 0) {
        v8 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x8_64 + 156))));
        if (v8 != 0) {
            v9 = (void *)(v8 + 8144);
            sub_140a00ca0(((struct s_140030170_0 *)(v9)));
            sub_140bd3520(((struct s_140030170_0 *)(v9)));
            sub_140a00d80(((struct s_140030170_0 *)(v9)), 1);
        }
    }
    if (v1 == 0) {
        return;
    }
    sub_14343a750(((struct s_1400016d0_33 *)(a1->f0x8_64)), 0.0); return;
}

void sub_143441de0(struct s_143441de0_0 *a1, struct s_145224ba0_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    struct s_143441de0_32 *v1;
    uint8_t v2, v5;
    uint64_t v3, v6;
    struct s_140264ac0_0 *v4;
    uint32_t local_fc;
    uint8_t local_f8[138];
    uint8_t local_68[64];

    local_fc = a3;
    v1 = (struct s_143441de0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a5;
    v3 = sub_144e6ea40(v1->f0x9c_32);
    if (v3 != 0) {
        v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
        if ((uint8_t)sub_14044d3a0(v4, 0x443c6121) == 0) {
            *(uint8_t *)local_f8 = 1;
            sub_140264ac0(v4, 0x443c6121, local_f8, 0x8000);
        }
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a2);
    sub_140afa170(((struct s_140afa170_0 *)(local_f8)), &local_fc, a1->f0x14_32, ((struct s_14048a690_39 *)(local_68)), 0);
    *(uint64_u *)&local_f8[88] = a1->f0x18_64;
    v5 = (*(uint8_t *)&local_f8[137] & 0xfe) | v2;
    *(uint8_t *)&local_f8[136] = (*(uint8_t *)&local_f8[136] & 0xef) | (a4 << 4);
    *(uint8_t *)&local_f8[137] = v5;
    sub_140afa120(*(uint32_u *)(a1->f0x8_64 + 156), ((char *)((void *)a1)) + 16, ((struct s_14007cb10_16 *)(local_f8)));
    if (*(uint16_u *)&local_f8[130] != 0) {
        v6 = *(uint64_u *)&local_f8[120];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return;
}

struct class_14640a998 *class_14640a998::deleting_dtor(uint32_t a2)
{
    struct s_144ea5550_0 *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_14640a998_vtbl *)((void *)&g_14640a998));
    sub_143441fa0(this);
    this->vt = ((struct class_14640a998_vtbl *)((void *)&g_14640a8f0));
    ((struct class_14640a8f0 *)(this))->sub_14343acd0();
    v1 = (struct s_144ea5550_0 *)this->f0x30_64;
    v2 = this->f0x2c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 2;
        do {
            sub_144ea5460(v1);
            v1 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v1)) + 4));
            v3 = v3 - 4;
        } while (v3 != 0);
        v1 = (struct s_144ea5550_0 *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_143441fa0(struct class_14640a998 *a1)
{
    struct s_143441fa0_32 *v1;
    uint64_t v2;
    struct s_1402191e0_0 *v3;

    v1 = (struct s_143441fa0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v2)));
            if ((uint8_t)sub_14044d3a0(v3, 0xe2774cf) != 0) {
                sub_1402191e0(v3, 0xe2774cf);
            }
        }
    }
    sub_14343ac40(((struct class_146403628 *)(a1)), 0x40b0fbfb, 0);
    ((struct class_14640a8f0 *)(a1))->sub_14343ad10(1000); return;
}

void sub_143442010(struct class_146405e60 *a1, struct s_143442010_1 *a2)
{
    void *v1, *v7, *v8, *v16, *v19, *v23, *v31, *v39;
    struct s_143442010_32 *v2;
    int16_t v3, v10, v15;
    uint64_t v4, v5, v6, v11, v12, v13, v30, v33, v37, v38, v40;
    struct s_143442010_33 *v9;
    struct s_14542dfb0_0 *v14;
    uint32_t v17, v21, v22, v32, v35, v36;
    uint8_t v18;
    struct s_143442010_34 *v20;
    float v24, v28, v29;
    bool v25;
    uint128_t v26, v27;
    struct s_143442010_35 *v34;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    a1->f0x178_16 = 0;
    a1->f0x168_8 = 1;
    v1 = ((char *)((void *)a1)) + 312;
    if (a1->f0x158_64 != 0) {
        v2 = (struct s_143442010_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 320)));
        if (v2 != NULL) {
            v3 = a1->f0x150_16;
            if (v3 != 0) {
                v4 = 0;
                do {
                    sub_1453b5fd0(v2->f0x1790_32, ((void *)(v2->f0x1798_64)), *(uint32_u *)(a1->f0x148_64 + (v4 << 2)), a1->f0x158_64);
                    v4 = v4 + 1;
                } while (v3 != v4);
            }
        }
    }
    a1->f0x150_16 = 0;
    a1->f0x160_64 = (uint64_t)a2;
    a1->f0x158_64 = (uint64_t)v1;
    if (a1->f0x152_16 <= 31) {
        v5 = a1->f0x148_64;
        v6 = sub_144d9c140(4, 128);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x152_16 = 32;
        a1->f0x148_64 = v6;
    }
    v7 = ((char *)((void *)a1)) + 408;
    v8 = ((char *)((void *)a1)) + 256;
    if (a1->f0x1b0_64 != 0) {
        v9 = (struct s_143442010_33 *)sub_1453b9a20(((struct class_1466dff70 *)(v7)));
        if (v9 != NULL) {
            v10 = a1->f0x1a8_16;
            if (v10 != 0) {
                v11 = 0;
                do {
                    sub_1453b5fd0(v9->f0x1790_32, ((void *)(v9->f0x1798_64)), *(uint32_u *)(a1->f0x1a0_64 + (v11 << 2)), a1->f0x1b0_64);
                    v11 = v11 + 1;
                } while (v10 != v11);
            }
        }
    }
    a1->f0x1a8_16 = 0;
    a1->f0x1b8_64 = (uint64_t)a2;
    a1->f0x1b0_64 = (uint64_t)v8;
    if (a1->f0x1aa_16 == 0) {
        v12 = a1->f0x1a0_64;
        v13 = sub_144d9c140(4, 4);
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x1aa_16 = 1;
        a1->f0x1a0_64 = v13;
        if (a1->f0x1b0_64 == 0) goto L_b20;
    }
    v14 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v7)));
    if (v14 != NULL) {
        v16 = (void *)a1->f0x1a0_64;
        v15 = a1->f0x1a8_16;
        a1->f0x1a8_16 = v15 + 1;
        *(uint32_u *)(((char *)(v16)) + ((uint64_t)v15 << 2)) = 45;
        sub_1453b9a10(v14, 45, a1->f0x1b0_64);
    }
L_b20:
    v17 = a1->f0x1d0_32;
    v18 = 1;
    if (v17 == 0x1ffff) {
        v19 = NULL;
    } else {
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v21 = v17 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v22 & v20->f0x30_32) != 0) {
            v19 = NULL;
        } else if ((v22 & 0x7fe0000) != (v17 & 0xfffe0000)) {
            v19 = NULL;
        } else {
            v23 = (void *)v20->f0x0_64;
            if (v23 == NULL) {
                v19 = NULL;
            } else {
                v24 = a1->f0x294_f32;
                v19 = ((char *)(v23)) + v21 * v20->f0x8_32;
                v25 = f32_unordered(v24, -1.0f);
                if (!f32_lessgreater(v24, -1.0f) && !v25) {
                    local_68 = *(uint128_t *)(((char *)(v19)) + 112);
                    sub_144dc3790(&local_68, local_88);
                    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_78, &local_58);
                    v26 = v_fsub32x4(*(uint128_t *)local_88, local_58);
                    v27 = v_fmul32x4(v26, v26);
                    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                    v29 = as_f32(rsqrtss(as_u32(v28)));
                    a1->f0x294_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v28), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28), 0, 32);
                }
                v18 = 0;
            }
        }
    }
    v30 = sub_144ef6280(a2->f0x9c_32);
    if (v30 != 0) {
        v31 = (void *)(v30 + 105);
        *(uint8_t *)v31 = *(uint8_t *)v31 | 0x80;
        if ((*(uint8_t *)(v30 + 60) & 8) != 0 || (*(uint8_t *)(v30 + 200) & 8) != 0) {
            if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0) {
                local_8c = 65;
                v32 = a1->f0x1d0_32;
                if (v32 == 0x1ffff) {
                    v33 = 0;
                } else {
                    v34 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v35 = v32 & 0x1ffff;
                    v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
                    if ((~v36 & v34->f0x30_32) != 0) {
                        v33 = 0;
                    } else if ((v36 & 0x7fe0000) != (v32 & 0xfffe0000)) {
                        v33 = 0;
                    } else {
                        v33 = v35 * v34->f0x8_32 + v34->f0x0_64;
                    }
                }
                *(uint64_u *)local_88 = v33;
                sub_142839360(a2, local_88, &local_8c);
            }
            v37 = a1->f0x2f0_64;
            if (((uint32_t)v37 & 0x220) != 512) {
                v38 = v37 | 0x200;
                a1->f0x2f0_64 = ((uint8_t)v37 & 0x20) == 0 ? v38 : v38 & 0xffffffffffffffdf;
            }
        }
        v39 = (void *)(v30 + 107);
        *(uint8_t *)v39 = *(uint8_t *)v39 | 2;
    }
    if (v18 == 0 && (a1->f0x2f1_8 & 0x40) != 0) {
        if ((uint8_t)sub_14344a680(a2->f0x9c_32, v19) != 0) {
            sub_14344d820(a1, a2);
        }
    }
    v40 = sub_144f3aef0(a2->f0x9c_32);
    if (v40 != 0) {
        sub_141a5ce40(((struct s_141a5ce40_0 *)(v40 + 1232)), 91);
        sub_145478af0(((void *)(v40 + 16)), 97, 0);
    }
    sub_14277d3f0(a2, 0x3c1f4cd9); return;
}

void sub_143442460(struct class_146405e60 *a1, struct s_143442460_1 *a2)
{
    struct s_143442460_32 *v1;

    if ((uint8_t)sub_1422e3ca0(((void *)(a1->f0x2d8_64))) != 0) {
        sub_143443ef0(a1); return;
    }
    v1 = (struct s_143442460_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x16e_8 = v1->f0x16e_8 | 0x10;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_1434424c0(struct class_146405e60 *a1, struct s_1434424c0_1 *a2)
{
    uint32_t v1, v3, v4, v18, v28;
    struct s_1434424c0_32 *v2;
    uint64_t v5, v6, v10, v14, v16, v17, v22, v23, v24, v26, v27, v29;
    void *v7, *v11, *v20, *v25;
    int16_t v8, v13, v15, v21;
    struct s_14344c660_0 *v9;
    struct s_1434424c0_33 *v12;
    struct s_14542dfb0_0 *v19;
    struct s_1434424c0_34 *v30;
    uint8_t local_60[24];
    uint32_t local_44;

    v1 = a1->f0x1d0_32;
    if (v1 == 0x1ffff) {
        *(uint64_u *)local_60 = 0;
    } else {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            *(uint64_u *)local_60 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            *(uint64_u *)local_60 = 0;
        } else {
            v5 = v2->f0x0_64;
            v6 = v3 * v2->f0x8_32 + v5;
            *(uint64_u *)local_60 = v6;
            if (v5 != 0) {
                v7 = ((char *)((void *)a1)) + 312;
                a1->f0x188_64 = v6;
                sub_14344bfa0(((struct class_14640b340 *)(v7)), 165);
                sub_14344bfa0(((struct class_14640b340 *)(v7)), 47);
                sub_14344bfa0(((struct class_14640b340 *)(v7)), 260);
                sub_14344bfa0(((struct class_14640b340 *)(v7)), 259);
                sub_14344bfa0(((struct class_14640b340 *)(v7)), 221);
                sub_14344bfa0(((struct class_14640b340 *)(v7)), 201);
                sub_14344bfa0(((struct class_14640b340 *)(v7)), 504);
                if (a1->f0x168_8 == 0) {
                    v8 = a1->f0x178_16;
                    if (v8 != 0) {
                        v9 = (struct s_14344c660_0 *)a1->f0x170_64;
                        sub_14344c660(v9, ((struct s_14344ad60_36 *)(((char *)((void *)v9)) + ((uint32_t)((uint64_t)v8 * 3) << 6))), v8);
                    }
                    a1->f0x168_8 = 1;
                }
                v10 = a1->f0x158_64;
                v11 = ((char *)((void *)a1)) + 320;
                *(ptr_u *)&local_60[16] = a2;
                if (v10 != 0) {
                    v12 = (struct s_1434424c0_33 *)sub_1453b9a20(((struct class_1466dff70 *)(v11)));
                    if (v12 != NULL) {
                        v13 = a1->f0x150_16;
                        if (v13 != 0) {
                            v14 = 0;
                            do {
                                sub_1453b5fd0(v12->f0x1790_32, ((void *)(v12->f0x1798_64)), *(uint32_u *)(a1->f0x148_64 + (v14 << 2)), a1->f0x158_64);
                                v14 = v14 + 1;
                            } while (v13 != v14);
                        }
                    }
                }
                a1->f0x150_16 = 0;
                v15 = a1->f0x178_16;
                if (v15 != 0) {
                    v16 = 0;
                    do {
                        v17 = a1->f0x170_64 + v16 * 192;
                        if ((*(uint8_t *)(v17 + 184) & 1) == 0 || a1->f0x158_64 == 0) goto continue_b25;
                        v18 = *(uint32_u *)v17;
                        v19 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v11)));
                        if (v19 == NULL) goto continue_b25;
                        v20 = (void *)a1->f0x148_64;
                        v21 = a1->f0x150_16;
                        if (v21 != 0) {
                            v22 = (uint64_t)v21 << 2;
                            v23 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v20)) + v23) == v18) goto continue_b25;
                                v23 = v23 + 4;
                            } while (v22 != v23);
                        }
                        if (v21 == a1->f0x152_16) {
                            v24 = (uint64_t)v21 << 2;
                            *(ptr_u *)&local_60[8] = v19;
                            v25 = (void *)sub_144d9c140(4, v24 + 64);
                            if (v21 != 0) {
                                memcpy(v25, v20, v24);
                            }
                            if (__builtin_expect(!!(v20 != NULL), 1)) {
                                sub_144d9c130(((uint64_t)(v20)));
                            }
                            v19 = ((struct s_14542dd60_0 *)(*(ptr_u *)&local_60[8]));
                            a1->f0x152_16 = v21 + 16;
                            a1->f0x148_64 = (uint64_t)v25;
                            v26 = a1->f0x150_16;
                            v20 = v25;
                            v27 = v26;
                        } else {
                            v26 = v21;
                            v27 = v21;
                        }
                        a1->f0x150_16 = (uint32_t)v26 + 1;
                        *(uint32_u *)(((char *)(v20)) + (v27 << 2)) = v18;
                        sub_1453b9a10(v19, v18, a1->f0x158_64);
                    continue_b25:
                        v16 = v16 + 1;
                    } while (v16 != v15);
                }
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_60[16]));
                a1->f0x180_64 = a1->f0x160_64;
            }
        }
    }
    if ((a1->f0xd0_32 & 0xfe000000) == 0xc000000) {
        v28 = a2->f0x9c_32;
        v29 = sub_144ef6280(v28);
        if (v29 != 0) {
            if ((*(uint8_t *)(v29 + 60) & 8) != 0 || (*(uint8_t *)(v29 + 200) & 8) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_14506d5a0(v28) != 0), 0)) {
                    local_44 = 65;
                    sub_145cc6b50(a2, local_60, &local_44);
                }
            }
        }
    }
    if ((int8_t)a1->f0x2f3_8 <= -1) {
        v30 = (struct s_1434424c0_34 *)sub_144fa1860(a2->f0x9c_32);
        if (v30 != NULL) {
            v30->f0x162d_8 = v30->f0x162d_8 | 0x10;
        }
    }
    return;
}

void sub_143442800(struct class_146405e60 *a1, struct s_143442800_1 *a2)
{
    struct s_140916bc0_0 *v1;
    uint64_t v2, v9, v10, v11, v12, v15, v24;
    struct s_143442800_32 *v3;
    struct s_143442800_33 *v4;
    struct s_143442800_34 *v5;
    struct s_143442800_35 *v6;
    struct s_143442800_37 *v7;
    struct s_143442800_38 *v8;
    bool v13;
    uint32_t v14, v19, v21, v22;
    void *v16, *v17, *v18, *v23;
    struct s_143442800_39 *v20;
    uint128_t local_3e8;
    uint8_t local_3d8[652];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140916bc0_0 *)sub_144fa1860(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140916bc0(v1);
    }
    if ((uint8_t)sub_1422e3ca0(((void *)(a1->f0x2d8_64))) == 0) {
        v2 = a1->f0x2f0_64;
        if ((v2 >> 25) & 1) {
            v3 = (struct s_143442800_32 *)sub_1450e1520(a2->f0x9c_32);
            if (v3 == NULL) {
                v2 = v2 & 0xfffffffffdffffff;
                a1->f0x2f0_64 = v2;
            } else {
                v4 = (struct s_143442800_33 *)v3->f0x88_64;
                if (v4 == NULL) {
                    v2 = v2 & 0xfffffffffdffffff;
                    a1->f0x2f0_64 = v2;
                } else {
                    v5 = (struct s_143442800_34 *)v4->f0x20_64;
                    if (v5 == NULL) {
                        v2 = v2 & 0xfffffffffdffffff;
                        a1->f0x2f0_64 = v2;
                    } else {
                        v6 = (struct s_143442800_35 *)v5->f0x28_64;
                        if (v6 == NULL) {
                            v2 = v2 & 0xfffffffffdffffff;
                            a1->f0x2f0_64 = v2;
                        } else if (*(int8_t *)(v6->f0x10_64 + 849) < 0) {
                            v2 = v2 & 0xfffffffffdffffff;
                            a1->f0x2f0_64 = v2;
                        } else if (a1->f0xd8_f32 > 1.25f) {
                            *(uint64_u *)local_3d8 = 0x300000002;
                            *(uint8_t *)&local_3d8[12] = 0;
                            *(uint32_u *)&local_3d8[8] = 0;
                            *(uint16_u *)&local_3d8[13] = 257;
                            *(uint32_u *)&local_3d8[15] = 0;
                            *(uint16_u *)&local_3d8[19] = 0;
                            *(uint128_u *)&local_3d8[24] = 0;
                            *(uint64_u *)&local_3d8[40] = 0;
                            sub_1457b85a0(((uint64_t)(((char *)((void *)v3)) + 16)), 0, ((struct s_140532b80_3 *)(local_3d8)));
                            ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3d8))->ctor();
                            if (*(uint8_t *)&local_3d8[624] == 0) {
                                *(uint8_t *)&local_3d8[624] = 1;
                            }
                            if (*(uint32_u *)&local_3d8[648] != 8225) {
                                *(uint32_u *)&local_3d8[648] = 8225;
                            }
                            v7 = (struct s_143442800_37 *)sub_144da10f0(a2->f0x9c_32);
                            if (v7 != NULL) {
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
                                        ((struct class_1463425e0 *)((struct class_1463425e0 *)v17))->ctor(((struct s_141416500_1 *)(local_3d8)));
                                        v18 = (void *)v7->f0x658_64;
                                        VCALL(v18, 8)(v18, v17, 1);
                                        VCALL(&v7->f0x640_64, 5)(((char *)((void *)v7)) + 1600);
                                        goto L_b24;
                                    }
                                    v9 = v13 ? v9 : v12;
                                }
                                __trap("bp");
                            }
                        L_b24:
                            v2 = a1->f0x2f0_64;
                            if ((v2 >> 25) & 1) {
                                v2 = v2 & 0xfffffffffdffffff;
                                a1->f0x2f0_64 = v2;
                            }
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_14344a620(a1->f0xd8_32, v2, a2) == 0), 1)) {
            if ((uint8_t)sub_143440400(a1) == 0) {
                v19 = a1->f0x1d0_32;
                if (__builtin_expect(!!(v19 != 0x1ffff), 1)) {
                    v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v21 = v19 & 0x1ffff;
                    v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                    if ((~v22 & v20->f0x30_32) == 0) {
                        if ((v22 & 0x7fe0000) == (v19 & 0xfffe0000)) {
                            v23 = (void *)v20->f0x0_64;
                            if (v23 != NULL && (a1->f0x2f1_8 & 0x40) != 0) {
                                if ((uint8_t)sub_14344a680(a2->f0x9c_32, ((char *)(v23)) + v21 * v20->f0x8_32) != 0 && a1->f0xd8_f32 > 60.0f) {
                                    local_3e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                                    sub_14343e760(a1, &local_3e8);
                                }
                            }
                        }
                    }
                }
                sub_14344a710(a1, a2);
                sub_14344ad60(a1, a2);
                sub_144ecf9b0();
                return;
            }
            v24 = 4;
        } else {
            v24 = 5;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v24);
    } else {
        sub_143443ef0(a1);
    }
    sub_144ecf9b0();
    return;
}

void sub_143442b30(struct class_146405e60 *a1)
{
    struct s_143442b30_32 *v1;
    int16_t v2;
    uint64_t v3, v7;
    struct s_143442b30_33 *v4;
    uint32_t v5;
    int32_t v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x158_64 != 0) {
        v1 = (struct s_143442b30_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 320)));
        if (v1 != NULL) {
            v2 = a1->f0x150_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0x148_64 + (v3 << 2)), a1->f0x158_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x150_16 = 0;
    a1->f0x160_64 = 0;
    if (a1->f0x178_16 == 0) {
        sub_144ecf9b0(); return;
    }
    v4 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 360));
    v5 = 0;
    do {
        v6 = v5 + 1;
        v7 = v4->f0x8_64 + (uint64_t)v5 * 192 + 184;
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfe;
        if (v6 < v4->f0x10_16) {
            v5 = v6;
        } else {
            v5 = 0;
            v4 = NULL;
        }
    } while (((v4 != NULL) | (v5 != 0)) != 0);
    sub_144ecf9b0(); return;
}

void sub_143442c10(struct class_146405e60 *a1, struct s_143442c10_1 *a2)
{
    struct s_143442c10_32 *v1, *v22, *v29, *v38;
    uint32_t v2, v5, v6, v13, v17, v20, v21, v23, v25, v26, v27, v33, v36, v37;
    struct s_140a51600_1 *v3;
    struct s_143442c10_33 *v4;
    struct s_143442c10_34 *v7;
    uint64_t v8, v9, v10, v11, v14, v18, v28, v30, v42;
    bool v12;
    void *v15, *v16, *v31, *v32, *v39;
    struct s_143442c10_35 *v19;
    struct s_143442c10_36 *v24;
    struct s_14344a500_1 *v34;
    struct s_143442c10_37 *v35;
    struct s_1450cb0e0_0 *v40;
    struct s_140a410b0_1 *v41;
    struct s_1452e2b10_0 *v43;
    uint8_t local_148[269];

    v1 = (struct s_143442c10_32 *)a1->f0x2d8_64;
    if (v1 == NULL) {
        return;
    }
    if ((void *)&a1->f0x1e0_64 != v1) {
        sub_140a410b0(((char *)((void *)a1)) + 480, ((struct s_1400016d0_33 *)(v1->f0x0_64)));
    }
    a1->f0x22c_32 = a1->f0x22c_32 + 1;
    *(uint32_u *)&local_148[40] = 0;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_148 = (void *)&g_1466e4b68;
    *(v256_u *)&local_148[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[96] = 0x1ffff;
    *(uint128_u *)&local_148[100] = 0;
    *(uint128_u *)&local_148[112] = 0;
    *(uint32_u *)&local_148[128] = 0xffffff;
    *(uint8_t *)&local_148[268] = 0;
    *(uint128_u *)&local_148[136] = 0;
    *(uint32_u *)&local_148[152] = 0;
    *(uint128_t *)&local_148[160] = 0;
    *(uint8_t *)&local_148[176] = 0;
    *(uint128_u *)&local_148[184] = 0;
    *(uint8_t *)&local_148[200] = 0;
    *(uint32_u *)&local_148[224] = 0;
    *(uint128_t *)&local_148[208] = 0;
    *(uint128_t *)&local_148[240] = 0;
    *(uint64_u *)&local_148[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_148)));
    v2 = a1->f0x1d8_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_140a51600_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    sub_140a51600(((struct class_1466e4b68 *)(local_148)), v3);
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
            v17 = a1->f0x1d8_32;
            if (v17 == 0x1ffff) {
                v18 = 0;
            } else {
                v19 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v20 = v17 & 0x1ffff;
                v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                if ((~v21 & v19->f0x30_32) != 0) {
                    v18 = 0;
                } else if ((v21 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                    v18 = 0;
                } else {
                    v18 = v20 * v19->f0x8_32 + v19->f0x0_64;
                }
            }
            ((struct class_146660100 *)((struct class_146660100 *)v16))->ctor_2(((void *)(v18)));
            v22 = (struct s_143442c10_32 *)a1->f0x2d8_64;
            v23 = v22->f0xa0_32;
            if (v23 != 0x1ffff) {
                v24 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                v25 = v23 & 0x1ffff;
                v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                if ((v23 ^ v26) > 0x1ffff || (v27 = v24->f0x30_32, (v26 & v27) != v27)) {
                    v28 = 0;
                } else {
                    v28 = v25 * v24->f0x8_32 + v24->f0x0_64;
                }
            } else {
                v28 = 0;
            }
            sub_145c32e00(((struct s_1437afee0_1 *)(v16)), a2, v22, ((struct s_1400028d0_0 *)(local_148)), 1, v28);
            v29 = (struct s_143442c10_32 *)a1->f0x2d8_64;
            *(uint32_u *)(((char *)(v16)) + 2280) = v29->f0x90_32;
            v30 = v29->f0x98_64;
            v29->f0x98_64 = 0;
            *(uint64_u *)(((char *)(v16)) + 1120) = v30;
            v31 = ((char *)(v16)) + 307;
            *(uint8_t *)v31 = *(uint8_t *)v31 | 4;
            sub_144678420(((struct class_146660100 *)(v16)), 1);
            v32 = (void *)a1->f0x1e0_64;
            if ((*(uint8_t *)(((char *)(v32)) + 128) & 2) != 0 && (*(uint8_t *)(((char *)(v32)) + 125) & 0x20) != 0) {
                v33 = a1->f0x1d8_32;
                if (v33 == 0x1ffff) {
                    v34 = NULL;
                } else {
                    v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v36 = v33 & 0x1ffff;
                    v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
                    if ((~v37 & v35->f0x30_32) != 0) {
                        v34 = NULL;
                    } else if ((v37 & 0x7fe0000) != (v33 & 0xfffe0000)) {
                        v34 = NULL;
                    } else {
                        v34 = (struct s_14344a500_1 *)(v36 * v35->f0x8_32 + v35->f0x0_64);
                    }
                }
                if ((uint8_t)sub_14344a500(a2->f0x9c_32, v34) != 0) {
                    a1->f0x224_32 = a1->f0x224_32 + 1;
                    a1->f0x280_32 = *(uint32_u *)&g_14abbef40;
                }
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
            v38 = (struct s_143442c10_32 *)a1->f0x2d8_64;
            if (v38 != NULL) {
                v39 = (void *)v38->f0x98_64;
                if (v39 != NULL) {
                    VCALL(v39, 0)(v39, 1);
                }
                v40 = (struct s_1450cb0e0_0 *)v38->f0x8_64;
                if (v40 != NULL) {
                    sub_1450cb0e0(v40, ((char *)((void *)v38)) + 8);
                }
                v38->f0x8_64 = 0;
                v41 = (struct s_140a410b0_1 *)v38->f0x0_64;
                if (v41 != NULL) {
                    sub_1450cb0e0(v41, v38);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 176);
            }
            a1->f0x2d8_64 = 0;
            *(ptr_u *)local_148 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_148[252] = 0;
            v42 = *(uint64_u *)&local_148[256];
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint32_u *)&local_148[248] = 0;
            *(uint64_u *)&local_148[256] = 0;
            v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[240]));
            if (v43 == NULL) {
                return;
            }
            sub_1452e2b10(v43, *(uint16_u *)&local_148[232]);
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_143443010(struct class_146405e60 *a1, struct s_143443010_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v10, v12, v15, v16;
    struct s_143443010_34 *v4;
    struct s_143443010_35 *v5;
    struct s_143443010_36 *v6;
    struct s_143443010_37 *v7;
    struct s_1452dfd90_0 *v8;
    int32_t v9, v11, v14;
    struct s_143443010_33 *v13;
    uint8_t local_148[304];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (void *)a1->f0x2d8_64;
    if ((uint8_t)sub_1422e3ca0(v1) == 0) {
        if ((uint8_t)sub_143440400(a1) == 0) {
            v2 = sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 137);
            v3 = 1;
        } else {
            v4 = (struct s_143443010_34 *)sub_144da10f0(a2->f0x9c_32);
            if (v4 != NULL) {
                v5 = (struct s_143443010_35 *)sub_1452f0240(((struct class_146628a10 *)(v4->f0x650_64)));
                if (v5 != NULL) {
                    v6 = (struct s_143443010_36 *)v5->f0x5f0_64;
                    if (v6 != NULL) {
                        v7 = (struct s_143443010_37 *)v5->f0x10_64;
                        if (v7 != NULL) {
                            if ((uint8_t)sub_1413c4ae0(v6->f0x39_8, (uint8_t)v6->f0x678_32, v7->f0x9c_32) != 0) {
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
                                sub_144ecf9b0(); return;
                            }
                        }
                    }
                }
            }
            v2 = sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 137);
            v3 = 4;
        }
        if ((uint8_t)v2 == 0) {
            sub_144ecf9b0(); return;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        if (a1->f0x1e0_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v8 = (struct s_1452dfd90_0 *)a1->f0x1e0_64;
            if (v8 != NULL) {
                sub_1452dfd90(v8, ((char *)((void *)a1)) + 480);
            }
            a1->f0x1e0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    } else {
        if ((*(uint8_t *)(*(uint64_u *)v1 + 180) & 0x20) == 0) {
            sub_143443ef0(a1);
            sub_144ecf9b0(); return;
        }
        v9 = a1->f0x68_32;
        if (v9 < 1) {
            sub_143443ef0(a1);
            sub_144ecf9b0(); return;
        }
        v11 = 0;
        v10 = (int64_t)v9 + 1;
        do {
            v12 = *(uint64_u *)(((char *)((void *)a1)) + (v10 << 3) + 16);
            if (v12 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v11 << 3) + 40) = v12;
                v11 = v11 + 1;
            }
            v10 = v10 - 1;
        } while (v10 > 1);
        if (v11 == 0) {
            sub_143443ef0(a1);
            sub_144ecf9b0(); return;
        }
        for (;;) {
            v13 = ((struct s_143443010_33 *)(*(ptr_u *)(local_148 + ((int64_t)v11 << 3) + 32)));
            if ((v13->f0xd0_32 & 0x7ff) == 139) break;
            v14 = v13->f0x68_32;
            v11 = v11 - 1;
            if (v14 < 1) goto continue_b15;
            v15 = (int64_t)v14 + 1;
            do {
                v16 = *(uint64_u *)(((char *)((void *)v13)) + (v15 << 3) + 16);
                if (v16 != 0) {
                    *(uint64_u *)(local_148 + ((int64_t)v11 << 3) + 40) = v16;
                    v11 = v11 + 1;
                }
                v15 = v15 - 1;
            } while (v15 > 1);
        continue_b15:
            if (v11 == 0) {
                sub_143443ef0(a1);
                sub_144ecf9b0(); return;
            }
        }
        v13->f0xa9d_8 = v13->f0xa9d_8 | 0x80;
        sub_143443ef0(a1);
    }
    sub_144ecf9b0(); return;
}

void sub_1434431e0(struct class_146405e60 *a1, struct s_145c32f60_0 *a2)
{
    struct s_1434431e0_32 *v1, *v23, *v30, *v35;
    void *v2, *v11, *v12, *v32, *v36;
    struct s_1434431e0_33 *v3;
    uint64_t v4, v5, v6, v7, v10, v14, v25, v31, v39;
    bool v8;
    uint32_t v9, v13, v16, v17, v18, v21, v22, v24, v27, v28, v29;
    struct s_1434431e0_34 *v15;
    struct s_140a51600_1 *v19;
    struct s_1434431e0_35 *v20;
    struct s_1434431e0_36 *v26;
    struct class_146403628 *v33;
    struct s_1434431e0_38 *v34;
    struct s_1450cb0e0_0 *v37;
    struct s_140a410b0_1 *v38;
    struct s_1452e2b10_0 *v40;
    uint8_t local_158[269];

    v1 = (struct s_1434431e0_32 *)a1->f0x2d8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 480;
    if (v2 != v1) {
        sub_140a410b0(v2, ((struct s_1400016d0_33 *)(v1->f0x0_64)));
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
            v13 = a1->f0x1d8_32;
            if (v13 == 0x1ffff) {
                v14 = 0;
            } else {
                v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v16 = v13 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v15->f0x30_32) != 0) {
                    v14 = 0;
                } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                    v14 = 0;
                } else {
                    v14 = v16 * v15->f0x8_32 + v15->f0x0_64;
                }
            }
            ((struct class_146660100 *)((struct class_146660100 *)v12))->ctor_2(((void *)(v14)));
            v18 = a1->f0x1d8_32;
            if (v18 == 0x1ffff) {
                v19 = NULL;
            } else {
                v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v21 = v18 & 0x1ffff;
                v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                if ((~v22 & v20->f0x30_32) != 0) {
                    v19 = NULL;
                } else if ((v22 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                    v19 = NULL;
                } else {
                    v19 = (struct s_140a51600_1 *)(v21 * v20->f0x8_32 + v20->f0x0_64);
                }
            }
            *(uint32_u *)&local_158[40] = 0;
            *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_158 = (void *)&g_1466e4b68;
            *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_158[96] = 0x1ffff;
            *(uint128_u *)&local_158[100] = 0;
            *(uint128_u *)&local_158[112] = 0;
            *(uint32_u *)&local_158[128] = 0xffffff;
            *(uint8_t *)&local_158[268] = 0;
            *(uint128_u *)&local_158[136] = 0;
            *(uint32_u *)&local_158[152] = 0;
            *(uint128_t *)&local_158[160] = 0;
            *(uint8_t *)&local_158[176] = 0;
            *(uint128_u *)&local_158[184] = 0;
            *(uint8_t *)&local_158[200] = 0;
            *(uint32_u *)&local_158[224] = 0;
            *(uint128_t *)&local_158[208] = 0;
            *(uint128_t *)&local_158[240] = 0;
            *(uint64_u *)&local_158[256] = 0;
            sub_144fdb460(((struct s_1400028d0_0 *)(local_158)));
            sub_140a51600(((struct class_1466e4b68 *)(local_158)), v19);
            v23 = (struct s_1434431e0_32 *)a1->f0x2d8_64;
            v24 = v23->f0xa0_32;
            if (v24 == 0x1ffff) {
                v25 = 0;
            } else {
                v26 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                v27 = v24 & 0x1ffff;
                v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                if ((v24 ^ v28) > 0x1ffff || (v29 = v26->f0x30_32, (v28 & v29) != v29)) {
                    v25 = 0;
                } else {
                    v25 = v27 * v26->f0x8_32 + v26->f0x0_64;
                }
            }
            sub_145c32e00(((struct s_1437afee0_1 *)(v12)), a2, v23, ((struct s_1400028d0_0 *)(local_158)), 1, v25);
            v30 = (struct s_1434431e0_32 *)a1->f0x2d8_64;
            *(uint32_u *)(((char *)(v12)) + 2280) = v30->f0x90_32;
            v31 = v30->f0x98_64;
            v30->f0x98_64 = 0;
            *(uint64_u *)(((char *)(v12)) + 1120) = v31;
            v32 = ((char *)(v12)) + 307;
            *(uint8_t *)v32 = *(uint8_t *)v32 | 4;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            v33 = (struct class_146403628 *)a1->f0x120_64;
            if (v33 != NULL) {
                v34 = (struct s_1434431e0_38 *)sub_140c5ad30(*(uint32_u *)(v33->f0x8_64 + 156), v33->f0x10_32);
                if (v34 != NULL) {
                    v34->f0x88_8 = (v34->f0x88_8 & 0x3f) | 0x80;
                }
            }
            v35 = (struct s_1434431e0_32 *)a1->f0x2d8_64;
            if (v35 != NULL) {
                v36 = (void *)v35->f0x98_64;
                if (v36 != NULL) {
                    VCALL(v36, 0)(v36, 1);
                }
                v37 = (struct s_1450cb0e0_0 *)v35->f0x8_64;
                if (v37 != NULL) {
                    sub_1450cb0e0(v37, ((char *)((void *)v35)) + 8);
                }
                v35->f0x8_64 = 0;
                v38 = (struct s_140a410b0_1 *)v35->f0x0_64;
                if (v38 != NULL) {
                    sub_1450cb0e0(v38, v35);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 176);
            }
            a1->f0x2d8_64 = 0;
            *(ptr_u *)local_158 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_158[252] = 0;
            v39 = *(uint64_u *)&local_158[256];
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            *(uint32_u *)&local_158[248] = 0;
            *(uint64_u *)&local_158[256] = 0;
            v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
            if (v40 == NULL) {
                return;
            }
            sub_1452e2b10(v40, *(uint16_u *)&local_158[232]);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_1434435b0(struct class_146405e60 *a1)
{
    struct s_1452dfd90_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1422e3ca0(((void *)(a1->f0x2d8_64))) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 137) == 0), 0)) {
            sub_144ecf9b0(); return;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        if (__builtin_expect(!!(a1->f0x1e0_64 != 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v1 = (struct s_1452dfd90_0 *)a1->f0x1e0_64;
            if (v1 != NULL) {
                sub_1452dfd90(v1, ((char *)((void *)a1)) + 480);
            }
            a1->f0x1e0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    } else {
        sub_143443ef0(a1);
    }
    sub_144ecf9b0(); return;
}

void sub_143443650(struct class_146403628 *a1)
{
    struct s_143443650_33 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143443650_33 *)sub_140c5ad30(*(uint32_u *)(a1->f0x8_64 + 156), a1->f0x10_32);
        if (v1 != NULL) {
            v1->f0x88_8 = v1->f0x88_8 & 0x3f;
        }
    }
    return;
}

void sub_143443680(struct class_146405e60 *a1, struct s_143443680_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v9, v13, v17, v26, v27, v28, v29, v32, v36;
    struct s_143443680_32 *v2;
    bool v7, v30;
    uint32_t v8, v12, v15, v16, v22, v24, v31, v35, v38, v39;
    void *v10, *v11, *v33, *v34;
    struct s_143443680_33 *v14;
    struct s_143443680_34 *v18;
    struct s_142dfef00_0 *v19;
    struct s_143443680_35 *v20;
    struct s_143443680_36 *v21;
    struct s_143443680_37 *v23;
    struct s_143443680_38 *v25;
    struct s_143443680_39 *v37;
    struct class_146403628 *v40;
    struct s_143443680_41 *v41;
    uint8_t local_a0[16];
    uint8_t local_90[24];
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = a1->f0x2f0_64;
    if (!((v1 >> 30) & 1)) {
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
                sub_142debc20(((struct s_14011cb40_33 *)(local_90)), a2);
                v12 = a1->f0x1d0_32;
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
                ((struct class_146406780 *)((struct class_146406780 *)v11))->ctor(((void *)(v13)), ((struct s_140001830_35 *)(local_90)));
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
                goto L_b40;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    a1->f0x29d_8 = 1;
    a1->f0x2f0_64 = v1 & 0xffffffffbfffffff;
    if ((a1->f0xc5_8 & 0x20) != 0) {
        v17 = a1->f0x308_64;
        if ((v17 >> 30) & 1) {
            a1->f0x308_64 = v17 & 0xffffffffbfffffff;
        }
    }
    sub_14055a920(((struct s_14055a920_0 *)(local_a0)));
    v18 = (struct s_143443680_34 *)sub_144fe0500(a2->f0x9c_32);
    if (v18 == NULL) {
        *(uint32_u *)&local_a0[4] = a1->f0x350_32;
    } else {
        v19 = (struct s_142dfef00_0 *)sub_140083360(v18->f0x20_32);
        if (v19 != NULL) {
            *(ptr_u *)local_48 = local_58;
            *(ptr_u *)&local_48[8] = (void *)sub_1434441b0;
            *(ptr_u *)local_58 = a2;
            *(ptr_u *)&local_58[8] = v19;
            *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, local_68);
            v20 = (struct s_143443680_35 *)sub_142dfef00(v19, a1->f0x350_32, local_68, ((struct s_140007b80_0 *)(local_48)));
            if (v20 != NULL) {
                *(uint32_u *)local_a0 = (uint32_t)sub_141a2a840(((struct class_14637d720 *)(v20->f0x10_64)));
                *(uint32_u *)&local_a0[4] = ((uint32_t (*)(FD_ANYARGS))VCALL(v20, 1))(v20);
                *(uint32_u *)&local_a0[8] = v20->f0x58_32;
                v21 = (struct s_143443680_36 *)VCALL(v20, 71)(v20);
                if (v21 == NULL || v21->f0x30_8 != 4) {
                    v22 = 0x1ffff;
                } else {
                    v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v24 = (uint32_t)(((uint64_t)v21 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                    v22 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                }
                *(uint32_u *)&local_a0[12] = v22;
            }
        }
    }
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
            v35 = a1->f0x1d0_32;
            if (v35 == 0x1ffff) {
                v36 = 0;
            } else {
                v37 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v38 = v35 & 0x1ffff;
                v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
                if ((~v39 & v37->f0x30_32) != 0) {
                    v36 = 0;
                } else if ((v39 & 0x7fe0000) != (v35 & 0xfffe0000)) {
                    v36 = 0;
                } else {
                    v36 = v38 * v37->f0x8_32 + v37->f0x0_64;
                }
            }
            ((struct class_146405550 *)((struct class_146405550 *)v34))->ctor(((struct s_1400f8e20_33 *)(local_a0)), v36, 0);
            sub_143444450(((struct class_146405550 *)(v34)), a1->f0x368_32);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v34)), 0);
            if (a1->f0x350_32 == 20) goto L_b40;
            a1->f0x350_32 = 20;
            goto L_b40;
        }
        v26 = v30 ? v26 : v29;
    }
    __trap("bp");
L_b40:
    a1->f0x29c_8 = 1;
    v40 = (struct class_146403628 *)a1->f0x120_64;
    if (v40 != NULL) {
        v41 = (struct s_143443680_41 *)sub_140c5ad30(*(uint32_u *)(v40->f0x8_64 + 156), v40->f0x10_32);
        if (v41 != NULL) {
            v41->f0x88_8 = v41->f0x88_8 | 0xc0;
        }
    }
    return;
}

void sub_143443a40(struct class_146405e60 *a1, struct s_143443a40_1 *a2)
{
    void *v1;
    uint32_t v2, v5, v6, v9;
    struct s_145224ba0_1 *v3;
    struct s_143443a40_32 *v4;
    struct s_143443a40_33 *v7;
    struct s_143443a40_34 *v8;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1422e3ca0(((void *)(a1->f0x2d8_64))) == 0) {
        if ((uint8_t)sub_145204f00(a2, 0, 0, 0, 0, 0) == 0) {
            if (a1->f0x29d_8 != 1) {
                if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 368) != 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                    sub_144ecf9b0();
                    return;
                }
            } else {
                if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 363) != 0) {
                    sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 488, 0);
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                    sub_144ecf9b0();
                    return;
                }
                v1 = (void *)((void * (*)(FD_ANYARGS))sub_144f99170)(a2->f0x9c_32, 107);
                if (v1 != NULL) {
                    if (sub_1411c4af0(v1, a1->f0x1e8_32) != 0) goto L_b18;
                }
                sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
                *(uint32_u *)&local_428[144] = 0x52692861;
                v2 = a1->f0x1d0_32;
                if (v2 == 0x1ffff) {
                    v3 = NULL;
                } else {
                    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v5 = v2 & 0x1ffff;
                    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                    if ((~v6 & v4->f0x30_32) != 0) {
                        v3 = NULL;
                    } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                        v3 = NULL;
                    } else {
                        v3 = (struct s_145224ba0_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
                    }
                }
                sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), v3, 0);
                sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 128, ((struct s_14048acc0_3 *)(local_428)), 1);
                sub_1452a2530(a2, ((char *)((void *)a1)) + 488, ((struct s_1401013c0_1 *)(local_288)), 1);
                sub_1452a2430(local_100);
                sub_1452a2430(local_2a0);
            }
        L_b18:
            v7 = (struct s_143443a40_33 *)a1->f0x20_64;
            if (((v7 == NULL) | (a1->f0x68_32 == 0)) != 0) {
                sub_144ecf9b0();
                return;
            }
            sub_143443eb0(a1);
            if ((v7->f0xd0_32 & 0x7ff) != 368) {
                sub_144ecf9b0();
                return;
            }
            v8 = (struct s_143443a40_34 *)sub_14541f4d0(a1->f0x320_32);
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v9 = (v8->f0x4_32 << 1) & 0x2000;
            }
            v7->f0x134_32 = (v7->f0x134_32 & 0xffffdfff) | v9;
        } else {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        }
    } else {
        sub_143443ef0(a1);
    }
    sub_144ecf9b0();
    return;
}

void sub_143443c50(struct class_146405e60 *a1, struct s_143443c50_1 *a2)
{
    struct class_146403628 *v1;
    struct s_143443c50_33 *v2;

    v1 = (struct class_146403628 *)a1->f0x120_64;
    if (v1 != NULL) {
        v2 = (struct s_143443c50_33 *)sub_140c5ad30(*(uint32_u *)(v1->f0x8_64 + 156), v1->f0x10_32);
        if (v2 != NULL) {
            v2->f0x88_8 = v2->f0x88_8 & 0x3f;
        }
    }
    if (a2 != NULL && a1->f0x29d_8 == 0) {
        a2->f0xee_8 = a2->f0xee_8 | 1;
    }
    sub_143443eb0(a1);
    a1->f0x270_32 = 0;
    a1->f0x29d_8 = 0;
    return;
}

void sub_143443cc0(struct class_146405e60 *a1, struct s_14105cf60_0 *a2)
{
    struct s_143443cc0_32 *v1;
    uint32_t v2, v8;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    void *v10, *v11;
    uint64_t local_20;

    if (__builtin_expect(!!((uint32_t)sub_14105cf50(a2, &local_20, 1) == 0), 1)) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = a1->f0x2f0_64;
    v3 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v3;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
            }
            ((struct class_1463bf710 *)((struct class_1463bf710 *)v11))->ctor(((struct class_1462e6510 *)(local_20)), ((v2 >> 2) & 0x40) | 0x10000, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_143443db0(struct class_146405e60 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 347) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0), 1)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    sub_144ecf9b0(); return;
}

void sub_143443e00(struct class_146405e60 *a1)
{
    uint64_t v1;

    v1 = sub_143443e20(((struct class_1463ca1c0 *)(a1)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1); return;
}

int32_t sub_143443e20(struct s_143443e20_0 *a1)
{
    struct s_143443e20_32 *v1;
    uint32_t v2, v4;
    uint16_t v3;
    struct s_143443e20_33 *v5;

    if (__builtin_expect(!!(a1->f0x29e_8 != 0), 0)) {
        return 7;
    }
    v1 = (struct s_143443e20_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 7;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_140bc9570(v2) != 0) {
        return 1;
    }
    v3 = a1->f0x2f0_64;
    if ((v3 >> 14) & 1) {
        v4 = 1;
    } else {
        v5 = (struct s_143443e20_33 *)sub_144fa1860(v2);
        if (v5 == NULL || (v5->f0x24_8 & 1) != 0) {
            v4 = !(-0.5f > a1->f0x21c_f32) ? 7 : (((uint8_t)v3 & 0x81) != 0 ? (uint32_t)7 : 1);
        } else {
            v4 = 1;
        }
    }
    return v4;
}

void sub_143443eb0(struct class_146405e60 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x2f0_64;
    if ((v1 >> 8) & 1) {
        a1->f0x2f0_64 = v1 & 0xfffffffffffffeff;
    }
    v2 = a1->f0x308_64;
    if ((v2 >> 8) & 1) {
        a1->f0x308_64 = v2 & 0xfffffffffffffeff;
    }
    return;
}

void sub_143443ef0(struct class_146405e60 *a1)
{
    struct s_143443ef0_32 *v1, *v21, *v32;
    uint32_t v2, v11, v14, v15, v16, v18, v19, v22, v23, v25, v27, v28, v29, v30;
    int32_t v3, v5, v8;
    uint64_t v4, v6, v9, v10, v12, v31;
    struct s_143443ef0_34 *v7;
    struct s_143443ef0_35 *v13;
    struct s_143443ef0_36 *v17;
    struct s_145302dc0_1 *v20;
    struct s_143443ef0_37 *v24;
    void *v26, *v33;
    struct s_1450cb0e0_0 *v34;
    struct s_143443ef0_33 *v35;
    uint8_t local_148[304];

    v1 = (struct s_143443ef0_32 *)a1->f0x2d8_64;
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if ((*(uint8_t *)(v1->f0x0_64 + 124) & 0x40) != 0) {
        v3 = a1->f0x68_32;
        if (v3 >= 1) {
            v4 = (int64_t)v3 + 1;
            v5 = 0;
            do {
                v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
                if (v6 != 0) {
                    *(uint64_u *)(local_148 + ((int64_t)v5 << 3) + 40) = v6;
                    v5 = v5 + 1;
                }
                v4 = v4 - 1;
            } while (v4 > 1);
            if (v5 != 0) {
                for (;;) {
                    v7 = ((struct s_143443ef0_34 *)(*(ptr_u *)(local_148 + ((int64_t)v5 << 3) + 32)));
                    if ((v7->f0xd0_32 & 0x7ff) == 133) break;
                    v8 = v7->f0x68_32;
                    v5 = v5 - 1;
                    if (v8 < 1) goto continue_b16;
                    v9 = (int64_t)v8 + 1;
                    do {
                        v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                        if (v10 != 0) {
                            *(uint64_u *)(local_148 + ((int64_t)v5 << 3) + 40) = v10;
                            v5 = v5 + 1;
                        }
                        v9 = v9 - 1;
                    } while (v9 > 1);
                continue_b16:
                    if (v5 == 0) goto L_b29;
                }
                v11 = v7->f0x948_32;
                if (v11 == 0x1ffff) {
                    v12 = 0;
                } else {
                    v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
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
                v16 = a1->f0x1d8_32;
                if (v16 != 0x1ffff) {
                    v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v18 = v16 & 0x1ffff;
                    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                    if ((~v19 & v17->f0x30_32) == 0 && (v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                        if (v12 != v17->f0x8_32 * v18 + v17->f0x0_64) goto L_b29;
                        v20 = (struct s_145302dc0_1 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
                        goto L_b33;
                    }
                }
                if (v12 != 0) goto L_b29;
                v20 = NULL;
            L_b33:
                sub_144636d00(((struct s_1437afee0_1 *)(v7)), v1, v20);
                v21 = (struct s_143443ef0_32 *)a1->f0x2d8_64;
                v22 = v21->f0xa0_32;
                v7->f0x908_64 = v21->f0x90_64;
                if (v22 == 0x1ffff) {
                    v23 = 0x1ffff;
                } else {
                    v24 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v25 = v22 & 0x1ffff;
                    v26 = (void *)v24->f0x28_64;
                    v27 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)v25 << 2));
                    if ((v22 ^ v27) > 0x1ffff || (v28 = v24->f0x30_32, (v27 & v28) != v28) || v24->f0x0_64 == 0) {
                        v23 = 0x1ffff;
                    } else {
                        v29 = v24->f0x8_32;
                        v30 = (v25 * v29 / v29) & 0x1ffff;
                        v23 = (*(uint32_u *)(((char *)(v26)) + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
                    }
                }
                v7->f0x340_32 = v23;
                if (v2 != 3) {
                    v31 = 3;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v31); return;
                }
                v32 = (struct s_143443ef0_32 *)a1->f0x2d8_64;
                if (v32 == NULL) {
                    a1->f0x2d8_64 = 0;
                    return;
                }
                v33 = (void *)v32->f0x98_64;
                if (v33 != NULL) {
                    VCALL(v33, 0)(v33, 1);
                }
                v34 = (struct s_1450cb0e0_0 *)v32->f0x8_64;
                if (v34 != NULL) {
                    sub_1450cb0e0(v34, ((char *)((void *)v32)) + 8);
                }
                v32->f0x8_64 = 0;
                v35 = (struct s_143443ef0_33 *)v32->f0x0_64;
                if (v35 != NULL) {
                    sub_1450cb0e0(v35, v32);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 176);
                a1->f0x2d8_64 = 0;
                return;
            }
        }
    L_b29:
        if (v2 != 3) {
            v31 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v31); return;
        }
    } else if (v2 != 2) {
        v31 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v31); return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return;
}

int32_t sub_1434441b0(void *a1, struct s_1434441b0_1 *a2)
{
    uint64_t v1, v2;
    bool v3;

    v1 = ((uint64_t)(sub_140dafa30(a2->f0x28_32, a2->f0x64_32, 0)));
    if (v1 != 0 && v1 != *(uint64_u *)a1) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 1)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 2)   == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
        }
        v3 = a2->f0x228_32 == 2;
    } else {
        v3 = a2->f0xf0_32 == 3;
    }
    v2 = v3;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
}

struct class_146405550 *class_146405550::ctor(struct s_1400f8e20_33 *a2, uint64_t a3, uint32_t a4)
{
    struct s_143444220_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146405550_vtbl *)((void *)&g_146405550));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_64 = 0x1ffff;
    if (a3 != 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)((a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        this->f0x128_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    *(uint128_u *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_32 = a4;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x158_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_8 = 3;
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    this->f0x188_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 396) = 0;
    this->f0x19c_32 = 0;
    sub_14157adc0(((struct s_14055a920_0 *)(((char *)((void *)this)) + 416)), a2);
    this->f0x1e0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 488)));
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 512)));
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 536)));
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 560)));
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 584)));
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 608)));
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 632)));
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 656)));
    this->f0x2a8_32 = 0xffffffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 688)))->ctor_5();
    this->f0x340_8 = this->f0x340_8 & 0xfe;
    *(uint128_u *)(((char *)((void *)this)) + 840) = 0;
    this->f0x355_64 = 0;
    this->f0x360_32 = 0x1ffff;
    this->f0x364_64 = *(uint64_u *)&g_14a954e60;
    this->f0x36c_64 = *(uint64_u *)&g_14a954e68;
    this->f0x374_64 = 0;
    this->f0x390_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 896) = 0;
    this->f0x3a8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 920) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x16b;
    if ((*(uint8_t *)&g_14a95503d & 8) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955038, 0x80000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x80000000000) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550b8, 0x80000000000);
    }
    return this;
}

void sub_143444450(struct class_146405550 *a1, uint32_t a2)
{
    struct s_143446de0_1 *v1;

    if (a1->f0x158_32 != a2) {
        a1->f0x158_32 = a2;
    }
    v1 = (struct s_143446de0_1 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_143446de0(a1, v1); return;
    }
    return;
}

struct class_146406780 *class_146406780::ctor(void *a2, struct s_140001830_35 *a3)
{
    uint32_t v1, v3;
    struct s_143444470_32 *v2;
    uint64_t v4, v5;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146406780_vtbl *)((void *)&g_146406780));
    this->f0x100_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0x100_32 = v1;
    *(uint128_u *)(((char *)((void *)this)) + 264) = *(uint128_u *)a3;
    this->f0x118_64 = a3->f0x10_64;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0x3fffff0001ffff;
    this->f0x130_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x170;
    if ((*(uint8_t *)&g_14a95503e & 1) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955038, 0x1000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x1000000000000) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550b8, 0x1000000000000);
    }
    this->f0x134_32 = 128;
    return this;
}

struct class_146406780 *class_146406780::vf4()
{
    struct s_143444570_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7, v11, v14, v15;
    void *v9;
    struct class_146406780 *v10;
    struct s_143444570_33 *v13;
    uint8_t local_28[24];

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
            v10 = ((struct class_146406780 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(uint64_u *)&local_28[16] = this->f0x118_64;
            *(uint128_t *)local_28 = *(uint128_u *)(((char *)((void *)this)) + 264);
            v11 = this->f0x100_32;
            if (v11 == 0x1ffff) {
                v12 = 0;
            } else {
                v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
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
            ((struct class_146406780 *)(v10))->ctor(((void *)(v12)), ((struct s_140001830_35 *)(local_28)));
            *(uint32_u *)(((char *)((void *)v10)) + 308) = this->f0x134_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146406780::vf27(uint32_t a2, uint32_t a3)
{
    struct s_143444680_32 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 5), 0)) {
            return 1;
        }
        v1 = (struct s_143444680_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_143444d20(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143444b80(this, v1);
            return 0;
        case 1:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_143444ea0(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143444dc0(this, v1);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_143445140(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_143445060(this, v1->f0x9c_32);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1434452b0(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_143445160(this, v1);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_143445740(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143445310(this, v1);
            return 0;
        case 5:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_146406780::vf28()
{
    uint32_t v1, v3, v4;
    struct s_1434447a0_32 *v2;
    void *v5;
    struct s_1434447a0_33 *v6;
    struct s_1434447a0_34 *v7;
    struct s_140392f60_0 *v8;
    v256_t v9;
    uint8_t local_48[52];

    v1 = this->f0x100_32;
    if (v1 == 0x1ffff) {
        return 1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 1;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_144e23920(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) != 0) {
        return 1;
    }
    v6 = (struct s_1434447a0_33 *)this->f0x10_64;
    if ((this->f0x135_8 & 0x20) != 0) {
        v7 = (struct s_1434447a0_34 *)sub_144f12500(v6->f0x9c_32);
        if (v7 != NULL) {
            v7->f0x214_8 = v7->f0x214_8 | 1;
        }
    }
    v8 = (struct s_140392f60_0 *)sub_144f664d0(v6->f0x9c_32);
    if (v8 != NULL) {
        v9 = *(v256_u *)(((char *)((void *)v8)) + 36);
        *(v256_u *)&local_48[20] = *(v256_u *)(((char *)((void *)v8)) + 56);
        *(v256_u *)local_48 = v9;
        sub_14062fc50(((struct s_1400554e0_0 *)(local_48)), 0, 0);
        sub_14062fb00(v8, 0, 6, local_48);
    }
    return 0;
}

void class_146406780::vf31()
{
    struct s_142debc90_0 *v1;
    uint32_t v2, v3, v6, v7, v9, v11, v12;
    struct s_1414a6cf0_3 *v4, *v8;
    struct s_1434448b0_32 *v5;
    struct s_1434448b0_33 *v10;
    void *v13, *v14;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_142debc90_0 *)this->f0x10_64;
    sub_143444b20(this, v1);
    v2 = this->f0x134_32;
    if (((uint8_t)v2 & 8) == 0) {
        this->f0x134_32 = v2 | 8;
        v3 = this->f0x100_32;
        if (v3 == 0x1ffff) {
            v4 = NULL;
            sub_142debc90(v1, v4, (uint8_t)v2 >> 7);
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v8 = NULL;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v8 = NULL;
            } else {
                v8 = (struct s_1414a6cf0_3 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
            }
            sub_142debc90(v1, v8, (uint8_t)v2 >> 7);
        }
    }
    v9 = this->f0x128_32;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((~v12 & v10->f0x30_32) != 0) {
        return;
    }
    if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
        return;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 != NULL && (this->f0x134_8 & 2) == 0) {
        v14 = ((char *)(v13)) + v11 * v10->f0x8_32;
        if ((uint8_t)sub_144eaa590(*(uint32_u *)(((char *)(v14)) + 156)) != 0) {
            *(ptr_u *)&local_30[8] = (void *)sub_143444b50;
            *(ptr_u *)local_30 = &local_38;
            local_38 = (uint64_t)v14;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        }
    }
    return;
}

int8_t class_146406780::vf50()
{
    uint8_t v1;
    uint8_t local_12;
    uint8_t local_11;

    if (this->f0x128_32 != 0x1ffff) {
        v1 = 1;
    } else {
        local_12 = 0;
        local_11 = 0;
        sub_143444a30(((struct s_1400016d0_33 *)(this->f0x10_64)), &local_11, &local_12);
        v1 = (local_12 & local_11) ^ 1;
    }
    return v1;
}

void sub_143444a30(struct s_143444a30_0 *a1, void *a2, void *a3)
{
    struct s_1452fbe00_1 *v1;
    uint64_t v2;
    uint32_t local_28;
    uint32_t local_24;

    *(uint8_t *)a3 = 0;
    *(uint8_t *)a2 = 0;
    v1 = (struct s_1452fbe00_1 *)sub_144f3f020(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    local_24 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v2 == 0) {
        local_24 = 0;
    }
    *(uint8_t *)a2 = (uint8_t)sub_1437e8a30(v1, 0xe4b1cf68, &local_24) ^ 1;
    local_28 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        local_28 = 0;
    }
    *(uint8_t *)a3 = (uint8_t)sub_1437e8a30(v1, 0xc9843c43, &local_28) ^ 1;
    return;
}

void sub_143444b20(struct class_146406780 *a1, struct s_142ffc670_0 *a2)
{
    if (a2 != NULL) {
        if ((a1->f0x134_32 & 0x1000) != 0) {
            sub_142ffc670(a2);
            a1->f0x135_8 = a1->f0x135_8 & 0xef;
        }
    }
    return;
}

struct s_143444b50_16 *sub_143444b50(void *a1)
{
    struct s_143444b50_16 *v1;

    sub_14031ebd0(((struct class_1462e6510 *)(*(uint64_u *)a1)), 0);
    v1 = (struct s_143444b50_16 *)sub_14504f500(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x20_8 = v1->f0x20_8 | 1;
    }
    return v1;
}

void sub_143444b80(struct class_146406780 *a1, struct s_143444b80_1 *a2)
{
    uint64_t v1, v11, v12;
    uint32_t v2, v3, v4, v7, v8, v13;
    void *v5;
    struct s_143444b80_32 *v6;
    struct s_143444b80_33 *v9;
    struct s_143444b80_34 *v10;
    uint8_t local_32;
    uint8_t local_31;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = sub_143446be0(a2);
    v2 = (a1->f0x134_32 & 0xfffffffb) + ((uint64_t)(uint8_t)v1 << 2);
    a1->f0x134_32 = v2;
    v3 = ((uint32_t)(uint8_t)sub_142debbc0(a2) << 8) | (v2 & 0xfffffeff);
    a1->f0x134_32 = v3;
    local_31 = ((uint8_t)v2 >> 6) & 1;
    local_32 = ((uint8_t)v2 >> 5) & 1;
    v4 = a1->f0x100_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (void *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    sub_143446c60(a2, v5, &local_31, &local_32);
    a1->f0x134_32 = ((uint32_t)local_32 << 5) | (((uint32_t)local_31 << 6) | (v3 & 0xffffff9f));
    if ((uint8_t)sub_14342e970(a2->f0x9c_32) != 0) {
        v9 = (struct s_143444b80_33 *)sub_1401e8190(a2->f0x9c_32, 0xe4b1cf68);
        if (v9 != NULL) {
            v10 = (struct s_143444b80_34 *)v9->f0x20_64;
            if (v10 == NULL) {
                v11 = 0;
            } else {
                v11 = v10->f0x60_64;
            }
            a1->f0x120_64 = v11;
        }
    }
    v12 = a1->f0x120_64;
    if (v12 == 0) {
        local_30 = 0;
        if ((uint8_t)sub_1434460e0(a2->f0x9c_32, &local_30, ((char *)((void *)a1)) + 288) == 0) {
            sub_143446120(a1->f0x108_32, ((char *)((void *)a1)) + 288);
        } else {
            v13 = local_30;
            if (v13 != 0) {
                a1->f0x108_32 = v13;
            }
        }
        v12 = a1->f0x120_64;
        if (v12 == 0) {
            return;
        }
    }
    local_2c = 0x3fffff;
    sub_1400bf810(v12, &local_2c, 0);
    a1->f0x12c_32 = local_2c;
    return;
}

int32_t sub_143444d20(struct class_146406780 *a1, struct s_143444d20_1 *a2)
{
    uint32_t v1;
    struct s_143444d20_32 *v2;
    uint64_t v3;

    if ((~a1->f0x12c_32 & 0x3fffff) == 0) {
        return 1;
    }
    if (a1->f0xd4_f32 > 5.0f) {
        return 1;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_143444d20_32 *)sub_144f3a1d0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_140b808a0(v2->f0x8_64, 0) == 0) {
            if ((a1->f0x134_8 & 0x10) == 0) {
                v3 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
                return 0;
            }
        }
    }
    if (sub_1401e8190(v1, 0xac227af4) != 0) {
        v3 = 2;
    } else {
        v3 = 2 - (uint32_t)(sub_1401e8190(v1, 0x1cae94d4) == 0);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    return 0;
}

void sub_143444dc0(struct class_146406780 *a1, struct s_143444dc0_1 *a2)
{
    struct s_1452fbe00_1 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_14546d520_0 *v4;
    struct s_143444dc0_32 *v5;
    uint8_t local_98[44];
    uint32_t local_6c;
    uint8_t local_68[56];

    if ((a1->f0x135_8 & 2) != 0) {
        return;
    }
    if ((uint8_t)sub_14342e980(a2->f0x9c_32, 0xe4b1cf68) != 0) {
        a1->f0x135_8 = a1->f0x135_8 | 4;
    } else if ((uint8_t)sub_14342e980(a2->f0x9c_32, 0xc9843c43) != 0) {
        a1->f0x135_8 = a1->f0x135_8 | 4;
    }
    v1 = (struct s_1452fbe00_1 *)sub_140890620(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_14522cfb0(a2, local_68, 6);
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_98 + (v3 << 3) + 48)));
        sub_140c39280(((void *)(*(uint64_u *)sub_1452fb970(v1, v4))), &local_6c);
        if ((uint8_t)sub_14149b2d0(local_6c) == 0) goto continue_b11;
        v5 = (struct s_143444dc0_32 *)sub_14546d520(v4);
        if (v5 != NULL && (v5->f0xc8_8 & 1) != 0) {
            a1->f0x135_8 = a1->f0x135_8 | 0x40;
        }
    continue_b11:
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}

void sub_143444ea0(struct class_146406780 *a1, struct s_143444ea0_1 *a2)
{
    uint32_t v1, v4, v7;
    uint8_t v2;
    struct s_143444ea0_32 *v3;
    uint16_t v5;
    struct s_143444ea0_33 *v6;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = a1->f0x128_32;
    v2 = 1;
    if (v1 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v2 = v3->f0x0_64 == 0;
            }
        }
    }
    if (a2 != NULL) {
        if (v2 != 0) {
            v5 = a1->f0x134_32;
            if ((v5 >> 9) & 1) {
                *(ptr_u *)local_40 = a1;
                *(ptr_u *)&local_40[8] = a2;
                *(ptr_u *)local_30 = local_40;
                *(ptr_u *)&local_30[8] = (void *)sub_143445cf0;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            } else if ((v5 >> 10) & 1) {
                *(ptr_u *)local_40 = a1;
                *(ptr_u *)&local_40[8] = a2;
                *(ptr_u *)local_30 = local_40;
                *(ptr_u *)&local_30[8] = (void *)sub_143445d50;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
                a1->f0x135_8 = a1->f0x135_8 | 8;
            } else if (((uint8_t)v5 & 1) == 0) {
                v6 = (struct s_143444ea0_33 *)sub_144f013e0(a2->f0x9c_32);
                if (v6 != NULL && v6->f0x140_64 != 0) {
                    v7 = a1->f0x12c_32;
                    if (__builtin_expect(!!((~v7 & 0x3fffff) != 0), 0)) {
                        if ((uint8_t)sub_145821d00(v7) != 0) goto L_b13;
                    }
                }
                if ((uint8_t)sub_143445d80(a1->f0x108_32) == 0) goto L_b18;
            L_b13:
                if ((uint8_t)sub_143445de0(a1, a2) != 0) {
                    a1->f0x134_8 = a1->f0x134_8 | 1;
                }
            }
        }
    }
L_b18:
    if ((a1->f0x134_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    }
    return;
}

void sub_143445060(struct class_146406780 *a1, uint32_t a2)
{
    struct s_14598fe20_1 *v1;
    struct s_143445060_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_14598fe20_1 *)sub_1401e8190(a2, 0xac227af4);
    if (v1 == NULL) {
        v1 = (struct s_14598fe20_1 *)sub_1401e8190(a2, 0x1cae94d4);
        if (v1 == NULL) {
            return;
        }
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
            ((struct class_1463bf710 *)((struct class_1463bf710 *)v11))->ctor(v1, 0x10040, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_143445140(struct class_1463fa7c0 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    return;
}

void sub_143445160(struct class_146406780 *a1, struct s_143445160_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v9;
    struct s_143445160_32 *v2;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint8_t local_3f8[48];
    uint8_t local_3c8[652];

    a1->f0x134_8 = a1->f0x134_8 | 0x10;
    v1 = ((uint64_t)(sub_1450e1520(a2->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_3f8 = 0x300000002;
    *(uint8_t *)&local_3f8[12] = 0;
    *(uint32_u *)&local_3f8[8] = 0;
    *(uint16_u *)&local_3f8[13] = 257;
    *(uint32_u *)&local_3f8[15] = 0;
    *(uint16_u *)&local_3f8[19] = 0;
    *(uint128_u *)&local_3f8[24] = 0;
    *(uint64_u *)&local_3f8[40] = 0;
    sub_1457b85a0(v1 + 16, 0, ((struct s_140532b80_3 *)(local_3f8)));
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint8_t *)&local_3c8[624] == 0) {
        *(uint8_t *)&local_3c8[624] = 1;
    }
    if (*(uint32_u *)&local_3c8[648] != 8193) {
        *(uint32_u *)&local_3c8[648] = 8193;
    }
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
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v11))->ctor(((struct s_141416500_1 *)(local_3c8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1434452b0(struct class_146406780 *a1, struct s_1434452b0_1 *a2)
{
    struct s_1434452b0_32 *v1;

    if (a1->f0x68_32 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    if (a1->f0x20_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    if ((a1->f0xca_8 & 1) == 0) {
        v1 = (struct s_1434452b0_32 *)sub_144f3a1d0(a2->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_140b808a0(v1->f0x8_64, 0) != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
            }
        }
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

void sub_143445310(struct class_146406780 *a1, struct s_143445310_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v11, v12, v13, v16, v17, v19, v22, v23, v26, v29, v30, v38;
    uint64_t v2, v9, v14, v24, v33, v34, v35, v36, v39, v42, v44;
    float v4, v10;
    struct s_143445310_32 *v15;
    struct s_1418b7e20_0 *v18;
    struct s_1400ff2c0_3 *v20;
    struct s_143445310_33 *v21;
    struct s_143445310_34 *v25;
    struct s_145224ba0_1 *v27;
    struct s_143445310_35 *v28;
    struct s_14194ab90_0 *v31;
    struct s_143445310_36 *v32;
    bool v37;
    void *v40, *v41;
    uint128_t v43;
    uint32_t local_dc;
    uint8_t local_d8[49];
    uint8_t local_98[32];
    uint8_t local_78[64];

    v1 = a1->f0x134_32;
    v2 = sub_1434458a0(a1);
    sub_14013fb30(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(a2->f0x9c_32)))))), &local_dc, 0xe3b102ab);
    v3 = local_dc;
    if (__builtin_expect(!!(v3 == 0x56782d4c), 0)) {
        v4 = 5.76f;
        v5 = 0x8ae7f2a6;
        v6 = 0xe0c7eb97;
        v7 = v4 > a1->f0x130_f32 ? v6 : v5;
    } else if (v3 != 0x36c25746) {
        if ((uint8_t)v2 == 0) {
            if ((v1 & 0x4600) != 0) {
                v7 = (v1 >> 14) & 1 ? (uint32_t)0xdb4ad97d : 0x877ee260;
            } else {
                v8 = !(5.76f > a1->f0x130_f32) ? (uint32_t)0xca9c704d : 0x79597932;
                v9 = ((uint64_t)(sub_144ef6110(a2->f0x9c_32)));
                if (v9 == 0) {
                    v7 = v8;
                } else {
                    v7 = (*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v9))))) + 8) & 0x40) != 0 ? 0xca9c704d : v8;
                }
            }
        } else {
            v7 = (v1 & 0x600) == 0 ? ((v1 >> 14) & 1 ? (uint32_t)0x95d006a8 : 0xb5c2feb) : 0x17572f42;
        }
    } else {
        v10 = 5.76f;
        v11 = 0xad6b9ff2;
        v12 = 0x14356c8e;
        v7 = v10 > a1->f0x130_f32 ? v12 : v11;
    }
    v13 = a1->f0x128_32;
    if (v13 == 0x1ffff) {
        v14 = 0;
    } else {
        v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v16 = v13 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) != 0) {
            v14 = 0;
        } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
            v14 = 0;
        } else {
            v14 = v16 * v15->f0x8_32 + v15->f0x0_64;
        }
    }
    v18 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
    v19 = a1->f0x100_32;
    if (v19 == 0x1ffff) {
        v20 = NULL;
    } else {
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v22 = v19 & 0x1ffff;
        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
        if ((~v23 & v21->f0x30_32) != 0) {
            v20 = NULL;
        } else if ((v23 & 0x7fe0000) != (v19 & 0xfffe0000)) {
            v20 = NULL;
        } else {
            v20 = (struct s_1400ff2c0_3 *)(v22 * v21->f0x8_32 + v21->f0x0_64);
        }
    }
    v24 = ((uint64_t)(sub_1418b7e20(v18, a2, v20, v7, 2, v14, 0)));
    if (v24 == 0) {
        v25 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
        v24 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v25->f0xb8_64)), v25->f0xc0_16, v7)));
        if (v24 == 0) {
            return;
        }
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_78)));
    v26 = a1->f0x100_32;
    if (v26 == 0x1ffff) {
        v27 = NULL;
    } else {
        v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v29 = v26 & 0x1ffff;
        v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
        if ((~v30 & v28->f0x30_32) != 0) {
            v27 = NULL;
        } else if ((v30 & 0x7fe0000) != (v26 & 0xfffe0000)) {
            v27 = NULL;
        } else {
            v27 = (struct s_145224ba0_1 *)(v29 * v28->f0x8_32 + v28->f0x0_64);
        }
    }
    sub_140fc9250(((struct s_1400ff690_0 *)(local_78)), v27);
    v31 = (struct s_14194ab90_0 *)sub_1419cdaa0(2, a2, ((struct s_1401013c0_1 *)(local_78)), 1);
    if (v31 == NULL) {
        return;
    }
    sub_14194ab90(v31, v24);
    v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v33 = v32->f0x20_64;
    for (;;) {
        if ((uint32_t)v33 == 0x1fffe) break;
        v34 = (uint64_t)(uint32_t)v33 << 2;
        v35 = (*(uint32_u *)(v32->f0x28_64 + v34) & 0x1ffff) | (v33 & 0xffffffff00000000);
        v36 = atomic_cas64((uint64_t)&v32->f0x20_64, v33, v35);
        v37 = v33 == v36;
        if (__builtin_expect(!!(v33 == v36), 0)) {
            v38 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
            v39 = v32->f0x28_64 + v34;
            *(uint32_u *)v39 = *(uint32_u *)v39 | v32->f0x30_32;
            v40 = (void *)v32->f0x0_64;
            if (v40 == NULL) break;
            v41 = ((char *)(v40)) + v32->f0x8_32 * (uint32_t)v33;
            if (__builtin_expect(!!(v32->f0x18_64 != 0), 0)) {
                sub_14004c030(v32, v41);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v41))->ctor(8, v31);
            v42 = (uint8_t)v2 != 0 ? (uint64_t)0x92a7f63b : 0x3aa69020;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), 0, ((uint64_t)(sub_143445a60)), 0, 0);
            *(ptr_u *)&local_98[24] = (void *)sub_140644000;
            v43 = *(uint128_u *)local_98;
            *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_98[16];
            v44 = *(uint64_u *)&local_98[24];
            *(uint128_u *)local_d8 = v43;
            *(uint64_u *)&local_d8[24] = v44;
            *(uint32_u *)&local_d8[32] = 0x1ffff;
            *(uint64_u *)&local_d8[40] = v42;
            *(uint8_t *)&local_d8[48] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), 0, ((uint64_t)(sub_140004380)), 0, 0);
            if (__builtin_expect(!!((uint8_t)sub_145227dc0(*(uint64_u *)local_d8, *(uint64_u *)&local_d8[16], *(uint64_u *)local_98, *(uint64_u *)&local_98[16]) == 0), 0)) {
                sub_1457698a0(v41, local_d8);
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v41)), 0);
            sub_1433328b0(a2, a1->f0x108_32, a1->f0x11c_32);
            return;
        }
        v33 = v37 ? v33 : v36;
    }
    __trap("bp");
}

void sub_143445740(struct class_146406780 *a1, struct s_141655380_0 *a2)
{
    struct s_143445740_32 *v1;
    uint64_t v2;
    struct s_143445740_34 *v3;
    uint32_t v4, v5, v8, v9;
    struct s_1414a6cf0_3 *v6;
    struct s_143445740_33 *v7;
    struct s_143445740_35 *v10;

    v1 = (struct s_143445740_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(((v1 == NULL) | (a1->f0x68_32 == 0)) == 0), 0)) {
        if ((v1->f0xd0_32 & 0x7ff) != 13) {
            return;
        }
        v2 = sub_14134c740(v1, 1, 0, 0, 0);
        if ((a1->f0x134_8 & 2) == 0) {
            v3 = (struct s_143445740_34 *)sub_141778ed0(v1->f0x158_64, v1->f0x3a4_32);
            if (v3 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   == 2 && (v3->f0x2949_8 & 0x10) != 0) {
                    a1->f0x134_8 = a1->f0x134_8 | 2;
                }
            }
        }
        if ((uint8_t)v2 == 0) {
            return;
        }
    }
    v4 = a1->f0x134_32;
    a1->f0x134_32 = v4 | 2;
    if (((uint8_t)v4 & 8) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    a1->f0x134_32 = v4 | 0xa;
    v5 = a1->f0x100_32;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = NULL;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1414a6cf0_3 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    }
    sub_142debc90(a2, v6, (uint8_t)v4 >> 7);
    if (__builtin_expect(!!((a1->f0x135_8 & 2) != 0), 0)) {
        v10 = (struct s_143445740_35 *)sub_141655380(a2);
        if (v10 != NULL) {
            v10->f0x66_8 = 0;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
}

int8_t sub_1434458a0(struct class_146406780 *a1)
{
    uint32_t v1, v4, v5, v6;
    void *v2, *v7, *v8, *v11;
    struct s_1434458a0_32 *v3;
    bool v9;
    uint8_t v10;
    struct s_1434458a0_33 *v12;
    uint64_t v13, v21, v22, v23;
    int64_t v14, v15;
    uint128_t v16, v17;
    float v18, v19, v20;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x100_32;
    if (v1 == 0x1ffff) {
        v2 = (void *)&g_148763304;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        v6 = ~v5 & v3->f0x30_32;
        if (v6 != 0) {
            v2 = (void *)&g_148763304;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = (void *)&g_148763304;
        } else {
            v8 = (void *)v3->f0x0_64;
            v7 = (void *)a1->f0x10_64;
            v9 = v7 == NULL;
            v10 = (v8 == NULL) | v9;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v2 = (void *)&g_148763304;
            } else {
                v11 = ((char *)(v8)) + v4 * v3->f0x8_32;
                v12 = (struct s_1434458a0_33 *)sub_1450ab0d0(*(uint32_u *)(((char *)(v11)) + 156));
                if (v12 != NULL) {
                    v13 = VCALL(v12, 1)(v12, v9, v10, v6);
                    v14 = sub_142ee6510((uint32_t)v13, 0x96f2de61);
                    v15 = sub_14149e500(v12, 0x7c407083, 0);
                    v12 = (struct s_1434458a0_33 *)(((uint64_t)v15 & 0xffffffffffffff00) | 1);
                    if (v14 >= v15) {
                        return (uint64_t)v12;
                    }
                }
                local_68 = *(uint128_t *)(((char *)(v7)) + 112);
                sub_144dc3790(&local_68, &local_48);
                local_78 = *(uint128_t *)(((char *)(v11)) + 112);
                sub_144dc3790(&local_78, &local_58);
                v16 = v_fsub32x4(local_48, local_58);
                v17 = v_fmul32x4(v16, v16);
                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                a1->f0x130_f32 = v18;
                if (1.9599999f > v18) {
                    return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                }
                v19 = *(float_u *)&g_148763300;
                if (!(v19 > 0.0f)) {
                    v2 = (void *)&g_148763304;
                } else if (!(v18 > v19 * v19)) {
                    v2 = (void *)&g_148763304;
                } else {
                    v2 = (void *)&g_148763308;
                }
            }
        }
    }
    v20 = *(float_u *)v2;
    if (v20 >= 1.0f) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    if (0.0f >= v20) {
        return 0;
    }
    v21 = *(uint64_u *)&g_146df5b88;
    v22 = v21 >> 32;
    v23 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + v22;
    *(uint64_u *)&g_146df5b88 = v23;
    return (v22 & 0xffffffffffffff00) | (uint8_t)(v20 >= (float)(int32_t)((uint32_t)v23 & 0x7fff) * 3.051851e-5f);
}

void sub_143445a60(struct s_143445a60_0 *a1, uint32_t a2)
{
    struct s_143445a60_32 *v1;
    struct s_143445a60_33 *v2;
    uint32_t v3, v6;
    struct s_143445a60_34 *v4;
    struct s_143445a60_35 *v5;
    struct s_143445a60_37 *v7;
    uint64_t v8;
    void *v9;
    struct s_143445a60_36 *v10;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143445a60_32 *)VCALL(a1, 10)(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143445a60_33 *)VCALL(a1, 96)(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_14041bb10(v3) == 0) {
        return;
    }
    v4 = (struct s_143445a60_34 *)a1->f0x28_64;
    if ((uint8_t)sub_14506d5a0(v3) != 0) {
        v5 = (struct s_143445a60_35 *)sub_140871a00();
        if (v5 != NULL) {
            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v5))->ctor(v4, 96, v1, 0, 0xffffffff);
            v5->f0xc4_32 = a2;
            sub_140871790(v2->f0x9c_32, v5);
        }
    }
    if (v4 == NULL || v4->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) == 0) {
        return;
    }
    v6 = v1->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v6) == 0) {
        v7 = (struct s_143445a60_37 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 34, 0, 1, 5);
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            return;
        }
        v8 = v7->f0x70_64;
        v9 = (void *)(((uint64_t)v7 + 31) & 0xfffffffffffffff0);
        if (v8 != 0) {
            ((fn_t)v8)(v9);
        }
        if (v9 != NULL) {
            *(ptr_u *)v9 = v4;
            *(ptr_u *)(((char *)(v9)) + 8) = v1;
        }
        v7->f0x60_64 = (uint64_t)sub_143445c50;
        v7->f0x68_64 = (uint64_t)sub_1408d04c0;
        v7->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v10 = (struct s_143445a60_36 *)sub_140a0aa60(v6);
        v10->f0x162_8 = v10->f0x162_8 | 0x40;
        if ((uint8_t)sub_1400825f0(v4) == 0) {
            if ((uint8_t)sub_140d11730(v4, 0) == 0) {
                if ((uint8_t)sub_144e72530(v4->f0x9c_32) == 0) {
                    if (v10->f0x208_32 != 0xcf3cb2f0) {
                        v10->f0x208_32 = 0xcf3cb2f0;
                    }
                }
            } else if (v10->f0x208_32 != 0xa85784c1) {
                v10->f0x208_32 = 0xa85784c1;
            }
        } else if (v10->f0x208_32 != 0xaf98ba6) {
            v10->f0x208_32 = 0xaf98ba6;
        }
    }
    return;
}

uint64_t sub_143445c50(struct s_143445c50_0 *a1)
{
    struct s_143445c50_33 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_143445c50_33 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1->f0x162_8 = v1->f0x162_8 | 0x40;
    v2 = sub_1400825f0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if ((uint8_t)v2 == 0) {
        v3 = sub_140d11730(((struct s_1400016d0_33 *)(a1->f0x0_64)), 0);
        if ((uint8_t)v3 == 0) {
            v4 = sub_144e72530(*(uint32_u *)(a1->f0x0_64 + 156));
            if ((uint8_t)v4 != 0) {
                v1 = (struct s_143445c50_33 *)v4;
            } else if (v1->f0x208_32 == 0xcf3cb2f0) {
                v1 = (struct s_143445c50_33 *)v4;
            } else {
                v1->f0x208_32 = 0xcf3cb2f0;
                v1 = (struct s_143445c50_33 *)v4;
            }
        } else if (v1->f0x208_32 == 0xa85784c1) {
            v1 = (struct s_143445c50_33 *)v3;
        } else {
            v1->f0x208_32 = 0xa85784c1;
            v1 = (struct s_143445c50_33 *)v3;
        }
    } else if (v1->f0x208_32 == 0xaf98ba6) {
        v1 = (struct s_143445c50_33 *)v2;
    } else {
        v1->f0x208_32 = 0xaf98ba6;
        v1 = (struct s_143445c50_33 *)v2;
    }
    return (uint64_t)v1;
}

uint64_t sub_143445cf0(struct s_143445cf0_0 *a1)
{
    struct s_143445cf0_32 *v1;
    struct s_14573c3b0_0 *v2;

    v1 = (struct s_143445cf0_32 *)a1->f0x0_64;
    v2 = (struct s_14573c3b0_0 *)sub_143446830(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    if ((uint8_t)(uint64_t)v2 != 0) {
        v2 = (struct s_14573c3b0_0 *)sub_140d6b730(*(uint32_u *)(a1->f0x8_64 + 156), 0, 1);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v2 = (struct s_14573c3b0_0 *)sub_14573c3b0(v2, 15);
        }
        v1->f0x134_8 = v1->f0x134_8 | 1;
    }
    return (uint64_t)v2;
}

int32_t sub_143445d50(struct s_143445d50_0 *a1)
{
    struct s_143445d50_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_143445d50_32 *)a1->f0x0_64;
    v2 = sub_143446250(((struct s_143445cf0_32 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    v3 = (uint8_t)v2 | (v1->f0x134_32 & 0xfffffffe);
    v1->f0x134_32 = v3;
    return v3;
}

int8_t sub_143445d80(uint32_t a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_14;
    uint64_t local_10;

    local_10 = 0;
    sub_143446120(a1, &local_10);
    v1 = local_10;
    if (v1 != 0) {
        local_14 = 0x3fffff;
        sub_1400bf810(v1, &local_14, 0);
        v2 = local_14;
        if ((~v2 & 0x3fffff) != 0) {
            v3 = sub_145821d00(v2);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143445de0(struct class_146406780 *a1, struct s_143445de0_1 *a2)
{
    uint64_t v1, v4, v5, v7;
    uint32_t v2, v3, v6, v8;
    uint64_t local_318;
    uint8_t local_310[4];
    uint8_t local_30c[4];
    uint8_t local_308[413];
    uint8_t local_168[53];

    local_318 = 0;
    if ((uint8_t)sub_1434460e0(a2->f0x9c_32, local_30c, &local_318) == 0) {
        sub_143446120(a1->f0x108_32, &local_318);
        v1 = local_318;
        *(uint32_u *)local_308 = 0x3fffff;
        sub_1400bf810(v1, local_308, 0);
        v2 = *(uint32_u *)local_308;
    } else {
        v2 = a1->f0x12c_32;
    }
    v3 = v2 & 0x3fffff;
    if (v3 == 0x3fffff) {
        return v3 != 0x3fffff;
    }
    *(uint32_u *)&local_308[40] = 0;
    *(v256_u *)&local_308[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_308 = (void *)&g_1465a3d00;
    *(v256_u *)&local_308[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_308[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_308[112] = 0;
    *(uint32_u *)&local_308[136] = 0;
    *(uint128_u *)&local_308[120] = 0;
    *(uint128_u *)&local_308[144] = 0;
    *(uint32_u *)&local_308[160] = 0;
    *(uint128_u *)&local_308[168] = 0;
    *(uint32_u *)&local_308[184] = 0;
    *(uint128_u *)&local_308[192] = 0;
    *(uint32_u *)&local_308[208] = 0;
    *(uint32_u *)&local_308[256] = 0;
    *(uint128_u *)&local_308[240] = 0;
    *(uint32_u *)&local_308[280] = 0;
    *(uint128_u *)&local_308[264] = 0;
    *(uint128_u *)&local_308[288] = 0;
    *(uint128_u *)&local_308[216] = 0;
    *(uint32_u *)&local_308[304] = 0xffffffff;
    *(uint32_u *)&local_308[232] = 0;
    *(uint128_u *)&local_308[312] = 0;
    *(uint32_u *)&local_308[328] = 0xffffffff;
    *(uint128_u *)&local_308[336] = 0;
    *(uint32_u *)&local_308[352] = 0xffffffff;
    *(uint128_u *)&local_308[360] = 0;
    *(uint32_u *)&local_308[376] = 0;
    *(uint128_u *)&local_308[384] = 0;
    *(uint32_u *)&local_308[400] = 0;
    *(uint64_u *)&local_308[404] = 0x3f800000;
    *(uint8_t *)&local_308[412] = 0;
    sub_140f984c0(((struct s_140f984c0_0 *)(local_308)));
    v4 = local_318;
    v5 = v4 != 0 ? v4 : 0xbaaa505d66034fd3;
    if (*(uint64_u *)&local_308[88] != v5) {
        *(uint64_u *)&local_308[88] = v5;
    }
    if (*(uint32_u *)&local_308[208] != 0x4a0d7d15) {
        *(uint32_u *)&local_308[208] = 0x4a0d7d15;
    }
    v6 = (a1->f0x134_8 & 4) == 0 ? (uint32_t)0xc9843c43 : 0xe4b1cf68;
    if (*(uint32_u *)&local_308[232] != v6) {
        *(uint32_u *)&local_308[232] = v6;
    }
    v7 = *(uint64_u *)&local_308[64];
    if (!((v7 >> 22) & 1)) {
        *(uint64_u *)&local_308[64] = v7 | 0x400000;
    }
    if (*(uint32_u *)&local_308[352] != 2000) {
        *(uint32_u *)&local_308[352] = 2000;
    }
    if (a1->f0x108_32 != 0) {
        if ((uint8_t)sub_14342e970(a2->f0x9c_32) == 0) {
            v8 = a1->f0x11c_32;
            if (*(uint32_u *)&local_308[304] != v8) {
                *(uint32_u *)&local_308[304] = v8;
            }
        }
    }
    sub_141bdfe70(a2, ((struct s_141aeec50_1 *)(local_308)), 255, 0, 0);
    a1->f0x135_8 = a1->f0x135_8 | 0x10;
    if (*(uint8_t *)(*(uint64_u *)&g_14a02e2c8 + 277) == 1) {
        a2->f0xee_8 = a2->f0xee_8 | 1;
    }
    if ((uint8_t)sub_140a35100(((struct s_14059eb10_0 *)(*(uint64_u *)&g_14ab7f988)), local_310, v4, 0, 0) != 0) {
        a1->f0x135_8 = a1->f0x135_8 | 8;
    }
    ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_168))->ctor();
    *(uint32_u *)&local_168[8] = 0xb9c8d7c9;
    sub_142fb65b0(((struct class_1463b44d8 *)(local_168)), 0, ((struct s_142fb65b0_2 *)(local_308)));
    *(uint8_t *)&local_168[52] = *(uint8_t *)&local_168[52] | 2;
    ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_168))->dtor();
    return v3 != 0x3fffff;
}

int8_t sub_1434460e0(uint32_t a1, void *a2, void *a3)
{
    struct s_1434460e0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1434460e0_32 *)sub_144f013e0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x140_64;
        *(uint64_u *)a3 = v2;
        if (v2 != 0) {
            v3 = v1->f0x148_32;
            if (v3 != 0) {
                *(uint32_u *)a2 = v3;
            }
        }
    }
    return *(uint64_u *)a3 != 0;
}

void sub_143446120(uint32_t a1, void *a2)
{
    if ((uint8_t)sub_143446150(a1, a2) == 0) {
        *(uint64_u *)a2 = 0xbaaa505d66034fd3;
    }
    return;
}

int8_t sub_143446150(uint32_t a1, void *a2)
{
    struct s_143446150_32 *v1;
    uint16_t v2;
    struct s_143446150_33 *v3, *v9;
    uint64_t v4, v5, v11, v13;
    float v6, v10, v12;
    void *v7;
    uint128_t v8;
    uint64_t local_40;

    v1 = (struct s_143446150_32 *)sub_140e308e0(0xc1de56a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        sub_14503ff50(0.0, 1.0f);
    } else {
        v3 = (struct s_143446150_33 *)v1->f0x10_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        v5 = 0;
        v6 = 0.0f;
        do {
            v7 = ((char *)((void *)v3)) + v5;
            if (*(uint32_u *)(((char *)(v7)) + 24) == a1) {
                v6 = v6 + *(float_u *)(((char *)(v7)) + 16);
            }
            v5 = v5 + 72;
        } while (v4 != v5);
        v8 = sub_14503ff50(0.0, 1.0f);
        v9 = (struct s_143446150_33 *)v1->f0x10_64;
        v10 = as_f32((uint32_t)v8) * v6;
        v11 = v2;
        do {
            if (v9->f0x18_32 != a1) goto continue_b10;
            v12 = v9->f0x10_f32;
            if (__builtin_expect(!!(!(v10 > v12)), 0)) {
                sub_1400bf7d0(v9, &local_40);
                if (local_40 != 0) {
                    sub_1400bf7d0(v9, &local_40);
                    v13 = local_40;
                    *(uint64_u *)a2 = v13;
                    return 1;
                }
            } else {
                v10 = v10 - v12;
            }
        continue_b10:
            v9 = ((struct s_1400bf7d0_0 *)(((char *)((void *)v9)) + 72));
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    return 0;
}

int32_t sub_143446250(struct s_143446250_0 *a1, struct s_143446250_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v13;
    struct s_143446250_32 *v3;
    struct s_143446250_33 *v7;
    bool v8;
    uint64_t v9, v10;
    struct s_143446250_34 *v11;
    struct s_143446250_35 *v12;
    uint32_t local_31c;
    uint8_t local_318[413];
    uint8_t local_178[53];

    *(uint32_u *)&local_318[40] = 0;
    *(v256_u *)&local_318[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_318 = (void *)&g_1465a3d00;
    *(v256_u *)&local_318[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_318[112] = 0;
    *(uint32_u *)&local_318[136] = 0;
    *(uint128_u *)&local_318[120] = 0;
    *(uint128_u *)&local_318[144] = 0;
    *(uint32_u *)&local_318[160] = 0;
    *(uint128_u *)&local_318[168] = 0;
    *(uint32_u *)&local_318[184] = 0;
    *(uint128_u *)&local_318[192] = 0;
    *(uint32_u *)&local_318[208] = 0;
    *(uint32_u *)&local_318[256] = 0;
    *(uint128_u *)&local_318[240] = 0;
    *(uint32_u *)&local_318[280] = 0;
    *(uint128_u *)&local_318[264] = 0;
    *(uint128_u *)&local_318[288] = 0;
    *(uint128_u *)&local_318[216] = 0;
    *(uint32_u *)&local_318[304] = 0xffffffff;
    *(uint32_u *)&local_318[232] = 0;
    *(uint128_u *)&local_318[312] = 0;
    *(uint32_u *)&local_318[328] = 0xffffffff;
    *(uint128_u *)&local_318[336] = 0;
    *(uint32_u *)&local_318[352] = 0xffffffff;
    *(uint128_u *)&local_318[360] = 0;
    *(uint32_u *)&local_318[376] = 0;
    *(uint128_u *)&local_318[384] = 0;
    *(uint32_u *)&local_318[400] = 0;
    *(uint64_u *)&local_318[404] = 0x3f800000;
    *(uint8_t *)&local_318[412] = 0;
    sub_140f984c0(((struct s_140f984c0_0 *)(local_318)));
    v1 = a2->f0x9c_32;
    v2 = *(uint32_u *)&local_318[232];
    if ((a1->f0x134_8 & 4) != 0) {
        v3 = (struct s_143446250_32 *)sub_1401e8190(v1, 0xe4b1cf68);
        if (v2 != 0xe4b1cf68) {
            v4 = 0xe4b1cf68;
            *(uint32_u *)&local_318[232] = v4;
        }
    } else {
        v3 = (struct s_143446250_32 *)sub_1401e8190(v1, 0xc9843c43);
        if (v2 != 0xc9843c43) {
            v5 = 0xc9843c43;
            *(uint32_u *)&local_318[232] = v5;
        }
    }
    if (v3 == NULL || v3->f0x30_8 != 4) {
        v6 = 0;
    } else {
        v7 = (struct s_143446250_33 *)v3->f0x20_64;
        v8 = v7 == NULL;
        if (v8) {
            v9 = 0;
        } else {
            v9 = v7->f0x60_64;
        }
        local_31c = 0x3fffff;
        sub_1400bf810(v9, &local_31c, 0);
        if ((~local_31c & 0x3fffff) == 0) {
            return 0;
        }
        if (v8) {
            v10 = 0;
        } else {
            v10 = v7->f0x60_64;
        }
        if (*(uint64_u *)&local_318[88] != v10) {
            *(uint64_u *)&local_318[88] = v10;
        }
        if (*(uint32_u *)&local_318[208] != 0x4a0d7d15) {
            *(uint32_u *)&local_318[208] = 0x4a0d7d15;
        }
        sub_141bdfe70(a2, ((struct s_141aeec50_1 *)(local_318)), 255, 0, 0);
        a1->f0x135_8 = a1->f0x135_8 | 0x10;
        ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_178))->ctor();
        *(uint32_u *)&local_178[8] = 0xb9c8d7c9;
        sub_142fb65b0(((struct class_1463b44d8 *)(local_178)), 0, ((struct s_142fb65b0_2 *)(local_318)));
        if (*(uint32_u *)&local_178[48] != 0) {
            *(uint8_t *)&local_178[52] = *(uint8_t *)&local_178[52] | 2;
        }
        v11 = (struct s_143446250_34 *)sub_1400bf810(v10, &local_31c, 0);
        if (__builtin_expect(!!(v11 != NULL && (local_31c & 0x3fffff) != 0x3fffff), 1)) {
            if ((v11->f0x52_8 & 2) != 0) {
                sub_141a88c70(v3);
                sub_143446540(a2, v3, ((struct class_1463b44d8 *)(local_178)));
                v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                v13 = (uint32_t)(((uint64_t)v3 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                a1->f0x128_32 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
            }
        }
        v6 = a1->f0x128_32 != 0x1ffff;
        ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_178))->dtor();
    }
    return v6;
}

void sub_143446540(struct s_143446540_0 *a1, struct s_143446540_1 *a2, struct class_1463b44d8 *a3)
{
    uint32_t v1, v3, v8, v11;
    struct s_140d0edd0_0 *v2;
    void *v4;
    struct s_141675010_0 *v5;
    uint8_t v6, v9;
    struct s_143446540_35 *v7;
    struct s_143446540_36 *v10;
    uint64_t v12, v13;
    uint32_t local_48;
    uint8_t local_44[17];
    uint64_t local_30;

    sub_1409a12c0(a2, 0, 0, 1);
    v1 = a3->f0x108_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (sub_1417896e0(v1) != 0) {
            v2 = (struct s_140d0edd0_0 *)sub_140adfb80(a2->f0x9c_32);
            if (__builtin_expect(!!(v2 == NULL), 1)) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x1000b, 1, 1, 1, 1, 5);
                v2 = (struct s_140d0edd0_0 *)sub_140adfb80(a2->f0x9c_32);
                if (v2 == NULL) goto L_b4;
                v3 = a3->f0x108_32;
            } else {
                v3 = v1;
            }
            local_30 = (uint64_t)a2;
            sub_141ca2360(&local_30, v3, 0, 0);
            sub_140d0edd0(v2, 38);
        }
    }
L_b4:
    v4 = (void *)(a3->f0x80_32 == 0 ? (uint64_t)a3 + 48 : (uint64_t)&a3->f0x80_32);
    v5 = (struct s_141675010_0 *)sub_141564050(a2);
    if (v5 == NULL) {
        sub_142fa4910(a2, a1, ((struct s_1403c84d0_34 *)(v4)), 0, 0, 1, 0, 0, 0);
    } else {
        local_48 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_48 = 0;
        }
        sub_141675010(v5, a1, *(uint32_u *)v4, 0, 0, 0, 0, ((uint64_t)(&local_48)), 1, 0);
    }
    sub_14194ede0(a2, 19, 0, 0);
    v6 = a1->f0x30_8;
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_44 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    v9 = a2->f0x30_8;
    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
    v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_44[4] = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_44[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v13 = *(uint64_u *)v12;
    if (v13 == 0) {
        *(uint8_t *)&local_44[12] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v13 = *(uint64_u *)v12;
    }
    if (v13 == 0) {
        *(uint8_t *)&local_44[13] = 0;
    }
    *(uint16_u *)&local_44[14] = 1;
    *(uint8_t *)&local_44[16] = 1;
    sub_1418175e0(((struct s_1418175e0_0 *)(local_44)));
    return;
}

int32_t sub_143446830(struct s_143446830_0 *a1, struct s_143446830_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v5, v8, v11, v12, v14;
    struct s_143446830_32 *v2;
    uint64_t v3, v4;
    struct s_143446830_33 *v6;
    struct s_143446830_34 *v7;
    struct s_143446540_1 *v9;
    struct s_143446830_35 *v10;
    struct s_143446830_36 *v13;
    uint32_t local_324;
    uint64_t local_320;
    uint8_t local_318[413];
    uint8_t local_178[53];

    v1 = (rbp & 0xffffffffffffff00) | 1;
    v2 = (struct s_143446830_32 *)sub_140d6b730(a2->f0x9c_32, 0, 1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v1;
    }
    sub_14169c300(((void *)(v2->f0x138_64)), v2->f0x140_16, &local_320);
    v3 = local_320;
    local_324 = 0x3fffff;
    sub_1400bf810(v3, &local_324, 0);
    if ((~local_324 & 0x3fffff) == 0) {
        return 0;
    }
    *(uint32_u *)&local_318[40] = 0;
    *(v256_u *)&local_318[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_318 = (void *)&g_1465a3d00;
    *(v256_u *)&local_318[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_318[112] = 0;
    *(uint32_u *)&local_318[136] = 0;
    *(uint128_u *)&local_318[120] = 0;
    *(uint128_u *)&local_318[144] = 0;
    *(uint32_u *)&local_318[160] = 0;
    *(uint128_u *)&local_318[168] = 0;
    *(uint32_u *)&local_318[184] = 0;
    *(uint128_u *)&local_318[192] = 0;
    *(uint32_u *)&local_318[208] = 0;
    *(uint32_u *)&local_318[256] = 0;
    *(uint128_u *)&local_318[240] = 0;
    *(uint32_u *)&local_318[280] = 0;
    *(uint128_u *)&local_318[264] = 0;
    *(uint128_u *)&local_318[288] = 0;
    *(uint128_u *)&local_318[216] = 0;
    *(uint32_u *)&local_318[232] = 0;
    *(uint32_u *)&local_318[304] = 0xffffffff;
    *(uint128_u *)&local_318[312] = 0;
    *(uint32_u *)&local_318[328] = 0xffffffff;
    *(uint128_u *)&local_318[336] = 0;
    *(uint32_u *)&local_318[352] = 0xffffffff;
    *(uint128_u *)&local_318[360] = 0;
    *(uint32_u *)&local_318[376] = 0;
    *(uint128_u *)&local_318[384] = 0;
    *(uint32_u *)&local_318[400] = 0;
    *(uint64_u *)&local_318[404] = 0x3f800000;
    *(uint8_t *)&local_318[412] = 0;
    sub_140f984c0(((struct s_140f984c0_0 *)(local_318)));
    v4 = v3 != 0 ? v3 : 0xbaaa505d66034fd3;
    if (*(uint64_u *)&local_318[88] != v4) {
        *(uint64_u *)&local_318[88] = v4;
    }
    if (*(uint32_u *)&local_318[208] != 0x4a0d7d15) {
        *(uint32_u *)&local_318[208] = 0x4a0d7d15;
    }
    v5 = (a1->f0x134_8 & 4) == 0 ? (uint32_t)0xc9843c43 : 0xe4b1cf68;
    if (*(uint32_u *)&local_318[232] != v5) {
        *(uint32_u *)&local_318[232] = v5;
    }
    sub_141bdfe70(a2, ((struct s_141aeec50_1 *)(local_318)), 255, 0, 0);
    a1->f0x135_8 = a1->f0x135_8 | 0x10;
    ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_178))->ctor();
    *(uint32_u *)&local_178[8] = 0xb9c8d7c9;
    sub_142fb65b0(((struct class_1463b44d8 *)(local_178)), 0, ((struct s_142fb65b0_2 *)(local_318)));
    if (*(uint32_u *)&local_178[48] != 0) {
        *(uint8_t *)&local_178[52] = *(uint8_t *)&local_178[52] | 2;
    }
    v6 = (struct s_143446830_33 *)sub_1400bf810(v4, &local_324, 0);
    if (__builtin_expect(!!(v6 == NULL || (local_324 & 0x3fffff) == 0x3fffff), 0)) {
        v1 = a1->f0x128_32 != 0x1ffff;
        ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_178))->dtor();
        return v1;
    }
    if ((v6->f0x52_8 & 2) == 0) {
        v1 = a1->f0x128_32 != 0x1ffff;
        ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_178))->dtor();
        return v1;
    }
    v7 = (struct s_143446830_34 *)sub_140e14650(((void *)(v2->f0x138_64)), v2->f0x140_16);
    if (v7 == NULL) {
        v1 = a1->f0x128_32 != 0x1ffff;
        ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_178))->dtor();
        return v1;
    }
    v8 = v7->f0x15c_32;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v9 = NULL;
        } else {
            v9 = (struct s_143446540_1 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
        }
    }
    sub_1417bbfc0(v7, 1);
    sub_141a19200(v7, a2, 1, 0, 0, 0, 0);
    if (v9 != NULL) {
        sub_143446540(a2, v9, ((struct class_1463b44d8 *)(local_178)));
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v14 = (uint32_t)(((uint64_t)v9 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        a1->f0x128_32 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    }
    v1 = a1->f0x128_32 != 0x1ffff;
    ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_178))->dtor();
    return v1;
}

int8_t sub_143446be0(struct s_143446be0_0 *a1)
{
    uint64_t v1, v2, v4;
    uint8_t v3;
    uint8_t local_12;
    uint8_t local_11;

    v1 = sub_14342e980(a1->f0x9c_32, 0xe4b1cf68);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_14342e980(a1->f0x9c_32, 0xc9843c43) == 0) {
        local_11 = 0;
        local_12 = 0;
        ((void (*)(FD_ANYARGS))sub_143444a30)(a1, &local_11, &local_12,   &v2);
        v3 = local_11;
        if (v3 != 1 || local_12 != 1) {
            v4 = (v2 & 0xffffffffffffff00) | (v3 ^ 1);
        } else {
            v4 = class_14664a3b0__vf4();
        }
    } else {
        v4 = 0;
    }
    return v4;
}

void sub_143446c60(struct s_143446c60_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_143446c60_32 *v1;
    uint8_t v2;
    struct s_140394a80_0 *v3;
    struct s_143446c60_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143446c60_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xfa_8;
    if (__builtin_expect(!!(v2 > 8), 0)) {
        if ((uint32_t)((uint64_t)v2 - 10) >= 2) {
            if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(v1->f0x20_64)), v2) == 0) {
                return;
            }
        }
    }
    v3 = (struct s_140394a80_0 *)sub_144eb3780(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143446c60_33 *)sub_140394a60(v3, a1);
    if (v4 == NULL) {
        return;
    }
    if (((uint32_t)v4->f0x30_16 & 0x2001) == 0) {
        *(uint8_t *)a3 = 1;
    }
    if (a2 != NULL) {
        local_58 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v5 = v_fsub32x4(local_38, local_48);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
        v11 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        v17 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
        *(uint8_t *)a4 = 0.0f > as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
    }
    return;
}

uint64_t sub_143446de0(struct class_146405550 *a1, struct s_143446de0_1 *a2)
{
    struct s_143446de0_32 *v1;
    uint32_t v2, v5, v7;
    uint64_t v3, v4;
    struct s_143446de0_33 *v6;

    a1->f0x360_32 = 0x1ffff;
    v1 = (struct s_143446de0_32 *)sub_14041bb10(a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x158_32;
    if (v2 != 0x87598e2 && v2 != 0xd07041d3) {
        return v2;
    }
    v1 = (struct s_143446de0_32 *)sub_143446ea0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = VCALL(v1, 0)(v1, 2);
    if (__builtin_expect(!!((uint8_t)v3 == 0 || v1->f0x228_32 == 2), 1)) {
        return v3;
    }
    v4 = sub_141fddbe0(v1);
    if ((uint32_t)v4 == 0) {
        return v4;
    }
    v1 = (struct s_143446de0_32 *)sub_143029e90(v1, a2);
    if (v1 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v7 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        v1 = (struct s_143446de0_32 *)(uint64_t)v7;
    }
    a1->f0x360_32 = v5;
    return (uint64_t)v1;
}

uint64_t sub_143446ea0(void *a1)
{
    return ((uint64_t)(sub_14055a9a0(((struct s_14055a920_0 *)(((char *)(a1)) + 416)))));
}

struct class_146405550 *class_146405550::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v6, v8, v10;
    struct s_143446eb0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    bool v11;

    this->f0x34c_32 = 0;
    v1 = this->f0x350_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x348_32 = 0;
    this->f0x350_64 = 0;
    sub_1416a6520(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 656)));
    sub_1416a6520(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 632)));
    sub_1416a6520(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 608)));
    sub_1416a6520(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 584)));
    sub_1416a6520(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 560)));
    sub_1416a6520(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 536)));
    sub_1416a6520(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 512)));
    sub_1416a6520(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 488)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

struct class_146405550 *class_146405550::vf4()
{
    struct s_143447020_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13;
    bool v6;
    uint32_t v7, v11, v15, v16;
    void *v9;
    struct class_146405550 *v10;
    struct s_143447020_33 *v14;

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
            v10 = ((struct class_146405550 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x128_32;
            v12 = this->f0x140_32;
            if (v11 == 0x1ffff) {
                v13 = 0;
            } else {
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v15 = v11 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) != 0) {
                    v13 = 0;
                } else if ((v16 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v13 = 0;
                } else {
                    v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
                }
            }
            ((struct class_146405550 *)(v10))->ctor(((struct s_1400f8e20_33 *)(((char *)((void *)this)) + 416)), v13, v12);
            sub_143444450(v10, this->f0x158_32);
            if ((void *)v10 != this) {
                *(uint64_u *)(((char *)((void *)v10)) + 868) = this->f0x364_64;
                *(uint64_u *)(((char *)((void *)v10)) + 876) = this->f0x36c_64;
            }
            *(uint32_u *)(((char *)((void *)v10)) + 884) = this->f0x374_32;
            sub_14344a4d0(v10, (__clobbered_rdx & 0xffffffffffffff00) | this->f0x1c0_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146405550::vf19()
{
    uint8_t v1, v2, v22;
    uint64_t v3, v4, v15, v16, v17, v21;
    uint32_t v5, v12, v14, v18, v19;
    struct s_143447170_33 *v6;
    struct s_143447170_34 *v7;
    void *v8, *v10, *v11, *v13, *v20;
    uint16_t v9;
    uint64_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x35c_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 8) != 0), 1)) {
        v3 = this->f0x10_64 + 156;
        v4 = ((uint64_t)(sub_144e371c0(*(uint32_u *)v3)));
        if ((v1 & 0x30) != 0) {
            if (v4 != 0 && this->f0x68_32 != 0 && this->f0x20_64 != 0 && (*(uint8_t *)(v4 + 99) & 2) == 0) {
                *(uint8_t *)(v4 + 98) = 1;
                v2 = this->f0x35c_8;
            }
        }
        if ((v2 & 1) == 0) {
            v5 = ((uint64_t)this & 0xffffffffffffff00) | ((this->f0x35c_8 & 8) >> 3);
            sub_144ecf9b0();
            return v5;
        }
        v6 = (struct s_143447170_33 *)sub_143446ea0(this);
        if (v6 == NULL) {
            v5 = ((uint64_t)this & 0xffffffffffffff00) | ((this->f0x35c_8 & 8) >> 3);
            sub_144ecf9b0();
            return v5;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 2)   == 0) {
            v5 = ((uint64_t)this & 0xffffffffffffff00) | ((this->f0x35c_8 & 8) >> 3);
            sub_144ecf9b0();
            return v5;
        }
        v7 = (struct s_143447170_34 *)v6->f0x18_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 2)   == 0) {
            v5 = ((uint64_t)this & 0xffffffffffffff00) | ((this->f0x35c_8 & 8) >> 3);
            sub_144ecf9b0();
            return v5;
        }
        v8 = (void *)sub_144d9fa40(*(uint32_u *)v3);
        if (v8 == NULL) {
            v5 = ((uint64_t)this & 0xffffffffffffff00) | ((this->f0x35c_8 & 8) >> 3);
            sub_144ecf9b0();
            return v5;
        }
        v9 = v7->f0xa8_16;
        if (v9 != 0) {
            v10 = (void *)v7->f0xa0_64;
            v11 = ((char *)(v10)) + ((uint64_t)v9 << 2);
            do {
                v12 = *(uint32_u *)v10;
                if ((uint8_t)sub_1402ea870(v8, v12) == 0) goto continue_b25;
                v13 = (void *)this->f0x350_64;
                v14 = this->f0x34c_32;
                if (v14 != 0) {
                    v15 = (uint64_t)v14 << 2;
                    v16 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v13)) + v16) == v12) goto continue_b25;
                        v16 = v16 + 4;
                    } while (v15 != v16);
                }
                if (v14 != this->f0x348_32) {
                    v17 = v14;
                } else {
                    v18 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                    v13 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
                    v19 = this->f0x34c_32;
                    if (v19 != 0) {
                        v20 = (void *)this->f0x350_64;
                        local_48 = (uint64_t)v13;
                        memcpy(v13, v20, (uint64_t)v19 << 2);
                    }
                    v21 = this->f0x350_64;
                    if (v21 != 0) {
                        local_48 = (uint64_t)v13;
                        sub_144d9c130(v21);
                    }
                    this->f0x350_64 = (uint64_t)v13;
                    this->f0x348_32 = v18;
                    v17 = this->f0x34c_32;
                }
                this->f0x34c_32 = (uint32_t)v17 + 1;
                *(uint32_u *)(((char *)(v13)) + (v17 << 2)) = v12;
            continue_b25:
                v10 = ((char *)(v10)) + 4;
            } while (v10 != v11);
        }
        if ((uint8_t)sub_1402ea870(v8, v7->f0x9c_32) != 0) {
            this->f0x35c_8 = this->f0x35c_8 | 2;
        }
        if ((uint8_t)sub_1402ea870(v8, v7->f0x98_32) != 0) {
            this->f0x35c_8 = this->f0x35c_8 | 4;
        }
        if (this->f0x34c_32 == 0) {
            v22 = this->f0x35c_8;
            if ((v22 & 2) == 0) {
                if (((v4 != 0) & ((v22 & 4) >> 2)) != 0) goto L_b38;
                v5 = ((uint64_t)this & 0xffffffffffffff00) | ((this->f0x35c_8 & 8) >> 3);
                sub_144ecf9b0();
                return v5;
            }
        }
        if (v4 == 0) {
            v5 = ((uint64_t)this & 0xffffffffffffff00) | ((this->f0x35c_8 & 8) >> 3);
            sub_144ecf9b0();
            return v5;
        }
    L_b38:
        if ((*(uint8_t *)(v4 + 99) & 2) == 0) {
            *(uint8_t *)(v4 + 98) = 1;
        }
        v5 = ((uint64_t)this & 0xffffffffffffff00) | ((this->f0x35c_8 & 8) >> 3);
    } else {
        v5 = 0;
    }
    sub_144ecf9b0();
    return v5;
}

int32_t class_146405550::vf27(uint32_t a2, uint32_t a3)
{
    struct s_142d5afd0_0 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 > 6), 0)) {
            return 1;
        }
        v1 = (struct s_142d5afd0_0 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_143448750(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143448280(this, v1);
            return 0;
        case 1:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_143448b80(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434487f0(this, v1);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_1434496e0(this, v1);
                return 0;
            }
            if (a3 == 1) {
                return sub_143449580(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143449230(this, v1);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_143449840(this, v1);
                return 0;
            }
            if (a3 == 1) {
                return sub_1434497e0(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143449770(this, v1);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_143448050(this, v1);
                return 0;
            }
            if (a3 == 1) {
                return sub_143447c60(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143447940(this, v1);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_143449d20(this, v1);
                return 0;
            }
            if (a3 == 1) {
                return sub_1434498d0(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143449860(this);
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_146405550::vf28()
{
    struct s_143447560_32 *v1;
    struct s_143447560_33 *v2;
    struct s_143447560_34 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (struct s_143447560_32 *)this->f0x10_64;
    v2 = (struct s_143447560_33 *)sub_14549d080(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x14_8 = v2->f0x14_8 | 1;
    }
    v3 = (struct s_143447560_34 *)sub_143446ea0(this);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = ((uint64_t)(sub_140dafa30(v3->f0x28_32, v3->f0x64_32, 1)));
        v4 = (v5 != (uint64_t)v1) & (v5 != 0);
    }
    return v4;
}

void class_146405550::vf31()
{
    struct s_1434475c0_32 *v1;

    v1 = (struct s_1434475c0_32 *)this->f0x10_64;
    sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 680, 0);
    sub_142debf80(v1, ((void *)(sub_143446ea0(this))));
    if (this->f0x390_32 != 0) {
        this->f0x390_32 = 0;
    }
    return;
}

int32_t class_146405550::vf38(uint32_t a2, uint32_t a3)
{
    if (a2 != 4) {
        sub_1411e43a0(((struct class_1463ca1c0 *)(this)));
    } else if (a3 == 2) {
        sub_143448050(this, ((struct s_1400016d0_33 *)(this->f0x10_64)));
    } else {
        if (a3 == 1) {
            return sub_143447c60(this, ((struct s_1400016d0_33 *)(this->f0x10_64)));
        }
        if (a3 == 0) {
            sub_143447940(this, ((struct s_1400016d0_33 *)(this->f0x10_64)));
        }
    }
    return 0;
}

uint64_t class_146405550::vf87()
{
    struct s_143447660_33 *v1;
    uint32_t v2, v3, v5, v6, v9, v15, v20, v25;
    struct s_143447660_34 *v4;
    void *v7, *v13, *v16, *v17, *v18, *v30, *v31;
    int32_t v8, v12, v21, v22, v23, v24, v28;
    struct s_143447660_35 *v10;
    uint64_t v11, v27;
    struct s_1450cb0e0_0 *v14;
    struct s_14157adc0_0 *v19;
    struct s_143447660_36 *v26;
    struct s_1452e2b10_0 *v29;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    sub_14055a920(((struct s_14055a920_0 *)(&local_58)));
    v1 = (struct s_143447660_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    local_58 = *(uint128_u *)(((char *)((void *)this)) + 416);
    v2 = this->f0x128_32;
    if (v2 == 0x1ffff) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0x1ffff;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0x1ffff;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v3 = 0x1ffff;
            } else {
                v3 = *(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156);
            }
        }
    }
    if (__builtin_expect(!!((this->f0xc1_8 & 0x40) != 0), 0)) {
        v8 = v1->f0x3d4_32;
        v9 = (int32_t)(this->f0xd0_32 << 21) >> 5;
        if (v8 >= 1) {
            v10 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
            v11 = (uint32_t)v8;
            do {
                if ((v10->f0x0_32 ^ v9) >= 256) goto continue_b9;
                v12 = v10->f0x4_32;
                if (((uint32_t)v12 & 0x7fffffff) != 0x4210d548) goto continue_b9;
                if (v12 >= 0) {
                    if (v10->f0x8_32 == v3) goto L_b14;
                    v13 = ((char *)((void *)v10)) + 8;
                    *(uint32_u *)v13 = v3;
                    goto L_b14;
                }
                v14 = (struct s_1450cb0e0_0 *)v10->f0x8_64;
                if (v14 == NULL) {
                    v15 = 0x4210d548;
                } else {
                    sub_1450cb0e0(v14, ((char *)((void *)v10)) + 8);
                    v15 = v10->f0x4_32 & 0x7fffffff;
                }
                v10->f0x8_64 = 0;
                v10->f0x4_32 = v15;
                v16 = ((char *)((void *)v10)) + 8;
                *(uint32_u *)v16 = v3;
                goto L_b14;
            continue_b9:
                v10 = ((struct s_14082eeb0_36 *)(((char *)((void *)v10)) + 16));
                v11 = v11 - 1;
            } while (v11 != 0);
        }
        if ((uint32_t)v8 != v1->f0x3d0_32) {
            v1->f0x3d4_32 = v8 + 1;
            v17 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v8 << 4);
            *(uint32_u *)(((char *)(v17)) + 984) = v9 | 0xff;
            *(uint32_u *)(((char *)(v17)) + 988) = 0x4210d548;
            v18 = ((char *)(v17)) + 992;
            if (*(uint32_u *)v18 != v3) {
                *(uint32_u *)v18 = v3;
            }
        }
    }
L_b14:
    sub_14157adc0(((struct s_14055a920_0 *)(local_38)), ((struct s_1400f8e20_33 *)(&local_58)));
    v19 = (struct s_14157adc0_0 *)sub_14157adc0(((struct s_14055a920_0 *)(local_48)), ((struct s_1400f8e20_33 *)(local_38)));
    if ((this->f0xc1_8 & 0x40) == 0) {
        return (uint64_t)v19;
    }
    v20 = this->f0xd0_32;
    v21 = v20 << 14;
    v23 = v20 << 18;
    v22 = v20 << 21;
    sub_14157adc0(((struct s_14055a920_0 *)(&local_68)), ((struct s_1400f8e20_33 *)(local_48)));
    v24 = v1->f0x4bc_32;
    v25 = ((uint32_t)(v21 >> 20) & 0xffffff00) | (((uint32_t)(v23 >> 17) & 0xfffff000) | (v22 >> 5));
    if (v24 >= 1) {
        v26 = ((struct s_1401d6230_32 *)(((char *)((void *)v1)) + 1216));
        v27 = v24;
        do {
            if ((v26->f0x0_32 ^ v25) > 255) goto continue_143447805;
            v28 = v26->f0x4_32;
            if (((uint32_t)v28 & 0x7fffffff) != 0x2926871) goto continue_143447805;
            if (v28 < 0) {
                v29 = (struct s_1452e2b10_0 *)v26->f0x10_64;
                if (v29 == NULL) {
                    v19 = (struct s_14157adc0_0 *)0x2926871;
                } else {
                    sub_1452e2b10(v29, v26->f0x8_16);
                    v19 = (struct s_14157adc0_0 *)(uint64_t)(v26->f0x4_32 & 0x7fffffff);
                }
                v26->f0x10_64 = 0;
                v26->f0x4_32 = (uint32_t)(uint64_t)v19;
            } else {
                if (*(uint128_u *)&v26->f0x8_16 == local_68) {
                    return v24;
                }
                v19 = (struct s_14157adc0_0 *)(uint64_t)v24;
            }
            v30 = ((char *)((void *)v26)) + 8;
            *(uint128_u *)v30 = local_68;
            return (uint64_t)v19;
        continue_143447805:
            v26 = ((struct s_1401d6230_32 *)(((char *)((void *)v26)) + 24));
            v27 = v27 - 1;
        } while (v27 != 0);
    }
    if ((uint32_t)v24 == v1->f0x4b8_32) {
        v19 = (struct s_14157adc0_0 *)(uint64_t)v24;
    } else {
        v19 = (struct s_14157adc0_0 *)((uint64_t)(uint32_t)v24 * 3);
        v1->f0x4bc_32 = v24 + 1;
        v31 = ((char *)((void *)v1)) + (uint64_t)(uint32_t)v24 * 24;
        *(uint32_u *)(((char *)(v31)) + 1216) = v25 | 0xff;
        *(uint32_u *)(((char *)(v31)) + 1220) = 0x2926871;
        v30 = ((char *)(v31)) + 1224;
        if (*(uint128_u *)v30 != local_68) {
            *(uint128_u *)v30 = local_68;
        }
    }
    return (uint64_t)v19;
}

void sub_143447940(struct class_146405550 *a1, struct s_143447940_1 *a2)
{
    uint32_t v1, v3, v4, v6, v16, v24, v27, v28;
    struct s_143447940_34 *v2;
    uint8_t v5, v20, v29;
    void *v7, *v8, *v18, *v19, *v25;
    uint64_t v9, v11, v12, v13, v14, v17;
    struct s_143447940_35 *v10;
    bool v15;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    struct s_143447940_32 *v23;
    struct s_143447940_33 *v26;
    uint8_t local_22c;
    uint128_t local_228;
    uint8_t local_218[281];
    uint64_t local_f8;
    uint8_t local_f0[128];

    v1 = a1->f0x360_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = 0;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = 0;
            } else {
                v7 = (void *)v2->f0x0_64;
                if (v7 == NULL) {
                    v5 = 0;
                } else {
                    v8 = ((char *)(v7)) + v3 * v2->f0x8_32;
                    sub_14057a230(((struct s_14057a230_0 *)(local_218)));
                    *(uint16_u *)&local_f0[12] = 257;
                    *(uint8_t *)&local_218[273] = 1;
                    *(uint8_t *)&local_f0[56] = 1;
                    *(uint8_t *)&local_f0[28] = 1;
                    *(uint16_u *)&local_218[274] = 257;
                    *(uint8_t *)&local_218[277] = 1;
                    *(uint8_t *)&local_218[182] = 0;
                    *(uint8_t *)&local_f0[85] = 1;
                    *(uint16_u *)&local_218[279] = 256;
                    *(uint8_t *)&local_f0[127] = 1;
                    v9 = sub_145baf350(((struct s_140090fb0_0 *)(v8)), a2, &local_22c, ((uint64_t)(local_218)));
                    if ((uint16_t)v9 != 0) {
                        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v11 = v10->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v11 == 0x1fffe) break;
                            v12 = (uint64_t)(uint32_t)v11 << 2;
                            v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
                            v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
                            v15 = v11 == v14;
                            if (v11 == v14) {
                                v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                                v17 = v10->f0x28_64 + v12;
                                *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                                v18 = (void *)v10->f0x0_64;
                                if (v18 == NULL) break;
                                v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
                                if (v10->f0x18_64 != 0) {
                                    sub_14004c030(v10, v19);
                                }
                                local_228 = 0;
                                ((struct class_1463fc300 *)((struct class_1463fc300 *)v19))->ctor((uint32_t)v9, 0, ((struct s_140090fb0_0 *)(v8)), ((uint64_t)(&local_228)), 0, 0);
                                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v19)), 0);
                                v20 = 1;
                                goto L_b27;
                            }
                            v11 = v15 ? v11 : v14;
                        }
                        __trap("bp");
                    }
                    v20 = 0;
                L_b27:
                    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_f0));
                    if (v21 != NULL) {
                        sub_1450cb0e0(v21, local_f0);
                    }
                    *(uint64_u *)local_f0 = 0;
                    v22 = (struct s_1450cb0e0_0 *)local_f8;
                    if (v22 != NULL) {
                        sub_1450cb0e0(v22, &local_f8);
                    }
                    if (v20 == 0) {
                        v5 = 0;
                    } else {
                        a1->f0x35c_8 = a1->f0x35c_8 | 8;
                        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 1);
                        a1->f0x35c_8 = a1->f0x35c_8 | 1;
                        v5 = 1;
                    }
                }
            }
        }
    } else {
        v5 = 0;
    }
    v23 = (struct s_143447940_32 *)sub_143446ea0(a1);
    if (v23 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 0))(v23, 2)   == 0) {
        return;
    }
    local_22c = a1->f0x170_8;
    v24 = a1->f0x128_32;
    if (v24 == 0x1ffff) {
        v25 = NULL;
    } else {
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v27 = v24 & 0x1ffff;
        v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
        if ((~v28 & v26->f0x30_32) != 0) {
            v25 = NULL;
        } else if ((v28 & 0x7fe0000) != (v24 & 0xfffe0000)) {
            v25 = NULL;
        } else {
            v25 = (void *)(v27 * v26->f0x8_32 + v26->f0x0_64);
        }
    }
    sub_142e05610(v23, local_218, v25, &local_22c);
    sub_1434481a0(a2->f0x9c_32, 0xa7dcf0a1, 0.0f > *(float_u *)local_218);
    v29 = local_22c;
    if (v29 != a1->f0x170_8) {
        a1->f0x170_8 = v29;
    }
    if (v5 != 0) {
        sub_142debea0(a2, v23, 0);
    }
    return;
}

int32_t sub_143447c60(struct class_146405550 *a1, struct s_143447c60_1 *a2)
{
    uint32_t v1, v3, v4, v5, v9, v22, v24, v28, v30, v31;
    struct s_143447c60_32 *v2;
    void *v6, *v16, *v25;
    uint64_t v7, v15, v26, v32;
    struct s_143447c60_33 *v8;
    uint8_t v10, v11, v20, v21;
    struct s_143447c60_34 *v12, *v23;
    bool v13, v14;
    uint128_t v17, v18, v19;
    struct s_143447c60_35 *v27;
    struct s_143447c60_36 *v29;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_48;

    v1 = a1->f0x360_32;
    if (v1 == 0x1ffff) {
        return 1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return 1;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return 1;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 1;
    }
    v7 = v3 * v2->f0x8_32;
    v8 = (struct s_143447c60_33 *)sub_143446ea0(a1);
    if (v8 == NULL) {
        v9 = 1;
    } else {
        v10 = 1;
        if (a1->f0x34c_32 == 0) {
            v11 = a1->f0x35c_8;
            if ((v11 & 2) == 0) {
                v10 = (v11 & 4) >> 2;
            }
        }
        if (a1->f0x68_32 == 0) {
            v12 = NULL;
        } else {
            v12 = (struct s_143447c60_34 *)a1->f0x20_64;
        }
        v13 = (a1->f0xca_8 & 1) == 0;
        v14 = v12 != NULL;
        if (v10 == 0) {
            if ((v14 & v13) == 0) {
                if ((a1->f0x35c_8 & 0x10) != 0) {
                    v15 = 6;
                } else {
                    v16 = (void *)sub_143446ea0(a1);
                    if (v16 != NULL) {
                        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_88, local_78);
                        VCALL(v16, 16)(v16, &local_48);
                        v17 = v_fsub32x4(*(uint128_t *)local_78, local_48);
                        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 1.0f) {
                            return 1;
                        }
                    }
                    v15 = 2;
                }
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v15);
                return 0;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 2)   != 0) {
            sub_142e06cb0(v8, ((struct s_140090fb0_0 *)(((char *)(v6)) + v7)));
            v20 = a1->f0x35c_8;
            if ((v20 & 4) == 0) {
                v21 = v20;
            } else {
                a1->f0x35c_8 = v20 & 0xfb;
                sub_142e06a30(v8);
                v21 = a1->f0x35c_8;
            }
            if ((v21 & 2) != 0) {
                a1->f0x35c_8 = v21 & 0xfd;
                sub_142e05c30(v8, a2, 0);
            }
            if (a1->f0x34c_32 == 0) {
                v22 = a1->f0x358_32;
                if (v22 != 0) {
                    if ((uint32_t)sub_144dc06d0(v22, *(uint32_u *)&g_14abbef40) >= 5001) {
                        sub_1434481e0(a1);
                        return 0;
                    }
                }
            } else {
                a1->f0x358_32 = *(uint32_u *)&g_14abbef40;
                sub_142e05a10(v8, local_78, a1->f0x170_8);
                sub_1434481a0(a2->f0x9c_32, 0xa7dcf0a1, 0.0f > *(float_u *)local_78);
                if (v12 == NULL) {
                    v23 = NULL;
                } else {
                    v23 = (v12->f0xd0_32 & 0x7ff) == 114 ? v12 : NULL;
                }
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 34))(v8)   == 0) {
                    sub_142e06a30(v8);
                }
                v24 = a1->f0x34c_32;
                if (v24 != 0) {
                    v25 = (void *)a1->f0x350_64;
                    v26 = (uint64_t)v24 << 2;
                    do {
                        if ((uint8_t)sub_142e06a50(v8, v23, v25, local_78, a1->f0x170_8) == 0) {
                            sub_1434481e0(a1);
                            a1->f0x34c_32 = 0;
                            return 0;
                        }
                        v25 = ((char *)(v25)) + 4;
                        v26 = v26 - 4;
                    } while (v26 != 0);
                }
                a1->f0x34c_32 = 0;
            }
            if (v8->f0x228_32 != 0) {
                if ((uint32_t)sub_142e05470(v8) == 0) {
                    sub_1434481a0(a2->f0x9c_32, 0x64b8f68d, 1);
                    sub_1434481e0(a1);
                }
            }
        }
        v27 = (struct s_143447c60_35 *)v8->f0x10_64;
        if (v27 == NULL) {
            return 0;
        }
        v28 = a1->f0x128_32;
        if (v28 == 0x1ffff) {
            return 0;
        }
        v29 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v30 = v28 & 0x1ffff;
        v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
        if (__builtin_expect(!!((~v31 & v29->f0x30_32) != 0 || (v31 & 0x7fe0000) != (v28 & 0xfffe0000)), 0)) {
            v9 = 0;
        } else {
            v32 = v29->f0x0_64;
            if (v32 == 0) {
                v9 = 0;
            } else {
                if ((uint8_t)sub_1414087e0(((void *)(v27->f0xf0_64)), v27->f0xf8_16, ((void *)(v32 + v30 * v29->f0x8_32)), 5) != 0) {
                    sub_1434481a0(a2->f0x9c_32, 0x594d96ea, 1);
                    sub_1434481e0(a1);
                }
                v9 = 0;
            }
        }
    }
    return v9;
}

void sub_143448050(struct class_146405550 *a1, struct s_143448050_1 *a2)
{
    struct s_143448050_32 *v1;
    bool v2;
    struct s_141893750_0 *v3;
    uint64_t v4, v6, v8;
    struct s_1402191e0_0 *v5;
    void *v7;
    uint32_t v9;

    a1->f0x35c_8 = a1->f0x35c_8 & 0xe7;
    v1 = (struct s_143448050_32 *)sub_143446ea0(a1);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = (struct s_141893750_0 *)v1->f0x10_64;
        if (v3 != NULL) {
            sub_141893750(v3, a2);
            sub_142debf80(a2, v1);
        }
    }
    v4 = sub_144e6ea40(a2->f0x9c_32);
    if (v4 != 0) {
        v5 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v4)));
        sub_1402191e0(v5, 0xa7dcf0a1);
        sub_1402191e0(v5, 0x64b8f68d);
        sub_1402191e0(v5, 0x594d96ea);
    }
    if (v2) {
        a1->f0x35c_8 = a1->f0x35c_8 & 0xfe;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 2)   == 0) {
        a1->f0x35c_8 = a1->f0x35c_8 & 0xfe;
        return;
    }
    sub_142e05c30(v1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 34))(v1)   == 2) {
        a1->f0x35c_8 = a1->f0x35c_8 & 0xfe;
        return;
    }
    v6 = sub_144f3aef0(a2->f0x9c_32);
    if (v6 == 0) {
        a1->f0x35c_8 = a1->f0x35c_8 & 0xfe;
        return;
    }
    v7 = (void *)(v6 + 1232);
    v8 = ((uint64_t)(sub_14525b1e0(v7, 74)));
    if (v8 == VCALL(v1, 71)(v1)) {
        v9 = (uint32_t)sub_14068e110(v7, 74);
        if (!(v9 < 2)) {
            sub_1414a6cf0(v7, 74, *(uint32_u *)&g_14abbef40, 0, v9 - 1);
        } else {
            sub_141a5ce40(((struct s_141a5ce40_0 *)(v7)), 74);
        }
    }
    a1->f0x35c_8 = a1->f0x35c_8 & 0xfe;
    return;
}

void sub_1434481a0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t local_9;

    local_9 = a3;
    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        sub_140264ac0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), a2, &local_9, 0x8000);
    }
    return;
}

void sub_1434481e0(struct class_146405550 *a1)
{
    uint8_t v1, v2;
    struct s_1434481e0_32 *v3;
    uint8_t local_e8[160];

    v1 = a1->f0x35c_8;
    v2 = v1;
    if ((v1 & 0x10) != 0) {
        return;
    }
    v3 = (struct s_1434481e0_32 *)a1->f0x20_64;
    if (((v3 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v3->f0xd0_32 & 0x7ff) == 114) {
            sub_1433d17f0(v3);
            sub_141134ca0(((struct s_141134ca0_0 *)(local_e8)));
            *(uint64_u *)&local_e8[152] = 0x250000000d;
            sub_141187220(((struct s_140e5e5d0_1 *)(local_e8)), *(uint32_u *)(a1->f0x10_64 + 156));
            v2 = a1->f0x35c_8;
        }
    }
    a1->f0x35c_8 = v2 | 0x10;
    return;
}

void sub_143448280(struct class_146405550 *a1, struct s_143448280_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v12, v17, v18, v20, v22, v40, v41, v44, v49;
    struct s_143448280_34 *v3;
    uint8_t v7;
    uint16_t v9, v21, v42;
    struct s_14055d640_0 *v10;
    struct s_143448280_36 *v11, *v14;
    uint64_t v13, v15, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v45,
        v47;
    void *v16, *v48;
    struct s_143448280_37 *v19;
    struct s_142de8f80_1 *v38;
    struct s_142de8f80_1 *v39;
    struct s_143448280_33 *v43, *v46;
    struct s_1419cec70_0 *v50;
    uint8_t local_128[52];
    uint8_t local_f4[12];
    uint8_t local_e8[8];
    uint128_t local_68;
    uint8_t local_50[12];

    if (a1->f0x140_32 == -1) {
        return;
    }
    if (sub_143446ea0(a1) == 0) {
        v1 = a1->f0x1a0_32;
        if (v1 != 0) {
            v2 = v1;
        } else {
            v3 = (struct s_143448280_34 *)sub_144efb210(a2->f0x9c_32);
            if (v3 == NULL) {
                return;
            }
            v4 = v3->f0x184_32;
            a1->f0x1a0_32 = v4;
            v2 = v4;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = a1->f0x1a0_32;
        }
        if (v2 != 0) {
            v5 = a1->f0x1a4_32;
            if (v5 <= 19) {
                *(uint32_u *)local_f4 = (uint32_t)1 << ((uint8_t)v5 & 0x1f);
                goto L_b24;
            }
        }
        *(uint32_u *)local_f4 = 6;
        if ((uint8_t)sub_140d6c680(a2->f0x9c_32, 1, 0, 1) == 0) {
            *(uint32_u *)local_f4 = 2054;
        }
    L_b24:
        if (a1->f0x1c0_8 == 1) {
            v6 = a1->f0x1a4_32;
            if (v6 <= 19) {
                v7 = a1->f0x1d8_8;
                if (v7 != 1) {
                    v8 = v6;
                } else {
                    if (v7 != 0) {
                        a1->f0x1d8_8 = 0;
                    }
                    v9 = *(uint16_u *)&g_14ab76988;
                    if (v9 == 0) {
                        v10 = NULL;
                    } else {
                        v11 = ((struct s_14055a9a0_34 *)(*(ptr_u *)&g_14ab76980));
                        v12 = a1->f0x1a0_32;
                        v13 = v9;
                        v14 = v11;
                        do {
                            v15 = v13 >> 1;
                            v16 = ((char *)((void *)v14)) + (v15 << 4);
                            v17 = *(uint32_u *)v16;
                            v13 = v17 >= v12 ? v15 : ~v15 + v13;
                            v14 = (struct s_143448280_36 *)(v17 < v12 ? (uint64_t)v16 + 16 : (uint64_t)v14);
                        } while ((int64_t)v13 > 0);
                        if ((uint64_t)v14 == (uint64_t)v11 + ((uint32_t)v9 << 4)) {
                            v10 = NULL;
                        } else if (v14->f0x0_32 == v12) {
                            v10 = (struct s_14055d640_0 *)v14->f0x8_64;
                        } else {
                            v10 = NULL;
                        }
                    }
                    v18 = 0;
                    do {
                        v19 = (struct s_143448280_37 *)sub_14055d640(v10, v6, v18);
                        if (v19 == NULL) goto continue_b44;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 0))(v19, 11, v18)   == 0) goto continue_b44;
                        if ((uint8_t)sub_142de20e0(v19->f0x11c_32, ((void *)(v19->f0x120_64)), 1) != 0) goto continue_b44;
                        v20 = a1->f0x3a8_32;
                        if (!((v20 >> (v18 & 0x1f)) & 1)) {
                            a1->f0x3a8_32 = v20 | ((uint32_t)1 << ((uint8_t)v18 & 0x1f));
                        }
                    continue_b44:
                        v18 = v18 + 1;
                    } while (v18 != 16);
                    v8 = a1->f0x1a4_32;
                }
                *(uint64_u *)&local_f4[4] = 16;
                v21 = a1->f0x3a8_32;
                if (((uint8_t)v21 & 1) == 0) {
                    v22 = 0;
                } else {
                    *(uint32_u *)local_e8 = v8;
                    *(uint32_u *)&local_e8[4] = 0;
                    v22 = 1;
                }
                if (((uint8_t)v21 & 2) != 0) {
                    v23 = (uint64_t)local_128 + ((uint64_t)v22 << 3);
                    *(uint32_u *)(v23 + 64) = v8;
                    *(uint32_u *)(v23 + 68) = 1;
                    v22 = v22 + 1;
                }
                if (((uint8_t)v21 & 4) != 0) {
                    v24 = (uint64_t)local_128 + ((uint64_t)v22 << 3);
                    *(uint32_u *)(v24 + 64) = v8;
                    *(uint32_u *)(v24 + 68) = 2;
                    v22 = v22 + 1;
                }
                if (((uint8_t)v21 & 8) != 0) {
                    v25 = (uint64_t)local_128 + ((uint64_t)v22 << 3);
                    *(uint32_u *)(v25 + 64) = v8;
                    *(uint32_u *)(v25 + 68) = 3;
                    v22 = v22 + 1;
                }
                if (((uint8_t)v21 & 0x10) != 0) {
                    v26 = (uint64_t)local_128 + ((uint64_t)v22 << 3);
                    *(uint32_u *)(v26 + 64) = v8;
                    *(uint32_u *)(v26 + 68) = 4;
                    v22 = v22 + 1;
                }
                if (((uint8_t)v21 & 0x20) != 0) {
                    v27 = (uint64_t)local_128 + ((uint64_t)v22 << 3);
                    *(uint32_u *)(v27 + 64) = v8;
                    *(uint32_u *)(v27 + 68) = 5;
                    v22 = v22 + 1;
                }
                if (((uint8_t)v21 & 0x40) != 0) {
                    v28 = (uint64_t)local_128 + ((uint64_t)v22 << 3);
                    *(uint32_u *)(v28 + 64) = v8;
                    *(uint32_u *)(v28 + 68) = 6;
                    v22 = v22 + 1;
                }
                if ((int8_t)v21 <= -1) {
                    v29 = (uint64_t)local_128 + ((uint64_t)v22 << 3);
                    *(uint32_u *)(v29 + 64) = v8;
                    *(uint32_u *)(v29 + 68) = 7;
                    v22 = v22 + 1;
                }
                if ((v21 >> 8) & 1) {
                    v30 = (uint64_t)local_128 + ((uint64_t)v22 << 3);
                    *(uint32_u *)(v30 + 64) = v8;
                    *(uint32_u *)(v30 + 68) = 8;
                    v22 = v22 + 1;
                }
                if ((v21 >> 9) & 1) {
                    v31 = (uint64_t)local_128 + ((uint64_t)v22 << 3);
                    *(uint32_u *)(v31 + 64) = v8;
                    *(uint32_u *)(v31 + 68) = 9;
                    v22 = v22 + 1;
                }
                if ((v21 >> 10) & 1) {
                    v32 = (uint64_t)local_128 + ((uint64_t)v22 << 3);
                    *(uint32_u *)(v32 + 64) = v8;
                    *(uint32_u *)(v32 + 68) = 10;
                    v22 = v22 + 1;
                }
                if ((v21 >> 11) & 1) {
                    v33 = (uint64_t)local_128 + ((uint64_t)v22 << 3);
                    *(uint32_u *)(v33 + 64) = v8;
                    *(uint32_u *)(v33 + 68) = 11;
                    v22 = v22 + 1;
                }
                if ((v21 >> 12) & 1) {
                    v34 = (uint64_t)local_128 + ((uint64_t)v22 << 3);
                    *(uint32_u *)(v34 + 64) = v8;
                    *(uint32_u *)(v34 + 68) = 12;
                    v22 = v22 + 1;
                }
                if ((v21 >> 13) & 1) {
                    v35 = (uint64_t)local_128 + ((uint64_t)v22 << 3);
                    *(uint32_u *)(v35 + 64) = v8;
                    *(uint32_u *)(v35 + 68) = 13;
                    v22 = v22 + 1;
                }
                if ((v21 >> 14) & 1) {
                    v36 = (uint64_t)local_128 + ((uint64_t)v22 << 3);
                    *(uint32_u *)(v36 + 64) = v8;
                    *(uint32_u *)(v36 + 68) = 14;
                    v22 = v22 + 1;
                }
                if ((int16_t)v21 <= -1) {
                    v37 = (uint64_t)local_128 + ((uint64_t)v22 << 3);
                    *(uint32_u *)(v37 + 64) = v8;
                    *(uint32_u *)(v37 + 68) = 15;
                    v22 = v22 + 1;
                }
                *(uint32_u *)&local_f4[8] = v22;
                *(uint32_u *)&local_50[8] = v22;
                *(ptr_u *)local_50 = local_e8;
                v38 = (struct s_142de8f80_1 *)sub_142deb410(a2, local_f4, a1->f0x1a0_32, 0, ((uint64_t)(local_50)));
                if (v38 == NULL) {
                    sub_142de9010(((struct s_14055a920_0 *)(((char *)((void *)a1)) + 416)));
                    return;
                }
                sub_142de8f80(((struct s_14055a920_0 *)(((char *)((void *)a1)) + 416)), v38);
                return;
            }
        }
        local_68 = 0;
        v39 = (struct s_142de8f80_1 *)sub_142deb410(a2, local_f4, a1->f0x1a0_32, 0, ((uint64_t)(&local_68)));
        if (v39 == NULL) {
            sub_142de9010(((struct s_14055a920_0 *)(((char *)((void *)a1)) + 416)));
            return;
        }
        sub_142de8f80(((struct s_14055a920_0 *)(((char *)((void *)a1)) + 416)), v39);
    }
    sub_142debea0(a2, ((void *)(sub_143446ea0(a1))), 0);
    v40 = a1->f0x140_32;
    if (v40 != 1) {
        v41 = v40;
    } else {
        v42 = *(uint16_u *)&g_14ab76988;
        if (v42 == 0) {
            v41 = 1;
        } else {
            v43 = ((struct s_14061d090_53 *)(*(ptr_u *)&g_14ab76980));
            v44 = a1->f0x1a0_32;
            v45 = v42;
            v46 = v43;
            do {
                v47 = v45 >> 1;
                v48 = ((char *)((void *)v46)) + (v47 << 4);
                v49 = *(uint32_u *)v48;
                v45 = v49 >= v44 ? v47 : ~v47 + v45;
                v46 = (struct s_143448280_33 *)(v49 < v44 ? (uint64_t)v48 + 16 : (uint64_t)v46);
            } while ((int64_t)v45 > 0);
            if ((uint64_t)v46 == (uint64_t)v43 + ((uint32_t)v42 << 4) || v46->f0x0_32 != v44) {
                v41 = 1;
            } else {
                v50 = (struct s_1419cec70_0 *)v46->f0x8_64;
                if (v50 == NULL) {
                    v41 = 1;
                } else {
                    sub_142dfdbd0(v50, a2);
                    sub_142dfdcd0(v50, a2);
                    v41 = a1->f0x140_32;
                }
            }
        }
    }
    if (a1->f0x158_32 == 0xcd09fced) {
        if (v41 != 2) {
            a1->f0x140_32 = 2;
        }
    }
    sub_143446de0(a1, a2); return;
}

int32_t sub_143448750(struct class_146405550 *a1, void *a2)
{
    uint32_t v1, v4, v6, v7;
    bool v2;
    uint64_t v3;
    struct s_143448750_32 *v5;

    if (sub_143446ea0(a1) == 0) {
        return 1;
    }
    v1 = a1->f0x140_32;
    v2 = v1 == 2;
    if (v1 > 1) {
        if (!v2) {
            return 1;
        }
        v3 = 5;
    } else {
        v4 = a1->f0x360_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
            if ((v4 ^ v6) <= 0x1ffff && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
                if (v5->f0x0_64 != 0) {
                    v3 = 4;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                    return 0;
                }
            }
        }
        v3 = 2 - (uint32_t)(uint8_t)sub_143449ea0(a1, a2, 0);
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
    return 0;
}

void sub_1434487f0(struct class_146405550 *a1, struct s_1434487f0_1 *a2)
{
    struct s_14529f360_0 *v1;
    struct s_1434487f0_32 *v2;
    uint32_t v3, v5, v7, v8, v9, v11, v14, v16, v18;
    struct s_1434487f0_33 *v4;
    uint64_t v6, v10, v17, v22, v23;
    uint8_t v12, v15;
    void *v13, *v19, *v21, *v24;
    uint16_t v20;
    struct s_1450cb0e0_0 *v25;
    struct s_1450cb0e0_0 *v26;
    struct s_1450cb0e0_0 *v27;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint64_t local_8c8;
    uint8_t local_6d8[20];
    uint8_t local_6b8[360];
    uint64_t local_518;
    uint8_t local_510[32];
    uint8_t local_438[144];
    uint8_t local_3a8[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1434487f0_32 *)sub_143446ea0(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x158_32;
    if (v3 == 0) {
        a1->f0x35c_8 = a1->f0x35c_8 | 0x40;
    } else {
        v4 = (struct s_1434487f0_33 *)v2->f0x18_64;
        if (v4 == NULL) {
            a1->f0x35c_8 = a1->f0x35c_8 | 0x40;
        } else {
            v5 = v4->f0x50_32;
            if (v5 == 0) {
                a1->f0x35c_8 = a1->f0x35c_8 | 0x40;
            } else {
                v6 = v4->f0x58_64;
                v7 = v5 - 1;
                v8 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
                v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                v10 = ((v9 >> 16) ^ v9) & v7;
                v11 = *(uint32_u *)(v6 + v10 * 20);
                v12 = v11 != 0;
                if (v11 != 0 && v11 != v3) {
                    v13 = (void *)(v6 + 20);
                    do {
                        v10 = ((uint32_t)(((uint64_t)v13 + v10 * 20 - v6) >> 2) * 0xcccccccd) & v7;
                        v14 = *(uint32_u *)(v6 + v10 * 20);
                        v15 = v14 != 0;
                    } while ((v15 & (v14 != v3)) != 0);
                    v12 = v15;
                }
                if (v12 != 0) {
                    if (*(uint32_u *)(v6 + v10 * 20 + 12) == 0) {
                        a1->f0x35c_8 = a1->f0x35c_8 | 0x40;
                    }
                } else {
                    a1->f0x35c_8 = a1->f0x35c_8 | 0x40;
                }
            }
        }
    }
    sub_14344a070(a1, ((struct s_140014c20_0 *)(&local_908)), &local_8f8);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 2) {
        v16 = 0x3dcccccd;
    } else if ((uint8_t)sub_14041bb10(a2->f0x9c_32) != 0) {
        v16 = 0x3f4ccccd;
    } else {
        v16 = 0x3dcccccd;
    }
    local_8d8 = local_908;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8c8))->ctor(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 868)), &local_8d8);
    *(uint32_u *)&local_6d8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_6b8)));
    *(uint8_t *)&local_6b8[112] = 0;
    v17 = *(uint64_u *)&g_14a955128;
    *(uint64_u *)&local_6b8[136] = v17;
    *(uint64_u *)&local_6b8[120] = 0;
    *(uint32_u *)&local_6b8[160] = 0xbf800000;
    *(uint32_u *)&local_6b8[152] = 0;
    *(uint8_t *)&local_6b8[176] = 0;
    *(uint8_t *)&local_6b8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_6d8)), 1);
    local_8e8 = local_8f8;
    sub_14125bef0(((struct class_1466e16d8 *)(local_6d8)), &local_8e8);
    *(uint32_u *)&local_6b8[336] = 0x3f000000;
    *(uint32_u *)&local_6b8[228] = v16;
    *(uint64_u *)&local_510[24] = (*(uint64_u *)&local_510[24] & 0xffff7fbf7fffffff) | 0x800000000000;
    v18 = a1->f0x374_32;
    if (v18 != 0) {
        sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_8c8)), v18);
    }
    *(uint32_u *)&local_6b8[356] = 0x3f060a92;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_3();
    sub_1419e18f0(((struct class_14641c458 *)(local_3a8)), 5, ((struct s_1403f7a80_1 *)(&local_8c8)));
    v19 = ((char *)((void *)a1)) + 688;
    if (a1->f0x2f0_32 != -1) {
        a1->f0x2f0_32 = 0xffffffff;
    }
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(v19)), ((struct class_1461bf888 *)(local_438)));
    a1->f0x378_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 34))(v2, local_438);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    local_8c8 = (uint64_t)&g_1466e1680;
    v20 = *(uint16_u *)&local_510[18];
    if (v20 != 0) {
        v21 = *(ptr_u *)&local_510[8];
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
    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_510));
    if (v26 != NULL) {
        sub_1450cb0e0(v26, local_510);
    }
    *(uint64_u *)local_510 = 0;
    v27 = (struct s_1450cb0e0_0 *)local_518;
    if (v27 != NULL) {
        sub_1450cb0e0(v27, &local_518);
    }
    return;
}

int32_t sub_143448b80(struct class_146405550 *a1, struct s_143448b80_1 *a2)
{
    struct s_143448b80_32 *v1;
    struct s_143448b80_33 *v2;
    uint32_t v3, v5, v6, v9, v14, v16, v18, v19, v20, v22, v24, v27, v30, v51, v55, v57, v59, v60, v61,
        v63, v66, v68, v70, v72, v73;
    void *v4, *v23, *v65;
    struct s_143448b80_34 *v7;
    struct s_143448b80_36 *v8;
    uint8_t v10, v11, v12, v25, v26, v64, v67;
    struct s_143448b80_37 *v13;
    struct s_143448b80_38 *v15, *v56;
    uint64_t v17, v21, v58, v62, v69;
    struct s_143448b80_39 *v28;
    struct s_143448b80_40 *v29;
    uint128_t v31, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    float v32, v35;
    struct s_143448b80_41 *v52;
    struct s_143448b80_42 *v53;
    struct s_143448b80_43 *v54;
    struct s_143448b80_44 *v71;
    uint8_t local_125;
    uint32_t local_124;
    uint64_t local_120;
    uint8_t local_118[92];

    v1 = (struct s_143448b80_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_143448b80_33 *)sub_143446ea0(a1);
    if (v2 == NULL) {
        return 1;
    }
    v3 = a1->f0x378_32;
    if (v3 != ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 34))(v2)) {
        return 1;
    }
    v4 = ((char *)((void *)a1)) + 688;
    if ((uint8_t)sub_1451565c0(a1->f0x2f0_32, a1->f0x308_32) != 0) {
        if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(v4))) == 0) {
            v5 = 0;
            goto L_b9;
        }
    }
    if (__builtin_expect(!!(sub_144da6540(a2->f0x9c_32) == 0), 1)) {
        return 1;
    }
    v5 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
L_b9:
    if ((uint32_t)sub_141059680(v1, ((struct class_1461bf888 *)(v4))) != 11) {
        v6 = 0;
    } else {
        v7 = (struct s_143448b80_34 *)sub_144da10f0(a2->f0x9c_32);
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = ((struct s_14050c850_32 *)(*(ptr_u *)(v7->f0x660_64 + 32)));
            if (v8 == NULL) {
                v6 = 0;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 47))(v8)   == 0) {
                v6 = 0;
            } else {
                v9 = v8->f0xd0_32;
                if ((v9 & 0x7ff) != 251) {
                    v6 = 0;
                } else {
                    v6 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((v9 & 0x1fc0000) == 0x180000);
                }
            }
        }
    }
    v10 = a1->f0x35c_8;
    if ((v10 & 0x40) != 0) {
        v11 = v10;
        v12 = __clobbered_r10;
    } else {
        local_125 = v10;
        v13 = (struct s_143448b80_37 *)v1->f0x11e8_64;
        if (__builtin_expect(!!(v13 == NULL), 0)) {
            v5 = v5;
            v11 = local_125;
            v12 = __clobbered_r10;
        } else {
            local_124 = v6;
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_118))->ctor_5();
            if ((uint8_t)sub_145156580(v13->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v13->f0x2760_8, *(uint32_u *)&local_118[64], *(uint32_u *)&local_118[88]) == 0) {
                v6 = local_124;
                v5 = v5;
            } else {
                v6 = local_124;
                if (__builtin_expect(!!(!(1.45f >= v13->f0x2810_f32)), 0)) {
                    v5 = v5;
                } else {
                    v14 = a1->f0x158_32;
                    v5 = v5;
                    if (v14 != 0) {
                        v15 = (struct s_143448b80_38 *)v2->f0x18_64;
                        if (v15 == NULL) {
                            v11 = local_125;
                            v12 = __clobbered_r10;
                            goto L_b33;
                        }
                        v16 = v15->f0x50_32;
                        v11 = local_125;
                        if (v16 == 0) {
                            v12 = __clobbered_r10;
                            goto L_b33;
                        }
                        v17 = v15->f0x58_64;
                        v18 = v16 - 1;
                        v19 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                        v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
                        v21 = ((v20 >> 16) ^ v20) & v18;
                        v22 = *(uint32_u *)(v17 + v21 * 20);
                        v12 = v22 != 0;
                        if (v22 != 0 && v22 != v14) {
                            v23 = (void *)(v17 + 20);
                            do {
                                v21 = ((uint32_t)(((uint64_t)v23 + v21 * 20 - v17) >> 2) * 0xcccccccd) & v18;
                                v24 = *(uint32_u *)(v17 + v21 * 20);
                                v25 = v24 != 0;
                            } while ((v25 & (v24 != v14)) != 0);
                            v12 = v25;
                        }
                        if (v12 == 0) goto L_b33;
                        sub_142d5adc0(a2, ((void *)(v17 + v21 * 20 + 12)));
                        v26 = a1->f0x35c_8 | 0x40;
                        a1->f0x35c_8 = v26;
                        v11 = v26;
                        v12 = __clobbered_r10;
                        goto L_b33;
                    }
                }
            }
            v11 = local_125;
            v12 = __clobbered_r10;
        }
    }
L_b33:
    if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
        if (((uint8_t)v5 | (uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v4)))) != 1) {
            v27 = a2->f0x9c_32;
            v28 = (struct s_143448b80_39 *)sub_140de5ee0(v27);
            if (__builtin_expect(!!(v28 != NULL && v28->f0x1658_8 != 1), 0)) {
                return 0;
            }
            if ((uint8_t)sub_144e52860(v27) == 0) {
                return 0;
            }
            v29 = (struct s_143448b80_40 *)sub_1450718b0(a2, 1);
            if (v29 != NULL) {
                sub_14501bda0(v29->f0x308_64, v29->f0x2a45_8, local_118, v29->f0x2b58_16, v29->f0x2b5a_8);
                v30 = *(uint32_u *)&g_14a9b3f50;
                v31 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_118))))), v30);
                sub_14501bda0(v29->f0x308_64, v29->f0x2a45_8, &local_120, v29->f0x2b54_16, v29->f0x2b56_8);
                v32 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_120))))), v30));
                if (f32_sqrt(f32_fma(v32, v32, as_f32((uint32_t)v31) * as_f32((uint32_t)v31))) > 1e-6f) {
                    v33 = sub_140440d80(a2);
                    v34 = sinf(v33);
                    v35 = as_f32((uint32_t)as_u128(cosf(v33)));
                    v36 = atan2f(f32_fma(-v35, v32, -(as_f32((uint32_t)v34) * as_f32((uint32_t)v31))), f32_fma(as_f32((uint32_t)v34), v32, -(v35 * as_f32((uint32_t)v31))));
                    v37 = cosf(v36);
                    v38 = as_u128(sinf(v36)) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v39 = v_shuffle32x4(v_shuffle32x4(v38, v37, 0, 4, -1, -1), v38, 0, 1, -1, 4);
                    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = rsqrtps(v42);
                    v44 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = rsqrtps(v47);
                    v49 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39), v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48))), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) {
                        return 1;
                    }
                }
            }
            v51 = a2->f0x9c_32;
            v52 = (struct s_143448b80_41 *)sub_144da6540(v51);
            if (v52 == NULL) {
                return 0;
            }
            v53 = (struct s_143448b80_42 *)v52->f0x10a8_64;
            if (v53 == NULL || (int8_t)v53->f0xcb2_8 > -1) {
                return 0;
            }
            v54 = (struct s_143448b80_43 *)sub_144f3a1d0(v51);
            if (v54 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_140b808a0(v54->f0x8_64, 0) == 0) {
                return 1;
            }
            return 0;
        }
    }
    if ((v11 & 0x40) == 0) {
        v55 = a1->f0x158_32;
        if (v55 != 0) {
            v56 = (struct s_143448b80_38 *)v2->f0x18_64;
            if (v56 != NULL) {
                v57 = v56->f0x50_32;
                if (v57 != 0) {
                    v59 = v57 - 1;
                    v58 = v56->f0x58_64;
                    v60 = ((v55 >> 16) ^ v55) * 0x85ebca6b;
                    v61 = ((v60 >> 13) ^ v60) * 0xc2b2ae35;
                    v62 = ((v61 >> 16) ^ v61) & v59;
                    v63 = *(uint32_u *)(v58 + v62 * 20);
                    v64 = v63 != 0;
                    if (v63 != 0 && v63 != v55) {
                        v65 = (void *)(v58 + 20);
                        do {
                            v62 = ((uint32_t)(((uint64_t)v65 + v62 * 20 - v58) >> 2) * 0xcccccccd) & v59;
                            v66 = *(uint32_u *)(v58 + v62 * 20);
                            v67 = v66 != 0;
                        } while ((v67 & (v66 != v55)) != 0);
                        v64 = v67;
                    }
                    if (__builtin_expect(!!(v64 != 0), 0)) {
                        sub_142d5adc0(a2, ((void *)(v58 + v62 * 20 + 12)));
                        a1->f0x35c_8 = a1->f0x35c_8 | 0x40;
                    }
                }
            }
        }
    }
    v68 = a1->f0x140_32;
    if (v68 > 1) {
        if (v68 != 2) {
            return 1;
        }
        v69 = 5;
    } else {
        v70 = a1->f0x360_32;
        if (v70 == 0x1ffff) {
            v69 = 2;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v69);
            return 0;
        }
        v71 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v72 = *(uint32_u *)(v71->f0x28_64 + ((uint64_t)(v70 & 0x1ffff) << 2));
        if (__builtin_expect(!!((v70 ^ v72) <= 0x1ffff && (v73 = v71->f0x30_32, (v72 & v73) == v73) && v71->f0x0_64 != 0), 1)) {
            v69 = 4;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v69);
            return 0;
        }
        v69 = 2;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v69);
    return 0;
}

void sub_143449230(struct class_146405550 *a1, struct s_143449230_1 *a2)
{
    struct s_143449230_32 *v1;
    uint64_t v2, v4, v11, v15, v23, v28, v31, v32, v33, v34, v37, v40;
    struct s_143449230_33 *v3, *v9, *v24;
    void *v5, *v18, *v38;
    struct s_143449230_34 *v6;
    struct class_1463b0070 *v7;
    uint32_t v8, v10, v12, v13, v14, v16, v19, v21, v22, v26, v36, v41;
    uint8_t v17, v20;
    struct s_143449230_35 *v25;
    struct s_143449230_36 *v27;
    struct s_14194ab90_0 *v29;
    struct s_143449230_37 *v30;
    bool v35;
    uint128_t v39;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[49];
    uint8_t local_68[64];

    v1 = (struct s_143449230_32 *)sub_143446ea0(a1);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 65)(v1, a2);
    sub_142debea0(a2, v1, 1);
    a1->f0x35c_8 = a1->f0x35c_8 | 0x80;
    a1->f0x1e0_8 = 0;
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
        v2 = VCALL(v1, 34)(v1);
        v3 = (struct s_143449230_33 *)v1->f0x18_64;
        if (v3 != NULL) {
            v4 = VCALL(v3, 3)(v3, (uint32_t)v2);
            if (v4 != 0) {
                v5 = *(ptr_u *)v4;
                if (v5 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 1)   != 0) {
                        v6 = (struct s_143449230_34 *)sub_142de5af0(v1->f0x2c_32);
                        if (v6 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 24))(v6, a2)   != 0) {
                                v7 = (struct class_1463b0070 *)v6->f0x90_64;
                                if (v7 != NULL) goto L_b31;
                            }
                        }
                    }
                }
            }
        }
    }
    v8 = a1->f0x158_32;
    if (v8 != 0) {
        v9 = (struct s_143449230_33 *)v1->f0x18_64;
        if (v9 != NULL) {
            v10 = v9->f0x50_32;
            if (v10 != 0) {
                v11 = v9->f0x58_64;
                v12 = v10 - 1;
                v13 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
                v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
                v15 = ((v14 >> 16) ^ v14) & v12;
                v16 = *(uint32_u *)(v11 + v15 * 20);
                v17 = v16 != 0;
                if (__builtin_expect(!!(v16 != 0 && v16 != v8), 1)) {
                    v18 = (void *)(v11 + 20);
                    do {
                        v15 = ((uint32_t)(((uint64_t)v18 + v15 * 20 - v11) >> 2) * 0xcccccccd) & v12;
                        v19 = *(uint32_u *)(v11 + v15 * 20);
                        v20 = v19 != 0;
                    } while ((v20 & (v19 != v8)) != 0);
                    v17 = v20;
                }
                if (v17 != 0) {
                    v21 = *(uint32_u *)(v11 + v15 * 20 + 16);
                    if (v21 != 0) {
                        v22 = v21;
                        goto L_b24;
                    }
                }
            }
        }
    }
    v23 = VCALL(v1, 34)(v1);
    v24 = (struct s_143449230_33 *)v1->f0x18_64;
    if (v24 != NULL) {
        v25 = (struct s_143449230_35 *)VCALL(v24, 3)(v24, (uint32_t)v23);
        if (v25 == NULL) goto L_b20;
        v26 = v25->f0x18_32;
        if (v26 == 0) goto L_b20;
        v22 = v26;
    L_b24:
        sub_145071840(((struct s_1400ff690_0 *)(local_68)));
        sub_140fc9250(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(VCALL(v1, 71)(v1))));
        v27 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
        v28 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v27->f0xb8_64)), v27->f0xc0_16, v22)));
        v29 = (struct s_14194ab90_0 *)sub_1419cdaa0(0, a2, ((struct s_1401013c0_1 *)(local_68)), 1);
        sub_14194ab90(v29, v28);
        v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v31 = v30->f0x20_64;
        for (;;) {
            if ((uint32_t)v31 == 0x1fffe) break;
            v32 = (uint64_t)(uint32_t)v31 << 2;
            v33 = (*(uint32_u *)(v30->f0x28_64 + v32) & 0x1ffff) | (v31 & 0xffffffff00000000);
            v34 = atomic_cas64((uint64_t)&v30->f0x20_64, v31, v33);
            v35 = v31 == v34;
            if (v31 == v34) {
                v36 = atomic_add32((uint64_t)&v30->f0x10_32, 1);
                v37 = v30->f0x28_64 + v32;
                *(uint32_u *)v37 = *(uint32_u *)v37 | v30->f0x30_32;
                v38 = (void *)v30->f0x0_64;
                if (v38 == NULL) break;
                v7 = ((struct class_1463b0070 *)(((char *)(v38)) + v30->f0x8_32 * (uint32_t)v31));
                if (v30->f0x18_64 != 0) {
                    sub_14004c030(v30, v7);
                }
                ((struct class_1463b0070 *)(v7))->ctor(8, v29);
                local_d0 = (uint64_t)sub_14344a4c0;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), a1, 0, &local_d0, 8);
                *(ptr_u *)&local_c8[24] = (void *)sub_1403b4dc0;
                v39 = *(uint128_u *)local_c8;
                *(uint64_u *)&local_a8[24] = *(uint64_u *)&local_c8[24];
                v40 = *(uint64_u *)&local_c8[16];
                *(uint64_u *)&local_a8[16] = v40;
                *(uint128_u *)local_a8 = v39;
                *(uint32_u *)&local_a8[32] = 0x1ffff;
                *(uint64_u *)&local_a8[40] = 0;
                *(uint8_t *)&local_a8[48] = 0;
                sub_1457698a0(v7, local_a8);
                goto L_b31;
            }
            v31 = v35 ? v31 : v34;
        }
        __trap("bp");
    L_b31:
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v7)), 0);
        a1->f0x35c_8 = a1->f0x35c_8 & 0x7f;
    }
L_b20:
    v41 = a1->f0x390_32;
    if (((uint8_t)v41 & 6) != 0) {
        a1->f0x390_32 = v41 & 0xfffffff9;
    }
    return;
}

int32_t sub_143449580(struct class_146405550 *a1, struct s_142d5afd0_0 *a2)
{
    struct s_143449580_32 *v1;
    uint32_t v2, v9, v10, v13;
    uint128_t v3;
    uint64_t v4, v6, v11;
    void *v5;
    struct s_143449580_33 *v7;
    struct s_143449580_34 *v8;
    struct s_143449580_35 *v12;

    v1 = (struct s_143449580_32 *)sub_143446ea0(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 43))(v1)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 11)   != 0) {
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 5);
            }
            v3 = VCALL(v1, 64)(v1, a2);
            if (a2 != NULL) {
                sub_14344a3f0(a1, a2, v3);
            }
            if ((int8_t)a1->f0x35c_8 < 0) {
                if (a1->f0xd4_f32 > as_f32((uint32_t)v3)) goto L_b15;
            } else {
                if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0) goto L_b15;
                if (a1->f0x20_64 == 0) goto L_b15;
            }
            if (__builtin_expect(!!(a1->f0x1e0_8 != 1), 0)) {
                return 0;
            }
        L_b15:
            v4 = VCALL(v1, 34)(v1);
            v5 = (void *)v1->f0x18_64;
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v6 = 6;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v6);
                return 0;
            }
            v7 = (struct s_143449580_33 *)VCALL(v5, 3)(v5, (uint32_t)v4);
            if (v7 == NULL) {
                v6 = 6;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v6);
                return 0;
            }
            v8 = (struct s_143449580_34 *)v7->f0x0_64;
            v9 = a1->f0x158_32;
            if (v8 != NULL) {
                v10 = v8->f0x8_32;
                if (v9 == 0 || v9 == v10) {
                    v11 = v10;
                    goto L_b25;
                }
            }
            v12 = (struct s_143449580_35 *)v7->f0x8_64;
            if (__builtin_expect(!!(v12 == NULL), 0)) {
                if (__builtin_expect(!!(v9 == 0), 0)) {
                    v6 = 6;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v6);
                    return 0;
                }
                v11 = v9;
            } else {
                if (v9 != 0) {
                    v13 = v9;
                } else {
                    v13 = v12->f0x8_32;
                }
                v11 = v13;
            }
        L_b25:
            VCALL(v1, 33)(v1, a2, v11);
            v6 = 6;
        } else {
            v6 = ((uint64_t)((uint8_t)sub_143449ea0(a1, a2, 1) ^ 1) << 1) + 1;
        }
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v6);
        v2 = 0;
    }
    return v2;
}

void sub_1434496e0(struct class_146405550 *a1, struct s_1434496e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_144ef6110(v1)));
    if (v2 != 0) {
        if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v2))))) + 8) & 0x40) != 0) {
            v3 = sub_144f3aef0(v1);
            if (v3 != 0) {
                sub_1414a6cf0(((void *)(v3 + 1232)), 75, *(uint32_u *)&g_14abbef40, 0, 0xffffffff);
            }
        }
    }
    if (a1->f0x1a4_32 == 3) {
        sub_142d5b0f0(a2, a1->f0x1a0_32);
    }
    sub_142debf80(a2, ((void *)(sub_143446ea0(a1)))); return;
}

void sub_143449770(struct class_146405550 *a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_143446ea0(a1);
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 43))(v1)   != 0) {
        sub_14344a1e0(a1, v1);
    }
    VCALL(v1, 65)(v1, a2);
    sub_142debea0(a2, v1, 1); return;
}

int32_t sub_1434497e0(struct class_146405550 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_143446ea0(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 43))(v1)   == 0), 0)) {
            v3 = 5;
        } else {
            if ((uint8_t)sub_143449ea0(a1, a2, 1) == 0) {
                return 0;
            }
            v3 = 1;
        }
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
        v2 = 0;
    }
    return v2;
}

void sub_143449840(struct class_146405550 *a1, void *a2)
{
    sub_142debf80(a2, ((void *)(sub_143446ea0(a1)))); return;
}

void sub_143449860(struct class_146405550 *a1)
{
    uint32_t v1, v3;
    struct s_143449860_32 *v2;

    a1->f0x35c_8 = a1->f0x35c_8 | 0x28;
    v1 = a1->f0x188_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
            a1->f0x188_32 = 0x1ffff;
        }
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 1); return;
}

int32_t sub_1434498d0(struct class_146405550 *a1, struct s_14546b690_1 *a2)
{
    struct s_1434498d0_32 *v1;
    int32_t v2, v4, v8;
    uint64_t v3, v5, v6, v9, v19, v23, v26, v38, v39, v40, v41, v44;
    struct s_1434498d0_33 *v7;
    struct s_142de01f0_1 *v10;
    uint8_t v11, v13;
    struct s_1434498d0_34 *v12;
    uint32_t v14, v15, v16, v18, v20, v22, v24, v25, v28, v29, v31, v33, v34, v43;
    struct s_1434498d0_35 *v17;
    struct s_1434498d0_36 *v21;
    struct s_1434498d0_40 *v27;
    struct s_1434498d0_37 *v30;
    struct s_1434498d0_39 *v32;
    struct s_145224ba0_1 *v35;
    struct s_1457698c0_16 *v36;
    struct s_1434498d0_38 *v37;
    bool v42;
    void *v45, *v46;
    uint8_t local_158[48];
    uint8_t local_128;

    v1 = (struct s_1434498d0_32 *)sub_143446ea0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 1;
    }
    v2 = a1->f0x68_32;
    if (v2 >= 1) {
        v3 = (int64_t)v2 + 1;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v4 << 3) + 48) = v5;
                v4 = v4 + 1;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
        if (v4 != 0) {
            v6 = __clobbered_r9;
            for (;;) {
                v7 = ((struct s_1404f4ef0_43 *)(*(ptr_u *)(local_158 + ((int64_t)v4 << 3) + 40)));
                if ((v7->f0xd0_32 & 0x7ff) == 13) break;
                v8 = v7->f0x68_32;
                v4 = v4 - 1;
                if (v8 < 1) goto continue_b14;
                v9 = (int64_t)v8 + 1;
                do {
                    v6 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                    if (v6 != 0) {
                        *(uint64_u *)(local_158 + ((int64_t)v4 << 3) + 48) = v6;
                        v4 = v4 + 1;
                    }
                    v9 = v9 - 1;
                } while (v9 > 1);
            continue_b14:
                if (v4 == 0) goto L_b17;
            }
            if ((uint8_t)sub_14134c740(v7, 1, 0, (v6 & 0xffffffffffffff00) | 1, 0) == 0) {
                return 0;
            }
        }
    }
L_b17:
    local_128 = 0;
    v10 = (struct s_142de01f0_1 *)sub_143449dd0(a1, a2, &local_128);
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 1)   != 0) {
            if ((uint8_t)sub_1419101a0(v1) != 0) {
                return 0;
            }
        }
    }
    v11 = (a1->f0x20_64 == 0) | (a1->f0x68_32 == 0);
    v12 = (struct s_1434498d0_34 *)((__clobbered_rdx & 0xffffffffffffff00) | v11);
    v13 = (uint8_t)a1->f0xca_16 | v11;
    if (v10 == NULL) {
        if (__builtin_expect(!!((v13 & 1) == 0), 1)) {
            return 0;
        }
        v14 = a1->f0x1a8_32;
        v15 = a1->f0x3a8_32;
        if (!((v15 >> (v14 & 0x1f)) & 1)) {
            a1->f0x3a8_32 = v15 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f));
        }
        if (__builtin_expect(!!(a1->f0x1c0_8 != 1), 0)) {
            v16 = a1->f0x188_32;
            if (v16 == 0x1ffff) {
                return 1;
            }
            v17 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2));
            if ((~v18 & v17->f0x30_32) != 0 || (v18 & 0x7fe0000) != (v16 & 0xfffe0000) || v17->f0x0_64 == 0) {
                return 1;
            }
            a1->f0x188_32 = 0x1ffff;
            return 1;
        }
        sub_142de9020(((struct s_14055a920_0 *)(((char *)((void *)a1)) + 416)));
        v19 = 0;
    } else {
        v20 = a1->f0x188_32;
        if (__builtin_expect(!!(v20 != 0x1ffff), 0)) {
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v22 = v20 & 0x1ffff;
            v23 = (uint64_t)v22 << 2;
            v24 = *(uint32_u *)(v21->f0x28_64 + v23);
            if ((~v24 & v21->f0x30_32) == 0 && (v24 & 0x7fe0000) == (v20 & 0xfffe0000) && (~v13 & ((uint64_t)v10 == v22 * v21->f0x8_32 + v21->f0x0_64)) != 0) {
                return 0;
            }
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v25 = *(uint32_u *)(v12->f0x28_64 + v23);
            if ((~v25 & v12->f0x30_32) != 0) {
                v26 = 0;
            } else if ((v25 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                v26 = 0;
            } else {
                v26 = v22 * v12->f0x8_32 + v12->f0x0_64;
            }
        } else {
            v26 = 0;
        }
        if (__builtin_expect(!!(v26 != (uint64_t)v10), 0)) {
            v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v28 = (uint32_t)(((uint64_t)v10 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
            v29 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
            a1->f0x188_32 = v29;
            v12 = (struct s_1434498d0_34 *)(uint64_t)v29;
        }
        a1->f0x340_8 = (a1->f0x340_8 & 0xfe) | local_128;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 43))(v1, v12)   == 0) {
            if ((uint8_t)sub_143449ea0(a1, a2, 0) != 0) {
                v19 = 1;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v19);
                return 0;
            }
            v30 = (struct s_1434498d0_37 *)sub_143446ea0(a1);
            if (v30 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 0))(v30, 11)   != 0) {
                    sub_142de01f0(v30, v10);
                }
            }
            v31 = a1->f0x188_32;
            if (v31 != 0x1ffff) {
                v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v33 = v31 & 0x1ffff;
                v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                if ((~v34 & v32->f0x30_32) != 0) {
                    v35 = NULL;
                } else if ((v34 & 0x7fe0000) != (v31 & 0xfffe0000)) {
                    v35 = NULL;
                } else {
                    v35 = (struct s_145224ba0_1 *)(v33 * v32->f0x8_32 + v32->f0x0_64);
                }
            } else {
                v35 = NULL;
            }
            v36 = (struct s_1457698c0_16 *)sub_1457698c0(2, a2, v35, 1);
            v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v38 = v37->f0x20_64;
            for (;;) {
                if ((uint32_t)v38 == 0x1fffe) break;
                v39 = (uint64_t)(uint32_t)v38 << 2;
                v40 = (*(uint32_u *)(v37->f0x28_64 + v39) & 0x1ffff) | (v38 & 0xffffffff00000000);
                v41 = atomic_cas64((uint64_t)&v37->f0x20_64, v38, v40);
                v42 = v38 == v41;
                if (v38 == v41) {
                    v43 = atomic_add32((uint64_t)&v37->f0x10_32, 1);
                    v44 = v37->f0x28_64 + v39;
                    *(uint32_u *)v44 = *(uint32_u *)v44 | v37->f0x30_32;
                    v45 = (void *)v37->f0x0_64;
                    if (v45 == NULL) break;
                    v46 = ((char *)(v45)) + v37->f0x8_32 * (uint32_t)v38;
                    if (v37->f0x18_64 != 0) {
                        sub_14004c030(v37, v46);
                    }
                    ((struct class_1463b0070 *)((struct class_1463b0070 *)v46))->ctor(8200, v36);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v46)), 0);
                    return 0;
                }
                v38 = v42 ? v38 : v41;
            }
            __trap("bp");
        }
        if ((uint8_t)sub_143449ea0(a1, a2, 1) == 0) {
            v19 = 3;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v19);
            return 0;
        }
        v19 = 1;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v19);
    return 0;
}

void sub_143449d20(struct class_146405550 *a1, struct s_143449d20_1 *a2)
{
    uint32_t v1, v3;
    struct s_143449d20_33 *v2;
    struct s_143449d20_32 *v4;

    a1->f0x35c_8 = a1->f0x35c_8 & 0xd7;
    v1 = a1->f0x188_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                return;
            }
        }
    }
    v4 = (struct s_143449d20_32 *)sub_140de5ee0(a2->f0x9c_32);
    if (v4 != NULL) {
        sub_143c99800(v4->f0x1694_32, ((struct s_143c977c0_1 *)(v4->f0x1698_64)), a1->f0x1a0_32, a1->f0x1a4_32, a1->f0x1a8_32);
    }
    sub_142d5b0f0(a2, a1->f0x1a0_32); return;
}

void *sub_143449dd0(void *a1, void *a2, void *a3)
{
    struct s_143449dd0_32 *v1;
    uint32_t v2;
    void *v3, *v4;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_143449dd0_32 *)sub_143446ea0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 11)   != 0) {
        local_28 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_28, local_48);
        v2 = v1->f0x11c_32;
        v3 = (void *)v1->f0x120_64;
        local_38 = *(uint128_t *)local_48;
        v4 = (void *)sub_142de4280(v2, v3, &local_38);
        return v4;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 2)   != 0) {
        v4 = (void *)sub_142dfbca0(((struct class_14637e0e0 *)(v1)), local_48, 0);
        if (*(uint32_u *)local_48 != 4) {
            return v4;
        }
        *(uint8_t *)a3 = 1;
        return v4;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 1)   != 0) {
        return ((void *)(sub_142e04da0(((struct s_1414e0810_1 *)(v1)))));
    }
    return NULL;
}

int8_t sub_143449ea0(struct class_146405550 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25;
    float v6;
    uint8_t v7;
    int32_t v8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    local_98 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_98, &local_68);
    sub_14344a070(a1, ((struct s_140014c20_0 *)(&local_88)), local_78);
    v1 = local_88;
    v2 = local_68;
    v3 = v_fsub32x4(v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (a3 != 0) {
        v6 = 1.5625f;
    } else {
        v6 = 3.0625f;
    }
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= v6) {
        v7 = 1;
    } else {
        v8 = a1->f0x140_32 - 1;
        if (v8 > 1) {
            v9 = *(uint128_t *)(((char *)(a2)) + 80);
            v10 = v_shuffle32x4(v_fsub32x4(v1, v2), 0, 0, 1, 6, 3);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v9), 0, 0, 1, 6, 3);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = rsqrtps(v15);
            v24 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v10), u128(0x3f80000000000000, 0x3f80000000000000)), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), u128(0x3f80000000000000, 0x3f80000000000000))), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v7 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        } else {
            v7 = 0;
        }
    }
    return v7;
}

void sub_14344a070(struct class_146405550 *a1, struct s_14344a070_1 *a2, void *a3)
{
    void *v1, *v6;
    uint32_t v2, v4, v5;
    struct s_14344a070_32 *v3;
    uint128_t v7, v8;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)sub_143446ea0(a1);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        VCALL(v1, 16)(v1, a2);
        VCALL(v1, 15)(v1, local_68);
        *(uint128_t *)a3 = *(uint128_t *)local_68;
        if (__builtin_expect(!!(a1->f0x140_32 == 2), 0)) {
            v2 = a1->f0x188_32;
            if (v2 != 0x1ffff) {
                v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v4 = v2 & 0x1ffff;
                v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
                if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL && (a1->f0x340_8 & 1) != 0) {
                        local_48 = *(uint128_t *)(((char *)(v6)) + v3->f0x8_32 * v4 + 112);
                        sub_144dc3790(&local_48, local_68);
                        *(uint128_t *)a2 = *(uint128_t *)local_68;
                        local_58 = *(uint128_t *)(v3->f0x0_64 + v4 * v3->f0x8_32 + 112);
                        sub_144dc3790(&local_58, local_68);
                        *(uint128_t *)a3 = *(uint128_t *)local_68;
                    }
                }
            }
        }
        v7 = v_fadd32x4(*(uint128_t *)a2, u128(0x3f800000, 0x0));
        *(uint8_t *)local_68 = 0;
        local_38 = v7;
        v8 = sub_140039840(&local_38, local_68, 0, -1.0f, 4);
        if (*(uint8_t *)local_68 == 1) {
            a2->f0x8_32 = v8;
        }
    }
    return;
}

void sub_14344a1e0(struct class_146405550 *a1, void *a2)
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452dfc40_1 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    uint32_t local_b2c;
    uint8_t local_b28[136];
    uint8_t local_a98[264];
    uint8_t local_908[1664];
    uint8_t local_288[565];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_b2c = 0;
    }
    sub_142de89c0(a2, ((struct class_1466e4b68 *)(local_a98)), ((void *)(a1->f0x10_64)));
    sub_141bbec10(((struct s_1406d2e80_0 *)(local_908)), ((void *)(a1->f0x10_64)), ((struct s_1400028d0_0 *)(local_a98)), &local_b2c);
    *(ptr_u *)local_a98 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_a98[252] = 0;
    v1 = *(uint64_u *)&local_a98[256];
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&local_a98[248] = 0;
    *(uint64_u *)&local_a98[256] = 0;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a98[240]));
    if (v2 != NULL) {
        sub_1452e2b10(v2, *(uint16_u *)&local_a98[232]);
    }
    sub_1406d5560(local_a98, local_908);
    *(uint8_t *)&local_288[564] = *(uint8_t *)&local_288[564] | 1;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 11)   == 0) {
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_908)));
        return;
    }
    *(uint128_t *)local_b28 = 0;
    *(uint64_u *)&local_b28[24] = 0x3f80000000000000;
    *(uint64_u *)&local_b28[16] = 0;
    *(uint128_t *)&local_b28[32] = 0;
    *(uint64_u *)&local_b28[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_b28[56] = 0x3f8000003f800000;
    *(uint128_t *)&local_b28[64] = 0;
    *(uint32_u *)&local_b28[80] = 0x1ffff;
    *(uint64_u *)&local_b28[84] = 0;
    *(uint16_u *)&local_b28[92] = 255;
    *(uint8_t *)&local_b28[94] = 0;
    *(uint64_u *)&local_b28[96] = 0x1ffff00000000;
    *(uint64_u *)&local_b28[104] = 0x1ffff;
    *(uint32_u *)&local_b28[112] = 0;
    *(uint64_u *)&local_b28[120] = 0x1ffff00000000;
    *(uint64_u *)&local_b28[128] = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(local_b28)));
    sub_141db0e90(((struct s_1406d2d80_0 *)(local_a98)), ((struct s_1437a3260_2 *)(local_b28)), 0x9e886003);
    if (__builtin_expect(!!(*(uint64_u *)local_b28 != 0), 0)) {
        v3 = (struct s_1452dfc40_1 *)sub_1456e8a50(((struct s_1400028d0_0 *)(local_288)), ((struct s_143442c10_32 *)(local_b28)), 1);
        if (v3 != NULL) {
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), v3, 0);
        }
    }
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_b28[8]));
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_b28[8]);
    }
    *(uint64_u *)&local_b28[8] = 0;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b28));
    if (v5 != NULL) {
        sub_1450cb0e0(v5, local_b28);
    }
    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_908)));
    return;
}

void sub_14344a3f0(struct class_146405550 *a1, struct s_142d5afd0_0 *a2, float a3)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_8;
    uint32_t local_4;

    if (6.0f > a3) {
        return;
    }
    v1 = a1->f0x390_32;
    if (((uint8_t)v1 & 2) == 0) {
        if (a1->f0xd4_f32 > as_f32((uint32_t)v_select32x4(insert128(0x41400000, (uint32_t)-(int32_t)(12.0f <= a3), 0, 32), u128(0x3ea8f5c33ea8f5c3, 0x3ea8f5c33ea8f5c3), u128(0x3f0000003f000000, 0x3f0000003f000000))) * a3) {
            a1->f0x390_32 = v1 | 2;
            local_4 = 0xeffabe59;
            v2 = (uint64_t)&local_4;
            sub_142d5afd0(a2, ((void *)(v2)));
            return;
        }
    }
    if (((uint8_t)((v1 & 4) >> 2) | !(a3 >= 12.0f)) == 0) {
        if (a1->f0xd4_f32 > a3 * 0.66f) {
            a1->f0x390_32 = v1 | 4;
            local_8 = 0x9d97a515;
            v2 = (uint64_t)&local_8;
            sub_142d5afd0(a2, ((void *)(v2)));
        }
    }
    return;
}

void sub_14344a4c0(struct s_14344a4c0_0 *a1)
{
    a1->f0x1e0_8 = 1;
    return;
}

void sub_14344a4d0(struct class_146405550 *a1, uint64_t a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x1c0_8;
    if (v1 == (uint8_t)a2) {
        v2 = v1;
    } else {
        a1->f0x1c0_8 = a2;
        v2 = a2;
    }
    if (v2 != 0) {
        if (a1->f0x1d8_8 == 0) {
            a1->f0x1d8_8 = 1;
            return;
        }
    }
    return;
}

int32_t sub_14344a500(uint32_t a1, struct s_14344a500_1 *a2)
{
    struct s_140fbd490_0 *v1;
    uint32_t v2, v3, v6;
    uint8_t v4;
    struct s_14344a500_32 *v5;
    uint64_t v7, v8, v9;
    uint32_t local_1ec;
    uint8_t local_1e8[228];
    uint8_t local_c8[68];

    v1 = (struct s_140fbd490_0 *)sub_144dd30d0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        if (a2 == NULL) {
            v3 = 0x1ffff;
        } else {
            v4 = a2->f0x30_8;
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
            v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
        }
        *(uint8_t *)&local_1e8[16] = 1;
        *(uint32_u *)&local_1e8[56] = v3;
        *(uint8_t *)&local_1e8[22] = 1;
        v7 = *(uint64_u *)&g_146df5b88;
        local_1ec = 0x3740fea2;
        v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        *(uint32_u *)&local_c8[64] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v8 & 0x7fff) * 0.0045776367f) + 200;
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_14399a740(v1, &local_1ec, ((struct s_1408b1e60_1 *)(local_1e8))) - 75 < 5);
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v9 = *(uint64_u *)&local_1e8[216];
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
    }
    return v2;
}

int8_t sub_14344a620(float a1, uint32_t a2, struct s_14344a620_2 *a3)
{
    uint8_t v1;
    uint64_t v2;

    if ((!((a2 >> 22) & 1) & (uint8_t)sub_1451a5a90(a3)) != 1) {
        v1 = 0;
    } else {
        v2 = sub_1451540e0(a3->f0x9c_32, 1);
        v1 = ~(uint8_t)v2 & !(0.5f > a1);
    }
    return v1;
}

int32_t sub_14344a680(uint32_t a1, void *a2)
{
    struct s_14501bf10_0 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_14344a680_32 *v4;
    uint8_t local_12[2];

    v1 = (struct s_14501bf10_0 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14501bf10(v1) == 0) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f01400(a1)));
    if (v2 == 0) {
        return 0;
    }
    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    sub_140133280(local_12, 1, 1);
    v4 = (struct s_14344a680_32 *)sub_144f01450(((struct s_1402112f0_0 *)(v2 + 16)));
    if (v4 != NULL) {
        if ((uint8_t)sub_142cfd4f0(v4) != 0) {
            if (((uint64_t)(sub_144f200a0(v4->f0x68_32))) == (uint64_t)a2) {
                sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
                return v3;
            }
        }
    }
    v3 = 0;
    sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    return v3;
}

void sub_14344a710(struct class_146405e60 *a1, struct s_14344a710_1 *a2)
{
    uint128_t xmm11;
    uint32_t v1, v2, v4, v5, v8, v35, v66;
    struct s_14344a710_33 *v3;
    void *v6, *v7, *v25, *v26, *v27, *v30, *v31, *v65;
    uint128_t v9, v10, v17, v18, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v55, v56, v57, v58, v59, v60;
    struct s_14344a710_34 *v11;
    uint64_t v12, v14, v23, v24, v29, v34, v64, v67, v68;
    uint8_t v13, v15, v36, v62;
    bool v16, v32;
    float v19, v20, v21, v53, v54, v61;
    uint16_t v22;
    int64_t v28, v33;
    struct s_14344a710_36 *v63;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if ((a1->f0xc5_8 & 0x20) != 0) {
        return;
    }
    if ((uint8_t)sub_145204f00(a2, 0, 0, 0, 0, 0) != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144f12450(v1) != 0) {
        return;
    }
    v2 = a1->f0x1d0_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
                    if ((uint8_t)sub_144e23920(*(uint32_u *)(((char *)(v7)) + 156)) == 0) {
                        v8 = *(uint32_u *)&g_14abbef40;
                        local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_a8, &local_98);
                        local_b8 = *(uint128_t *)(((char *)(v7)) + 112);
                        sub_144dc3790(&local_b8, &local_c8);
                        v10 = local_c8;
                        v9 = local_98;
                        v11 = (struct s_14344a710_34 *)sub_144fa1860(v1);
                        v12 = a1->f0x2f0_64;
                        v13 = v11->f0x24_8;
                        if ((v12 >> 14) & 1) {
                            v14 = sub_144ef6280(v1);
                            if (v14 == 0) {
                                v15 = 0;
                            } else if ((*(uint8_t *)(v14 + 52) & 2) != 0) {
                                v15 = 1;
                            } else {
                                v15 = (*(uint8_t *)(v14 + 192) & 2) >> 1;
                            }
                        } else {
                            v15 = 0;
                        }
                        v16 = (v13 & 1) == 0;
                        if ((v13 & 2) != 0 || (v16 | v15) == 0) {
                            v17 = v_fsub32x4(v10, v9);
                            v18 = v_fmul32x4(v17, v17);
                            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                            v20 = as_f32(rsqrtss(as_u32(v19)));
                            v21 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32)));
                            if (__builtin_expect(!!(*(int32_u *)&g_148764f08 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                sub_1455db8cc(&g_148764f08);
                                if (*(uint32_u *)&g_148764f08 == -1) {
                                    *(uint32_u *)&g_148764f04 = 0;
                                    sub_1455db934(&g_148764f08);
                                }
                            }
                            v22 = a1->f0x178_16;
                            if (v22 == 0) {
                                v23 = __clobbered_r9;
                                v24 = __clobbered_r10;
                                v25 = NULL;
                            } else {
                                v26 = (void *)a1->f0x170_64;
                                v23 = v22;
                                v27 = v26;
                                v28 = v22;
                                do {
                                    v29 = v23 >> 1;
                                    v24 = (v29 + (v23 & 0xfffffffffffffffe)) << 6;
                                    v30 = ((char *)(v27)) + v24;
                                    if (*(int32_u *)v30 > 46) {
                                        v23 = v29;
                                    } else {
                                        v23 = ~v29 + v28;
                                        v27 = ((char *)(v30)) + 192;
                                    }
                                    v28 = v23;
                                } while (v28 > 0);
                                if (__builtin_expect(!!((uint64_t)v27 == (uint64_t)v26 + ((uint32_t)((uint64_t)v22 * 3) << 6)), 0)) {
                                    v25 = NULL;
                                } else if (*(uint32_u *)v27 != 47) {
                                    v25 = NULL;
                                } else {
                                    v25 = ((char *)(v27)) + 8;
                                }
                            }
                            v31 = ((char *)((void *)a1)) + 512;
                            v12 = a1->f0x2f0_64;
                            v32 = v8 - *(uint32_u *)(v25 != NULL ? (uint64_t)v25 : (uint64_t)&g_148764f04) < 3000;
                            v33 = (v23 & 0xffffffffffffff00) | (uint8_t)v32;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v31)) & 7) != 0) {
                                v34 = a1->f0x214_32;
                            } else {
                                a1->f0x210_f32 = v21;
                                a1->f0x218_f32 = v21;
                                *(uint128_t *)v31 = local_c8;
                                a1->f0x214_32 = v8;
                                v34 = v8;
                            }
                            v35 = (uint32_t)v12 & 0x85;
                            if (v8 <= (uint32_t)(v34 + 250)) {
                                v36 = 1;
                            } else {
                                v37 = *(uint128_t *)v31;
                                v38 = v_fsub32x4(v9, v37);
                                v39 = v_fsub32x4(v10, v37);
                                v40 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                v43 = rsqrtps(v42);
                                v44 = v_shuffle32x4(v39, 0, 0, 1, 6, 3);
                                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                v48 = rsqrtps(v47);
                                v49 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v42), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v38), 0x3f800000)), 0, 0, 1, 2, 7);
                                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                                v51 = v_fmul32x4(v39, v39);
                                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                                v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
                                v54 = as_f32(rsqrtss((uint32_t)v52));
                                v55 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v52)), 0, 32) & insert128(v52, as_u32(f32_fma(f32_fma(v54 * v54 * as_f32((uint32_t)v52), -0.5f, 0.5f), v54, v54) * as_f32((uint32_t)v52)), 0, 32);
                                if (!(0.5f > v53)) {
                                    if (!(v53 > -0.5f)) {
                                        v56 = a1->f0x21c_32;
                                    } else {
                                        v57 = insert128(0xbf555555, as_u32(f32_fma(v53, -0.8333333f, 0.41666666f)), 0, 32);
                                        v56 = insert128(v57, as_u32(f32_fma(as_f32((uint32_t)v55), as_f32((uint32_t)v57), a1->f0x21c_f32)), 0, 32);
                                    }
                                } else {
                                    v58 = insert128(0xbe8e38e4, as_u32(f32_fma(v53, -0.2777778f, 0.1388889f)), 0, 32);
                                    v56 = insert128(v58, as_u32(f32_fma(as_f32((uint32_t)v55), as_f32((uint32_t)v58), a1->f0x21c_f32)), 0, 32);
                                }
                                if ((v12 >> 14) & 1) {
                                    v59 = v56;
                                } else {
                                    v33 = v8 - (uint32_t)v34;
                                    v59 = insert128(xmm11, as_u32(f32_fma((float)v33, 0.00020000001f, as_f32((uint32_t)v56))), 0, 32);
                                }
                                if (v32) {
                                    v59 = v56;
                                }
                                v60 = v_select32x4(insert128(0x40a00000, (uint32_t)-(int32_t)(5.0f < v21), 0, 32), v_select32x4(insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) < 0.5f), 0, 32), v59, v56), v56);
                                v61 = as_f32((uint32_t)v_select32x4(insert128(v60, (uint32_t)-(int32_t)(as_f32((uint32_t)v60) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v60))), 0, 32)));
                                a1->f0x21c_f32 = v61;
                                a1->f0x210_f32 = v21;
                                v62 = !(v61 >= 1.0f);
                                a1->f0x218_f32 = f32_min_x86(v21, a1->f0x218_f32);
                                *(uint128_t *)v31 = local_c8;
                                a1->f0x214_32 = v8;
                                v33 = ((uint64_t)v33 & 0xffffffffffffff00) | (v32 | v62);
                                v36 = v62;
                            }
                            if (!v16) {
                                if ((uint8_t)v33 == 0) {
                                    if (__builtin_expect(!!((v36 | ((int8_t)v12 < 0) | (v35 == 4)) == 0), 0)) {
                                        v12 = v12 | 0x80;
                                        a1->f0x2f0_64 = v12;
                                    }
                                } else if ((int8_t)v12 <= -1) {
                                    v12 = v12 & 0xffffffffffffff7f;
                                    a1->f0x2f0_64 = v12;
                                }
                            }
                            if (((uint8_t)(((uint32_t)v12 >> 20) & 1) | ((v11->f0x24_8 & 2) == 0) | (v35 == 4)) == 0) {
                                v12 = v12 | 0x100000;
                                a1->f0x2f0_64 = v12;
                            }
                        }
                        if ((~(uint32_t)v12 & 0xa000) != 0) {
                            return;
                        }
                        v63 = (struct s_14344a710_36 *)sub_144dd7510(a2->f0x9c_32);
                        if (v63 == NULL) {
                            return;
                        }
                        v64 = sub_144eb3780(v63->f0x9c_32);
                        if (v64 == 0) {
                            return;
                        }
                        v65 = (void *)(v64 + 64);
                        v66 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(v65)), a2) - 2;
                        if (v66 <= 3) {
                            switch ((uint64_t)v66) {
                            case 0: case 3:
                                goto L_b58;
                            case 1:
                                v67 = 5;
                                break;
                            case 2:
                                v67 = 2;
                                break;
                            default:
                                __unreachable();
                            }
                            if (__builtin_expect(!!(sub_144db6390(v65, v67) != 0), 1)) {
                                return;
                            }
                            if (((uint32_t)v12 & 0x80) != 0) {
                                return;
                            }
                            a1->f0x2f0_64 = v12 | 0x80;
                            return;
                        }
                    L_b58:
                        if ((int8_t)v12 < 0) {
                            return;
                        }
                        a1->f0x2f0_64 = v12 | 0x80;
                        return;
                    }
                }
            }
        }
    }
    v68 = a1->f0x2f0_64;
    if (__builtin_expect(!!((int8_t)v68 >= 0), 0)) {
        a1->f0x2f0_64 = v68 | 0x80;
    }
    return;
}

void sub_14344ad60(struct class_146405e60 *a1, struct s_14344ad60_1 *a2)
{
    uint64_t r15;
    uint64_t r12;
    uint32_t v1, v3, v4, v5, v15, v22, v24, v34, v42, v48, v49, v51, v53, v54, v55, v57, v58, v61, v65,
        v67, v69;
    struct s_14344ad60_33 *v2;
    uint16_t v6;
    bool v7;
    uint8_t v8, v23, v25, v26, v27, v35, v56, v63, v64;
    struct s_14344ad60_36 *v9, *v11, *v16, *v18, *v28, *v30, *v36, *v38, *v43, *v44;
    uint64_t v10, v13, v17, v20, v29, v32, v37, v40, v46, v52, v60, v62, v66, v68;
    int64_t v12, v19, v31, v39, v45;
    void *v14, *v21, *v33, *v41, *v47;
    struct s_14344ad60_37 *v50;
    struct s_140079270_0 *v59;

    v1 = a1->f0x1d0_32;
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
    if (v2->f0x0_64 == 0) {
        return;
    }
    if ((a1->f0xc5_8 & 0x20) != 0) {
        return;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = v4 - (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772));
    if (a1->f0x190_32 >= v5) {
        v6 = a1->f0x178_16;
        v7 = v6 == 0;
        if (v7) {
            v8 = 0;
        } else {
            v9 = (struct s_14344ad60_36 *)a1->f0x170_64;
            v10 = v6;
            v11 = v9;
            v12 = v6;
            do {
                v13 = v10 >> 1;
                v14 = ((char *)((void *)v11)) + ((v13 + (v10 & 0xfffffffffffffffe)) << 6);
                if (*(int32_u *)v14 > 259) {
                    v10 = v13;
                } else {
                    v10 = ~v13 + v12;
                    v11 = ((struct s_14344ad60_36 *)(((char *)(v14)) + 192));
                }
                v12 = v10;
            } while (v12 > 0);
            if ((uint64_t)v11 == (uint64_t)v9 + ((uint32_t)((uint64_t)v6 * 3) << 6)) {
                v8 = 0;
            } else if (v11->f0x0_32 != 260) {
                v8 = 0;
            } else {
                v15 = v11->f0x8_32;
                if (((v15 != 0) & (v15 >= v5)) != 0) {
                    v8 = 1;
                } else {
                    v8 = 0;
                }
            }
        }
        if (!v7) {
            v16 = (struct s_14344ad60_36 *)a1->f0x170_64;
            v17 = v6;
            v18 = v16;
            v19 = v6;
            do {
                v20 = v17 >> 1;
                v21 = ((char *)((void *)v18)) + ((v20 + (v17 & 0xfffffffffffffffe)) << 6);
                if (*(int32_u *)v21 > 258) {
                    v17 = v20;
                } else {
                    v17 = ~v20 + v19;
                    v18 = ((struct s_14344ad60_36 *)(((char *)(v21)) + 192));
                }
                v19 = v17;
            } while (v19 > 0);
            if ((uint64_t)v18 != (uint64_t)v16 + ((uint32_t)((uint64_t)v6 * 3) << 6) && v18->f0x0_32 == 259) {
                v22 = v18->f0x8_32;
                v23 = (v22 >= v5) & (v22 != 0);
                if ((v23 | v8) != 0) {
                    v24 = (r15 & 0xffffffffffffff00) | v23;
                    goto L_b28;
                }
                v25 = 0;
                v26 = 0;
                goto L_b29;
            }
        }
        if (v8 == 0) {
            v25 = 0;
            v26 = 0;
        } else {
            v24 = 0;
        L_b28:
            a1->f0x220_32 = a1->f0x220_32 + 1;
            a1->f0x228_32 = a1->f0x228_32 + 1;
            v25 = v24;
            v26 = 1;
        }
    L_b29:
        if (v7) {
            v27 = 0;
        } else {
            v28 = (struct s_14344ad60_36 *)a1->f0x170_64;
            v29 = v6;
            v30 = v28;
            v31 = v6;
            do {
                v32 = v29 >> 1;
                v33 = ((char *)((void *)v30)) + ((v32 + (v29 & 0xfffffffffffffffe)) << 6);
                if (*(int32_u *)v33 > 164) {
                    v29 = v32;
                } else {
                    v29 = ~v32 + v31;
                    v30 = ((struct s_14344ad60_36 *)(((char *)(v33)) + 192));
                }
                v31 = v29;
            } while (v31 > 0);
            if ((uint64_t)v30 == (uint64_t)v28 + ((uint32_t)((uint64_t)v6 * 3) << 6)) {
                v27 = 0;
            } else if (v30->f0x0_32 != 165) {
                v27 = 0;
            } else {
                v34 = v30->f0x8_32;
                if (((v34 != 0) & (v34 >= v5)) != 0) {
                    v27 = 1;
                } else {
                    v27 = 0;
                }
            }
        }
        if (v7) {
            v35 = 0;
        } else {
            v36 = (struct s_14344ad60_36 *)a1->f0x170_64;
            v37 = v6;
            v38 = v36;
            v39 = v6;
            do {
                v40 = v37 >> 1;
                r12 = (v40 + (v37 & 0xfffffffffffffffe)) << 6;
                v41 = ((char *)((void *)v38)) + r12;
                if (__builtin_expect(!!(*(int32_u *)v41 > 200), 1)) {
                    v37 = v40;
                } else {
                    v37 = ~v40 + v39;
                    v38 = ((struct s_14344ad60_36 *)(((char *)(v41)) + 192));
                }
                v39 = v37;
            } while (v39 > 0);
            if (__builtin_expect(!!((uint64_t)v38 == (uint64_t)v36 + ((uint32_t)((uint64_t)v6 * 3) << 6)), 0)) {
                v35 = 0;
            } else if (v38->f0x0_32 != 201) {
                v35 = 0;
            } else {
                v42 = v38->f0x8_32;
                if (((v42 != 0) & (v42 >= v5)) != 0) {
                    v35 = 1;
                } else {
                    v35 = 0;
                }
            }
        }
        if (!v7) {
            v43 = (struct s_14344ad60_36 *)a1->f0x170_64;
            r12 = v6;
            v44 = v43;
            v45 = v6;
            do {
                v46 = r12 >> 1;
                v47 = ((char *)((void *)v44)) + ((v46 + (r12 & 0xfffffffffffffffe)) << 6);
                if (__builtin_expect(!!(*(int32_u *)v47 > 503), 1)) {
                    r12 = v46;
                } else {
                    r12 = ~v46 + v45;
                    v44 = ((struct s_14344ad60_36 *)(((char *)(v47)) + 192));
                }
                v45 = r12;
            } while (v45 > 0);
            if ((uint64_t)v44 != (uint64_t)v43 + ((uint32_t)((uint64_t)v6 * 3) << 6) && v44->f0x0_32 == 504) {
                v48 = v44->f0x8_32;
                if (((v48 != 0) & (v48 >= v5)) != 0) {
                    sub_14343a930(a1, 5.0f);
                    goto L_b57;
                }
            }
        }
    } else {
        v8 = 0;
        v25 = 0;
        v35 = 0;
        v27 = 0;
        v26 = 0;
    }
    if ((v35 | v27 | (v8 | v25)) == 1) {
        sub_14343a930(a1, 5.0f);
    }
L_b57:
    v49 = a1->f0x320_32;
    v50 = (struct s_14344ad60_37 *)sub_14541f4d0(v49);
    if (v26 != 0) {
        if (a1->f0xd8_f32 > 2.5f && v50 != NULL && ((uint32_t)a1->f0x2f0_64 & 0x4000) == 0) {
            if ((v50->f0x6_8 & 0x10) == 0) {
                v51 = v49;
                goto L_b68;
            }
            v52 = sub_140e4d270(0, 100);
            v53 = v50->f0x74_32;
            if (v53 == -1 || (uint32_t)v52 >= a1->f0x220_32 << 3) {
                v54 = v50->f0x78_32;
                if (v54 == -1 || (uint32_t)v52 >= a1->f0x220_32 << 4) {
                    v51 = v49;
                    goto L_b68;
                }
                v55 = v54;
            } else {
                v55 = v53;
            }
            a1->f0x284_32 = v4;
            v51 = v55;
            goto L_b68;
        }
    }
    if (v50 == NULL) {
        v56 = 1;
        v57 = 0xffffffff;
        v51 = v49;
        goto L_b79;
    }
    v51 = v49;
L_b68:
    v58 = (uint32_t)sub_14344b310(a2->f0x9c_32, ((void *)(v50->f0x60_64)), v50->f0x68_16);
    v59 = (struct s_140079270_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v59 == NULL) {
        v56 = 0;
        v57 = v58;
    } else if ((uint8_t)sub_144eea730(v59, 1, 0) == 0 || v58 == -1) {
        v56 = 0;
        v57 = v58;
    } else if (!(a1->f0xd4_f32 > 3.0f)) {
        v56 = 0;
        v57 = v58;
    } else if ((v50->f0x6_8 & 1) == 0) {
        v51 = (uint8_t)sub_14344b430(a1) != 0 ? v58 : v51;
        v56 = 0;
        v57 = v58;
    } else if ((uint8_t)sub_14344b3b0(a1) == 0) {
        v51 = (uint8_t)sub_14344b430(a1) != 0 ? v58 : v51;
        v56 = 0;
        v57 = v58;
    } else {
        v60 = a1->f0x2f0_64;
        v61 = (v50->f0x4_8 & 1) != 0 ? v51 : ((v60 >> 18) & 1 ? v51 : v58);
        if (__builtin_expect(!!((v60 >> 18) & 1), 0)) {
            a1->f0x2f0_64 = v60 & 0xfffffffffffbffff;
            v56 = 0;
            v57 = v58;
        } else {
            v56 = 0;
            v57 = v58;
            v51 = v61;
        }
    }
L_b79:
    v62 = sub_143429a20(a1->f0x320_32, 16);
    v63 = (uint8_t)sub_14344b450(a2, __noarg, __noarg, __noarg);
    v64 = (uint8_t)v62 | v63;
    if (__builtin_expect(!!((v56 | v64) == 0), 0)) {
        v65 = v50->f0x7c_32;
        if (v65 != -1) {
            v66 = v65;
            sub_14343ae30(a1, v66, 0); return;
        }
    }
    if ((a1->f0x2f0_64 & 0x600000040) != 64) {
        return;
    }
    if (((uint8_t)v62 | ((uint8_t)sub_14343e630(a2->f0x9c_32) ^ 1)) != 1) {
        return;
    }
    v67 = a2->f0x9c_32;
    v68 = sub_144ef6280(v67);
    if (v68 != 0) {
        if ((*(uint8_t *)(v68 + 124) & 0x10) != 0 || (*(uint8_t *)(v68 + 264) & 0x10) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_144f474e0(v67, 0) != 0) {
        return;
    }
    if (v64 == 0) {
        if (v57 == -1 || a1->f0x320_32 == v57) {
            return;
        }
    } else if (v63 == 0) {
        return;
    }
    v69 = a1->f0x338_32;
    if (v69 == v51) {
        v66 = v51;
        sub_14343ae30(a1, v66, 0); return;
    }
    if ((uint8_t)sub_14344b4d0(a1) != 0) {
        a1->f0x370_32 = 0;
        v66 = v69;
        sub_14343ae30(a1, v66, 0); return;
    }
    return;
}

int32_t sub_14344b310(uint32_t a1, void *a2, uint16_t a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t local_1c;

    sub_140c0b2b0(&local_1c, a1, 0x3c1f4cd9);
    v1 = sub_14344be30(local_1c);
    if (a3 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = (uint64_t)a3 << 2;
        v3 = 0;
        do {
            if (*(uint32_u *)(((char *)(a2)) + v3) == (uint32_t)v1) {
                return v1;
            }
            v3 = v3 + 4;
        } while (v2 != v3);
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v1 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)f32_to_i32_trunc((float)(int32_t)(uint32_t)a3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff)) << 2));
    }
    return v1;
}

int8_t sub_14344b3b0(struct class_146405e60 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7;
    uint64_t v4, v8;

    v1 = a1->f0x274_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_14344b9a0(a1);
        if (v3 > 9) {
            v2 = a1->f0x274_32;
        } else if (((uint32_t)911 >> (v3 & 0x1f)) & 1) {
            v4 = ((uint64_t (*)(FD_ANYARGS))sub_14344bc30)(143);
            v5 = (uint32_t)v4 + *(uint32_u *)&g_14abbef40;
            a1->f0x274_32 = v5;
            v2 = v5;
        } else {
            v2 = a1->f0x274_32;
        }
    }
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = v2 - 1;
    if (v7 < v6) {
        a1->f0x274_32 = 0;
        v8 = a1->f0x2f0_64;
        if ((v8 >> 21) & 1) {
            a1->f0x2f0_64 = v8 & 0xffffffffffdfffff;
        }
    }
    return v7 < v6;
}

int8_t sub_14344b430(struct class_146405e60 *a1)
{
    bool v1;

    v1 = ((uint32_t)911 >> ((uint32_t)sub_14344b6b0(a1) & 0x1f)) & 1;
    return v1;
}

int8_t sub_14344b450(struct s_14344b450_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_14344b450_32 *v1;
    uint32_t v2, v4;
    struct s_14344b450_33 *v3;
    struct s_14344b450_34 *v5;

    v1 = (struct s_14344b450_32 *)sub_1451ae730(a1, ((void *)(a2)), ((void *)(a3)), a4);
    if (__builtin_expect(!!(v1 == NULL || (uint8_t)(v1->f0xfa_8 - 9) > 2), 1)) {
        v2 = a1->f0x9c_32;
        v3 = (struct s_14344b450_33 *)sub_144dd1230(v2);
        if (__builtin_expect(!!(v3 != NULL && (v3->f0x10_8 & 1) != 0), 1)) {
            return 0;
        }
        v4 = v2;
    } else {
        v4 = a1->f0x9c_32;
    }
    if (__builtin_expect(!!(sub_144e58980(v4) != 0), 0)) {
        return 0;
    }
    v5 = (struct s_14344b450_34 *)sub_145238d70(v4);
    if (__builtin_expect(!!(v5 == NULL || v5->f0x58_32 == -1 || v5->f0x5c_32 == 0xffff || (v5->f0x77_8 & 4) == 0), 0)) {
        return 1;
    }
    return 0;
}

int8_t sub_14344b4d0(struct class_146405e60 *a1)
{
    struct s_14344b4d0_32 *v1;
    uint32_t v2, v4, v5, v9, v10;
    struct s_14344b4d0_33 *v3;
    void *v6;
    uint128_t v7;
    uint16_t v8;
    uint64_t v11, v12;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_14344b4d0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x1d0_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v8 = v1->f0xf8_16;
        v9 = a1->f0x338_32;
        v10 = a1->f0x370_32;
        local_28 = *(uint128_t *)(((char *)(v6)) + v4 * v3->f0x8_32 + 112);
        local_18 = v7;
        v11 = sub_14344b590(&local_18, v8, &local_28, v10, v9);
        if ((uint32_t)v11 == 0) {
            return 1;
        }
        v12 = sub_144f982f0((uint32_t)v11);
        return (uint8_t)v12 ^ 1;
    }
    return 0;
}

int32_t sub_14344b590(void *a1, uint16_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    uint128_t v2, v4, v5, v6, v7, v11, v12, v14, v15;
    struct s_14344b590_32 *v8;
    float v9, v10, v13;
    uint8_t local_a8[32];
    uint8_t local_88[20];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a4 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a1;
        v3 = a5;
        local_58 = *(uint128_t *)a3;
        sub_144dc3790(&local_58, local_88);
        local_68 = v2;
        sub_144dc3790(&local_68, &local_48);
        v4 = v_fsub32x4(*(uint128_t *)local_88, local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = (struct s_14344b590_32 *)sub_14541f4d0(v3);
        if (v8 == NULL) {
            sub_14580e740(((struct s_140003340_34 *)(local_88)));
            v9 = *(float_u *)&local_88[16];
            v10 = v9 * v9;
            v11 = *(uint32_u *)(v10 > as_f32((uint32_t)v7) ? (uint64_t)local_88 : (uint64_t)&local_88[8]);
            v12 = v_shuffle32x4(v_shuffle32x4(v11, (uint128_t)*(uint32_u *)(local_a8 + ((uint64_t)!(v10 > as_f32((uint32_t)v7)) << 3) + 36), 0, 4, 2, 3), v11, 0, 1, 4, 4);
        } else {
            v13 = v8->f0x58_f32;
            if (!(v13 * v13 > as_f32((uint32_t)v7))) {
                v14 = v8->f0x50_64;
            } else {
                v14 = v8->f0x48_64;
            }
            v12 = v_shuffle32x4(v14, v14, 0, 1, 4, 4);
        }
        v15 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
        if (!(as_f32((uint32_t)v12) > as_f32((uint32_t)v15))) {
            v12 = sub_1451e9e50(a2, v12, v15, 0xa352ef83);
        }
        v1 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v12) * 1000.0f) + a4;
    }
    return v1;
}

int32_t sub_14344b6b0(struct class_146405e60 *a1)
{
    uint32_t v1, v4, v5, v7, v8;
    struct s_14344b6b0_32 *v2;
    uint64_t v3, v22, v24;
    struct s_14344b6b0_33 *v6;
    void *v9, *v10;
    uint8_t v11, v21;
    uint128_t v12, v13, v18;
    float v14, v15, v16;
    bool v17;
    struct s_144f02e30_0 *v19;
    struct s_14344b6b0_34 *v20;
    struct s_14344b6b0_35 *v23;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x284_32;
    if (v1 != 0) {
        if (*(uint32_u *)&g_14abbef40 < v1 + 3000) {
            return 10;
        }
    }
    v2 = (struct s_14344b6b0_32 *)a1->f0x10_64;
    v3 = a1->f0x2f0_64;
    v4 = v2->f0x9c_32;
    if ((uint8_t)sub_14344b8d0(a1->f0x29b_8, v3, v4) != 0) {
        return 8;
    }
    v5 = a1->f0x1d0_32;
    if (v5 == 0x1ffff) {
        return 11;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        return 11;
    }
    if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return 11;
    }
    v9 = (void *)v6->f0x0_64;
    v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
    if (((v9 == NULL) | !((v3 >> 20) & 1)) != 0) {
        v11 = v9 != NULL;
    } else {
        local_78 = *(uint128_t *)(((char *)(v10)) + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v12 = v_fsub32x4(local_58, local_68);
        v13 = v_fmul32x4(v12, v12);
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        v16 = f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14;
        v17 = 1.1754944e-38f <= v14;
        ((void (*)(FD_ANYARGS))sub_14344b960)(a1->f0x320_32,   &v18);
        if (as_f32((uint32_t)-(int32_t)v17 & as_u32(v16)) > as_f32((uint32_t)v18)) {
            return 7;
        }
        v11 = 1;
    }
    if (((uint8_t)sub_140bc9570(v4) & v11) != 1) {
        return 11;
    }
    v19 = (struct s_144f02e30_0 *)sub_144f02de0(v4);
    if (v19 != NULL) {
        v20 = (struct s_14344b6b0_34 *)sub_144f02e30(v19, 0);
        if (v20 != NULL) {
            if ((uint8_t)sub_144e23ca0(v20->f0xe80_32, v2) != 0) {
                v21 = 1;
                goto L_b15;
            }
        }
    }
    v22 = ((uint64_t)(sub_144f01400(v4)));
    if (v22 == 0) {
        v21 = 0;
    } else {
        v21 = (uint8_t)sub_14164f0d0(((struct s_1402112f0_0 *)(v22 + 16)));
    }
L_b15:
    v23 = (struct s_14344b6b0_35 *)sub_144ef6380(v4);
    if (v23 == NULL) {
        v24 = 0;
    } else {
        v24 = sub_141112250(v23->f0x8_64, ((struct class_1463b81e0 *)(v23->f0x40_64)), ((struct s_1400016d0_33 *)(v10)), 0);
    }
    if ((v21 | (uint8_t)v24) != 1) {
        return 9;
    }
    return 11;
}

int32_t sub_14344b8d0(uint8_t a1, uint16_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14344b8d0_32 *v2;
    struct s_14344b8d0_33 *v3;
    uint64_t v4;
    struct s_14344b8d0_34 *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 >> 10) & 1) {
        return v1;
    }
    v2 = (struct s_14344b8d0_32 *)sub_144dd1230(a3);
    if (v2 != NULL && (v2->f0x10_8 & 1) != 0) {
        return v1;
    }
    v3 = (struct s_14344b8d0_33 *)sub_144e63d10(a3);
    if (v3 != NULL && (v3->f0xb79_8 & 8) != 0) {
        v4 = ((uint64_t)(sub_1450021b0(v3->f0x688_64)));
        if (v4 != 0) {
            if (*(uint8_t *)(v4 + 48) == 2 && (uint8_t)(*(uint8_t *)(v4 + 250) - 12) > 2) {
                return v1;
            }
        }
    }
    if ((a1 & 1) != 0) {
        v5 = (struct s_14344b8d0_34 *)sub_144fa1860(a3);
        if (v5 != NULL && (v5->f0x24_8 & 4) == 0) {
            return v1;
        }
    }
    return 0;
}

void sub_14344b960(int32_t a1)
{
    (void)(sub_14541f4d0((uint32_t)a1) == 0);
    return;
}

uint64_t sub_14344b9a0(struct class_146405e60 *a1)
{
    uint64_t v1, v6, v15, v20;
    uint8_t v2, v8, v14, v16, v21;
    struct s_14344b9a0_32 *v3;
    uint32_t v4, v7, v11, v12, v17;
    bool v5;
    struct s_141112250_2 *v9;
    struct s_14344b9a0_33 *v10;
    void *v13;
    struct s_144f02e30_0 *v18;
    struct s_14344b9a0_34 *v19;
    struct s_14344b9a0_35 *v22;
    uint128_t local_58;

    v1 = a1->f0x2f0_64;
    v2 = 1;
    v3 = (struct s_14344b9a0_32 *)a1->f0x10_64;
    v4 = ((uint32_t)v1 >> 21) & 1;
    v5 = a1->f0x22c_32 != 0;
    v6 = v5 ? 11 : (v4 != 0 ? (uint32_t)0 : 11);
    v7 = a1->f0x1d0_32;
    v8 = (uint8_t)v4 | v5;
    if (v7 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v7 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if (__builtin_expect(!!((~v12 & v10->f0x30_32) != 0), 0)) {
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v9 = NULL;
        } else {
            v13 = (void *)v10->f0x0_64;
            v9 = ((struct s_1400016d0_33 *)(((char *)(v13)) + v11 * v10->f0x8_32));
            v14 = v13 == NULL;
            if (__builtin_expect(!!((v8 | v14) != 0), 0)) {
                v2 = v14;
            } else {
                if ((uint8_t)sub_142023690(v3->f0x9c_32) == 0) {
                    if (__builtin_expect(!!(a1->f0x298_8 == 0), 0)) {
                        local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                        if ((uint8_t)sub_14344bc70(a1, &local_58, v9) != 0) {
                            a1->f0x298_8 = 1;
                            if (!((v1 >> 17) & 1)) {
                                if ((uint8_t)sub_14344bdb0(v1, a1->f0x320_32) == 0) {
                                    v2 = 0;
                                    v6 = 1;
                                    goto L_b16;
                                }
                                v15 = v1 & 0x4000;
                                if (v15 != 0 && a1->f0x29c_8 != 0) {
                                    v2 = 0;
                                    goto L_b14;
                                }
                                v16 = (uint8_t)sub_145068190(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)((void *)v9)) + 32))), *(uint32_u *)(((char *)((void *)v9)) + 156));
                                v6 = (uint64_t)(v16 ^ 1) * 9 + 2;
                                if (v16 != 0) {
                                    v2 = 0;
                                    goto L_b16;
                                }
                                v2 = 0;
                                goto L_b24;
                            }
                        }
                    }
                }
                v2 = 0;
            }
        }
    }
L_b14:
    if (v8 != 0) goto L_b16;
    v15 = (uint32_t)v1 & 0x4000;
L_b24:
    if (v15 != 0) {
        return v6;
    }
    if (a1->f0x25f_8 != 1) {
        return v6;
    }
    v6 = 3;
L_b16:
    v17 = v3->f0x9c_32;
    if ((uint8_t)sub_14344b8d0(a1->f0x29b_8, v1, v17) != 0) {
        return 4;
    }
    if ((uint8_t)sub_140bc9570(v17) == 0) {
        return (uint32_t)v6;
    }
    v18 = (struct s_144f02e30_0 *)sub_144f02de0(v17);
    if (v18 != NULL) {
        v19 = (struct s_14344b9a0_34 *)sub_144f02e30(v18, 0);
        if (v19 != NULL) {
            if ((uint8_t)sub_144e23ca0(v19->f0xe80_32, v3) != 0) {
                if (v2 == 0) goto L_b29;
                return (uint32_t)v6;
            }
        }
    }
    v20 = ((uint64_t)(sub_144f01400(v17)));
    if (v20 == 0) {
        return 5;
    }
    v21 = (uint8_t)sub_14164f0d0(((struct s_1402112f0_0 *)(v20 + 16)));
    if ((v2 | (v21 ^ 1)) != 0) {
        return v21 != 0 ? (uint32_t)v6 : 5;
    }
L_b29:
    v22 = (struct s_14344b9a0_35 *)sub_144ef6380(v17);
    if (v22 != NULL) {
        v6 = (uint8_t)sub_141112250(v22->f0x8_64, ((struct class_1463b81e0 *)(v22->f0x40_64)), v9, 0) != 0 ? 5 : (uint32_t)v6;
    }
    return (uint32_t)v6;
}

uint64_t sub_14344bc30(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    return f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.009155273f) + 500;
}

int8_t sub_14344bc70(struct class_146405e60 *a1, void *a2, struct s_14344bc70_2 *a3)
{
    uint128_t v1, v3, v4;
    float v2, v5, v6, v7;
    uint8_t v8;
    struct s_14344bc70_32 *v9;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    if ((uint8_t)sub_14344bdb0(a1->f0x2f0_64, a1->f0x320_32) != 0) {
        v2 = 3.5f;
    } else if ((uint8_t)sub_145068190(((struct class_1463e5de0 *)(a3->f0x20_64)), a3->f0x9c_32) != 0) {
        v2 = 6.0f;
    } else {
        v2 = 3.5f;
    }
    local_78 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = v1;
    sub_144dc3790(&local_88, &local_68);
    v3 = v_fsub32x4(local_58, local_68);
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32)));
    if (!(a1->f0x294_f32 * 0.75f > v7) || !(v2 > v7)) {
        v8 = 0;
    } else {
        v9 = (struct s_14344bc70_32 *)sub_144d9f7c0(a3->f0x9c_32);
        if (v9 != NULL) {
            if (v9->f0x14a0_f32 > 0.5f) {
                return 1;
            }
        }
        v8 = 0;
    }
    return v8;
}

int32_t sub_14344bdb0(uint32_t a1, uint32_t a2)
{
    if ((a1 >> 18) & 1) {
        return 0;
    }
    return sub_14344bdc0(a2);
}

int32_t sub_14344bdc0(int32_t a1)
{
    struct s_14344bdc0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    if (__builtin_expect(!!((uint8_t)sub_143429a20((uint32_t)a1, 10) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_14344bdc0_32 *)sub_14541f4d0((uint32_t)a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x68_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x60_64;
    v4 = ((uint64_t)v2 << 2) - 4;
    v5 = 0;
    for (;;) {
        v6 = sub_143429a20(*(uint32_u *)(((char *)(v3)) + v5), 10);
        if ((uint8_t)v6 != 0) {
            return v6;
        }
        if (v4 != v5) {
            v5 = v5 + 4;
        } else {
            break;
        }
    }
    return v6;
}

int32_t sub_14344be30(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = ((uint64_t)(sub_14541f4d0(0xffffffff)));
    if (v1 != 0 && *(uint32_u *)v1 == a1) {
        return 0xffffffff;
    }
    v2 = ((uint64_t)(sub_14541f4d0(0)));
    if (v2 != 0 && *(uint32_u *)v2 == a1) {
        return 0;
    }
    v3 = ((uint64_t)(sub_14541f4d0(1)));
    if (v3 != 0 && *(uint32_u *)v3 == a1) {
        return 1;
    }
    v4 = ((uint64_t)(sub_14541f4d0(2)));
    if (v4 != 0 && *(uint32_u *)v4 == a1) {
        return 2;
    }
    v5 = ((uint64_t)(sub_14541f4d0(3)));
    if (v5 != 0 && *(uint32_u *)v5 == a1) {
        return 3;
    }
    v6 = ((uint64_t)(sub_14541f4d0(4)));
    if (v6 != 0 && *(uint32_u *)v6 == a1) {
        return 4;
    }
    v7 = ((uint64_t)(sub_14541f4d0(5)));
    if (v7 != 0 && *(uint32_u *)v7 == a1) {
        return 5;
    }
    v8 = ((uint64_t)(sub_14541f4d0(6)));
    if (v8 != 0 && *(uint32_u *)v8 == a1) {
        return 6;
    }
    v9 = ((uint64_t)(sub_14541f4d0(7)));
    if (v9 != 0 && *(uint32_u *)v9 == a1) {
        return 7;
    }
    v10 = ((uint64_t)(sub_14541f4d0(8)));
    if (v10 != 0 && *(uint32_u *)v10 == a1) {
        return 8;
    }
    v11 = ((uint64_t)(sub_14541f4d0(9)));
    if (v11 != 0 && *(uint32_u *)v11 == a1) {
        return 9;
    }
    v12 = ((uint64_t)(sub_14541f4d0(10)));
    if (v12 != 0 && *(uint32_u *)v12 == a1) {
        return 10;
    }
    v13 = ((uint64_t)(sub_14541f4d0(11)));
    if (v13 != 0 && *(uint32_u *)v13 == a1) {
        return 11;
    }
    return 0xffffffff;
}
